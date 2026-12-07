#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fedf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_141fedf60(struct s_141fedf60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v1) != 0) {
            v2 = sub_144e6ea40(v1);
            if (v2 != 0) {
                v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v2);
                local_9 = 0;
                sub_14004d4a0(v3, 0x5be36b17, &local_9);
                return local_9 & 1;
            }
        }
    }
    return 0 & 1;
}
