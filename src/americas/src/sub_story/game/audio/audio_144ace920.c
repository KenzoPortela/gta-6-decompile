#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace920.h"

void sub_144ace920(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    void *v7;

    v1 = 0;
    v2 = *(uint128_t *)a3;
    do {
        v3 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0xb9460596b9460596, 0xb9460596b9460596), *(uint128_u *)(a2 + v1)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v4 = v_ftosi_rne32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v5 = v_fsub32x4(v3, v_sitof32x4(v4));
        v6 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v4, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v7 = a1 + v1;
        v8 = *(uint128_t *)v7;
        v9 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v8);
        v10 = v_fmuladd32x4(v6, v2, v9);
        v11 = v_fmuladd32x4(v10, v6, v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v12 = v_fmuladd32x4(v11, v6, v_shuffle32x4(v9, v9, 2, 2, 6, 6));
        v2 = v_fmuladd32x4(v12, v6, v_shuffle32x4(v9, v9, 3, 3, 7, 7));
        *(uint128_t *)v7 = v_fsub32x4(v8, v_shuffle32x4(insert128(v10, (uint64_t)v11, 64, 64), insert128(v12, (uint64_t)v2, 64, 64), 0, 2, 4, 6));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    *(uint128_t *)a3 = v2;
    return;
}
