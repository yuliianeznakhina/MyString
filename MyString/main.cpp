#include<iostream>
#include"MyString.h"
using namespace std;

int main()
{
	MyString obj("Hello world");
	obj.Print();

	obj.MyDelChr('e');
	obj.Print();
}