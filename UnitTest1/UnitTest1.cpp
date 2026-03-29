#include "pch.h"
#include "CppUnitTest.h"

#include "../lab_10_1/lab_10_1.cpp"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab10_1
{
    TEST_CLASS(UnitTestLab10_1)
    {
    public:

        TEST_METHOD(Test_HasFourSame_True1)
        {
            Assert::IsTrue(hasFourSame("aaaa"));
        }

        TEST_METHOD(Test_HasFourSame_True2)
        {
            Assert::IsTrue(hasFourSame("abcdddd"));
        }

        TEST_METHOD(Test_HasFourSame_False1)
        {
            Assert::IsFalse(hasFourSame("abcde"));
        }

        TEST_METHOD(Test_HasFourSame_False2)
        {
            Assert::IsFalse(hasFourSame("aabbcc"));
        }

        TEST_METHOD(Test_HasFourSame_Numbers)
        {
            Assert::IsTrue(hasFourSame("1111"));
        }
    };
}