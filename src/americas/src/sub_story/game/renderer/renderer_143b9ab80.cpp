#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9ab80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9aad0.h"

struct s_143b9ab80_16 *class_146534a70::vf5(struct s_140093430_1 *a2, struct s_143b9ab80_2 *a3)
{
    float v1, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v23, v24, v25, v26, v27, v29, v30, v31;
    uint64_t v2, v3, v4, v5;
    struct s_143b9ab80_16 *v6;
    uint128_t v11, v12, v15, v16, v18;
    uint32_t v22, v28;

    v1 = this->f0x28_f32 + 1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = a3->f0x8_64 + 11;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (this->f0x28_f32 >= (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f) {
            v5 = a3->f0x8_64 + 11;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
        }
    }
    v6 = (struct s_143b9ab80_16 *)a3->f0x8_64;
    if ((v6->f0xb_8 & 0x40) == 0) {
        return v6;
    }
    v7 = this->f0x2c_f32;
    v8 = this->f0x30_f32;
    v9 = v7 + 1.0f;
    v10 = v8 + 1.0f;
    v11 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v11), v9);
    if (1e-6f >= v13 && 1e-6f >= f32_max_x86(as_f32((uint32_t)v12), v10)) {
        return v6;
    }
    v14 = v6->f0x24_f32;
    v15 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 <= 1e-6f), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(v7));
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), v12, (uint128_t)as_u32(v10));
    v17 = this->f0x38_f32;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) <= 1e-6f), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(v8));
    v19 = this->f0x34_f32;
    v20 = v19 - v17;
    v21 = a2->f0x48_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) {
        v22 = -(int32_t)(v21 < v19);
        v23 = 1.0f;
        v24 = as_f32(~v22 & as_u32(v23));
    } else {
        v25 = v17 - v19;
        if (v25 != 0.0f) {
            v26 = v21 - v19;
            if (v26 != 0.0f) {
                v27 = v26 / v25;
                v28 = -(int32_t)(v27 < 0.0f);
                v29 = f32_min_x86(1.0f, v27);
                v24 = as_f32(~v28 & as_u32(v29));
            } else {
                v24 = 0.0f;
            }
        } else {
            v24 = 0.0f;
        }
    }
    v30 = f32_fma(v24, as_f32((uint32_t)v18) - as_f32((uint32_t)v15), as_f32((uint32_t)v15));
    v31 = v30 * a3->f0x0_f32;
    v6->f0x24_f32 = v30;
    a3->f0x0_f32 = v31 / v14;
    return v6;
}
