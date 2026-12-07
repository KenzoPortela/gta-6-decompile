#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407659f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"

void sub_1407659f0(struct s_1407659f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v13, v16, v17, v18, v19, v23;
    struct s_145176500_0 *v6, *v14;
    uint32_t v7, v12, v24;
    int64_t v9;
    void *v10, *v11, *v25;
    struct s_145176500_1 *v15;
    int32_t v20;
    struct s_1407659f0_32 *v21, *v22;

    v1 = a2;
    v2 = (v1 << 2) + (v1 << 3);
    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        v5 = v4 - v3;
        if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v6 = (struct s_145176500_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v7 = *(uint32_u *)&g_149e4ff10;
        v8 = v5 + v2;
        if (v7 != *(uint32_u *)&g_149e4ff14) {
            v9 = v7;
        } else {
            sub_142449060(v7 + 16, v7);
            v9 = *(uint32_u *)&g_149e4ff10;
        }
        v10 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v11 = v10 + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v11 = v6;
        *(uint64_u *)(v11 + 8) = v8;
        *(uint8_t *)(v11 + 16) = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    } else {
        v6 = (struct s_145176500_0 *)sub_144d9c140(4, v2);
    }
    v12 = a1->f0x4_32;
    if (v12 != 0) {
        v13 = a1->f0x8_64;
        v14 = v6;
        v15 = (struct s_145176500_1 *)(v13 != 1 ? v13 + (uint64_t)a1 + 8 : 0);
        v16 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
        do {
            if (v14 != NULL) {
                sub_145176500(v14, v15);
            }
            v14 = (void *)v14 + 12;
            v15 = (void *)v15 + 12;
            v16 = v16 - 12;
        } while (v16 != 0);
    }
    v17 = a1->f0x8_64;
    v18 = v17 + (uint64_t)&a1->f0x8_64;
    if (((v18 == 0) | (v17 == 1)) == 0) {
        v19 = *(uint64_u *)&g_149e4ff18;
        if (((v19 <= v18) & (v19 != 0) & (v19 + 0x1000000 > v18)) != 0) {
            v20 = *(uint32_u *)&g_149e4ff10;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_149e4ff08;
                v22 = v21;
                v23 = ((uint64_t)(uint32_t)v20 << 3) + ((uint64_t)(uint32_t)v20 << 4);
                for (;;) {
                    if (v22->f0x0_64 == v18) {
                        v22->f0x10_8 = 0;
                        break;
                    }
                    if (v23 == 24) break;
                    v22 = (void *)v22 + 24;
                    v23 = v23 - 24;
                }
                if (v20 >= 1) {
                    v24 = v20 - 1;
                    v25 = (void *)v21 + (uint64_t)v24 * 24;
                    if (*(uint64_u *)v25 == v18) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v25 + 8);
                        *(uint32_u *)&g_149e4ff10 = v24;
                    }
                }
            }
        } else {
            sub_144d9c130(v18);
        }
    }
    sub_145177040((void *)a1 + 8, v6);
    a1->f0x0_32 = a2;
    return;
}
