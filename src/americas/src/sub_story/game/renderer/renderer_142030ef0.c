#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142030ef0(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_142030ef0_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14876f2e0;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v4 != (uint64_t)&g_14876f2a0) {
            *(ptr_u *)v4 = (void *)&g_14876f2a0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
