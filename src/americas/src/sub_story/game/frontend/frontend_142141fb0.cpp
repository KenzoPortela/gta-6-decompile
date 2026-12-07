#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142141fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1466e1e30::vf25()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0;
    if (v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 25)(v2);
    if (v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
        v3 = (uint32_t)v3;
    }
    return v3;
}
