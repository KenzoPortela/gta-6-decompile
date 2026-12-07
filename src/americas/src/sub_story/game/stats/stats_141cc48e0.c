#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc48e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141cc48e0_0 *sub_141cc48e0(struct s_141cc48e0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 81;
    do {
        v3 = (void *)a1 + v2;
        *(uint64_u *)(v3 - 81) = 0xffffffffffff;
        *(uint64_u *)(v3 - 73) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 65) = 0xffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)v1;
        if (v4 == 0) {
            *(uint8_t *)(v3 - 1) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v1;
        }
        if (v4 == 0) {
            *(uint8_t *)v3 = 0;
        }
        v2 = v2 + 96;
    } while (v2 != 0x5451);
    a1->f0x5400_32 = 0;
    return a1;
}
