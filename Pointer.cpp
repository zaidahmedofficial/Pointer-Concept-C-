#include<iostream>
using namespace std;
int main(){
	
	int robot = 1000; //The Robot is a variable which value's is 1000.
	int* ptr = &robot; 
	
	// Inplace of ptr you can use any word, but it is the short form of "Pointer".
	// Ptr Stores the data of variable like robot
	//& means it says that give me the address of robot
	cout<<*ptr<<endl;
	cout<<robot<<endl;
	
	//Example 2
	
	int Ali = 25;
	int* a=&Ali;
	cout<<"The Address of Ali  "<<a<<endl;
	cout<<"The value of Ali  "<<*a<<endl;
	
}