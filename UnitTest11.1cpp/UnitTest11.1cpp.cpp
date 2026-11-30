#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>

#define UNIT_TEST
#include "../LABA-11.1cpp/LABA-11.1cpp.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111cpp
{
    TEST_CLASS(UnitTest111cpp)
    {
    public:
        TEST_METHOD(TestCountBasicChars)
        {
            const char* testFile = "test_basic_tmp.txt";
            std::ofstream fout(testFile);
            Assert::IsTrue(fout.is_open());
            fout << "BASIC\nABBA CLASS SI!\n";
            fout.close();

            int cB, cA, cS, cI, cC;
            CountBasicChars(testFile, cB, cA, cS, cI, cC);
            std::remove(testFile);

            Assert::AreEqual(3, cB);
            Assert::AreEqual(4, cA);
            Assert::AreEqual(4, cS);
            Assert::AreEqual(2, cI);
            Assert::AreEqual(2, cC);
        }

        TEST_METHOD(TestCountMissingFile)
        {
            int cB = 9, cA = 9, cS = 9, cI = 9, cC = 9;
            CountBasicChars("no_such_file_12345.txt", cB, cA, cS, cI, cC);

            Assert::AreEqual(0, cB);
            Assert::AreEqual(0, cA);
            Assert::AreEqual(0, cS);
            Assert::AreEqual(0, cI);
            Assert::AreEqual(0, cC);
        }
    };
}
