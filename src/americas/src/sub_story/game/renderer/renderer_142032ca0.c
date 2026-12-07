#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142032ca0(void)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7;
    struct s_140004430_0 *v3, *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487a0170;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144d9dcb0(v3, v1, sub_144e51990(v3, v1, &g_14877e010, 1024, 64, 0));
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_1487a0170;
    if (v5 != 0) {
        v6 = *(ptr_u *)v2;
        v7 = (uint32_t)v5 >> 2;
        sub_144d9dcb0(v6, v5, sub_144e51990(v6, v5, &g_14877e010, 1024, 64, 0));
        *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
    }
    return;
}
