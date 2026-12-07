#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b927c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t class_146522510::sub_145b927c0()
{
    struct s_145b927c0_32 *v1;
    struct s_145b927c0_33 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v10, v12;
    float v7, v8, v13;
    uint64_t v9, v11;
    uint32_t v14;
    uint128_t local_58;

    if (this->f0x10_64 == 0 || this->f0x950_64 == 0) {
        return 0;
    }
    v1 = (struct s_145b927c0_32 *)this->sub_145b929d0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145b927c0_33 *)this->f0x10_64;
    v3 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v2 = (struct s_145b927c0_33 *)this->f0x10_64;
        v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    v9 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v9 == 0) {
        v10 = v4;
    } else {
        v10 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v9))))), v2, &local_58, 2, 0);
        v2 = (struct s_145b927c0_33 *)this->f0x10_64;
    }
    v11 = sub_145b92930(v2, v1, v4);
    v12 = sub_145b92a50(v2, v1, (uint32_t)v11);
    v13 = f32_fma(as_f32((uint32_t)v10) - as_f32((uint32_t)v12), v1->f0x18_f32, as_f32((uint32_t)v4));
    v14 = (uint32_t)v11 + ((uint32_t)v11 < (uint32_t)sub_145b92930(v2, v1, v13));
    return v14;
}

int32_t sub_145b92930(struct s_145b92930_0 *a1, void *a2, float a3)
{
    struct s_145b92930_32 *v1;
    uint8_t v2;
    bool v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145b92930_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint8_t)sub_144f14c70(v1->f0x14_32, 1);
    v3 = v2 == 0;
    if (*(float_u *)(v3 ? (uint64_t)a2 : (uint64_t)a2 + 12) > a3) {
        v4 = 1;
    } else if (*(float_u *)(v2 != 0 ? (uint64_t)a2 + 16 : (uint64_t)a2 + 4) > a3) {
        v4 = 2;
    } else if (!(*(float_u *)(v3 ? (uint64_t)a2 + 8 : (uint64_t)a2 + 20) > a3)) {
        v4 = 4;
    } else {
        v4 = 3;
    }
    return v4;
}

void *class_146522510::sub_145b929d0()
{
    struct s_145b929d0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_145b929d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (this->f0x950_64 == 0) {
        return NULL;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x6d7d619c);
    v4 = this->f0x950_64;
    if (v3 == 0x20cda4a9) {
        return (void *)(v4 + 516);
    }
    if (v3 != 0x2e90c5d5) {
        return (void *)(v4 + 488);
    }
    return (void *)(v4 + 544);
}

float sub_145b92a50(struct s_145b92a50_0 *a1, void *a2, uint32_t a3)
{
    struct s_145b92a50_32 *v1;
    uint64_t v2, v4, v5, v6;
    bool v3;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = (struct s_145b92a50_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = sub_144f14c70(v1->f0x14_32, 1);
    if (__builtin_expect(!!(a3 != 2), 0)) {
        if (a3 == 1) {
            return 0.0f;
        }
        if (a3 != 3) {
            v3 = (uint8_t)v2 == 0;
            v4 = 8;
            v5 = 20;
        } else {
            v3 = (uint8_t)v2 == 0;
            v4 = 4;
            v5 = 16;
        }
        v6 = v3 ? v4 : v5;
    } else {
        v6 = (uint8_t)v2 == 0 ? (uint64_t)0 : 12;
    }
    return *(float_u *)(((char *)(a2)) + v6);
}
