#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7dc0.h"

void sub_1455c7dc0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v8, v9, v10, v12, v16, v24, v26, v30, v32;
    uint32_t v2, v4, v5, v11, v15, v21, v25, v27, v31, v33;
    bool v3;
    uint128_t v13, v14, v18, v19, v22, v23, v28, v34, v36, v37, v38;
    void *v17;
    v256_t v20, v29, v35;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = a4 & 7;
    v3 = a4 > 7;
    if (__builtin_expect(!!(v3 || v2 == 0), 0)) {
        if (__builtin_expect(!!(v3), 1)) {
            v4 = a3 << 1;
            v5 = a3 << 3;
            v6 = (uint32_t)(a3 * 3);
            v7 = v1 + 24;
            *(uint64_u *)v7 = v4 * 3;
            v8 = v5 - (uint32_t)a3;
            v9 = v1 + 16;
            *(uint64_u *)v9 = (uint32_t)(a3 * 5);
            v10 = v1 + 8;
            *(uint64_u *)v10 = (uint32_t)(a3 << 2);
            v11 = 0;
            v12 = a4 >> 3;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = v11 + v5;
                v16 = v12 - 1;
                v17 = a2 + ((uint64_t)v11 << 1);
                __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v13, *(uint16_u *)v17, 0, 16), insert128(v13, *(uint16_u *)(v17 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v13, *(uint16_u *)(v17 + ((uint64_t)v4 << 1)), 0, 16), insert128(v13, *(uint16_u *)(v17 + (v6 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v13, *(uint16_u *)(v17 + (*(uint64_u *)v10 << 1)), 0, 16), insert128(v13, *(uint16_u *)(v17 + (*(uint64_u *)v9 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v13, *(uint16_u *)(v17 + (*(uint64_u *)v7 << 1)), 0, 16), insert128(v13, *(uint16_u *)(v17 + (v8 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v18,   &v19);
                v20 = v_fadd32x8(concat256_128(v14, v13), concat256_128(v18, v19));
                if (__builtin_expect(!!(v12 != 1), 0)) {
                    v11 = v15;
                    v12 = v16;
                    v13 = trunc128_256(v20);
                    v14 = extract128_256(v20, 128);
                } else {
                    break;
                }
            }
            v21 = a4 & 0xfffffff8;
            v22 = trunc128_256(v20);
            v23 = extract128_256(v20, 128);
        } else {
            v21 = 0;
            v22 = 0;
            v23 = 0;
        }
        if (v2 != 0) {
            v24 = v1 + 32;
            *(v256_t *)v24 = v256(0, 0, 0, 0);
            v25 = v21 * (uint32_t)a3;
            v26 = 0;
            do {
                v27 = v25 + (uint32_t)a3;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v25 << 1)),   &v28);
                *(uint32_u *)(v1 + (v26 << 2) + 32) = v28;
                v26 = v26 + 1;
                v25 = v27;
            } while (v2 != v26);
            v29 = v_fadd32x8(concat256_128(v23, v22), *(v256_u *)v24);
            v22 = trunc128_256(v29);
            v23 = extract128_256(v29, 128);
        }
    } else {
        v30 = v1 + 32;
        *(v256_t *)v30 = v256(0, 0, 0, 0);
        v31 = 0;
        v32 = 0;
        do {
            v33 = v31 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v31 << 1)),   &v34);
            *(uint32_u *)(v1 + (v32 << 2) + 32) = v34;
            v32 = v32 + 1;
            v31 = v33;
        } while (v2 != v32);
        v35 = *(v256_t *)v30;
        v22 = trunc128_256(v35);
        v23 = extract128_256(v35, 128);
    }
    v36 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)),   &v38);
    *(uint16_u *)a1 = v38;
    return;
}
