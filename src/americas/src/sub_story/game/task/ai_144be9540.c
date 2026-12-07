#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/script/script_1429de980.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be9540(struct s_1402a6520_1 *a1, struct s_144be9540_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be9540_32 *v3;
    struct s_144be9540_33 *v4;
    uint8_t local_20[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be9540_32 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        v4 = (struct s_144be9540_33 *)sub_1414fc240(v3->f0x9c_32, 0);
        if (v4 != NULL) {
            if ((uint8_t)sub_1429de980(v4->f0x30_8) != 0) {
                sub_1402a6520(v4, a1, 2); return;
            }
        }
    }
    return;
}
