#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6010.h"

void sub_1455d6010(void *a1, void *a2)
{
    uint128_t v1, v2, v5;
    uint64_t v3;
    void *v4;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(v1);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)v4);
        *(uint128_t *)v4 = v_fmul32x4(v_fsub32x4(v5, v_fround_rdn32x4(v5)), v1);
        v3 = v3 + 16;
    } while ((uint32_t)v3 != 1024);
    return;
}
