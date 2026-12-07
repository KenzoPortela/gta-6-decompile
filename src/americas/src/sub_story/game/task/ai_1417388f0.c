#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417388f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be180.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

void sub_1417388f0(struct s_1417388f0_0 *a1, struct s_141738a00_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v7;
    struct s_1417388f0_32 *v3;
    struct s_1417388f0_33 *v4;
    struct s_140651480_0 *v5;
    struct s_140651480_0 *v6;
    uint8_t local_38[4];
    uint8_t local_34[12];

    if (a2 == NULL || a1 == NULL) {
        return;
    }
    v1 = sub_141738a00(a1, a2);
    v2 = a1->f0x9c_32;
    v3 = (struct s_1417388f0_32 *)sub_1450da490(v2);
    if (v3 == NULL || (v3->f0x12_8 & 0x20) == 0) {
        if ((uint32_t)v1 != 1) {
            return;
        }
        v4 = (struct s_1417388f0_33 *)sub_144db7b80(v2);
        if (v4 == NULL) {
            v5 = *(ptr_u *)&g_14ab56e30;
            *(uint8_t *)local_34 = 1;
            *(uint64_u *)&local_34[4] = 0x5ffffffff;
            sub_141738b50(v5, local_38, a1, a2, local_34);
        } else {
            v6 = *(ptr_u *)&g_14ab56e30;
            v7 = v4->f0x14_32;
            *(uint8_t *)local_34 = 1;
            *(uint64_u *)&local_34[4] = 0x5ffffffff;
            sub_141738b50(v6, local_38, a1, a2, local_34);
            if ((v7 & 0x8000800) != 0) {
                sub_142ff27a0(a1, 2, 0); return;
            }
        }
    } else {
        sub_1407393d0(v3, 2, (uint32_t)v1 == 1, 1);
        v3->f0x888_64 = (uint64_t)a2;
    }
    return;
}

int32_t sub_141738a00(struct s_141738a00_0 *a1, struct s_141738a00_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        return 79;
    }
    v1 = a2->f0x10_32;
    if (v1 == 0) {
        if (a1->f0x30_8 != 3) {
            return 1;
        }
        v2 = a1->f0x9c_32;
        v3 = (uint8_t)sub_144e71090(v2);
        if (v3 == 0) {
            if ((uint8_t)sub_144eb1320(v2) == 0) {
                if ((uint8_t)sub_144e23920(v2) == 0) {
                    return 1;
                }
                return sub_141738ad0(a1);
            }
        }
        v4 = sub_141738ad0(a1);
        if ((uint32_t)v4 != 1) {
            return v4;
        }
        if ((int8_t)a2->f0xc6_8 < 0) {
            return 1;
        }
        return (uint64_t)((uint32_t)v3 + 27);
    }
    if (v1 == 1) {
        return sub_141738ad0(a1);
    }
    if (v1 != 2) {
        return 79;
    }
    if (a1->f0x30_8 != 3) {
        return 3;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        return 1;
    }
    return 3;
}

int32_t sub_141738ad0(struct s_141738ad0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x30_8 != 3) {
        return 3;
    }
    if ((uint8_t)sub_14530eff0(a1, 4) == 0) {
        if ((uint8_t)sub_14303e220(a1) == 0) {
            return 13;
        }
    }
    if ((uint8_t)sub_140f64a00(a1->f0x9c_32, 4) != 0) {
        v1 = 13;
    } else {
        v1 = (uint8_t)sub_140fa2820(a1, 0xbf52a36b) != 0 ? (uint32_t)191 : 1;
    }
    return v1;
}

void sub_141738b50(struct class_1465a8b10 *a1, void *a2, struct s_141738b50_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v11, v14;
    struct s_141738b50_32 *v2;
    struct s_141738b50_34 *v3;
    uint64_t v5;
    void *v6;
    struct s_141738b50_35 *v7;
    struct s_141738b50_36 *v10;
    uint8_t v12;
    struct s_141738b50_33 *v13;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_141738b50_32 *)a5;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v3 = (struct s_141738b50_34 *)sub_140651480(a1, a3, 33, 0, v2->f0x0_8, v2->f0x8_32);
        if (v3 == NULL) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = v3->f0x70_64;
        v6 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(ptr_u *)v6 = a4;
            *(ptr_u *)(v6 + 8) = a3;
        }
        v3->f0x60_64 = (uint64_t)sub_1437bda20;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v7 = *(ptr_u *)&g_14ab5cff8;
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(uint32_u *)a2 = v4;
        return;
    }
    v9 = v2->f0x4_32;
    if (v9 == -1) {
        v10 = (struct s_141738b50_36 *)sub_1450da490(v1);
        sub_1407393d0(v10, 2, 1, 1);
        v10->f0x888_64 = (uint64_t)a4;
        v11 = v10->f0x10_32;
        if ((v11 >> 21) & 1) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v10->f0x10_32 = v11 | 0x200000;
        if ((v10->f0x28_64 | v10->f0x18_64) == 0) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        ((fn_t)v10->f0x30_64)((void *)v10 + 24, 21);
        v4 = 0x1ffff;
        *(uint32_u *)a2 = v4;
        return;
    }
    v12 = a3->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = (uint32_t)(((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_60 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_60[8] = a4;
    *(ptr_u *)&local_50[8] = (void *)sub_1438be9d0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(v9, local_50);
    v4 = 0x1ffff;
    *(uint32_u *)a2 = v4;
    return;
}
