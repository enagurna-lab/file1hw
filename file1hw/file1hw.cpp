#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;


string ruToEn(string text) {
    for (int i = 0; i < text.size(); i++) {
        switch (text[i]) {
        case 'А': text[i] = 'A'; break;  case 'а': text[i] = 'a'; break;
        case 'Б': text[i] = 'B'; break;  case 'б': text[i] = 'b'; break;
        case 'В': text[i] = 'V'; break;  case 'в': text[i] = 'v'; break;
        case 'Г': text[i] = 'G'; break;  case 'г': text[i] = 'g'; break;
        case 'Д': text[i] = 'D'; break;  case 'д': text[i] = 'd'; break;
        case 'Е': text[i] = 'E'; break;  case 'е': text[i] = 'e'; break;
        case 'Ё': text[i] = 'E'; break;  case 'ё': text[i] = 'e'; break;
        case 'Ж': text[i] = 'Z'; break;  case 'ж': text[i] = 'z'; break;
        case 'З': text[i] = 'Z'; break;  case 'з': text[i] = 'z'; break;
        case 'И': text[i] = 'I'; break;  case 'и': text[i] = 'i'; break;
        case 'Й': text[i] = 'I'; break;  case 'й': text[i] = 'i'; break;
        case 'К': text[i] = 'K'; break;  case 'к': text[i] = 'k'; break;
        case 'Л': text[i] = 'L'; break;  case 'л': text[i] = 'l'; break;
        case 'М': text[i] = 'M'; break;  case 'м': text[i] = 'm'; break;
        case 'Н': text[i] = 'N'; break;  case 'н': text[i] = 'n'; break;
        case 'О': text[i] = 'O'; break;  case 'о': text[i] = 'o'; break;
        case 'П': text[i] = 'P'; break;  case 'п': text[i] = 'p'; break;
        case 'Р': text[i] = 'R'; break;  case 'р': text[i] = 'r'; break;
        case 'С': text[i] = 'S'; break;  case 'с': text[i] = 's'; break;
        case 'Т': text[i] = 'T'; break;  case 'т': text[i] = 't'; break;
        case 'У': text[i] = 'U'; break;  case 'у': text[i] = 'u'; break;
        case 'Ф': text[i] = 'F'; break;  case 'ф': text[i] = 'f'; break;
        case 'Х': text[i] = 'H'; break;  case 'х': text[i] = 'h'; break;
        case 'Ц': text[i] = 'C'; break;  case 'ц': text[i] = 'c'; break;
        case 'Ч': text[i] = 'C'; break;  case 'ч': text[i] = 'c'; break;
        case 'Ш': text[i] = 'S'; break;  case 'ш': text[i] = 's'; break;
        case 'Щ': text[i] = 'S'; break;  case 'щ': text[i] = 's'; break;
        case 'Ы': text[i] = 'Y'; break;  case 'ы': text[i] = 'y'; break;
        case 'Э': text[i] = 'E'; break;  case 'э': text[i] = 'e'; break;
        case 'Ю': text[i] = 'U'; break;  case 'ю': text[i] = 'u'; break;
        case 'Я': text[i] = 'A'; break;  case 'я': text[i] = 'a'; break;
        }
    }
    return text;
}

string enToRu(string text) {
    for (int i = 0; i < text.size(); i++) {
        switch (text[i]) {
        case 'A': text[i] = 'А'; break;  case 'a': text[i] = 'а'; break;
        case 'B': text[i] = 'Б'; break;  case 'b': text[i] = 'б'; break;
        case 'V': text[i] = 'В'; break;  case 'v': text[i] = 'в'; break;
        case 'G': text[i] = 'Г'; break;  case 'g': text[i] = 'г'; break;
        case 'D': text[i] = 'Д'; break;  case 'd': text[i] = 'д'; break;
        case 'E': text[i] = 'Е'; break;  case 'e': text[i] = 'е'; break;
        case 'Z': text[i] = 'З'; break;  case 'z': text[i] = 'з'; break;
        case 'I': text[i] = 'И'; break;  case 'i': text[i] = 'и'; break;
        case 'K': text[i] = 'К'; break;  case 'k': text[i] = 'к'; break;
        case 'L': text[i] = 'Л'; break;  case 'l': text[i] = 'л'; break;
        case 'M': text[i] = 'М'; break;  case 'm': text[i] = 'м'; break;
        case 'N': text[i] = 'Н'; break;  case 'n': text[i] = 'н'; break;
        case 'O': text[i] = 'О'; break;  case 'o': text[i] = 'о'; break;
        case 'P': text[i] = 'П'; break;  case 'p': text[i] = 'п'; break;
        case 'R': text[i] = 'Р'; break;  case 'r': text[i] = 'р'; break;
        case 'S': text[i] = 'С'; break;  case 's': text[i] = 'с'; break;
        case 'T': text[i] = 'Т'; break;  case 't': text[i] = 'т'; break;
        case 'U': text[i] = 'У'; break;  case 'u': text[i] = 'у'; break;
        case 'F': text[i] = 'Ф'; break;  case 'f': text[i] = 'ф'; break;
        case 'H': text[i] = 'Х'; break;  case 'h': text[i] = 'х'; break;
        case 'C': text[i] = 'Ц'; break;  case 'c': text[i] = 'ц'; break;
        case 'Y': text[i] = 'Ы'; break;  case 'y': text[i] = 'ы'; break;
        }
    }
    return text;
}










int main() {
    system("chcp 1251>>null");
    //1
    /*ifstream badFile("bad_words.txt");
    vector<string> badWords;
    string word;

    while (badFile >> word) {
        badWords.push_back(word);
    }
    badFile.close();

    ifstream input("input.txt");
    ofstream output("output.txt");
    string line;

    while (getline(input, line)) {
        for (const string& badWord : badWords) {
            int pos = line.find(badWord);
            while (pos != -1) {
                line.replace(pos, badWord.length(), "***");
                pos = line.find(badWord, pos + 3);
            }
        }
        output << line << endl;
    }

    input.close();
    output.close();
    cout << "Готово!" << endl;*/



    //2
    int choice;
    cout << "Виберіть напрямок:\n1 - Рос → Англ\n2 - Англ → Рос\n";
    cin >> choice;

    ifstream fin("input1.txt");
    ofstream fout("output1.txt");
    if (!fin || !fout) {
        cout << "Помилка відкриття файлів!";
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        if (choice == 1) fout << ruToEn(line) << "\n";
        else fout << enToRu(line) << "\n";
    }

    cout << "Готово! Результат у output.txt";















    

    return 0;
}