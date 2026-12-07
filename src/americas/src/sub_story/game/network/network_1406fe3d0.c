#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fe3d0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"

int32_t sub_1406fe3d0(struct s_141ab0690_0 *a1, struct s_145059fe0_1 *a2, void *a3, uint64_t a4)
{
    uint128_t xmm2;
    uint64_t v1;
    uint32_t local_1c;

    local_1c = xmm2;
    if ((uint8_t)sub_1406fe420((void *)a1 + 8, a2, ((uint64_t)a3 & 0xffffffffffffff00) | 2)   == 0) {
        v1 = 0;
    } else {
        v1 = sub_145389480(a1, a2, &local_1c, 4, a4);
    }
    return v1;
}
