#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437145c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/audio/audio_143714530.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fabb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437145c0_32 *v1;
    struct s_1437145c0_33 *v2;
    struct s_1437145c0_34 *v3;

    v1 = (struct s_1437145c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437145c0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1437145c0_34 *)v2->f0x898_64;
            if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
                return sub_14082e1a0(v3->f0x9c_32);
            }
        }
    }
    return 0;
}
