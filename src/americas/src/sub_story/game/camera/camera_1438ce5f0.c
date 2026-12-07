#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1438ce5f0(struct s_1438ce5f0_0 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0)) {
        v1 = a1->f0x4_32 | 0x400000;
    } else {
        a1->f0x10_64 = 0;
        *(uint128_u *)a1 = 0;
        v1 = 0x400000;
    }
    a1->f0x4_32 = v1;
    return;
}
