#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_1444f42a0(struct s_1444f42a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444f42a0_32 *v3;
    struct s_1444f42a0_33 *v4;
    struct s_1444f42a0_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f42a0_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_1444f42a0_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1444f42a0_34 *)sub_144f3ea40(v4->f0x650_64, 366);
            if (v5 != NULL) {
                return v5->f0x320_32 == a2;
            }
        }
    }
    return 0;
}
