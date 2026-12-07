#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145832000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"

void sub_145832000(struct s_145832000_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v10, v13, v14;
    uint32_t v3;
    void *v4, *v9, *v11, *v12;
    struct s_145832000_32 *v6;
    struct s_145832000_33 *v7;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = (struct s_145832000_32 *)(v2 + 16);
        v7 = v4 + 16;
        v8 = v5;
        do {
            v9 = (void *)v6 - 16;
            if ((uint64_t)v6 != 16) {
                *(uint128_t *)v9 = *(uint128_t *)((void *)v7 - 16);
                *(uint128_u *)v6 = 0;
                sub_1456b2d40(v6, v7);
                v6->f0x18_32 = v7->f0x18_32;
                v6->f0x10_64 = v7->f0x10_64;
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        v10 = 0;
        do {
            v11 = v4 + v10;
            *(uint32_u *)(v11 + 20) = 0;
            v12 = v11 + 24;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 16) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 48;
        } while (v5 != v10);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
