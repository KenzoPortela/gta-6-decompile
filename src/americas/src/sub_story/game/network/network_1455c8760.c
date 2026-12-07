#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8760.h"

void sub_1455c8760(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v8, v10, v11, v12, v15, v16, v18, v24;
    uint32_t v3;
    uint128_t v6, v7, v13, v14, v19, v20, v21;
    void *v9;
    uint16_t v17;
    v256_t v22, v23;

    if (__builtin_expect(!!(a4 < 8), 0)) {
        return;
    }
    v1 = *(uint64_u *)a2;
    v2 = a4 >> 3;
    v3 = a3 - 2;
    if (__builtin_expect(!!(a3 == 2), 0)) {
        v4 = v2 << 4;
        v5 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps mem=read",   v1,   v5,   &v6,   &v7);
            v8 = v5 + 16;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)v5 & 0xfffffff0,   v7,   v6);
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    v9 = *(ptr_u *)(a2 + ((uint64_t)(a3 - 1) << 3));
    v10 = 0;
    do {
        v11 = v10 << 3;
        v12 = v10 << 4;
        __unknown("unlifted vcvtph2ps mem=read",   v1,   v12,   &v13,   &v14);
        v15 = (v12 & 0xffffffffffffff00) | 1;
        for (;;) {
            v16 = (uint8_t)(v15 - 1);
            v17 = *(uint16_u *)(v9 + (v16 << 1));
            if (v17 != 0) {
                v18 = *(uint64_u *)(a2 + (v16 << 3) + 8);
                __unknown("unlifted vcvtph2ps",   v17,   &v19);
                __unknown("unlifted vcvtph2ps mem=read",   v18,   v11,   &v20,   &v21);
                v22 = zext256_32((uint32_t)v19);
                v23 = v_fmuladd32x8(v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v20, v21), concat256_128(v13, v14));
                v14 = trunc128_256(v23);
                v13 = extract128_256(v23, 128);
            }
            if (v3 > (uint8_t)v15) {
                v15 = (v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 + 1);
            } else {
                break;
            }
        }
        v24 = v10 + 1;
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)v10 << 4,   v14,   v13);
        v10 = v24;
    } while (v10 != v2);
    return;
}
