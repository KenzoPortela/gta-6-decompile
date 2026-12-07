#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442b1730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d0600::vf11(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_140d4f600_1 *v1;

    v1 = (struct s_140d4f600_1 *)sub_144e6ea00(a3, this->f0x18_32);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_140d4f600(a2, v1);
    }
    return a2;
}
