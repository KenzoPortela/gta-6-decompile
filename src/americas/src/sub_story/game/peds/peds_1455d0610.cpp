#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d0610.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"

float class_14667cf40::vf13()
{
    struct class_14667cf40 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v38, v39, v40;
    float v32, v35, v36, v37, v41;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 528);
    v2 = self->f0x3a0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 544);
    v5 = self->f0x3a4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)self)) + 560);
    v8 = self->f0x3a8_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)(((char *)((void *)self)) + 480);
    v11 = *(uint128_t *)(((char *)((void *)self)) + 512);
    v12 = *(uint128_t *)(((char *)((void *)self)) + 496);
    v13 = self->f0x390_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v1, v7, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v18 = *(uint128_t *)(((char *)((void *)self)) + 608);
    v19 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v20 = self->f0x394_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)(((char *)((void *)self)) + 576);
    v23 = self->f0x398_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)(((char *)((void *)self)) + 592);
    v26 = v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v21, v_shuffle32x4(v15, v19, 2, 6, 3, 7), v_fmuladd32x4(v14, v_shuffle32x4(v15, v19, 0, 4, 1, 5), v_fmuladd32x4(v9, v7, v_fmuladd32x4(v6, v4, v_fmul32x4(v1, v3))))));
    v27 = v_shuffle32x4(v22, v18, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)self)) + 992) = v26;
    v28 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v29 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v18, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v9, v_fmuladd32x4(v6, v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_fmuladd32x4(v3, v_shuffle32x4(v27, v28, 0, 4, 1, 5), v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v1, v7, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v21, v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v14))))));
    *(uint128_t *)(((char *)((void *)self)) + 976) = v29;
    v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)&self->f0x3a0_32), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)&self->f0x390_32), 0, 0, 1, 2, 7);
    v32 = self->f0x1b0_f32;
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < v35), (uint128_t)as_u32(v35), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v32)), 0, 32)));
    v37 = 1.0f - v36;
    v38 = (uint128_t)as_u32(v36 * self->f0x404_f32);
    v39 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = rcpps(v39);
    v41 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v40), as_f32((uint32_t)v40)) * v37;
    self->f0x3f4_f32 = v41;
    return v41;
}
