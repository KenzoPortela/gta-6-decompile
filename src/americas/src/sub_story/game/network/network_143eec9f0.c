#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eec9f0.h"

void sub_143eec9f0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7, v8, v9, v10;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            v7 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(concat256_128(v5, v6), v256(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b)), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v8 = v_ftosi_rne32x8(v_fadd32x8(v7, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v9 = v_fsub32x8(v7, v_sitof32x8(v8));
            v10 = v_fmul32x8(v_fmuladd32x8(v9, v_fmuladd32x8(v9, v_fmuladd32x8(v9, v_fmuladd32x8(v9, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v8, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v10),   extract128_256(v10, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
