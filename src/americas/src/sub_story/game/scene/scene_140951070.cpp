#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951070.h"
#include "americas/src/sub_story/game/stats/stats_14034cfa0.h"

void *class_1463ccc10::vf9(void *a2, int32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = this->f0x60_64 + (int64_t)a3 * 12;
    v2 = *(uint64_u *)(v1 + 4);
    v3 = *(uint32_u *)v1;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    return a2;
}
