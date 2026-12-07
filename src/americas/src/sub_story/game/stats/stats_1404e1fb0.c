#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1fb0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

int8_t sub_1404e1fb0(struct s_1404e1fb0_0 *a1, struct s_1404e1fb0_1 *a2)
{
    struct s_1404e1fb0_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1404e1fb0_32 *)sub_1451c6b80(a2->f0x0_64, a2->f0x10_32);
        if (v1 != NULL) {
            return (v1->f0x207_8 & 0x10) >> 4;
        }
    }
    if (a1 != NULL) {
        v1 = (struct s_1404e1fb0_32 *)sub_14523d920(a1->f0x130_16);
        if (v1 != NULL) {
            return (v1->f0x207_8 & 0x10) >> 4;
        }
    }
    return 0;
}
