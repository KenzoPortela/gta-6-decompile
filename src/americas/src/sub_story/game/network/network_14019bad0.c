#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"

void *sub_14019bad0(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6;
    void *v7;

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
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v6 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}
