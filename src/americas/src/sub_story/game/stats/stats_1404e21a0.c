#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e21a0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

int8_t sub_1404e21a0(struct s_1404e21a0_0 *a1, struct s_1404e21a0_1 *a2)
{
    struct s_1404e21a0_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        return sub_1451c6b60(a2->f0x0_64, a2->f0x10_32);
    }
    if (a1 != NULL) {
        v1 = (struct s_1404e21a0_32 *)sub_14523d920(a1->f0x130_16);
        if (v1 != NULL) {
            v2 = v1->f0x1fc_32 - 5;
            return v2 < 2;
        }
    }
    return 0;
}
