#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab5e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/frontend/frontend_141d291e0.h"

void sub_144ab5e20(struct s_144ab5e20_0 *a1)
{
    uint64_t v1, v2;
    struct s_1409ea7e0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1409ea7e0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_141d291e0(v3, 1);
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
