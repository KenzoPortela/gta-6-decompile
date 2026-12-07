#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1404f8530.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466030b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1404f84d0_32 *v1;
    struct s_1404f84d0_34 *v2;
    uint8_t v3;
    struct s_1404f84d0_33 *v4;

    v1 = (struct s_1404f84d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = (struct s_1404f84d0_34 *)sub_1404f8530(((struct s_14002fbc0_0 *)(a2)), this->f0x10_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (v2->f0x294_8 & 4) >> 2;
        }
    } else {
        v4 = (struct s_1404f84d0_33 *)sub_144e59150(v1->f0x9c_32);
        v3 = (v4->f0x2b_8 & 8) >> 3;
    }
    return v3;
}
