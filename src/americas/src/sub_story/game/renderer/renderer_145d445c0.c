#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d445c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463dde30__vf18(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_1452d22e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0);
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    return sub_14047e1a0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), 0);
}
