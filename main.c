/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 14:25:24 by mazaid            #+#    #+#             */
/*   Updated: 2024/10/09 14:29:04 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"
int main()
{
	int	fd;
	char *res;

	fd = open("test.txt", O_RDONLY);
	while ((res = get_next_line(fd)))
	{
		printf("%s", res);
		free(res);
	}
	close(fd);
	return (0);
}	
