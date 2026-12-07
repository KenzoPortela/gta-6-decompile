#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522f660.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"

void sub_14522f660(struct s_14522f660_0 *a1, uint8_t a2, float a3)
{
    float v1, v2, v3, v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v13;

    if (__builtin_expect(!!(a1->f0x14_8 != 1), 0)) {
        a1->f0x14_8 = 1;
        sub_14522f7f0(a1, a2); return;
    }
    v1 = *(float_u *)(*(uint64_u *)&g_14ab7ef10 + 40);
    if (__builtin_expect(!!((uint8_t)sub_14522f7e0(v1) == 0), 0)) {
        a1->f0x14_8 = 1;
        sub_14522f7f0(a1, a2); return;
    }
    if (__builtin_expect(!!(!(1.1920929e-7f > a3)), 1)) {
        v2 = (float)(int32_t)(uint32_t)a2;
        a1->f0xc_f32 = v2;
        v3 = v2 - a1->f0x8_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
            sub_14522f7f0(a1, a2); return;
        }
        v4 = a1->f0x8_32;
        v5 = (uint128_t)as_u32(v2 - a1->f0x8_f32);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fcmp_une32x4(0, v6) & ((v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = (uint128_t)as_u32(a3 / v1);
        v9 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        v10 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v9);
        v11 = v_fcmp_une32x4(0, v10) & ((v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v11) & (uint32_t)v_fcmp_ole32x4(v11, v_fadd32x4(v7, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
            sub_14522f7f0(a1, a2); return;
        }
        v12 = f32_round_floor(as_f32((uint32_t)v9));
        a1->f0x8_32 = v9;
        v13 = f32_to_i32_trunc(v12);
        a1->f0x0_32 = v13;
        a1->f0x4_32 = v13 + 1;
        a1->f0x10_f32 = as_f32((uint32_t)v9) - v12;
    }
    return;
}

int8_t sub_14522f7e0(float a1)
{
    return a1 > 1e-6f;
}

void sub_14522f7f0(struct s_14522f7f0_0 *a1, uint8_t a2)
{
    int32_t v1;
    float v2;

    v1 = a2;
    v2 = (float)v1;
    a1->f0x4_32 = v1;
    a1->f0x0_32 = v1;
    a1->f0xc_f32 = v2;
    a1->f0x8_f32 = v2;
    a1->f0x10_32 = 0x3f800000;
    return;
}
