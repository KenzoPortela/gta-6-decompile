#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a8bfd0(void)
{
    uint16_t v1;
    struct s_140a8bfd0_35 *v2;
    uint64_t v3, v4, v6;
    struct s_140a8bfd0_37 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1476504c6;
    v2 = *(ptr_u *)(*(uint64_u *)&g_147650430 + 8);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_64;
    }
    if (v1 != 0) {
        v4 = (uint32_t)v1 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v5, v1, 0);
            *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
        }
    }
    return;
}
