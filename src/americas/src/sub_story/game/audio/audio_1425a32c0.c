#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a32c0.h"

void sub_1425a32c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint32_u *)a1;
    v2 = (uint128_t)as_u32(*(float_u *)a1 * -1.442695f);
    v3 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(u128(0xbfb8aa3bbfb8aa3b, 0xbfb8aa3bbfb8aa3b), *(uint128_u *)a3), v_shuffle32x4(v1, v1, 0, 0, 0, 0)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v5 = v_ftosi_rne32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v6 = v_ftosi_rne32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v7 = v_fsub32x4(v3, v_sitof32x4(v5));
    v8 = v_fsub32x4(v4, v_sitof32x4(v6));
    v9 = v_fmul32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v5, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v10 = v_fmul32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v6, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v12 = rcpps(v11);
    v13 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)(a1 + 4));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10, v_fmul32x4(v_fsub32x4(v9, v10), v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12))));
    return;
}
