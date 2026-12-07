#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06820.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_1410e61f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140e06820(struct class_1465f8e30 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t xmm3;
    uint128_t xmm0;
    void *v1, *v4;
    uint8_t v2, v3;
    float v5, v11;
    int32_t v6, v9, v12, v13;
    uint32_t v7, v8, v14;
    uint128_t v10;
    uint64_t v15;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x20a_8;
    v4 = (void *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = as_f32((uint32_t)sub_144ddfdc0(a1, v4, a3, xmm3));
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        } else {
            v5 = (float)(int64_t)(uint64_t)a1->f0x1c4_32;
        }
        v6 = f32_to_i32_trunc((float)(int32_t)a3 * 0.01f * v5);
        v7 = ~(v6 >> 31) & v6;
    } else if (v3 == 3) {
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v8 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, v4, a3, xmm3)) * 1000.0f);
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        } else {
            v8 = a1->f0x1c4_32;
        }
        v9 = (uint32_t)a3 - v8;
        v7 = ~(v9 >> 31) & v9;
    } else if (v3 == 4) {
        if (v4 != NULL) {
            v10 = sub_144ddfdc0(a1, v4, a3, xmm3);
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        } else {
            v10 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x1c4_32), 0, 32);
        }
        v11 = (float)(int32_t)a3;
        v12 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v10), v11 * -0.01f, v11));
        v7 = ~(v12 >> 31) & v12;
    } else if (v4 != NULL) {
        v7 = f32_to_i64_trunc(as_f32((uint32_t)sub_144ddfdc0(a1, v4, a3, xmm3)) * 1000.0f);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v7 = a1->f0x1c4_32;
    }
    v13 = v7 + a1->f0x1c0_32;
    v14 = ~(v13 >> 31) & v13;
    a1->f0x1bc_32 = v14;
    v15 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    if (*(uint8_t *)(v15 + 10) != 0 && a1->f0x20a_8 != 1) {
        *(uint32_u *)a4 = v14 + (uint32_t)a2 - a1->f0x1b4_32;
        *(uint32_u *)v1 = (uint32_t)a2 + (uint32_t)a3 - a1->f0x1b4_32;
    }
    if (((v2 ^ 1) | ((*(uint8_t *)(v15 + 23) & 2) == 0)) == 0) {
        sub_1410e6450(a1);
        a3 = (uint32_t)a3;
    }
    a1->f0x1ac_32 = a3;
    return;
}
