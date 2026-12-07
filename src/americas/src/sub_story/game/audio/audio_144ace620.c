#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace620.h"

void sub_144ace620(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5;
    void *v4;

    v1 = 0;
    do {
        v2 = v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(a2 + v1));
        v3 = rcpps(v2);
        v4 = a1 + v1;
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)v4);
        *(uint128_t *)v4 = v_fmul32x4(v_fsub32x4(v5, v_fround_rdn32x4(v5)), v2);
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
