#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be39d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"

uint64_t sub_143be39d0(struct s_143be39d0_0 *a1, struct s_143be2290_2 *a2)
{
    struct s_143be2290_0 *v1;
    uint64_t v2;

    v1 = (struct s_143be2290_0 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint64_t)((uint32_t)((uint8_t)sub_143be2290(v1, a1, a2) ^ 1) << 6) + 64;
    }
    return v2;
}
