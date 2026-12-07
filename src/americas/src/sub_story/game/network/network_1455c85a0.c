#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c85a0.h"

void sub_1455c85a0(uint64_t a1, float a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v11, v12, v18, v19;
    v256_t v4, v5, v7, v13, v20, v21;
    uint64_t v6, v8, v9, v10, v14, v15, v16, v17;

    v1 = a5;
    if (a4 < 8) {
        return;
    }
    v2 = a4 >> 3;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v1 != 0) {
        v6 = (uint64_t)v2 << 4;
        v7 = concat256_128(rcpps(extract128_256(v5, 128)), rcpps(trunc128_256(v5)));
        v8 = 0;
        for (;;) {
            v9 = v8 + 16;
            v10 = (uint32_t)v8 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v10,   &v11,   &v12);
            v13 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v7, v5, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), concat256_128(v11, v12));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v10,   trunc128_256(v13),   extract128_256(v13, 128));
            if (v6 == v9) {
                return;
            }
            v8 = v9;
        }
    }
    v14 = (uint64_t)v2 << 4;
    v15 = 0;
    do {
        v16 = v15 + 16;
        v17 = (uint32_t)v15 & 0xfffffff0;
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v17,   &v18,   &v19);
        v20 = concat256_128(rcpps(v18), rcpps(v19));
        v21 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v20, concat256_128(v18, v19), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v5);
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v17,   trunc128_256(v21),   extract128_256(v21, 128));
        v15 = v16;
    } while (v14 != v15);
    return;
}
