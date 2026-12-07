#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409aebe0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1409aebe0(struct s_1409aebe0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(sub_145310cd0(a1->f0x8_64) + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = *(uint128_t *)local_28;
    sub_1401dfc40(*(uint64_u *)&g_1492dce40, (void *)a1 + 114, v1, *(uint32_u *)&local_28[4], (uint32_t)(v1 >> 64), 1);
    return;
}
