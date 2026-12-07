#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d8f90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_1455d8f90(void *a1, struct s_1455d8f90_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v17;
    struct s_1455d8f90_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (void *)a5;
    v2 = (struct s_1455d8f90_32 *)a6;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(v3, *(uint128_u *)a3);
    v5 = *(uint128_t *)v2;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v11 = (void *)a2 + 32;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v12 = *(uint32_u *)a1;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(v10, v13), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v10), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v1);
    v16 = v_fmul32x4(v15, *(uint128_u *)v11);
    v17 = (void *)a2 + 16;
    v18 = v_fmul32x4(v15, *(uint128_u *)v17);
    v19 = v_fmul32x4(v15, *(uint128_u *)a2);
    *(uint128_t *)a2 = v19;
    *(uint128_t *)v17 = v18;
    *(uint128_t *)v11 = v16;
    v20 = v2->f0xc_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    if (v_fcmp_oeq32x4(v21, v21) != 0) {
        v22 = v_fadd32x4(v5, v5);
        v23 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v27 = (uint32_t)v16;
        v28 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v21));
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v26, v_fmul32x4(v23, v22));
        v30 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = (uint32_t)v19;
        v33 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = (uint32_t)v18;
        *(uint128_t *)a2 = v_fmuladd32x4(v31, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        *(uint128_t *)v17 = v_fmuladd32x4(v31, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)v11 = v_fmuladd32x4(v31, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v33)));
    }
    *(uint128_t *)((void *)a2 + 48) = v3;
    return;
}
