#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144aa2170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_144aa2170(struct s_144aa2170_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa2170_32 *v3;
    struct s_144aa2170_33 *v4;
    struct s_1400b1030_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa2170_32 *)sub_14133bbd0(local_18);
    if (v3 != NULL) {
        v4 = (struct s_144aa2170_33 *)sub_14523f870(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1400b1030_0 *)sub_145050850(v4->f0x754_32, v4->f0x758_64, 0xa370096);
            if (v5 != NULL) {
                sub_1400b1030(v5, a2); return;
            }
        }
    }
    return;
}
