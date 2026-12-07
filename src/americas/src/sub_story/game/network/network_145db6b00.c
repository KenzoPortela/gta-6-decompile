#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db6b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf110.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfbcb0.h"
#include "americas/src/sub_story/game/network/network_143dfbd40.h"
#include "americas/src/sub_story/game/network/network_143dfbdf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db6b00(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c4f70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c4f70);
        if (*(uint32_u *)&g_1498c4f70 == -1) {
            *(uint64_u *)&g_1498c4f00 = 0xffff0000;
            *(uint128_t *)&g_1498c4ef0 = 0;
            *(uint32_u *)&g_1498c4f08 = 0xffffffff;
            *(uint128_u *)&g_1498c4f0c = 0;
            *(uint64_u *)&g_1498c4f1a = 0;
            *(uint32_u *)&g_1498c4f22 = 0xffff;
            *(uint16_u *)&g_1498c4f26 = 0;
            *(uint32_u *)&g_1498c4f28 = 0xffffffff;
            *(uint128_u *)&g_1498c4f2c = 0;
            *(uint64_u *)&g_1498c4f3a = 0;
            *(uint32_u *)&g_1498c4f42 = 0xffff;
            *(uint16_u *)&g_1498c4f46 = 0;
            *(uint32_u *)&g_1498c4f48 = 0xffffffff;
            *(uint128_u *)&g_1498c4f4c = 0;
            *(uint64_u *)&g_1498c4f5a = 0;
            *(uint32_u *)&g_1498c4f62 = 0xffff;
            *(uint16_u *)&g_1498c4f66 = 0;
            *(uint64_u *)&g_1498c4f68 = 0xffffffff;
            sub_1455db934(&g_1498c4f70);
        }
    }
    local_28 = 54;
    sub_14129d500(&g_1498c4ef0, 0xb2c05922, &local_28, 0x80000000, 1, 1, sub_1419cf110, 0);
    local_28 = 438;
    sub_14129d500(&g_1498c4f10, 0xb2c05922, &local_28, 0x80000000, 2, 1, sub_143dfbcc0, 0);
    local_28 = 118;
    sub_14129d500(&g_1498c4f30, 0xb2c05922, &local_28, 0x80000000, 2, 1, sub_143dfbd60, 0);
    local_28 = 0x36c76;
    sub_14129d500(&g_1498c4f50, 0xb2c05922, &local_28, 0x80000000, 5, 1, sub_143dfbe20, 0);
    return;
}
