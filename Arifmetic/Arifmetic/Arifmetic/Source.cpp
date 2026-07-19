#include <iostream>
#include <ctime>
#include <iomanip>
#include <cmath>
#include "Header.h"

using namespace std;

int main()
{	
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	bool exit = false;
	while (!exit)
	{
		cout << setw(100) << "Добро пожаловать на арифметический тренажер" << setw(100) << endl;
		cout << setw(120) << "Он предназначен для тренировки скорости выполнения арифметических операции в уме " << setw(120) << endl;
		cout << setw(100) << "Чтобы начать выберите любой пункт меню" << setw(100) << endl;
		int p = 0;
		cout << setw(240) << "Меню:\n" << setw(240) << " 1 - Арифметические действия с числами из промежутка [1;9] \n 2 - Арифметические действия с числами из промежутков [-9;-1] & [1;9] \n 3 - Арифметические действия с числами из промежутка [1;99] \n 4 - Арифметические действия с числами из промежутков [-99;-1] & [1;99] \n 5 - Арифметические действия с числами из промежутка [1;999] \n 6 - Арифметические действия с числами из промежутков [-999; -1] & [1;999] \n 7 - Арифметические действия с числами из промежутков [-9999;-1] & [1;9999] \n 8 - Автор \n 0 - Завершить \n Выберите пункт меню: ";
		cin >> p;

		while (p >= 9 || p < 0)
		{
			cout << "Вы ввели некорректное значения пункта меню, повторите заново: ";
			cin >> p;
		}

		bool continue_primer = true;

		while (continue_primer)
		{
			switch (p)
			{
				case 0:
				{
					cout << "Вы завершили программу" << endl;
					continue_primer = false;
					exit = true;
					break;
				}

				case 1:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 2:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 3:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 4:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 5:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 6:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 7:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						int first = generate_Num(p);
						int last = generate_Num(p);
						char znak = Znak();

						if (znak == '/' && last == 0)
						{
							do
							{
								last = generate_Num(p);
							} while (last == 0);
						}

						cout << first << " " << znak << " " << last << " = ";
						double user_answer;
						cin >> user_answer;

						double correct = correct_answer(first, last, znak);

						if (abs(user_answer - correct) < 0.001)
						{
							cout << "Правильно!" << endl;
						}

						else
						{
							cout << "Ошибка!\nПравильный ответ: " << correct << endl;
						}

						char choice;
						cout << "Хотите продолжить? (y/n): ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}

				case 8:
				{
					bool continueLevel = true;
					while (continueLevel)
					{
						cout << endl;
						cout << setw(240)  << "JLaKzi" << endl;
						cout << setw(240) << "JLeiZy" << endl;
						cout<< setw(250) << "Morphic_with^out_paradice" << endl;
						
						char choice;
						cout << "Автор уже не интересует????????????: ";
						cin >> choice;

						if (choice == 'n' || choice == 'N')
						{
							continueLevel = false;
							cout << "Возврат в главное меню" << endl;
							continue_primer = false;
						}
					}
					break;
				}
			}
		}
	}

	system("pause");
	return 0;
}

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