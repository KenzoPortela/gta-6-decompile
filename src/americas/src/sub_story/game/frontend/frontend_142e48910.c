#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e48910.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"

void sub_142e48910(struct s_142e48910_0 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint128_t v3, v4, v5;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    v3 = (uint128_t)as_u32(v1 + v1);
    v4 = (uint128_t)as_u32(v2 + v2);
    v5 = (uint64_t)v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16));
    *(uint64_u *)a3 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
    *(uint64_u *)(a3 + 8) = 0;
    *(uint128_t *)a2 = v5;
    return;
}
