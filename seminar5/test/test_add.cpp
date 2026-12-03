#include <iostream>
#include <ostream>

#include "Add.h"
#include <gtest/gtest.h>


TEST(add, add) {
    int result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 2);

    result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 3);
}

TEST(add, add_wrong) {
    int result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 3);

    result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 3);
}
TEST(add, add_wrong_exp) {
    int result = Add::addTemplate(1, 1);
    EXPECT_EQ(result, 3);

    std::cout << "Going to Distance" << std::endl;
    result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 3);

}

TEST(add, add_random) {
    int result = randAdd::addTemplate(1);
    EXPECT_GT(result, 0);

    result = Add::addTemplate(1, 1);
    ASSERT_EQ(result, 3);
}
