#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b5b000.h"

int8_t sub_144b5b000(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (void *)a7;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a6);
    v3 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a2);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    v9 = v_fmul32x4(v8, v3);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((v_fcmp_olt32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v12 = v_fmul32x4(v3, v3), v13 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a4), v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), (v_fcmp_olt32x4(v_fmuladd32x4(v_fneg32x4(v11), v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fmul32x4(v13, v13)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        return 0;
    }
    v15 = v_fdiv32x4(v_fmul32x4(v8, v11), v2);
    v16 = (uint32_t)v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < as_f32((uint32_t)v2 & 0x7fffffff)), 0, 32), v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    *(uint128_t *)a1 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    return 1;
}
