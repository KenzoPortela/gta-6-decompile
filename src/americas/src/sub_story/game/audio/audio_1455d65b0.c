#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d65b0.h"

void sub_1455d65b0(void *a1, void *a2)
{
    uint128_t v1, v2, v5, v6;
    uint64_t v3;
    void *v4;

    v1 = v_fmax_x86_32x4(*(uint128_t *)a2, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v2 = rcpps(v1);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = *(uint128_t *)v4;
        v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v4 = v_select32x4(v_fcmp_ole32x4(0, v5), v_fmul32x4(v6, v1), v_fmuladd32x4(v_fneg32x4(v1), v6, u128(0x8000000080000000, 0x8000000080000000)));
        v3 = v3 + 16;
    } while ((uint32_t)v3 != 1024);
    return;
}
