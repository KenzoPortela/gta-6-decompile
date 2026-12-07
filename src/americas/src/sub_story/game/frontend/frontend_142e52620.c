#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52620.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_142e52620(struct s_142e52620_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v4;
    float v3, v5, v6, v7, v9, v10, v11, v12;
    uint128_t v8;

    a1->f0x4_32 = 0x40e00000;
    a1->f0x8_32 = a2;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 9.155553e-6f, 0.5f);
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    a1->f0x14_f32 = v3;
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 6.103702e-6f, 1.75f);
    a1->f0x18_f32 = v5;
    a1->f0x0_32 = 0;
    if (1.0f > as_f32((uint32_t)a2)) {
        v6 = 0.0f;
    } else if (0.5f > as_f32((uint32_t)a2)) {
        v6 = 0.0f;
    } else {
        v7 = 0.5f * v3;
        v8 = 0x3f000000;
        v9 = as_f32((uint32_t)a2);
        for (;;) {
            v10 = as_f32((uint32_t)v8) * 0.1f;
            v11 = as_f32((uint32_t)as_u128(powf(a2, powf(v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32)), v5))));
            if (__builtin_expect(!!(v7 > v9 - v11), 1)) {
                v6 = as_f32((uint32_t)v8);
                break;
            }
            v12 = as_f32((uint32_t)v8) + 0.5f;
            if (v12 > as_f32((uint32_t)a2)) {
                v6 = 0.0f;
                break;
            }
            v8 = insert128(v8, as_u32(v12), 0, 32);
            v9 = v11;
        }
    }
    a1->f0xc_f32 = v6;
    a1->f0x1d_8 = 1;
    return;
}
