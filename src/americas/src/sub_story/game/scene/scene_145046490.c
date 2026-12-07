#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145046490.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"

void sub_145046490(struct s_145046490_0 *a1, struct s_145046490_1 *a2, struct s_145046490_2 *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v16;
    struct s_145046490_2 *v8, *v9, *v18, *v19;
    struct s_145046490_32 *v10;
    uint64_t v11, v12, v13, v15;
    bool v14;
    struct s_145046490_1 *v17;

    a3->f0x28_8 = 1;
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        a1->f0x0_64 = (uint64_t)a3;
        a3->f0x20_64 = 0;
    } else {
        v1 = (void *)a2->f0x38_64;
        v2 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a3 + 16));
        while (v1 != NULL) {
            v3 = (void *)a2->f0x30_64;
            v4 = v_fsub32x4(v2, v_fadd32x4(*(uint128_t *)(v1 + 16), *(uint128_u *)v1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v5 = v_fsub32x4(v2, v_fadd32x4(*(uint128_t *)(v3 + 16), *(uint128_u *)v3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v6 = (uint32_t)v5;
            v7 = (uint32_t)v4;
            a2 = *(ptr_u *)((void *)a2 + ((uint64_t)(v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 1, 1, 5, 5)), v_shuffle32x4(v5, v5, 2, 2, 6, 6)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v_shuffle32x4(v4, v4, 2, 2, 6, 6))) == 0) << 3) + 48);
            v1 = (void *)a2->f0x38_64;
        }
        v8 = (struct s_145046490_2 *)a2->f0x20_64;
        v9 = (struct s_145046490_2 *)a1->f0x8_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = (struct s_145046490_32 *)a1->f0x20_64;
            v11 = v10->f0x10_64;
            for (;;) {
                v9 = (struct s_145046490_2 *)(v10->f0x8_64 + ((uint32_t)v11 & 0x1ffff) * v10->f0x18_32);
                v12 = (*(uint32_u *)v9 & 0x1ffff) | (((v11 + 0x20000) & 0x3fffe0000) | (v11 & 0xfffffffc00000000));
                v13 = atomic_cas64((uint64_t)&v10->f0x10_64, v11, v12);
                v14 = v11 == v13;
                if (v11 != v13) {
                    v11 = v14 ? v11 : v13;
                } else {
                    break;
                }
            }
            v15 = v10->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v9 - v10->f0x8_64) / v10->f0x18_32);
            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
            *(v256_u *)&v9->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
        } else {
            a1->f0x8_64 = 0;
        }
        v9->f0x20_64 = (uint64_t)v8;
        *(uint128_t *)&v9->f0x30_64 = 0;
        v9->f0x28_16 = 1;
        *(uint128_t *)v9 = v_fmin_x86_32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        *(uint128_t *)((void *)v9 + 16) = v_fmax_x86_32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)((void *)a2 + 16));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9->f0x30_64 = (uint64_t)a2;
            a2->f0x20_64 = (uint64_t)v9;
            v9->f0x38_64 = (uint64_t)a3;
            a3->f0x20_64 = (uint64_t)v9;
            a1->f0x0_64 = (uint64_t)v9;
        } else {
            *(ptr_u *)((void *)v8 + ((uint64_t)(*(uint64_u *)(a2->f0x20_64 + 56) == (uint64_t)a2) << 3) + 48) = v9;
            v9->f0x30_64 = (uint64_t)a2;
            a2->f0x20_64 = (uint64_t)v9;
            v9->f0x38_64 = (uint64_t)a3;
            a3->f0x20_64 = (uint64_t)v9;
            v16 = *(uint128_t *)v9;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v8, v16)) & 7) != 0) goto continue_1450465d0;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v9 + 16), *(uint128_u *)((void *)v8 + 16))) & 7) != 0) goto continue_1450465d0;
                do {
                    if (v8->f0x28_8 != 0) {
                        return;
                    }
                    v8->f0x28_8 = 1;
                    v8 = (struct s_145046490_2 *)v8->f0x20_64;
                } while (v8 != NULL);
                break;
            continue_1450465d0:
                v8->f0x28_8 = 1;
                v18 = (struct s_145046490_2 *)v8->f0x38_64;
                v17 = (struct s_145046490_1 *)v8->f0x30_64;
                v19 = (struct s_145046490_2 *)v8->f0x20_64;
                v16 = v_fmin_x86_32x4(*(uint128_t *)v17, *(uint128_u *)v18);
                *(uint128_t *)v8 = v16;
                *(uint128_t *)((void *)v8 + 16) = v_fmax_x86_32x4(*(uint128_t *)((void *)v17 + 16), *(uint128_u *)((void *)v18 + 16));
                v9 = v8;
                v8 = v19;
            } while (v8 != NULL);
        }
    }
    return;
}
