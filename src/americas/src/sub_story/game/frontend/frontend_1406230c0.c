#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406230c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140623460.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_1406230c0(struct s_1406230c0_0 *a1, uint128_t a2, struct s_1406230c0_2 *a3)
{
    float v1, v4, v5, v6;
    uint128_t v2;
    struct s_1406230c0_32 *v3;
    struct s_144e36e50_0 *v7;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a2) * a3->f0x20_f32;
    if (a1 != NULL) {
        v2 = a1->f0x14_32;
    } else {
        v2 = 0x3f800000;
    }
    v3 = (struct s_1406230c0_32 *)a3->f0x10_64;
    v4 = v1 * as_f32((uint32_t)v2);
    v5 = v3->f0x3c_f32;
    v3->f0x3c_f32 = v4;
    v6 = v5 - v4;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)), as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), insert128(v2, as_u32(f32_fma(-v1, as_f32((uint32_t)v2), -0.0f)), 0, 32), insert128(a2, as_u32(v4), 0, 32)))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) || a3->f0x24_8 == 1) {
        v7 = (struct s_144e36e50_0 *)v3->f0x18_64;
        local_38 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
        sub_140623460(v7, &local_38);
    }
    return;
}
