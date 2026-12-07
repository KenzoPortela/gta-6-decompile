#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b0fe10(struct s_141b0fe10_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13, v15;
    uint64_t v2, v3, v7, v8, v10, v11;
    void *v6, *v9, *v12;
    struct s_141b0fe10_32 *v14;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(uint32_u *)v9 = *(uint32_u *)(v6 + v8);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v11 = *(uint64_u *)a2;
    v12 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 2));
    *(uint32_u *)v12 = 0x1ffff;
    if (v11 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14abbe2e8;
        v15 = (uint32_t)((v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    *(uint32_u *)v12 = v13;
    return;
}
