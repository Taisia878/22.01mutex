#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;

int arr[10]{1,2,3,4,5,6,7,8,9,10};
mutex m;

void Sum1()
{   
	m.lock();
	int sum = 0;
	srand(time(0));
	for (int i = 0; i < 5; i++)
	{
		sum += arr[i];
	}
	cout << "Sum1: " << sum << "\n";
	m.unlock();

};

void Sum2()
{
	m.lock();
	int sum = 0;
	srand(time(0));
    for (int i = 5; i < 10; i++)
	{
		sum += arr[i];	
	}
	cout << "Sum2: " << sum << "\n";
	m.unlock();
};


int main()
{

	thread t1(Sum1);
	thread t2(Sum2);

	t1.join();
	t2.join();

	return 0;
}