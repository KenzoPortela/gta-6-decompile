#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200d790(void)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;
    struct s_140004430_0 *v6;

    if (*(uint8_t *)&g_148d59c28 != 0) {
        return;
    }
    v1 = *(int32_u *)&g_14a210d14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_1484ce868;
    if (v2 != 0) {
        v3 = v1 << 4;
        v4 = *(uint32_u *)(g_1484ce0c4 + v3);
        v5 = (uint32_t)v2 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcb0(v6, v2, sub_144e51990(v6, v2, *(uint64_u *)(g_1484ce0c8 + v3), (v4 << 2) + (v4 << 3), 24, 0));
        *(uint16_u *)((void *)v6 + (v5 << 1) + 0x6200) = 0;
    }
    return;
}
