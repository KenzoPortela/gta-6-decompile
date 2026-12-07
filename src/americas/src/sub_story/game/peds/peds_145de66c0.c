#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145de66c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"

int8_t sub_145de66c0(struct s_145de66c0_0 *a1, struct s_1416b2240_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144f3e740(a1->f0x8_64, 0);
    v2 = sub_1416b2240(a1->f0x8_64, a2, v1, 0, 3, 1, 0);
    return sub_140dd5bc0(*(uint32_u *)(a1->f0x8_64 + 156), (uint32_t)v2);
}
