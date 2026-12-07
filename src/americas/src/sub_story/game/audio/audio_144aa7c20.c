#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aa7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/audio/audio_1411cf470.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"

int8_t sub_144aa7c20(struct s_144aa7c20_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_141095b20_0 *v3;
    uint8_t v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_141095b20_0 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 == 0) {
        v4 = 1;
    } else {
        v5 = sub_14502f040(v3, 0);
        v4 = (uint8_t)v5 ^ 1;
    }
    if ((a3 & v4) == 1) {
        v4 = (uint8_t)sub_141095b20(v3) == 0 ? (uint32_t)v4 : 0;
    }
    if (v4 != 0) {
        local_38 = *(uint128_u *)a1;
        v6 = sub_1411cf470(&local_38, local_48);
        if ((uint8_t)v6 == 0) {
            return 1;
        }
        return ~(uint8_t)a2 & (*(uint32_u *)local_48 == 8);
    }
    return 0;
}
