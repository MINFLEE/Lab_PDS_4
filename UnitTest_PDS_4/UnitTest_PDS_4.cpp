#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_PDS_4/Lab_PDS_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestPDS4
{
    TEST_CLASS(UnitTestPDS4)
    {
    public:

        // nextPermutation
        TEST_METHOD(TestNextPermutationSimple)
        {
            int a[3] = { 1, 2, 3 };
            bool hasNext = nextPermutation(a, 3);

            Assert::AreEqual(true, hasNext);

            Assert::AreEqual(1, a[0]);
            Assert::AreEqual(3, a[1]);
            Assert::AreEqual(2, a[2]);
        }

        // nextCombination
        TEST_METHOD(TestNextCombinationSimple)
        {
            int a[2] = { 1, 2 };
            bool hasNext = nextCombination(a, 4, 2);

            Assert::AreEqual(true, hasNext);

            Assert::AreEqual(1, a[0]);
            Assert::AreEqual(3, a[1]);
        }
    };
}
