#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441a860.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/camera/camera_1420e8970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_146609dd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441a860_32 *v1;
    struct s_14441a860_33 *v2;

    v1 = (struct s_14441a860_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_14441a860_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
            if (v2 != NULL) {
                if (v2->f0x560_32 == this->f0x14_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
