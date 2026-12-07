#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1414f3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ef47b0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14908f830;
    if (v1 == 0) {
        if (*(int32_u *)&g_14908f850 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14908f850);
            if (*(uint32_u *)&g_14908f850 == -1) {
                *(uint128_u *)&g_14908f840 = 0;
                atexit(sub_1438a36e0);
                sub_1455db934(&g_14908f850);
            }
        }
        v2 = (void *)&g_14908f840;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
