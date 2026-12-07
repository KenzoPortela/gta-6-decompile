#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144953cd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_144953cd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_144953cd0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = (struct s_144953cd0_32 *)a10;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    v3 = *(uint128_t *)v1;
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a5);
    v5 = *(uint128_t *)a9;
    v6 = *(uint128_t *)a8;
    v7 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v_fneg32x4(v9);
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v1->f0xc_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v8));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v8));
    v18 = v_fadd32x4(v17, v17);
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v14, v16, v4), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v8))), *(uint128_u *)a7, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8))), v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v2)))), *(uint128_u *)a6, v_fmuladd32x4(v14, v18, v6)), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v8)))), v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v20 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v21 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v20));
    v23 = v_fadd32x4(v22, v22);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v23, v14, v19), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    return;
}
