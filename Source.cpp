#include <iostream>
#include<time.h>
#include <windows.h>

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	srand(time(NULL));


	int rezalt = 1 + rand() % 10;
	std::cout << "рандомное число: " << rezalt << std::endl;
	if (rezalt < 10) {

		std::cout << "рандомное число меньше 10" << std::endl;

	}
	else {
		std::cout << "рандомное число больше 10" << std::endl;
	}
	return 0;
}