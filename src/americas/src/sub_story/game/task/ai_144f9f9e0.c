#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f9e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd120.h"

void sub_144f9f9e0(struct s_144f9f9e0_0 *a1, void *a2, float a3)
{
    int32_t v1;
    float v2, v11, v12, v14, v15;
    uint64_t v3, v4;
    void *v5;
    struct s_144f9f9e0_32 *v6;
    struct s_144f9f9e0_33 *v7;
    struct s_144f9f9e0_34 *v8;
    struct s_144f9f9e0_35 *v9;
    uint128_t v10, v13;

    v1 = a1->f0x64_32;
    if (v1 < 1) {
        return;
    }
    v2 = 1.0f / a3;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = a2 + v4;
        v6 = *(ptr_u *)(v5 + 4368);
        if (v6->f0xdc_f32 > 0.0f) {
            v7 = (struct s_144f9f9e0_33 *)sub_144ebd120(a2, (uint32_t)v3);
            v8 = *(ptr_u *)((void *)a1 + v4 + 744);
            v9 = *(ptr_u *)(v5 + 4720);
            v10 = sub_144f9fb60(v8->f0xbe8_32, v8->f0x12d0_32);
            v11 = v8->f0x1290_f32;
            v12 = v9->f0x14_f32;
            v13 = sub_144f9fb70(v8->f0x1190_64, v11, v6, v12, (uint32_t)v10);
            v14 = v11 * v11 * (0.5f * *(float_u *)(v8->f0x1170_64 + 392) * f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12));
            v15 = f32_fma(-v2, v14, -0.0f);
            v7->f0x40_f32 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v15), 0, 32), (uint128_t)as_u32(v15), insert128(0x3f800000, as_u32(f32_min_x86(v2 * v14, as_f32((uint32_t)v13))), 0, 32))), 0.0f) + v7->f0x40_f32;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

float sub_144f9fb60(float a1, float a2)
{
    return a2 * a1;
}

float sub_144f9fb70(uint16_t a1, uint128_t a2, struct s_144f9fb70_2 *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;

    v1 = sub_144f9fbc0(a1, a2, a3, a4, a5);
    return as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))) * a3->f0xdc_f32 * as_f32((uint32_t)a2);
}

float sub_144f9fbc0(uint16_t a1, float a2, struct s_144f9fbc0_2 *a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    v2 = a3->f0x30_f32;
    if ((a1 >> 9) & 1) {
        v3 = *(float_u *)(a3->f0x0_64 + 164);
    } else {
        v3 = 0.0f;
    }
    v4 = a4 * 0.036f * a2;
    return v2 + 0.005f + v3 + f32_fma(v4 * v4, 0.0095f, 0.01f) / f32_max_x86(1.0f, v1 * 0.0689476f);
}
