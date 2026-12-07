#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e47120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/animation/animation_145e470e0.h"

int32_t class_146620830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e47120_32 *v1;
    struct s_145e47120_33 *v2;

    if (this->f0x14_32 <= 17) {
        v1 = (struct s_145e47120_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = (struct s_145e47120_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x14_32, 0, 1);
            if (v2 == NULL) {
                return 0;
            }
            return (uint32_t)(*(int8_t *)(v2->f0x10_64 + 849) > -1);
        }
    }
    return 0;
}
