#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14034f930.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6690.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14034f7f0(void)
{
    uint8_t v1;
    void *v2;
    struct s_145207e20_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14034f930() != 0) {
        sub_145207e20(*(uint64_u *)&g_14855f5a0, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), 0, sub_1400360a0);
    }
    if (*(uint8_t *)&g_14855f598 == 1) {
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (*(uint8_t *)&g_14855f599 != 1) {
            if (v1 == 0) {
                sub_1455db994();
            }
            sub_144e39d60(*(uint64_u *)&g_14855f588, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0, sub_1406c6690); return;
        }
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)&g_14855f590;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)&g_14855f599 != 1) {
            return;
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)&g_14855f580;
    }
    sub_145207e20(v3, *(uint64_u *)(*(uint64_u *)v2 + 4360), 0, sub_1406c6690); return;
}
