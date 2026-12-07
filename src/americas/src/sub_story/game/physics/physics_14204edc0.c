#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14204edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14204edc0(void)
{
    uint16_t v1, v2;
    uint64_t v3;
    struct s_140004430_0 *v4;

    v1 = *(uint16_u *)&g_148f23530;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint16_u *)&g_148f23530;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 != 0 && v1 != 0), 1)) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v4, v1, *(uint64_u *)&g_148f23528, 0x41a0, 84, 0);
        sub_144d9dcb0(v4, v1, 0);
        *(uint16_u *)((void *)v4 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
