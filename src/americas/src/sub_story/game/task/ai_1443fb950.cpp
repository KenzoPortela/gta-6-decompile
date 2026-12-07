#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fb950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1443fb8c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

int32_t class_146617cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fb950_32 *v1;
    uint32_t v2;
    uint64_t v3;
    float v4, v12;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v16, v17, v18;
    struct s_1443fb950_33 *v13;
    struct s_1443fb950_34 *v14;
    struct s_1443fb950_35 *v15;
    uint8_t local_1ac[4];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[92];

    v1 = (struct s_1443fb950_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = this->f0x1c_f32;
            if (0.0f >= v4) {
                v2 = 0;
            } else {
                v5 = *(uint128_t *)(v3 + 112);
                v6 = (uint128_t)as_u32(v4 * v4);
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                local_178 = v5;
                sub_144dc3790(&local_178, &local_118);
                v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                local_188 = v8;
                sub_144dc3790(&local_188, &local_128);
                v9 = v_fsub32x4(local_128, local_118);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return ((uint64_t)&local_118 & 0xffffffffffffff00) | 1;
                }
                v12 = this->f0x18_f32;
                if (!(v12 > 0.0f)) {
                    v2 = 0;
                } else {
                    v13 = (struct s_1443fb950_33 *)sub_144dd79f0(v1->f0x9c_32);
                    if (v13 == NULL) {
                        v2 = 0;
                    } else {
                        v14 = (struct s_1443fb950_34 *)v13->f0x13b0_64;
                        if (v14 == NULL) {
                            v2 = 0;
                        } else {
                            v15 = (struct s_1443fb950_35 *)v13->f0x11e8_64;
                            if (v15 == NULL || (int32_t)v14->f0x14_32 < 1) {
                                return 0;
                            }
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
                            if ((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_108[64], *(uint32_u *)&local_108[88]) == 0) {
                                return 0;
                            }
                            *(uint128_t *)local_108 = 0;
                            local_148 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                            local_198 = v8;
                            sub_144dc3790(&local_198, local_158);
                            if ((uint8_t)sub_1453110b0(v14, local_158, &local_148, local_108, ((uint64_t)(local_138)), ((uint64_t)(local_1ac)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) == 0) {
                                v2 = 0;
                            } else {
                                local_1a8 = v5;
                                sub_144dc3790(&local_1a8, &local_168);
                                v16 = v_fsub32x4(*(uint128_t *)local_108, local_168);
                                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v2 = ((uint64_t)&local_168 & 0xffffffffffffff00) | 1;
                                } else {
                                    v2 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}
