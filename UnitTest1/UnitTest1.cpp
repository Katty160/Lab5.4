#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.4/lab5.4.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestSumEquality)
		{
			int k = 1;
			int N = 5;

			double s1 = sumDownDecrease(N, k);
			double s2 = sumDownIncrease(k, N);
			double s3 = sumUpDecrease(N, k);
			double s4 = sumUpIncrease(k, N);
			double s5 = sumIterative(k, N);

			// допуск похибки для double
			double eps = 1e-6;

			Assert::AreEqual(s1, s2, eps, L"sumDownDecrease != sumDownIncrease");
			Assert::AreEqual(s1, s3, eps, L"sumDownDecrease != sumUpDecrease");
			Assert::AreEqual(s1, s4, eps, L"sumDownDecrease != sumUpIncrease");
			Assert::AreEqual(s1, s5, eps, L"sumDownDecrease != sumIterative");
		}
	};
}
