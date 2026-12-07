#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afea0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1420afea0(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_140140130_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_c = 0;
        v3 = sub_140140130(v2, 0x1692a1d3, &local_c);
        v1 = (v3 & 0xffffffffffffff00) | (uint8_t)(local_c != 0);
        if ((uint8_t)v3 != 0) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
