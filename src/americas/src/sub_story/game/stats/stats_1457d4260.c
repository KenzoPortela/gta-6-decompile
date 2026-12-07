#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d4260.h"

void sub_1457d4260(struct s_1457d4260_0 *a1)
{
    uint64_t v1, v2;

    for (;;) {
        if (a1 == NULL) break;
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(2, 0);
        } else {
            ((fn_t)v2)(v1, 2, 0);
        }
        a1 = (struct s_1457d4260_0 *)a1->f0x10_64;
    }
    return;
}
