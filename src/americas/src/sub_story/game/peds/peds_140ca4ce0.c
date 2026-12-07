#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca4ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_140ca4ce0(struct s_140ca4ce0_0 *a1, struct s_140ca4ce0_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_1413ca1f0(&local_14, a2->f0x20_64);
        v1 = local_14;
    }
    if (v1 != a1->f0x88_32) {
        sub_14263c940();
        a1->f0x88_32 = v1;
    }
    return;
}
