#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1456eb1c0(void)
{
    if (*(int32_u *)&g_148012688 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148012688);
        if (*(uint32_u *)&g_148012688 == -1) {
            *(uint32_u *)&g_148012684 = *(uint32_u *)(*(uint64_u *)&g_149e40720 + 16);
            sub_1455db934(&g_148012688);
        }
    }
    return *(float_u *)&g_148012684;
}

float sub_1456eb230(void)
{
    if (*(int32_u *)&g_148012690 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148012690);
        if (*(uint32_u *)&g_148012690 == -1) {
            *(uint32_u *)&g_14801268c = *(uint32_u *)(*(uint64_u *)&g_149e40728 + 16);
            sub_1455db934(&g_148012690);
        }
    }
    return *(float_u *)&g_14801268c;
}
