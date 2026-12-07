#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140624be0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/system/system_1452e8ed0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_14631faf0::vf6()
{
    struct s_140518660_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140518660_33 *v3;
    uint64_t v4;
    uint8_t local_30[16];

    v1 = (struct s_140518660_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = (struct s_140518660_33 *)v1->f0x1c8_64;
            if (v3 != NULL) {
                v4 = this->f0xc_64;
                sub_140073530(((struct class_14670d520 *)(local_30)), v4, v4 >> 32);
                v5 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v3->f0xa84_32 << 5));
                v6 = v5 - (v2 + (uint32_t)sub_140624c50(v1));
                sub_1405186e0(((struct s_140014c20_0 *)(local_30)), v6);
            }
        }
    }
    return;
}

void sub_1405186e0(struct s_1405186e0_0 *a1, uint32_t a2)
{
    struct s_1405186e0_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1405186e0_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140518790(((struct s_14023cbc0_0 *)(v1)), a2);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140518790(struct s_140518790_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_140518790_33 *v2;
    float v3;
    uint64_t local_30;

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_30, a1->f0x9a8_32, 1, 0, 0, 0);
    if ((a1->f0x82_8 & 2) == 0) {
        return;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 112) == 0) {
        return;
    }
    v1 = a1->f0x43c_32;
    if (__builtin_expect(!!(v1 < 3 || v1 == 10), 0)) {
        return;
    }
    v2 = (struct s_140518790_33 *)local_30;
    if (v2 != NULL) {
        v3 = f32_min_x86(v2->f0x50_f32, (float)(int64_t)(uint64_t)a2 * 0.001f);
        if ((uint8_t)sub_140518890(v2->f0x68_64, v2->f0x344_32) != 0) {
            sub_140518880(a1, v3, 0, 1); return;
        }
        a1->f0x460_f32 = v3;
        a1->f0x464_f32 = v3;
        a1->f0x47c_f32 = v3;
    }
    return;
}

void sub_140518880(struct s_1405188b0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    sub_1405188b0(a1, a2, a3, a4); return;
}

int8_t sub_140518890(uint32_t a1, uint32_t a2)
{
    return (a2 != 0) | (uint8_t)((a1 >> 11) & 1);
}

void sub_1405188b0(struct s_1405188b0_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    int32_t v1;
    float v2, v4, v6, v7;
    uint32_t v3;
    uint64_t v5;
    uint32_t local_1c;

    local_1c = as_u32(a2);
    v1 = a1->f0x43c_32;
    if (__builtin_expect(!!(v1 == 10 || v1 < 3 || a1->f0x8_64 == 0), 0)) {
        return;
    }
    if ((((uint32_t)(v1 - 6) < 4) | a4) == 0) {
        if (__builtin_expect(!!(v1 == 5), 0)) {
            if (a3 == 0) {
                a1->f0x494_8 = a1->f0x494_8 | 0x40;
            } else {
                v2 = a1->f0x460_f32 - a2;
                if (!(0.2f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
                    a1->f0x494_8 = a1->f0x494_8 | 0x40;
                }
            }
        }
        a1->f0x464_f32 = a2;
        a1->f0x460_f32 = a2;
        a1->f0x47c_f32 = a2;
        a1->f0x4b_8 = a1->f0x4b_8 | 1;
    } else {
        sub_1452e8ed0(a1, &local_1c, 1.0f);
        if (__builtin_expect(!!(v1 == 8), 0)) {
            v3 = a1->f0xaf8_32;
            if (v3 != 0) {
                if (v3 == 4 || (a1->f0x497_8 & 0x10) != 0) {
                    return;
                }
                if (a1->f0xaec_32 != 1) {
                    return;
                }
                v4 = as_f32(local_1c);
                v5 = a1->f0xaf0_64 + 4;
                v6 = *(float_u *)v5;
                if (v6 != v4) {
                    *(float_u *)v5 = v4;
                    a1->f0xaf8_32 = 1;
                }
                return;
            }
        }
        a1->f0x495_8 = a1->f0x495_8 | 4;
        v7 = as_f32(local_1c);
        a1->f0x484_f32 = v7;
        if (a4 == 0 && v7 >= a1->f0x480_f32 + -1e-6f) {
            a1->f0x496_8 = a1->f0x496_8 | 0x40;
        }
    }
    return;
}
