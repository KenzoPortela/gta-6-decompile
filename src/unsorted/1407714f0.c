#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407714f0.h"
#include "unsorted/140005030.h"

uint64_t sub_1407714f0(struct s_1407714f0_0 *a1)
{
    uint64_t v1, v8, v9, v12;
    struct s_1407714f0_33 *v2;
    uint32_t v3, v5, v6, v7, v21;
    void *v4, *v13;
    uint128_t v10, v11, v14, v15, v16, v17, v18, v19;
    bool v20;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 132) & 0x20) != 0), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v2->f0x4_32 == 0 || (*(uint8_t *)(v1 + 130) & 8) == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = v2->f0x0_32;
    v4 = (void *)v2 + 16;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1808;
    v9 = (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf) * 112;
    if (__builtin_expect(!!(v9 == v8), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = *(uint128_u *)(v1 + 56);
    v11 = (uint32_t)v10;
    v12 = v9 + 16;
    v1 = 0;
    do {
        v13 = v4 + v12;
        v14 = *(uint128_t *)(v13 + 64);
        v15 = *(uint128_t *)(v13 + 48);
        v16 = *(uint128_t *)(v13 + 80);
        v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v19 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        v20 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(v13 + 16), v19) & v_fcmp_ole32x4(v19, *(uint128_u *)(v13 + 32))) & 7) == 0;
        if (__builtin_expect(!!(v20), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v6 == v5) {
            v21 = v5;
            goto continue_b19;
        }
        v21 = v6 + 1;
        for (;;) {
            if (v21 >= v5) {
                if (__builtin_expect(!!(v21 == v5), 1)) {
                    v21 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b19:
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v20);
        v12 = (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf) * 112 + 16;
        v6 = v21;
    } while (v12 != v8 + 16);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
