/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdonaire <cdonaire@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 18:13:39 by cdonaire          #+#    #+#             */
/*   Updated: 2025/10/03 17:17:31 by cdonaire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>
//----------------//JUST TO CHECK//-----------------//
# include <stdio.h>
//----------------//JUST TO CHECK//-----------------//

//Struct
typedef struct s_var
{
	int		minus;
	int		zero;
	int		width;
	int		point;
	int		precision;
	int		hastag;
	int		space;
	int		plus;
	int		type;
	char	sign;
}	t_var;

//--------------//Base Functions//-----------------//
int		ft_printf(const char *str, ...);
t_var	ft_parse_format(const char **str);
int		ft_print_format(t_var fmt, va_list ap);
//--------------//STR GENERATORS//-----------------//
char	*ft_write_pointer(unsigned long ptr);
char	*ft_writenbr_base(long nbr, t_var *fmt);
char	*ft_apply_sign(char *raw, t_var fmt);
char	*ft_strdup(const char *s);
char	*ft_writechar(char c);
//------------------//UTILS//---------------------//
void	*ft_memset(void *str, int c, size_t n);
int		ft_strlen(const char *s);
int		ft_putstr_fd(char *s, int fd);
int		ft_putchar_fd(char c, int fd);
void	*ft_memcpy(void *dest, const void *src, size_t n);

#endif
