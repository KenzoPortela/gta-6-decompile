#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6820.h"

void sub_1455d6820(void *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v15;
    void *v17;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a3);
    v3 = v_fmax_x86_32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v4 = v_fmax_x86_32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v5 = rcpps(v3);
    v6 = rcpps(v4);
    v7 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), u128(0xb9112323b9112323, 0xb9112323b9112323)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v8 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), u128(0xb9112323b9112323, 0xb9112323b9112323)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v9 = v_ftosi_rne32x4(v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v10 = v_ftosi_rne32x4(v_fadd32x4(v8, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v11 = v_fsub32x4(v7, v_sitof32x4(v9));
    v12 = v_fsub32x4(v8, v_sitof32x4(v10));
    v13 = v_fmul32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v9, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v14 = v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v10, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v15 = 0;
    v16 = *(uint128_t *)a4;
    do {
        v17 = a1 + v15;
        v18 = *(uint128_t *)v17;
        v19 = v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(v18, v16), v13, v14), v_fsub32x4(v16, v18), v18);
        v20 = (uint32_t)v19;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_select32x4(v_fcmp_ole32x4(v18, v21), v13, v14);
        v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fsub32x4(v21, v18), v18);
        v24 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v25 = v_select32x4(v_fcmp_ole32x4(v18, v24), v13, v14);
        v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fsub32x4(v24, v18), v18);
        v27 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        v28 = v_select32x4(v_fcmp_ole32x4(v18, v27), v13, v14);
        v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_fsub32x4(v27, v18), v18);
        v16 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v30 = v_shuffle32x4(insert128(v19, (uint64_t)v24, 64, 64), insert128(v27, (uint64_t)v16, 64, 64), 0, 2, 4, 6);
        *(uint128_t *)v17 = v_fcmp_ole32x4(u128(0x233877aa233877aa, 0x233877aa233877aa), v30) & v30;
        v15 = v15 + 16;
    } while ((uint32_t)v15 != 1024);
    *(uint128_t *)a4 = v16;
    return;
}
