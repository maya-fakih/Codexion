/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfakih <mfakih@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 18:20:01 by mfakih            #+#    #+#             */
/*   Updated: 2026/03/21 20:10:50 by mfakih           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc == 9)
	{
		validate_input(argv, data);
	}
	else
		printf("Invalid argument count: Should enter 9 parameters!");
	return (0);
}
