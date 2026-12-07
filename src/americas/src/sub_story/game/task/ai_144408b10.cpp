#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144408b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14320b100.h"
#include "americas/src/sub_story/game/task/ai_144408aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

int32_t class_146611d50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144408b10_32 *v1;
    uint64_t v2;
    struct s_144fb8210_0 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v9;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144408b10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144fb8210_0 *)sub_145033e90(((void *)(v2)));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    sub_144fb81a0(v3, &local_78, 1);
    sub_14320b100(v1, local_e8, &local_88);
    v5 = local_78;
    v6 = v_shuffle32x4(v_fmul32x4(v5, local_88), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > -1.0f)) {
        v9 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v8))) {
        v9 = 0.0f;
    } else {
        v9 = as_f32((uint32_t)as_u128(acosf(v8)));
    }
    local_c8 = v5;
    sub_1452445a0(local_b8, &local_c8);
    v10 = *(uint128_t *)local_b8;
    v11 = *(uint128_t *)&local_b8[16];
    v12 = *(uint128_t *)&local_b8[32];
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, local_b8);
    if (!(v9 > 1.8849558f)) {
        return v4;
    }
    if (0.3926991f > v9 || v9 > 2.3561945f) {
        return v4;
    }
    v13 = *(uint128_t *)local_b8;
    v14 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
    v15 = *(uint32_u *)local_e8;
    v16 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, v16, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
    v19 = *(uint32_u *)&local_e8[4];
    v20 = (uint32_t)v13;
    return (rsi & 0xffffffffffffff00) | (uint8_t)(0.0f >= f32_fma(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)), *(float_u *)&local_e8[8], -as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18))))))));
}
