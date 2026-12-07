#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fe30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c2fe30(struct s_143c2fe30_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2fe30_32 *v3;
    struct s_143c2fe30_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2fe30_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            v4 = (struct s_143c2fe30_33 *)sub_1450bb780(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144dd13d0(v4->f0x8_64); return;
            }
        }
    }
    return;
}
