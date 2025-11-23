#include "pch.h"
#include "CppUnitTest.h"
#include "../labs5_2/lab05_2.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
        TEST_METHOD(Test_A_Function)
        {
            double x = 0.5;
            double a0 = x;     
            double a1 = A(x, 1, a0);

            
            double expected = a0 * ((1.0) * x * x / 6.0);

            Assert::AreEqual(expected, a1, 1e-12);
        }


        TEST_METHOD(Test_S_Function)
        {
            double x = 0.5;
            double eps = 1e-6;
            int n = 0;
            double s = S(x, eps, n, 0);

            double expected = (3.141592653589793 / 2.0) - acos(x);

            Assert::AreEqual(expected, s, 1e-5);
        }


        TEST_METHOD(Test_S_ExactValue)
        {
            double x = 0.1;
            double eps = 1e-8;
            int n = 0;
            double s = S(x, eps, n, 0);

            double expected = (3.141592653589793 / 2.0) - acos(x);

            Assert::AreEqual(expected, s, 1e-6);
        }
	};
}
