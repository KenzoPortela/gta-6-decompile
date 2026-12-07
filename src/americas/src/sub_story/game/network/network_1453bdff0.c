#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"

uint64_t sub_1453bdff0(struct s_1453bdff0_0 *a1, void *a2)
{
    uint128_t v1, v3, v5, v6, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v2;
    float v4, v7, v8, v9, v12, v14;
    uint8_t v13;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint32_t)v1;
    v4 = a1->f0x4_f32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 160), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 144), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 176))));
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (v4 > as_f32((uint32_t)v6)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = a1->f0x34_f32;
    if (as_f32((uint32_t)v6) > v7) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v7 - v4;
    v9 = as_f32((uint32_t)v6) - v4;
    v10 = *(uint128_t *)a1;
    v11 = *(uint128_t *)((void *)a1 + 48);
    v12 = v9 / v8;
    v13 = (uint32_t)v_fcmp_une32x4(insert128(v6, as_u32(v9), 0, 32), 0) & (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v8), 0);
    if (__builtin_expect(!!(v12 > 1.0f || 0.0f > v12 || (v13 & 1) == 0), 0)) {
        if ((v13 & 1) == 0) {
            v14 = 0.0f;
        } else {
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
        }
        v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v10);
        if (f32_fma(as_f32((uint32_t)v15), v14, as_f32((uint32_t)v10)) > as_f32((uint32_t)v5)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v16 = *(uint128_t *)((void *)a1 + 16);
        v17 = v_fsub32x4(v11, v16);
        if (as_f32((uint32_t)v5) > f32_fma(as_f32((uint32_t)v17), v14, as_f32((uint32_t)v16))) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v18 = v_shuffle64x2(v15, v15, 1, 2);
        v19 = v_shuffle64x2(v17, v17, 1, 2);
        v20 = v_shuffle64x2(v5, v5, 1, 2);
        v21 = insert128(v19, as_u32(f32_fma(v14, as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)))), 0, 32);
        v22 = v_fcmp_uge32x4(v20, insert128(v18, as_u32(f32_fma(v14, as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)))), 0, 32));
    } else {
        v23 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v10);
        if (f32_fma(as_f32((uint32_t)v23), v12, as_f32((uint32_t)v10)) > as_f32((uint32_t)v5)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v24 = *(uint128_t *)((void *)a1 + 16);
        v25 = v_fsub32x4(v11, v24);
        if (as_f32((uint32_t)v5) > f32_fma(as_f32((uint32_t)v25), v12, as_f32((uint32_t)v24))) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v26 = v_shuffle64x2(v23, v23, 1, 2);
        v27 = v_shuffle64x2(v25, v25, 1, 2);
        v20 = v_shuffle64x2(v5, v5, 1, 2);
        v21 = insert128(v27, as_u32(f32_fma(v12, as_f32((uint32_t)v27), as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)))), 0, 32);
        v22 = v_fcmp_uge32x4(v20, insert128(v26, as_u32(f32_fma(v12, as_f32((uint32_t)v26), as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)))), 0, 32));
    }
    v2 = (uint32_t)(v22 & v_fcmp_uge32x4(v21, v20));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
