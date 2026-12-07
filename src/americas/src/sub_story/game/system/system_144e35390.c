#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/system/system_144dee510.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e35390(struct s_140004430_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v7, v8, v9;
    uint8_t v3, v5;
    uint16_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)(g_1477aebe8 + (*(uint8_t *)v4 + (uint64_t)v3)) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint8_t *)v2;
    }
    v6 = *(uint16_u *)&g_1477aec10;
    *(uint8_t *)(g_1477aebe8 + (*(uint8_t *)v4 + (uint64_t)v5)) = 0;
    if (v6 != 0) {
        v7 = sub_144e333c0();
        v8 = sub_144e35510();
        v9 = (uint32_t)v6 >> 2;
        sub_144d9dcc0(a1, v6, v7, (uint32_t)v8, 48, 0);
        sub_144d9dcb0(a1, v6, 0);
        *(uint16_u *)((void *)a1 + (v9 << 1) + 0x6200) = 0;
    }
    return;
}

int32_t sub_144e35510(void)
{
    return *(uint32_u *)&g_1477ae2e4;
}
