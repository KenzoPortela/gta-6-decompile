#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eefc50.h"

void sub_143eefc50(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7, v8, v9, v10, v11, v12, v13, v14;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            v7 = concat256_128(v5, v6);
            v8 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v7, v256(0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b)), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v9 = v_ftosi_rne32x8(v_fadd32x8(v8, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v10 = v_fsub32x8(v8, v_sitof32x8(v9));
            v11 = v_fmul32x8(v_fmuladd32x8(v10, v_fmuladd32x8(v10, v_fmuladd32x8(v10, v_fmuladd32x8(v10, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v9, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            v12 = v_fadd32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v11);
            v13 = concat256_128(rcpps(extract128_256(v12, 128)), rcpps(trunc128_256(v12)));
            v14 = v_select32x8(v_fcmp_ole32x8(v7, v256(0xc22a642cc22a642c, 0xc22a642cc22a642c, 0xc22a642cc22a642c, 0xc22a642cc22a642c)), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v_select32x8(v_fcmp_ole32x8(v256(0x422a642c422a642c, 0x422a642c422a642c, 0x422a642c422a642c, 0x422a642c422a642c), v7), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v13, v12, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v11))));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v14),   extract128_256(v14, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
