#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

void sub_141fe3fd0(struct s_141fe3fd0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_28;

    sub_144f8c5c0(&local_28);
    v1 = a1->f0x4_32;
    v2 = v1 + 1;
    a1->f0x4_32 = v2;
    *(uint128_t *)((void *)a1 + ((uint64_t)v1 << 4) + 16) = local_28;
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        v3 = *(uint128_t *)&g_14ab56f50;
        a1->f0x4_32 = v1 + 2;
        *(uint128_t *)((void *)a1 + 16 + ((uint64_t)v2 << 4)) = v3;
    }
    return;
}
