#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e370.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1431cd1f0(struct s_1431cd1f0_0 *a1, struct s_1431cd1f0_1 *a2, struct s_1431cd1f0_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v144, v145, v146, v147, v148,
        v149;
    uint32_t v2, v3;
    float v49, v50;
    uint64_t v142;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[64];
    uint8_t local_298[192];
    uint8_t local_1d8[256];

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
    v15 = v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0);
    v16 = v_select32x4(v15, v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_eq32x4(v15, v15);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v6, v17) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a2->f0x90_32;
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v22 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v26, 0), v27, v28);
    v30 = v_select32x4(v_sub32x4(0, v26), v27, v28);
    v31 = *(uint128_t *)((void *)a2 + 96);
    v32 = *(uint128_t *)((void *)a1 + 96);
    v33 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v22, v17) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v_fmul32x4(v34, v31);
    v36 = v_fmul32x4(v33, v31);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_fadd32x4(v36, v37);
    v39 = v_fmul32x4(v16, v32);
    v40 = v_fmul32x4(v18, v32);
    v41 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v36), v38, 0, 4, 1, 5), v_shuffle32x4(v31, v38, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
    v43 = v_fadd32x4(v39, v42);
    v44 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v39), v43, 0, 4, 1, 5), v_shuffle32x4(v32, v43, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v2, v3,   &v45);
    sub_1451580f0(&local_2e8, a2, 0.0f, v45);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_2e8, v3, v2,   &v46);
    v47 = local_2e8;
    v48 = v_fmul32x4(v47, v47);
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v50 = as_f32(rsqrtss(as_u32(v49)));
    sub_1451580f0(&local_2f8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v49), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49), 0, 32)), v46);
    v51 = local_2f8;
    local_338 = v47;
    local_328 = v51;
    v52 = sub_1452453e0(a1, a2, &local_328, &local_338);
    v53 = *(uint128_t *)((void *)a1 + 80);
    v54 = a1->f0x54_32;
    v55 = (uint32_t)v52;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = rcpps(v56);
    v58 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v_shuffle32x4(v58, v54, 0, 4, -1, -1), v58, 0, 1, 2, 4);
    v61 = v_fmul32x4(v18, v60);
    v62 = v_fmul32x4(v16, v60);
    v63 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
    v64 = v_shuffle32x4(v_shuffle32x4(v58, v59, 0, 4, -1, -1), v58, 0, 1, 2, 4);
    v65 = v_shuffle32x4(v_shuffle32x4(v53, v59, 0, 4, -1, -1), v53, 0, 1, 2, 4);
    v66 = v_shuffle32x4(v53, v53, 0, 1, -1, 4);
    v67 = v_fmul32x4(v18, v64);
    v68 = v_fmul32x4(v16, v64);
    v69 = (uint32_t)v_fadd32x4(v63, v62);
    v70 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
    *(uint128_t *)local_2d8 = v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fsub32x4(v63, v62), 5, 1, -1, -1);
    v71 = v_fmul32x4(v18, v65);
    v72 = v_fmul32x4(v16, v65);
    v73 = (uint32_t)v_fadd32x4(v70, v68);
    v74 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
    v75 = v_fmul32x4(v18, v66);
    v76 = v_fmul32x4(v16, v66);
    *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fsub32x4(v70, v68), 5, 1, -1, -1);
    v77 = (uint32_t)v_fadd32x4(v74, v72);
    v78 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fsub32x4(v74, v72), 5, 1, -1, -1);
    v79 = (uint32_t)v_fadd32x4(v78, v76);
    v80 = v_fsub32x4(v41, v44);
    *(uint128_t *)&local_2d8[48] = v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fsub32x4(v78, v76), 5, 1, -1, -1);
    v81 = *(uint128_t *)((void *)a2 + 80);
    v82 = v_fmul32x4(v81, u128(0x3f8000003f800000, 0x3f800000));
    v83 = v_fmul32x4(v34, v82);
    v84 = v_fmul32x4(v33, v82);
    v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
    v86 = v_fsub32x4(v85, v84);
    *(uint128_t *)local_298 = v_shuffle32x4(v_shuffle32x4(v86, v86, 1, 1, 3, 3), v_fadd32x4(v85, v84), 0, 4, -1, -1);
    v87 = v_fmul32x4(v81, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v88 = v_fmul32x4(v34, v87);
    v89 = v_fmul32x4(v33, v87);
    v90 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
    v91 = v_fsub32x4(v90, v89);
    *(uint128_t *)&local_298[16] = v_shuffle32x4(v_shuffle32x4(v91, v91, 1, 1, 3, 3), v_fadd32x4(v90, v89), 0, 4, -1, -1);
    v92 = v_fmul32x4(v81, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v93 = v_fmul32x4(v34, v92);
    v94 = v_fmul32x4(v33, v92);
    v95 = v_shuffle32x4(v93, v93, 1, 0, 7, 7);
    v96 = v_fsub32x4(v95, v94);
    *(uint128_t *)&local_298[32] = v_shuffle32x4(v_shuffle32x4(v96, v96, 1, 1, 3, 3), v_fadd32x4(v95, v94), 0, 4, -1, -1);
    v97 = v_fmul32x4(v81, 0x3f80000000000000);
    v98 = v_fmul32x4(v34, v97);
    v99 = v_fmul32x4(v33, v97);
    v100 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
    v101 = v_fsub32x4(v100, v99);
    *(uint128_t *)&local_298[48] = v_shuffle32x4(v_shuffle32x4(v101, v101, 1, 1, 3, 3), v_fadd32x4(v100, v99), 0, 4, -1, -1);
    v102 = v_fmul32x4(v81, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v103 = v_fmul32x4(v34, v102);
    v104 = v_fmul32x4(v33, v102);
    v105 = v_shuffle32x4(v103, v103, 1, 0, 7, 7);
    v106 = v_fsub32x4(v105, v104);
    *(uint128_t *)&local_298[64] = v_shuffle32x4(v_shuffle32x4(v106, v106, 1, 1, 3, 3), v_fadd32x4(v105, v104), 0, 4, -1, -1);
    v107 = v_fmul32x4(v81, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v108 = v_fmul32x4(v34, v107);
    v109 = v_fmul32x4(v33, v107);
    v110 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
    v111 = v_fsub32x4(v110, v109);
    *(uint128_t *)&local_298[80] = v_shuffle32x4(v_shuffle32x4(v111, v111, 1, 1, 3, 3), v_fadd32x4(v110, v109), 0, 4, -1, -1);
    v112 = v_fmul32x4(v81, u128(0xbf800000bf800000, 0xbf800000));
    v113 = v_fmul32x4(v34, v112);
    v114 = v_fmul32x4(v33, v112);
    v115 = v_shuffle32x4(v113, v113, 1, 0, 7, 7);
    v116 = v_fsub32x4(v115, v114);
    *(uint128_t *)&local_298[96] = v_shuffle32x4(v_shuffle32x4(v116, v116, 1, 1, 3, 3), v_fadd32x4(v115, v114), 0, 4, -1, -1);
    v117 = v_fmul32x4(v81, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v118 = v_fmul32x4(v34, v117);
    v119 = v_fmul32x4(v33, v117);
    v120 = v_shuffle32x4(v118, v118, 1, 0, 7, 7);
    v121 = v_fsub32x4(v120, v119);
    *(uint128_t *)&local_298[112] = v_shuffle32x4(v_shuffle32x4(v121, v121, 1, 1, 3, 3), v_fadd32x4(v120, v119), 0, 4, -1, -1);
    v122 = v_fmul32x4(v81, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v123 = v_fmul32x4(v34, v122);
    v124 = v_fmul32x4(v33, v122);
    v125 = v_shuffle32x4(v123, v123, 1, 0, 7, 7);
    v126 = v_fsub32x4(v125, v124);
    *(uint128_t *)&local_298[128] = v_shuffle32x4(v_shuffle32x4(v126, v126, 1, 1, 3, 3), v_fadd32x4(v125, v124), 0, 4, -1, -1);
    v127 = v_fmul32x4(v81, u128(0x8000000080000000, 0xbf80000080000000));
    v128 = v_fmul32x4(v34, v127);
    v129 = v_fmul32x4(v33, v127);
    v130 = v_shuffle32x4(v128, v128, 1, 0, 7, 7);
    v131 = v_fsub32x4(v130, v129);
    *(uint128_t *)&local_298[144] = v_shuffle32x4(v_shuffle32x4(v131, v131, 1, 1, 3, 3), v_fadd32x4(v130, v129), 0, 4, -1, -1);
    v132 = v_fmul32x4(v81, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v133 = v_fmul32x4(v81, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v134 = v_fmul32x4(v34, v132);
    v135 = v_fmul32x4(v33, v132);
    v136 = v_shuffle32x4(v134, v134, 1, 0, 7, 7);
    v137 = v_fsub32x4(v136, v135);
    *(uint128_t *)&local_298[160] = v_shuffle32x4(v_shuffle32x4(v137, v137, 1, 1, 3, 3), v_fadd32x4(v136, v135), 0, 4, -1, -1);
    v138 = v_fmul32x4(v34, v133);
    v139 = v_fmul32x4(v33, v133);
    v140 = v_shuffle32x4(v138, v138, 1, 0, 7, 7);
    v141 = v_fsub32x4(v140, v139);
    *(uint128_t *)&local_298[176] = v_shuffle32x4(v_shuffle32x4(v141, v141, 1, 1, 3, 3), v_fadd32x4(v140, v139), 0, 4, -1, -1);
    v142 = sub_141c2e0d0(local_2d8, local_298, 4, 12, local_1d8, 16);
    v143 = local_2f8;
    v144 = local_2e8;
    local_358 = v41;
    local_348 = v44;
    local_368 = v143;
    local_378 = v144;
    local_388 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
    local_398 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141c2e370(local_1d8, (uint32_t)v142, &local_348, &local_358, &local_368, &local_378, &local_388, &local_398, local_308, (void *)a3 + 16);
    sub_1403d1810(&local_318, a1, a2, *(uint32_u *)&local_308[12] != 0);
    v145 = local_318;
    v146 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v149 = rsqrtps(v148);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v145, *(uint128_u *)local_308, v143), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v148), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v145);
    return;
}
