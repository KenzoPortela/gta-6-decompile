#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0a50.h"

void sub_143ef0a50(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t v7, v8, v9, v10;
    v256_t v11, v12, v13;

    v1 = a5;
    if (v1 >= 8) {
        v2 = (uint64_t)(v1 >> 3) << 4;
        v3 = 0;
        do {
            v4 = *(uint64_u *)a4;
            v5 = v3 + 16;
            a4 = a4 + 8;
            v6 = (uint32_t)v3 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v6,   &v7,   &v8);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v6,   &v9,   &v10);
            v11 = concat256_128(rcpps(v7), rcpps(v8));
            v12 = concat256_128(v9, v10);
            v13 = v_select32x8(v_fcmp_oeq32x8(v_zext8to32x8(v4 & 0x101010101010101), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v11, concat256_128(v7, v8), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v12), v12);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v6,   trunc128_256(v13),   extract128_256(v13, 128));
            v3 = v5;
        } while (v2 != v3);
    }
    return;
}
