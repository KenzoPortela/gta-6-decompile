#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094f380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_14094f380(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v4 = sub_140066b50(v3, 0x173a10218);
        if ((uint8_t)v4 == 0) {
            return sub_140066b50(v3, 0x1b0ef0f9a);
        }
        v2 = (v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
