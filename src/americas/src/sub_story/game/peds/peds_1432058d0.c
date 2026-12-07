#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432058d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1432058d0(struct s_1432058d0_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = sub_140066b50(sub_144e6e9f0(v2), 0x38ded914b);
            v4 = v3;
        }
        v1 = (v2 != 0) & v4;
    }
    return v1;
}
