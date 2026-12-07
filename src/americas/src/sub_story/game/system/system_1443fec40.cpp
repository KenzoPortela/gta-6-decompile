#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_1443febd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t class_146616c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fec40_32 *v1;
    struct s_1443fec40_33 *v2;

    v1 = (struct s_1443fec40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fec40_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x13_8 & 0x10) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
