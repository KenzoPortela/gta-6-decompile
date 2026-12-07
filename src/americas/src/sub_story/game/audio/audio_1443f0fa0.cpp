#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f0fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_1443f0f00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe820::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0fa0_32 *v1;
    struct s_1431d6f50_0 *v2;

    v1 = (struct s_1443f0fa0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 != NULL && this->f0x1c_8 == 0) {
        v1 = (struct s_1443f0fa0_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1431d6f50_0 *)sub_144e6e9f0(v1);
            v1 = (struct s_1443f0fa0_32 *)sub_1431d9bf0(v2, this->f0x10_32);
            return (uint8_t)(uint64_t)v1 & 1;
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
