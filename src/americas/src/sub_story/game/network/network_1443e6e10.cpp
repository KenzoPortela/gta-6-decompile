#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443e6e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e6d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_14572d2d0.h"

int8_t class_146620a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e6e10_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1443e6e10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_14572d2d0(v1->f0x9c_32, this->f0x14_8);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}
