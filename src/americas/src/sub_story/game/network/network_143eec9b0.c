#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eec9b0.h"

void sub_143eec9b0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7, v8;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            v7 = concat256_128(v5, v6);
            v8 = v_fmul32x8(v7, v7);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v8),   extract128_256(v8, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
