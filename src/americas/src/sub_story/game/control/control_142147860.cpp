#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2090.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146706dd0::vf3(uint64_t a2, uint8_t a3)
{
    struct s_1413754a0_1 *v1;
    uint8_t local_20[8];

    this->f0x195_8 = this->f0x195_8 & 0xfb;
    this->sub_1413a2110(a3);
    if (a3 == 0) {
        v1 = (struct s_1413754a0_1 *)sub_140bbcd70(this);
        if (v1 != NULL) {
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_20);
            this->sub_1413754a0(v1, __noarg); return;
        }
    }
    return;
}
