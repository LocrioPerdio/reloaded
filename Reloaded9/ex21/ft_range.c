/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 12:10:30 by paduarte          #+#    #+#             */
/*   Updated: 2026/04/10 13:07:38 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*result;
	int	i;
	int	*p;

	i = 0;
	p = 0;
	if (min >= max)
		return (p);
	result = malloc(sizeof(int) * (max - min));
	while (min < max)
	{
		result[i] = min;
		min++;
		i++;
	}
	return (result);
}
