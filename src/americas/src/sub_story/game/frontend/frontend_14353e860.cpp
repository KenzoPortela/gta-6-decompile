#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e860.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

float class_14641c040::vf10(struct s_140006d10_37 *a2)
{
    void *v1, *v4, *v6, *v7, *v15;
    uint128_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24;
    float v23;

    v1 = ((char *)((void *)a2)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = ((char *)((void *)this)) + 48;
    v5 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v3, v3, 1, 3), v_fneg32x4(v2)), *(uint128_u *)v4);
    v6 = ((char *)((void *)a2)) + 16;
    v7 = ((char *)((void *)a2)) + 32;
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    *(uint128_t *)v4 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v13 = *(uint128_t *)v1;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = ((char *)((void *)this)) + 64;
    v16 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)), *(uint128_u *)v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)v15 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v22 = atan2f(a2->f0x4_32, a2->f0x14_32);
    v23 = this->f0x50_f32 - as_f32((uint32_t)v22);
    v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), (uint128_t)as_u32(v23), (uint128_t)as_u32(v23 + 6.2831855f)), (uint128_t)as_u32(v23 + -6.2831855f));
    this->f0x50_32 = v24;
    return as_f64(v24);
}
