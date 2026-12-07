#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/camera/camera_141c93750.h"
#include "americas/src/sub_story/game/audio/audio_1420cd340.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int8_t sub_14281fec0(struct class_1462f70a0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v7;
    uint8_t v2, v16;
    struct s_14281fec0_32 *v3;
    struct s_14281fec0_33 *v5;
    void *v6, *v19, *v53;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v21, v23, v24, v25, v26, v27, v28, v30, v31, v35,
        v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v55, v56, v57, v58, v61,
        v62;
    struct s_14281fec0_34 *v17, *v18;
    float v20, v29, v32, v33, v34, v38, v49, v52, v54, v60, v63, v64;
    bool v22;
    struct s_14281fec0_35 *v59;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (uint64_t)a1 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&a1->f0x40_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    *(uint64_u *)&local_188[24] = a4;
    if ((~v2 & 7) != 0) {
        return 0;
    }
    v3 = (struct s_14281fec0_32 *)a1->f0xb0_64;
    v4 = a6;
    v5 = (struct s_14281fec0_33 *)sub_144da6540(v3->f0x9c_32);
    sub_141204260(v3, local_188);
    v6 = (void *)v5 + 4416;
    if (!(*(float_u *)v4 >= 0.101f)) {
        v7 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        local_a8 = *(uint128_t *)local_188;
        v7 = (uint32_t)sub_141c93750(v6, &local_a8);
    }
    local_148 = *(uint128_t *)(a1->f0xb0_64 + 112);
    sub_144dc3790(&local_148, &local_158);
    v8 = local_158;
    v9 = v_fsub32x4(v8, *(uint128_u *)v1);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000), (uint128_t)a1->f0x40_64);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((uint8_t)(v7 - 3) > 1) {
        if ((uint8_t)v7 != 2) {
            return 0;
        }
        v16 = v5->f0x12c4_8;
        if (v16 > 4) {
            v17 = NULL;
        } else {
            v18 = v6 + ((uint32_t)v16 << 6);
            v17 = *(uint8_t *)((void *)v18 + 37) != 0 ? v18 : NULL;
        }
        v19 = (void *)a5;
        v20 = *(float_u *)a6;
        v21 = sub_14541e760(v20, 0.101f, 3.0f, 0.1f, 0x3f000000, 0);
        v22 = v17 == NULL;
        if (v22 || -0.05f > as_f32((uint32_t)v15)) {
            if (!(-0.05f > as_f32((uint32_t)v15)) || v22) {
                return 0;
            }
            v23 = *(uint64_u *)local_188;
            v24 = *(uint128_t *)&v17->f0x10_64;
            v25 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 6, 7), v24 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (!(as_f32((uint32_t)v25) > as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)))) {
                sub_144f7ac60(&local_138);
                v26 = local_138;
                v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7));
            } else {
                sub_144f7ac60(&local_128);
                v26 = *(uint128_t *)&v17->f0x10_64;
                v24 = local_128;
                v27 = v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7));
            }
            v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v27);
            v29 = f32_fma(as_f32((uint32_t)v21), as_f32((uint32_t)v21), -0.010000001f);
            if (v29 != 0.0f) {
                v30 = v_fsub32x4(v8, *(uint128_u *)((void *)v5 + 4768));
                v31 = v_fmul32x4(v30, v30);
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) + -0.010000001f;
                if (v32 != 0.0f) {
                    v33 = v32 / v29;
                    v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)));
                } else {
                    v34 = 0.0f;
                }
            } else {
                v34 = 0.0f;
            }
            v35 = *(uint128_t *)&v17->f0x10_64;
            v36 = (uint128_t)as_u32(f32_min_x86(0.2f, v34));
            v37 = v_fmul32x4(v23, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)v19 = v_fmuladd32x4(v_fsub32x4(v35, v28), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28);
            v38 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
        } else {
            v39 = *(uint64_u *)local_188;
            v40 = *(uint128_t *)&v17->f0x10_64;
            v41 = v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 6, 7), v40 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (!(as_f32((uint32_t)v41) > as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)))) {
                sub_144f7ac60(&local_c8);
                v42 = local_c8;
                v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7));
            } else {
                sub_144f7ac60(&local_b8);
                v42 = *(uint128_t *)&v17->f0x10_64;
                v40 = local_b8;
                v43 = v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7));
            }
            v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v43);
            v45 = v_fsub32x4(v8, *(uint128_u *)((void *)v5 + 4768));
            v46 = v_fmul32x4(v45, v45);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > as_f32((uint32_t)v21) * as_f32((uint32_t)v21)) {
                v47 = v17->f0x20_32;
                v48 = *(uint128_t *)v17;
                v49 = v17->f0x8_f32;
                *(uint32_u *)local_168 = 0;
                *(uint64_u *)local_e8 = v48;
                local_d8 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v44, v48);
                *(float_u *)&local_e8[8] = v49 + 1.8f;
                *(uint32_u *)&local_e8[12] = (uint32_t)(v48 >> 96);
                v50 = local_158;
                local_f8 = *(uint128_t *)v17;
                v51 = *(uint128_t *)v19;
                local_118 = v50;
                local_108 = v51;
                if ((uint8_t)sub_1420cd340(&local_118, &local_108, &local_f8, local_e8, &local_d8, local_168, 0) == 0) {
                    return 0;
                }
                v52 = v20 + -0.101f;
                v38 = f32_min_x86(1.0f, *(float_u *)local_168 * 0.33333334f);
                v53 = (void *)a6;
                v54 = f32_fma(v38, v52, 0.101f);
                *(float_u *)v53 = v54;
                return 1;
            }
            *(uint128_t *)v19 = v44;
            v55 = v_fmul32x4(v39, (uint128_t)v17->f0x10_64);
            v38 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))));
        }
        v53 = (void *)a6;
        v52 = *(float_u *)v53 + -0.101f;
        v54 = f32_fma(v38, v52, 0.101f);
        *(float_u *)v53 = v54;
        return 1;
    }
    if ((uint8_t)v7 != 4) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        *(uint128_t *)a2 = v_fmuladd32x4(*(uint128_t *)&a1->f0x40_64, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)a2);
    } else {
        sub_1431fe770(v6, local_168);
        v56 = v_fsub32x4(v8, *(uint128_u *)local_168);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        *(uint128_t *)a2 = *(uint128_t *)(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v12)) ? (uint64_t)local_168 : v1);
    }
    *(uint128_t *)a3 = *(uint128_t *)&a1->f0x40_64;
    v59 = (struct s_14281fec0_35 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v59 == NULL) {
        v60 = 0.0f;
    } else {
        v60 = as_f32(v59->f0xa48_32);
    }
    if (!(-0.05f > as_f32((uint32_t)v15))) {
        v54 = 0.0f;
    } else {
        v61 = v_fsub32x4(v8, *(uint128_u *)a2);
        v62 = v_fmul32x4(v61, v61);
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        v64 = as_f32(rsqrtss(as_u32(v63)));
        v54 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v63), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63), 0, 32))) - v60, 0.0f);
    }
    v53 = *(ptr_u *)&local_188[24];
    *(float_u *)v53 = v54;
    return 1;
}
