#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b290.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1466098f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441b290_32 *v1;
    int32_t v2;
    uint32_t v3;
    struct s_14441b290_34 *v4;
    struct s_14441b290_33 *v5;
    uint8_t v6;

    v1 = (struct s_14441b290_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = this->f0x14_32;
    v3 = v1->f0x9c_32;
    if (v2 < 1) {
        v4 = (struct s_14441b290_34 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v3, 28);
        if (v4 != NULL) {
            if (v4->f0xcb8_8 != 1) {
                return 1;
            }
        }
    } else {
        v5 = (struct s_14441b290_33 *)((uint64_t (*)(FD_ANYARGS))sub_140c39410)(v3, 28);
        if (v5 != NULL) {
            v6 = 1;
            if ((int32_t)v5->f0x200_32 >= v2) {
                return v6;
            }
        }
    }
    return 0;
}
