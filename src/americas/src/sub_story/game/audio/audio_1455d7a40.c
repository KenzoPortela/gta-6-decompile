#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7a40.h"

void sub_1455d7a40(void *a1, float a2, float a3, uint64_t a4)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v9, v10;
    void *v5, *v11;
    float v6, v7, v12, v13;
    v256_t v8;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a4,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    if (__builtin_expect(!!(!(0.0f > a2)), 0)) {
        v3 = f32_to_i32_trunc(a2);
        v4 = 0;
        for (;;) {
            v5 = a1 + (v4 << 2);
            v6 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)(v3 + v4) & 7) << 2));
            v7 = f32_fma(v6, a3, *(float_u *)v5);
            *(float_u *)v5 = v6;
            *(float_u *)(local_28 + ((uint64_t)((uint32_t)v4 & 7) << 2)) = v7;
            if (v4 == 255) {
                v8 = *(v256_u *)local_28;
                __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v8),   extract128_256(v8, 128));
                return;
            }
            v4 = v4 + 1;
        }
    }
    v9 = f32_to_i32_trunc(as_f32(as_u32(a2) ^ 0x80000000));
    v10 = 0;
    do {
        v11 = a1 + (v10 << 2);
        v12 = *(float_u *)(local_28 + ((uint64_t)((uint32_t)(v9 + v10) & 7) << 2));
        v13 = f32_fma(v12, a3, *(float_u *)v11);
        *(float_u *)v11 = v12;
        *(float_u *)(local_28 + ((uint64_t)((uint32_t)v10 & 7) << 2)) = v13;
        v10 = v10 + 1;
    } while (v10 != 256);
    v8 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a4,   trunc128_256(v8),   extract128_256(v8, 128));
    return;
}
