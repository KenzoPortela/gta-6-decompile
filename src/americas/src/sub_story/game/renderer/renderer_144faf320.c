#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"

void sub_144faf320(struct s_144faf320_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    v256_t v24;

    if (__builtin_expect(!!(a1->f0xc9_8 == 1), 0)) {
        v1 = *(uint128_t *)((void *)a1 + 32);
        v2 = *(uint128_t *)((void *)a1 + 128);
        v3 = *(uint128_t *)&a1->f0x60_32;
        v4 = *(uint128_t *)((void *)a1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1), v2);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v7));
        v10 = v_fadd32x4(v9, v9);
        v11 = a1->f0x64_32;
        v12 = a1->f0x6c_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = a1->f0x60_32;
        v15 = a1->f0x68_32;
        v16 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v13, v10, v_fadd32x4(v6, v4)), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7))), v4, 0, 1, 2, 7);
        v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v16));
        v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v20 = *(uint128_t *)((void *)a1 + 16);
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
        v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v20, v13))));
        *(uint128_t *)(a2 + 32) = v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 48));
    } else {
        v24 = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)a2 = v24;
    }
    return;
}
