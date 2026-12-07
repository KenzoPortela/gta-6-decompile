#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e75d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_1436e75d0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 3) {
        v1 = 0x5d040c4d;
    } else {
        v1 = *(uint32_u *)(g_1464ec818 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1436e75f0(void *a1, struct s_1436e75f0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    sub_1436e75d0(a1, a3);
    if (a2 != NULL) {
        v1 = a2->f0x20_32;
        if (v1 != 0) {
            *(uint32_u *)a1 = v1;
        }
    }
    return;
}
