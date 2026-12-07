#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/peds/peds_14020a960.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de470.h"

int32_t class_1465f9760::vf13(uint32_t a2, void *a3)
{
    uint16_t v1, v5;
    uint64_t v2, v21;
    struct s_1420d8aa0_32 *v3;
    void *v4, *v7;
    struct s_1420d8aa0_33 *v6;
    uint32_t v8;
    float v9, v10, v11, v12, v13, v17;
    uint128_t v14, v18;
    v256_t v15, v16, v19, v20;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[84];
    uint8_t local_e8[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_1420d8aa0_32 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1420d8aa0_33 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 312)), this->f0x13c_32, a2);
    v8 = this->f0x13c_32;
    local_150 = 0;
    local_14c = 0;
    sub_1450de470(this->f0x1e2_8, v8, &local_150, &local_14c);
    v9 = *(float_u *)a3;
    v10 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + 99.0f) & as_u128(exp2f(v9 * 0.1660964f))));
    v11 = v10 * as_f32(local_14c);
    if (v3 != NULL) {
        v12 = v10 * as_f32(local_150);
        v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v12) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v3->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
        sub_144ead240(v3, this->f0x30_64);
        v15 = *(v256_u *)(((char *)(a3)) + 32);
        v16 = *(v256_u *)(((char *)(a3)) + 52);
        *(uint32_u *)a3 = v14;
        *(v256_u *)&local_e8[52] = v16;
        *(v256_u *)&local_e8[32] = v15;
        *(v256_u *)local_e8 = *(v256_u *)a3;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v3)), a2, ((struct s_144ddab50_2 *)(local_e8)));
    }
    if (v6 != NULL) {
        v17 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v11) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v6->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
        sub_144ead240(v6, this->f0x30_64);
        v19 = *(v256_u *)(((char *)(a3)) + 32);
        v20 = *(v256_u *)(((char *)(a3)) + 52);
        *(uint32_u *)a3 = v18;
        *(v256_u *)&local_148[52] = v20;
        *(v256_u *)&local_148[32] = v19;
        *(v256_u *)local_148 = *(v256_u *)a3;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_148)));
    }
    v21 = sub_14020a9b0(this, a2, __noarg, __noarg);
    this->f0x100_32 = v21;
    return v21;
}
