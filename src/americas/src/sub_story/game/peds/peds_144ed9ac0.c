#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed9ac0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void *sub_144ed9ac0(struct s_144ed9ac0_0 *a1, struct s_144ed9ac0_1 *a2)
{
    struct s_144ed9ac0_34 *v1;
    struct s_144ed9ac0_33 *v2, *v4, *v10;
    struct s_144ed9ac0_32 *v3;
    struct s_144ed9ac0_36 *v5;
    uint64_t v6, v7, v8, v12, v13, v14;
    bool v9, v15;
    struct s_144ed9ac0_35 *v11;
    void *v16, *v17, *v21;
    uint128_t v18, v19, v20, v22;

    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
        v1 = NULL;
    } else {
        v2 = (struct s_144ed9ac0_33 *)a2->f0x20_64;
        v1 = (struct s_144ed9ac0_34 *)v2->f0x20_64;
        v3 = *(ptr_u *)((void *)v2 + ((uint64_t)(v2->f0x38_64 != (uint64_t)a2) << 3) + 48);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            a1->f0x0_64 = (uint64_t)v3;
            v3->f0x20_64 = 0;
            v4 = (struct s_144ed9ac0_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v5 = *(ptr_u *)&g_149dd71b0;
                v6 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v4 - v5->f0x8_32) / v5->f0x14_32) << 32;
                v7 = v5->f0x0_64;
                for (;;) {
                    v4->f0x0_16 = (uint16_t)(v7 >> 32);
                    v8 = atomic_cas64((uint64_t)v5, v7, (uint32_t)(v7 + 1) | v6 | ((v7 & 0xffff000000000000) + 0x1000000000000));
                    v9 = v7 == v8;
                    if (v7 != v8) {
                        v7 = v9 ? v7 : v8;
                    } else {
                        break;
                    }
                }
                v3 = (struct s_144ed9ac0_32 *)a1->f0x0_64;
            }
            a1->f0x8_64 = (uint64_t)v2;
            v1 = (struct s_144ed9ac0_34 *)v3;
        } else {
            *(ptr_u *)((void *)v1 + ((uint64_t)(v1->f0x38_64 == (uint64_t)v2) << 3) + 48) = v3;
            v3->f0x20_64 = (uint64_t)v1;
            v10 = (struct s_144ed9ac0_33 *)a1->f0x8_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = *(ptr_u *)&g_149dd71b0;
                v12 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v10 - v11->f0x8_32) / v11->f0x14_32) << 32;
                v13 = v11->f0x0_64;
                for (;;) {
                    v10->f0x0_16 = (uint16_t)(v13 >> 32);
                    v14 = atomic_cas64((uint64_t)v11, v13, (uint32_t)(v13 + 1) | v12 | ((v13 & 0xffff000000000000) + 0x1000000000000));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                    if (v15) break;
                }
            }
            a1->f0x8_64 = (uint64_t)v2;
            do {
                v16 = (void *)v1->f0x30_64;
                v17 = (void *)v1->f0x38_64;
                v18 = v_fmin_x86_32x4(*(uint128_t *)v16, *(uint128_u *)v17);
                v19 = v_fcmp_oeq32x4(v18, *(uint128_u *)v1);
                *(uint128_t *)v1 = v18;
                v20 = v_fmax_x86_32x4(*(uint128_t *)(v16 + 16), *(uint128_u *)(v17 + 16));
                v21 = (void *)v1 + 16;
                v22 = v_fcmp_oeq32x4(v20, *(uint128_u *)v21);
                *(uint128_t *)v21 = v20;
                if ((~(uint8_t)movemask32x4(v19) & 7) == 0 && ((uint8_t)movemask32x4(v22) & 7) == 7) {
                    return (void *)v1;
                }
                v1 = (struct s_144ed9ac0_34 *)v1->f0x20_64;
            } while (v1 != NULL);
            v1 = (struct s_144ed9ac0_34 *)a1->f0x0_64;
        }
    }
    return (void *)v1;
}
