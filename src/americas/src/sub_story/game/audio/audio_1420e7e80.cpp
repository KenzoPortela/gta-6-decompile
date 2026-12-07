#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e7e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int8_t class_14660abb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7e80_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = (struct s_1420e7e80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144e59150(v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1452e3b70(v2)));
    if (v3 != 0) {
        v4 = this->f0x14_32;
        v5 = *(uint32_u *)v3 & v4;
        if (this->f0x18_8 == 1) {
            return v5 != 0;
        }
        return v5 == v4;
    }
    return 0;
}
