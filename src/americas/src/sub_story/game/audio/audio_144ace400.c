#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace400.h"

void sub_144ace400(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2;
    uint128_t v3, v4, v6, v7;

    v1 = (void *)a5;
    v2 = 0;
    do {
        v3 = *(uint128_t *)(a2 + v2);
        v4 = *(uint128_t *)(a4 + v2);
        v5 = a1 + v2;
        v6 = v_fsub32x4(*(uint128_t *)(a3 + v2), v3);
        v7 = rcpps(v6);
        *(uint128_t *)v5 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v_fsub32x4(v3, *(uint128_u *)v5)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(v1 + v2), v4), v4);
        v2 = v2 + 16;
    } while ((uint32_t)v2 != 1024);
    return;
}
