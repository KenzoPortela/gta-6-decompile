#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2680.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"

void sub_1455d2680(struct s_1455d2680_0 *a1, struct s_1455d2680_1 *a2)
{
    float v1, v2, v3;
    uint32_t v4;

    a1->f0x50_64 = a2->f0x0_64;
    v1 = a2->f0x8_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != -1.0f), (uint128_t)as_u32(v1 * v1), 0x7f7fffff), 0x7f7fffff));
    a1->f0x58_f32 = v2;
    if (__builtin_expect(!!(v2 != 3.4028235e38f), 1)) {
        v3 = a2->f0xc_f32;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != -1.0f), (uint128_t)as_u32(v3 * v3), 0x7f7fffff), 0x7f7fffff);
    } else {
        v4 = 0x7effffff;
    }
    a1->f0x5c_32 = v4;
    return;
}
