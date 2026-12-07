#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d76b0.h"

void sub_1455d76b0(void *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint64_t v8, v11;
    void *v9;
    float v12;

    v1 = *(uint128_t *)a4;
    v2 = (uint128_t)as_u32(a2 * 16.0f);
    v3 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v4 = v_ftosi_rne32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v5 = v_fsub32x4(v3, v_sitof32x4(v4));
    v6 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v4, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v7 = rcpps(v6);
    v8 = 0;
    do {
        v9 = a1 + v8;
        *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_fround_rtz32x4(v_fmul32x4(v6, *(uint128_u *)v9)));
        v8 = v8 + 16;
    } while ((uint32_t)v8 != 1024);
    v10 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    if (!(1.0f > a3)) {
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v1, *(uint128_u *)a4, 0, 1, 6, 7), v10, 0, 4, 2, 3);
        return;
    }
    v11 = 0;
    do {
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v1)), 0)) {
            v12 = 0.0f;
        } else {
            v10 = *(uint32_u *)(a1 + (v11 << 2));
            v12 = 1.0f;
        }
        *(uint32_u *)(a1 + (v11 << 2)) = v10;
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + a3 - v12), 0, 32);
        v11 = v11 + 1;
    } while (v11 != 256);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v1, *(uint128_u *)a4, 0, 1, 6, 7), v10, 0, 4, 2, 3);
    return;
}
