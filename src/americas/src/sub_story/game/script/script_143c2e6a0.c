#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_143c2e6a0(void *a1, struct s_143c2e6a0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_143c2e6a0_32 *v4;
    struct s_143c2e6a0_33 *v5;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_143c2e6a0_32 *)sub_140350170(local_20);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_143c2e6a0_33 *)sub_144fa4e80(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x208_32;
            }
        }
    }
    *(uint32_u *)a1 = v3;
    return;
}
