#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380e9e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14380e9e0(struct s_14380e9e0_0 *a1, struct s_14380e9e0_1 *a2)
{
    struct s_14380e9e0_32 *v1;
    float v2, v4, v5, v8, v11, v12, v14, v15, v16, v18, v19;
    uint128_t v3, v9, v10, v13, v17;
    uint8_t v6;
    bool v7;

    v1 = (struct s_14380e9e0_32 *)a2->f0x20_64;
    v2 = a2->f0x98_f32;
    if (v1->f0xc_8 != 0) {
        v3 = v1->f0x54_32;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x3d8_f32;
    v5 = a1->f0x444_f32;
    v6 = v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v5)) & v_fcmp_olt32x4((uint128_t)as_u32(v2), 0);
    v7 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v4)) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v2))) & 1) != 0;
    if (v7 || (v6 & 1) != 0) {
        v8 = v2 * -0.10204081f;
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), insert128(0xbdd0fac6, as_u32(f32_fma(-v2, -0.10204081f, -0.0f)), 0, 32), (uint128_t)as_u32(v8));
        if (v7) {
            v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * -0.05f * f32_sqrt(v4)), 0, 32);
        } else {
            v10 = 0;
        }
        if ((v6 & 1) != 0) {
            v10 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v9) * 0.05f, f32_sqrt(v5 - v4), as_f32((uint32_t)v10))), 0, 32);
        }
        v11 = f32_fma(as_f32((uint32_t)v10), a2->f0x4c_f32, v4);
        v12 = f32_max_x86(as_f32((uint32_t)v3) + -1.0f + v5, 0.0f);
        v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < v12), 0, 32), insert128(v3, as_u32(v12), 0, 32), insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v11)), 0, 32));
        a1->f0x3d8_32 = v13;
    } else {
        v13 = (uint128_t)as_u32(v4);
    }
    v14 = a1->f0x464_f32;
    v16 = 1.0f - v14;
    v15 = (1.0f - a2->f0x50_f32) * a2->f0x7c_f32;
    if (!(v16 >= 1e-6f)) {
        v17 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v15), 0, 32) & 0x3f800000;
    } else {
        v18 = (v15 - v14) / v16;
        v17 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v18), 0, 32));
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v13) > 1e-6f), 0)) {
        if (a2->f0xa0_8 != 1) {
            v17 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
        } else {
            v19 = as_f32((uint32_t)v13) * as_f32((uint32_t)v17) / f32_max_x86(v5, 1e-6f) + a2->f0x78_f32;
            v17 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v17)), 0, 32), v17, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32));
        }
    }
    a1->f0x3a4_f32 = f32_max_x86(as_f32((uint32_t)v17) + -0.3f, 0.0f) * 1.4285715f;
    return;
}
