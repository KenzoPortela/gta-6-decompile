#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143120760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_143120760(struct s_143120760_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint128_t v3, v5, v8, v9;
    uint64_t v4;
    float v6, v7, v10, v11;

    v1 = a1->f0x15f4_32;
    if (v1 >= (int32_t)a1->f0x15f0_32 || a1->f0x1730_8 != 1) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 7328), *(uint128_u *)((void *)a1 + 7408));
        v4 = (int64_t)v1 * 160;
        v5 = v_fmul32x4(v3, v3);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 5712), *(uint128_u *)((void *)a1 + 5792));
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v2 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6))) > *(float_u *)((void *)a1 + v4 + 140) * 3.0f;
    }
    return v2;
}
