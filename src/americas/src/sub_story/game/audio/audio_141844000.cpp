#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141844000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

int8_t class_1464f9050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141844000_32 *v1;
    struct s_141844000_33 *v2;
    uint32_t v3;
    struct s_141844000_34 *v4;
    uint32_t local_14;

    v1 = (struct s_141844000_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141844000_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        v3 = this->f0x14_32;
        v4 = (struct s_141844000_34 *)sub_1450e1b40(v1, v2, v3);
        if (v4 != NULL) {
            sub_141844080(((struct s_1404ae1e0_32 *)(v4->f0x10_64)), &local_14, v3);
            return local_14 != 0;
        }
    }
    return 0;
}
