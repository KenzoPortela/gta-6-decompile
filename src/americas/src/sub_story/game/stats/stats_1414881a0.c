#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414881a0.h"

int8_t sub_1414881a0(int32_t a1, void *a2, void *a3, float a4)
{
    float v1, v9, v12;
    uint128_t v2, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    int64_t v3, v4;

    v1 = a4 * a4;
    v2 = *(uint128_t *)a3;
    v3 = (uint32_t)(~(a1 >> 31) & a1);
    v4 = 0xffffffffffffffff;
    for (;;) {
        if (v4 - v3 == -1) {
            v4 = v3;
            break;
        }
        v5 = *(uint64_u *)(a2 + ((uint64_t)(uint32_t)((int32_t)(v4 + 2) % a1) << 3));
        v6 = *(uint64_u *)(a2 + (v4 << 3) + 8);
        v7 = v_fsub32x4(v6, v5);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v9 != 0.0f) {
            v10 = v_fsub32x4(v5, v6);
            v11 = v_fmul32x4(v_fsub32x4(v2, v6), v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) / v9;
            v13 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(v6, v2));
        } else {
            v14 = v_fsub32x4(v6, v2);
        }
        v15 = v_fmul32x4(v14, v14);
        v4 = v4 + 1;
        if (v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) break;
    }
    return v4 < a1;
}
