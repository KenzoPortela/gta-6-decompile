#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_1450cb3e0(struct s_144eb41a0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_88[32];

    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
    v1 = (void *)sub_144eb41a0(a1, local_88, 1);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = *(uint128_t *)&local_88[16];
    v14 = *(uint128_t *)local_88;
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
    v16 = v_fmul32x4(v_fadd32x4(v13, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = (uint32_t)v16;
    v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v4)));
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_shuffle32x4(v18, v4, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    v26 = v_fsub32x4(v13, v14);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) * 0.5f);
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.5f);
    v29 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v2), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    v30 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v26), 0.5f, -0.0f));
    v31 = v_fadd32x4(v25, v29);
    v32 = v_fsub32x4(v25, v29);
    v33 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15);
    v34 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15);
    *(uint128_t *)a2 = v_fadd32x4(v31, v33);
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v31, v34);
    *(uint128_t *)(a2 + 32) = v_fadd32x4(v32, v33);
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v32, v34);
    return v1;
}
