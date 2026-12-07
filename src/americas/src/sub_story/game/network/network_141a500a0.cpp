#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a500a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfaf10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

uint64_t class_14637e0e0::vf40(struct s_1400016d0_33 *a2)
{
    struct s_141a500a0_32 *v1;

    sub_14144ee00(this);
    if (a2->f0x30_8 == 4) {
        v1 = (struct s_141a500a0_32 *)sub_144dd11e0(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x305_8 = v1->f0x305_8 | 0x10;
            sub_145218c30(a2);
        }
    }
    this->f0x22c_32 = a2->f0xa0_32;
    return sub_141a500f0(this);
}

uint64_t sub_141a500f0(struct s_141a500f0_0 *a1)
{
    struct s_141a500f0_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint16_t local_22;

    v1 = (struct s_141a500f0_32 *)VCALL(a1, 71)(a1);
    if (v1 == NULL || a1->f0x18_64 == 0) {
        return (uint64_t)v1;
    }
    local_22 = 0;
    if (a1->f0xe4_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        sub_142dfaf10(a1, v2, &local_22);
        v3 = a1->f0xe4_32;
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < v3);
    if (v3 == 0) {
        v1 = (struct s_141a500f0_32 *)(uint64_t)v3;
    } else {
        v5 = v1->f0x30_32;
        if (((uint32_t)28 >> (v5 & 0x1f)) & 1) {
            v1 = (struct s_141a500f0_32 *)sub_141430390(v1, 45, 0, 0);
        } else {
            v1 = (struct s_141a500f0_32 *)(uint64_t)v5;
        }
    }
    return (uint64_t)v1;
}
