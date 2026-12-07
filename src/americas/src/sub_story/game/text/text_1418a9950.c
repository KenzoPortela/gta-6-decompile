#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a9950.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/text/text_1418a9b50.h"
#include "americas/src/sub_story/game/text/text_1418a9c10.h"

void sub_1418a9950(struct s_1418a9b50_0 *a1, void *a2, void *a3, struct s_1418a9950_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v20, v23, v24;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v21, v22;
    uint32_t v25;
    uint64_t v26;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(float_u *)a3;
    v2 = *(float_u *)(a3 + 4);
    v3 = *(float_u *)(a3 + 8);
    v4 = a4->f0x0_f32;
    v5 = a4->f0x4_f32;
    v6 = a4->f0x8_f32;
    v7 = v1 * v1;
    v8 = v2 * v2;
    v9 = v3 * v3;
    v10 = f32_fma(v6, v1 - v2, f32_fma(v5, v3 - v1, (v2 - v3) * v4));
    v11 = f32_fma(v6, v7 - v8, f32_fma(v4, v8 - v9, v5 * (v9 - v7))) * 0.5f * as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) < 1e-6f) & as_u32(1.0f / v10));
    v12 = ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    sub_1418a9b50(a1, &local_c8, v12);
    sub_1418a9c10(a1, local_b8);
    v13 = v_fsub32x4(local_c8, *(uint128_u *)&local_b8[48]);
    v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&local_b8[32]), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v19 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7)), *(uint128_u *)a2);
    v20 = f32_max_x86(v5, v4);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = f32_min_x86(v5, v23);
    v25 = !(f32_min_x86(v6, v24) > v23) ? (v24 > v6 ? 2 : (uint32_t)(((uint64_t)!(v23 > v5) << 1) + 1)) : 3;
    if (!(v23 > f32_max_x86(v6, v20))) {
        v26 = (v6 > v20 ? 2 : (uint32_t)(v5 > v4)) << 2;
        *(uint32_u *)(a3 + v26) = v12;
        *(float_u *)((void *)a4 + v26) = v23;
    }
    return;
}
