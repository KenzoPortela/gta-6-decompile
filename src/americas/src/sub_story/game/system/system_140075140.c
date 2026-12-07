#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/ConsoleMode.h"

int8_t sub_140075140(void)
{
    if (*(int32_u *)&g_1471b63b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1471b63b4);
        if (*(uint32_u *)&g_1471b63b4 == -1) {
            *(uint8_t *)&g_1471b63b0 = (uint32_t)sub_1455deb88() == 6;
            sub_1455db934(&g_1471b63b4);
        }
    }
    return *(uint8_t *)&g_1471b63b0;
}
