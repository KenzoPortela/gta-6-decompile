#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bf6e0.h"

int32_t sub_1443bf6e0(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v10;
    float v6, v9;
    uint32_t v11;

    v1 = (void *)a5;
    *(uint128_t *)v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a2, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v6 > 0.0f)) {
        return 3;
    }
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v2), v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / v6;
    v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
    *(uint128_t *)v1 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2);
    if (__builtin_expect(!!(-0.1f > v9), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(0.15f > v9), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(!(0.625f > v9)), 0)) {
        v11 = (uint32_t)(1.0f > v9) ^ 5;
    } else {
        v11 = 3;
    }
    return v11;
}
