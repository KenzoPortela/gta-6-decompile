#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0fdb0.h"

int32_t sub_141a0fdb0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11;
    float v9;

    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    v7 = v_shuffle32x4(v_fmul32x4(v6, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) * 57.295776f;
    v10 = v_shuffle32x4(v_fmul32x4(v6, 0x3f800000), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return sub_141a0fe80(v9, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f);
}

int32_t sub_141a0fe80(float a1, uint8_t a2)
{
    uint32_t v1;

    if (30.0f > a1) {
        return 5;
    }
    if (__builtin_expect(!!(60.0f > a1), 0)) {
        return (uint32_t)a2 | 6;
    }
    if (__builtin_expect(!!(120.0f > a1), 0)) {
        return (uint32_t)a2 + 3;
    }
    if (__builtin_expect(!!(150.0f > a1), 0)) {
        v1 = (uint32_t)a2 + 1;
    } else {
        v1 = 0;
    }
    return v1;
}
