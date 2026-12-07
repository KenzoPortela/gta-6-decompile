#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e2c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146615d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2c90_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v6;
    bool v4;

    v1 = (struct s_1420e2c90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1407d4540(v1->f0x9c_32)));
        v4 = v3 != 0;
        if (v4) {
            if (this->f0x18_8 != 0) {
                v5 = 1;
            } else {
                v6 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
                v5 = v3 == v6;
            }
        } else {
            v5 = __clobbered_rcx;
        }
        v2 = v4 & v5;
    }
    return v2;
}
