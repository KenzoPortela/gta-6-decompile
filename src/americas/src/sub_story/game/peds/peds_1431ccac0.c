#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431ccac0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/network/network_1416e5070.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1431ccac0(struct s_1431ccac0_0 *a1, struct s_1431ccac0_1 *a2, struct s_1431ccac0_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v104, v105, v106, v107, v108, v109, v110;
    uint32_t v2, v3;
    float v48, v49;
    uint64_t v103;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[128];

    v1 = a1->f0x90_32;
    v2 = a2->f0x108_32;
    v3 = a1->f0x108_32;
    v4 = (uint128_t)as_u32(0.63661975f * a1->f0x90_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v13 = v_select32x4(v_eq32x4(v11, 0), v12, v10);
    v14 = v_select32x4(v_sub32x4(0, v11), v12, v10);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_eq32x4(v13, v13);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v16) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = a2->f0x90_32;
    v22 = v_sitof32x4(v20);
    v23 = v20 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = *(uint128_t *)((void *)a1 + 96);
    v28 = *(uint128_t *)((void *)a2 + 96);
    v29 = v_fmul32x4(v17, v27);
    v30 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_select32x4(v_eq32x4(v23, 0), v26, v30);
    v32 = v_select32x4(v_sub32x4(0, v23), v26, v30);
    v33 = v_fmul32x4(v15, v27);
    v34 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    v36 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v20, v16) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_fmul32x4(v36, v28);
    v39 = v_fmul32x4(v37, v28);
    v40 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v41 = v_fadd32x4(v38, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v27, v35, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v43 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v38), v41, 0, 4, 1, 5), v_shuffle32x4(v28, v41, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v2, v3,   &v44);
    sub_1451580f0(&local_1e8, a2, 0.0f, v44);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_1e8, v3, v2,   &v45);
    v46 = local_1e8;
    v47 = v_fmul32x4(v46, v46);
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    sub_1451580f0(&local_1f8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32)), v45);
    v50 = local_1f8;
    local_238 = v46;
    local_228 = v50;
    v51 = (uint32_t)sub_1452453e0(a1, a2, &local_228, &local_238);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = *(uint128_t *)((void *)a1 + 80);
    v54 = a1->f0x54_32;
    v55 = a2->f0x54_32;
    v56 = rcpps(v52);
    v57 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v58 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_shuffle32x4(v_shuffle32x4(v57, v54, 0, 4, -1, -1), v57, 0, 1, 2, 4);
    v60 = v_fmul32x4(v17, v59);
    v61 = v_fmul32x4(v15, v59);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_shuffle32x4(v_shuffle32x4(v57, v58, 0, 4, -1, -1), v57, 0, 1, 2, 4);
    v64 = v_shuffle32x4(v_shuffle32x4(v53, v58, 0, 4, -1, -1), v53, 0, 1, 2, 4);
    v65 = v_shuffle32x4(v53, v53, 0, 1, -1, 4);
    v66 = v_fmul32x4(v17, v63);
    v67 = v_fmul32x4(v15, v63);
    v68 = (uint32_t)v_fadd32x4(v62, v61);
    v69 = v_shuffle32x4(v66, v66, 1, 0, 7, 7);
    v70 = v_fmul32x4(v17, v64);
    v71 = v_fmul32x4(v15, v64);
    v72 = (uint32_t)v_fadd32x4(v69, v67);
    v73 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v74 = v_fmul32x4(v17, v65);
    v75 = v_fmul32x4(v15, v65);
    v76 = (uint32_t)v_fadd32x4(v73, v71);
    v77 = v_shuffle32x4(v74, v74, 1, 0, 7, 7);
    v78 = (uint32_t)v_fadd32x4(v77, v75);
    v79 = *(uint128_t *)((void *)a2 + 80);
    *(uint128_t *)local_198 = v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fsub32x4(v62, v61), 5, 1, -1, -1);
    *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fsub32x4(v69, v67), 5, 1, -1, -1);
    *(uint128_t *)&local_198[32] = v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fsub32x4(v73, v71), 5, 1, -1, -1);
    *(uint128_t *)&local_198[48] = v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fsub32x4(v77, v75), 5, 1, -1, -1);
    v80 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v81 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = v_shuffle32x4(v_shuffle32x4(v80, v55, 0, 4, -1, -1), v80, 0, 1, 2, 4);
    v83 = v_shuffle32x4(v_shuffle32x4(v80, v81, 0, 4, -1, -1), v80, 0, 1, 2, 4);
    v84 = v_fmul32x4(v37, v82);
    v85 = v_fmul32x4(v36, v82);
    v86 = v_shuffle32x4(v_shuffle32x4(v79, v81, 0, 4, -1, -1), v79, 0, 1, 2, 4);
    v87 = v_shuffle32x4(v79, v79, 0, 1, -1, 4);
    v88 = v_fmul32x4(v37, v83);
    v89 = v_fmul32x4(v36, v83);
    v90 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
    v91 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
    v92 = v_fmul32x4(v86, v37);
    v93 = v_fmul32x4(v86, v36);
    v94 = (uint32_t)v_fadd32x4(v90, v85);
    v95 = (uint32_t)v_fadd32x4(v91, v89);
    v96 = v_shuffle32x4(v92, v92, 1, 0, 7, 7);
    v97 = v_fmul32x4(v37, v87);
    v98 = v_fmul32x4(v36, v87);
    *(uint128_t *)local_1d8 = v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fsub32x4(v90, v85), 5, 1, -1, -1);
    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fsub32x4(v91, v89), 5, 1, -1, -1);
    v99 = v_fsub32x4(v43, v42);
    v100 = v_shuffle32x4(v97, v97, 1, 0, 7, 7);
    v101 = (uint32_t)v_fadd32x4(v96, v93);
    *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fsub32x4(v96, v93), 5, 1, -1, -1);
    v102 = (uint32_t)v_fadd32x4(v100, v98);
    *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fsub32x4(v100, v98), 5, 1, -1, -1);
    v103 = sub_141c2e0d0(local_198, local_1d8, 4, 4, local_158, 8);
    v104 = local_1f8;
    v105 = local_1e8;
    local_258 = v43;
    local_248 = v42;
    local_268 = v104;
    local_278 = v105;
    local_288 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
    local_298 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1416e5070(local_158, (uint32_t)v103, &local_248, &local_258, &local_268, &local_278, &local_288, &local_298, local_208, (void *)a3 + 16);
    sub_1403d1810(&local_218, a1, a2, *(uint32_u *)&local_208[12] != 0);
    v106 = local_218;
    v107 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v106, *(uint128_u *)local_208, v104), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v106);
    return;
}
