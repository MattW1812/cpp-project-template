cmake_minimum_required(VERSION 4.0.0)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED true)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED true)

project(project-name)

add_executable(project-name src/main.cpp)

target_compile_definitions(project-name PRIVATE _DEBUG _CRT_SECURE_NO_WARNINGS)

target_compile_options(project-name PRIVATE -Wall -Wextra -Wpedantic)

target_include_directories(project-name PRIVATE include)

#add_subdirectory(subdir)
#target_include_directories(project-name PRIVATE subdir/include)
#target_link_libraries(project-name PRIVATE subdir)
