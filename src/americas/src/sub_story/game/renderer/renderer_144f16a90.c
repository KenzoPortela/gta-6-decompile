#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_142212f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f16a90(void *a1)
{
    uint32_t v1;
    struct s_144f16a90_34 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1128);
    if (v1 <= 7) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)((void *)v2 + ((uint64_t)v1 << 3) + 1056) = a1;
        *(uint8_t *)((void *)v2 + v1 + 1120) = 0;
        v2->f0x468_32 = v2->f0x468_32 + 1;
    }
    return;
}
