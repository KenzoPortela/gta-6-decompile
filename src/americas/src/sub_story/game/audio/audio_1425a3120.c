#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a3120.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_1425a3120(struct s_1425a3120_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)a1);
    v3 = v_select32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
    *(uint128_t *)a3 = v3;
    v4 = a1->f0x8_32;
    v5 = (v3 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)((void *)a1 + 4));
    v7 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v3, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5), v_sitof32x4(v_add32x4(v_lshr32x4(v3, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v8 = v_ftosi_rne32x4(v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v9 = v_fsub32x4(v7, v_sitof32x4(v8));
    v10 = v_fmul32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v8, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v10, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10));
    return;
}
