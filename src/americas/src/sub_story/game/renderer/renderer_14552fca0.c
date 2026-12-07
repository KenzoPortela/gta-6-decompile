#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552fca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_14552fca0(uint32_t a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
        local_9 = 0;
        v4 = sub_14004d4a0(v3, 0xb529ac69, &local_9);
        v2 = (uint8_t)v4 & local_9;
    }
    return v2;
}
