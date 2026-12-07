#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7640.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"

void class_1465b8b00::vf4()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 3600);
    v2 = *(uint128_t *)this->f0xdf0_64;
    v3 = v_sub16x8(v2, v1);
    local_18 = v3;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v3, 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    this->f0xe30_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 1312)))->vf10(0);
    v11 = this->f0xe34_f32;
    v12 = this->f0xe4c_f32;
    this->f0x40_f32 = v11;
    this->f0x44_f32 = v12;
    v13 = this->f0xe5c_f32;
    if (!(v13 > 1e-6f)) {
        return;
    }
    v14 = this->f0xe58_f32;
    v15 = v13 - v14;
    if (!(v15 >= 1e-6f)) {
        v16 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v13 <= v11) & (uint128_t)as_u32(v12)));
    } else {
        v17 = (v11 - v14) / v15;
        v18 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32)));
        v16 = v18 * v12;
    }
    this->f0x44_f32 = v16;
    return;
}
