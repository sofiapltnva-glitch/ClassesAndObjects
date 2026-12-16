/***********************
* Платонова Софья      *
* Классы и объекты     *
* Вариант 19           *
***********************/

#include <iostream>
#include <string>

using namespace std;

class Player {
private:
  string name;
  int finishCount;

public:
  Player(string playerName, int playerFinishCount)
    : name(playerName), finishCount(playerFinishCount) {
  }

  string getName() {
    return name;
  }

  int getFinishCount() {
    return finishCount;
  }

  void addFinish() {
    finishCount++;
  }

  virtual string describe() {
    return name + ", finishes: " + to_string(finishCount);
  }

  virtual ~Player() = default;
};

class Racer : public Player {
private:
  string carModel;

public:
  Racer(string racerName, int racerFinishCount, string racerCarModel)
    : Player(racerName, racerFinishCount), carModel(racerCarModel) {
  }

  string getCarModel() {
    return carModel;
  }

  string describe() override {
    return "Racer " + getName()
      + ", finishes: " + to_string(getFinishCount())
      + ", car model: " + carModel;
  }
};

void printCard(Player& player) {
  cout << player.describe() << endl;
}

int main() {
  string firstName, firstCarModel;
  int firstFinishCount;

  string secondName, secondCarModel;
  int secondFinishCount;

  cout << "=== First racer ===" << endl;
  cout << "Enter name: ";
  getline(cin, firstName);
  cout << "Enter number of finishes (0-1000): ";
  cin >> firstFinishCount;
  cin.ignore();
  cout << "Enter car model: ";
  getline(cin, firstCarModel);

  cout << endl << "=== Second racer ===" << endl;
  cout << "Enter name: ";
  getline(cin, secondName);
  cout << "Enter number of finishes (0-1000): ";
  cin >> secondFinishCount;
  cin.ignore();
  cout << "Enter car model: ";
  getline(cin, secondCarModel);

  Racer firstRacer(firstName, firstFinishCount, firstCarModel);
  Racer secondRacer(secondName, secondFinishCount, secondCarModel);

  firstRacer.addFinish();

  cout << endl << "=== Racer cards ===" << endl;
  printCard(firstRacer);
  printCard(secondRacer);

  cout << "Cars: " << firstRacer.getCarModel() << ", "
    << secondRacer.getCarModel() << endl;
}
