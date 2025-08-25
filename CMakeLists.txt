cmake_minimum_required(VERSION 3.10)
project(TrianglePerimeter)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add source files
add_library(triangle_lib src/triangle.cpp)
target_include_directories(triangle_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)

# Add test executable
add_executable(triangle_test test/test.cpp)
target_link_libraries(triangle_test triangle_lib)
target_include_directories(triangle_test PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/test)
