#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432eff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/network/network_14432efc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465c49a0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432eff0_32 *v1;
    struct s_141a290c0_0 *v2;
    uint8_t v3, v4;

    v1 = (struct s_14432eff0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a290c0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x15_8;
    if ((v3 & 2) == 0) {
        v4 = v3;
    } else {
        sub_141a290c0(v2, 0, this->f0x14_8, this->f0x10_32);
        v4 = this->f0x15_8;
    }
    if ((v4 & 4) != 0) {
        sub_141a290c0(v2, 1, this->f0x14_8, this->f0x10_32);
        v4 = this->f0x15_8;
    }
    if ((v4 & 8) != 0) {
        sub_141a290c0(v2, 2, this->f0x14_8, this->f0x10_32);
        v4 = this->f0x15_8;
    }
    if ((v4 & 0x10) != 0) {
        sub_141a290c0(v2, 3, this->f0x14_8, this->f0x10_32);
        v4 = this->f0x15_8;
    }
    if ((v4 & 0x20) != 0) {
        sub_141a290c0(v2, 4, this->f0x14_8, this->f0x10_32); return;
    }
    return;
}
