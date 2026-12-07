#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dba2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/peds/peds_14142f440.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d080.h"
#include "americas/src/sub_story/game/audio/audio_14157b7b0.h"
#include "americas/src/sub_story/game/network/network_141913e30.h"
#include "americas/src/sub_story/game/stats/stats_14209dde0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ac0.h"

void sub_145dba2c0(void *a1, void *a2)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c8530 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8530);
        if (*(uint32_u *)&g_1498c8530 == -1) {
            *(uint64_u *)&g_1498c8480 = 0xffff0000;
            *(uint128_t *)&g_1498c8470 = 0;
            *(uint32_u *)&g_1498c8488 = 0xffffffff;
            *(uint128_u *)&g_1498c848c = 0;
            *(uint64_u *)&g_1498c849a = 0;
            *(uint32_u *)&g_1498c84a2 = 0xffff;
            *(uint16_u *)&g_1498c84a6 = 0;
            *(uint32_u *)&g_1498c84a8 = 0xffffffff;
            *(uint128_u *)&g_1498c84ac = 0;
            *(uint64_u *)&g_1498c84ba = 0;
            *(uint32_u *)&g_1498c84c2 = 0xffff;
            *(uint16_u *)&g_1498c84c6 = 0;
            *(uint32_u *)&g_1498c84c8 = 0xffffffff;
            *(uint128_u *)&g_1498c84cc = 0;
            *(uint64_u *)&g_1498c84da = 0;
            *(uint32_u *)&g_1498c84e2 = 0xffff;
            *(uint16_u *)&g_1498c84e6 = 0;
            *(uint32_u *)&g_1498c84e8 = 0xffffffff;
            *(uint64_u *)&g_1498c84fa = 0;
            *(uint128_u *)&g_1498c84ec = 0;
            *(uint32_u *)&g_1498c8502 = 0xffff;
            *(uint16_u *)&g_1498c8506 = 0;
            *(uint32_u *)&g_1498c8508 = 0xffffffff;
            *(uint64_u *)&g_1498c851a = 0;
            *(uint128_u *)&g_1498c850c = 0;
            *(uint32_u *)&g_1498c8522 = 0xffff;
            *(uint16_u *)&g_1498c8526 = 0;
            *(uint64_u *)&g_1498c8528 = 0xffffffff;
            sub_1455db934(&g_1498c8530);
        }
    }
    local_38 = 48;
    sub_14129d500(&g_1498c8470, 0x9b7c2ce0, &local_38, 0x80000013, 1, 0, sub_14157b7b0, 4);
    local_38 = 112;
    sub_14129d500(&g_1498c8490, 0x9b7c2ce0, &local_38, 0x80000013, 2, 0, sub_14209dde0, 4);
    local_38 = 49;
    sub_14129d500(&g_1498c84b0, 0xdd086b35, &local_38, 0x8000000b, 1, 1, sub_141913e30, 4);
    local_38 = 113;
    sub_14129d500(&g_1498c84d0, 0xdd086b35, &local_38, 0x8000000b, 2, 1, sub_14156d080, 4);
    local_38 = 625;
    sub_14129d500(&g_1498c84f0, 0xdd086b35, &local_38, 0x8000000b, 3, 1, sub_14142f440, 4);
    local_38 = 52;
    sub_14129d500(&g_1498c8510, 0x607cf619, &local_38, 0x80000010, 1, 1, sub_1458d6ac0, 4);
    *(uint32_u *)a1 = 16;
    *(uint64_u *)a2 = 129;
    return;
}
