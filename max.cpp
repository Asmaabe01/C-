#include<iostream>
using namespace std;

int main()
{
	int num1,num2,num3,max;
	
	cout<<"Enter three integers: ";
	cin>>num1>>num2>>num3;
	
	max=num1;
	
	if(num2>num1) 
		max=num2;
	if (num3>num1) 
		 max=num3;
	 
		
	cout<<"The max is: "<<max<<endl;

	return 0;
}