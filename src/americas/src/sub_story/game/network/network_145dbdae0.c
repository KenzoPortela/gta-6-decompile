#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbdae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbdae0(void)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c6470 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6470);
        if (*(uint32_u *)&g_1498c6470 == -1) {
            *(uint64_u *)&g_1498c6320 = 0xffff0000;
            *(uint128_t *)&g_1498c6310 = 0;
            *(uint32_u *)&g_1498c6328 = 0xffffffff;
            *(uint128_u *)&g_1498c632c = 0;
            *(uint64_u *)&g_1498c633a = 0;
            *(uint32_u *)&g_1498c6342 = 0xffff;
            *(uint16_u *)&g_1498c6346 = 0;
            *(uint32_u *)&g_1498c6348 = 0xffffffff;
            *(uint128_u *)&g_1498c634c = 0;
            *(uint64_u *)&g_1498c635a = 0;
            *(uint32_u *)&g_1498c6362 = 0xffff;
            *(uint16_u *)&g_1498c6366 = 0;
            *(uint32_u *)&g_1498c6368 = 0xffffffff;
            *(uint128_u *)&g_1498c636c = 0;
            *(uint64_u *)&g_1498c637a = 0;
            *(uint32_u *)&g_1498c6382 = 0xffff;
            *(uint16_u *)&g_1498c6386 = 0;
            *(uint32_u *)&g_1498c6388 = 0xffffffff;
            *(uint64_u *)&g_1498c639a = 0;
            *(uint128_u *)&g_1498c638c = 0;
            *(uint32_u *)&g_1498c63a2 = 0xffff;
            *(uint16_u *)&g_1498c63a6 = 0;
            *(uint32_u *)&g_1498c63a8 = 0xffffffff;
            *(uint64_u *)&g_1498c63ba = 0;
            *(uint128_u *)&g_1498c63ac = 0;
            *(uint32_u *)&g_1498c63c2 = 0xffff;
            *(uint16_u *)&g_1498c63c6 = 0;
            *(uint32_u *)&g_1498c63c8 = 0xffffffff;
            *(uint64_u *)&g_1498c63da = 0;
            *(uint128_u *)&g_1498c63cc = 0;
            *(uint32_u *)&g_1498c63e2 = 0xffff;
            *(uint16_u *)&g_1498c63e6 = 0;
            *(uint32_u *)&g_1498c63e8 = 0xffffffff;
            *(uint128_u *)&g_1498c63ec = 0;
            *(uint64_u *)&g_1498c63fa = 0;
            *(uint32_u *)&g_1498c6402 = 0xffff;
            *(uint16_u *)&g_1498c6406 = 0;
            *(uint32_u *)&g_1498c6408 = 0xffffffff;
            *(uint64_u *)&g_1498c641a = 0;
            *(uint128_u *)&g_1498c640c = 0;
            *(uint32_u *)&g_1498c6422 = 0xffff;
            *(uint16_u *)&g_1498c6426 = 0;
            *(uint32_u *)&g_1498c6428 = 0xffffffff;
            *(uint64_u *)&g_1498c643a = 0;
            *(uint128_u *)&g_1498c642c = 0;
            *(uint32_u *)&g_1498c6442 = 0xffff;
            *(uint16_u *)&g_1498c6446 = 0;
            *(uint32_u *)&g_1498c6448 = 0xffffffff;
            *(uint64_u *)&g_1498c645a = 0;
            *(uint128_u *)&g_1498c644c = 0;
            *(uint32_u *)&g_1498c6462 = 0xffff;
            *(uint16_u *)&g_1498c6466 = 0;
            *(uint64_u *)&g_1498c6468 = 0xffffffff;
            sub_1455db934(&g_1498c6470);
        }
    }
    local_48 = 433;
    sub_14129d500(&g_1498c6310, 0x89923fd2, &local_48, 0x8000000b, 2, 1, sub_140004380, 48);
    local_48 = 48;
    sub_14129d500(&g_1498c6330, 0xc61c6527, &local_48, 0x80000013, 1, 0, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c6350, 0xb99e1747, &local_48, 0x80000011, 2, 1, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c6370, 0xf9dbb2bb, &local_48, 0x8000000b, 2, 1, sub_140004380, 48);
    local_48 = 3184;
    sub_14129d500(&g_1498c6390, 0x8e5bd2c7, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    local_48 = 432;
    sub_14129d500(&g_1498c63b0, 0x31fde548, &local_48, 0x80000013, 2, 0, sub_140004380, 48);
    local_48 = 112;
    sub_14129d500(&g_1498c63d0, 0xc2d56cf9, &local_48, 0x80000013, 2, 0, sub_140004380, 48);
    local_48 = 49;
    sub_14129d500(&g_1498c63f0, 0x728af093, &local_48, 0x80000011, 1, 1, sub_140004380, 48);
    local_48 = 49;
    sub_14129d500(&g_1498c6410, 0x3b7dd36f, &local_48, 0x80000011, 1, 1, sub_140004380, 48);
    local_48 = 118;
    sub_14129d500(&g_1498c6430, 0x9816cebe, &local_48, 0x80000000, 2, 1, sub_140004380, 48);
    local_48 = 3184;
    sub_14129d500(&g_1498c6450, 0xe6acd497, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    return;
}
