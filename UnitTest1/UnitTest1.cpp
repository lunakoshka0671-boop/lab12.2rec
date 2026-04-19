#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab12.2rec/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RecTests
{
    TEST_CLASS(RecTests)
    {
    public:

        TEST_METHOD(TestSumPositiveRec)
        {
            Node* first = nullptr;
            Node* last = nullptr;

            int a[] = { 7, -3, 0, 12, -8, 5, -1, 9 };
            int n = sizeof(a) / sizeof(a[0]);

            BuildList(first, last, a, n);

            int actual = SumPositiveRec(first);
            int expected = 33;

            Assert::AreEqual(expected, actual);

            DestroyList(first);
            last = nullptr;
        }

        TEST_METHOD(TestSumPositiveRec_AllNegative)
        {
            Node* first = nullptr;
            Node* last = nullptr;

            int a[] = { -4, -7, -1, -9 };
            int n = sizeof(a) / sizeof(a[0]);

            BuildList(first, last, a, n);

            int actual = SumPositiveRec(first);
            int expected = 0;

            Assert::AreEqual(expected, actual);

            DestroyList(first);
            last = nullptr;
        }

        TEST_METHOD(TestSumPositiveRec_EmptyList)
        {
            Node* first = nullptr;

            int actual = SumPositiveRec(first);
            int expected = 0;

            Assert::AreEqual(expected, actual);
        }
    };
}