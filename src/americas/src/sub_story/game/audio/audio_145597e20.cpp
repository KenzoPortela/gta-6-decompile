#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14440a5d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145247830.h"

int8_t class_146610d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597e20_32 *v1;
    struct s_145597e20_33 *v2;
    struct s_145597e20_34 *v3;

    v1 = (struct s_145597e20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145597e20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145597e20_34 *)sub_144e6ee80(v2->f0x67b8_32, ((void *)(v2->f0x67c0_64)), this->f0x14_32);
        if (v3 != NULL && v3->f0x18_16 != 0) {
            return 1;
        }
    }
    return 0;
}
