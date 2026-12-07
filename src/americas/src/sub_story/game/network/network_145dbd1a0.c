#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbd1a0(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c6080 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6080);
        if (*(uint32_u *)&g_1498c6080 == -1) {
            *(uint64_u *)&g_1498c6050 = 0xffff0000;
            *(uint128_t *)&g_1498c6040 = 0;
            *(uint32_u *)&g_1498c6058 = 0xffffffff;
            *(uint128_u *)&g_1498c605c = 0;
            *(uint64_u *)&g_1498c606a = 0;
            *(uint32_u *)&g_1498c6072 = 0xffff;
            *(uint16_u *)&g_1498c6076 = 0;
            *(uint64_u *)&g_1498c6078 = 0xffffffff;
            sub_1455db934(&g_1498c6080);
        }
    }
    local_28 = 3505;
    sub_14129d500(&g_1498c6040, 0xfa15a6e7, &local_28, 0x80000011, 3, 1, sub_140004380, 48);
    local_28 = 433;
    sub_14129d500(&g_1498c6060, 0xed9ab3da, &local_28, 0x8000000b, 2, 1, sub_140004380, 48);
    return;
}
