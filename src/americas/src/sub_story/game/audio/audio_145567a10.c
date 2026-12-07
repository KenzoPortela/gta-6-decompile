#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145567a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145567a10(struct s_145567a10_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_145567a10_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148f02db2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = a1->f0x28_64;
        v5 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}
