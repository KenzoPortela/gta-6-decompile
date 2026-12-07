#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140879f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140879fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_146605e70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_145224ba0_1 *v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            return sub_140879fe0(((void *)(v1)), v2);
        }
    }
    return 0;
}
