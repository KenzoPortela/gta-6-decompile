#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd4470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/task/ai_142cd43e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

uint64_t sub_142cd4470(struct s_142cd4470_0 *a1, struct s_142cd4470_1 *a2)
{
    uint32_t v1, v4, v5, v7, v11, v13, v14, v15, v16;
    struct s_142cd4600_0 *v2;
    struct s_142cd4470_33 *v3;
    struct s_142cd4470_34 *v6;
    uint64_t v8;
    struct s_142cd4470_36 *v9;
    uint8_t v10;
    struct s_142cd4470_37 *v12;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cd4600_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cd4470_34 *)VCALL(a1, 21)(a1);
    if (v2 != NULL && v6 != NULL) {
        v7 = a1->f0x8_32;
        if (v7 != -1) {
            v8 = sub_142cd4600(v2, v6, v7, a1->f0xc_32, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) ^ 1);
            if ((uint8_t)v8 != 0) {
                v6 = (struct s_142cd4470_34 *)v8;
            } else {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v6->f0x30_8;
                v11 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                v13 = a1->f0xc_32;
                v14 = (uint32_t)(((uint64_t)v6 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2));
                v16 = a1->f0x8_32;
                *(uint32_u *)local_48 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                *(uint32_u *)&local_48[4] = (((uint32_t)v10 & 0x1f) << 17) | v14 | ((v15 << 5) & 0xffc00000);
                *(uint32_u *)&local_48[8] = v13;
                *(ptr_u *)local_38 = local_48;
                *(uint32_u *)&local_48[12] = v16;
                *(ptr_u *)&local_38[8] = (void *)sub_142cd46a0;
                *(ptr_u *)&local_38[16] = (void *)sub_142467190;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v6 = (struct s_142cd4470_34 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return (uint64_t)v6;
}

uint64_t class_1463604d0::vf21(struct s_14004dc20_0 *a2)
{
    return ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
}

int32_t sub_142cd4600(struct s_142cd4600_0 *a1, struct s_1419ebf10_1 *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_14112c960_0 *v2;
    uint32_t v3;
    struct s_1419ebf10_0 *v4;

    v1 = a5;
    if (((a3 == -1) | ((a2 == NULL) | (a1 == NULL))) == 0) {
        v2 = (struct s_14112c960_0 *)sub_144f3aef0(a1->f0x9c_32);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_1419ebf10_0 *)sub_14112c960(v2, v1);
        if (v4 != NULL) {
            sub_1419ebf10(v4, a2, a3, 15.0f, a4, 0, 1);
            return v3;
        }
    }
    return 0;
}

int32_t sub_142cd46a0(struct s_142cd46a0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v12, v13;
    uint64_t v2;
    struct s_1419ebf10_1 *v3;
    struct s_142cd46a0_32 *v4;
    uint128_t v7;
    struct s_142cd4600_0 *v10;
    struct s_142cd46a0_33 *v11;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1419ebf10_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x8_32;
    v8 = a1->f0xc_32;
    v9 = a1->f0x0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_142cd4600_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    return sub_142cd4600(v10, v3, v8, v7, 1);
}
