#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"

int8_t sub_142cf9250(struct s_1401ee510_1 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1413c9450(*(uint64_u *)&g_149dc5c30, a1);
    if (v1 != 0) {
        if (*(uint8_t *)(v1 + 488) == 1) {
            v2 = (void *)(v1 + 36);
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
            return 1;
        }
    }
    return 0;
}
