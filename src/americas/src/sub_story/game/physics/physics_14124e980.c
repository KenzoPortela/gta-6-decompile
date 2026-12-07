#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124e980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14124e980(void)
{
    sub_14124e9a0();
    return *(uint8_t *)&g_147647d70;
}

void sub_14124e9a0(void)
{
    if (*(int32_u *)&g_147647d74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147647d74);
        if (*(uint32_u *)&g_147647d74 == -1) {
            *(uint8_t *)&g_147647d70 = 1;
            sub_1455db934(&g_147647d74); return;
        }
    }
    return;
}
