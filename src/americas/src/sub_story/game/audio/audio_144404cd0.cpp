#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144404cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_144404c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146613910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144404cd0_32 *v1;
    struct s_144404cd0_33 *v2;

    v1 = (struct s_144404cd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_144404cd0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14255e850(v2->f0x644_32, ((void *)(v2->f0x648_64)), this->f0x14_32);
        }
    }
    return 0;
}
