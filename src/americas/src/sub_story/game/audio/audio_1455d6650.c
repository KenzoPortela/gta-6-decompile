#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6650.h"

void sub_1455d6650(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7;
    void *v3;

    v1 = 0;
    do {
        v2 = v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), *(uint128_u *)(a2 + v1));
        v3 = a1 + v1;
        v4 = *(uint128_t *)v3;
        v5 = rcpps(v2);
        v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_fmul32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v6, v6), u128(0x3fc000003fc00000, 0x3fc000003fc00000)), v6);
        *(uint128_t *)v3 = v_select32x4(v_fcmp_ole32x4(0, v4), v_fmul32x4(v2, v7), v_fmuladd32x4(v_fneg32x4(v7), v2, u128(0x8000000080000000, 0x8000000080000000)));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
