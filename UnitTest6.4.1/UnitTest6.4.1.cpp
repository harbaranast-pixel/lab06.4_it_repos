#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.4_іт/lab_06_4.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest641
{
	TEST_CLASS(UnitTest641)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[13] = { 1, 2, 0,4,-9,-7,-8,22,-24,12,0,34,6 }
			;
			int first_zero = find_first_zeroIndex(a, 13);
			int last_zero = find_last_zeroIndex(a, 13);

			int actualS = Sum(a, 13, first_zero, last_zero);
			long long actualM = Mul(a, 13);

			int expectedS = -10;
			long long expectedM = 0;

			Assert::AreEqual(expectedS, actualS, L"Sum is incorrect");
			Assert::AreEqual(expectedM, actualM, L"Multiplication is incorrect");


		}
	};
}
