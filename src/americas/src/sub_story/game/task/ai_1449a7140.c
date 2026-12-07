#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

int32_t sub_1449a7140(struct s_1449a7140_0 *a1, struct s_1449a7140_1 *a2, void *a3, uint128_t a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16, v18, v19;
    float v6, v10, v12, v17;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;

    *(uint32_u *)a3 = 0;
    if (a2->f0x30_8 != 2) {
        v1 = 0;
    } else {
        VCALL(a1, 142)(a1, &local_d8, 0);
        VCALL(a2, 142)(a2, &local_98, 0);
        v2 = v_fmul32x4((uint128_t)local_d8, (uint128_t)local_98);
        if (0.82f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
            v1 = 0;
        } else {
            VCALL(a1, 138)(a1, &local_a8, 0);
            VCALL(a2, 138)(a2, &local_b8, 1);
            v3 = local_a8;
            v4 = local_b8;
            v5 = v_fmul32x4(v_fsub32x4(v4, v3), (uint128_t)local_d8);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v1 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | (uint8_t)!(0.0f > v6);
            if (!(0.0f > v6)) {
                v7 = v_fsub32x4(v3, v4);
                v8 = v_fmul32x4(v7, v7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32(rsqrtss((uint32_t)v9));
                v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
                v12 = as_f32((uint32_t)v11) + -6.0f;
                sub_144fe3470(&local_c8, a2, 1);
                v13 = local_c8;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32(rsqrtss((uint32_t)v16));
                v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
                ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a1, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < -3.0f), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) * 0.75f), 0, 32), v18), v12, a4, 0,   &v19);
                *(uint32_u *)a3 = v19;
            }
        }
    }
    return v1;
}
