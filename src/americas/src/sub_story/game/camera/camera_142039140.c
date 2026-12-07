#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142039140.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_142039140(struct s_142039140_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v8, v12, v13, v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v2, v18;
    struct s_142039140_32 *v3;
    float v4, v10, v19, v37, v46, v47, v48, v49, v50;
    uint32_t v7, v11, v52;
    bool v9;
    void *v15, *v16;
    uint8_t v17, v51, v53;
    uint32_t local_184;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_118[41];

    v1 = *(uint128_t *)a2;
    v2 = sub_140aa1550(a3);
    if (v2 == 0) {
        local_180 = 0;
        return local_180;
    }
    v3 = (struct s_142039140_32 *)a1->f0x8_64;
    local_128 = v1;
    sub_144dc3790(&local_128, &local_158);
    v4 = a1->f0xec_f32;
    v5 = cosf(v4);
    v6 = sinf(v4);
    if (a4 == 0) {
        local_180 = 0;
        return local_180;
    }
    v7 = a1->f0xd8_32;
    v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v7 == 3;
    if (v9) {
        v10 = 100000000.0f;
    } else {
        v10 = 0.0f;
    }
    v11 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v9 << 2));
    v12 = *(uint32_u *)&g_148ef8920;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = local_158;
    v15 = (void *)a5;
    v16 = (void *)(v2 + 32);
    local_180 = 0;
    local_168 = v_shuffle32x4(v8, v5, 0, 4, -1, -1);
    local_184 = v11;
    local_178 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = 0;
    v18 = (uint64_t)a4 << 4;
    do {
        v19 = f32_fma(as_f32((uint32_t)sub_14061ba90((*(float_u *)(v15 + 4) + *(float_u *)v15) * 0.5f)), 0.017453292f, v4);
        v20 = (uint128_t)as_u32(v19 * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | local_178));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
        v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
        *(uint128_t *)local_148 = v14;
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v33 = v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 7, 7), 0x3f800000);
        v34 = v_fadd32x4(v32, v33);
        v35 = v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 6, 5), v_fsub32x4(v33, v32), 5, 1, -1, 3);
        v36 = v_fmul32x4(v13, v35);
        *(uint128_t *)&local_148[16] = v36;
        sub_14125aa30(v16, local_118, local_148);
        if (*(uint8_t *)&local_118[40] == 1) {
            v37 = *(float_u *)&local_118[36];
            v38 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 1.0f), insert128(v13, as_u32(as_f32((uint32_t)v13) * v37), 0, 32), v13), v13);
            v36 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35);
        }
        v39 = v_fsub32x4(v_fadd32x4(v14, v36), *(uint128_u *)a6);
        v40 = v_shuffle32x4(v_fmul32x4(v35, local_168), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (v7 != 3) {
            v46 = v3->f0x34_f32;
            v47 = as_f32((uint32_t)v45);
            v48 = v46 * v46;
        } else {
            v49 = v3->f0x38_f32;
            v47 = v49 * v49;
            v48 = as_f32((uint32_t)v45);
        }
        if (v47 >= v48) {
            v50 = as_f32(local_184);
            v51 = v9 ? (uint32_t)!(as_f32((uint32_t)v44) > v50) : (uint32_t)!(v50 > as_f32((uint32_t)v44));
            if ((v17 & 1) == 0) {
                v52 = 1;
            } else {
                if (v51 != 0) goto continue_b12;
                v52 = 1;
            }
        } else {
            v53 = v9 ? (uint32_t)!(v10 > as_f32((uint32_t)v45)) : (uint32_t)!(as_f32((uint32_t)v45) > v10);
            if ((v17 & 1) != 0 || v53 != 0) goto continue_b12;
            v52 = 0;
        }
        local_184 = v44;
        local_180 = (uint64_t)v15;
        v17 = v52;
        v10 = as_f32((uint32_t)v45);
    continue_b12:
        v15 = v15 + 16;
        v18 = v18 - 16;
    } while (v18 != 0);
    return local_180;
}
