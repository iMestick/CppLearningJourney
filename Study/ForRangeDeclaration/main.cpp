#include <iostream>
#include <vector>
#include <array>

int main() {

	int x[10]{ 0,1,2,3,4,5,6,7,8,9 };

	for (int i = 0; i < sizeof(x) / 4; ++i) {
		std::cout << "Normal For: " << x[i] << "\n";
	};

	std::cout << "-----------------------\n";

	for (int i : x) {
		std::cout << "For Range Declaration Array: " << i << "\n";
	}

	std::vector<int> y = { 0,1,2,3,4,5,6,7,8,9 };

	std::cout << "-----------------------\n";

	for (int i : y) {
		std::cout << "For Range Declaration Vector: " << i << "\n";
	}

	std::array<int, 10> z = { 0,1,2,3,4,5,6,7,8,9 };

	std::cout << "-----------------------\n";

	for (int i : z) {
		std::cout << "For Range Declaration Morden Array: " << i << "\n";
	}

	return 0;
}