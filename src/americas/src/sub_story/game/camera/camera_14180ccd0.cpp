#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14180ccd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"

uint64_t class_1466bf8f0::vf132()
{
    struct s_14180ccd0_32 *v1;

    v1 = (struct s_14180ccd0_32 *)this->f0x10_64;
    if (sub_140fa3a60(((struct s_1400016d0_33 *)(sub_144eb3750(v1->f0x9c_32)))) != 0) {
        if ((uint8_t)sub_14264b0e0(v1) == 0) {
            return 0;
        }
    }
    return sub_14180cd20(this);
}

uint64_t sub_14180cd20(struct class_1466bf8f0 *a1)
{
    struct s_14180cd20_32 *v1;

    v1 = (struct s_14180cd20_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    return ((uint64_t)(sub_144f85630(v1->f0x9c_32)));
}
