#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c195a0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"

void sub_141c195a0(struct s_141c195a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v6 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 3, 3, 7, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = rsqrtps(v5);
        v8 = *(uint128_t *)((void *)a1 + 48);
        v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        v10 = v_fmul32x4(v9, v2);
        v11 = *(uint128_t *)((void *)a1 + 32);
        v12 = v_select32x4(v_fcmp_olt32x4(v10, 0), v8, v11);
        v13 = a1->f0x9c_32;
        v14 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 3, 3, 7, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v15 = rcpps(v12);
        v16 = v_fmul32x4(v_fcmp_une32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14), v10);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = rcpps(v14);
        v22 = v_fmul32x4(v_fmul32x4(v16, v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v23 = v_fmul32x4(v_fcmp_une32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_select32x4(v_fcmp_olt32x4(v22, 0), v8, v11)), v22);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v6 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v9, v5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26));
    }
    *(uint128_t *)a2 = v6;
    return;
}
