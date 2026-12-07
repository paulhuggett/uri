#if defined(URI_FUZZTEST) && URI_FUZZTEST
#include <fuzztest/fuzztest.h>
#include <gmock/gmock.h>

#include <ostream>
#include <string>

#if defined(__cpp_char8_t) && defined(__cpp_lib_char8_t)
namespace testing::internal {

void PrintTo (char8_t c, ::std::ostream* os) {
  // TODO(b/418738869): Incorrect for values not representing valid codepoints.
  // Also see https://github.com/google/googletest/issues/4762.
  PrintTo (static_cast<char32_t> (c), os);
}

// A specialization of the gtest GetTypeName<char8_t>() function. This is required for compiling with (at least)
// Xcode 14.1/15.2 where we have a link error due to missing typeinfo for char8_t. This code should be removed once it
// is no longer needed for any of our targets.

template <> std::string GetTypeName<char8_t> () {
  return "char8_t";
}

}  // end namespace testing::internal
#endif
#endif  // URI_FUZZTEST
