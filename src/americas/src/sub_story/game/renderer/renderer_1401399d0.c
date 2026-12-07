#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1401399d0_16 *sub_1401399d0(void)
{
    uint8_t v1;
    struct s_1401399d0_16 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149c3d7e4;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x1236c_8 != v1) {
        v2->f0x1236c_8 = v1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v1) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return v2;
}
