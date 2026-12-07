#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

int32_t sub_1406ca1d0(struct s_1406ca1d0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1406ca1d0_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v1) == 0) {
        if ((uint8_t)sub_144fc64b0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1406ca1d0_33 *)sub_1406ca280(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1406ca240(v2->f0x240_32, (uint8_t)v2->f0x29c_32);
    if ((a2 & (uint8_t)v3) == 1) {
        return sub_1406ca770(v2);
    }
    return v3;
}
