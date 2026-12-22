/* Force-included in MSYS2's LLVM environments (CLANGARM64) by
 * build/build.sh: the sources use these without including them, which
 * works with libstdc++ (it brings them in) but not with libc++. Nothing
 * for C files. */
#ifdef __cplusplus
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <iterator>
#include <mutex>
#include <unordered_map>
#endif
