#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed3560.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f9ee0::vf14(uint32_t a2, void *a3)
{
    v256_t v1, v2;
    void *v3;
    uint8_t local_78[84];

    sub_144ed35e0(this);
    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 52);
    v3 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
    *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_78 = v1;
    *(v256_u *)&local_78[52] = v2;
    return sub_144ddab50(((struct class_1465f7e20 *)(v3)), a2, ((struct s_144ddab50_2 *)(local_78)));
}

void sub_144ed35e0(struct class_1465f9ee0 *a1)
{
    uint32_t v1;
    int16_t v2;
    float v3, v6, v11, v12, v14, v15, v18, v19;
    void *v4, *v9, *v10;
    uint64_t v5, v7, v8;
    bool v13, v17;
    uint128_t v16;

    v1 = a1->f0x1dc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x1e2_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
    v4 = *(ptr_u *)&g_14ab73aa0;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    }
    v6 = v3 * 0.001f;
    v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v8 = 0;
    for (;;) {
        v9 = (void *)(v5 + v8);
        v10 = ((char *)(v9)) + 16;
        v11 = *(float_u *)v10;
        v12 = *(float_u *)*(uint64_u *)v9;
        v13 = f32_unordered(v12, v11);
        if (f32_lessgreater(v12, v11) || v13) {
            if (__builtin_expect(!!(!(v12 - v11 >= 0.0f)), 0)) {
                v14 = 1.0f / (1e-6f + *(float_u *)(((char *)(v9)) + 12));
                v15 = f32_fma(-v14, v6, v11);
                v16 = (uint128_t)as_u32(v15);
                v17 = !(v15 > v12);
            } else {
                v14 = 1.0f / (1e-6f + *(float_u *)(((char *)(v9)) + 8));
                v18 = f32_fma(v14, v6, v11);
                v16 = (uint128_t)as_u32(v18);
                v17 = !(v12 > v18);
            }
            v19 = v14 + -1e-6f;
            if (v17) {
                v16 = (uint128_t)as_u32(v12);
            }
            *(uint32_u *)v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), v16, (uint128_t)as_u32(v12));
        }
        v8 = v8 + 24;
        if (v7 == v8) break;
    }
    return;
}
