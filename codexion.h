/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfakih <mfakih@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 15:19:02 by mfakih            #+#    #+#             */
/*   Updated: 2026/03/31 10:58:35 by mfakih           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <pthread.h>
#include <sys/time.h>
#include <stdio.h>
#include <unistd.h>
#include <limits.h>
#include <stdlib.h>

typedef pthread_mutex_t	t_mtx;

typedef struct s_data
{
	int			n_coders;
	long		time_burnout;
	long		time_compile;
	long		time_debug;
	long		time_refactor;
	long		dongle_cooldown;
	int			nbs_compiles;
	int			scheduler;
	t_dongle	*dongles;
	t_coder		*coders;
	long		start_simulation; //timestamp
	int			end_simulation; //1 when they die or all are done compiling
}	t_data;

typedef struct s_dongle
{
	int		id;
	t_mtx	dongle;
	long	last_release;
}	t_dongle;

typedef struct s_coder
{
	int			id;
	int			compile_count;
	int			is_done; // 1 if compile count = nb of compiles 0 else
	long		last_compile_time;
	t_data		*global_data;
	t_dongle	*left_dongle;
	t_dongle	*right_dongle;
	pthread_t	coder_thread;
}	t_coder;

