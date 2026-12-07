#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd1d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_141fd1d20(void *a1, void *a2, struct s_14504fc60_0 *a3)
{
    uint128_t v1, v2, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v27;
    void *v3, *v5, *v6, *v12, *v24, *v26, *v28;

    v1 = sub_14504fc60(a3);
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 16;
    v6 = a1 + 48;
    v7 = *(uint128_t *)v6;
    v8 = (uint128_t)as_u32(0.125f / as_f32((uint32_t)v1));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rcpps(v9);
    v11 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)(a2 + 16), 0, 4, 1, 5);
    v12 = a1 + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v15 = v_ftosi_rne32x4(v_fadd32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v16 = v_fsub32x4(v14, v_sitof32x4(v15));
    v17 = v_fmul32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v15, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v18 = v_fmuladd32x4(v17, v_fsub32x4(v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)v5, 0, 4, 1, 5), v11), v11);
    v19 = (uint32_t)v18;
    *(uint128_t *)a1 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)v5 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v20 = *(uint128_t *)(a2 + 32);
    *(uint128_t *)v3 = v_fmuladd32x4(v17, v_fsub32x4(v4, v20), v20);
    v21 = *(uint128_t *)(a2 + 48);
    *(uint128_t *)v6 = v_fmuladd32x4(v17, v_fsub32x4(v7, v21), v21);
    v22 = *(uint128_t *)(a2 + 64);
    *(uint128_t *)v12 = v_fmuladd32x4(v17, v_fsub32x4(v13, v22), v22);
    v23 = *(uint128_t *)(a2 + 80);
    v24 = a1 + 80;
    *(uint128_t *)v24 = v_fmuladd32x4(v17, v_fsub32x4(*(uint128_t *)v24, v23), v23);
    v25 = *(uint128_t *)(a2 + 96);
    v26 = a1 + 96;
    *(uint128_t *)v26 = v_fmuladd32x4(v17, v_fsub32x4(*(uint128_t *)v26, v25), v25);
    v27 = *(uint128_t *)(a2 + 112);
    v28 = a1 + 112;
    *(uint128_t *)v28 = v_fmuladd32x4(v17, v_fsub32x4(*(uint128_t *)v28, v27), v27);
    return;
}
