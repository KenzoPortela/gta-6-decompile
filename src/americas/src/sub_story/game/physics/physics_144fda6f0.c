#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fda6f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

uint128_t class_14667b090__vf24(struct class_14667b090 *self)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    float v7, v8, v16;

    v1 = (void *)self + 32;
    v2 = *(uint128_t *)v1;
    v3 = v_fsub32x4(v2, *(uint128_u *)((void *)self + 48));
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    self->f0x14_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) * 0.5f;
    v10 = (uint32_t)v4;
    v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 2, 6, 7)), u128(0x3daaaaab3daaaaab, 0x3daaaaab3daaaaab));
    v12 = (uint32_t)v3;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v15 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    *(uint128_t *)((void *)self + 96) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v9, as_u32((as_f32((uint32_t)v9) + as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) * 0.083333336f), 0, 32), v11, 0, 0, 5, 4), v11, 0, 2, 4, 7), v_fmul32x4(v_fmul32x4(v13, v14), v15), 0, 1, 2, 7);
    if ((int8_t)self->f0x11_8 < 0) {
        v16 = 0.5f;
    } else {
        v16 = 0.125f;
    }
    v17 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)), f32_min_x86(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v14)), as_f32((uint32_t)v15)) * v16));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v18) == 0) {
        self->f0x2c_32 = 0x3d23d70a;
    } else {
        v2 = v_shuffle32x4(v2, v18, 0, 1, 2, 7);
        *(uint128_t *)v1 = v2;
    }
    return v2;
}
