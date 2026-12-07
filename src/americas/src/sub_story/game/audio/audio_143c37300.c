#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c37300.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"

void sub_143c37300(uint32_t a1, struct s_143c37300_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_18);
        if (v3 != 0) {
            sub_142911cd0(a1, v3); return;
        }
    }
    return;
}
