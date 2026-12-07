#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/animation/animation_1443e4c20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146621c10::vf4(struct s_1443e4c90_1 *a2)
{
    struct s_1443e4c90_32 *v1;
    struct s_1443e4c90_33 *v2;
    uint32_t v3, v5;
    uint128_t v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v6;
    float v8, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1443e4c90_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e4c90_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (this->f0x14_f32 > 0.0f && (v3 - 260 < 2 || v3 == 489 || v3 == 165)) {
        v1 = (struct s_1443e4c90_32 *)sub_144fa1050(v1->f0x9c_32);
        if (v1 != NULL) {
            local_78 = 0;
            sub_140aaa700(v1->f0x8_64, 0x34c53e77, &local_78);
            v4 = local_78;
            v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
            v6 = ~(uint8_t)v5;
            if ((v6 & 7) == 0) {
                v1 = (struct s_1443e4c90_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
            } else {
                VCALL(v2, 59)(v2, &local_88);
                VCALL(v2, 63)(v2, &local_98,   &v1);
                v7 = local_88;
                v8 = this->f0x14_f32;
                v9 = v_fsub32x4(local_98, v7);
                v10 = (uint128_t)as_u32(v8 * v8);
                v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v12 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v4, v7)), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v16 = rcpps(v15);
                v17 = v_fsub32x4(v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7), v4);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
            }
        }
    }
    if (v3 == 489) {
        v20 = this->f0x18_f32;
        if (v20 > 0.0f) {
            if (v2->f0x140_f32 > v20) {
                return 1;
            }
        }
    }
    return 0;
}
