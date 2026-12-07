#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e30c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466155f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e30c0_32 *v1;
    struct s_1420e30c0_33 *v2;

    v1 = (struct s_1420e30c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e30c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x62be_8 <= this->f0x14_8;
        }
    }
    return 0;
}
