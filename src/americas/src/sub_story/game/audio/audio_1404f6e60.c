#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7610.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

int32_t sub_1404f6e60(struct class_1465cf0a0 *a1, struct s_1404f6e60_1 *a2, struct s_1404f6e60_2 *a3)
{
    uint32_t v1, v3, v6, v15, v16;
    struct s_1404f6e60_32 *v2;
    float v4, v8, v9, v11;
    struct s_1404f6e60_33 *v5;
    uint128_t v7, v10, v12;
    void *v13;
    uint64_t v14;
    uint128_t local_68;
    uint128_t local_58;

    sub_1404f6fc0(a1, a2, a3);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1404f6e60_32 *)sub_144d9f7c0(v1);
    if ((uint8_t)sub_1452dd700(v1) == 0) {
        v3 = 0;
    } else {
        v4 = a3->f0x190_f32;
        v5 = (struct s_1404f6e60_33 *)sub_144ecfea0(v2);
        local_58 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v6, 1,   &v7);
        v8 = v4 - as_f32((uint32_t)v7);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v3 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    }
    a3->f0x3b0_32 = v3;
    v12 = a3->f0x1d0_32;
    v13 = (void *)a3 + 448;
    local_68 = *(uint128_t *)v13;
    v14 = sub_145238410(&local_68, v12);
    if ((uint8_t)v14 != 0) {
        return v14;
    }
    v15 = a3->f0x3a0_32;
    v16 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v16) != 0) {
        v15 = a3->f0x39c_32;
    }
    v14 = sub_144e238f0(v16);
    if (__builtin_expect(!!(v2 == NULL || (uint8_t)v14 != 0 || v2->f0x1e68_64 == 0), 0)) {
        v14 = sub_144edd090(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        if ((uint8_t)v14 == 0) {
            return v14;
        }
    }
    *(uint64_u *)v13 = 0x7f8000007f800000;
    *(uint64_u *)(v13 + 8) = 0x7f8000007f800000;
    a3->f0x1d0_32 = v15;
    return v14;
}

struct s_1404f6fc0_16 *sub_1404f6fc0(struct class_1465cf0a0 *a1, struct s_1404f6fc0_1 *a2, struct s_1404f6fc0_2 *a3)
{
    float v1, v4, v5, v6, v8;
    void *v2;
    uint64_t v3, v9;
    uint128_t v7, v10, v11, v12;
    struct s_1404f6fc0_16 *v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    sub_1404f7610(local_68, a2);
    v1 = a3->f0x190_f32;
    v2 = (void *)a3 + 384;
    local_88 = *(uint128_t *)v2;
    v3 = sub_145238410(&local_88, v1);
    v4 = *(float_u *)&local_68[12];
    if ((uint8_t)v3 != 0) {
        v5 = v4 - v1;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        a3->f0x3ac_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    }
    v9 = *(uint64_u *)(sub_144d9f7c0(a2->f0x9c_32) + 7984);
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, &local_78);
    *(uint128_t *)v2 = local_78;
    a3->f0x190_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 6.2831855f)), (uint128_t)as_u32(v4 + -6.2831855f));
    v10 = sub_1404f71a0(a2, 1);
    a3->f0x3a4_32 = (uint32_t)sub_1404f71a0(a2, 0);
    a3->f0x3a0_32 = v10;
    ((void (*)(FD_ANYARGS))sub_1404f7370)(a2,   &v11);
    a3->f0x3a8_32 = v11;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v12 = a3->f0x3a0_32;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1404f73f0)(a2,   &v12);
    }
    a3->f0x39c_32 = v12;
    v13 = (struct s_1404f6fc0_16 *)sub_1404f71f0(sub_144db7a60(a1->f0x10_64));
    if (v13 != NULL) {
        a3->f0x39c_f32 = as_f32((uint32_t)v12) + v13->f0x1c_f32;
    }
    return v13;
}

float sub_1404f71a0(struct s_1404f7250_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_1404f7250(a1, &local_28, &local_38, 1, a2);
    v1 = v_fsub32x4(local_38, local_28);
    return as_f32((uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3))));
}

uint64_t sub_1404f71f0(struct s_1404f71f0_0 *a1)
{
    struct s_1404f71f0_32 *v1;
    struct s_1404f71f0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1404f71f0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1404f71f0_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            v3 = v2->f0xdc_32;
            if (__builtin_expect(!!((uint8_t)sub_1452dd750(v3) != 0), 0)) {
                return sub_1451e0ce0(a1, v3, 0);
            }
        }
    }
    return 0;
}

void sub_1404f7250(struct s_1404f7250_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_1404f7250_33 *v3;
    uint64_t v4, v6, v9;
    uint128_t v7, v8;
    void *v10;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = a5;
    v3 = *(ptr_u *)(sub_144d9f7c0(v1) + 7984);
    if (v3 == NULL || v3->f0x98_8 != 1) {
        sub_1405fd480(a1, a2, a3, 0); return;
    }
    v4 = sub_144f3a1d0(v1);
    if (v4 == 0) {
        v5 = 1;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v4 + 5136, 0,   &v6);
        v5 = (uint32_t)v6 == 0;
    }
    if (a4 == 0 || v3->f0x94_32 != 1) {
        VCALL(v3, 7)(v3, &local_48, v5);
    } else {
        v7 = *(uint128_t *)((void *)a1 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    }
    *(uint128_t *)a2 = local_48;
    v9 = v5;
    v10 = (void *)v3->f0x0_64;
    if (v2 == 0) {
        VTCALL(v10, 9)(v3, &local_48, v9);
    } else {
        VTCALL(v10, 8)(v3, &local_48, v9, 0);
    }
    *(uint128_t *)a3 = local_48;
    return;
}

void sub_1404f7370(struct s_1404f7250_0 *a1)
{
    uint128_t v1;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    sub_1404f7250(a1, &local_58, &local_68, 1, 1);
    v1 = local_58;
    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[40] = 0x3f800000;
    local_78 = v1;
    local_88 = local_68;
    sub_1404f74a0(&local_78, &local_88, local_48);
    return;
}

__regs_t sub_1404f73f0(struct s_1404f7250_0 *a1)
{
    uint128_t v1, v4, v5;
    int32_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    local_28 = 0;
    sub_1404f7250(a1, &local_28, &local_38, 1, 0);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = (uint32_t)v1 & 0x7fffffff;
    if (!(v2 > 2139095039)) {
        atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v3 = __clobbered_rax;
        v4 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 3.1415927f), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32));
    } else {
        v3 = (uint32_t)v2;
        v4 = 0x7f7fffff;
    }
    return __regs(  v3,   v4);
}
