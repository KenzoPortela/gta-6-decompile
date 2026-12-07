#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1428411b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int8_t sub_142ffc400(uint32_t a1, struct s_1428411b0_2 *a2)
{
    uint64_t v1;
    struct s_142ffc400_32 *v2;

    v1 = sub_144e52850(a1);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_142ffc400_32 *)sub_144da6540(a1);
        if ((v2->f0x1008_8 & 0x20) != 0) {
            v1 = sub_1428411b0(v2->f0x308_64, v2->f0x5bc_8, a2);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
