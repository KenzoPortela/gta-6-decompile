#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1441c3360.h"
#include "americas/src/sub_story/game/network/network_1441c32b0.h"

int8_t sub_1441c3360(void *a1, void *a2, struct class_1465b50a0 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    float v3, v8, v9;
    uint8_t v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    local_88 = *(uint128_t *)a2;
    local_78 = v1;
    sub_1441c3490(&local_78, &local_88, &local_68);
    v2 = local_68;
    v3 = a3->f0x18_f32;
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (as_f32((uint32_t)v6) >= v3 * v3) {
        v7 = rsqrtps(v6);
        v8 = a3->f0x14_f32;
        v9 = a3->f0x10_f32 * 0.017453292f;
        v10 = sinf(v9);
        v11 = cosf(v9);
        v12 = (uint64_t)v_fcmp_olt32x4(0, v6) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        v13 = (uint64_t)v_shuffle32x4(v11, v10, 0, 4, 2, 3);
        v14 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), v_shuffle64x2(v13, v13, 0, 0));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= f32_fma(v8, -0.0027777778f, 1.0f);
    } else {
        v15 = 0;
    }
    return v15;
}

void sub_1441c3490(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    return;
}
