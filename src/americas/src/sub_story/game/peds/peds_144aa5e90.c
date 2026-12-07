#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"

void sub_144aa5e90(struct s_144aa5e90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141155000_0 *v3;
    uint8_t local_18[16];

    if (a2 > 32) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141155000_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_141155000(v3);
            if (v4 != 0) {
                sub_1408a3bd0(v4 + 3272, a2, 0); return;
            }
        }
    }
    return;
}
