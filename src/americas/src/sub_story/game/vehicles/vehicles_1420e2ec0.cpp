#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141b572a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_1466158f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2ec0_32 *v1;
    struct s_1420e2ec0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e2ec0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2ec0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((~v2->f0x15c8_32 & this->f0x14_32) == 0 && (~v2->f0x15cc_32 & this->f0x18_32) == 0 && (~v2->f0x15d0_32 & this->f0x1c_32) == 0 && (~v2->f0x15d4_32 & this->f0x20_32) == 0 && (~v2->f0x15d8_32 & this->f0x24_32) == 0) {
        v3 = ~v2->f0x15dc_32 & this->f0x28_32;
        if (v3 == 0) {
            return 1;
        }
    }
    return 0;
}
