#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1405e6010.h"
#include "americas/src/sub_story/game/peds/peds_140f49f50.h"
#include "americas/src/sub_story/game/peds/peds_140f49f90.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"

void sub_140f49c80(void)
{
    struct s_140f49c80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_140f49cf0(*(uint32_u *)(v7 + 3096), v7 + 560);
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}

void sub_140f49cf0(uint32_t a1, struct s_140f49cf0_1 *a2)
{
    void *v1, *v11;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v4, v7;
    struct s_140f49cf0_32 *v5;
    struct s_140f49cf0_33 *v8;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + v4);
        if (v5 == NULL || v5->f0x4_32 == 0) goto continue_b10;
        v6 = v5->f0x70_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b10;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b10;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b10;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b10;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_140f49db0(v11 + (uint32_t)v7 * v8->f0x8_32, a1, v5);
        }
    continue_b10:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_140f49db0(struct s_140f49db0_0 *a1, uint32_t a2, struct s_140f49db0_2 *a3)
{
    uint32_t v1, v14, v20;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v22;
    void *v8, *v15, *v21;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        a3->f0x4_32 = 0;
        return;
    }
    v2 = a3->f0x68_64;
    v3 = (a2 ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ ((uint64_t)a1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = (void *)a3->f0x8_64;
    v9 = (uint64_t)v1 << 2;
    for (;;) {
        v10 = (uint32_t)sub_144fd0820(*(uint32_u *)v8);
        v11 = (v7 ^ v10) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        local_60 = v13;
        sub_140f49f90(&g_147129070, local_58, &local_60);
        v14 = *(uint32_u *)&local_58[12];
        v15 = *(ptr_u *)local_58;
        v16 = v14 & 0xf;
        v17 = v14 >> 4;
        if (*(uint8_t *)&local_58[16] != 1) {
            sub_1405e6010(v15 + v17 * 400 + v16 * 24 + 24, a1->f0xc8_32, a3->f0x7a_8, a3->f0x7b_8);
        } else {
            v18 = (uint64_t)v15 + v17 * 400 + v16 * 24;
            *(uint64_u *)(v18 + 16) = v13;
            sub_140f49f50(v18 + 24, v8, a3->f0x7a_8, a3->f0x7b_8, a2, 0xbf800000, 500);
        }
        v8 = v8 + 4;
        v19 = v9 - 4;
        if (v9 != 4) goto continue_140f49edd;
        v20 = a3->f0x4_32;
        if (v20 == 0) break;
        v21 = (void *)a3->f0x8_64;
        v22 = (uint64_t)v20 << 2;
        for (;;) {
            sub_144e3af50(v21);
            if (v22 == 4) {
                a3->f0x4_32 = 0;
                return;
            }
            v21 = v21 + 4;
            v22 = v22 - 4;
        }
    continue_140f49edd:
        v9 = v19;
    }
    a3->f0x4_32 = 0;
    return;
}
