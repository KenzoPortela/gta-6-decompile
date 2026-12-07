#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142961770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/network/network_141b3e120.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142961770(struct s_142961770_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11, v14;
    uint64_t v2, v15;
    struct s_142961770_32 *v3;
    void *v6, *v7, *v12, *v13;
    struct s_142961770_33 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 3) {
        return;
    }
    v8 = a1->f0x158_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = v12 + v10 * v9->f0x8_32;
                    v14 = a1->f0x134_8 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
                    if ((uint8_t)sub_141b3e120(v7, v13, v14) != 0) {
                        sub_143043530(v7, v13, v14, 0, 1, 0);
                    }
                }
            }
        }
    }
    v15 = sub_144e6ea40(*(uint32_u *)(v7 + 156));
    if (v15 != 0) {
        sub_1402191e0(sub_144e6e9f0(v15), 0x1fa646c4); return;
    }
    return;
}
