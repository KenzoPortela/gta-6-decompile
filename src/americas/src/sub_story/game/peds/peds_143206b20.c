#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1434e3cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_143206b20(struct s_143206b20_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2, v5, v6;
    struct s_140066b50_0 *v4;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v2 = (uint8_t)sub_140066b50(v4, 0x85f13c30);
        v3 = sub_140066b50(v4, 0x50a7be76);
    }
    v5 = v2 | (uint8_t)v3;
    v6 = ((uint8_t)sub_1434e3cc0(a1) ^ 1) & v5;
    return v6;
}
