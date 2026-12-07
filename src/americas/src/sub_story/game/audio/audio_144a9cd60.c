#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9cd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_1424e58a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_144a9cd60(struct s_144a9cd60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_144a9cd60_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9cd60_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            sub_1424e58a0(sub_145056860(v3->f0x9c_32) + 16, a2, a3); return;
        }
    }
    return;
}
