#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_1456aa640(void)
{
    if (*(int32_u *)&g_149e30580 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30580);
        if (*(uint32_u *)&g_149e30580 == -1) {
            *(uint64_u *)&g_149e30570 = 0xffffffffffffffff;
            *(uint64_u *)((void *)&g_149e30570 + 8) = 0;
            sub_1455db934(&g_149e30580);
        }
    }
    return *(uint128_t *)&g_149e30570;
}
