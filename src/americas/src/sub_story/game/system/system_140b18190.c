#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18190.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"

int32_t sub_140b18190(struct s_140b18190_0 *a1, uint8_t a2, uint128_t a3)
{
    uint16_t v1, v4, v12;
    uint32_t v2, v5, v6, v7, v8, v13;
    uint128_t v3, v11;
    float v9;
    uint8_t v10, v14;

    v1 = a1->f0x1c0_16;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (uint32_t)v1 & 0xfffe;
        a1->f0x1c0_16 = v2;
        a1->f0x1b9_8 = 0;
        if (!(0.0f > as_f32((uint32_t)a3))) {
            __unknown("unlifted vcvtps2ph",   a3,   &v3);
            v4 = (uint32_t)v3;
        } else {
            a1->f0x1b8_8 = 0;
            v4 = 0;
        }
        a1->f0x1ba_16 = v4;
        if (as_f32((uint32_t)a3) > 0.0f) {
            if ((v1 >> 11) & 1) {
                return (uint32_t)v1;
            }
            v5 = v2 | 0x800;
            v6 = v1;
        } else {
            v7 = (uint32_t)v1 & 0xfffa;
            a1->f0x1c0_16 = v7;
            if (a1->f0x80_64 == 0 || a1->f0x88_32 == 0) {
                return v7;
            }
            v5 = v7 | 8;
            v6 = v5;
        }
    } else {
        if (((uint8_t)v1 & 1) != 0 || a1->f0x14_8 > 1) {
            return (uint32_t)v1;
        }
        v8 = (uint32_t)v1 & 0xf7f2;
        a1->f0x1c0_16 = v8 + 5;
        v9 = a1->f0x1bc_f32;
        v10 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v9), 255.0f, 0.5f)), 0, 32))));
        a1->f0x1b9_8 = v10;
        if (!(0.0f > as_f32((uint32_t)a3))) {
            __unknown("unlifted vcvtps2ph",   a3,   &v11);
            v12 = (uint32_t)v11;
        } else {
            a1->f0x1b8_8 = v10;
            v12 = 0;
        }
        a1->f0x1ba_16 = v12;
        v13 = ((uint32_t)v1 >> 10) & 1;
        v14 = (uint8_t)v13 | !(as_f32((uint32_t)a3) > 0.0f);
        v6 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
        if (v14 != 0) {
            return v6;
        }
        a1->f0x1b8_8 = 0;
        v5 = v8 | 0x405;
    }
    a1->f0x1c0_16 = v5;
    return v6;
}
