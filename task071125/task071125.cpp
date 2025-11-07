#include "Searching.h"
#include <iostream>
#include <array>

int main() {
	std::vector<int> a({ 2,4,7,9,12,15,15,15,15,15,29,70,80,80 });
	std::array<int, 4> b = { 7, 8, 9, 10 };
	int result;
	result = binarySearch(a, 15);
	std::cout << result << std::endl;
	result = binarySearch(a, 56);
	std::cout << result << std::endl;
	result = binarySearch(b, 82);
	std::cout << result << std::endl;
	result = binarySearch(b, 8);
	std::cout << result << std::endl;
}