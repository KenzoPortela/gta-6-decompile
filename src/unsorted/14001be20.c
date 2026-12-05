#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001be20.h"

int32_t sub_14001be20(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (__builtin_expect(!!(a2 != 3), 0)) {
            return 0x37cc;
        }
        v1 = 0x37cc;
    } else {
        v1 = 0x35fc;
    }
    *(uint32_u *)(a1 + v1) = 0x3f800000;
    return v1;
}
