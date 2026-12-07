#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a820.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_14175a820(void *a1, struct s_14175a820_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0xc_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    return;
}
