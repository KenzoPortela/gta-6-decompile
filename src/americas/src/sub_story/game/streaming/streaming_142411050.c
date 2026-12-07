#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411050.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/audio/audio_14241d010.h"

uint64_t sub_142411050(struct s_14241d010_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 < 949112635) {
        if (a2 == -1382029538) {
            local_30 = 0;
            sub_14241d010(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 == -371340399) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 22;
        }
    } else {
        if (a2 == 1775715115) {
            *(uint32_u *)a3 = 17;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 1735972829) {
            *(uint32_u *)a3 = 5;
            return (uint64_t)a1 + 20;
        }
        if (a2 == 949112635) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 12;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}
