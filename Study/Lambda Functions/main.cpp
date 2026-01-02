#include <iostream>
#include <vector>

int main() {
	auto larger = [](int n1, int n2)->int {
		return (n1 > n2) ? n1 : n2;
		};
	std::cout << larger(10, 11) << "\n";

	auto larger2 = [](std::vector<int>n) {
		auto l = 0;
		for (int i : n) {
			l = (l > i) ? l : i;
		}
		return l;
		};
	std::cout << larger2({ 1,2,3,4,5,6,7,8,9 }) << "\n";

	return 0;
}