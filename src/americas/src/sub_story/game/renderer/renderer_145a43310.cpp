#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43310.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/audio/audio_141ce9980.h"
#include "americas/src/sub_story/game/renderer/renderer_145a435b0.h"

void class_1465b7af0::sub_145a43310(struct s_14129d560_40 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v28;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v21, v24, v25, v29, v30;
    uint64_t v22;
    int32_t v23;
    uint8_t v26, v31, v33, v34;
    struct s_145a43310_32 *v27;
    struct class_146645950 *v32, *v35;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = (void *)this->f0x1c8_64;
    if (v2 == NULL) {
        v3 = *(uint128_t *)a3;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    } else {
        v9 = *(uint128_t *)a4;
        v10 = *(uint128_t *)(((char *)(v2)) + 112);
        v11 = v_sub16x8(v10, v9);
        local_58 = v11;
        v12 = v_shuffle32x4(v_fsub32x4(v10, v9), v11, 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fmul32x4(v18, v8);
    v20 = atan2f(v_fmuladd32x4(v_fneg32x4(v8), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v21 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
    v22 = sub_145a435b0(this->f0x320_32, a2, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) + -1.0f) & v20, 12, 0);
    v23 = (int32_t)v22 < 4 ? (uint32_t)(v22 + 8) : (uint32_t)(v22 - 4);
    v24 = *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v22 > 8 ? (uint32_t)(v22 - 9) : (uint32_t)(v22 + 3)) << 2) + 704) + *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v22 > 9 ? (uint32_t)(v22 - 10) : (uint32_t)(v22 + 2)) << 2) + 704) + *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v22 > 7 ? (uint32_t)(v22 - 8) : (uint32_t)(v22 + 4)) << 2) + 704);
    v25 = *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v22 < 3 ? (uint32_t)(v22 + 9) : (uint32_t)(v22 - 3)) << 2) + 704) + *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v22 < 2 ? (uint32_t)(v22 + 10) : (uint32_t)(v22 - 2)) << 2) + 704) + *(float_u *)(((char *)((void *)this)) + ((int64_t)v23 << 2) + 704);
    v26 = this->f0x33c_8 >> 5;
    if (v1 == NULL) {
        v27 = (struct s_145a43310_32 *)(uint64_t)v23;
    } else {
        v28 = ((char *)(v1)) + 408;
        v27 = (struct s_145a43310_32 *)sub_141ce9980(((struct s_1405cb100_0 *)(v28)));
        if ((uint8_t)(uint64_t)v27 != 0) {
            v27 = (struct s_145a43310_32 *)sub_141ce9860(((struct s_1405cb100_0 *)(v28)));
            v26 = v27->f0x10_f32 >= 0.0f;
        }
    }
    v29 = v24 * 0.33333334f;
    v30 = v25 * 0.33333334f;
    if ((v26 & 1) == 0) {
        v31 = this->f0x33c_8 & 0x7f;
        this->f0x33c_8 = v31;
        v32 = (struct class_146645950 *)this->f0x8_64;
        v33 = v31;
        v34 = (v29 - v30 > v32->f0xe4_f32) << 6;
    } else {
        v35 = (struct class_146645950 *)this->f0x8_64;
        v33 = (this->f0x33c_8 & 0x7f) | ((v30 - v29 > v35->f0xe4_f32) << 7);
        v34 = 0;
    }
    this->f0x33c_8 = (v33 & 0xbf) | v34;
    return;
}
