#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1420defe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_14661d170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145234a80_0 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_145234a80(v1, this->f0x14_8, 0)));
        if (v3 != 0) {
            v2 = *(uint64_u *)&g_14ab760c8 == v3;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
