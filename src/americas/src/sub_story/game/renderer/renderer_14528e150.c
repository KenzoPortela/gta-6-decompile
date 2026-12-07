#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int16_t sub_14528e150(uint64_t a1)
{
    if (*(int32_u *)&g_1484ce0b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1484ce0b0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1484ce0b0 == -1) {
            *(uint64_u *)g_1484ce0a8 = *(uint64_u *)&g_1484a59f8;
            sub_1455db934(&g_1484ce0b0);
        }
    }
    return *(uint16_u *)(g_1484ce0a8 + ((uint64_t)(uint8_t)a1 << 1));
}
