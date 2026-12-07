#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_143dc5940.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d780.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"
#include "americas/src/sub_story/game/network/network_145eff880.h"

int8_t sub_14026a720(struct s_14026a720_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_14026a720_32 *v2;
    int8_t v4;
    uint32_t v6;
    uint16_t v7;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[18];
    uint8_t local_a6[134];

    if ((uint8_t)sub_14588d780(a1->f0x60_32) != 0) {
        return 0;
    }
    v1 = sub_145268620();
    if ((uint32_t)v1 >= 4) {
        return 0;
    }
    if ((uint8_t)sub_145eff880() != 0) {
        v2 = (struct s_14026a720_32 *)sub_1451181c0((uint32_t)v1, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v2->f0x280_32) == 0) {
            v3 = sub_143da3e30(5);
        } else {
            v3 = sub_145118230(v2, 5);
        }
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    v4 = *(uint8_t *)&g_1498f9f47;
    v5 = *(uint64_u *)&g_1498f9f30;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_1498f9f28;
    *(uint64_u *)&local_c8[8] = v5;
    if (v4 > -1) {
        sub_1401bd1f0(local_b8, *(uint64_u *)&g_1498f9f38, *(uint16_u *)&g_1498f9f40);
    } else {
        *(uint128_u *)local_b8 = *(uint128_u *)&g_1498f9f38;
    }
    v6 = *(uint32_u *)&g_1498f9f48;
    v7 = (uint16_t)v6 < 127 ? v6 : 127;
    memcpy(local_a6, &g_1498f9f4a, v7);
    *(uint8_t *)(local_e8 + v7 + 66) = 0;
    *(uint16_u *)&local_b8[16] = v7;
    a1->f0x60_32 = (uint32_t)sub_145b93cb0(0x18010009, local_c8, 1024, 1091);
    sub_143dc5940(0x1069f3d4, 3, 0);
    sub_1403c9020(local_b8);
    return 1;
}
