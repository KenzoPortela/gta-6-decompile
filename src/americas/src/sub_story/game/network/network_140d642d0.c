#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d642d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

float sub_140d642d0(struct s_144eb41a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17;
    float v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v16;
    uint8_t local_48[32];

    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_48, 1);
    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)local_48;
    v3 = *(uint128_t *)&local_48[16];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v8)) {
        v13 = insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v2)), 0, 32);
        v14 = as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v15 = f32_max_x86(v14, as_f32((uint32_t)v13));
        v16 = as_u32(v15 * v15);
    } else if (!(as_f32((uint32_t)v8) > as_f32((uint32_t)v3))) {
        v16 = 0;
    } else {
        v17 = insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v3)), 0, 32);
        v18 = as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v19 = f32_max_x86(v18, as_f32((uint32_t)v17));
        v16 = as_u32(v19 * v19);
    }
    v20 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (v20 > v21) {
        v22 = v21 - v20;
        v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
        v16 = as_u32(f32_fma(v23, v23, as_f32(v16)));
    } else {
        v24 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        if (v21 > v24) {
            v25 = v21 - v24;
            v26 = f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25);
            v16 = as_u32(f32_fma(v26, v26, as_f32(v16)));
        }
    }
    v27 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (v27 > v28) {
        v29 = v28 - v27;
    } else {
        v30 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        if (!(v28 > v30)) {
            return as_f32(v16);
        }
        v29 = v28 - v30;
    }
    v31 = f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29);
    return f32_fma(v31, v31, as_f32(v16));
}
