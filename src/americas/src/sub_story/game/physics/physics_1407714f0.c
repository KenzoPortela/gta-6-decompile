#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407714f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

uint64_t sub_1407714f0(struct s_1407714f0_0 *a1)
{
    uint64_t v1, v8, v9, v11, v13;
    struct s_1407714f0_33 *v2;
    uint32_t v3, v5, v6, v7, v22;
    void *v4, *v14;
    uint128_t v10, v12, v15, v16, v17, v18, v19, v20;
    bool v21;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 132) & 0x20) != 0), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v2 == NULL) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (__builtin_expect(!!(v2->f0x4_32 == 0 || (*(uint8_t *)(v1 + 130) & 8) == 0), 1)) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = v2->f0x0_32;
    v5 = v3 << 4;
    v4 = (void *)v2 + 16;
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
    v11 = v8 + 16;
    v12 = (uint32_t)v10;
    v13 = v9 + 16;
    v1 = 0;
    do {
        v14 = v4 + v13;
        v15 = *(uint128_t *)(v14 + 64);
        v16 = *(uint128_t *)(v14 + 48);
        v17 = *(uint128_t *)(v14 + 80);
        v18 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v20 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v21 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(v14 + 16), v20) & v_fcmp_ole32x4(v20, *(uint128_u *)(v14 + 32))) & 7) == 0;
        if (__builtin_expect(!!(v21), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v6 == v5) {
            v22 = v5;
            goto continue_b19;
        }
        v22 = v6 + 1;
        for (;;) {
            if (v22 >= v5) {
                if (__builtin_expect(!!(v22 == v5), 1)) {
                    v22 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf)))) break;
            v22 = v22 + 1;
        }
    continue_b19:
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v21);
        v13 = (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf) * 112 + 16;
        v6 = v22;
    } while (v13 != v11);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
