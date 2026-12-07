#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f26fb0.h"
#include "americas/src/sub_story/game/scene/scene_1418fb1a0.h"

void sub_144f26fb0(struct s_144f26fb0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x120_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x124_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x128_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x12c_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v8, *(uint128_u *)((void *)a1 + 112), v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 64)))));
    *(uint128_t *)a3 = v_fmuladd32x4(v8, *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v6, *(uint128_u *)((void *)a1 + 160), v_fmuladd32x4(v4, *(uint128_u *)((void *)a1 + 144), v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 128)))));
    return;
}
