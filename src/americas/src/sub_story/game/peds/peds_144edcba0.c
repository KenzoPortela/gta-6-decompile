#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_144edcba0(struct s_144edcba0_0 *a1)
{
    uint64_t v1, v3;
    struct s_14004d4a0_0 *v2;
    uint8_t local_9;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
            local_9 = 0;
            v3 = sub_14004d4a0(v2, 0xcdd19c7c, &local_9);
            return (uint8_t)v3 & local_9;
        }
    }
    return 0;
}
