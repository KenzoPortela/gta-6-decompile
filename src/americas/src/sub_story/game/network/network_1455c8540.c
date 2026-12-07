#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8540.h"

void sub_1455c8540(uint64_t a1, float a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6;
    uint128_t v2, v7, v8;
    v256_t v3, v9;

    if (a4 >= 8) {
        v1 = (uint64_t)(a4 >> 3) << 4;
        __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v2);
        v3 = zext256_32((uint32_t)v2);
        v4 = 0;
        do {
            v5 = v4 + 16;
            v6 = (uint32_t)v4 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   v6,   a3,   &v7,   &v8);
            v9 = v_fmul32x8(v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v7, v8));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v6,   trunc128_256(v9),   extract128_256(v9, 128));
            v4 = v5;
        } while (v1 != v4);
    }
    return;
}
