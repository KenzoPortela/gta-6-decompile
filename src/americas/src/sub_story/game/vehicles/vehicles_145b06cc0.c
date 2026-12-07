#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b06cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"

void sub_145b06cc0(void *a1, struct s_145b06cc0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v7;
    uint128_t v3;
    struct s_145b06cc0_32 *v4;
    struct s_145b06cc0_33 *v5;
    uint32_t v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = (struct s_145b06cc0_32 *)sub_140d35050(local_48);
    if (v4 == NULL) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v5 = (struct s_145b06cc0_33 *)sub_144f85630(v4->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) != 0) {
            *(uint32_u *)local_48 = 0;
            v6 = v5->f0x118_32;
            if ((uint8_t)sub_141d49310(v5, (uint32_t)(uint16_t)((int16_t)v6 > 1 ? v6 : 1) - 1, a3, local_48) != 0) {
                v7 = sub_144eb7050(v5, *(uint32_u *)local_48);
                if (v7 != 0) {
                    v3 = *(uint128_u *)v7;
                    *(uint128_t *)a1 = v3;
                    return;
                }
            }
        }
    }
    local_38 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_38, a1);
    return;
}
