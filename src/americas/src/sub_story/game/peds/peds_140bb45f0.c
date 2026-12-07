#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb45f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"

int8_t sub_140bb45f0(struct s_140bb45f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2, v10, v13;
    struct s_140bb45f0_32 *v3;
    uint8_t v5;
    float v6, v7, v9, v11, v14, v16;
    uint128_t v8;
    bool v12, v15, v17;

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
    v9 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(v8, as_u32(as_f32((uint32_t)v8) - v6 / v7), 0, 32)));
    *(uint32_u *)a4 = *(uint32_u *)v4;
    v10 = a1->f0x10_32;
    v11 = (float)(int32_t)(uint32_t)(uint8_t)v10 * 0.003921569f;
    v12 = f32_unordered(v11, 1.0f);
    if (f32_lessgreater(v11, 1.0f) || v12) {
        v13 = v10;
        *(uint32_u *)a3 = (f32_to_i32_trunc(f32_fma(v9, -255.0f, 255.5f)) << 24) | (v13 & 0xffffff);
        return v5;
    }
    v14 = (float)(int32_t)(uint32_t)(uint8_t)(v10 >> 8) * 0.003921569f;
    v15 = f32_unordered(v14, 1.0f);
    if (f32_lessgreater(v14, 1.0f) || v15) {
        v13 = v10;
    } else {
        v16 = (float)(int32_t)((v10 >> 16) & 0xff) * 0.003921569f;
        v17 = f32_unordered(v16, 1.0f);
        if (f32_lessgreater(v16, 1.0f) || v17) {
            v13 = v10;
        } else {
            v13 = *(uint32_u *)a3;
        }
    }
    *(uint32_u *)a3 = (f32_to_i32_trunc(f32_fma(v9, -255.0f, 255.5f)) << 24) | (v13 & 0xffffff);
    return v5;
}

uint64_t sub_140bb4730(uint32_t a1, uint8_t a2)
{
    return sub_140b6d360(sub_140bb4750(a1), a2);
}
