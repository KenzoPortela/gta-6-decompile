#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ad80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9ad30.h"

void class_146534a30::vf5(struct s_143b9ad80_1 *a2, struct s_143b9ad80_2 *a3)
{
    float v1, v7, v8, v9, v12, v13, v14, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29;
    uint64_t v2, v3, v4, v5;
    struct s_143b9ad80_32 *v6;
    uint128_t v10, v15, v16;
    void *v11;
    uint32_t v20, v26;

    if (a2->f0x40_32 != 1) {
        return;
    }
    v1 = this->f0x28_f32 + 1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = a3->f0x8_64 + 11;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (this->f0x28_f32 >= (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f) {
            v5 = a3->f0x8_64 + 11;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
        }
    }
    v6 = (struct s_143b9ad80_32 *)a3->f0x8_64;
    if ((v6->f0xb_8 & 0x10) == 0) {
        return;
    }
    v7 = this->f0x2c_f32;
    v8 = v7 + 1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
        v9 = this->f0x30_f32 + 1.0f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
            return;
        }
        v10 = v6->f0x24_32;
        v11 = ((char *)((void *)v6)) + 36;
        v7 = as_f32((uint32_t)v10);
    } else {
        v10 = v6->f0x24_32;
        if (this->f0x3c_8 != 0) {
            v11 = ((char *)((void *)v6)) + 36;
        } else if (!(a2->f0x48_f32 >= this->f0x34_f32)) {
            v11 = ((char *)((void *)v6)) + 36;
            v7 = as_f32((uint32_t)v10);
        } else {
            v11 = ((char *)((void *)v6)) + 36;
        }
    }
    v12 = this->f0x30_f32;
    v13 = this->f0x34_f32;
    v14 = v12 + 1.0f;
    v15 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v15), v14) <= 1e-6f), 0, 32), v10, (uint128_t)as_u32(v12));
    v17 = this->f0x38_f32;
    v18 = v13 - v17;
    v19 = a2->f0x48_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
        v20 = -(int32_t)(v19 < v13);
        v21 = 1.0f;
        v22 = as_f32(~v20 & as_u32(v21));
    } else {
        v23 = v17 - v13;
        if (v23 != 0.0f) {
            v24 = v19 - v13;
            if (v24 != 0.0f) {
                v25 = v24 / v23;
                v26 = -(int32_t)(v25 < 0.0f);
                v27 = f32_min_x86(1.0f, v25);
                v22 = as_f32(~v26 & as_u32(v27));
            } else {
                v22 = 0.0f;
            }
        } else {
            v22 = 0.0f;
        }
    }
    v28 = f32_fma(v22, as_f32((uint32_t)v16) - v7, v7);
    v29 = v28 * a3->f0x0_f32;
    *(float_u *)v11 = v28;
    a3->f0x0_f32 = v29 / as_f32((uint32_t)v10);
    return;
}
