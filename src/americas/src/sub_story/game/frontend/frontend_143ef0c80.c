#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0c80.h"

void sub_143ef0c80(void *a1, float a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v6, v7;
    v256_t v3, v8;

    if (a4 >= 8) {
        v1 = (uint64_t)(a4 >> 3) << 4;
        __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v2);
        v3 = zext256_32((uint32_t)v2);
        v4 = 0;
        do {
            v5 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v4 & 0xfffffff0,   a3,   &v6,   &v7);
            v8 = v_fcmp_olt32x8(v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v6, v7));
            *(uint64_u *)a1 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8))) & 0x101010101010101;
            v4 = v5;
            a1 = a1 + 8;
        } while (v1 != v4);
    }
    return;
}
