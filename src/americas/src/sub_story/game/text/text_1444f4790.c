#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4790.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a0e2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_1444f4790(void *a1)
{
    uint128_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 1;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 1;
    }
    v2 = sub_140d35050(local_18);
    if (v2 != 0) {
        v3 = *(uint32_u *)(v2 + 156);
        v4 = sub_144fe39f0(v3);
        if (v4 != 0) {
            v5 = sub_144eb7510(*(uint64_u *)(v4 + 120), 482);
            if (v5 != 0) {
                return sub_144a0e2a0(v5, v3);
            }
        }
    }
    return 1;
}
