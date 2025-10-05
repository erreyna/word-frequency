#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <algorithm>

void count_word_frequency(const std::string& text, std::map<std::string, int>& frequency) {
    std::stringstream ss(text);
    std::string word;
    
    while (ss >> word) {
        // Приведение слова к нижнему регистру и удаление пунктуации
        std::transform(word.begin(), word.end(), word.begin(), ::tolower);
        word.erase(std::remove_if(word.begin(), word.end(), ::ispunct), word.end());
        if (!word.empty()) {
            frequency[word]++;
        }
    }
}

int main() {
    std::cout << "Анализатор частоты слов\n";
    std::cout << "Введите текст (для завершения введите пустую строку):\n";

    std::string line, text;
    while (std::getline(std::cin, line) && !line.empty()) {
        text += line + " ";
    }

    if (text.empty()) {
        std::cout << "Ошибка: Текст не введен.\n";
        return 1;
    }

    std::map<std::string, int> frequency;
    count_word_frequency(text, frequency);

    std::cout << "\nЧастота слов (в алфавитном порядке):\n";
    for (const auto& pair : frequency) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }

    return 0;
}
