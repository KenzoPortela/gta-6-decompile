#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a2df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1438a2df0(struct s_1438a2df0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28);
    if (v1 != 67) {
        if (v1 == 73) {
            return;
        }
        v2 = 0;
    } else {
        v2 = 1;
    }
    a1->f0x355c_8 = v2;
    return;
}
