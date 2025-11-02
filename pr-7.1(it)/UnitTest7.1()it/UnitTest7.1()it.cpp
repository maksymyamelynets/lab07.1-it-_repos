#include "pch.h"
#include "CppUnitTest.h"
#include "../pr-7.1(it)/.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest71it
{
	TEST_CLASS(UnitTest71it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
        {
            const int rowCount = 2, colCount = 3;
            int** R = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                R[i] = new int[colCount];

            int data[2][3] = { {1, 2, 3}, {4, 5, 6} };
            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    R[i][j] = data[i][j];

            Change(R, 0, 1, colCount);

            Assert::AreEqual(4, R[0][0]);
            Assert::AreEqual(5, R[0][1]);
            Assert::AreEqual(6, R[0][2]);
            Assert::AreEqual(1, R[1][0]);
            Assert::AreEqual(2, R[1][1]);
            Assert::AreEqual(3, R[1][2]);

            for (int i = 0; i < rowCount; i++)
                delete[] R[i];
            delete[] R;
        }

        TEST_METHOD(TestCalc)
        {
            const int rowCount = 2, colCount = 3;
            int** R = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                R[i] = new int[colCount];

            int data[2][3] = { {1, -2, 3}, {-4, 5, -6} };
            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    R[i][j] = data[i][j];

            int S = 0, k = 0;
            Calc(R, rowCount, colCount, S, k);

            Assert::AreEqual(-3, S);
            Assert::AreEqual(6, k);

            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    Assert::AreEqual(0, R[i][j]);

            for (int i = 0; i < rowCount; i++)
                delete[] R[i];
            delete[] R;
        }

    };
}