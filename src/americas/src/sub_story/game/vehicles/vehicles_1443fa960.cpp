#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fa960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa920.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fd570::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1443fa960_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1443fa960_33 *v4;
    uint8_t local_29;

    v1 = (struct s_1443fa960_32 *)sub_144e6ea20(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2);
        return (uint8_t)v3 & 1;
    }
    v4 = (struct s_1443fa960_33 *)sub_144de6230(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2);
        return (uint8_t)v3 & 1;
    }
    for (;;) {
        local_29 = 0;
        v5 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), v4, a2, a3, ((uint64_t)(&local_29)));
        if ((uint8_t)v5 != 0) break;
        v4 = (struct s_1443fa960_33 *)sub_144de6230(v4->f0x9c_32);
        if (v4 == NULL) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2);
            return (uint8_t)v3 & 1;
        }
    }
    return (uint8_t)((v5 & 0xffffffffffffff00) | local_29) & 1;
}
