#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

uint128_t sub_144be6210(struct s_144e2d5a0_1 *a1, uint128_t a2)
{
    uint128_t v1;
    uint8_t local_24[4];
    uint8_t local_20[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)local_20 = a2;
        *(uint64_u *)&local_20[8] = 0x500000000;
        sub_1409c7a60(local_20, a2);
        *(uint32_u *)&local_20[4] = 0x3f000000;
        v1 = sub_144e2d5a0(local_20, a1, local_24, 2, 0);
    }
    return v1;
}
