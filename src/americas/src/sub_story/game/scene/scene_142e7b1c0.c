#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_145153c90.h"
#include "americas/src/sub_story/game/physics/physics_1455b8ae0.h"

uint64_t sub_142e7b1c0(uint64_t a1, struct s_142e7b1c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x20_32;
    v2 = sub_1455b8ae0();
    return sub_145153c90((uint32_t)v2, v1);
}
