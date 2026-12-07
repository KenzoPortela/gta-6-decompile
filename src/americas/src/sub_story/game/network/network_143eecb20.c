#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eecb20.h"

void sub_143eecb20(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7, v8, v9;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            v7 = concat256_128(rsqrtps(v5), rsqrtps(v6));
            v8 = concat256_128(v5, v6);
            v9 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v8), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v7, v7), v8), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v8));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v9),   extract128_256(v9, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
