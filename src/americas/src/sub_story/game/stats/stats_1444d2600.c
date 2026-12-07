#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d2600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_142974740.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d2600(struct s_1444d2600_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444d2600_32 *v3;
    struct s_1444d2600_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444d2600_32 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        v4 = (struct s_1444d2600_33 *)sub_1404dd490(v3->f0x9c_32);
        if (v4 != NULL) {
            if (sub_140504440(v4->f0x50_64, v4->f0x58_32, a2) != 0) {
                sub_142974740(v4, a2); return;
            }
        }
    }
    return;
}
