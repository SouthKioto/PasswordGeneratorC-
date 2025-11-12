#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;

class passwordGenerator {
private:
  int pass_lenght;
  bool has_uppercase_letters;
  bool has_numbers;
  bool has_special_symbols;

public:
  void Options();
  void Generate();

  passwordGenerator(int pass_lenght, bool has_uppercase_letters,
                    bool has_numbers, bool has_special_symbols) {
    this->pass_lenght = pass_lenght;
    this->has_uppercase_letters = has_uppercase_letters;
    this->has_numbers = has_numbers;
    this->has_special_symbols = has_special_symbols;
  }
};

void passwordGenerator::Options() {
  cout << "Dlugosc: " << pass_lenght << endl;
  cout << "Duze litery: " << has_uppercase_letters << endl;
  cout << "Liczby: " << has_numbers << endl;
  cout << "Znaki specjalne: " << has_special_symbols << endl;
}

void passwordGenerator::Generate() {
  srand(time(NULL));
  string small_letters = "abcdefghijklmnopqrstuvwxyz";
  string big_letters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  string numbers = "1234567890";
  string special_characters = "!@#$%^&*()_+{}|:<>?";

  string wynik;

  while (wynik.size() < pass_lenght) {
    int category = rand() % 4;

    if (category == 0) {
      wynik += small_letters[rand() % small_letters.size()];
    } else if (category == 1 && has_uppercase_letters) {
      wynik += big_letters[rand() % big_letters.size()];
    } else if (category == 2 && has_numbers) {
      wynik += numbers[rand() % numbers.size()];
    } else if (category == 3 && has_special_symbols) {
      wynik += special_characters[rand() % special_characters.size()];
    }
  }

  cout << "Twoje haslo: " << wynik << endl;
}

bool ConvertStringToBool(string bool_value) {
  if (bool_value == "true")
    return true;
  return false;
}

int main() {
  int lenght, i = 0;
  string user_sett_upper, user_sett_num, user_sett_spec;
  bool upper, num, spec;

  cout << "Generator hasel" << endl;

  cout << "Jakiej dlugosci chcesz haslo: ";
  cin >> lenght;

  cout << "Czy chcesz duze litery (wpisz true lib false): ";
  cin >> user_sett_upper;

  cout << "Czy chcesz numery: (wpisz true lub false): ";
  cin >> user_sett_num;

  cout << "Czy chcesz znaki specjalne (wpisz true lub false): ";
  cin >> user_sett_spec;

  upper = ConvertStringToBool(user_sett_upper);
  num = ConvertStringToBool(user_sett_num);
  spec = ConvertStringToBool(user_sett_spec);

  passwordGenerator obj1(lenght, upper, num, spec);
  // obj1.Options();
  obj1.Generate();

  return 0;
}
