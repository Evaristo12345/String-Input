#include <iostream>
#include <string>

int main() {
    std::string firstString;
    std::string secondString;
    std::string combinedString;
    for (int i = 1; i <= 3; ++i) {
        std::cout << "--- Combination " << i << " ---\n";
       std::cout << "Enter the first string: ";
        std::getline(std::cin, firstString);

        std::cout << "Enter the second string: ";
        std::getline(std::cin, secondString);
        combinedString = firstString + secondString;

        std::cout << "Concatenated Result: " << combinedString << "\n\n";
    }

    return 0;
}
 
