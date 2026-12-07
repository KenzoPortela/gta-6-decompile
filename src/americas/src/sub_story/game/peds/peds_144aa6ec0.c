#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_144aa6ec0(struct s_144aa6ec0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_144aa6ec0_32 *v3;
    uint32_t v4;
    struct s_144aa6ec0_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa6ec0_32 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_144aa6ec0_33 *)sub_144e9dbe0(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_1451ba590(v5->f0x60_8) != 0) {
                v6 = sub_1409acd90(v4, 0);
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}
