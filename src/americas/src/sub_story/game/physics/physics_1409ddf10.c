#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409ddf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"

uint64_t sub_1409ddf10(struct s_14053c150_0 *a1, uint32_t a2)
{
    struct s_1409ddf10_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_1409ddf10_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v2 = local_14;
    }
    return sub_140081740(v1, v2);
}
