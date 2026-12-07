#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140986f10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

int8_t class_1465ead40::vf2(uint64_t a2, struct s_1400044d0_16 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7;
    float v2, v5, v6, v10, v11;
    uint128_t v3, v4, v9, v12, v13;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = a3->f0x8_f32;
    v3 = this->f0x2c_64;
    v4 = this->f0x14_64;
    v5 = this->f0x34_f32;
    v6 = this->f0x1c_f32;
    if (((uint64_t)18 >> (a2 & 0x3f)) & 1) {
        v7 = ((char *)((void *)this)) + 64;
    } else {
        v8 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
        if (__builtin_expect(!!(((uint8_t)v8 & 0x24) == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t)v8 & 0x48) != 0), 0)) {
                v7 = ((char *)((void *)this)) + 72;
            } else {
                if ((v8 & 0x1980) != 0) {
                    v7 = ((char *)((void *)this)) + 76;
                    v9 = this->f0x28_32;
                    v10 = this->f0x10_f32;
                    v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
                    v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
                    v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
                    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
                    return 1;
                }
                if ((v8 & 0x2200) != 0) {
                    v7 = ((char *)((void *)this)) + 80;
                    v9 = this->f0x28_32;
                    v10 = this->f0x10_f32;
                    v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
                    v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
                    v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
                    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
                    return 1;
                }
                if ((v8 & 0x4400) == 0) {
                    if ((v8 & 0x78001) == 0 && (v8 & 0x480000) != 0) {
                        v9 = this->f0x24_32;
                        v10 = this->f0xc_f32;
                        v7 = ((char *)((void *)this)) + 60;
                        v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
                        v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
                        v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
                        *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
                        return 1;
                    }
                    v7 = ((char *)((void *)this)) + 56;
                    v9 = this->f0x28_32;
                    v10 = this->f0x10_f32;
                    v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
                    v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
                    v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
                    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
                    return 1;
                }
                v7 = ((char *)((void *)this)) + 84;
            }
            v9 = this->f0x20_32;
            v10 = this->f0x8_f32;
            v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
            v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
            v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
            *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
            return 1;
        }
        v7 = ((char *)((void *)this)) + 68;
    }
    v9 = this->f0x28_32;
    v10 = this->f0x10_f32;
    v11 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
    v12 = v_fmuladd32x4(v_fsub32x4(v3, v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v4);
    v13 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v9, as_u32(f32_max_x86(f32_fma(v11, as_f32((uint32_t)v9) - v10, v10), 0.0f)), 0, 32), (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), (uint128_t)as_u32(f32_fma(v11, v5 - v6, v6) * *(float_u *)v7), 0, 1, 2, 4);
    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v13), v_fcmp_olt32x4(v13, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v13, u128(0x3a83126f, 0x3f800000));
    return 1;
}
