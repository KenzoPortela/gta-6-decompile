#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14371b200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_14371b190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_1464f6cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371b200_32 *v1;
    uint64_t v2, v3, v9;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v31, v32, v33, v35;
    float v6, v27, v28, v30, v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14371b200_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v3 != 0) {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v4 != NULL) {
            local_a8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_a8, &local_c8);
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b8, &local_d8);
            sub_144e40a00(v4, &local_98);
            v5 = local_98;
            v6 = this->f0x18_f32;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v6 * v6)) {
                v9 = sub_1406e4300(v1);
                v10 = local_d8;
                v11 = local_c8;
                v12 = *(uint128_t *)((uint8_t)v9 != 0 ? (uint64_t)&local_98 : (uint64_t)v1 + 80);
                v13 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_fsub32x4(v11, v10);
                v19 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
                v25 = sub_144f7b090(v24, v_shuffle32x4(v24, v24, 1, 1, 7, 7));
                v26 = v_select32x4(v_fcmp_olt32x4(0, v16), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000))), v17, v_fneg32x4(v17)), v12), u128(0x8000000080000000, 0x8000000080000000));
                v27 = as_f32((uint32_t)sub_144f7b090(v26, v_shuffle32x4(v26, v26, 1, 1, 3, 3))) - as_f32((uint32_t)v25);
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v29 = fmodf(v28 + v27, 6.2831855f);
                v30 = as_f32((uint32_t)v29) - v28;
                v31 = insert128(v29, as_u32(v30), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v32 = v_fsub32x4(v10, v11);
                v33 = v_fmul32x4(v32, v32);
                v34 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)!(this->f0x24_f32 > as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v31, as_u32(as_f32((uint32_t)v31) * 57.295776f), 0, 32)))) << 2) + 28);
                v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v2 = (uint32_t)(v_fcmp_ugt32x4(0, (uint128_t)as_u32(v34)) | v_fcmp_uge32x4((uint128_t)as_u32(v34 * v34), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
