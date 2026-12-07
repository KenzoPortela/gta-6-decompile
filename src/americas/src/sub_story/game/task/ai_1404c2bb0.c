#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

void sub_1404c2bb0(struct s_1404c2bb0_0 *a1, struct s_1404c2bb0_1 *a2)
{
    struct s_1404c2bb0_32 *v1;
    uint32_t v2, v5;
    struct s_1452cd0d0_0 *v3;
    struct s_1404c2bb0_33 *v4;
    uint128_t v6;
    float v7;
    struct s_1404c2bb0_34 *v8;

    a1->f0x58_32 = 0;
    v1 = (struct s_1404c2bb0_32 *)a1->f0x10_64;
    if (v1 != NULL && (v1->f0xc_8 & 0x40) != 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145451d40(v2, 87) != 0), 0)) {
        return;
    }
    v3 = (struct s_1452cd0d0_0 *)sub_145311f50(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1404c2bb0_33 *)sub_1404c2c70(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v5) == 0) {
        return;
    }
    v6 = sub_1404c2c90(v5);
    v7 = *(float_u *)&g_147c260cc;
    if (!(v7 > as_f32((uint32_t)v6))) {
        a1->f0x58_f32 = as_f32((uint32_t)v6) - v7;
        v8 = (struct s_1404c2bb0_34 *)a1->f0x28_64;
        if (v8 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc66ad4e6)   != 0), 0)) {
                v8->f0x8c_32 = (uint32_t)sub_1404c2dd0(a1->f0x58_32);
            }
        }
    }
    return;
}

void *sub_1404c2c70(struct s_1452cd0d0_0 *a1)
{
    struct s_1404c2c70_32 *v1;

    v1 = (struct s_1404c2c70_32 *)sub_1452cd0d0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

uint128_t sub_1404c2c90(uint32_t a1)
{
    struct s_1404c2c90_32 *v1;
    struct s_1404c2c90_33 *v2;
    uint32_t v3, v4;
    float v5, v8, v9, v11;
    struct s_1404c2c90_34 *v6;
    struct s_1404c2c90_35 *v7;
    uint64_t v10;

    v1 = (struct s_1404c2c90_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404c2c90_33 *)v1->f0x1078_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = v2->f0x178_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = as_f32((uint32_t)sub_1452da5b0(v3, v4));
        if (!(v5 > 0.0f)) {
            return 0;
        }
    } else {
        v5 = 100000000.0f;
    }
    v6 = (struct s_1404c2c90_34 *)sub_144da6540(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1404c2c90_35 *)v6->f0x1068_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x140_f32;
    if (!(v8 > 0.0f)) {
        return 0;
    }
    v9 = f32_min_x86(f32_min_x86(100000000.0f, v5), v8);
    v10 = sub_1404c2d80(a1, 20);
    if (__builtin_expect(!!((uint32_t)v10 != 0), 0)) {
        v11 = as_f32((uint32_t)sub_1452da5b0(v3, (uint32_t)v10));
    } else {
        v11 = 100000000.0f;
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & insert128(0x4cbebc20, as_u32(f32_min_x86(v9, v11)), 0, 32);
}

int32_t sub_1404c2d80(uint32_t a1, uint32_t a2)
{
    struct s_1404c2d80_32 *v1;
    void *v2;

    v1 = (struct s_1404c2d80_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1088_64;
        if (v2 != NULL) {
            return sub_1404c2dc0(v2 + 16, a2);
        }
    }
    return 0;
}

int32_t sub_1404c2dc0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2));
}

float sub_1404c2dd0(uint128_t a1)
{
    float v1;

    v1 = *(float_u *)&g_147c260d0;
    return as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a1))))) * (*(float_u *)&g_147c260d4 + -1.0f) / v1 + 1.0f;
}
