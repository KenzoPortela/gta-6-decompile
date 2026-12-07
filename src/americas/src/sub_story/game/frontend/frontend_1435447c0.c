#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435447c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"

void sub_1435447c0(void *a1, struct s_1435447c0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    v256_t v1;
    void *v2, *v4, *v44, *v72;
    uint8_t v3;
    uint32_t v5, v61, v64;
    struct s_1435447c0_32 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123;
    float v13, v14, v16, v17, v56, v58, v59, v60, v73, v91, v92, v93;
    bool v62;
    struct s_1435447c0_33 *v63;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = (void *)a2 + 80;
    v3 = a9;
    v4 = a1 + 16;
    *(v256_u *)v4 = *(v256_u *)v2;
    *(v256_u *)a1 = v1;
    v5 = a2->f0x9c_32;
    local_108 = *(uint128_t *)((void *)a2 + 112);
    v6 = (struct s_1435447c0_32 *)sub_144d9f7c0(v5);
    v7 = *(uint128_t *)v2;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = as_f32((uint32_t)a3) - as_f32((uint32_t)sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3)));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    local_138 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)));
    v18 = (uint128_t)as_u32(v17 * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0);
    v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v20 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v24, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v24, v26);
    v30 = v_select32x4(v25, v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = *(uint128_t *)a1;
    v33 = v_fmul32x4(v31, v32);
    v34 = v_fmul32x4(v30, v32);
    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v36 = v_fadd32x4(v34, v35);
    v37 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v32, v36, 2, 1, 5, 7), 2, 1, 4, 6);
    v38 = *(uint128_t *)v4;
    local_118 = v37;
    v39 = v_fmul32x4(v31, v38);
    v40 = v_fmul32x4(v30, v38);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v40, v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v38, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    v44 = a1 + 32;
    v45 = *(uint128_t *)v44;
    *(uint128_t *)a1 = v37;
    v46 = v_fmul32x4(v45, v31);
    v47 = v_fmul32x4(v30, v45);
    v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
    v49 = v_fadd32x4(v47, v48);
    v50 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v47), v49, 0, 4, 1, 5), v_shuffle32x4(v45, v49, 2, 1, 5, 7), 2, 1, 4, 6);
    v51 = cosf(a3);
    v52 = as_u128(sinf(a3)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_148 = u128(0x100000001, 0x100000001);
    v53 = v_shuffle32x4(v_shuffle32x4(v52, v51, 0, 4, -1, -1), v52, 0, 1, -1, 4);
    if (v6 == NULL) {
        sub_144f7ac60(&local_f8);
        *(uint128_t *)v4 = v_fmuladd32x4(v50, 0, v_fmul32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v54 = local_f8;
        *(uint128_t *)v44 = v_fmuladd32x4(v_fneg32x4(v43), 0, v_fmul32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v3 == 0) {
            v55 = local_148;
            v56 = as_f32(a8);
        } else {
            v57 = tanf(0.0f);
            v58 = as_f32(a6);
            v59 = as_f32(a8);
            if (a4 != 0) {
                v60 = v58 * as_f32((uint32_t)v57);
            } else {
                v60 = f32_fma(-v58, as_f32((uint32_t)v57), -0.0f);
            }
            v55 = local_148;
            v56 = v59 + v60;
        }
    } else {
        v61 = v6->f0x1708_32;
        local_128 = v50;
        v62 = (uint8_t)sub_144db68c0(v61) == 0;
        if (!v62) {
            v63 = (struct s_1435447c0_33 *)sub_144edcb10(v6);
            v64 = v63->f0x10_32;
            local_e8 = *(uint128_t *)v63;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v64, 1,   &v65);
            v66 = as_u128(sinf(v65)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v67 = v_shuffle32x4(v_shuffle32x4(v66, as_u128(cosf(v65)), 0, 4, -1, -1), v66, 0, 1, -1, 4);
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
        }
        v72 = (void *)v6 + 7536;
        v73 = as_f32((uint32_t)sub_144fc5ef0(v72));
        v74 = (uint128_t)as_u32(v73 * 0.63661975f);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v77, v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v76 & local_148;
        v82 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v_select32x4(v_eq32x4(v81, 0), v80, v82);
        v84 = v_select32x4(v_sub32x4(0, v81), v80, v82);
        v85 = v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0);
        v86 = v_select32x4(v85, v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
        v87 = v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
        v88 = local_128;
        v89 = v_fmuladd32x4(v88, v86, v_fmul32x4(v43, v87));
        sub_140703bd0(v72, &local_f8, 1.0f, 0);
        *(uint128_t *)v4 = v89;
        *(uint128_t *)v44 = v_fmuladd32x4(v_fneg32x4(v43), v86, v_fmul32x4(v87, v88));
        v54 = local_f8;
        if (v3 == 0) {
            v56 = as_f32(a8);
        } else {
            v90 = tanf(sub_140b8daf0(v72));
            v91 = as_f32(a6);
            v92 = as_f32(a8);
            if (a4 != 0) {
                v93 = v91 * as_f32((uint32_t)v90);
            } else {
                v93 = f32_fma(-v91, as_f32((uint32_t)v90), -0.0f);
            }
            v56 = v92 + v93;
        }
        if (v62) {
            v55 = local_148;
        } else {
            v94 = v6->f0x1318_32;
            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            v96 = (uint128_t)as_u32(as_f32((uint32_t)v95) * 0.63661975f);
            v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
            v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
            v99 = v_sitof32x4(v98);
            v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v95));
            v101 = v_fmul32x4(v100, v100);
            v102 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
            v103 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = local_148;
            v104 = v55 & v98;
            v105 = v_select32x4(v_eq32x4(v104, 0), v102, v103);
            v106 = v_select32x4(v_sub32x4(0, v104), v102, v103);
            v107 = v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0);
            v108 = v_select32x4(v107, v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
            v109 = v_select32x4(v_eq32x4(v_sub32x4(v98, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
            v110 = local_118;
            *(uint128_t *)a1 = v_fmuladd32x4(v89, v108, v_fmul32x4(v109, v110));
            *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v110), v108, v_fmul32x4(v89, v109));
        }
    }
    v111 = v_select32x4(v_sub32x4(0, v55), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v112 = v_select32x4(v_eq32x4(v55, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v113 = local_108;
    v114 = v_fmul32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
    v115 = v_fmul32x4(v_select32x4(0, v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
    v116 = v_shuffle32x4(v114, v114, 1, 0, 7, 7);
    v117 = v_fadd32x4(v115, v116);
    v118 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v116, v115), v117, 0, 4, 1, 5), v_shuffle32x4(v53, v117, 2, 1, 5, 7), 2, 1, 4, 6);
    v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v120 = (uint128_t)as_u32(as_f32(a5) + as_f32(a7));
    v121 = a6;
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    if (a4 != 0) {
        v123 = v_fmuladd32x4(v_fneg32x4(v118), v122, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v123 = v_fmul32x4(v118, v122);
    }
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v123, v_fmuladd32x4(v54, v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v118, v118, 2, 0, 5, 7))))), v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v119, v119, 1, 3)), 0x4200000042000000, v_fneg32x4(v113))))));
    return;
}
