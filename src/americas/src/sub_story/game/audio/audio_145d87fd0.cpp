#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d87fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140c3d6f0.h"
#include "americas/src/sub_story/game/audio/audio_1437100a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fcdd0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_1b;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    local_1b = 0;
    v1 = this->f0x10_32;
    v2 = sub_140c3d6f0(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x14_32))), v1, &local_1b, local_19, ((uint64_t)(local_1a)));
    if ((uint8_t)v2 == 0) {
        v3 = this->f0x18_8 ^ 1;
    } else {
        v3 = local_1b == this->f0x18_8;
    }
    return v3;
}
