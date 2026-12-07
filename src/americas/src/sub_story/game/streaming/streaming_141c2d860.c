#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d860.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e370.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_141c2d860(struct s_141c2d860_0 *a1, struct s_141c2d860_1 *a2, struct s_141c2d860_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146, v147, v148;
    uint32_t v2, v3;
    float v48, v49;
    uint64_t v141;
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
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_eq32x4(v13, v13);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v16) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = a2->f0x90_32;
    v22 = v_sitof32x4(v20);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v24, v23), v23);
    v27 = v20 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_sub32x4(0, v27), v26, v25);
    v29 = v_select32x4(v_eq32x4(v27, 0), v26, v25);
    v30 = *(uint128_t *)((void *)a2 + 96);
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v20, v16) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = *(uint128_t *)((void *)a1 + 96);
    v34 = v_fmul32x4(v31, v30);
    v35 = v_fmul32x4(v32, v30);
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v35, v36);
    v38 = v_fmul32x4(v15, v33);
    v39 = v_fmul32x4(v17, v33);
    v40 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v30, v37, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v38, v41);
    v43 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v38), v42, 0, 4, 1, 5), v_shuffle32x4(v33, v42, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v2, v3,   &v44);
    sub_1451580f0(&local_2e8, a2, 0.0f, v44);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_2e8, v3, v2,   &v45);
    v46 = local_2e8;
    v47 = v_fmul32x4(v46, v46);
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    sub_1451580f0(&local_2f8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32)), v45);
    v50 = local_2f8;
    local_338 = v46;
    local_328 = v50;
    v51 = sub_1452453e0(a1, a2, &local_328, &local_338);
    v52 = *(uint128_t *)((void *)a1 + 80);
    v53 = v_fsub32x4(v40, v43);
    v54 = v_fmul32x4(v52, u128(0x3f8000003f800000, 0x3f800000));
    v55 = v_fmul32x4(v17, v54);
    v56 = v_fmul32x4(v15, v54);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_fsub32x4(v57, v56);
    *(uint128_t *)local_298 = v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fadd32x4(v57, v56), 0, 4, -1, -1);
    v59 = v_fmul32x4(v52, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v60 = v_fmul32x4(v17, v59);
    v61 = v_fmul32x4(v15, v59);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_fsub32x4(v62, v61);
    *(uint128_t *)&local_298[16] = v_shuffle32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v_fadd32x4(v62, v61), 0, 4, -1, -1);
    v64 = v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v65 = v_fmul32x4(v17, v64);
    v66 = v_fmul32x4(v15, v64);
    v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v68 = v_fsub32x4(v67, v66);
    *(uint128_t *)&local_298[32] = v_shuffle32x4(v_shuffle32x4(v68, v68, 1, 1, 3, 3), v_fadd32x4(v67, v66), 0, 4, -1, -1);
    v69 = v_fmul32x4(v52, 0x3f80000000000000);
    v70 = v_fmul32x4(v17, v69);
    v71 = v_fmul32x4(v15, v69);
    v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v73 = v_fsub32x4(v72, v71);
    *(uint128_t *)&local_298[48] = v_shuffle32x4(v_shuffle32x4(v73, v73, 1, 1, 3, 3), v_fadd32x4(v72, v71), 0, 4, -1, -1);
    v74 = v_fmul32x4(v52, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v75 = v_fmul32x4(v17, v74);
    v76 = v_fmul32x4(v15, v74);
    v77 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    v78 = v_fsub32x4(v77, v76);
    *(uint128_t *)&local_298[64] = v_shuffle32x4(v_shuffle32x4(v78, v78, 1, 1, 3, 3), v_fadd32x4(v77, v76), 0, 4, -1, -1);
    v79 = v_fmul32x4(v52, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v80 = v_fmul32x4(v17, v79);
    v81 = v_fmul32x4(v15, v79);
    v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
    v83 = v_fsub32x4(v82, v81);
    *(uint128_t *)&local_298[80] = v_shuffle32x4(v_shuffle32x4(v83, v83, 1, 1, 3, 3), v_fadd32x4(v82, v81), 0, 4, -1, -1);
    v84 = v_fmul32x4(v52, u128(0xbf800000bf800000, 0xbf800000));
    v85 = v_fmul32x4(v17, v84);
    v86 = v_fmul32x4(v15, v84);
    v87 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
    v88 = v_fsub32x4(v87, v86);
    *(uint128_t *)&local_298[96] = v_shuffle32x4(v_shuffle32x4(v88, v88, 1, 1, 3, 3), v_fadd32x4(v87, v86), 0, 4, -1, -1);
    v89 = v_fmul32x4(v52, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v90 = v_fmul32x4(v17, v89);
    v91 = v_fmul32x4(v15, v89);
    v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v93 = v_fsub32x4(v92, v91);
    *(uint128_t *)&local_298[112] = v_shuffle32x4(v_shuffle32x4(v93, v93, 1, 1, 3, 3), v_fadd32x4(v92, v91), 0, 4, -1, -1);
    v94 = v_fmul32x4(v52, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v95 = v_fmul32x4(v17, v94);
    v96 = v_fmul32x4(v15, v94);
    v97 = v_shuffle32x4(v95, v95, 1, 0, 7, 7);
    v98 = v_fsub32x4(v97, v96);
    *(uint128_t *)&local_298[128] = v_shuffle32x4(v_shuffle32x4(v98, v98, 1, 1, 3, 3), v_fadd32x4(v97, v96), 0, 4, -1, -1);
    v99 = v_fmul32x4(v52, u128(0x8000000080000000, 0xbf80000080000000));
    v100 = v_fmul32x4(v17, v99);
    v101 = v_fmul32x4(v15, v99);
    v102 = v_shuffle32x4(v100, v100, 1, 0, 7, 7);
    v103 = v_fsub32x4(v102, v101);
    *(uint128_t *)&local_298[144] = v_shuffle32x4(v_shuffle32x4(v103, v103, 1, 1, 3, 3), v_fadd32x4(v102, v101), 0, 4, -1, -1);
    v104 = v_fmul32x4(v52, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v105 = v_fmul32x4(v52, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v106 = v_fmul32x4(v17, v104);
    v107 = v_fmul32x4(v15, v104);
    v108 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
    v109 = v_fsub32x4(v108, v107);
    *(uint128_t *)&local_298[160] = v_shuffle32x4(v_shuffle32x4(v109, v109, 1, 1, 3, 3), v_fadd32x4(v108, v107), 0, 4, -1, -1);
    v110 = v_fmul32x4(v17, v105);
    v111 = v_fmul32x4(v15, v105);
    v112 = (uint32_t)v51;
    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
    v114 = rcpps(v113);
    v115 = v_shuffle32x4(v110, v110, 1, 0, 7, 7);
    v116 = v_fsub32x4(v115, v111);
    *(uint128_t *)&local_298[176] = v_shuffle32x4(v_shuffle32x4(v116, v116, 1, 1, 3, 3), v_fadd32x4(v115, v111), 0, 4, -1, -1);
    v117 = a2->f0x54_32;
    v118 = *(uint128_t *)((void *)a2 + 80);
    v119 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
    v120 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
    v121 = v_shuffle32x4(v_shuffle32x4(v119, v117, 0, 4, -1, -1), v119, 0, 1, 2, 4);
    v122 = v_fmul32x4(v31, v121);
    v123 = v_fmul32x4(v32, v121);
    v124 = v_shuffle32x4(v122, v122, 1, 0, 7, 7);
    v125 = v_shuffle32x4(v_shuffle32x4(v119, v120, 0, 4, -1, -1), v119, 0, 1, 2, 4);
    v126 = v_shuffle32x4(v_shuffle32x4(v118, v120, 0, 4, -1, -1), v118, 0, 1, 2, 4);
    v127 = v_shuffle32x4(v118, v118, 0, 1, -1, 4);
    v128 = v_fmul32x4(v31, v125);
    v129 = v_fmul32x4(v32, v125);
    v130 = (uint32_t)v_fadd32x4(v123, v124);
    v131 = v_shuffle32x4(v128, v128, 1, 0, 7, 7);
    *(uint128_t *)local_2d8 = v_shuffle32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fsub32x4(v124, v123), 5, 1, -1, -1);
    v132 = v_fmul32x4(v31, v126);
    v133 = v_fmul32x4(v32, v126);
    v134 = (uint32_t)v_fadd32x4(v129, v131);
    v135 = v_shuffle32x4(v132, v132, 1, 0, 7, 7);
    v136 = v_fmul32x4(v31, v127);
    v137 = v_fmul32x4(v32, v127);
    *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fsub32x4(v131, v129), 5, 1, -1, -1);
    v138 = (uint32_t)v_fadd32x4(v133, v135);
    v139 = v_shuffle32x4(v136, v136, 1, 0, 7, 7);
    *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fsub32x4(v135, v133), 5, 1, -1, -1);
    v140 = (uint32_t)v_fadd32x4(v137, v139);
    *(uint128_t *)&local_2d8[48] = v_shuffle32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fsub32x4(v139, v137), 5, 1, -1, -1);
    v141 = sub_141c2e0d0(local_298, local_2d8, 12, 4, local_1d8, 16);
    v142 = local_2f8;
    v143 = local_2e8;
    local_358 = v40;
    local_348 = v43;
    local_368 = v142;
    local_378 = v143;
    local_388 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114);
    local_398 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141c2e370(local_1d8, (uint32_t)v141, &local_348, &local_358, &local_368, &local_378, &local_388, &local_398, local_308, (void *)a3 + 16);
    sub_1403d1810(&local_318, a1, a2, *(uint32_u *)&local_308[12] != 0);
    v144 = local_318;
    v145 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v148 = rsqrtps(v147);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v144, *(uint128_u *)local_308, v142), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v147) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v147), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v144);
    return;
}
