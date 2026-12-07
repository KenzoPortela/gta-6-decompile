#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7930.h"

void sub_1455d7930(void *a1, float a2, float a3, uint64_t a4)
{
    uint128_t v1, v2;
    int32_t v3, v13;
    float v4, v8, v9, v10, v12, v14, v18, v19, v20;
    uint64_t v5, v6, v15, v16;
    void *v7, *v17;
    v256_t v11;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a4,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    if (__builtin_expect(!!(!(0.0f > a2)), 0)) {
        v3 = f32_to_i32_trunc(a2);
        v4 = a2 - f32_round_floor(a2);
        v5 = (int64_t)v3 + 1;
        v6 = 0;
        for (;;) {
            v7 = a1 + (v6 << 2);
            v8 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v3 + v6) & 7) << 2));
            v9 = f32_fma(v4, *(float_u *)(local_28 + ((uint64_t)((uint32_t)(v5 + v6) & 7) << 2)) - v8, v8);
            v10 = f32_fma(v9, a3, *(float_u *)v7);
            *(float_u *)v7 = v9;
            *(float_u *)(local_28 + ((uint64_t)((uint32_t)v6 & 7) << 2)) = v10;
            if (v6 == 255) {
                v11 = *(v256_u *)local_28;
                __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v11),   extract128_256(v11, 128));
                return;
            }
            v6 = v6 + 1;
        }
    }
    v12 = as_f32(as_u32(a2) ^ 0x80000000);
    v13 = f32_to_i32_trunc(v12);
    v14 = v12 - f32_round_floor(v12);
    v15 = (int64_t)v13 + 1;
    v16 = 0;
    do {
        v17 = a1 + (v16 << 2);
        v18 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)((uint32_t)v13 + v16) & 7) << 2));
        v19 = f32_fma(v14, *(float_u *)(local_28 + ((uint64_t)((uint32_t)(v15 + v16) & 7) << 2)) - v18, v18);
        v20 = f32_fma(v19, a3, *(float_u *)v17);
        *(float_u *)v17 = v19;
        *(float_u *)(local_28 + ((uint64_t)((uint32_t)v16 & 7) << 2)) = v20;
        v16 = v16 + 1;
    } while (v16 != 256);
    v11 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v11),   extract128_256(v11, 128));
    return;
}
