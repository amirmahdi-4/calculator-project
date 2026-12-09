#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{ system("color f0");
 int choice ;
 float number1, number2;
 do
 {
  cout<<"1.tafrig -"<<"\n";
  cout<<"2.jam +"<<"\n";
  cout<<"3.zarb *"<<"\n";
  cout<<"4.tagsim /"<<"\n";
  cout<<"5.exit"<<"\n";

  cout<<"enter your choice:";
  cin>>choice;
  switch(choice)
   {case 1: cout<<"enter first number:";
           cin>> number1;
           cout<<"enter secend number:";
           cin>>number2;
           cout<<"javab="<<number1 - number2<<"\n";
           break;
  case 2: cout<<"enter first number:";
           cin>> number1;
           cout<<"enter secend number:";
           cin>>number2;
           cout<<"javab="<<number1 + number2<<"\n";
           break;
  case 3: cout<<"enter first number:";
           cin>> number1;
           cout<<"enter secend number:";
           cin>>number2;
           cout<<"javab="<<number1 * number2<<"\n";
           break;
 case 4: cout<<"enter first number:";
           cin>> number1;
           cout<<"enter secend number:";
           cin>>number2;
           if(number2==0)
           cout<<"error"<<"\n";
           else
           cout<<"javab="<<number1 / number2<<"\n";
           break;
 case 5:cout<<"end of program";
           break;
          default:
           cout<<"error";
   }
 }while(choice!=5);
 return 0;
}
