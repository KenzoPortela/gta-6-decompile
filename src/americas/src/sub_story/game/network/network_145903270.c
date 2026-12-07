#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145903270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145903270(struct s_145903270_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v5, v8, v10;
    uint64_t v2, v7;
    void *v3, *v6;
    uint128_t v4;
    struct s_145903270_32 *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145903330(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint32_u *)a4;
    v4 = *(uint128_u *)a3;
    v6 = v3 + (uint64_t)(uint32_t)v2 * 24;
    v7 = *(uint64_u *)a2;
    *(uint32_u *)v6 = 0x1ffff;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0x1ffff;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    *(uint32_u *)v6 = v8;
    *(uint128_u *)(v6 + 4) = v4;
    *(uint32_u *)(v6 + 20) = v5;
    return;
}

void sub_145903330(struct s_145903330_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint32_t v3;
    void *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = a1->f0x8_64 + 4;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 4);
                *(uint128_u *)(v7 + 4) = *(uint128_u *)v8;
                *(uint32_u *)(v7 + 20) = *(uint32_u *)(v8 + 16);
            }
            v6 = v6 + 24;
        } while (v4 != v6);
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
