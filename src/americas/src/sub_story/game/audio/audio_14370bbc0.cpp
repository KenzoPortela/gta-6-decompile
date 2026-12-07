#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370bbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14370bb50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

int8_t class_1464fee10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370bbc0_32 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    struct s_14370bbc0_33 *v4;
    struct s_140081940_0 *v5;

    v1 = (struct s_14370bbc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (v3 != 0) {
            v4 = (struct s_14370bbc0_33 *)sub_144ef6380(v1->f0x9c_32);
            if (v4 == NULL) {
                return this->f0x18_32 == -1;
            }
            v5 = (struct s_140081940_0 *)v4->f0x40_64;
            if (v5 == NULL) {
                return this->f0x18_32 == -1;
            }
            v4 = (struct s_14370bbc0_33 *)sub_140081940(v5, ((void *)(v3)), this->f0x20_8);
            if (v4 == NULL) {
                return this->f0x18_32 == -1;
            }
            v6 = VCALL(v4, 3)(v4);
            if ((int32_t)v6 < (int32_t)this->f0x18_32) {
                return 0;
            }
            if ((int32_t)this->f0x1c_32 >= 0) {
                v6 = VCALL(v4, 3)(v4);
                if ((int32_t)v6 > (int32_t)this->f0x1c_32) {
                    return 0;
                }
            }
            return 1;
        }
        v2 = 0;
    }
    return v2;
}
