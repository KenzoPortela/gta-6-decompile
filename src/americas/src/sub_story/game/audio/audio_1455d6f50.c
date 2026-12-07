#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6f50.h"

void sub_1455d6f50(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13;
    uint64_t v6;
    void *v8;

    v1 = (uint128_t)as_u32(a2 * -0.00018884832f);
    v2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v3 = v_ftosi_rne32x4(v_fadd32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v4 = v_fsub32x4(v2, v_sitof32x4(v3));
    v5 = v_fmul32x4(v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v3, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v6 = 0;
    v7 = *(uint128_t *)a3;
    do {
        v8 = a1 + v6;
        v9 = *(uint128_t *)v8;
        v10 = v_fmul32x4(v9, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5));
        v11 = v_fmuladd32x4(v5, v7, v10);
        v12 = v_fmuladd32x4(v11, v5, v_shuffle32x4(v10, v10, 1, 1, 5, 5));
        v13 = v_fmuladd32x4(v12, v5, v_shuffle32x4(v10, v10, 2, 2, 6, 6));
        v7 = v_fmuladd32x4(v13, v5, v_shuffle32x4(v10, v10, 3, 3, 7, 7));
        *(uint128_t *)v8 = v_fsub32x4(v9, v_shuffle32x4(insert128(v11, (uint64_t)v12, 64, 64), insert128(v13, (uint64_t)v7, 64, 64), 0, 2, 4, 6));
        v6 = v6 + 16;
    } while ((uint32_t)v6 != 1024);
    *(uint128_t *)a3 = v7;
    return;
}
