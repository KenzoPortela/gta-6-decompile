#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c14790.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void *sub_142c14790(uint64_t a1, void *a2, uint64_t a3, struct s_142c14790_3 *a4)
{
    struct s_142c14790_32 *v1;
    uint128_t v2, v3, v4, v6;
    uint64_t v5;
    uint128_t local_48;

    v1 = (struct s_142c14790_32 *)a4->f0x40_64;
    v2 = v1->f0xf0_16;
    __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v3);
    __unknown("unlifted vcvtph2ps",   v2,   &v4);
    sub_143ae7e10(a4, &local_48);
    v5 = sub_144fbdf20(a4->f0x40_64, a4->f0x50_64);
    if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v3))) {
        if ((uint8_t)v5 != 0) {
            v6 = local_48;
            *(uint128_t *)a2 = v6;
            return a2;
        }
    } else if ((uint8_t)v5 == 0) {
        v6 = local_48;
        *(uint128_t *)a2 = v6;
        return a2;
    }
    v6 = local_48 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v6;
    return a2;
}
