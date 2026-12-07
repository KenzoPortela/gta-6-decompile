#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098c60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_142098c60(struct s_142098c60_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v25;
    struct s_142098c60_33 *v4;
    struct s_142098c60_0 *v5, *v9;
    struct s_142098c60_34 *v10;
    uint32_t v13;
    bool v20;
    void *v23, *v24;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = *(uint64_u *)&g_14abce178;
    local_48 = (uint64_t)a1;
    if (v1 <= (uint64_t)a1 && v1 + 0x1fffff >= (uint64_t)a1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_48 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_48 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct s_142098c60_0 *)local_48;
        }
    }
    v4 = *(ptr_u *)((a1 != NULL ? (uint64_t)&a1->f0x8_64 : (uint64_t)a1) + 8);
    if (v4 != NULL) {
        v5 = (struct s_142098c60_0 *)v4->f0x28_64;
        v6 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)local_40 = v5;
        if (((v6 + 0x1fffff >= (uint64_t)v5) & (v6 <= (uint64_t)v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)local_40 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)local_40 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v5 = *(ptr_u *)local_40;
            }
        }
        v9 = v5 == NULL ? v5 : (void *)v5 + 8;
    } else {
        v9 = (void *)a1 + 8;
    }
    v10 = (struct s_142098c60_34 *)v9->f0x18_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint64_t)v10->f0x10_32 << 32;
    }
    v12 = v9->f0x14_32 | v9->f0x10_32 | v11;
    v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 696);
    if (a2 == 0) {
        v14 = v9->f0x20_64;
        *(uint32_u *)local_40 = 1;
        *(uint128_u *)&local_40[16] = 0;
        *(uint64_u *)&local_40[8] = v12;
        sub_142098e80(local_40, v14);
        v15 = ((fn_t)*(uint64_u *)&g_146c32278)(v13, local_40);
        v16 = *(uint64_u *)&local_40[16];
        v17 = (uint32_t)v15;
        if (v16 == 0) {
            return (uint32_t)v17;
        }
        sub_141626580(v16);
        v18 = *(uint64_u *)&local_40[16];
        if (v18 == 0) {
            return (uint32_t)v17;
        }
    } else {
        v19 = v9->f0x20_64;
        *(uint32_u *)local_40 = 1;
        *(uint64_u *)&local_40[8] = v12;
        v20 = v19 != 0;
        v21 = (uint64_t)v20 + 1;
        *(uint64_u *)&local_40[24] = v21;
        v22 = (uint32_t)v21 << 3;
        v23 = (void *)sub_144f97130(v22);
        *(ptr_u *)&local_40[16] = v23;
        if (v20) {
            *(uint64_u *)v23 = v19;
            v24 = v23 + 8;
        } else {
            v24 = v23;
        }
        *(uint64_u *)v24 = a2;
        sub_1400709b0(v23, v22);
        v17 = ((fn_t)*(uint64_u *)&g_146c32278)(v13, local_40);
        v25 = *(uint64_u *)&local_40[16];
        if (v25 == 0) {
            return v17;
        }
        v17 = (uint32_t)v17;
        sub_141626580(v25);
        v18 = *(uint64_u *)&local_40[16];
        if (v18 == 0) {
            return v17;
        }
    }
    sub_144d9c130(v18);
    return (uint32_t)v17;
}

void sub_142098e80(struct s_142098e80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_141626580(v1);
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint128_u *)&a1->f0x10_64 = 0;
    }
    if (a2 == 0) {
        return;
    }
    a1->f0x18_64 = 1;
    v3 = (void *)sub_144f97130(8);
    a1->f0x10_64 = (uint64_t)v3;
    *(uint64_u *)v3 = a2;
    sub_1400709b0(v3, 8); return;
}
