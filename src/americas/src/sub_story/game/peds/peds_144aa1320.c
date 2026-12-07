#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_144aa1320(struct s_144aa1320_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1320_32 *v3;
    uint32_t v4;
    struct s_144aa1320_33 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa1320_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_1403dbab0(v4) != 0) {
                v5 = (struct s_144aa1320_33 *)sub_1450572a0(v4);
                sub_143d31940(v5->f0xc4_32, v5->f0xc8_64, a2); return;
            }
        }
    }
    return;
}
