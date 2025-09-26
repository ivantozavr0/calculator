#include <iostream>
#include <cmath>
#include "landfill.h"
#include <cstdlib>



double ariphmetic(double memory, double current, char id)
{
	double result = 0;
	if (id == '+')
		result = memory + current;
	if (id == '-')
		result = memory - current;
	if (id == '*')
		result = memory * current;
	if (id == '/' && current != 0)
		result = memory / current;
	return result;
}

double checklist(int flag, char action, double memory, double current)
{
	switch (flag)
	{
	case 1:
		if (action != '+')
			current = ariphmetic(memory, current, '+');
		break;
	case 2:
		if (action != '-')
			current = ariphmetic(memory, current, '-');
		break;
	case 3:
		if (action != '*')
			current = ariphmetic(memory, current, '*');
		break;
	}
	return current;
}