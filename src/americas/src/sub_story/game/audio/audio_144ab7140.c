#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_144ab7140(struct s_144ab7140_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144ab7140_32 *v3;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_144ab7140_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 13) <= 1) {
        if ((uint32_t)sub_143839420(v3) != 0) {
            v4 = sub_143839420(v3);
            sub_144f61e80(local_30);
            if ((uint32_t)v4 == *(uint32_u *)local_30) {
                sub_144f61e80(local_30);
                sub_14311a2a0(v3);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
