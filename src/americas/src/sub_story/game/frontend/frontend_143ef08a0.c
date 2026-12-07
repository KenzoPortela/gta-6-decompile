#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef08a0.h"

void sub_143ef08a0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8;
    v256_t v9, v10;

    if (a4 >= 8) {
        v1 = (uint64_t)(a4 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v5,   &v6);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v7,   &v8);
            v9 = concat256_128(rcpps(v5), rcpps(v6));
            v10 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v9, concat256_128(v5, v6), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), concat256_128(v7, v8));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v10),   extract128_256(v10, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
