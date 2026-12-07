#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14146d650(uint32_t a1, void *a2, struct s_14146d650_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct s_14146d650_33 *v5;
    uint64_t v6;
    struct s_14146d7d0_0 *v7, *v8;
    uint8_t local_58[24];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct s_14146d650_33 *)sub_1451e6790(a1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(&g_14ab767a8, 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        a3->f0x10_64 = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)a3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)a4 = 0xffffffff00000000;
        *(uint64_u *)v4 = 0;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)v2 = 0;
        v6 = 0;
    } else {
        *(uint64_u *)a2 = sub_14146d7d0(v5->f0x10_64);
        sub_14146d8a0(v5->f0x10_64, local_58);
        a3->f0x10_64 = *(uint64_u *)&local_58[16];
        *(uint128_u *)a3 = *(uint128_u *)local_58;
        sub_14146d870(v5->f0x10_64, local_58);
        *(uint64_u *)a4 = *(uint64_u *)local_58;
        v7 = (struct s_14146d7d0_0 *)v5->f0x10_64;
        sub_14146d840(v7, local_58);
        *(uint64_u *)v4 = *(uint64_u *)local_58;
        *(uint64_u *)v3 = sub_14146d810(v7);
        v8 = (struct s_14146d7d0_0 *)v5->f0x10_64;
        *(uint32_u *)v2 = (uint32_t)sub_14146d7f0(v8);
        v6 = sub_14146d8f0(v8);
    }
    *(uint64_u *)v1 = v6;
    return;
}

void *sub_14146d7d0(struct s_14146d7d0_0 *a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x370_32;
        if (v1 != 0) {
            return *(ptr_u *)((void *)a1 + (int64_t)v1 * 88 - 80);
        }
    }
    return NULL;
}

float sub_14146d7f0(struct s_14146d7f0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x370_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)((void *)a1 + (int64_t)v2 * 88 - 36);
        }
    }
    return as_f32(v1);
}

uint64_t sub_14146d810(struct s_14146d810_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x370_32;
        if (v1 != 0) {
            return sub_1413d7da0(*(uint32_u *)((void *)a1 + (int64_t)v1 * 88 - 4));
        }
    }
    return 0;
}

void sub_14146d840(struct s_14146d840_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x370_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)((void *)a1 + (int64_t)v1 * 88 - 16);
            *(uint64_u *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return;
}

void sub_14146d870(struct s_14146d870_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x370_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)((void *)a1 + (int64_t)v1 * 88 - 24);
            *(uint64_u *)a2 = v2;
            return;
        }
    }
    v2 = 0xffffffff00000000;
    *(uint64_u *)a2 = v2;
    return;
}

void sub_14146d8a0(struct s_14146d8a0_0 *a1, struct s_14146d8a0_1 *a2)
{
    struct s_14146d8a0_32 *v1;
    int32_t v2;

    if (a1 == NULL) {
        sub_145541130();
        v1 = (struct s_14146d8a0_32 *)&g_14ab767a0;
    } else {
        v2 = a1->f0x370_32;
        if (v2 == 0) {
            sub_145541130();
            v1 = (struct s_14146d8a0_32 *)&g_14ab767a0;
        } else {
            v1 = (void *)a1 + (int64_t)v2 * 88 - 64;
        }
    }
    a2->f0x10_64 = v1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)v1;
    return;
}

uint64_t sub_14146d8f0(struct s_14146d8f0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4, v7, v8, v11, v13, v14, v15, v16;
    void *v5, *v9, *v12;
    uint128_t v6, v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9b1a88;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)((void *)a1 + (int64_t)v1 * 88 - 32);
    v5 = *(ptr_u *)&g_14a9b1a90;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & v3;
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v4) goto continue_14146d97d;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 != -1), 0)) {
                    return *(uint64_u *)(v5 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                }
                return 0;
            continue_14146d97d:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 0;
        }
        v7 = v8 + 1;
    }
}
