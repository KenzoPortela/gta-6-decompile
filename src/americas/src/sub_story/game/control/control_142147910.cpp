#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"

int32_t class_146706dd0::vf14(struct s_1401b17f0_34 *a2)
{
    struct s_142147910_32 *v1, *v4;
    uint32_t v2;
    struct s_140bbcdc0_2 *v3;

    v1 = (struct s_142147910_32 *)this->f0x8_64;
    if (v1->f0x40_32 == 0 || v1->f0x44_32 == 0) {
        v2 = 5;
    } else {
        v3 = (struct s_140bbcdc0_2 *)sub_140bbcd70(this);
        v4 = (struct s_142147910_32 *)this->f0x8_64;
        if ((uint8_t)sub_140bbcdc0((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x66_8, a2, v3) == 0) {
            sub_140bbcea0(((struct class_146707380 *)(this)), ((struct s_1400525e0_33 *)(a2)), v4->f0x40_32, 0);
            v2 = 2;
        } else {
            v2 = 2;
        }
    }
    return v2;
}
