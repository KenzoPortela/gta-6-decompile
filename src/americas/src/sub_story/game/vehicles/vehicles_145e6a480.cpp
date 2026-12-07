#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6a480.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/physics/physics_144678470.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146660100::vf7()
{
    struct s_145e6a480_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145e6a480_33 *v3;
    struct s_145e6a480_34 *v6;

    v1 = (struct s_145e6a480_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 398) {
        return 0;
    }
    v2 = this->f0xd0_32;
    if ((uint8_t)sub_1413c4a20(v2) == 0) {
        if ((v2 & 0x1fc0000) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144678470(v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_145e6a480_33 *)this->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if (sub_144f3a1d0(v4) != 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v6 = (struct s_145e6a480_34 *)sub_144ef65c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4, 0, 1, 1);
        if (v6 != NULL && (*(uint8_t *)(v6->f0x10_64 + 840) & 0x10) != 0) {
            return v5;
        }
    }
    return 0;
}
