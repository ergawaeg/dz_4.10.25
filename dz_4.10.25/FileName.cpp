#include <iostream>

int main()
{
	setlocale(LC_ALL, "Russian");
	int dz;
	std::cout << "введите номер задачи\n";
	std::cin >> dz;
	std::cout << "\n";
	if (dz == 1)
	{
		double S, time, speed;
		std::cout << "¬ведите расто€ние в км. и врем€ в ч.\n";
		std::cin >> S;
		std::cin >> time;
		speed = S / time;
		std::cout << "требуема€ скорость = " << speed << " км/ч";
	}
	else if (dz == 2)
	{
		int start, end, second = 0;
		double cost;
		std::cout << "¬ведите врем€ начала поездки - часы минуты секунды\n";
		std::cin >> start;
		if (0 <= start <= 24)
		{
			second -= start * 360;
		}
		else
		{
			std::cout << "error";
		}
		std::cin >> start;
		if (0 <= start <= 60)
		{
			second = second - start;
		}
		else
		{
			std::cout << "error";
		}
		std::cout << "¬ведите врем€ конца поездки - часы минуты секунды\n";
		std::cin >> end;
		if (0 <= end <= 24)
		{
			second = second + end * 360;
		}
		else
		{
			std::cout << "error";
		}
		std::cin >> end;
		if (0 <= end <= 60)
		{
			second = second + (end * 60);
		}
		else
		{
			std::cout << "error";
		}
		std::cin >> end;
		if (0 <= end <= 60)
		{
			second = second + end;
		}
		else
		{
			std::cout << "error";
		}
	}
	else if (dz == 3)
	{
		double S, Litres_per_hundred_kilometres, gasolin1, gasolin2, gasolin3;
		std::cout << "¬ведите расто€ние, расход топлива на 100 км и стоимость\n";
		std::cin >> S >> Litres_per_hundred_kilometres >> gasolin1 >> gasolin2 >> gasolin3;
		std::cout << "соимость поездки на 1-ом типе бензина" << S * Litres_per_hundred_kilometres / 100 * gasolin1 << "\nсоимость поездки на 2-ом типе бензина" << S * Litres_per_hundred_kilometres / 100 * gasolin2 << "\nсоимость поездки на 3-ем типе бензина" << S * Litres_per_hundred_kilometres / 100 * gasolin3;
	}


	return 0;
}
