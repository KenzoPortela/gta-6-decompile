#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ae0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"

int32_t sub_142013ae0(struct s_141ab0690_0 *a1, struct s_145059fe0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = (void *)a1 + 8;
    local_28 = a3;
    if ((uint8_t)sub_1406fe420(v1, a2, (a3 & 0xffffffffffffff00) | 8)   == 0) {
        if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 10)   == 0) {
            return 0;
        }
    }
    v2 = sub_145389480(a1, a2, &local_28, 8, a4);
    return v2;
}
