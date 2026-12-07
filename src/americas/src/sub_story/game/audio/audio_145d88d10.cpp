#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1437155e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_1464fa2b0::vf4(struct s_1400016d0_33 *a2)
{
    float v1, v3, v6;
    struct s_145d88d10_1 *v2, *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_68;

    if (this->f0x14_8 != 0 || this->f0x15_8 != 0) {
        a2 = (struct s_145d88d10_1 *)sub_144e587b0(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (a2 == NULL) {
            return (this->f0x16_8 == 0) & 1;
        }
        v1 = 0.017453292f * this->f0x20_f32;
        if (this->f0x14_8 != 1) {
            v2 = a2;
        } else {
            v3 = 0.017453292f * this->f0x1c_f32;
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(a2->f0x9c_32), &local_68,   &v4);
            v5 = local_68;
            v6 = this->f0x18_f32;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (v6 * v6 > as_f32((uint32_t)v9)) {
                a2 = v4;
                return (this->f0x16_8 == 0) & 1;
            }
            v10 = rsqrtps(v9);
            local_68 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            v2 = (struct s_145d88d10_1 *)sub_144fe3840(a2, 0);
            v11 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v22 = v_shuffle32x4(v_fmul32x4(v21, local_68), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v24) > -1.0f)) {
                v25 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v24))) {
                v25 = 0;
            } else {
                v25 = acosf(v24);
                v2 = (struct s_145d88d10_1 *)__clobbered_rax;
            }
            if (as_f32((uint32_t)(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3) {
                return this->f0x16_8 & 1;
            }
        }
        if (this->f0x15_8 != 1) {
            a2 = v2;
        } else {
            ((void (*)(FD_ANYARGS))sub_144fe4920)(sub_1450bb780(a2->f0x9c_32), &local_68,   &v2);
            v26 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v26, local_68), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1) {
                return this->f0x16_8 & 1;
            }
            a2 = v2;
        }
    }
    return (this->f0x16_8 == 0) & 1;
}
