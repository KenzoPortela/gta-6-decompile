#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442c0a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442c0a30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465cd810::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140b78e60_0 *v1;

    v1 = (struct s_140b78e60_0 *)sub_144e6ea00(a2, 0);
    if (this->f0x10_32 == 0) {
        sub_140b78e60(v1, this->f0x14_8, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff); return;
    }
    return;
}
