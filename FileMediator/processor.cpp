#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <algorithm>

int main() {
    std::ifstream in("tasks.txt");
    if (!in.is_open()) {
        std::cerr << "[ERROR] Cannot open tasks.txt\n";
        return 1;
    }

    std::ofstream out("results.txt", std::ios::app); // дописываем
    if (!out.is_open()) {
        std::cerr << "[ERROR] Cannot open results.txt\n";
        return 1;
    }

    std::string line;
    while (std::getline(in, line)) {
        if (line.empty()) continue;
        std::istringstream iss(line);
        std::string op;
        int a, b;
        if (!(iss >> op >> a >> b)) {
            out << "ERROR invalid task: " << line << "\n";
            continue;
        }

        long long result = 0;
        if (op == "add") result = a + b;
        else if (op == "multiply") result = (long long)a * b;
        else if (op == "max") result = std::max(a, b);
        else {
            out << "ERROR unknown op: " << line << "\n";
            continue;
        }

        out << line << " => " << result << "\n";
    }

    in.close();
    out.close();

    std::cout << "[C++ PROCESSOR] Processed tasks.txt -> results.txt\n";
    return 0;
}