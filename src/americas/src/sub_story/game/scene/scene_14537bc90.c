#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bc90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_14537bc90(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    struct s_140140130_0 *v3;
    uint32_t local_14;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_14 = 0;
        v4 = sub_140140130(v3, 0x2174c412d, &local_14);
        v5 = local_14;
        v2 = (uint8_t)v4 == 0 ? 0 : (v5 > 4 ? 0 : v5);
    }
    return v2;
}
