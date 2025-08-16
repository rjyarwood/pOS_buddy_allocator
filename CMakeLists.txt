cmake_minimum_required(VERSION 3.19)
project(pOS_Buddy_Allocator)

# GoogleTest requires at least C++17
set(CMAKE_CXX_STANDARD 17)

add_subdirectory(fuzztest)




enable_testing()

include(GoogleTest)

add_executable(
  example_fuzztest
  example_fuzztest.cpp
)

# If you have other dependencies than FuzzTest, link them:
# target_link_libraries(first_fuzz_test PRIVATE other_deps)

link_fuzztest(example_fuzztest)
gtest_discover_tests(example_fuzztest)