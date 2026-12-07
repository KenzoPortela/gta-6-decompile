#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528aaa0.h"

void sub_14528a840(struct s_14528a840_0 *a1, int32_t a2, uint32_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v5;
    uint64_t v2, v6, v7, v14, v15, v16, v23, v25, v26;
    struct s_144e2b9f0_0 *v3;
    v256_t v4;
    struct s_14528a840_33 *v8;
    struct s_14528a840_34 *v9;
    int32_t v10, v11, v13, v18;
    int64_t v12, v19, v21;
    void *v17;
    int16_t v20;
    struct s_14528a840_35 *v22;
    uint16_t v24;
    uint8_t local_bc[4];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = a5;
    v2 = a6;
    v3 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_14528aaa0(a1, (uint32_t)a2, a3, a4, local_b8, v1, v2) == 0) {
        return;
    }
    v4 = *(v256_u *)local_b8;
    v5 = a7;
    *(v256_u *)&local_88[16] = *(v256_u *)&local_b8[16];
    *(v256_u *)local_88 = v4;
    *(uint32_u *)&local_88[28] = (uint32_t)(a2 << 16) | 0x200;
    sub_144e2a370(v3, 1, local_88, 1, 0);
    if (v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (v6 != (uint64_t)sub_144da4a20) {
        v7 = ((fn_t)v6)(a1);
    } else {
        v7 = sub_144da4a20(a1);
    }
    v8 = *(ptr_u *)v7;
    v9 = (struct s_14528a840_34 *)sub_144da1090(v8, (uint32_t)a2, local_bc);
    v10 = v9->f0x4e_16 - (uint32_t)v9->f0x48_16;
    v11 = v10 + a2;
    if (v10 >= 1) {
        v12 = a2;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)v8->f0x1d8_32 * 96 + v8->f0x0_64 + (v12 << 1) + 48) != 0xffff) {
                sub_144da4e20(v8, (uint32_t)v12);
            }
            v12 = v12 + 1;
        } while (v12 < v11);
    }
    v13 = 0xffffffff;
    for (;;) {
        v14 = v8->f0x1b0_64;
        v15 = (int64_t)v13 << 2;
        v16 = v15 - ((uint64_t)v8->f0x1ac_32 << 2) + 4;
        v17 = (void *)(v14 + v15);
        do {
            if (v16 == 0) {
                return;
            }
            v17 = v17 + 4;
            v16 = v16 + 4;
            v18 = *(int16_u *)v17;
        } while (v18 < a2 || v11 <= v18);
        v19 = (uint64_t)v17 - v14;
        v13 = v19 >> 2;
        if ((uint32_t)((uint64_t)v19 >> 2) == -1) break;
        v20 = *(uint16_u *)(v14 + ((uint64_t)(uint32_t)((uint64_t)v19 >> 2) << 2) + 2);
        v21 = (uint32_t)v20;
        v22 = (struct s_14528a840_35 *)sub_144da1090(v8, (uint32_t)v20, local_bc);
        v23 = v22->f0x4e_16;
        v24 = v22->f0x48_16;
        if ((int32_t)((uint32_t)(v23 + v21) - v24) <= v20) continue;
        v25 = (int64_t)v20 + 24;
        v26 = v23 - v24;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)v8->f0x1d8_32 * 96 + v8->f0x0_64 + (v25 << 1)) != 0xffff) {
                sub_144da4e20(v8, (uint32_t)v21);
            }
            v25 = v25 + 1;
            v21 = (uint32_t)v21 + 1;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    return;
}
