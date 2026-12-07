#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1437e1570.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"

void sub_1437e1570(struct s_1437e1570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t local_14;

    sub_140003c10(a1->f0xb0_64, &local_14);
    if (local_14 != 0x4cdf6062) {
        sub_1402d9100((void *)a1 + 176, 0x4cdf6062, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}
