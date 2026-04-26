# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cdonaire <cdonaire@student.42madrid.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/03 16:06:24 by cdonaire          #+#    #+#              #
#    Updated: 2025/10/03 16:06:26 by cdonaire         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
NAME = libftprintf.a
SOURCE = ft_printf.c ft_parse_format.c ft_print_format.c ft_printf_utils.c \
		ft_write_chars.c ft_write_pointer.c ft_writenbr_base.c ft_apply_sign.c

OBJ = $(SOURCE:.c=.o)
INCLUDE = ft_printf.h
RM = rm -f

all: $(NAME)

$(NAME) : $(OBJ)  
		ar rcs $(NAME) $(OBJ) *.o

%.o: %.c $(INCLUDE)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all
			
.PHONY = all, clean, fclean, re, bonus
.DEFAULT_GOAL = all
