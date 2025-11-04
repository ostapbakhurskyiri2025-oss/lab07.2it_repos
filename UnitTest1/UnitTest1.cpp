#include "pch.h"
#include "CppUnitTest.h"
#include <stdexcept> 


using namespace Microsoft::VisualStudio::CppUnitTestFramework;


namespace MyProjectCode
{
	void Transpose(int** a, const int n)
	{
		for (int i = 0; i < n; i++)
		{
			for (int j = i + 1; j < n; j++)
			{
				int tmp = a[i][j];
				a[i][j] = a[j][i];
				a[j][i] = tmp;
			}
		}
	}
}



namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestTransposeFunction)
		{
			
			int n = 3;

		
			int** a = new int* [n];
			for (int i = 0; i < n; i++)
				a[i] = new int[n];

		
			a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;
			a[1][0] = 4; a[1][1] = 5; a[1][2] = 6;
			a[2][0] = 7; a[2][1] = 8; a[2][2] = 9;

			
			MyProjectCode::Transpose(a, n);

			
			Assert::AreEqual(1, a[0][0]);
			Assert::AreEqual(5, a[1][1]);
			Assert::AreEqual(9, a[2][2]);

			
			Assert::AreEqual(4, a[0][1]); 
			Assert::AreEqual(2, a[1][0]); 

			Assert::AreEqual(7, a[0][2]); 
			Assert::AreEqual(3, a[2][0]); 

			Assert::AreEqual(8, a[1][2]); 
			Assert::AreEqual(6, a[2][1]); 

			
			for (int i = 0; i < n; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}