#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455834e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/stats/stats_144f510e0.h"

void sub_1455834e0(struct s_1455834e0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = as_u128(sub_144f510e0(a1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (0.02f > as_f32((uint32_t)v1)) {
        return;
    }
    v2 = a1->f0x10c_f32;
    if (!(0.5f > as_f32((uint32_t)v1))) {
        if (2.0f >= as_f32((uint32_t)v1)) {
            v3 = 0.00027777778f;
        } else {
            v3 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 5.0f), 0, 32), u128(0x3a11a2b43a11a2b4, 0x3a11a2b43a11a2b4), u128(0x3c8888893c888889, 0x3c8888893c888889)));
        }
    } else {
        v3 = 6.9444446e-5f;
    }
    v4 = f32_fma(v3, as_f32((uint32_t)a2), v2);
    a1->f0x10c_32 = ~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}
