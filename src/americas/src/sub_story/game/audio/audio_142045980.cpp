#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fa490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14062d540_1 *v1;
    struct s_142045980_32 *v2;
    uint32_t v3;

    v1 = (struct s_14062d540_1 *)sub_144e587b0(a2, this->f0x14_32);
    v2 = (struct s_142045980_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14062d540(v2->f0x9c_32, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
            return v3;
        }
    }
    return 0;
}
