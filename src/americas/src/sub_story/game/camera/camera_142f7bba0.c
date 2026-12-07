#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7bba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142f7bdc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_142f7bba0(struct s_142f7bba0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v11;
    uint32_t v5, v8, v9, v14;
    struct s_142f7bba0_32 *v6;
    struct s_142f7bba0_33 *v7;
    uint8_t v10;
    uint64_t v12, v13, v15;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[68];
    uint8_t local_60[25];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    if (a2 != 0x973de809) {
        v5 = a2;
        if (a2 == 0) {
            return;
        }
        if (a2 != 0x74a70540) {
            if (a3 != 0) goto L_b9;
            sub_142f7bdc0(a1, v5); return;
        }
    }
    if (a3 == 0) {
        v5 = 0x74a70540;
        sub_142f7bdc0(a1, v5); return;
    }
    if ((uint8_t)sub_142f7bd90(a1->f0x9c_32) != 0) {
        v5 = 0x74a70540;
        sub_142f7bdc0(a1, v5); return;
    }
    v6 = (struct s_142f7bba0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v6 != NULL) {
        v6->f0xe66_8 = v6->f0xe66_8 | 0x20;
    }
    a4 = (uint32_t)a4;
    v5 = 0x74a70540;
L_b9:
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_a8[8] = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    *(uint32_u *)&local_a8[12] = 0x1ffff;
    *(uint32_u *)&local_a8[48] = 0xffff;
    *(uint128_u *)&local_a8[52] = 0;
    *(uint128_u *)local_60 = 0;
    *(uint16_u *)&local_60[16] = 1;
    *(uint32_u *)&local_60[20] = 0;
    *(uint8_t *)&local_60[24] = 0;
    *(uint8_t *)&local_60[23] = a4;
    v9 = *(uint32_u *)&g_147f02634;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v4;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)v3;
    if (v9 == 0) {
        v10 = 1;
    } else {
        v11 = *(ptr_u *)&g_147f02638;
        v12 = ((uint64_t)v9 << 2) - 4;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(v11 + v13);
            if (v14 == v5) break;
            if (v12 != v13) {
                v13 = v13 + 4;
            } else {
                break;
            }
        }
        v10 = v14 != v5;
    }
    v15 = *(uint64_u *)&g_14ab56d70;
    *(uint8_t *)&local_60[18] = v10;
    *(uint8_t *)&local_60[19] = 0;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = *(v256_u *)v1;
    *(v256_u *)local_108 = *(v256_u *)v2;
    sub_1427ad520(v15, local_a8, v5, local_108, local_e8, local_c8);
    sub_140155cf0(local_60);
    return;
}

int8_t sub_142f7bd90(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_1450a16e0(a1);
    if (v1 != 0) {
        v2 = sub_1402255d0(v1, 0x8f5a68ff);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
