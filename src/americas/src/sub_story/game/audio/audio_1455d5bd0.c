#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5bd0.h"

void sub_1455d5bd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v7;
    uint64_t v5;
    void *v6;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(v1);
    v3 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    v4 = rcpps(v3);
    v5 = 0;
    do {
        v6 = a1 + v5;
        v7 = *(uint128_t *)v6;
        *(uint128_t *)v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_ole32x4(v1, v7), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v7, v1), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v7, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v5 + 16;
    } while ((uint32_t)v5 != 1024);
    return;
}
