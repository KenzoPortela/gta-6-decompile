#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314dab0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14314dab0(void)
{
    struct s_14314dab0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14ab5ce10;
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab5ce10 = 0;
        return;
    }
    sub_140248780((void *)v1 + 24);
    v2 = v1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x20_64 = 0;
    sub_140248650((void *)v1 + 8);
    v3 = v1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    *(uint64_u *)&g_14ab5ce10 = 0;
    return;
}
