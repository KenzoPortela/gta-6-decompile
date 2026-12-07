#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6740.h"

uint64_t sub_1455c6740(int32_t a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    float v1, v3, v4, v5, v6, v14, v16;
    bool v2;
    uint128_t v7, v8;
    uint64_t v9, v12, v13, v17;
    struct s_1455c6740_32 *v10;
    uint8_t v11;
    uint32_t v15;

    v1 = as_f32(a5);
    v2 = a1 < 1;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v6 = 0.0f;
        v8 = 0;
        v7 = 0;
        v5 = 0.0f;
        do {
            v10 = *(ptr_u *)(a2 + (v9 << 3));
            v11 = v10->f0x1198_64;
            if ((v11 & 8) != 0) {
                if ((int8_t)v10->f0x1193_8 <= -1) {
                    v3 = 1.0f + v3;
                }
                v4 = 1.0f + v4;
            }
            if (__builtin_expect(!!((v11 & 0x10) == 0), 1)) {
                v12 = v10->f0x1190_64 & 0x2020000000;
            } else {
                v13 = v10->f0x1190_64;
                if ((int32_t)v13 <= -1) {
                    v6 = 1.0f + v6;
                }
                v12 = v13 & 0x2020000000;
                if (__builtin_expect(!!(v12 == 0x2020000000), 0)) {
                    v8 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v8)), 0, 32);
                }
                v7 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v7)), 0, 32);
            }
            if (__builtin_expect(!!(v12 == 0x2020000000), 0)) {
                v5 = v5 + 1.0f;
            }
            v9 = v9 + 1;
        } while ((uint32_t)a1 != v9);
        rax = 0x2020000000;
    }
    v14 = v3 / v4;
    v15 = -(int32_t)(0.0f < v4);
    if (v2) {
        v16 = 0.0f;
    } else {
        v16 = v5 / (float)a1;
    }
    if (a3 > as_f32(v15 & as_u32(v14)) && a4 > as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)) & as_u32(v6 / as_f32((uint32_t)v7)))) {
        v17 = (rax & 0xffffffffffffff00) | ((v1 > v16) & (uint8_t)((uint32_t)v_fcmp_olt32x4(v8, v7) | (uint32_t)v_fcmp_oeq32x4(v7, 0)));
    } else {
        v17 = 0;
    }
    return v17;
}
