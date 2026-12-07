#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a3da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145017630.h"

int32_t sub_1443a3da0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v12;
    bool v6;
    uint32_t v11;

    v1 = as_f32(a5) - a3;
    v2 = as_f32(a8) - a4;
    v3 = as_f32(a6) - a4;
    v4 = as_f32(a7) - a3;
    v5 = f32_fma(v4, v3, -(v2 * v1));
    v6 = f32_unordered(v5, 0.0f);
    if (f32_lessgreater(v5, 0.0f) || v6) {
        v7 = a1 - a3;
        v8 = a2 - a4;
        v9 = 1.0f / v5;
        v10 = v9 * f32_fma(v8, v4, -(v2 * v7));
        if (!(v10 >= 0.0f)) {
            v11 = 0;
        } else {
            v12 = v9 * f32_fma(v3, v7, -(v1 * v8));
            if (!(v12 >= 0.0f)) {
                v11 = 0;
            } else {
                v11 = 1.0f >= v10 + v12;
            }
        }
    } else {
        v11 = 0;
    }
    return v11;
}

int32_t sub_1443a3e80(uint128_t a1, float a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t rax;
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint128_t v11;
    uint64_t v18;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = as_f32(a10);
    if (v6 >= a2 && a2 >= v4) {
        if (as_f32((uint32_t)a1) >= v3 && v5 >= as_f32((uint32_t)a1)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if (v6 >= a4 && a4 >= v4) {
        if (__builtin_expect(!!(as_f32((uint32_t)a3) >= v3 && v5 >= as_f32((uint32_t)a3)), 0)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!(v6 >= v2 && v2 >= v4 && v1 >= v3 && v5 >= v1), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_ac = a1;
    local_b0 = as_u32(a2);
    local_b4 = a3;
    local_b8 = as_u32(a4);
    v7 = f32_fma(0.5f, v5 - v3, v3);
    v8 = f32_fma(0.5f, v6 - v4, v4);
    v9 = as_f32((uint32_t)a1) - v7;
    v10 = as_f32((uint32_t)a3) - v7;
    v11 = insert128(a3, as_u32(v10), 0, 32);
    v12 = v5 - v7;
    v13 = a2 - v8;
    v14 = a4 - v8;
    v15 = v6 - v8;
    rax = sub_145017630(insert128(a1, as_u32(v9), 0, 32), v13, v10, v14, v12, v15);
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v16 = v2 - v8;
    v17 = v1 - v7;
    rax = sub_145017630(v11, v14, v17, v16, v12, v15);
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = sub_145017630(v17, v16, v9, v13, v12, v15);
    if ((uint8_t)rax == 0) {
        v18 = sub_1443a3da0(v7, v8, (uint32_t)a1, a2, (uint32_t)a3, a4, v1, v2);
        return v18;
    }
    return (rax & 0xffffffffffffff00) | 1;
}
