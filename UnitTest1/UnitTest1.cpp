#include "pch.h"
#include "CppUnitTest.h"
#include "../Project4/lab.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
int FindMinIndex(int* row, const int n);
int FindMaxIndex(int* row, const int n);
void Swap(int& x, int& y);
void Solve(int** a, const int k, const int n);

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestFindMinIndex)
		{
			const int n = 5;
			int row[n] = { 10, 50, 2, 100, 25 };
			int expected = 2;
			int actual = FindMinIndex(row, n);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestFindMaxIndex)
		{
			const int n = 5;
			int row[n] = { 10, 50, 3, 100, 25 };
			int expected = 3;
			int actual = FindMaxIndex(row, n);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestSwap)
		{
			int x = 10, y = 20;
			Swap(x, y);
			Assert::AreEqual(20, x);
			Assert::AreEqual(10, y);
		}

		TEST_METHOD(TestSolve)
		{
			const int k = 2;
			const int n = 3;
			int** a = new int* [k];
			for (int i = 0; i < k; i++)
				a[i] = new int[n];

			a[0][0] = 10; a[0][1] = 5; a[0][2] = 20;
			a[1][0] = 30; a[1][1] = 99; a[1][2] = 40;

			Solve(a, k, n);

			Assert::AreEqual(99, a[0][1]);
			Assert::AreEqual(5, a[1][1]);

			for (int i = 0; i < k; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}