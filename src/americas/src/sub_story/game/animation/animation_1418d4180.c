#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d4180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/animation/animation_14286cc50.h"
#include "americas/src/sub_story/game/animation/animation_14286ccb0.h"
#include "americas/src/sub_story/game/task/ai_142cf8200.h"
#include "americas/src/sub_story/game/task/ai_142cf8340.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418d4180(void *a1, struct s_1418d4180_1 *a2)
{
    struct s_1418d4180_32 *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1->f0x44_8 == 1) {
        v2 = (uint32_t)sub_14141a390(a2, 0);
        v3 = *(ptr_u *)a1;
    } else {
        if ((a2->f0x2ac_8 & 0x10) != 0) {
            return;
        }
        v3 = v1;
        v2 = 0;
    }
    sub_1418d41e0(v3, v2);
    if (v1->f0x45_8 != 1) {
        return;
    }
    sub_1418d4290(v1, a2); return;
}

void sub_1418d41e0(struct s_1418d41e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1418d41e0_32 *v2;
    void *v5;
    struct s_14532e230_0 *v6;
    struct s_1418d43e0_0 *v7;
    uint8_t local_1a[2];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        sub_145302b30(local_1a, 1);
        v7 = (struct s_1418d43e0_0 *)sub_14532e230(v6);
        if (v7 != NULL) {
            sub_1418d43e0(v7, a1, a2);
        }
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    }
    return;
}

void sub_1418d4290(struct s_1418d4290_0 *a1, struct s_14286ccb0_2 *a2)
{
    struct s_1418d4290_32 *v1;
    void *v2, *v7, *v10;
    uint32_t v3, v5, v6, v8, v11;
    struct s_1418d4290_33 *v4;
    struct s_1418d4290_34 *v9;
    uint8_t local_40[15];

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x9_8 & 0x18) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v2 + 156)) != 0) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156);
    if ((uint8_t)sub_144da28f0(v8) == 0) {
        return;
    }
    v9 = (struct s_1418d4290_34 *)sub_144da6540(v8);
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10e8_64;
        if (v10 != NULL) {
            *(uint32_u *)local_40 = 0x1ffff;
            *(uint64_u *)&local_40[4] = 0;
            *(uint16_u *)&local_40[12] = 0;
            *(uint8_t *)&local_40[14] = 1;
            sub_14286ccb0(local_40, v2, a2);
            v11 = a1->f0x8_16;
            *(uint8_t *)&local_40[12] = (uint8_t)(v11 >> 11) & 1;
            *(uint8_t *)&local_40[13] = (uint8_t)(v11 >> 12) & 1;
            if ((uint8_t)sub_14014e6e0(local_40, 0) != 0) {
                sub_14286cc50(v10, local_40);
            }
        }
    }
    return;
}

void sub_1418d43e0(struct s_1418d43e0_0 *a1, struct s_1418d43e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v10, v11, v15, v16, v19, v22;
    struct s_1418d43e0_33 *v2;
    void *v5, *v12, *v14, *v21;
    uint64_t v6, v8, v18, v20;
    struct s_1418d43e0_34 *v9;
    uint8_t v13;
    struct s_142cf8cf0_0 *v17;
    struct s_142cf8d50_0 *v23;
    uint8_t local_8a[2];
    uint8_t local_88[52];
    uint8_t local_48[12];

    sub_145302b30(local_8a, 1);
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a1->f0x12d8_64 = a1->f0x12d8_64 & 0xfffffbfffffffff7;
    v7 = a1->f0x68_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (void *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
    if (v12 == NULL) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    if ((a2->f0x1c_32 & 0x10) != 0 || *(uint8_t *)(v12 + 48) != 3) {
        sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
        return;
    }
    *(uint128_t *)local_88 = *(uint128_u *)((void *)a2 + 12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_88[16] = a2->f0x1c_64;
        if (v13 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_88[16] = a2->f0x1c_64;
    }
    v14 = v5 + v6;
    *(uint32_u *)&local_88[24] = a2->f0x24_32;
    *(uint128_u *)&local_88[28] = *(uint128_u *)((void *)a2 + 40);
    *(uint64_u *)&local_88[44] = a2->f0x38_64;
    v15 = a2->f0x40_32;
    v16 = v15 * 9;
    *(uint32_u *)local_88 = v15;
    *(uint32_u *)&local_88[4] = v15 == 0 ? v15 : ((v16 >> 11) ^ v16) * 0x8001;
    if (a3 == 0) {
        sub_1404073c0(v14, v12, local_88);
    } else {
        *(uint32_u *)&local_48[8] = 0;
        *(uint64_u *)local_48 = 0;
        sub_1404073e0(v14, v12, local_88, local_48, 0);
        v17 = (struct s_142cf8cf0_0 *)sub_144f013e0(*(uint32_u *)(v12 + 156));
        if (v17 != NULL) {
            sub_142cf8cf0(v17, v14, local_48, a3);
        }
    }
    v18 = sub_144f3ad40(a1);
    v19 = a2->f0x20_32;
    if (((uint8_t)(a2->f0x1c_32 | v19) & 1) != 0) {
        if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) == 0) {
            sub_142cf8200(a1->f0x0_32, a1->f0x68_32, (uint8_t)v18);
            goto L_b23;
        }
    }
    if (((uint8_t)v19 & 0x40) != 0) {
        if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) == 0) {
            v20 = a1->f0x12d8_64;
            a1->f0x12d8_64 = (uint8_t)v18 == 0 ? (v20 & 0xfffffbfffffffff7) | 8 : v20 | 0x40000000008;
        }
    }
L_b23:
    v21 = v14 + 156;
    v22 = *(uint32_u *)v21;
    if ((uint8_t)sub_1452cbad0(v22) != 0) {
        sub_140dd3000(v22, 26);
        v23 = (struct s_142cf8d50_0 *)sub_144f013e0(*(uint32_u *)v21);
        if (v23 != NULL) {
            sub_142cf8d50(v23, local_88);
        }
    }
    sub_140133500(*(uint8_t *)local_8a, *(uint8_t *)&local_8a[1]);
    return;
}
