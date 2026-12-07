#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c020.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"

void sub_14206c020(struct s_14206c020_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    sub_14156a790(a1, &local_38, &local_48);
    v1 = *(uint128_u *)((void *)a1 + 36);
    v2 = a1->f0x20_32;
    v3 = a1->f0x4c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v6 = v_fmuladd32x4(v_fneg32x4(v4), local_38, v5);
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v4, local_48, v5);
    *(uint128_t *)a2 = v6;
    return;
}
