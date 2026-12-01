cmake_minimum_required(VERSION 3.16)

project(array LANGUAGES C VERSION 0.1.0)

include_directories(include)

add_library(array src/array.c)

add_executable(demo src/main.c)

target_link_libraries(demo PRIVATE array)
