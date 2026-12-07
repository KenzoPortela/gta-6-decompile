#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

int32_t sub_144be9710(struct s_142b83c40_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_142b83c40)(a1,   &v2);
        v1 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    }
    return v1;
}
