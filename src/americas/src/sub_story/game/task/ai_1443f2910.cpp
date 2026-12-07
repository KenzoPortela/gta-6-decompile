#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f2910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/audio/audio_1443f28a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661bb50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f2910_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (struct s_1443f2910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = sub_14283b980(((struct s_140534050_33 *)(v2 + 160)), this->f0x1c_32);
        v4 = this->f0x14_32;
        if ((int32_t)v4 < 0 || v4 <= (uint32_t)v3) {
            v5 = this->f0x18_32;
            return (v5 >= (uint32_t)v3) | ((int32_t)v5 < 0);
        }
    }
    return 0;
}
