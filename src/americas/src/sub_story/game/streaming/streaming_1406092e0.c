#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"

void sub_1406092e0(struct s_140609360_0 *a1, struct s_1406092e0_1 *a2, uint128_t a3)
{
    sub_140609360(a1, a2, a3, (void *)a1 + 2064);
    sub_1406097c0(a1, a2->f0x18_64, a3, (void *)a1 + 2080);
    sub_140609580(a1, a2->f0x18_64, a3, (void *)a1 + 2096);
    sub_1406096a0(a1, a2->f0x18_64, a3, (void *)a1 + 2112); return;
}

void sub_140609360(struct s_140609360_0 *a1, struct s_140609360_1 *a2, uint128_t a3, struct s_140070240_0 *a4)
{
    struct s_144e3f530_1 *v1;
    float v2;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[64];

    sub_140609410(a1, a2->f0x18_64, a3, a4);
    v1 = (struct s_144e3f530_1 *)class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56));
    sub_144e3f530(local_58, v1, a2->f0x18_64);
    local_5c = 0;
    sub_140070240(a4, local_58, 0xfa019324, &local_5c);
    v2 = as_f32(local_5c);
    local_60 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    sub_140609530(a4, local_58, 0xfa019324, &local_60);
    sub_144e3f340(local_58);
    return;
}

void sub_140609410(struct s_140609410_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    struct s_140070240_1 *v1, *v4;
    struct s_140609410_33 *v2;
    float v3;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140070240(a4, a1->f0x6b8_64, 0xfa019324, &local_94);
    if ((uint8_t)sub_140070240(a4, local_88, 0xfa019324, &local_90) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140070240_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_140609410_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            v4 = (struct s_140070240_1 *)v2->f0x840_64;
            sub_140070240(a4, v4, 0xfa019324, &local_98);
            v3 = as_f32(local_98);
        }
    } else {
        sub_140070240(a4, v1, 0xfa019324, &local_98);
        v3 = as_f32(local_98);
    }
    local_8c = as_u32(f32_fma(as_f32(local_94) - v3, a3, as_f32(local_90)));
    sub_140609530(a4, local_88, 0xfa019324, &local_8c);
    sub_144e3f340(local_88);
    return;
}

void sub_140609530(struct s_140609530_0 *a1, struct s_140609530_1 *a2, uint32_t a3, void *a4)
{
    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, 0x2deefadd, a3) != 0) {
        *(uint32_u *)(a2->f0x0_64 + ((uint64_t)a1->f0x8_16 << 2)) = *(uint32_u *)a4;
    }
    return;
}

void sub_140609580(struct s_140609580_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    struct s_140070240_1 *v1, *v4;
    struct s_140609580_33 *v2;
    float v3;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140070240(a4, a1->f0x6b8_64, 0x54e7ca64, &local_94);
    if ((uint8_t)sub_140070240(a4, local_88, 0x54e7ca64, &local_90) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140070240_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_140609580_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            v4 = (struct s_140070240_1 *)v2->f0x840_64;
            sub_140070240(a4, v4, 0x54e7ca64, &local_98);
            v3 = as_f32(local_98);
        }
    } else {
        sub_140070240(a4, v1, 0x54e7ca64, &local_98);
        v3 = as_f32(local_98);
    }
    local_8c = as_u32(f32_fma(as_f32(local_94) - v3, a3, as_f32(local_90)));
    sub_140609530(a4, local_88, 0x54e7ca64, &local_8c);
    sub_144e3f340(local_88);
    return;
}

void sub_1406096a0(struct s_1406096a0_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    struct s_140070240_1 *v1, *v4;
    struct s_1406096a0_33 *v2;
    float v3;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140070240(a4, a1->f0x6b8_64, 0x3990866c, &local_94);
    if ((uint8_t)sub_140070240(a4, local_88, 0x3990866c, &local_90) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140070240_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_1406096a0_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            v4 = (struct s_140070240_1 *)v2->f0x840_64;
            sub_140070240(a4, v4, 0x3990866c, &local_98);
            v3 = as_f32(local_98);
        }
    } else {
        sub_140070240(a4, v1, 0x3990866c, &local_98);
        v3 = as_f32(local_98);
    }
    local_8c = as_u32(f32_fma(as_f32(local_94) - v3, a3, as_f32(local_90)));
    sub_140609530(a4, local_88, 0x3990866c, &local_8c);
    sub_144e3f340(local_88);
    return;
}

void sub_1406097c0(struct s_1406097c0_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4)
{
    struct s_140069930_1 *v1;
    struct s_1406097c0_33 *v2;
    uint128_t v3, v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    local_a8 = 0;
    local_b8 = 0;
    local_c8 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140069930(a4, a1->f0x6b8_64, 0xf5c3a5b6, 0xaf3a3cc4, &local_b8);
    if ((uint8_t)sub_140069930(a4, local_88, 0xf5c3a5b6, 0xaf3a3cc4, &local_a8) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140069930_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_1406097c0_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b3;
        }
        v1 = (struct s_140069930_1 *)v2->f0x840_64;
    }
    sub_140069930(a4, v1, 0xf5c3a5b6, 0xaf3a3cc4, &local_c8);
    v3 = local_c8;
L_b3:
    v4 = (uint128_t)as_u32(a3);
    local_98 = v_fmuladd32x4(v_fsub32x4(local_b8, v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_a8);
    sub_140609920(a4, local_88, 0xf5c3a5b6, 0xaf3a3cc4, &local_98);
    sub_144e3f340(local_88);
    return;
}
