#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e77a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

float sub_1438e77a0(struct s_1438e77a0_0 *a1, struct s_1438e77a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2, v9, v12, v14;
    struct s_1438e77a0_32 *v3;
    void *v4, *v7;
    uint128_t v5, v10, v11, v13, v17, v18, v20, v22, v26, v28, v30, v31, v32, v37, v38, v39, v41;
    v256_t v6;
    float v8, v15, v16, v19, v21, v23, v24, v25, v27, v29, v34, v35, v36, v40, v42;
    bool v33;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a1->f0x288_8 == 0) {
        a2->f0x60_32 = 0;
        v1 = 0x3f800000;
    } else {
        v2 = a9;
        v3 = (struct s_1438e77a0_32 *)a7;
        v4 = (void *)a6;
        v5 = *(uint128_t *)a4;
        local_d8 = *(uint128_t *)a5;
        local_108 = *(uint128_t *)(a4 + 16);
        local_f8 = v5;
        sub_1438e7ad0(&local_e8, (void *)a1 + 528, &local_f8, &local_108, v3, &local_d8, v2);
        v6 = *(v256_u *)a3;
        v7 = a3 + 32;
        v8 = a2->f0x20_f32;
        v9 = v3->f0x38_32;
        v10 = *(uint128_t *)v4;
        v11 = local_e8;
        *(v256_u *)&local_c8[32] = *(v256_u *)v7;
        *(v256_u *)local_c8 = v6;
        v12 = a2->f0x60_32;
        v13 = a1->f0x224_32;
        v14 = a1->f0x23c_32;
        local_128 = v10;
        local_118 = v11;
        v15 = as_f32((uint32_t)sub_1438e8080(v12, v13, v14, local_c8, a4, &local_118, &local_128, v9, v2));
        v16 = v15 + 1.0f;
        a2->f0x60_f32 = v15;
        v17 = sub_1403bc920(1, v3, 0.0);
        v18 = *(uint128_t *)v4;
        v19 = a1->f0x230_f32;
        v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
        v21 = a1->f0x22c_f32;
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = a1->f0x228_f32;
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v25 = 57.295776f * v24;
        v26 = v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-v24, 57.295776f, -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v25), 0, 32));
        if (v19 >= 1e-6f) {
            v27 = as_f32((uint32_t)v26) / v19;
            v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v21 - v23, v23));
        } else {
            v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= as_f32((uint32_t)v26)), (uint128_t)as_u32(v21), (uint128_t)as_u32(v23));
        }
        v29 = as_f32(a8);
        v30 = (uint32_t)-(int32_t)(v8 < 0.0f);
        v31 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_select32x4(v30, v31, v17);
        v33 = f32_unordered(as_f32((uint32_t)v17), as_f32((uint32_t)v31));
        v34 = f32_fma(as_f32((uint32_t)v28), as_f32((uint32_t)v32) * 0.001f, v16);
        v35 = v34;
        if (f32_lessgreater(as_f32((uint32_t)v17), as_f32((uint32_t)v31)) || v33) {
            return v35 + v29;
        }
        v36 = a1->f0x238_f32;
        if (!(v36 > 0.0f)) {
            v37 = 0x3f800000;
        } else {
            v38 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)v7), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < v40), (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_min_x86(v36, as_f32(as_u32(v40) ^ 0x80000000))));
            v37 = insert128(v41, as_u32(as_f32((uint32_t)v41) / v36), 0, 32);
        }
        v42 = a1->f0x234_f32;
        v35 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), (uint128_t)as_u32(v42), v28)), as_f32((uint32_t)v_select32x4(v30, v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37)) * -0.001f, v34);
        v1 = as_u32(v35 + v29);
    }
    return as_f32(v1);
}

void sub_1438e7ad0(void *a1, struct s_1438e7ad0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1438e7ad0_33 *v1;
    struct s_1438e7ad0_32 *v2;
    float v3, v7, v9, v42, v49, v50, v51;
    uint128_t v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45,
        v46, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    bool v25;

    v1 = (struct s_1438e7ad0_33 *)a6;
    v2 = (struct s_1438e7ad0_32 *)a5;
    v3 = as_f32(a7);
    v4 = sub_1403bc920(5, v2, 0.0);
    v5 = sub_1403bc920(2, v2, 0.0);
    v6 = sub_1403bc920(3, v2, 0.0);
    v7 = v2->f0x38_f32;
    v8 = (uint32_t)v6;
    v9 = v7 * (v3 * 0.017453292f);
    v10 = (uint128_t)as_u32(v9 * 0.5f);
    v11 = (uint128_t)as_u32(v9 * 0.31830987f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v13 & u128(0x100000001, 0x100000001);
    v20 = v_select32x4(v_eq32x4(v19, 0), v17, v18);
    v21 = v_select32x4(v_sub32x4(0, v19), v17, v18);
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = (uint32_t)v5;
    v24 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a3, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a4)));
    v25 = f32_unordered(v7, 0.0f);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24);
    v31 = v_fmul32x4(v30, 0x3f800000);
    v32 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v35) & v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36))), v22, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v40 = v_fmuladd32x4(v39, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v38, 0x3f800000));
    v41 = v_fadd32x4(v40, v40);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v22, v22, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
    if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v25), 1)) {
        v42 = v1->f0x8_f32;
        if (2.0f > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42) && 0.3f > f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) {
            v43 = v_shuffle32x4(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
            v49 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)) & as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v46)));
            v50 = a2->f0x34_f32;
            v51 = a2->f0x10_f32 * 0.017453292f * f32_min_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < a2->f0x30_f32) & as_u32(v49)), v50) / v50;
            v52 = (uint128_t)as_u32(v51 * 0.31830987f);
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = (uint128_t)as_u32(v51 * 0.5f);
            v55 = v_ftosi_rtz32x4(v_fadd32x4((v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v53));
            v56 = v_sitof32x4(v55);
            v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
            v58 = v_fcmp_olt32x4(0, v46) & v_fmul32x4(v48, v43);
            v59 = v_fmul32x4(v58, 0x3f800000);
            v60 = v_fmul32x4(v57, v57);
            v61 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_shuffle32x4(v59, v59, 2, 0, 5, 7));
            v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v_fmuladd32x4(v_fmul32x4(v60, v57), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v64 = v55 & u128(0x100000001, 0x100000001);
            v65 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
            v68 = v_select32x4(v_sub32x4(0, v64), v63, v62);
            v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v61);
            v72 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
            v73 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v69) & v71), v72, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
            v75 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
            v76 = v_fmuladd32x4(v75, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v74, 0x3f800000));
            v77 = v_fadd32x4(v76, v76);
            *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74)));
        }
    }
    return;
}

float sub_1438e8080(float a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v36, v38, v40, v41, v51, v60, v65, v66, v67, v70, v71, v74, v75, v76, v77, v78, v79, v80;
    void *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v63, v64, v68, v72;
    uint64_t v5, v61, v62, v69;
    uint8_t v73;
    uint32_t v81;
    uint128_t local_b8;

    v1 = as_f32(a9);
    v2 = (void *)a5;
    v3 = *(uint128_t *)a7;
    v4 = *(uint128_t *)a6;
    local_b8 = *(uint128_t *)(a4 + 48);
    v5 = sub_1438e8640(&local_b8, v2);
    v6 = *(uint128_t *)(v2 + 32);
    v7 = *(uint128_t *)v2;
    v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = v_fmul32x4(v16, v16);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v21 = rsqrtps(v18);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v18);
    v23 = *(uint128_t *)(v2 + 16);
    v24 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v20), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20));
    v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v7), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v23, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(0, v27, 0, 2, 4, 6), v_shuffle32x4(0, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    v36 = as_f32((uint32_t)v24) * 57.295776f;
    v37 = insert128(v24, as_u32(v36), 0, 32);
    v38 = as_f32((uint32_t)a2) * 0.017453292f;
    v39 = insert128(a2, as_u32(v38), 0, 32);
    if (v1 >= 1e-6f) {
        v40 = v36 / v1;
        v41 = v38 * as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
    } else {
        v41 = as_f32((uint32_t)-(int32_t)(v1 <= v36) & as_u32(v38));
    }
    v42 = v_shuffle32x4(v_fmul32x4(v3, v7), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v23, v3), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(0, v43, 0, 2, 4, 6), v_shuffle32x4(0, v43, 1, 3, 5, 7));
    v46 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v35, v_fneg32x4(v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7))));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49));
    if (v51 == 0.0f) {
        return 0.0f;
    }
    v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
    v53 = rcpps(v52);
    v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
    v55 = v_fmul32x4(v54, v46);
    v56 = v_fmuladd32x4(v_fneg32x4(v46), v54, u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
    v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v56) > as_f32((uint32_t)v55))), 0)) {
        v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v55)), v55, v56);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v57))), 0)) {
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v57)), v57, v58));
            if (!(as_f32((uint32_t)v59) > v60)) {
                v61 = 2;
                v62 = 3;
                v63 = insert128(v59, as_u32(as_f32((uint32_t)v59) + (1.0f - v60)), 0, 32);
            } else {
                v61 = 3;
                v62 = 4;
                v63 = insert128(v59, as_u32(as_f32((uint32_t)v59) - v60), 0, 32);
            }
        } else if (!(as_f32((uint32_t)v59) > as_f32((uint32_t)v58))) {
            v61 = 5;
            v62 = 6;
            v63 = insert128(v58, as_u32(as_f32((uint32_t)v58) - as_f32((uint32_t)v59)), 0, 32);
        } else {
            v61 = 4;
            v62 = 5;
            v63 = insert128(0x3f800000, as_u32(1.0f - (as_f32((uint32_t)v57) + as_f32((uint32_t)v59))), 0, 32);
        }
    } else if (!(0.0f > as_f32((uint32_t)v57))) {
        v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v57)), v57, v58);
        if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v64))) {
            v61 = 1;
            v62 = 2;
            v63 = insert128(v64, as_u32(as_f32((uint32_t)v64) + as_f32((uint32_t)v55)), 0, 32);
        } else {
            v65 = as_f32((uint32_t)v55) + 1.0f;
            v61 = 0;
            v62 = 1;
            v63 = insert128(v64, as_u32(as_f32((uint32_t)v64) + v65), 0, 32);
        }
    } else if (!(as_f32((uint32_t)v57) > as_f32((uint32_t)v55))) {
        v66 = 1.0f - as_f32((uint32_t)v55);
        v61 = 6;
        v62 = 7;
        v63 = insert128(v57, as_u32(as_f32((uint32_t)v57) + v66), 0, 32);
    } else {
        v61 = 7;
        v62 = 0;
        v63 = insert128(v57, as_u32(as_f32((uint32_t)v57) - as_f32((uint32_t)v55)), 0, 32);
    }
    v67 = as_f32(a8);
    v68 = v_fdiv32x4(v_shuffle32x4(v52, v37, 4, 1, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), v39, 0, 4, 2, 3));
    v69 = ((uint32_t)v5 << 5) + (uint64_t)g_14651c2c0;
    v70 = *(float_u *)(v69 + (v61 << 2));
    v71 = *(float_u *)(v69 + (v62 << 2)) - v70;
    v72 = v_fcmp_olt32x4(v68, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = movemask64x2(v_shuffle32x4(v72, v72, 0, 0, 5, 5));
    if (__builtin_expect(!!((v73 & 2) != 0), 0)) {
        v74 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3));
    } else {
        v74 = 1.0f;
    }
    v75 = f32_fma(v71, as_f32((uint32_t)v63), v70);
    v76 = f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67);
    if ((v73 & 1) != 0) {
        v77 = as_f32((uint32_t)v68) + -1.0f;
    } else {
        v77 = 0.0f;
    }
    v78 = *(float_u *)&g_14abbef4c * 5.0f;
    v79 = v75 * (v74 * a3 * f32_fma(v77, v76, 1.0f));
    v80 = v79 - a1;
    if (!(f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80) > v78)) {
        v81 = as_u32(v79);
    } else {
        v81 = as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v63, (uint32_t)-(int32_t)(v80 == 0.0f), 0, 32) & 0x3f800000)), v78, a1));
    }
    return as_f32(v81);
}

int32_t sub_1438e8640(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(uint128_t *)(a2 + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v10) > 0.0f)), 0)) {
        if (as_f32((uint32_t)v11) > 0.0f) {
            return 0;
        }
    }
    if (as_f32((uint32_t)v10) > 0.0f) {
        if (as_f32((uint32_t)v11) > 0.0f) {
            return 1;
        }
    }
    return 2 - (uint32_t)(v_fcmp_olt32x4(0, v10) | v_fcmp_olt32x4(0, v11));
}
