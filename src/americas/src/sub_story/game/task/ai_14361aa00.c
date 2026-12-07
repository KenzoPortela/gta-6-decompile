#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361aa00.h"

int8_t sub_14361aa00(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint32_t v4;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a4, v1), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, v1), 0, 0, 1, 6, 3);
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        if ((~(uint8_t)v4 & 7) != 0) {
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f;
        }
    }
    return 0;
}
