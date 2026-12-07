#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/task/ai_14282fe70.h"

void sub_144512e50(struct s_141248370_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_1402837d0_0 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            sub_14282fe70(v2); return;
        }
    }
    return;
}
