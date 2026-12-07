#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e8f70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d6350__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v2);
    local_9 = 0;
    if ((uint8_t)sub_14004d4a0(v3, 0xf2eca174, &local_9) == 0 || local_9 == 0) {
        return sub_14046e530(v3, 0x1d35cf1bd, 1, 0);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
