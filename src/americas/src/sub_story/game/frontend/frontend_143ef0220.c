#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0220.h"

void sub_143ef0220(uint64_t a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    v256_t v2, v9;
    uint64_t v3, v4, v5, v6;
    uint128_t v7, v8;

    v1 = a5;
    if (a3 >= 8) {
        v2 = zext256_32(as_u32(a4));
        v3 = (uint64_t)(a3 >> 3) << 4;
        v4 = 0;
        do {
            v5 = v4 + 16;
            v6 = (uint32_t)v4 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v6,   &v7,   &v8);
            v9 = v_fmin_x86_32x8(v_fmax_x86_32x8(concat256_128(v7, v8), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v6,   trunc128_256(v9),   extract128_256(v9, 128));
            v4 = v5;
        } while (v3 != v4);
    }
    return;
}
