/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 11:27:39 by paduarte          #+#    #+#             */
/*   Updated: 2026/04/10 14:03:25 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_sort(int argc, char *argv[])
{
	char	*temp;
	int		count;

	count = 0;
	while (count < (argc - 1))
	{
		if (ft_strcmp(argv[count], argv[count + 1]) > 0)
		{
			temp = argv[count];
			argv[count] = argv[count + 1];
			argv[count + 1] = temp;
			count = 0;
		}
		else
			count++;
	}
}

int	main(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	ft_sort(argc, argv);
	while (argv[i] && (i < argc))
	{
		while (argv[i][j])
		{
			ft_putchar(argv[i][j]);
			j++;
		}
		j = 0;
		i++;
		ft_putchar('\n');
	}
}
