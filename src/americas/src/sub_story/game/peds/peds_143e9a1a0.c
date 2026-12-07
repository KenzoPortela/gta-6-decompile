#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e9a1a0(void)
{
    if (*(int32_u *)&g_1498f78a4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498f78a4);
        if (*(uint32_u *)&g_1498f78a4 == -1) {
            *(uint8_t *)&g_1498f78a1 = 1;
            sub_1455db934(&g_1498f78a4);
        }
    }
    *(uint8_t *)&g_1498f78a8 = *(uint8_t *)&g_1498f78a1;
    return;
}
