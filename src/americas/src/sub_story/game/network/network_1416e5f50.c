#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e5f50.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_1416e5f50(uint32_t a1, struct s_1416e5fc0_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;
    uint32_t local_24;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = (v1 << 3) + (v1 << 6);
        do {
            local_24 = (uint32_t)sub_1416e5fc0(a2);
            v4 = (uint32_t)sub_144dd1920(&local_24, 4, v2);
            a2 = (void *)a2 + 72;
            v2 = v4;
            v3 = v3 - 72;
        } while (v3 != 0);
        v5 = v4 * 9;
    } else {
        v5 = 0;
    }
    return ((v5 >> 11) ^ v5) * 0x8001;
}

int32_t sub_1416e5fc0(struct s_1416e5fc0_0 *a1)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[20];
    uint64_t local_20;

    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v1 = a1->f0x10_32;
    *(uint32_u *)&local_38[16] = v1;
    if ((uint8_t)sub_144fc2ca0(v1) == 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_144dd1900(local_38, 16, 0);
    }
    local_20 = v2;
    local_3c = a1->f0x20_32;
    local_40 = a1->f0x24_32;
    v3 = sub_144dd1920(&local_20, 8, 0);
    v4 = sub_144dd1920(&local_3c, 4, (uint32_t)v3);
    v5 = sub_144dd1920((void *)a1 + 40, 4, (uint32_t)v4);
    v6 = sub_144dd1920(&local_40, 4, (uint32_t)v5);
    v7 = sub_144dd1920((void *)a1 + 44, 4, (uint32_t)v6);
    v8 = sub_144dd1920((void *)a1 + 48, 4, (uint32_t)v7);
    v9 = sub_144dd1920((void *)a1 + 52, 4, (uint32_t)v8);
    v10 = sub_144dd1920((void *)a1 + 56, 4, (uint32_t)v9) * 9;
    return ((v10 >> 11) ^ v10) * 0x8001;
}
