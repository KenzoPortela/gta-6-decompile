#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

int32_t class_1466057b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14110edc0_32 *v1;
    struct s_14110edc0_33 *v2;
    uint64_t v3;
    uint8_t local_18[16];

    v1 = (struct s_14110edc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14110edc0_33 *)sub_144f20ff0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140073530(((struct class_14670d520 *)(local_18)), v2->f0x58_32, v2->f0x5c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
                v3 = sub_14110ee30(((struct s_140014c20_0 *)(local_18)), 20);
                return v3;
            }
        }
    }
    return 0;
}
