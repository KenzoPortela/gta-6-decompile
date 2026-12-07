#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1466e1e30::vf2(uint64_t a2)
{
    void *v1, *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
        v1 = (void *)this->f0x20_64;
        VCALL(v1, 2)(v1, a2);
        sub_144da28d0(1);
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)))));
    }
    v2 = (void *)this->f0x20_64;
    return VCALL(v2, 2)(v2, a2);
}
