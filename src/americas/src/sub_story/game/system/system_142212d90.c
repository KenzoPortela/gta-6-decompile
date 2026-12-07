#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142212d90.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"

int8_t sub_142212d90(struct s_142212d90_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    int64_t v3;
    float v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t v6, v8;
    uint8_t v9, v10;
    uint64_t local_30;

    QueryPerformanceCounter(&local_30);
    v1 = local_30;
    v2 = a1->f0x50_64;
    a1->f0x50_64 = v1;
    v3 = v1 - v2;
    v4 = (float)v3 * *(float_u *)&g_149e4f5c0;
    a1->f0x6c_f32 = v4;
    v5 = a1->f0x64_f32;
    a1->f0x70_f32 = v5 * v4;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), a2, insert128(__clobbered_xmm0, as_u32(v4), 0, 32));
    v7 = as_f32((uint32_t)v6) * v5;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    a1->f0x74_32 = v6;
    a1->f0x78_f32 = v7;
    v9 = a1->f0x58_8;
    v10 = v9;
    if (a1->f0x48_8 == 0) {
        v11 = a1->f0x14_f32;
        a1->f0x10_f32 = v11;
        if (a1->f0x4a_8 != 0 || a1->f0x4c_32 != 0) {
            v12 = a1->f0x20_f32;
            v13 = v12 * v5;
            a1->f0x14_f32 = v13 + v11;
            if (a3 == 0) {
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v8 = (uint128_t)as_u32(v13);
                v6 = (uint128_t)as_u32(v12);
                v10 = 0;
                goto L_b21;
            }
            a1->f0x18_f32 = v13 + a1->f0x18_f32;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v8 = (uint128_t)as_u32(v13);
            v6 = (uint128_t)as_u32(v12);
            v10 = 0;
            a1->f0x40_32 = a1->f0x40_32 + 1;
            goto L_b21;
        }
        if (v9 == 0) {
            a1->f0x14_f32 = v11 + v7;
            if (a3 != 0) {
                a1->f0x18_f32 = v7 + a1->f0x18_f32;
            }
        }
        v14 = a1->f0x20_f32;
        if (v14 != 0.0f) {
            if (!(v14 > v7)) {
                v8 = (uint128_t)as_u32(v14 * v5);
                v6 = (uint128_t)as_u32(v14);
            } else {
                a1->f0x44_32 = 1;
            }
        }
    } else {
        v15 = a1->f0x20_f32;
        if (__builtin_expect(!!(a1->f0x4c_32 != 0), 0)) {
            v8 = (uint128_t)as_u32(v15);
        } else {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 != 0.0f), (uint128_t)as_u32(v15), insert128(0x3f800000, as_u32(1.0f / a1->f0x1c_f32), 0, 32));
        }
        a1->f0x8_32 = v8;
        if (v9 == 0) {
            a1->f0x14_f32 = as_f32((uint32_t)v8) + a1->f0x14_f32;
            if (a3 != 0) {
                a1->f0x18_f32 = as_f32((uint32_t)v8) + a1->f0x18_f32;
            }
        }
        a1->f0x48_8 = 0;
        v6 = v8;
    }
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    if (a3 != 0) {
        a1->f0x40_32 = a1->f0x40_32 + 1;
    }
L_b21:
    v16 = a1->f0x24_f32;
    v17 = a1->f0x28_f32;
    v18 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v8)))));
    a1->f0x8_f32 = v18;
    a1->f0x68_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v6))));
    if (v10 != 0) {
        a1->f0x14_f32 = v18 + a1->f0x14_f32;
        if (a3 != 0) {
            a1->f0x18_f32 = v18 + a1->f0x18_f32;
        }
    }
    a1->f0xc_f32 = 1.0f / v18;
    return v10;
}
