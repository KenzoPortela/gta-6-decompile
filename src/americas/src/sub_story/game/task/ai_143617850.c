#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143617850.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/camera/camera_142039140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

uint64_t sub_143617850(struct s_143617850_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v34, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v3, v4, v26, v27;
    uint32_t v5;
    void *v9, *v23;
    float v20, v24, v25, v28, v29, v30, v31, v32, v33, v35, v51, v52;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[41];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = sub_141446260(a1);
    if (v3 == 0) {
        return 0;
    }
    v4 = sub_140aa1550(a3);
    if (v4 == 0) {
        return 0;
    }
    v5 = a5;
    local_118 = v2;
    sub_144dc3790(&local_118, &local_168);
    local_128 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_128, &local_178);
    local_138 = v1;
    sub_144dc3790(&local_138, &local_188);
    if (v5 == 0) {
        return 0;
    }
    v6 = local_168;
    v7 = local_188;
    v8 = local_178;
    v9 = (void *)a6;
    local_198 = v6;
    v10 = v_fsub32x4(v6, v7);
    v11 = v_fsub32x4(v8, v7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v11), v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v10);
    v19 = sub_144f7b090(v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v20 = a1->f0xec_f32;
    v21 = *(uint32_u *)&g_148ef8920;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = (void *)(v4 + 32);
    v24 = v20 - as_f32((uint32_t)v19);
    local_19c = as_u32(v20);
    v25 = 0.0f;
    v26 = 0;
    v27 = (uint64_t)v5 << 4;
    do {
        v28 = *(float_u *)v9;
        v29 = *(float_u *)(v9 + 4);
        v30 = f32_fma(v28, 0.017453292f, v24);
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v30), (uint128_t)as_u32(v30), insert128(0x40c90fdb, as_u32(6.2831855f + v30), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v30), 0, 32)));
        if (v31 > 0.7853982f && 0.7853982f > 6.2831855f - v31) {
            v32 = f32_fma(v29, 0.017453292f, v24);
            v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v32), (uint128_t)as_u32(v32), insert128(0x40c90fdb, as_u32(6.2831855f + v32), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v32), 0, 32)));
            if (v33 > 0.7853982f && 0.7853982f > 6.2831855f - v33) goto continue_b11;
        }
        v34 = sub_14061ba90((v29 + v28) * 0.5f);
        v35 = f32_fma(0.017453292f, as_f32((uint32_t)v34), as_f32(local_19c));
        v36 = (uint128_t)as_u32(v35 * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v44 = v38 & u128(0x100000001, 0x100000001);
        v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
        v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v49 = v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 7), 0x3f800000);
        v50 = v_fadd32x4(v48, v49);
        *(uint128_t *)local_158 = local_198;
        *(uint128_t *)&local_158[16] = v_fmul32x4(v22, v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 6, 5), v_fsub32x4(v49, v48), 5, 1, -1, 3));
        sub_14125aa30(v23, local_108, local_158);
        if (*(uint8_t *)&local_108[40] != 1) {
            v51 = as_f32((uint32_t)v22);
        } else {
            v52 = *(float_u *)&local_108[36];
            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 < 1.0f), insert128(v22, as_u32(as_f32((uint32_t)v22) * v52), 0, 32), v22), v22));
        }
        v26 = v51 > v25 ? (uint64_t)v9 : v26;
        v25 = f32_max_x86(v51, v25);
    continue_b11:
        v9 = v9 + 16;
        v27 = v27 - 16;
    } while (v27 != 0);
    return v26;
}
