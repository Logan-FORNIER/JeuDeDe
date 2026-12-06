#include <iostream>

int main() {
	srand(time(NULL));
	bool isRunning = true;
	int money = 200;
	int parie = 0;

	while (isRunning) {
		while (money >= 1) {
			std::cout << "Vous avez " << money << " d'argent\n";
			std::cout << "Vous pouvez pariee\n";
			std::cin >> parie;

			int dee_1 = ( rand() % 6 ) + 1;
			int dee_2 = ( rand() % 6 ) + 1;

			int sum = dee_1 + dee_2;

			std::cout << "Vous avez fait " << sum << std::endl;

			while (sum != 7 || sum != 11 || sum != 2 || sum != 3 || sum != 12) {
				dee_1 = (rand() % 6) + 1;
				dee_2 = (rand() % 6) + 1;

				sum = dee_1 + dee_2;

				std::cout << "Vous avez fait " << sum << std::endl;

				if (sum == 7 || sum == 11) {
					std::cout << "Vous avez gagner !\n";
					money -= parie;
					parie *= 2;
					money += parie;
					break;
				}
				else if (sum == 2 || sum == 3 || sum == 12) {
					std::cout << "Vous avez perdu !\n";
					money -= parie;
					break;
				}
			}
		}
		std::cout << "Vous n'avez plus d'argent\n";
		isRunning = false;
	}
	return 0;
}