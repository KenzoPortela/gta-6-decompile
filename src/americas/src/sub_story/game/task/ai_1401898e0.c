#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1401898e0(struct s_1401898e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v13, v15;
    uint64_t v3, v6, v7, v9, v10, v11;
    void *v5, *v8, *v12;
    struct s_1401898e0_32 *v14;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v5 + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v10 = a1->f0x4_32;
    } else {
        v10 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v10 + 1;
    if (v3 == 0) {
        return v10;
    }
    v11 = *(uint64_u *)a2;
    v12 = (void *)(v3 + ((uint64_t)(uint32_t)v10 << 2));
    *(uint32_u *)v12 = 0x1ffff;
    if (v11 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = (uint32_t)((v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v11 = v15;
    }
    *(uint32_u *)v12 = v13;
    return v11;
}
