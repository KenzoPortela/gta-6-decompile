#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t class_146621cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dc660_32 *v1;
    struct s_1420dc660_33 *v2;

    v1 = (struct s_1420dc660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420dc660_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x644_32 != 0;
        }
    }
    return 0;
}
