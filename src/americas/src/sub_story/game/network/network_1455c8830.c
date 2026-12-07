#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8830.h"

void sub_1455c8830(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6, v9, v11, v18, v19, v20;
    uint128_t v7, v8, v12, v13, v14, v17;
    uint16_t v10;
    v256_t v15, v16;

    if (__builtin_expect(!!(a4 < 8), 1)) {
        return;
    }
    v1 = a3 - 1;
    v2 = a4 >> 3;
    if (__builtin_expect(!!(a3 != 1), 0)) {
        v3 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3));
        v4 = 0;
        for (;;) {
            v5 = v4 << 4;
            v6 = (rsi & 0xffffffffffffff00) | 1;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = (uint8_t)(v6 - 1);
                v10 = *(uint16_u *)(v3 + (v9 << 1));
                if (v10 != 0) {
                    v11 = *(uint64_u *)(a2 + (v9 << 3));
                    __unknown("unlifted vcvtph2ps",   v10,   &v12);
                    __unknown("unlifted vcvtph2ps mem=read",   v11,   v5,   &v13,   &v14);
                    v15 = zext256_32((uint32_t)v12);
                    v16 = v_fmuladd32x8(v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v13, v14), concat256_128(v8, v7));
                    v7 = trunc128_256(v16);
                    v8 = extract128_256(v16, 128);
                }
                rsi = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + 1);
                if (v1 > (uint8_t)v6) {
                    v6 = rsi;
                } else {
                    break;
                }
            }
            v4 = v4 + 1;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)v5,   v7,   v8);
            if (v4 == v2) {
                return;
            }
        }
    }
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v17);
    v18 = (uint64_t)v2 << 4;
    v19 = 0;
    do {
        v20 = v19 + 16;
        *(uint128_u *)(a1 + ((uint32_t)v19 & 0xfffffff0)) = v17;
        v19 = v20;
    } while (v18 != v19);
    return;
}
