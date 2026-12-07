#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acede0.h"

void sub_144acede0(void *a1, float a2, uint64_t a3)
{
    uint128_t v1, v2;
    float v3, v5, v9;
    int32_t v4;
    uint64_t v6, v7;
    void *v8;
    v256_t v10;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    v3 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    v4 = f32_to_i32_trunc(v3);
    v5 = v3 - f32_round_floor(v3);
    v6 = (int64_t)v4 + 1;
    v7 = 0;
    do {
        v8 = a1 + (v7 << 2);
        *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)v7 & 7) << 2)) = *(uint32_u *)v8;
        v9 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v4 + v7) & 7) << 2));
        *(float_u *)v8 = f32_fma(v5, *(float_u *)(local_28 + ((uint64_t)((uint32_t)(v6 + v7) & 7) << 2)) - v9, v9);
        v7 = v7 + 1;
    } while (v7 != 256);
    v10 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a3,   trunc128_256(v10),   extract128_256(v10, 128));
    return;
}
