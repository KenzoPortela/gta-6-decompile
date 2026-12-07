#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403950e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1403950e0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = *(uint128_t *)a3;
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = *(uint32_u *)&g_14abbef4c;
            v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(xmm0, (uint128_t)*(uint32_u *)&g_14ab49644, -1, -1, 4, -1), v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            v4 = (uint128_t)as_u32(a4);
            *(uint128_t *)a2 = v3;
            *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a1);
        }
    }
    return;
}
