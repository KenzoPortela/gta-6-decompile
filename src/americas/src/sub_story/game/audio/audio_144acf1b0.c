#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf1b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"

void sub_144acf1b0(void *a1, float a2, struct s_144acf1b0_2 *a3)
{
    float v1, v2, v5, v7, v8;
    uint128_t v3, v9, v10;
    uint64_t v4;
    void *v6;

    v1 = as_f32((uint32_t)as_u128(tanf(a2 * 6.544984e-5f)));
    v2 = (v1 + -1.0f) / (v1 + 1.0f);
    v3 = a3->f0x0_32;
    v4 = 0;
    v5 = a3->f0x4_f32;
    do {
        v6 = a1 + (v4 << 2);
        v7 = *(float_u *)v6;
        v8 = f32_fma(v7, v2, -f32_fma(v2, v5, -as_f32((uint32_t)v3)));
        v9 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v8 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32));
        *(uint32_u *)v6 = v9;
        v3 = (uint128_t)as_u32(v7);
        v4 = v4 + 1;
        v5 = as_f32((uint32_t)v9);
    } while (v4 != 256);
    v10 = v_shuffle32x4((uint128_t)as_u32(v7), v9, 0, 4, 2, 3);
    *(uint128_t *)a3 = v_shuffle32x4(~v_eq32x4(v10 & u128(0x7f8000007f800000, 0x7f8000007f800000), 0) & v10, *(uint128_u *)a3, 0, 1, 6, 7);
    return;
}
