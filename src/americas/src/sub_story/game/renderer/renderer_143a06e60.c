#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06e60.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

uint128_t sub_143a06e60(struct s_143a06e60_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7;
    struct s_143a06e60_32 *v3;
    float v4;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143a06e60_32 *)sub_1410cc6e0(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x4_f32;
            v5 = a1->f0xc_32;
            v6 = v_fdiv32x4(v_shuffle32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), (uint128_t)as_u32(a1->f0x2c_f32 - v4), 4, 1, 2, 3), v_shuffle32x4((uint128_t)as_u32(v3->f0x18_f32 - v4), (uint128_t)v3->f0xc_32, 0, 4, 2, 3));
            v7 = v_fcmp_uge32x4(v6, 0) & v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) * 0.0f), 0, 32), 0, 4, 2, 3);
            v2 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        }
    }
    return v2;
}
