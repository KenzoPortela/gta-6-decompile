#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145059a00(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_145059a00_34 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x10f0_32 = a1;
    v1->f0x10f4_8 = 0;
    v1->f0x10f8_32 = a2;
    v1->f0x10fc_32 = a3;
    return;
}
