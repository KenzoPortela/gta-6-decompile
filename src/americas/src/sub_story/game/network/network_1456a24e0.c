#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a24e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456a24e0(void)
{
    if (*(int32_u *)&g_147895484 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147895484);
        if (*(uint32_u *)&g_147895484 == -1) {
            sub_1405e4cb0(&g_147895480, 0x27eb33d7);
            sub_1455db934(&g_147895484);
        }
    }
    *(uint16_u *)&g_1478b05c8 = *(uint16_u *)&g_147895480;
    return;
}
