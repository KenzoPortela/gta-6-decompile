#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"

void sub_144516c50(struct s_141248370_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_140388c40_0 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            sub_140388c40(v2);
        }
    }
    return;
}
