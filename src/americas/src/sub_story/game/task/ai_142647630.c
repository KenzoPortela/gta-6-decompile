#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int8_t class_1462059e0__vf2(uint64_t a1, struct s_142647630_1 *a2)
{
    struct s_142647630_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142647630_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144e58980(v1->f0x9c_32);
        v2 = v3 != 0;
    }
    return v2;
}
