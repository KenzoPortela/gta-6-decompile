#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14637d140::sub_145ecbd50()
{
    uint64_t v1, v4, v20, v27;
    uint16_t v2;
    void *v3, *v21, *v23, *v28, *v29;
    uint128_t v5, v6, v7, v8, v12, v14, v18, v19, v25;
    float v9, v10, v11;
    uint32_t v13, v15, v16, v17, v22, v24, v26;

    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    v2 = this->f0xe8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0xe0_64;
    v4 = ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3;
    for (;;) {
        v5 = *(uint128_t *)(((char *)(v3)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            v6 = v_fsub32x4(v5, *(uint128_u *)v3);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = f32_round_ceil(0.8f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9)));
            v12 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
            v13 = f32_to_i64_trunc(v11);
            v14 = rcpps(v12);
            v15 = 0;
            do {
                v16 = *(uint32_u *)(((char *)(v3)) + 32);
                v17 = this->f0xf4_32;
                v18 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v15);
                v19 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v6), v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v3);
                if (v17 != this->f0xf0_32) {
                    v20 = v17;
                } else {
                    sub_142df6700(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)), (v17 < 2 ? 1 : v17 >> 1) + v17);
                    v20 = this->f0xf4_32;
                }
                v21 = (void *)this->f0xf8_64;
                v22 = v15 + 1;
                this->f0xf4_32 = v20 + 1;
                v23 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 5);
                *(uint128_t *)v23 = v19;
                *(uint32_u *)(((char *)(v23)) + 16) = v16;
                *(uint32_u *)(((char *)(v23)) + 20) = 0;
                v15 = v22;
            } while (v15 <= v13);
        } else {
            v24 = *(uint32_u *)(((char *)(v3)) + 32);
            v25 = *(uint128_t *)v3;
            v26 = this->f0xf4_32;
            if (v26 != this->f0xf0_32) {
                v27 = v26;
            } else {
                sub_142df6700(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)), (v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = this->f0xf4_32;
            }
            v28 = (void *)this->f0xf8_64;
            this->f0xf4_32 = v27 + 1;
            v29 = ((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 5);
            *(uint128_t *)v29 = v25;
            *(uint32_u *)(((char *)(v29)) + 16) = v24;
            *(uint32_u *)(((char *)(v29)) + 20) = 0;
        }
        v3 = ((char *)(v3)) + 48;
        if ((uint64_t)v3 == v4) break;
    }
    return;
}
