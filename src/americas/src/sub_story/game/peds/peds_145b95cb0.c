#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b95cb0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/scene/scene_141dab090.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb2170.h"
#include "americas/src/sub_story/game/peds/peds_142eb4070.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145b95cb0(void)
{
    struct class_146397930 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_146397930 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_141dab090((void *)v1 + 8);
        *(ptr_u *)&g_147ed56c0 = v1;
        v1->vt = (void *)&g_146397930;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14a9e892c;
    if (v2 == *(uint32_u *)&g_14a9e8928) {
        sub_140fdaec0(&g_14a9e8928, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14a9e892c;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_14a9e8930;
    *(uint32_u *)&g_14a9e892c = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e8930 + ((uint64_t)(*(uint32_u *)&g_14a9e892c - 1) << 3));
    *(ptr_u *)&g_147ed56c0 = v5;
    return v5;
}
