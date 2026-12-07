#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0270.h"

void sub_143ef0270(void *a1, uint64_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2;
    v256_t v3, v4, v5, v7, v13;
    uint64_t v6, v8, v10;
    void *v9;
    uint128_t v11, v12;

    v1 = a5;
    v2 = a3 + 7;
    if (v2 >= 8) {
        v3 = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
        v4 = zext256_32(as_u32(a4));
        v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = (uint64_t)(v2 >> 3) << 4;
        v7 = zext256_32(as_u32(255.0f / (as_f32(trunc32_256(v3)) - a4)));
        v8 = 0;
        v9 = a1 + 7;
        do {
            v10 = v8 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v8 & 0xfffffff0,   &v11,   &v12);
            v13 = v_ftosi_rtz32x8(v_fmuladd32x8(v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_fmin_x86_32x8(v_fmax_x86_32x8(concat256_128(v11, v12), v5), v3), v5), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint8_t *)(v9 - 7) = trunc8_256(v13);
            *(uint8_t *)(v9 - 6) = extract8_256(v13, 32);
            *(uint8_t *)(v9 - 5) = extract8_256(v13, 64);
            *(uint8_t *)(v9 - 4) = extract8_256(v13, 96);
            *(uint8_t *)(v9 - 3) = extract8_256(v13, 128);
            *(uint8_t *)(v9 - 2) = extract8_256(v13, 160);
            *(uint8_t *)(v9 - 1) = extract8_256(v13, 192);
            *(uint8_t *)v9 = extract8_256(v13, 224);
            v8 = v10;
            v9 = v9 + 8;
        } while (v6 != v8);
    }
    return;
}
