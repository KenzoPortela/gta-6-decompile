#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

int32_t class_146706dd0::vf43(struct s_140658030_1 *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_142147980_32 *v3;
    struct s_142147980_33 *v4;

    v1 = ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->vf43(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_142147980_32 *)sub_140bbcd70(this);
        if (v3 != NULL) {
            v4 = (struct s_142147980_33 *)sub_144f20ff0(v3->f0x9c_32);
            if (v4 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | ((v4->f0x18_8 & 0x20) >> 5);
            }
        }
    }
    return v2;
}
