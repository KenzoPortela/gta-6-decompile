#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf5e0.h"

void sub_144acf5e0(uint128_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;
    float v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.01f), 0, 32), u128(0x35afb0ca35afb0ca, 0x35afb0ca35afb0ca), insert128(0x469c4052, as_u32(f32_min_x86(20000.16f, as_f32((uint32_t)a1)) * 0.00013089969f), 0, 32));
    v5 = cosf(v4);
    v6 = f32_max_x86(1e-6f, a2) * 0.5f * as_f32((uint32_t)as_u128(sinf(v4)));
    v7 = 1.0f - v6;
    v8 = 1.0f / v7;
    v9 = (v6 + 1.0f) * v8;
    v10 = as_f32((uint32_t)v5) * -2.0f * v8;
    *(float_u *)a3 = v9;
    *(float_u *)a4 = v10;
    *(float_u *)v2 = v10;
    *(float_u *)v1 = v7 * v8;
    *(float_u *)v3 = v9;
    return;
}
