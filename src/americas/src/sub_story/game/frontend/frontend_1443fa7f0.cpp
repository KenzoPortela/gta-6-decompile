#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa7f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/network/network_1443fa7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fd690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fa7f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1443fa7f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_8 & 1;
    }
    return v2;
}
