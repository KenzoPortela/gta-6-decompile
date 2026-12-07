#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c0170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_142e8bff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407c0170(struct s_1407c0170_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    sub_1407c01b0(a1->f0x118_64, v1);
    sub_1407c01b0(a1->f0x130_64, v1); return;
}

void sub_1407c01b0(uint64_t a1, uint64_t a2)
{
    struct s_1407c01b0_33 *v1;
    void *v2;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (((a1 == 0) | (a2 == 0)) != 0) {
        return;
    }
    sub_1437a2f90(&local_14, a2, a1);
    v1 = (struct s_1407c01b0_33 *)sub_1404502a0(local_14);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = 2;
        local_c = 0;
        local_10 = 0;
        sub_142e8bff0(&local_10, v2, &local_c, &local_14, 0);
    }
    return;
}
