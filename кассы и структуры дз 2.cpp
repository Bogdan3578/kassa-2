#include <iostream>
#include <Windows.h>
#include <string>
class Pole
{
private:
	int pole;
public:
	Pole()
	{
		pole = 1;
	}
	Pole(int a)
	{
		pole = a;
	}
	void plus()
	{
		pole++;
	}
	void minus()
	{
		pole--;
	}
	int finishpole() const
	{
		return pole;
	}
};
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::string A;
	int a;
	std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
	std::cin >> A;
	Pole b;
	if (A == "да" || A == "Да")
	{
		std::cout << "Введите начальное значение счётчика: ";
		std::cin >> a;
		b = Pole(a);
	}
	else
	{

	}
	char command;
	std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
	std::cin >> command;
	while (command != 'х')
	{
		switch (command)
		{
		case '+':
			b.plus();
			break;
		case '-':
			b.minus();
			break;
		case '=':
			std::cout << b.finishpole() << std::endl;
			break;
		default:
			std::cout << "Неизвестная команда!" << std::endl;
			break;
		}
		std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
		std::cin >> command;
	}
	std::cout << "До свидания!";
	return 0;
}

  