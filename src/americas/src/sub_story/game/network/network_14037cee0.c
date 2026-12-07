#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_1456b58a0.h"

void sub_14037cee0(struct s_14037cee0_0 *a1, struct s_14037cee0_1 *a2)
{
    uint64_t v1;
    float v2, v6, v7;
    struct s_14037cee0_32 *v3;
    uint128_t v4;
    struct s_14037cee0_33 *v5;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145225e00(a1, a2) == 0), 0)) {
        if (__builtin_expect(!!((a2->f0x214_8 & 0x20) != 0), 0)) {
            a2->f0x1e0_32 = 0x3e800000;
            v2 = 1.0f;
        } else {
            v3 = (struct s_14037cee0_32 *)VCALL(a2, 2)(a2);
            ((void (*)(FD_ANYARGS))sub_14037d1f0)((void *)a1 + 24, v3,   &v4);
            v5 = (struct s_14037cee0_33 *)sub_144ef4370(v3->f0x9c_32);
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0.0f;
                v7 = 1.0f;
            } else {
                v7 = as_f32(v5->f0x14c_32);
                v6 = as_f32((uint32_t)sub_14037d3c0(v5, v1 & 0xfffffffffffffff0));
            }
            a2->f0x1e0_f32 = v6 + *(float_u *)&g_14a943d0c;
            v2 = v7 * as_f32((uint32_t)v4);
        }
    } else {
        a2->f0x1e0_32 = 0;
        v2 = 0.0f;
    }
    a2->f0x1e4_32 = as_u32(v2);
    return;
}

int32_t sub_14037cfd0(struct s_14037cfd0_0 *a1, struct s_14037cfd0_1 *a2, struct s_14037cfd0_2 *a3, uint64_t a4)
{
    uint8_t v1, v4;
    struct s_14037cfd0_32 *v2;
    uint32_t v3, v6;
    struct s_14037cfd0_33 *v5;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = a3->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x14_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    a1->f0x18_64 = a4;
    return v6;
}

void sub_14037d060(uint32_t a1, uint8_t a2, void *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14037d080)(a1, a2,   &v1);
    *(float_u *)a3 = as_f32((uint32_t)v1) * *(float_u *)a3;
    return;
}

void sub_14037d080(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144f20050(a1);
    if (v1 == 0) {
        return;
    }
    sub_145225d60(v1 + 24, a2); return;
}

void sub_14037d0c0(uint32_t a1, void *a2)
{
    struct s_14037d0c0_32 *v1;
    uint8_t v2;
    float v3, v4;

    v1 = (struct s_14037d0c0_32 *)sub_144f20050(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1074_8;
        if (__builtin_expect(!!((v2 & 4) != 0 || (((v2 & 2) >> 1) & v2) != 0), 0)) {
            v3 = 1.0f - v1->f0x1050_f32;
            v4 = v3 * v3;
            *(float_u *)a2 = v4 * v4 * *(float_u *)a2;
        }
    }
    return;
}

void sub_14037d110(void *a1, uint32_t a2, struct s_14037d240_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_14037d240(&local_18, a2, a3) != 0), 0)) {
        *(float_u *)a4 = *(float_u *)a4 * 0.1f;
    }
    return;
}

int32_t sub_14037d150(struct s_14037d150_0 *a1, struct s_14037d150_1 *a2)
{
    struct s_14037d150_32 *v1;
    uint64_t v2;

    if ((a2->f0x214_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(a2->f0x50_32) != 0) {
        return 0;
    }
    v1 = (struct s_14037d150_32 *)sub_144ef3e20(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0 || (int32_t)a1->f0x50_32 > 5) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1->f0x8_64 & 0xfffffffffffffff0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140080e00(v1->f0x9c_32, a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
        v2 = sub_1456b58a0(a1, a2);
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return 0;
}

void sub_14037d1f0(struct s_14037d1f0_0 *a1, struct s_140080650_2 *a2)
{
    uint128_t v1;
    uint16_t local_1a;

    local_1a = 0;
    sub_140080650(&local_1a, a1->f0x30_64, a2);
    v1 = sub_144ef4340(a2);
    sub_145226250(a1->f0x1d8_32, __noarg, (uint8_t)local_1a, v1); return;
}

uint64_t sub_14037d240(void *a1, uint32_t a2, struct s_14037d240_2 *a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3;
    uint64_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[12];

    if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 != 3), 0)) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = a3->f0x9c_32;
    if (sub_144dd7510(v2) == 0) {
        local_68 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_68, local_48);
        local_78 = v1;
        sub_144dc3790(&local_78, local_58);
        v3 = *(float_u *)&local_48[8] - *(float_u *)&local_58[8];
        v4 = sub_14037d310(a2, a3->f0xa0_32, v3);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_14037d350)(v2, v3);
    }
    return 0;
}

int8_t sub_14037d310(uint64_t a1, uint32_t a2, float a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(!(2.0f > a3)), 0)) {
        if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0) {
            v1 = sub_144d9d7a0((uint16_t)a2, a2 >> 16);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

void sub_14037d350(uint32_t a1, uint128_t a2)
{
    struct s_14037d350_32 *v1;
    struct s_14037d350_33 *v2;

    if (1.75f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2))) {
        return;
    }
    v1 = (struct s_14037d350_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14a9b33c0;
        return;
    }
    return;
}
