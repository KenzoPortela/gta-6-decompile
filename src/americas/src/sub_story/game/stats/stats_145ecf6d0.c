#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ecf6d0.h"

void *sub_145ecf6d0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    uint8_t v4;
    void *v5;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & (uint32_t)a3;
    v3 = *(uint64_u *)(a2 + (v2 << 4));
    if (__builtin_expect(!!(((v3 == a3) | (v3 == 0)) != 0), 0)) {
        v4 = v3 != 0;
    } else {
        v5 = a2 + 16;
        do {
            v2 = (uint32_t)(((v2 << 4) + (uint64_t)v5 - (uint64_t)a2) >> 4) & v1;
            v6 = v2 << 4;
            v7 = *(uint64_u *)(a2 + v6);
            v4 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v4 != 0) {
        return *(ptr_u *)(a2 + (v2 << 4) + 8);
    }
    return NULL;
}
