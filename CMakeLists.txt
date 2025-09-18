cmake_minimum_required(VERSION 3.24)

project(string_calc)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.8.1
)

FetchContent_MakeAvailable(Catch2)

add_executable(string_calc_test tests/string_calc_test.cpp src/string_calc.cpp)
add_executable(main main.cpp src/string_calc.cpp)

target_link_libraries(string_calc_test PRIVATE Catch2::Catch2WithMain)
