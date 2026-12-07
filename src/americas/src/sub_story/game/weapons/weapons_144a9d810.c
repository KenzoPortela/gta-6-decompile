#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a9d810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141b2c4a0.h"

void sub_144a9d810(struct s_144a9d810_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_141b2c4a0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141b2c4a0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_141b2c4a0(v3, 13, a2, 1); return;
        }
    }
    return;
}
