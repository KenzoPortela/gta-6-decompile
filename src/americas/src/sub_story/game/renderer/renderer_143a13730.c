#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a13730(uint64_t a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_140004430_0 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1491653f0;
    if (v1 != 0) {
        v2 = a2;
        v3 = (uint32_t)v1 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcb0(v4, v1, sub_144e51990(v4, v1, a1, (v2 << 4) + (v2 << 5), 48, 0));
        *(uint16_u *)((void *)v4 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
