#pragma once

// C++11 freestanding headers
#include <cstddef>
#include <cfloat>
#include <climits>
#include <cstdarg>
#include <cstdbool>
#include <cstdint>
#include <new>
#include <typeinfo>
#include <exception>
#include <initializer_list>
#include <type_traits>
#include <atomic>
#include <cstdalign>

// Common preprocessor definitions and macros
#define ARRAY_LEN(arr) (sizeof(arr) / sizeof(arr[0]))

#define MIN(x, y) (x < y ? x : y)
#define MAX(x, y) (x > y ? x : y)
#define CLAMP(value, min, max) \
	((value <= min) ? min : (value >= max) ? max : value)

#define KILOBYTES(value) (value * 1000ULL)
#define MEGABYTES(value) (KILOBYTES(value) * 1000ULL)
#define GIGABYTES(value) (MEGABYTES(value) * 1000ULL)

#define KIBIBYTES(value) (value * 1024ULL)
#define MEBIBYTES(value) (KIBIBYTES(value) * 1024ULL)
#define GIBIBYTES(value) (MEBIBYTES(value) * 1024ULL)

#define UNUSED(var) ((void)var)