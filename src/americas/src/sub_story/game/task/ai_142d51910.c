#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d51910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_142d51910(struct s_142d51910_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) {
        v1 = sub_142b84070(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
