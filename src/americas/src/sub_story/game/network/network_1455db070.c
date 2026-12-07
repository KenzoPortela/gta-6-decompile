#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455db070.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1455db070(void *a1, struct s_1455db070_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = a2->f0xc_32;
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return;
}
