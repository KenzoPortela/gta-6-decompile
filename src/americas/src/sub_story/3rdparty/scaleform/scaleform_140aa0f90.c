#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145ebe2b0.h"

void sub_140aa0f90(struct s_140aa0fc0_0 *a1)
{
    sub_140aa0fc0(a1, (int64_t)*(int32_u *)&g_14a210d14 * 73296 + 5521381744); return;
}

void sub_140aa0fc0(struct s_140aa0fc0_0 *a1, struct s_140aa0fc0_1 *a2)
{
    uint32_t v1, v2, v3, v7, v8, v9, v11;
    struct s_140aa0fc0_33 *v4;
    uint128_t v5, v6;
    uint64_t v10, v12;
    uint8_t v13;

    v1 = a2->f0x128_32;
    v2 = a2->f0xdc_32;
    v3 = a2->f0x90_32;
    v4 = *(ptr_u *)&g_14765a008;
    a1->f0x4_32 = v3;
    a1->f0x0_32 = a2->f0x44_32;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v1;
    a1->f0x10_64 = a2->f0x54_64;
    v5 = v_sitof32x4(v_zext16to32x4((uint64_t)v4->f0x38_32));
    a1->f0x18_64 = v_fmul32x4((uint128_t)a2->f0x64_64, u128(0x3a72b9d63a088889, 0x3a72b9d63a088889));
    a1->f0x20_64 = v_sitof32x4((uint128_t)a2->f0x70_64);
    v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    a1->f0x28_64 = v_fmul32x4((uint128_t)a2->f0x78_64, v6);
    a1->f0x30_64 = v_sitof32x4((uint128_t)a2->f0x80_64);
    a1->f0x38_64 = v_fmul32x4((uint128_t)a2->f0x88_64, v6);
    a1->f0x40_64 = a2->f0xa0_64;
    a1->f0x48_64 = v_fmul32x4((uint128_t)a2->f0xb0_64, u128(0x3a72b9d63a088889, 0x3a72b9d63a088889));
    a1->f0x50_64 = v_sitof32x4((uint128_t)a2->f0xbc_64);
    a1->f0x58_64 = v_fmul32x4((uint128_t)a2->f0xc4_64, v6);
    a1->f0x60_64 = v_sitof32x4((uint128_t)a2->f0xcc_64);
    a1->f0x68_64 = v_fmul32x4((uint128_t)a2->f0xd4_64, v6);
    a1->f0x70_64 = a2->f0xec_64;
    a1->f0x78_64 = v_fmul32x4((uint128_t)a2->f0xfc_64, u128(0x3a72b9d63a088889, 0x3a72b9d63a088889));
    a1->f0x80_64 = v_sitof32x4((uint128_t)a2->f0x108_64);
    a1->f0x88_64 = v_fmul32x4((uint128_t)a2->f0x110_64, v6);
    a1->f0x90_64 = v_sitof32x4((uint128_t)a2->f0x118_64);
    a1->f0x98_64 = v_fmul32x4((uint128_t)a2->f0x120_64, v6);
    a1->f0xa0_64 = a2->f0x138_64;
    v7 = a2->f0x148_32;
    a1->f0xc0_64 = a2->f0x140_64;
    a1->f0xc8_32 = v7;
    v8 = a2->f0x104_32;
    v9 = a2->f0xb8_32;
    a1->f0xb0_32 = a2->f0x6c_32;
    a1->f0xb4_32 = v9;
    a1->f0xb8_32 = v8;
    a1->f0xa8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v11 = *(uint32_u *)v10;
    if (((uint8_t)v11 & 6) != 0) {
        v12 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint32_u *)v10;
        } else {
            v13 = v11;
        }
        if ((v13 & 0x20) == 0) {
            v12 = 88;
        } else {
            v12 = 92;
        }
    }
    a1->f0xac_32 = *(uint32_u *)(g_149188e98 + (int64_t)*(int32_u *)(g_14a210cb8 + v12) * 73296);
    a1->f0xbc_32 = (uint8_t)sub_140aa1290(a2);
    a1->f0xcc_32 = *(uint32_u *)((void *)a2 + ((uint64_t)((uint32_t)sub_145400190() == 7) << 3) + 8);
    return;
}

uint64_t sub_140aa1290(struct s_140aa1290_0 *a1)
{
    uint64_t v1;

    v1 = sub_140aa12f0((void *)a1 + 68);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v1 = sub_140aa12f0((void *)a1 + 144);
        if ((uint8_t)v1 == 0) {
            v1 = sub_140aa12f0((void *)a1 + 220);
            if ((uint8_t)v1 == 0) {
                return sub_145ebe2b0(a1->f0x138_32, a1->f0x13c_32);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_140aa12f0(struct s_140aa12f0_0 *a1)
{
    float v1, v3;
    bool v2;
    uint8_t v4;

    v1 = a1->f0x20_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = a1->f0x24_f32;
        if (__builtin_expect(!!(v3 == 0.0f), 0)) {
            return 0;
        }
    }
    if (!(a1->f0x10_f32 > 0.0f)) {
        if (!(a1->f0x14_f32 > 0.0f)) {
            return 0;
        }
    }
    if (!(a1->f0x18_f32 > 0.0f)) {
        v4 = a1->f0x1c_f32 > 0.0f;
    } else {
        v4 = 1;
    }
    return v4;
}
