#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144513000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144513000(uint8_t a1, struct s_144513000_1 *a2)
{
    struct s_144513000_32 *v1;
    uint64_t v2, v3;
    struct s_14223bb30_1 *v4;
    struct s_144513000_33 *v5;
    struct s_14223bb30_0 *v6;
    uint8_t local_20[16];

    v1 = (struct s_144513000_32 *)sub_1404b0330(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_14223bb30_1 *)sub_14526e340(local_20);
    if (v1 != NULL && v4 != NULL) {
        v5 = (struct s_144513000_33 *)sub_144da6540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14223bb30_0 *)v5->f0x1098_64;
            if (v6 != NULL) {
                sub_14223bb30(v6, v4); return;
            }
        }
    }
    return;
}
