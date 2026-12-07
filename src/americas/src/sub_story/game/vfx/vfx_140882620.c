#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140882620.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

struct s_140882620_0 *sub_140882620(struct s_140882620_0 *a1, struct s_140882620_1 *a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v13, v14, v15, v16, v20;
    int32_t v4, v17;
    struct s_140882620_32 *v5, *v6;
    uint32_t v8, v21;
    void *v9, *v22;
    struct s_140882620_33 *v18, *v19;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) == 0) {
            sub_144d9c130(v2);
        } else {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = (void *)v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = (void *)v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        }
    }
    sub_140194af0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    v10 = a2->f0x0_64;
    if ((((uint32_t)v10 != 0) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
        v11 = v10;
    } else {
        sub_1402a6c60(a1, (uint32_t)(v10 >> 32));
        v12 = a1->f0x8_64;
        v13 = a2->f0x8_64;
        memcpy(v12 == 1 ? 0 : v12 + (uint64_t)&a1->f0x8_64, v13 == 1 ? 0 : v13 + (uint64_t)a2 + 8, (uint64_t)a2->f0x4_32 << 2);
        v11 = a2->f0x0_64;
    }
    a1->f0x0_64 = v11;
    a2->f0x0_64 = 0;
    v14 = a1->f0x8_64;
    v15 = v14 + (uint64_t)&a1->f0x8_64;
    if (((v15 == 0) | (v14 == 1)) == 0) {
        v16 = *(uint64_u *)&g_149e4ff18;
        if (((v16 <= v15) & (v16 != 0) & (v16 + 0x1000000 > v15)) == 0) {
            sub_144d9c130(v15);
        } else {
            v17 = *(uint32_u *)&g_149e4ff10;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_149e4ff08;
                v19 = v18;
                v20 = ((uint64_t)(uint32_t)v17 << 3) + ((uint64_t)(uint32_t)v17 << 4);
                for (;;) {
                    if (v19->f0x0_64 == v15) {
                        v19->f0x10_8 = 0;
                        break;
                    }
                    if (v20 == 24) break;
                    v19 = (void *)v19 + 24;
                    v20 = v20 - 24;
                }
                if (v17 >= 1) {
                    v21 = v17 - 1;
                    v22 = (void *)v18 + (uint64_t)v21 * 24;
                    if (*(uint64_u *)v22 == v15) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v22 + 8);
                        *(uint32_u *)&g_149e4ff10 = v21;
                    }
                }
            }
        }
    }
    sub_140194af0((void *)a1 + 8);
    sub_145403670((void *)a1 + 8, (void *)a2 + 8);
    sub_140194af0((void *)a2 + 8);
    a2->f0x0_32 = 0;
    return a1;
}
