#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be1dd0(struct s_144be1dd0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144be1dd0_32 *v3;
    struct s_144be1dd0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be1dd0_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144be1dd0_33 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe58_64 = (v4->f0xe58_64 & 0xfffffff7ffffffff) | ((uint64_t)(a2 ^ 1) << 35);
            }
        }
    }
    return;
}
