#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be36c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_140be36c0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v4 = sub_140066b50(v3, 0x36875684);
        v5 = sub_140066b50(v3, 0x236875684);
        v2 = (uint8_t)v5 | (uint8_t)v4;
    }
    return v2;
}
