#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424154c0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"
#include "americas/src/sub_story/game/audio/audio_14241cf90.h"

uint64_t sub_1424154c0(struct s_14241cf90_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 < 251275928), 0)) {
        if (a2 == -824011487) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 424;
        }
        if (a2 == 77176781) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 429;
        }
    } else {
        if (a2 == 251275928) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 428;
        }
        if (a2 == 529136090) {
            local_30 = 0;
            sub_14241cf90(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 == 1147877802) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 430;
        }
    }
    return sub_142415300(a1, (uint32_t)a2, a3);
}
