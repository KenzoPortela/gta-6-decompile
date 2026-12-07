#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_145298460(struct s_145298460_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 3;
    if (a1 != NULL) {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 != 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0xb132d23f));
        }
    }
    return v1;
}
