#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e850.h"

void sub_14257e850(struct s_14257e850_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;

    if (a3 >= 1) {
        v1 = (uint64_t)(uint32_t)a3 << 4;
        v2 = 0;
        do {
            v3 = a2 + v2;
            v4 = *(uint128_t *)v3;
            v5 = *(uint128_t *)((void *)a1 + 0x60190);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + a1->f0x6019c_f32);
            *(uint128_t *)v3 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4);
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return;
}
