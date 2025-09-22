#include <iostream>
#include <string>
#include <algorithm>

int main() {
    std::cout << "=== Coursera Learning Path Advisor ===\n\n";

    int area;
    int hours;
    std::string track;

    // Interest area
    while (true) {
        std::cout << "Choose an interest area (1–5): ";
        if (std::cin >> area && area >= 1 && area <= 5) break;
        std::cout << "Invalid choice. Try again.\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    // Study hours
    while (true) {
        std::cout << "\nHours you can study per week: ";
        if (std::cin >> hours && hours > 0) break;
        std::cout << "Invalid input. Enter a positive number.\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    std::cin.ignore(); // clear leftover newline

    // Goal type
    while (true) {
        std::cout << "\nGoal type (f=free | s=subscription | c=certificate): ";
        std::getline(std::cin, track);
        std::transform(track.begin(), track.end(), track.begin(), ::tolower);

        if (track == "f" || track == "free") { track = "free"; break; }
        else if (track == "s" || track == "subscription") { track = "subscription"; break; }
        else if (track == "c" || track == "certificate") { track = "certificate"; break; }
        else std::cout << "Invalid input. Try again.\n";
    }

    std::string style;
    while (true) {
        std::cout << "\nPreferred learning style (v=video | r=reading | p=project): ";
        std::getline(std::cin, style);
        std::transform(style.begin(), style.end(), style.begin(), ::tolower);

        if (style == "v" || style == "video") { style = "video"; break; }
        else if (style == "r" || style == "reading") { style = "reading"; break; }
        else if (style == "p" || style == "project") { style = "project"; break; }
        else std::cout << "Invalid input. Try again.\n";
    }

    

    return 0;
}
