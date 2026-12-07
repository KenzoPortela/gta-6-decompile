#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142092da0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

void sub_142092da0(struct s_144ec2da0_0 *a1)
{
    float v1;
    bool v2;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = as_f32((uint32_t)sub_145048740(a1));
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        *(uint32_u *)local_30 = 0;
        sub_144ec2e30(local_30, 0.0f);
        local_28 = *(uint64_u *)local_30;
        sub_145299a50(a1, 0x7251070400000000, &local_28, 0, 0);
    }
    return;
}
