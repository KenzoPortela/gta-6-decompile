#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1454320b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145355850(struct s_145355850_0 *a1, uint64_t a2)
{
    a1->f0x6cc_8 = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) == (uint64_t)a1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4312) = a2;
    }
    if (__builtin_expect(!!(a1->f0x714_8 != 1), 0)) {
        return sub_1454320b0(a1);
    }
    return sub_144fa2370(a1);
}
