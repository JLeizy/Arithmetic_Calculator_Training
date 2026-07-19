#pragma once

int generate_Num(int);
char Znak();
double correct_answer(int, int, char);

int generate_Num(int level)
{
	int num;
	if (level == 1)
	{
		num = 1 + rand() % 9;
	}
	else if (level == 2)
	{
		num = (1 + rand() % 9) * (rand() % 2 ? 1 : -1);
	}
	else if (level == 3)
	{
		num = 1 + rand() % 99;
	}
	else if (level == 4)
	{
		num = (1 + rand() % 99) * (rand() % 2 ? 1 : -1);
	}
	else if (level == 5)
	{
		num = 1 + rand() % 999;
	}
	else if (level == 6)
	{
		num = (1 + rand() % 999) * (rand() % 2 ? 1 : -1);
	}
	else
	{
		num = (1 + rand() % 9999) * (rand() % 2 ? 1 : -1);
	}
	return num;
}

char Znak()
{
	int op = rand() % 4;
	switch (op)
	{
		case 0:
		{
			return '+';
		}

		case 1:
		{
			return '-';
		}

		case 2:
		{
			return '*';
		}

		case 3:
		{
			return '/';
		}
	}
	return '+';
}

double correct_answer(int a, int b, char zn)
{
	switch (zn)
	{
		case '+':
		{
			return a + b;
		}

		case '-':
		{
			return a - b;
		}

		case '*':
		{
			return a * b;
		}

		case '/':
		{
			if (b != 0)
			{
				return (double)a / b;
			}
			else
			{
				return 0;
			}
		}
	}
}