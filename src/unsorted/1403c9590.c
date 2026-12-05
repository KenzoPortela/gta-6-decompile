#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403c9590.h"
#include "unsorted/144dc06c0.h"

int32_t sub_1403c9590(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((a1 >> 29) & 1), 1)) {
        return sub_144dc06c0(a2);
    }
    return 0;
}
