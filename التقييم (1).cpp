#include<iostream>
using namespace std;

int main()
{
int mark;
cout << "enter your mark for find your rate  " << endl;
cin >> mark;
if (mark>= 90)
cout << "very good" << endl;
else if (mark>= 80)
cout << "good" << endl;
else if (mark>= 70)
cout << "nice" << endl;
else if (mark >= 60)
cout << "Acceptable" << endl;
else if (mark>= 50)
cout << "Weak" << endl;
else if (mark<= 49)
cout << "fail" << endl;


return 0;


}