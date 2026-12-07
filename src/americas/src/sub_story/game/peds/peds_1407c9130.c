#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142013a20.h"

void sub_1407c9130(struct s_140203db0_0 *a1, uint128_t a2)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_1407c9170(a1, a2); return;
}

void sub_1407c9170(struct s_142013a20_1 *a1, uint128_t a2)
{
    sub_142013a20(*(uint64_u *)&g_14a922f98, a1, a2, 1); return;
}
