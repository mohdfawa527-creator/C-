#include <iostream>
using namespace std;
int main()
{
  int cp;
  cout << "number of cost price:";
  cin >> cp;
  int sp;
  cout << "number of selling price:";
  cin >> sp;
  if (cp<sp)
  {
    cout << "profit";
  }
  else if (cp>sp)
  {
    cout << "loss";
  }
  else
  {
    cout << "no profit no loss";
  }
}
