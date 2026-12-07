#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142144740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142144740(struct s_142144740_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142144740_34 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142144740_34 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 & 0x7ff;
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
        }
        v4 = (v2 ^ 0x7ff) & v1->f0x1580_32;
    } else {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
        }
        v4 = v2 | v1->f0x1580_32;
    }
    v1->f0x1580_32 = v4;
    return;
}
