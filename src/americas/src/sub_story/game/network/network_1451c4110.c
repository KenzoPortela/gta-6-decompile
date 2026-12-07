#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1451c4110(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_1451c4110_32 *v2;
    bool v8, v9;

    v1 = *(uint32_u *)(a1 + (int64_t)*(int32_u *)(a1 + (uint64_t)a2 * 12 + 4) * 12);
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}
