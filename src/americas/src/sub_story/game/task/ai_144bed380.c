#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_144bed380(struct s_140082c90_0 *a1, uint32_t a2)
{
    struct s_140082c90_2 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = *(uint32_u *)&g_14abbef40;
            v3 = sub_140082c90(a1, 2, v1);
            return (v2 - (uint32_t)v3 < a2) & ((uint32_t)v3 != 0);
        }
    }
    return 0;
}
