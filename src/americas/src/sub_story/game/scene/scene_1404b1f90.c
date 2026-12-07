#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b1f90.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

void *sub_1404b1f90(struct s_1404b1f10_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145403e20(a1);
    if (v1 == 0) {
        sub_1404b1f10(a1, a2);
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}
