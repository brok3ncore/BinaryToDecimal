#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>

int binaryToDecimal(const std::string& binary) {
    int decimal = 0;
    int length = binary.length();
    for (int i = 0; i < length; ++i) {
        if (binary[length - 1 - i] == '1') {
            decimal += std::pow(2, i);
        }
    }
    return decimal;
}

void printPermutation(const std::vector<int>& perm) {
    for (int num : perm) {
        std::cout << num;
    }
    std::cout << std::endl;
}

int main() {
    int choice;
    std::cout << "Выберите программу:\n";
    std::cout << "1. Перевод двоичного числа в десятичное\n";
    std::cout << "2. Все перестановки чисел 1..N\n";
    std::cout << "Введите 1 или 2: ";
    std::cin >> choice;

    if (choice == 1) {
        std::string binary;
        std::cout << "Введите двоичное число: ";
        std::cin >> binary;
        int decimal = binaryToDecimal(binary);
        std::cout << binary << "(2) => " << decimal << "(10)" << std::endl;
    }
    else if (choice == 2) {
        int N;
        std::cout << "Введите число: ";
        std::cin >> N;
        std::vector<int> numbers;
        for (int i = 1; i <= N; ++i) {
            numbers.push_back(i);
        }
        do {
            printPermutation(numbers);
        } while (std::next_permutation(numbers.begin(), numbers.end()));
    }
    else {
        std::cout << "Некорректный выбор." << std::endl;
    }

    return 0;
}
