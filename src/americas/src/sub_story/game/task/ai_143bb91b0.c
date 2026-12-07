#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb91b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143bb91b0(void)
{
    if (*(int32_u *)&g_14929bc00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14929bc00);
        if (*(uint32_u *)&g_14929bc00 == -1) {
            *(uint8_t *)&g_14929bbfc = (uint8_t)sub_1409d3e70(0x5bece4bd, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_14929bc00);
        }
    }
    return *(uint8_t *)&g_14929bbfc;
}
