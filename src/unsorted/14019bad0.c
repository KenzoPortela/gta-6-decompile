#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bad0.h"

void *sub_14019bad0(uint32_t a1)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v4, v7;
    uint8_t v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab5d238;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab5d240;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint32_u *)(v3 + v7);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}
