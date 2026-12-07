#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac710.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f670.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"

uint64_t sub_1420ac710(void *a1, void *a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    v256_t v5;

    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467783f3,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467789e4,   &v2);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_146778eee,   &v4);
    v5 = concat256_128(v1, v_shuffle64x2(v4, v2, 0, 2));
    *(uint128_t *)a2 = v_fconvert64to32x4(v_shuffle64x4(v5, v5, 0, 1, 2, 0));
    return v3;
}
