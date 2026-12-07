#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140324520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140324490(struct s_140324490_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x4_32 != 0) {
        v1 = a1->f0x40_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v1;
    }
    sub_140324520((void *)a1 + 32);
    a1->f0x4_32 = 0;
    v2 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
