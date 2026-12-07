#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1442bf140.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c02bd0(struct s_144c02bd0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c02bd0_32 *v3;
    struct s_144c02bd0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c02bd0_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c02bd0_33 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe50_64 = (v4->f0xe50_64 & 0xffffffffffffffef) | ((uint32_t)a2 << 4);
            }
        }
    }
    return;
}
