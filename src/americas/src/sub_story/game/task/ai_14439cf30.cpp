#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439cf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

float sub_14439cf30(struct s_14439cf30_0 *a1, void *a2)
{
    uint128_t v1, v7, v10, v11, v12, v13, v14;
    struct s_14439cf30_32 *v2;
    struct s_14439cf30_33 *v3;
    struct s_14439cf30_34 *v4;
    int32_t v5;
    uint64_t v6;
    void *v8;
    int64_t v9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14439cf30_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14439cf30_33 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            v4 = (struct s_14439cf30_34 *)v2->f0x13b0_64;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if (((v4 != NULL) & (uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88])) == 1) {
                v5 = v4->f0x14_32;
                if (v5 >= 2) {
                    v6 = (uint32_t)(v5 - 2);
                    v7 = *(uint128_t *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)(v5 - 1) << 6) + 32);
                    v8 = ((char *)((void *)v4)) + (v6 << 6) + 32;
                    v9 = v6 + 1;
                    for (;;) {
                        v10 = v_fsub32x4(v7, *(uint128_u *)v8);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.25f) {
                            v13 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                            return as_f32((uint32_t)v13);
                        }
                        if (v9 > 1) {
                            v8 = ((char *)(v8)) - 64;
                            v9 = v9 - 1;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v10 = v_fsub32x4(v1, local_d8);
    v14 = v_fmul32x4(v10, v10);
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        v13 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        return as_f32((uint32_t)v13);
    }
    v13 = atan2f(a1->f0x44_32, a1->f0x54_32);
    return as_f32((uint32_t)v13);
}
