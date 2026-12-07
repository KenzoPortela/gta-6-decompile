#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e711f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1420dccf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"

int8_t class_1466214f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144e711f0_32 *v1;
    struct s_144e711f0_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_144e711f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144e711f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64)));
    if (v3 != 0) {
        v4 = this->f0x14_32;
        if (this->f0x18_8 == 0) {
            v5 = 240;
        } else {
            v5 = 232;
        }
        return *(uint32_u *)(v3 + v5) == v4;
    }
    return 0;
}
