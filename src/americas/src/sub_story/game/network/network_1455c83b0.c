#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c83b0.h"

void sub_1455c83b0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8;
    v256_t v9;

    if (a4 >= 8) {
        v1 = (uint64_t)(a4 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v7,   &v8);
            v9 = v_fadd32x8(concat256_128(v7, v8), concat256_128(v5, v6));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v9),   extract128_256(v9, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
