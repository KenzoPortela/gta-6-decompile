#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"

void sub_1424d3830(struct s_1424d3830_0 *a1)
{
    struct s_1424d3830_32 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1424d3830_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add16((uint64_t)&v1->f0x120_16, 0xffff);
        if (a1->f0x30_32 == 2) {
            v3 = a1->f0x40_64 + 290;
            v4 = atomic_add16(v3, 0xffff);
        }
        a1->f0x40_64 = 0;
        a1->f0x48_8 = 0;
    }
    a1->f0x34_32 = 0;
    return;
}
