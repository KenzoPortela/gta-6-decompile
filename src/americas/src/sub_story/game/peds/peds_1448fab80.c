#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448fab80.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"

int8_t sub_1448fab80(struct class_146698410 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t v11, v12;

    v1 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 240;
    v2 = *(uint32_u *)v1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v3));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fcmp_une32x4(v5, 0) & ((v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (uint128_t)as_u32(a1->f0x40_f32 * *(float_u *)a2);
    v8 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3);
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = v_fcmp_une32x4(v9, 0) & ((v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v6, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1;
    v12 = v11 ^ 1;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v8 = 0x3f800000;
    }
    *(uint32_u *)v1 = v8;
    return v12;
}
