#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb25e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t sub_141cb25e0(void *a1)
{
    struct s_141cb25e0_32 *v1;
    struct s_141cb25e0_33 *v2;

    v1 = (struct s_141cb25e0_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        v2 = (struct s_141cb25e0_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1406553c0(*(uint32_u *)(v2->f0x40_64 + 52));
        }
    }
    return 0;
}
