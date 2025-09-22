#include <iostream>

int main() {
    std::cout << "=== Coursera Learning Path Advisor ===\n\n";

    // Interest area (kept from stage 2)
    int area;
    while (true) {
        std::cout << "Choose an interest area (1–5): ";
        if (std::cin >> area && area >= 1 && area <= 5) break;
        std::cout << "Invalid choice. Try again.\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    // Study hours
    int hours;
    while (true) {
        std::cout << "\nHours you can study per week: ";
        if (std::cin >> hours && hours > 0) break;
        std::cout << "Invalid input. Enter a positive number.\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    return 0;
}
