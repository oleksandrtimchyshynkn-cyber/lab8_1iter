#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8_1iter/lab8_1iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIterative
{
    TEST_CLASS(UnitTestIterative)
    {
    public:

        TEST_METHOD(TestCountIterative)
        {
            char str1[] = "while x while";
            Assert::AreEqual(2, count(str1));

            char str2[] = "hello world";
            Assert::AreEqual(0, count(str2));

            char str3[] = "whilewhile";
            Assert::AreEqual(2, count(str3));

            char str4[] = "";
            Assert::AreEqual(0, count(str4));
        }

        TEST_METHOD(TestReplaceIterative)
        {
            char dest[200];

            char str1[] = "while x while";
            replace(str1, dest);
            Assert::AreEqual("*** x ***", dest);

            char str2[] = "hello world";
            replace(str2, dest);
            Assert::AreEqual("hello world", dest);

            char str3[] = "whilewhile";
            replace(str3, dest);
            Assert::AreEqual("******", dest);

            char str4[] = "";
            replace(str4, dest);
            Assert::AreEqual("", dest);
        }
    };
}