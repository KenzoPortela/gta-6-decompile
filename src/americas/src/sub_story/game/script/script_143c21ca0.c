#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1440575e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c21ca0(void)
{
    if (*(int32_u *)&g_1492b6114 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492b6114);
        if (*(uint32_u *)&g_1492b6114 == -1) {
            *(uint8_t *)&g_1492b6110 = (uint8_t)sub_1409d3e70(0x3e1bafe6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_1492b6114);
        }
    }
    sub_1440575e0();
    if (*(uint8_t *)&g_1492b6110 != 1) {
        return;
    }
    sub_1433598c0(); return;
}
