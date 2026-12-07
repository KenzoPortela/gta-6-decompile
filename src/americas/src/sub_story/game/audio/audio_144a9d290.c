#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9d290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_144a9d290(struct s_144a9d290_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144a9d2e0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9d2e0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_144a9d2e0(v3, a2); return;
        }
    }
    return;
}

void sub_144a9d2e0(struct s_144a9d2e0_0 *a1, uint8_t a2)
{
    struct s_14006c4f0_0 *v1;
    uint8_t local_70[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
    if (v1 != NULL) {
        *(uint128_u *)&local_70[80] = 0;
        *(uint64_u *)&local_70[96] = 0;
        sub_14006be10(v1, &g_146700b78, 4, a2, 0, 0, local_70);
    }
    return;
}
