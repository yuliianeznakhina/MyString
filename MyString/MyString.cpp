#include "MyString.h"
#include<iostream>
using namespace std;

MyString::MyString()
{
	length = 80;
	str = new char[length];
}

MyString::MyString(int size)
{
	length = size;
	str = new char[length];
}

MyString::MyString(const char* s)
{
	length = strlen(s);
	str = new char[length + 1];
	strcpy_s(str, length + 1, s);
}

MyString::MyString(const MyString& obj)
{
	str = new char[strlen(obj.str) + 1];
	strcpy_s(str, strlen(obj.str) + 1, obj.str);
	length = obj.length;
}

MyString::MyString(MyString&& obj)
{
	str = obj.str;
	obj.str = nullptr;
	length = obj.length;
	obj.length = 0;
}


MyString::~MyString()
{
	delete[] str;
}

void MyString::Print()
{
	cout << str << endl;
}

void MyString::Input()
{
	char temp[80];
	cin >> temp;
	if (str != nullptr)
	{
		delete[] str;
	}

	length = strlen(temp);
	str = new char[length + 1];
	strcpy_s(str, length + 1, temp);
}

void MyString::MyStrcpy(MyString& obj)
{
	length = obj.length;
	str = new char[length + 1];
	strcpy_s(str, length + 1, obj.str);
}

bool MyString::MyStrStr(const char* st)
{
	char* temp = strstr(str, st);
	if (temp != nullptr)
	{
		return true;
	}
	return false;
}

int MyString::MyChr(char c)
{
	int temp = -1;
	temp = int(strchr(str, c)) - int(&str[0]);
	return temp;
}

int MyString::MyStrLen()
{
	return strlen(str);
}

void MyString::MyStrCat(MyString& b)
{
	length += b.length + 1;
	strcat_s(str, length, b.str);
}

void MyString::MyDelChr(char c)
{
	char temp[80];
	int j = 0;
	for (int i = 0; i < length; i++)
	{
		if (str[i] != c)
		{
			temp[j] = str[i];
			j++;
		}

	}
	temp[j] = '\0';
	length = strlen(temp);
	str = new char[length + 1];
	strcpy_s(str, length + 1, temp);
}

int MyString::MyStrCmp(MyString& b)
{
	return strcmp(str, b.str);
}


