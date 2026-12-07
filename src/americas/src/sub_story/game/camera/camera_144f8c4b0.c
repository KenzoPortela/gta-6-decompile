#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa1f0.h"
#include "americas/src/sub_story/game/camera/camera_14275ff10.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"

int8_t sub_144f8c4b0(struct s_141ffa1f0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f8c5b0(&local_28);
    sub_144f8c540(&local_58);
    local_38 = local_28;
    if (__builtin_expect(!!((uint8_t)sub_144f8c510(a1, &local_38) == 0), 0)) {
        local_48 = local_58;
        v1 = sub_144f8c510(a1, &local_48);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_144f8c510(struct s_141ffa1f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1424), *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return sub_144f8c700(a1, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_144f8c540(void *a1)
{
    uint128_t v1;
    uint8_t local_20[16];

    if (__builtin_expect(!!(*(uint32_u *)&g_14ab56fa4 != 0), 0)) {
        sub_144da3570(local_20);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            v1 = *(uint128_t *)&g_14ab56fb0;
            *(uint128_t *)a1 = v1;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0), 1)) {
        sub_144f8c5b0(a1);
        return;
    }
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(a1);
        return;
    }
    v1 = *(uint128_t *)&g_14ab56f50;
    *(uint128_t *)a1 = v1;
    return;
}

void sub_144f8c5b0(void *a1)
{
    sub_144f8c5c0(a1); return;
}

uint64_t sub_144f8c5c0(void *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_144f8c620();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14ab56f20 != 1), 1)) {
            *(uint128_t *)a1 = *(uint128_t *)&g_14ab56f30;
            return (uint64_t)v1;
        }
        sub_145885500();
        v1 = (void *)sub_144f8c620();
        if (v1 == NULL) {
            *(uint128_t *)a1 = *(uint128_t *)&g_14ab56f30;
            return (uint64_t)v1;
        }
    }
    local_18 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_18, a1);
    return (uint64_t)v1;
}

void *sub_144f8c620(void)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_144f8c620_32 *v4;

    v1 = *(uint32_u *)&g_14ab56f20;
    if (v1 == 0) {
        return sub_144f8c6a0();
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = *(uint32_u *)&g_14ab56f24;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_144f8c6a0(void)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_144f8c6a0_32 *v2;
    bool v8, v9;

    v1 = *(uint32_u *)&g_14691d518;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

uint64_t sub_144f8c700(struct s_141ffa1f0_0 *a1, float a2)
{
    uint8_t v1, v3;
    void *v2;
    uint64_t v4, v6, v10, v12;
    uint32_t v5, v7;
    struct s_144f8c700_37 *v8;
    float v9, v11, v14;
    uint128_t v13;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v3 = v1;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(((uint8_t)v5 & 6) != 0), 1)) {
        v6 = 284;
        v7 = v5;
    } else {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint32_u *)v4;
            v3 = v8->f0x8_8;
        } else {
            v7 = v5;
        }
        v6 = (uint64_t)((v7 & 0x20) >> 5 << 7) + 156;
    }
    v9 = *(float_u *)(g_14a15e080 + v6);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v7 = *(uint32_u *)v4;
    }
    if (((uint8_t)v7 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        }
        if (((uint8_t)v7 & 0x20) == 0) {
            v10 = 164;
            v11 = v9 * *(float_u *)(g_14a15e080 + v10);
            v12 = ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)(a1,   &v13);
            v14 = f32_fma(v11, as_f32((uint32_t)v13), 25.0f);
            return (v12 & 0xffffffffffffff00) | (uint8_t)(v14 * v14 >= a2);
        }
    }
    v10 = 292;
    v11 = v9 * *(float_u *)(g_14a15e080 + v10);
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)(a1,   &v13);
    v14 = f32_fma(v11, as_f32((uint32_t)v13), 25.0f);
    return (v12 & 0xffffffffffffff00) | (uint8_t)(v14 * v14 >= a2);
}
