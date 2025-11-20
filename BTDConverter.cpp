#include <iostream>
#include <string>

int main() {
	std::string bin = "1011";
	int value = std::stoi(bin, nullptr, 2);
	std::cout << value << '\n'; // 11
	return 0;
}