#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436266c0.h"

float sub_1436266c0(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint128_t v2, v4, v6, v7, v8;
    uint64_t v3, v5;
    float v9;

    if (a2 < 3) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a1;
        v3 = (uint64_t)((uint32_t)a2 - 1) - 1;
        v4 = *(uint64_u *)(a1 + 8);
        v5 = 0;
        v1 = 0;
        do {
            v6 = *(uint64_u *)(a1 + (v5 << 3) + 16);
            v5 = v5 + 1;
            v7 = v_fsub32x4(v6, v2);
            v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 6, 7), v_fsub32x4(v4, v2));
            v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) - as_f32((uint32_t)v8);
            v1 = as_u32(f32_fma(v9 * v9, 0.5f, as_f32(v1)));
            v4 = v6;
        } while (v3 != v5);
    }
    return as_f32(v1);
}
