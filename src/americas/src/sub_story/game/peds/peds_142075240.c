#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142075240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_142075240(struct s_142075240_0 *a1, struct s_142075240_1 *a2, struct s_142075240_2 *a3)
{
    struct s_142075240_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_142075240_34 *v3;
    uint64_t v30, v33, v34;
    float v39, v40;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142075240_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(v1->f0x660_64 + 32);
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   == 0) {
            v2 = 0;
        } else if ((v3->f0xd0_32 & 0x7ff) != 14) {
            v2 = 0;
        } else {
            v4 = v3->f0x368_32;
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = v_shuffle32x4(0, (uint128_t)v3->f0x494_32, -1, 4, -1, -1);
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v15 = v10 & u128(0x100000001, 0x100000001);
            v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
            v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
            v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
            v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
            v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
            v22 = v_fadd32x4(v20, v21);
            v2 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0225f)) {
                v2 = 0;
            }
        }
    }
    v25 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v27)) {
        return;
    }
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v2);
    v30 = sub_144e63d10(a1->f0x9c_32);
    if (v30 == 0) {
        local_c8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_c8, &local_d8);
    } else {
        sub_1406e5a30(v30 + 1600, &local_d8);
    }
    v31 = v_fmuladd32x4(v29, u128(0xbf99999abf99999a, 0xbf99999abf99999a), local_d8);
    sub_144f7ac60(&local_b8);
    v32 = local_b8;
    local_dc = 0x3f99999a;
    v33 = a3->f0x0_64;
    v34 = a3->f0x8_64;
    v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v37 = v_fmul32x4(v35, v_shuffle32x4(v29, v29, 1, 2, 4, 7));
    v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v33 == 0) {
        ((fn_t)v34)(&local_dc, v37, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        ((fn_t)v34)(v33, &local_dc, u128(0x8000000080000000, 0x8000000080000000));
    }
    v39 = as_f32(local_dc) * 0.5f;
    v40 = v39 / as_f32((uint32_t)as_u128(tanf(0.43633232f)));
    *(uint128_t *)((void *)a2 + 16) = v31;
    *(uint128_t *)((void *)a2 + 32) = v29;
    v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v37), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0));
    v42 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), v31);
    v43 = v_fsub32x4(v_fadd32x4(v31, v41), v42);
    *(uint128_t *)((void *)a2 + 48) = v42;
    v44 = v_fsub32x4(v31, v_fadd32x4(v41, v42));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
    v50 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v43);
    *(uint128_t *)((void *)a2 + 64) = v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v35, v_shuffle32x4(v49, v49, 1, 2, 4, 7)));
    a2->f0x4_32 = 3;
    *(uint128_t *)((void *)a2 + 80) = v42;
    *(uint128_t *)((void *)a2 + 96) = v_fmuladd32x4(v36, v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v35, v_shuffle32x4(v54, v54, 1, 2, 4, 7))));
    return;
}
