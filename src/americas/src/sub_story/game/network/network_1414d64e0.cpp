#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d64e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_1414d6530.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

uint64_t class_146602ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1414d64e0_32 *v1;
    struct s_1414d64e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1414d64e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1414d64e0_33 *)sub_144eda820(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v2->f0x13_8 & 0x20) == 0);
    }
    return sub_1414d6530(v1, v3);
}
