#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca72b0.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"

int32_t sub_142ca72b0(struct s_142c95f00_0 *a1, struct s_142c95f00_3 *a2, uint64_t a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a2 + 64);
    local_28 = *(uint128_t *)((void *)a2 + 48);
    return sub_142c95f00(a1, &local_28, &local_18, a2, a3);
}
