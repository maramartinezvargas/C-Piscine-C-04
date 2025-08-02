/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tamamart <tamamart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 22:50:56 by tamamart          #+#    #+#             */
/*   Updated: 2025/07/26 11:18:19 by tamamart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/* #include <stdio.h> */

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	returned_value;

	i = 0;
	sign = 1;
	returned_value = 0;
	while (str[i] == ' ' || ((str[i] >= 9 && str[i] <= 13)))
	{
		i++;
	}
	while (str[i] == '-' || str[i] == '+' )
	{
		if (str[i] == '-')
		{
			sign = sign * (-1);
		}
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		returned_value = returned_value * 10 + (str[i] - '0');
		i++;
	}
	return (returned_value * sign);
}

/* int	main(void)
{
	printf("%d",ft_atoi("   ---+---2147483648ab567"));
	return (0);
}
 */