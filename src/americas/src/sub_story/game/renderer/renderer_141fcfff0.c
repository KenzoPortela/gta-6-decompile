#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcfff0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"

void sub_141fcfff0(void *a1, struct s_141fcfff0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    float v2, v3, v5, v6, v9, v10;
    int8_t v4;
    uint128_t v7, v8, v11, v12, v13;

    v1 = sub_1450879e0(a3);
    v2 = a2->f0x14_f32;
    v3 = a2->f0x18_f32;
    v4 = (uint8_t)v1 & 0xfb;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v5 = v3 + -1e-6f;
            if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) || (v6 = v2 + -1e-6f, !(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)))) {
                v7 = (uint128_t)as_u32(v3);
                v8 = (uint128_t)as_u32(v2);
            } else {
                v7 = 0;
                v8 = 0x3f800000;
            }
        } else {
            v7 = 0;
            v8 = *(uint32_u *)(g_146166840 + ((uint64_t)((uint8_t)v1 == 6) << 2));
        }
    } else {
        if (a2->f0x2_8 == 0) {
            v7 = (uint128_t)as_u32(v3);
            v8 = (uint128_t)as_u32(v2);
        } else {
            v7 = 0x40490fdb;
            v8 = 0x40490fdb;
        }
        v9 = as_f32((uint32_t)v7) + -1e-6f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) && (v10 = as_f32((uint32_t)v8) + -1e-6f, 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
            v7 = 0x3fc90fdb;
            v8 = 0x3fc90fdb;
        }
    }
    __unknown("unlifted vcvtps2ph",   v7,   &v11);
    __unknown("unlifted vcvtps2ph",   v8,   &v12);
    v13 = (uint32_t)v_shuffle16x8(v11, v12, 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint64_u *)a1 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    return;
}
