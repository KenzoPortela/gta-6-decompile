#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140c3d6f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fcd70::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    local_29 = 0;
    local_2a = 0;
    local_2b = 0;
    v1 = this->f0x10_32;
    v2 = sub_140c3d6f0(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x14_32))), v1, &local_29, &local_2a, ((uint64_t)(&local_2b)));
    if ((uint8_t)v2 == 0 || local_2b == 1) {
        v3 = this->f0x18_8 ^ 1;
    } else {
        v3 = this->f0x18_8 == (uint8_t)(local_29 != local_2a);
    }
    return v3;
}
