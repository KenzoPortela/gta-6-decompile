#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450462a0.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"

void *sub_1450462a0(struct s_1450462a0_0 *a1, struct s_1450462a0_1 *a2)
{
    struct s_1450462a0_34 *v1;
    struct s_1450462a0_33 *v2, *v4, *v11;
    struct s_1450462a0_32 *v3;
    struct s_1450462a0_35 *v5, *v12;
    uint64_t v6, v7, v8, v9, v13, v14, v15, v16;
    bool v10, v17;
    void *v18, *v19, *v23;
    uint128_t v20, v21, v22, v24;

    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 0)) {
        a1->f0x0_64 = 0;
        v1 = NULL;
    } else {
        v2 = (struct s_1450462a0_33 *)a2->f0x20_64;
        v1 = (struct s_1450462a0_34 *)v2->f0x20_64;
        v3 = *(ptr_u *)((void *)v2 + ((uint64_t)(v2->f0x38_64 != (uint64_t)a2) << 3) + 48);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            a1->f0x0_64 = (uint64_t)v3;
            v3->f0x20_64 = 0;
            v4 = (struct s_1450462a0_33 *)a1->f0x8_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = (struct s_1450462a0_35 *)a1->f0x20_64;
                v6 = v5->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v4 - v5->f0x8_64) / v5->f0x18_32);
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
                v7 = (uint32_t)((int64_t)((uint64_t)v4 - v5->f0x8_64) / v5->f0x18_32) & 0x1ffff;
                v8 = v5->f0x10_64;
                for (;;) {
                    v4->f0x0_32 = (uint32_t)v8 & 0x1ffff;
                    v9 = atomic_cas64((uint64_t)&v5->f0x10_64, v8, (v8 & 0xfffffffc00000000) + 0x3fffe0000 + (((v8 + 0x3fffe0000) & 0x3fffe0000) | v7) + 0x20000);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? v8 : v9;
                    } else {
                        break;
                    }
                }
                v3 = (struct s_1450462a0_32 *)a1->f0x0_64;
            }
            a1->f0x8_64 = (uint64_t)v2;
            v1 = (struct s_1450462a0_34 *)v3;
        } else {
            *(ptr_u *)((void *)v1 + ((uint64_t)(v1->f0x38_64 == (uint64_t)v2) << 3) + 48) = v3;
            v3->f0x20_64 = (uint64_t)v1;
            v11 = (struct s_1450462a0_33 *)a1->f0x8_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                v12 = (struct s_1450462a0_35 *)a1->f0x20_64;
                v13 = v12->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v11 - v12->f0x8_64) / v12->f0x18_32);
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
                v14 = (uint32_t)((int64_t)((uint64_t)v11 - v12->f0x8_64) / v12->f0x18_32) & 0x1ffff;
                v15 = v12->f0x10_64;
                for (;;) {
                    v11->f0x0_32 = (uint32_t)v15 & 0x1ffff;
                    v16 = atomic_cas64((uint64_t)&v12->f0x10_64, v15, (v15 & 0xfffffffc00000000) + 0x3fffe0000 + (((v15 + 0x3fffe0000) & 0x3fffe0000) | v14) + 0x20000);
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                    if (v17) break;
                }
            }
            a1->f0x8_64 = (uint64_t)v2;
            do {
                v18 = (void *)v1->f0x30_64;
                v19 = (void *)v1->f0x38_64;
                v20 = v_fmin_x86_32x4(*(uint128_t *)v18, *(uint128_u *)v19);
                v21 = v_fcmp_oeq32x4(v20, *(uint128_u *)v1);
                *(uint128_t *)v1 = v20;
                v22 = v_fmax_x86_32x4(*(uint128_t *)(v18 + 16), *(uint128_u *)(v19 + 16));
                v23 = (void *)v1 + 16;
                v24 = v_fcmp_oeq32x4(v22, *(uint128_u *)v23);
                *(uint128_t *)v23 = v22;
                if ((~(uint8_t)movemask32x4(v21) & 7) == 0 && ((uint8_t)movemask32x4(v24) & 7) == 7) {
                    return (void *)v1;
                }
                v1 = (struct s_1450462a0_34 *)v1->f0x20_64;
            } while (v1 != NULL);
            v1 = (struct s_1450462a0_34 *)a1->f0x0_64;
        }
    }
    return (void *)v1;
}
