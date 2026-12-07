#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453447b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"

void sub_1453447b0(struct s_1453447b0_0 *a1, struct s_1453447b0_1 *a2, struct s_1453447b0_2 *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v10;
    struct s_1453447b0_2 *v8, *v9, *v12, *v13;
    struct s_1453447b0_1 *v11;

    a3->f0x28_8 = 1;
    if (a1->f0x0_64 == 0) {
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
        v8 = (struct s_1453447b0_2 *)a2->f0x20_64;
        v9 = (struct s_1453447b0_2 *)a1->f0x8_64;
        if (v9 == NULL) {
            v9 = (struct s_1453447b0_2 *)sub_1401377e0(a1->f0x20_64, 64);
        } else {
            a1->f0x8_64 = 0;
        }
        v9->f0x20_64 = (uint64_t)v8;
        *(uint128_t *)&v9->f0x30_64 = 0;
        v9->f0x28_16 = 1;
        *(uint128_t *)v9 = v_fmin_x86_32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        *(uint128_t *)((void *)v9 + 16) = v_fmax_x86_32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)((void *)a2 + 16));
        if (v8 == NULL) {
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
            v10 = *(uint128_t *)v9;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v8, v10)) & 7) != 0) goto continue_145344909;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v9 + 16), *(uint128_u *)((void *)v8 + 16))) & 7) != 0) goto continue_145344909;
                do {
                    if (v8->f0x28_8 != 0) {
                        return;
                    }
                    v8->f0x28_8 = 1;
                    v8 = (struct s_1453447b0_2 *)v8->f0x20_64;
                } while (v8 != NULL);
                return;
            continue_145344909:
                v8->f0x28_8 = 1;
                v11 = (struct s_1453447b0_1 *)v8->f0x30_64;
                v12 = (struct s_1453447b0_2 *)v8->f0x38_64;
                v13 = (struct s_1453447b0_2 *)v8->f0x20_64;
                v10 = v_fmin_x86_32x4(*(uint128_t *)v11, *(uint128_u *)v12);
                *(uint128_t *)v8 = v10;
                *(uint128_t *)((void *)v8 + 16) = v_fmax_x86_32x4(*(uint128_t *)((void *)v11 + 16), *(uint128_u *)((void *)v12 + 16));
                v9 = v8;
                v8 = v13;
            } while (v8 != NULL);
        }
    }
    return;
}
