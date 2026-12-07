#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acec40.h"

void sub_144acec40(void *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmuladd32x4(*(uint128_t *)v2, u128(0x3daaaaab3daaaaab, 0x3daaaaab3daaaaab), u128(0x404201c7404201c7, 0x404201c7404201c7)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v4 = v_ftosi_rne32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v5 = v_fsub32x4(v3, v_sitof32x4(v4));
        *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v4, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
