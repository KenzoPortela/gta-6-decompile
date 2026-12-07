#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac6c0.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f670.h"

void sub_1420ac6c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467789e4,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_146778eee,   &v2);
    v3 = v_fconvert64to32x2(v_shuffle64x2(v2, v1, 0, 2));
    *(uint128_t *)a2 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
    return;
}
