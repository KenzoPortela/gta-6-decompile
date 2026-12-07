#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fcc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146601550::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int8_t v4, v5;
    uint8_t v6;
    uint8_t local_20[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v1)));
        v3 = (void *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_20)));
        if (v3 != NULL) {
            v2 = (uint8_t)sub_1406fd570(v3, this->f0x14_32);
        } else {
            v2 = 0;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    v4 = this->f0x18_8;
    if (v4 < 0 || v2 >= (uint32_t)v4) {
        v5 = this->f0x19_8;
        v6 = (v2 <= (uint32_t)v5) | (v5 < 0);
    } else {
        v6 = 0;
    }
    return v6;
}
