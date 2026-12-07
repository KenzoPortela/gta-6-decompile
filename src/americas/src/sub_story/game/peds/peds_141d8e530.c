#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e530.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1406d2c10.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

struct s_1406d2c10_0 *sub_141d8e530(struct s_1406d2c10_0 *a1, struct s_141d8e530_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_38[17];

    *(uint128_u *)a1 = 0;
    v1 = (void *)a2->f0x8_64;
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 3;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_1427a85b0(a1, v4);
        v2 = (void *)a2->f0x0_64;
        v1 = (void *)a2->f0x8_64;
    }
    if (v2 == v1) {
        return a1;
    }
    do {
        sub_1406d2c10(a1, local_38, v2);
        if (*(uint8_t *)&local_38[16] == 1) {
            v5 = *(uint32_u *)&local_38[12];
            v6 = (uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v5 & 0xf) << 3);
            *(uint32_u *)(v6 + 16) = *(uint32_u *)v2;
            *(uint32_u *)(v6 + 20) = *(uint32_u *)(v2 + 4);
        }
        v2 = v2 + 8;
    } while (v2 != v1);
    return a1;
}
