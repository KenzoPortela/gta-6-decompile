#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db57a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141199560.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/stats/stats_14209e000.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfe350.h"
#include "americas/src/sub_story/game/network/network_143dfe3c0.h"
#include "americas/src/sub_story/game/network/network_143dfe4d0.h"
#include "americas/src/sub_story/game/network/network_143dfe520.h"
#include "americas/src/sub_story/game/network/network_143dfe580.h"
#include "americas/src/sub_story/game/network/network_143dfe5b0.h"
#include "americas/src/sub_story/game/network/network_143dfe6f0.h"
#include "americas/src/sub_story/game/network/network_143dfe770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db57a0(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7fc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7fc0);
        if (*(uint32_u *)&g_1498c7fc0 == -1) {
            *(uint64_u *)&g_1498c7f10 = 0xffff0000;
            *(uint128_t *)&g_1498c7f00 = 0;
            *(uint32_u *)&g_1498c7f18 = 0xffffffff;
            *(uint128_u *)&g_1498c7f1c = 0;
            *(uint64_u *)&g_1498c7f2a = 0;
            *(uint32_u *)&g_1498c7f32 = 0xffff;
            *(uint16_u *)&g_1498c7f36 = 0;
            *(uint32_u *)&g_1498c7f38 = 0xffffffff;
            *(uint128_u *)&g_1498c7f3c = 0;
            *(uint64_u *)&g_1498c7f4a = 0;
            *(uint32_u *)&g_1498c7f52 = 0xffff;
            *(uint16_u *)&g_1498c7f56 = 0;
            *(uint32_u *)&g_1498c7f58 = 0xffffffff;
            *(uint128_u *)&g_1498c7f5c = 0;
            *(uint64_u *)&g_1498c7f6a = 0;
            *(uint32_u *)&g_1498c7f72 = 0xffff;
            *(uint16_u *)&g_1498c7f76 = 0;
            *(uint32_u *)&g_1498c7f78 = 0xffffffff;
            *(uint64_u *)&g_1498c7f8a = 0;
            *(uint128_u *)&g_1498c7f7c = 0;
            *(uint32_u *)&g_1498c7f92 = 0xffff;
            *(uint16_u *)&g_1498c7f96 = 0;
            *(uint32_u *)&g_1498c7f98 = 0xffffffff;
            *(uint64_u *)&g_1498c7faa = 0;
            *(uint128_u *)&g_1498c7f9c = 0;
            *(uint32_u *)&g_1498c7fb2 = 0xffff;
            *(uint16_u *)&g_1498c7fb6 = 0;
            *(uint64_u *)&g_1498c7fb8 = 0xffffffff;
            sub_1455db934(&g_1498c7fc0);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7f00, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_141199560, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7f20, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dfe580, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7f40, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dfe670, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c7f60, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dfe6c0, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7f80, 0x6728c691, &local_28, 0x80000011, 1, 1, sub_143dfe740, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7fa0, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dfe7f0, 0);
    return;
}

void sub_145db5a60(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c8090 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8090);
        if (*(uint32_u *)&g_1498c8090 == -1) {
            *(uint64_u *)&g_1498c7fe0 = 0xffff0000;
            *(uint128_t *)&g_1498c7fd0 = 0;
            *(uint32_u *)&g_1498c7fe8 = 0xffffffff;
            *(uint128_u *)&g_1498c7fec = 0;
            *(uint64_u *)&g_1498c7ffa = 0;
            *(uint32_u *)&g_1498c8002 = 0xffff;
            *(uint16_u *)&g_1498c8006 = 0;
            *(uint32_u *)&g_1498c8008 = 0xffffffff;
            *(uint128_u *)&g_1498c800c = 0;
            *(uint64_u *)&g_1498c801a = 0;
            *(uint32_u *)&g_1498c8022 = 0xffff;
            *(uint16_u *)&g_1498c8026 = 0;
            *(uint32_u *)&g_1498c8028 = 0xffffffff;
            *(uint128_u *)&g_1498c802c = 0;
            *(uint64_u *)&g_1498c803a = 0;
            *(uint32_u *)&g_1498c8042 = 0xffff;
            *(uint16_u *)&g_1498c8046 = 0;
            *(uint32_u *)&g_1498c8048 = 0xffffffff;
            *(uint64_u *)&g_1498c805a = 0;
            *(uint128_u *)&g_1498c804c = 0;
            *(uint32_u *)&g_1498c8062 = 0xffff;
            *(uint16_u *)&g_1498c8066 = 0;
            *(uint32_u *)&g_1498c8068 = 0xffffffff;
            *(uint64_u *)&g_1498c807a = 0;
            *(uint128_u *)&g_1498c806c = 0;
            *(uint32_u *)&g_1498c8082 = 0xffff;
            *(uint16_u *)&g_1498c8086 = 0;
            *(uint64_u *)&g_1498c8088 = 0xffffffff;
            sub_1455db934(&g_1498c8090);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7fd0, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dfe390, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7ff0, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_14209e000, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c8010, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dfe460, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c8030, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dfe4a0, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c8050, 0x6728c691, &local_28, 0x80000012, 1, 1, sub_143dfe4f0, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c8070, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dfe550, 0);
    return;
}
