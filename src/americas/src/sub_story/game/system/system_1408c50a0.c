#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c50a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1426274e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1408c50a0(void)
{
    sub_1408c50b0();
    return 1;
}

void sub_1408c50b0(void)
{
    uint8_t local_4868[18528];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142627850();
    if (*(uint32_u *)&g_1478cf3a0 != 0) {
        if ((uint8_t)sub_142627810() != 0) {
            sub_14290e620(local_4868, &g_1478cf3a0);
            memcpy(&g_1478cf3b0, local_4868, 0x4860);
        }
    }
    return;
}
