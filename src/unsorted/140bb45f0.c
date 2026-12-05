#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb45f0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140bb4750.h"

int8_t sub_140bb45f0(struct s_140bb45f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2, v9, v11;
    struct s_140bb45f0_32 *v3;
    uint8_t v5;
    float v6, v7, v10, v12, v13;
    uint128_t v8;

    v1 = (void *)a5;
    v2 = a1->f0xc_32;
    v3 = (struct s_140bb45f0_32 *)sub_140bb4750(v2);
    v4 = (void *)sub_140bb4730(v2, a2);
    v5 = (v4 != NULL) & (v3 != NULL);
    if (v5 != 1) {
        return v5;
    }
    *(uint32_u *)v1 = v3->f0x0_32;
    v6 = a1->f0x0_f32;
    if (a1->f0x4_16 != 1) {
        v7 = v3->f0x10_f32;
        v8 = 0x3f800000;
        v4 = v4 + 4;
    } else {
        v7 = v3->f0xc_f32;
        v8 = 0x3f800000;
    }
    *(uint32_u *)a4 = *(uint32_u *)v4;
    v9 = a1->f0x10_32;
    v10 = (float)(int32_t)(uint32_t)(uint8_t)v9 * 0.003921569f;
    if (v10 != 1.0f) {
        v11 = v9;
        *(uint32_u *)a3 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(v8, as_u32(as_f32((uint32_t)v8) - v6 / v7), 0, 32))), -255.0f, 255.5f)) << 24) | (v11 & 0xffffff);
        return v5;
    }
    v12 = (float)(int32_t)(uint32_t)(uint8_t)(v9 >> 8) * 0.003921569f;
    if (v12 != 1.0f) {
        v11 = v9;
    } else {
        v13 = (float)(int32_t)((v9 >> 16) & 0xff) * 0.003921569f;
        if (v13 != 1.0f) {
            v11 = v9;
        } else {
            v11 = *(uint32_u *)a3;
        }
    }
    *(uint32_u *)a3 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(v8, as_u32(as_f32((uint32_t)v8) - v6 / v7), 0, 32))), -255.0f, 255.5f)) << 24) | (v11 & 0xffffff);
    return v5;
}

uint64_t sub_140bb4730(uint32_t a1, uint8_t a2)
{
    return sub_140b6d360(sub_140bb4750(a1), a2);
}
