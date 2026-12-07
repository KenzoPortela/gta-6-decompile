#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"

uint64_t sub_1406fe420(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 30)(v1, a3);
}
