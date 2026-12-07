#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5b20.h"

void sub_1455d5b20(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7;
    void *v3;

    v1 = 0;
    do {
        v2 = *(uint128_t *)(a2 + v1);
        v3 = a1 + v1;
        v4 = *(uint128_t *)v3;
        v5 = rcpps(v2);
        v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
        v7 = rcpps(v6);
        *(uint128_t *)v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_ole32x4(v2, v4), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v_fmul32x4(v_fsub32x4(v2, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
