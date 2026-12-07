#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b7a00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"

uint128_t sub_1451b7a00(struct s_1451b7a00_0 *a1, float a2, uint8_t a3)
{
    float v1, v2, v11, v14, v19;
    bool v3;
    int64_t v4, v12;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v15;
    double v16, v17, v18;

    if (__builtin_expect(!!(a2 > as_f32((uint32_t)sub_14515d830(a1->f0x1c_32, a1->f0x20_32, a3))), 0)) {
        return sub_14515d830(a1->f0xc_32, a1->f0x10_32, a3);
    }
    v1 = f32_max_x86(1.0f, a2);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = as_f32((uint32_t)sub_14515d880());
        v3 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f) || v3) {
            v4 = a1->f0x30_64;
            v5 = insert128(*(uint128_u *)((void *)a1 + 104), a1->f0x40_64, 64, 64);
            v6 = (uint128_t)as_u64((double)f32_max_x86(v1, 0.0f));
            v7 = v_fsub64x2(insert128(*(uint128_u *)((void *)a1 + 80), a1->f0x28_64, 64, 64), v5);
            v8 = v_fdiv64x2(v_shuffle64x2(v6, v6, 0, 0), insert128(*(uint128_u *)((void *)a1 + 96), a1->f0x38_64, 64, 64));
            v9 = pow(v8, a1->f0x58_64);
            v10 = pow(v_shuffle64x2(v8, v8, 1, 2), v4);
            v11 = a1->f0xc_f32;
            v12 = v_fconvert64to32x2(v_fadd64x2(v5, v_fdiv64x2(v7, v_fadd64x2(v_shuffle64x2(v9, v10, 0, 2), u128(0x3ff0000000000000, 0x3ff0000000000000)))));
            v13 = v_fsub32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 3, 5, 7));
            v14 = f32_fma(v2, as_f32((uint32_t)v13), as_f32((uint32_t)(v12 >> 32)));
            v15 = insert128(v13, as_u32(v14), 0, 32);
            return v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(f32_fma(v2, a1->f0x10_f32 - v11, v11), v14)));
        }
    }
    v16 = a1->f0x40_f64;
    v17 = a1->f0x28_f64 - v16;
    v18 = v17 / (as_f64((uint64_t)as_u128(pow((double)f32_max_x86(v1, 0.0f) / a1->f0x38_f64, a1->f0x30_64))) + 1.0) + v16;
    v19 = (float)v18;
    v15 = insert128((uint128_t)as_u64(v18), as_u32(v19), 0, 32);
    return v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(a1->f0xc_f32, v19)));
}
