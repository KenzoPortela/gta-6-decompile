#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/scene/scene_14052f310.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"

void sub_14074f3f0(struct s_14074f400_0 *a1)
{
    uint64_t r8;

    sub_14074f400(a1, __noarg, r8); return;
}

void sub_14074f400(struct s_14074f400_0 *a1, uint64_t a2, uint64_t a3)
{
    float v1, v7;
    uint32_t v2, v5;
    void *v3;
    bool v4;
    struct s_14074f560_0 *v6;

    v1 = a1->f0x490_f32;
    v2 = a1->f0x478_32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (a1->f0x10a0_8 & 8) == 0;
    VCALL(&a1->f0x410_64, 4)((void *)a1 + 1040, v3, v4);
    if (__builtin_expect(!!(v4), 0)) {
        a1->f0x10a0_8 = a1->f0x10a0_8 | 8;
    }
    v5 = a1->f0x478_32;
    if ((v5 | v2) == 0) {
        return;
    }
    v6 = (struct s_14074f560_0 *)sub_14074f4f0(*(uint32_u *)(v3 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x490_f32;
    if ((v2 == 0) ^ (v5 == 0)) {
        sub_14074f670(v6, v7); return;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v1 - v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
        sub_14074f560(v6, v7); return;
    }
    return;
}

void *sub_14074f4f0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f2 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_14074f560(struct s_14074f560_0 *a1, uint128_t a2)
{
    uint64_t v1;
    struct s_14074f560_32 *v2;

    v1 = sub_14074f5e0(a1, a2);
    v2 = (struct s_14074f560_32 *)sub_145265e00(a1->f0x8_64);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140dd2c90(a1);
        if ((uint8_t)sub_144e2c670(0xc4deaee9) != 0) {
            sub_140424c20(a1);
        }
    }
    if ((uint8_t)sub_144e2dfb0(v2->f0x9c_32) == 0) {
        sub_140070790(a1, 1); return;
    }
    return;
}

int8_t sub_14074f5e0(struct s_14074f5e0_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x223_8;
    v2 = (uint8_t)sub_14074f610(v1, a2);
    a1->f0x223_8 = v2;
    return v1 != v2;
}

int32_t sub_14074f610(uint8_t a1, float a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(float_u *)(g_146173850 + ((uint64_t)(a1 == 0) << 2)) > a2), 0)) {
        v1 = 0;
    } else if (*(float_u *)(g_146173858 + ((uint64_t)(a1 > 1) << 2)) > a2) {
        v1 = 1;
    } else if (*(float_u *)(g_146173860 + ((uint64_t)(a1 > 2) << 2)) > a2) {
        v1 = 2;
    } else {
        v1 = 3;
    }
    return v1;
}

void sub_14074f670(struct s_14074f670_0 *a1, uint128_t a2)
{
    struct s_14074f670_32 *v1;

    sub_14074f5e0(a1, a2);
    v1 = (struct s_14074f670_32 *)sub_145265e00(a1->f0x8_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            sub_140dd2c90(a1);
            sub_140070790(a1, 0);
            if ((uint8_t)sub_144e2c670(0xc4deaee9) != 0) {
                sub_140424c20(a1); return;
            }
        }
    }
    return;
}
