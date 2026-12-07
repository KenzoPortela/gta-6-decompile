#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e47310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/animation/animation_145e472d0.h"

int8_t class_146620470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e47310_32 *v1;
    struct s_145e47310_33 *v2;
    struct s_145e47310_34 *v3;
    struct s_145e47310_35 *v4;
    uint32_t v5;

    v1 = (struct s_145e47310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 == 0) {
        v2 = (struct s_145e47310_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x18_32, 0, 1);
        if (v2 != NULL) {
            v3 = (struct s_145e47310_34 *)v2->f0x10_64;
            if (v3->f0x30_32 == this->f0x14_32) {
                return 1;
            }
        }
        if (this->f0x1d_8 != 1) {
            return 0;
        }
    }
    v4 = (struct s_145e47310_35 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x18_32, 1, 0);
    if (v4 != NULL) {
        v5 = *(uint32_u *)(v4->f0x10_64 + 48);
        return v5 == this->f0x14_32;
    }
    return 0;
}
