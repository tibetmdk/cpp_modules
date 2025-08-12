/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmidik <tibetmdk@gmail.com>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 12:03:59 by tmidik            #+#    #+#             */
/*   Updated: 2025/08/12 13:05:50 by tmidik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

static char *ft_upper(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0') // merhaba Derken Bunu dedim.
    {
		if (str[i] <= 97 || str[i] >= 122)
        	str[i] -= 32;
		i++;
	}
	return (str);
}

int main(int ac,char **av)
{
    int i;

    i = 1;
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
    while (i < ac)
    {
		std::cout << ft_upper(av[i]);
		if (i < ac -1)
			std::cout << " ";
		i++;
    }
	std::cout << std::endl;
	return (0);
}