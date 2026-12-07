#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b5fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455b5fc0(struct s_1455b5fc0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x1d8_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v2 = (void *)&g_14abce29c;
    } else {
        v2 = *(ptr_u *)&g_14abce2a8;
    }
    if (v1 == *(uint32_u *)v2) {
        *(uint64_u *)a2 = a1->f0x1d0_64;
        *(uint8_t *)a3 = a1->f0x1e0_8;
    }
    return;
}
