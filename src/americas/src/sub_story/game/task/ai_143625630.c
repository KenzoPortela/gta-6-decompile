#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1431a8110.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t sub_143625630(struct s_144d9e2f0_0 *a1)
{
    struct s_143625630_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143625630_33 *v4;
    uint128_t v5;
    uint32_t local_1c;

    v1 = (struct s_143625630_32 *)sub_145073c10();
    v2 = sub_144e6be10(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_1403c6660(a1, &local_1c);
    v3 = local_1c;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_143625630_33 *)v1->f0x910_64;
    if (v4 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1f13c983)   == 0) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1431a8110)(a1,   &v5);
    } else {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1403c6620)(a1,   &v5);
    }
    if (!(1e-6f >= as_f32((uint32_t)v5))) {
        v2 = sub_14030a660(v4, v3, v5, 1, 0);
    }
    return v2;
}
