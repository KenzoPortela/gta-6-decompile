#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421324e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t sub_1421324e0(struct s_144ecff10_0 *a1, struct s_1421324e0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v5;
    uint128_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144ecff10(a1);
        VCALL(a3, 12)(a3, &local_38, 1, 0);
        v3 = *(uint128_t *)(v2 + 80);
        v4 = local_38;
        local_58 = *(uint128_t *)(v2 + 112);
        local_48 = v3;
        local_68 = v4;
        v5 = sub_14048ac00(&local_48, &local_58, &local_68);
        v1 = ((uint8_t)v5 ^ 1) & (a2->f0xf0_32 == 0x579e38fb);
    }
    return v1;
}
