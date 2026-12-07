#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140986dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t class_1465ead80::vf2(uint64_t a2, struct s_140007210_32 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v15, v16, v17;
    float v12, v13, v14, v18, v19, v20;

    v1 = (void *)a5;
    v2 = a3->f0x8_64;
    v3 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    if (__builtin_expect(!!(!((v2 >> (a2 & 0x3f)) & 1)), 1)) {
        return (v2 & v3) != 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)a4 + 0x3b30) + 122) == 255), 0)) {
        if (((uint32_t)v3 & 0x7fb6) == 0) {
            if (((uint32_t)v3 & 0x480000) != 0) {
                v4 = this->f0x34_32;
                v5 = this->f0x14_32;
                v6 = this->f0x24_32;
                v7 = ((char *)((void *)this)) + 72;
                v8 = insert128(v5, as_u32(as_f32((uint32_t)v5) * this->f0x8_f32), 0, 32);
                v9 = insert128(v6, as_u32(as_f32((uint32_t)v6) * this->f0x18_f32), 0, 32);
                v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) * this->f0x28_f32), 0, 32);
                v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
                *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
                return (v2 & v3) != 0;
            }
            v12 = this->f0x28_f32;
            v13 = this->f0x8_f32;
            v14 = this->f0x18_f32;
            if (((uint8_t)v3 & 0x48) != 0) {
                v7 = ((char *)((void *)this)) + 76;
                v8 = (uint128_t)as_u32(v13 * this->f0x10_f32);
                v9 = (uint128_t)as_u32(v14 * this->f0x20_f32);
                v10 = (uint128_t)as_u32(v12 * this->f0x38_f32);
                v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
                *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
                return (v2 & v3) != 0;
            }
            v15 = (uint128_t)as_u32(v12);
            v16 = (uint128_t)as_u32(v13);
            v17 = (uint128_t)as_u32(v14);
            v7 = ((char *)((void *)this)) + 64;
            v8 = insert128(v16, as_u32(as_f32((uint32_t)v16) * this->f0xc_f32), 0, 32);
            v9 = insert128(v17, as_u32(as_f32((uint32_t)v17) * this->f0x1c_f32), 0, 32);
            v10 = insert128(v15, as_u32(as_f32((uint32_t)v15) * this->f0x2c_f32), 0, 32);
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
            *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
            return (v2 & v3) != 0;
        }
    } else if (((uint32_t)v3 & 0x7ffe) == 0) {
        v18 = this->f0x28_f32;
        v19 = this->f0x8_f32;
        v20 = this->f0x18_f32;
        if (((uint32_t)v3 & 0x780000) == 0) {
            v15 = (uint128_t)as_u32(v18);
            v16 = (uint128_t)as_u32(v19);
            v17 = (uint128_t)as_u32(v20);
            v7 = ((char *)((void *)this)) + 64;
            v8 = insert128(v16, as_u32(as_f32((uint32_t)v16) * this->f0xc_f32), 0, 32);
            v9 = insert128(v17, as_u32(as_f32((uint32_t)v17) * this->f0x1c_f32), 0, 32);
            v10 = insert128(v15, as_u32(as_f32((uint32_t)v15) * this->f0x2c_f32), 0, 32);
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
            *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
            return (v2 & v3) != 0;
        }
        v7 = ((char *)((void *)this)) + 72;
        v8 = (uint128_t)as_u32(v19 * this->f0x14_f32);
        v9 = (uint128_t)as_u32(v20 * this->f0x24_f32);
        v10 = (uint128_t)as_u32(v18 * this->f0x34_f32);
        v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
        *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
        return (v2 & v3) != 0;
    }
    v4 = this->f0x30_32;
    v5 = this->f0x10_32;
    v6 = this->f0x20_32;
    v7 = ((char *)((void *)this)) + 68;
    v8 = insert128(v5, as_u32(as_f32((uint32_t)v5) * this->f0x8_f32), 0, 32);
    v9 = insert128(v6, as_u32(as_f32((uint32_t)v6) * this->f0x18_f32), 0, 32);
    v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) * this->f0x28_f32), 0, 32);
    v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(*(float_u *)v7, 0.0f)), v8, 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v11), v_fcmp_olt32x4(v11, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v11, u128(0x3a83126f, 0x3f800000));
    return (v2 & v3) != 0;
}
