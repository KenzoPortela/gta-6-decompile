#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420071a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1420071a0(struct s_1420071a0_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_14004d4a0_0 *v2;
    uint8_t v4;
    uint8_t local_12;
    uint8_t local_11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
    local_12 = 0;
    v3 = sub_14004d4a0(v2, 0x1a7580441, &local_12);
    if ((uint8_t)v3 != 0) {
        v4 = 1;
        if (local_12 != 0) {
            return v4;
        }
    }
    local_11 = 0;
    v5 = sub_14004d4a0(v2, 0xa7580441, &local_11);
    return (uint8_t)v5 & local_11;
}
