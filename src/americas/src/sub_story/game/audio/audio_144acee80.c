#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acee80.h"

void sub_144acee80(void *a1, float a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    v256_t v6;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    v3 = f32_to_i32_trunc(f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2));
    v4 = 0;
    do {
        v5 = a1 + (v4 << 2);
        *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)v4 & 7) << 2)) = *(uint32_u *)v5;
        *(uint32_u *)v5 = *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)(v3 + v4) & 7) << 2));
        v4 = v4 + 1;
    } while (v4 != 256);
    v6 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a3,   trunc128_256(v6),   extract128_256(v6, 128));
    return;
}
