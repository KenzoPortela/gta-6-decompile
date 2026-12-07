#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b5230.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"

void sub_1420b5230(struct s_144f1d350_0 *a1, struct s_1420b5230_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_68[64];

    sub_144f1d350(a1, local_68);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_68, v_fmuladd32x4(*(uint128_t *)&local_68[16], v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = rcpps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    *(uint32_u *)a3 = v7;
    *(uint32_u *)a4 = (uint32_t)(v7 >> 32);
    return;
}
