#include <iostream>

using namespace std;


void ZastosujBonus(int* stanKonta, const int* bonus) {
 if (bonus == nullptr || stanKonta == nullptr) {
  return;
 }else {
  *stanKonta += *bonus;
 }

}

int main() {
 int stanKonta = 1000;
 int bonus = 250;
 int *wskB = &bonus;
 int *wskSK = &stanKonta;


  cout << "|Stan konta przed: " <<  stanKonta << " |" <<endl;
  ZastosujBonus(wskSK,wskB);
 cout << "|Stan konta po: " << stanKonta << " |" << endl;


}



