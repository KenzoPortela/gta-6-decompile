#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_14088fb40.h"

void sub_1404e19d0(struct s_1404e19d0_0 *a1, struct s_1404e19d0_1 *a2)
{
    int32_t v1;
    struct s_14088fd30_0 *v2;
    uint64_t v3;

    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        v2 = (struct s_14088fd30_0 *)a1->f0xd0_64;
        v3 = (int64_t)v1 * 112;
        do {
            sub_14088fd30(v2, a2->f0x98_64);
            v2 = (void *)v2 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
    }
    a1->f0x207_8 = a1->f0x207_8 | 0x40;
    return;
}
