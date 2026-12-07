#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace7c0.h"

void sub_144ace7c0(uint128_t a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;
    float v6, v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x46bb8000, as_u32(f32_min_x86(24000.0f, as_f32((uint32_t)a1))), 0, 32));
    v5 = cosf(as_f32((uint32_t)v4) * 0.00013089969f);
    v6 = as_f32((uint32_t)as_u128(tanf(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1e-6f), 0, 32), u128(0x2e8fecfe2e8fecfe, 0x2e8fecfe2e8fecfe), insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4) + as_f32((uint32_t)v4), as_f32((uint32_t)a2)) * 6.544985e-5f), 0, 32)))));
    v7 = 1.0f / (v6 + 1.0f);
    *(float_u *)a3 = v7;
    *(float_u *)a4 = as_f32((uint32_t)v5) * -2.0f * v7;
    *(uint32_u *)v1 = *(uint32_u *)a3;
    *(uint32_u *)v2 = *(uint32_u *)a4;
    *(float_u *)v3 = (1.0f - v6) * *(float_u *)a3;
    return;
}
