#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/camera/camera_142628b70.h"
#include "americas/src/sub_story/game/camera/camera_142628e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463dd9c0__vf18(void)
{
    uint64_t v1;
    uint8_t v2;

    sub_14047e3b0();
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

void sub_14047e3b0(void)
{
    struct s_142628b70_0 *v1;

    if (*(uint8_t *)&g_148770340 != 1 || *(uint8_t *)&g_148770341 != 1) {
        return;
    }
    if (*(uint8_t *)&g_148770346 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = (struct s_142628b70_0 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
        sub_142628b70(v1);
        sub_142628e50(v1);
        sub_142629180(v1); return;
    }
    return;
}
