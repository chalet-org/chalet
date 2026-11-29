#ifndef TESTS_TEST_CASE_HPP
#define TESTS_TEST_CASE_HPP

#include <catch2/catch.hpp>

#include "System/SuppressIntellisense.hpp"

#include "State/TestState.hpp"

#if defined(CHALET_MSVC) || defined(CHALET_CLANG)
#else
	#pragma GCC diagnostic push
	#pragma GCC diagnostic ignored "-Wpragmas"
	#pragma GCC diagnostic ignored "-Wc2y-extensions"
#endif

#endif // TESTS_TEST_CASE_HPP
