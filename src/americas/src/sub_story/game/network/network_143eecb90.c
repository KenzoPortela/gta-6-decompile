#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eecb90.h"

void sub_143eecb90(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7;

    if (a3 >= 8) {
        v1 = (uint64_t)(a3 >> 3) << 4;
        v2 = 0;
        do {
            v3 = v2 + 16;
            v4 = (uint32_t)v2 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v5,   &v6);
            v7 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), concat256_128(v5, v6), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v7),   extract128_256(v7, 128));
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
