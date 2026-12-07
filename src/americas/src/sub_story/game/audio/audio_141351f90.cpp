#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141351f90.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_1407db790.h"

void class_146727850::sub_141351f90(struct s_141351f90_1 *a2, struct s_1407db790_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13;
    uint32_t v7, v8, v14, v15, v16, v17;
    struct s_141352230_1 *v18;
    uint128_t v19, v20;

    v1 = this->f0x7c4_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (__builtin_expect(!!(1.0f > v1), 0)) {
            v2 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
        } else {
            v2 = -0.5f;
        }
    } else {
        v2 = 0.5f;
    }
    v3 = 0.5f - v2;
    v4 = this->f0x708_f32;
    v5 = f32_fma(v3, this->f0x7b8_f32 - v4, v4);
    a2->f0x0_f32 = v5;
    v6 = this->f0x70c_f32;
    a2->f0x4_f32 = v6;
    a2->f0x8_f32 = v6;
    a2->f0xc_32 = this->f0x710_32;
    a2->f0x10_32 = this->f0x714_32;
    a2->f0x14_32 = this->f0x720_32;
    v7 = this->f0x724_32;
    a2->f0x18_32 = v7;
    a2->f0x1c_32 = this->f0x718_32;
    a2->f0x20_32 = this->f0x71c_32;
    v8 = this->f0x72c_32;
    a2->f0x24_32 = this->f0x728_32;
    a2->f0x28_32 = v8;
    v9 = this->f0x704_f32;
    a2->f0x2c_f32 = f32_fma(v3, this->f0x7b4_f32 - v9, v9);
    v10 = this->f0x740_f32;
    v11 = f32_fma(v3, this->f0x7bc_f32 - v10, v10);
    a2->f0x30_f32 = v11;
    v12 = this->f0x744_f32;
    v13 = f32_fma(v3, this->f0x7c0_f32 - v12, v12);
    a2->f0x34_f32 = v13;
    a2->f0x38_32 = this->f0x750_32;
    v14 = this->f0x7c8_32;
    v15 = this->f0x7cc_32;
    a2->f0x3c_32 = v14;
    a2->f0x40_32 = v15;
    v16 = this->f0x7d0_32;
    v17 = this->f0x7d4_32;
    a2->f0x44_32 = v16;
    a2->f0x48_32 = v17;
    if (((uint8_t)(this->f0xa84_8 - 1) < 2) ^ ((uint8_t)(this->f0xa85_8 - 3) < 254)) {
        a2->f0x8_f32 = f32_fma(v6 - v5, 0.5f, v5);
    }
    if (a3 != NULL) {
        v18 = (struct s_141352230_1 *)this->f0x6e0_64;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_141352230(a2, v18);
        }
        sub_141352230(a2, a3);
        v19 = *(uint128_u *)&a2->f0x3c_32;
        v20 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)&a2->f0x18_32, (uint128_t)a2->f0x28_32, 0, 4, 2, 3), *(uint128_u *)&a2->f0x30_32, 0, 2);
    } else {
        v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v14, (uint128_t)v15, 0, 4, 2, 3), (uint128_t)v16, 0, 1, 4, 3), (uint128_t)v17, 0, 1, 2, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v8, 0, 4, 2, 3), (uint128_t)as_u32(v11), 0, 1, 4, 3), (uint128_t)as_u32(v13), 0, 1, 2, 4);
    }
    *(uint128_u *)&a2->f0x3c_32 = v_fmul32x4(v19, v20);
    return;
}

void sub_141352230(struct s_141352230_0 *a1, struct s_141352230_1 *a2)
{
    float v1;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = a1->f0x0_f32 * a2->f0x10_f32;
    a1->f0x4_f32 = v1 * a2->f0x14_f32;
    a1->f0x8_f32 = a1->f0x8_f32 * a2->f0x14_f32;
    a1->f0xc_f32 = a1->f0xc_f32 * a2->f0x18_f32;
    a1->f0x10_f32 = a1->f0x10_f32 * a2->f0x1c_f32;
    a1->f0x14_f32 = a1->f0x14_f32 * a2->f0x28_f32;
    a1->f0x18_f32 = a1->f0x18_f32 * a2->f0x2c_f32;
    a1->f0x1c_f32 = a1->f0x1c_f32 * a2->f0x20_f32;
    a1->f0x20_f32 = a1->f0x20_f32 * a2->f0x24_f32;
    a1->f0x24_f32 = a1->f0x24_f32 * a2->f0x38_f32;
    a1->f0x28_f32 = a1->f0x28_f32 * a2->f0x3c_f32;
    a1->f0x2c_f32 = a1->f0x2c_f32 * a2->f0x0_f32;
    a1->f0x30_f32 = a1->f0x30_f32 * a2->f0x4_f32;
    a1->f0x34_f32 = a1->f0x34_f32 * a2->f0x8_f32;
    a1->f0x38_f32 = a1->f0x38_f32 * a2->f0xc_f32;
    return;
}
