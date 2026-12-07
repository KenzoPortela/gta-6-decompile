#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438107e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1438107e0(struct s_1438107e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    struct s_1438107e0_32 *v4;

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = (struct s_1438107e0_32 *)sub_144ec2d10(a1->f0x9c_32);
    v5 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
    v6 = v4->f0x134_32;
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = v4->f0x130_32;
    v9 = v4->f0x138_32;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v5, v7, 0, 4, 1, 5))));
    *(float_u *)a2 = *(float_u *)a2 - as_f32((uint32_t)v10);
    *(float_u *)a3 = *(float_u *)a3 - as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    return;
}
