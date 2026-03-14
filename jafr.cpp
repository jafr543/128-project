#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

void fillaryawithrandomnumbers(int arri[100],int &arrlength){
cout << "Enter number of elemants you want: ";
cin >> arrlength;

for (int i=0;i<arrlength;i++)
    {arri[i]=randomnumber(1,100);}}

void printarri(int arri[100],int arrlength){
for(int i=0;i<arrlength;i++)

    cout << arri[i] << " ";

 }

 int themaxnumber(int arri[100],int arrlength){
 int Max=0;
 for (int i=0;i<arrlength;i++){

    if (arri[i]>Max)  {Max=arri[i];}
 }
  return Max; }


int main(){
srand((unsigned)time(NULL));

int arri[100],arrlength;

fillaryawithrandomnumbers(arri,arrlength);
cout << "\nArray elements: ";
printarri(arri,arrlength);
cout << "\n\nand the Max Number is: ";
cout << themaxnumber(arri,arrlength) << endl;
return 0;}
