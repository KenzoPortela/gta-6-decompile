#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fdb850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_141fdb850(struct s_141fdb850_0 *a1)
{
    uint64_t v1;
    struct s_141fdb850_32 *v2;
    struct s_141fdb850_33 *v3;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v1), 0x13ee09735) == 0) {
        return 0;
    }
    v2 = (struct s_141fdb850_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141fdb850_33 *)v2->f0x1eb0_64;
        if (v3 != NULL && v3->f0xe8_32 == 0x981f195b) {
            return 1;
        }
    }
    return 0;
}
