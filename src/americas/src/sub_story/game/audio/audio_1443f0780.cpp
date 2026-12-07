#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f0780.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/audio/audio_1443f06f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fef30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0780_32 *v1;
    struct s_1443f0780_33 *v2;

    v1 = (struct s_1443f0780_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1443f0780_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x23a_8 >> 7;
        }
    }
    return 0;
}
