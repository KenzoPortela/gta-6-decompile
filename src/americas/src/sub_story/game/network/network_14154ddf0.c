#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14154ddf0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"

uint64_t sub_14154ddf0(uint64_t a1, uint64_t a2)
{
    uint64_t local_18;
    uint64_t local_10;

    local_10 = a2;
    sub_1407cd3d0(&local_18, ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750, &local_10);
    return local_18;
}
