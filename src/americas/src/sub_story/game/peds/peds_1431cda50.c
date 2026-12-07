#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cda50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/stats/stats_1412fb9a0.h"
#include "americas/src/sub_story/game/stats/stats_1412fba60.h"
#include "americas/src/sub_story/game/network/network_1416e5b00.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2e370.h"
#include "americas/src/sub_story/game/peds/peds_1420040d0.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"

void sub_1431cda50(struct s_1431cda50_0 *a1, struct s_1403d1810_2 *a2, struct s_1431cda50_2 *a3, struct s_1431cda50_3 *a4)
{
    uint64_t v1, v27, v28, v125;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v24,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v126, v127, v128, v129, v130, v131, v132;
    uint32_t v15;
    float v22, v23;
    uint16_t v25;
    void *v26;
    uint8_t local_598[176];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[16];
    uint8_t local_448[192];
    uint8_t local_388[192];
    uint8_t local_288[448];

    v1 = *(uint128_t *)&a3->f0x50_32;
    v2 = a3->f0x50_32;
    *(uint64_u *)&local_598[96] = 0x3f0000003f000000;
    *(uint64_u *)&local_598[104] = 0x3f0000003f000000;
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_598[80] = 0x100000001;
    *(uint64_u *)&local_598[88] = 0x100000001;
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = *(uint128_t *)((void *)a2 + 144);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_t *)((void *)a3 + 48);
    *(uint128_t *)&local_598[160] = *(uint128_t *)a3;
    v18 = *(uint128_t *)a2;
    *(uint128_t *)&local_598[144] = v17;
    v19 = *(uint128_t *)((void *)a2 + 96);
    *(uint128_t *)&local_598[128] = v18;
    *(uint128_t *)&local_598[112] = v19;
    sub_1451580f0(&local_4d8, a2, 0.0f, 0.0f);
    v20 = local_4d8;
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    sub_1451580f0(&local_4e8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)), 0.0f);
    ((void (*)(FD_ANYARGS))sub_1420040d0)(a2, (uint32_t)(v1 >> 32),   &v24);
    v25 = a3->f0x48_16;
    if (v25 != 0) {
        v26 = (void *)a3->f0x40_64;
        v27 = (uint32_t)v25 << 4;
        v28 = 0;
        do {
            v29 = *(uint128_t *)(v26 + v28);
            v30 = v_fmul32x4(v16, v29);
            v31 = v_fmul32x4(v14, v29);
            v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
            v33 = v_fsub32x4(v32, v31);
            *(uint128_t *)(local_598 + v28 + 336) = v_shuffle32x4(v_shuffle32x4(v33, v33, 1, 1, 3, 3), v_fadd32x4(v32, v31), 0, 4, -1, -1);
            v28 = v28 + 16;
        } while (v27 != v28);
    }
    v34 = (uint128_t)as_u32(as_f32(v15) * 0.63661975f);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v15;
    v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_598[96]));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v37 & *(uint128_u *)&local_598[80];
    v43 = v_fmuladd32x4(v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v39, v40), v39);
    v44 = v_select32x4(v_sub32x4(0, v42), v43, v41);
    v45 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v42, 0), v43, v41);
    v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = *(uint128_t *)((void *)a2 + 80);
    v49 = v_fmul32x4(v48, u128(0x3f8000003f800000, 0x3f800000));
    v50 = v_fmul32x4(v49, v45);
    v51 = v_fmul32x4(v49, v47);
    v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
    v53 = v_fsub32x4(v52, v51);
    *(uint128_t *)local_388 = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v_fadd32x4(v52, v51), 0, 4, -1, -1);
    v54 = v_fmul32x4(v48, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v55 = v_fmul32x4(v54, v45);
    v56 = v_fmul32x4(v54, v47);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_fsub32x4(v57, v56);
    *(uint128_t *)&local_388[16] = v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fadd32x4(v57, v56), 0, 4, -1, -1);
    v59 = v_fmul32x4(v48, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v60 = v_fmul32x4(v59, v45);
    v61 = v_fmul32x4(v59, v47);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_fsub32x4(v62, v61);
    *(uint128_t *)&local_388[32] = v_shuffle32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v_fadd32x4(v62, v61), 0, 4, -1, -1);
    v64 = v_fmul32x4(v48, 0x3f80000000000000);
    v65 = v_fmul32x4(v64, v45);
    v66 = v_fmul32x4(v64, v47);
    v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v68 = v_fsub32x4(v67, v66);
    *(uint128_t *)&local_388[48] = v_shuffle32x4(v_shuffle32x4(v68, v68, 1, 1, 3, 3), v_fadd32x4(v67, v66), 0, 4, -1, -1);
    v69 = v_fmul32x4(v48, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v70 = v_fmul32x4(v69, v45);
    v71 = v_fmul32x4(v69, v47);
    v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v73 = v_fsub32x4(v72, v71);
    *(uint128_t *)&local_388[64] = v_shuffle32x4(v_shuffle32x4(v73, v73, 1, 1, 3, 3), v_fadd32x4(v72, v71), 0, 4, -1, -1);
    v74 = v_fmul32x4(v48, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v75 = v_fmul32x4(v74, v45);
    v76 = v_fmul32x4(v74, v47);
    v77 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    v78 = v_fsub32x4(v77, v76);
    *(uint128_t *)&local_388[80] = v_shuffle32x4(v_shuffle32x4(v78, v78, 1, 1, 3, 3), v_fadd32x4(v77, v76), 0, 4, -1, -1);
    v79 = v_fmul32x4(v48, u128(0xbf800000bf800000, 0xbf800000));
    v80 = v_fmul32x4(v79, v45);
    v81 = v_fmul32x4(v79, v47);
    v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
    v83 = v_fsub32x4(v82, v81);
    *(uint128_t *)&local_388[96] = v_shuffle32x4(v_shuffle32x4(v83, v83, 1, 1, 3, 3), v_fadd32x4(v82, v81), 0, 4, -1, -1);
    v84 = v_fmul32x4(v48, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v85 = v_fmul32x4(v84, v45);
    v86 = v_fmul32x4(v84, v47);
    v87 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
    v88 = v_fsub32x4(v87, v86);
    *(uint128_t *)&local_388[112] = v_shuffle32x4(v_shuffle32x4(v88, v88, 1, 1, 3, 3), v_fadd32x4(v87, v86), 0, 4, -1, -1);
    v89 = v_fmul32x4(v48, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v90 = v_fmul32x4(v89, v45);
    v91 = v_fmul32x4(v89, v47);
    v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v93 = v_fsub32x4(v92, v91);
    *(uint128_t *)&local_388[128] = v_shuffle32x4(v_shuffle32x4(v93, v93, 1, 1, 3, 3), v_fadd32x4(v92, v91), 0, 4, -1, -1);
    v94 = v_fmul32x4(v48, u128(0x8000000080000000, 0xbf80000080000000));
    v95 = v_fmul32x4(v94, v45);
    v96 = v_fmul32x4(v94, v47);
    v97 = v_shuffle32x4(v95, v95, 1, 0, 7, 7);
    v98 = v_fsub32x4(v97, v96);
    *(uint128_t *)&local_388[144] = v_shuffle32x4(v_shuffle32x4(v98, v98, 1, 1, 3, 3), v_fadd32x4(v97, v96), 0, 4, -1, -1);
    v99 = v_fmul32x4(v48, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v100 = v_fmul32x4(v48, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v101 = v_fmul32x4(v99, v45);
    v102 = v_fmul32x4(v99, v47);
    v103 = v_shuffle32x4(v101, v101, 1, 0, 7, 7);
    v104 = v_fsub32x4(v103, v102);
    v105 = *(uint128_t *)&local_598[112];
    *(uint128_t *)&local_388[160] = v_shuffle32x4(v_shuffle32x4(v104, v104, 1, 1, 3, 3), v_fadd32x4(v103, v102), 0, 4, -1, -1);
    v106 = v_fmul32x4(v100, v45);
    v107 = v_fmul32x4(v100, v47);
    v108 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
    v109 = v_fsub32x4(v108, v107);
    v110 = v_fmul32x4(v45, v105);
    v111 = v_fmul32x4(v47, v105);
    v112 = *(uint128_t *)&local_598[144];
    v113 = v_shuffle32x4(v110, v110, 1, 0, 7, 7);
    *(uint128_t *)&local_388[176] = v_shuffle32x4(v_shuffle32x4(v109, v109, 1, 1, 3, 3), v_fadd32x4(v108, v107), 0, 4, -1, -1);
    v114 = v_fadd32x4(v111, v113);
    v115 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v113, v111), v114, 0, 4, 1, 5), v_shuffle32x4(v105, v114, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_598[128]);
    v116 = v_fmul32x4(v16, v112);
    v117 = v_fmul32x4(v14, v112);
    v118 = (uint32_t)v24;
    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
    v120 = rcpps(v119);
    v121 = v_shuffle32x4(v116, v116, 1, 0, 7, 7);
    v122 = v_fadd32x4(v117, v121);
    v123 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v121, v117), v122, 0, 4, 1, 5), v_shuffle32x4(v112, v122, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_598[160]);
    v124 = v_fsub32x4(v115, v123);
    v125 = sub_141c2e0d0(local_448, local_388, v25, 12, local_288, 28);
    v126 = local_4d8;
    v127 = local_4e8;
    local_488 = v115;
    local_478 = v123;
    local_498 = v127;
    local_4a8 = v126;
    local_4b8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120);
    local_4c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431ce240(local_288, (uint32_t)v125, &local_478, &local_488, &local_498, &local_4a8, &local_4b8, &local_4c8, local_458, (void *)a4 + 16);
    sub_1403d1810(&local_468, a1, a2, *(uint32_u *)&local_458[12] != 0);
    v128 = local_468;
    v129 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = rsqrtps(v131);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmuladd32x4(v128, *(uint128_u *)local_458, v127), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131), 0, 1, 2, 7);
    a4->f0x20_f32 = 1.0f - as_f32((uint32_t)v128);
    return;
}

void sub_1431ce240(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431ce240_32 *v1;
    uint128_t v2, v3, v4, v7, v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v44, v47, v48,
        v49, v50, v51, v53, v62, v63, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v18, v31, v32, v36, v40, v42, v43, v45, v46, v55, v60,
        v61, v85, v86, v101;
    bool v15, v65, v69;
    int32_t v21;
    uint32_t v29, v30, v33, v34, v35, v37, v38, v39, v41, v56, v57, v58, v59, v66, v120;
    uint8_t v52, v54, v70, v71;
    void *v67, *v68, *v122;
    uint8_t local_8d8[64];
    uint128_t local_898;
    uint8_t local_888[80];
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint8_t local_648[16];
    uint128_t local_638;
    uint128_t local_628;

    v1 = (struct s_1431ce240_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 28 ? a2 : 28;
    *(ptr_u *)&local_8d8[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_8d8[48] = v5;
        v8 = v5 << 4;
        v9 = 0;
        do {
            *(uint128_t *)(local_8d8 + v9 + 704) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v9)), v7);
            v9 = v9 + 16;
        } while (v8 != v9);
        v10 = 0;
        v11 = 1;
        v6 = 0;
        v12 = 0xffffffff;
        do {
            v13 = (uint64_t)local_8d8 + v10;
            v14 = *(uint128_t *)(v13 + 704);
            v15 = v11 != v5;
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fsub32x4(*(uint128_t *)(local_8d8 + ((v15 ? v11 : 0) << 4) + 704), v14);
            *(uint128_t *)(v13 + 1600) = v17;
            local_7b8 = v17;
            local_7a8 = v14;
            sub_1412fb9a0(&local_808, &local_7a8, &local_7b8);
            v18 = v13 + 1152;
            *(uint128_t *)v18 = local_808;
            v19 = *(uint128_t *)v18;
            v20 = v_fcmp_olt32x4(v19, *(uint128_u *)(local_8d8 + ((int64_t)(int32_t)v6 << 4) + 1152));
            local_7d8 = v17;
            local_7c8 = v16;
            v21 = v11 - 1;
            v6 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v21 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_7c8, &local_7d8) == 0) {
                *(uint8_t *)(local_8d8 + v11 + 95) = 0;
            } else {
                *(uint8_t *)(local_8d8 + v11 + 95) = 1;
                if ((uint32_t)v12 == -1 || (v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v23 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v27 = rcpps(v26), v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), (v_fcmp_ole32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v19, *(uint128_u *)(local_8d8 + ((int64_t)(int32_t)v12 << 4) + 1152)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v21;
                    v12 = (uint32_t)v21;
                }
            }
            v10 = v10 + 16;
            v11 = v11 + 1;
        } while (v15);
        v1 = (struct s_1431ce240_32 *)a9;
        v5 = *(uint64_u *)&local_8d8[48];
        if ((int32_t)v12 >= 0) {
            v29 = v12 + 1;
            v30 = v29 % (uint32_t)v5;
            v31 = (uint32_t)(v12 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_8d8 + v31 + 96) != 1) {
                v32 = (uint32_t)v12;
            } else {
                v33 = v5 - 1;
                v34 = v33;
                do {
                    v32 = (uint32_t)v31;
                    v35 = v33 - 1;
                    if (v33 == 0) break;
                    v31 = (v34 + (uint32_t)v12) % (uint32_t)v5;
                    v33 = v35;
                    v34 = v35;
                } while (*(uint8_t *)(local_8d8 + v31 + 96) != 0);
            }
            v36 = (uint32_t)v12 % (uint32_t)v5;
            if (*(uint8_t *)(local_8d8 + v36 + 96) == 1) {
                v37 = v5 - 1;
                v38 = v29;
                for (;;) {
                    v39 = v37 - 1;
                    if (v37 == 0) break;
                    v40 = v38 % (uint32_t)v5;
                    if (*(uint8_t *)(local_8d8 + v40 + 96) == 1) {
                        v36 = v40;
                        v37 = v39;
                        v38 = v38 + 1;
                    } else {
                        break;
                    }
                }
                v41 = (uint32_t)v36 + 1;
                v30 = v41 != (uint32_t)v5 ? v41 : 0;
            }
            v42 = (uint64_t)(uint32_t)v32 << 4;
            local_638 = v4;
            v43 = (uint64_t)local_8d8 + v42;
            v44 = *(uint128_t *)(v43 + 704);
            local_6a8 = v44;
            local_698 = v44;
            sub_1416e5b00(&local_628, &local_698, &local_6a8, &local_638, &local_808, &local_778);
            v45 = v30;
            local_668 = v4;
            v46 = v45 << 4;
            v47 = *(uint128_t *)(local_8d8 + v46 + 704);
            *(uint64_u *)&local_888[64] = v46;
            local_6c8 = v47;
            local_6b8 = v47;
            sub_1416e5b00(&local_658, &local_6b8, &local_6c8, &local_668, local_648, &local_788);
            v48 = *(uint128_t *)(v43 + 1600);
            v49 = local_628;
            v50 = local_658;
            local_688 = v4;
            local_6e8 = v48;
            local_6d8 = v44;
            sub_1412fba60(local_888, &local_6d8, &local_6e8, &local_688, &local_818, &local_678);
            v51 = local_678;
            if ((v_fcmp_ugt32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_778, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v52 = 0;
                    v53 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v54 = 0;
            } else {
                v54 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v52 = 0;
                v53 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v55 = *(uint64_u *)&local_8d8[48];
            v56 = v32 + 1;
            *(uint64_u *)&local_888[72] = v45;
            v57 = v45 + v55;
            if (v56 >= v57) {
                v58 = v56;
            } else {
                *(uint64_u *)&local_888[56] = v42;
                v59 = v56;
                do {
                    v60 = v59 % (uint32_t)v55;
                    if (*(uint8_t *)(local_8d8 + v60 + 96) != 1) goto continue_b36;
                    local_798 = v4;
                    v61 = (uint64_t)local_8d8 + (v60 << 4);
                    v62 = *(uint128_t *)(v61 + 1600);
                    v63 = *(uint128_t *)(v61 + 704);
                    local_7f8 = v62;
                    local_7e8 = v63;
                    sub_1412fba60(&local_838, &local_7e8, &local_7f8, &local_798, &local_898, &local_828);
                    if ((v_fcmp_olt32x4(local_838, *(uint128_u *)local_888) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v55 = *(uint64_u *)&local_8d8[48];
                        if ((v54 & 1) == 0 || (v_fcmp_ugt32x4(local_828, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v54 = 0;
                        } else {
                            v54 = 0;
                            v52 = 1;
                            v53 = v62;
                        }
                    } else {
                        v64 = local_898;
                        v55 = *(uint64_u *)&local_8d8[48];
                        v65 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_828) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_888 = local_838;
                        local_818 = v64;
                        v54 = v65;
                        v52 = 0;
                        v32 = v60;
                    }
                continue_b36:
                    v66 = v59 + 1;
                    v59 = v66;
                } while (v57 != v59);
                v58 = v32 + 1;
                v42 = *(uint64_u *)&local_888[56];
                v1 = (struct s_1431ce240_32 *)a9;
            }
            if (v58 % (uint32_t)v55 != *(uint32_u *)&local_888[72] || (v54 & 1) == 0) {
                v67 = *(ptr_u *)&local_8d8[56];
                v68 = (void *)a10;
            } else {
                v68 = (void *)a10;
                v67 = *(ptr_u *)&local_8d8[56];
                if ((v_fcmp_ugt32x4(local_788, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v47;
                }
            }
            v69 = (v_fcmp_olt32x4(v50, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if ((v_fcmp_olt32x4(v49, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v70 = 1;
            } else {
                v70 = *(uint8_t *)(v67 + v42 + 12) | v52;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_888, v_fmin_x86_32x4(v49, v50)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v71 = v69 | *(uint8_t *)(v67 + *(uint64_u *)&local_888[64] + 12) | v52;
                if ((v70 & v71 & 1) == 0) {
                    if ((v71 & 1) == 0) {
                        v72 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fsub32x4(v4, v47);
                        v77 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v77, v76), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v83 = rcpps(v82);
                        v84 = rsqrtps(v82);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v77);
                        local_708 = v76;
                        local_6f8 = v77;
                        v85 = (uint64_t)&local_6f8;
                        v86 = (uint64_t)&local_708;
                        v87 = v_fmuladd32x4(v77, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))), 0), v47);
                    } else {
                        v88 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fsub32x4(v4, v44);
                        v93 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v99 = rcpps(v98);
                        v100 = rsqrtps(v98);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000))), v100, v_fneg32x4(v100)), v93);
                        local_728 = v93;
                        local_718 = v92;
                        v85 = (uint64_t)&local_718;
                        v86 = (uint64_t)&local_728;
                        v87 = v_fmuladd32x4(v93, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), 0), v44);
                    }
                    v101 = sub_145156dc0(v85, v86);
                    goto L_b56;
                }
            }
            v87 = local_818;
            v102 = *(uint128_t *)(local_8d8 + ((uint64_t)(uint32_t)v32 << 4) + 1600);
            v103 = v_fsub32x4(v4, v87);
            v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
            *(uint128_t *)v68 = v108;
            local_748 = v103;
            local_738 = v102;
            v101 = sub_145156dc0(&local_738, &local_748);
            if ((v52 & 1) != 0) {
                v109 = v_shuffle32x4(v103, 0, 0, 1, 6, 3);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v113 = rsqrtps(v112);
                    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                    if ((uint8_t)v101 == 0) {
                        local_758 = v114;
                        sub_1403d17b0(&local_898, &local_758);
                        v115 = local_898;
                        v101 = 0;
                    } else {
                        local_768 = v114;
                        sub_1403d17e0(&local_898, &local_768);
                        v115 = local_898;
                        v101 = (v101 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v68 = v115;
                } else {
                    v116 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v120 = (uint8_t)v101;
            goto L_b57;
        }
    }
    v121 = v_fmul32x4(v2, v3);
    v122 = *(ptr_u *)&local_8d8[56];
    v123 = v_fmuladd32x4(v3, *(uint128_u *)(v122 + ((int64_t)(int32_t)v6 << 4)), v121);
    v124 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v122 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v121), v123);
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v130 = rcpps(v129);
    v131 = rsqrtps(v129);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124);
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v124), v123);
    v120 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v87, v4);
    v1->f0xc_32 = v120;
    return;
}

int32_t sub_1431cecd0(struct s_1431cecd0_0 *a1, struct s_1431cecd0_1 *a2, struct s_1431cecd0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v26, v27, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    float v5, v24, v25;
    uint64_t v22, v33, v47;
    uint16_t v28;
    uint32_t v29;
    void *v32;
    uint8_t local_2c8[128];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[256];

    v1 = *(uint128_t *)((void *)a2 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = a1->f0x90_32;
    v3 = a2->f0x50_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x90_f32 * 0.63661975f;
    *(uint64_u *)&local_2c8[80] = 0x100000001;
    *(uint64_u *)&local_2c8[88] = 0x100000001;
    v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0);
    v17 = *(uint128_t *)((void *)a1 + 96);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
    v19 = v_fmul32x4(v_select32x4(v16, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = *(uint128_t *)&a2->f0x50_32;
    v23 = v_fmul32x4(v1, v1);
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    *(uint128_t *)&local_2c8[112] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v17, v21, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    *(uint128_t *)&local_2c8[96] = *(uint128_t *)a2;
    sub_1451580f0(&local_248, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)), 0.0f);
    v26 = a1->f0x50_32;
    ((void (*)(FD_ANYARGS))sub_1420040d0)(a1, (uint32_t)(v22 >> 32),   &v27);
    v28 = a2->f0x48_16;
    if (v28 < 3) {
        v29 = 0;
    } else {
        v30 = (uint32_t)v27;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (void *)a2->f0x40_64;
        v33 = (uint32_t)v28 << 4;
        v34 = v_fmul32x4(v4, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v35 & *(uint128_u *)&local_2c8[80];
        v41 = v_fmuladd32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
        v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
        v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = rcpps(v31);
        v47 = 0;
        do {
            v48 = *(uint128_t *)(v32 + v47);
            v49 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fcmp_une32x4(v48, 0) & ((v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v48);
            v50 = v_fmul32x4(v49, v45);
            v51 = v_fmul32x4(v49, v44);
            v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
            v53 = v_fsub32x4(v52, v51);
            *(uint128_t *)(local_2c8 + v47 + 256) = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v_fadd32x4(v51, v52), 0, 4, -1, -1);
            v47 = v47 + 16;
        } while (v33 != v47);
        v54 = *(uint128_t *)&local_2c8[96];
        v55 = local_248;
        local_1f8 = v54;
        v56 = *(uint128_t *)&local_2c8[112];
        local_1e8 = v56;
        local_208 = v55;
        local_218 = v1;
        local_228 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
        local_238 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_141c2e370(local_1c8, v28, &local_1e8, &local_1f8, &local_208, &local_218, &local_228, &local_238, &local_1d8, (void *)a3 + 16);
        v57 = v_fsub32x4(v54, v56);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v55, local_1d8), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60), 0, 1, 2, 7);
        a3->f0x20_32 = 0;
        v29 = 1;
    }
    return v29;
}

int32_t sub_1431cf220(struct s_1431cf220_0 *a1, struct s_1431cf220_1 *a2, struct s_1431cf220_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v83, v84, v85, v86,
        v87;
    float v2, v26, v27;
    uint64_t v22, v62, v76, v82;
    uint16_t v58;
    void *v61;
    uint8_t local_488[192];
    uint128_t local_3c8;
    uint8_t local_3b8[64];
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[256];
    uint8_t local_208[320];

    v1 = *(uint128_t *)((void *)a2 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = a1->f0x90_f32;
    v3 = a1->f0x90_32;
    *(uint128_t *)&local_488[144] = v1;
    *(uint64_u *)&local_488[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_488[120] = 0x3f0000003f000000;
    *(uint64_u *)&local_488[128] = 0x100000001;
    *(uint64_u *)&local_488[136] = 0x100000001;
    v4 = (uint128_t)as_u32(v2 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_488[96] = 0x200000002;
    *(uint64_u *)&local_488[104] = 0x200000002;
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_t *)((void *)a1 + 96);
    v18 = v_fmul32x4(v16, v17);
    v19 = v_fmul32x4(v15, v17);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = *(uint128_t *)&a2->f0x50_32;
    v23 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v17, v21, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v24 = v_fmul32x4(v1, v1);
    v25 = *(uint128_t *)a2;
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = a2->f0x50_32;
    *(uint128_t *)&local_488[80] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    sub_1451580f0(&local_3c8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)), 0.0f);
    ((void (*)(FD_ANYARGS))sub_1420040d0)(a1, (uint32_t)(v22 >> 32),   &v29);
    v30 = (uint32_t)v29;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = a1->f0x54_32;
    *(uint128_t *)&local_488[160] = v25;
    *(uint128_t *)&local_488[176] = v23;
    v33 = v_fsub32x4(v25, v23);
    v34 = rcpps(v31);
    v35 = *(uint128_t *)((void *)a1 + 80);
    v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_shuffle32x4(v_shuffle32x4(v36, v32, 0, 4, -1, -1), v36, 0, 1, 2, 4);
    v39 = v_shuffle32x4(v_shuffle32x4(v36, v37, 0, 4, -1, -1), v36, 0, 1, 2, 4);
    v40 = v_shuffle32x4(v_shuffle32x4(v35, v37, 0, 4, -1, -1), v35, 0, 1, 2, 4);
    v41 = v_shuffle32x4(v35, v35, 0, 1, -1, 4);
    v42 = v_fmul32x4(v38, v16);
    v43 = v_fmul32x4(v39, v16);
    v44 = v_fmul32x4(v15, v38);
    v45 = v_fmul32x4(v15, v39);
    v46 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
    v48 = v_fmul32x4(v40, v16);
    v49 = v_fmul32x4(v15, v40);
    v50 = (uint32_t)v_fadd32x4(v46, v44);
    v51 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
    v52 = (uint32_t)v_fadd32x4(v47, v45);
    v53 = v_fmul32x4(v41, v16);
    v54 = v_fmul32x4(v15, v41);
    *(uint128_t *)local_3b8 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fsub32x4(v46, v44), 5, 1, -1, -1);
    *(uint128_t *)&local_3b8[16] = v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fsub32x4(v47, v45), 5, 1, -1, -1);
    v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
    v56 = (uint32_t)v_fadd32x4(v51, v49);
    *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fsub32x4(v51, v49), 5, 1, -1, -1);
    v57 = (uint32_t)v_fadd32x4(v55, v54);
    *(uint128_t *)&local_3b8[48] = v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fsub32x4(v55, v54), 5, 1, -1, -1);
    v58 = a2->f0x48_16;
    if (v58 != 0) {
        v59 = *(uint128_t *)&local_488[80];
        v60 = *(uint128_t *)&local_488[96];
        v61 = (void *)a2->f0x40_64;
        v62 = (uint32_t)v58 << 4;
        v63 = v_fmul32x4(v59, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_488[112];
        v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
        v66 = v_sitof32x4(v65);
        v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v59));
        v68 = v_fmul32x4(v67, v67);
        v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v70 = v65 & *(uint128_u *)&local_488[128];
        v71 = v_fmuladd32x4(v_fmul32x4(v67, v68), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
        v72 = v_select32x4(v_eq32x4(v70, 0), v71, v69);
        v73 = v_select32x4(v_sub32x4(0, v70), v71, v69);
        v74 = v_select32x4(v_eq32x4(v65 & v60, 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
        v75 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & v60, 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
        v76 = 0;
        do {
            v77 = *(uint128_t *)(v61 + v76);
            v78 = v_fmul32x4(v75, v77);
            v79 = v_fmul32x4(v74, v77);
            v80 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
            v81 = v_fsub32x4(v80, v79);
            *(uint128_t *)(local_488 + v76 + 384) = v_shuffle32x4(v_shuffle32x4(v81, v81, 1, 1, 3, 3), v_fadd32x4(v79, v80), 0, 4, -1, -1);
            v76 = v76 + 16;
        } while (v62 != v76);
    }
    v82 = sub_141c2e0d0(local_3b8, local_308, 4, v58, local_208, 20);
    v83 = local_3c8;
    local_338 = *(uint128_t *)&local_488[160];
    local_328 = *(uint128_t *)&local_488[176];
    local_348 = v83;
    local_358 = *(uint128_t *)&local_488[144];
    local_368 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
    local_378 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431cf8a0(local_208, (uint32_t)v82, &local_328, &local_338, &local_348, &local_358, &local_368, &local_378, &local_318, (void *)a3 + 16);
    v84 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v83, local_318), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 7);
    a3->f0x20_32 = 0;
    return 1;
}

void sub_1431cf8a0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1431cf8a0_32 *v1;
    uint128_t v2, v3, v4, v7, v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v44, v47, v48,
        v49, v50, v51, v53, v62, v63, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v18, v31, v32, v36, v40, v42, v43, v45, v46, v55, v60,
        v61, v85, v86, v101;
    bool v15, v65, v69;
    int32_t v21;
    uint32_t v29, v30, v33, v34, v35, v37, v38, v39, v41, v56, v57, v58, v59, v66, v120;
    uint8_t v52, v54, v70, v71;
    void *v67, *v68, *v122;
    uint8_t local_758[64];
    uint128_t local_6f8;
    uint8_t local_6e8[48];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint128_t local_4b8;
    uint128_t local_4a8;

    v1 = (struct s_1431cf8a0_32 *)a9;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v5 = a2 < 20 ? a2 : 20;
    *(ptr_u *)&local_758[56] = a1;
    if (a2 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a7;
        *(uint64_u *)&local_758[48] = v5;
        v8 = v5 << 4;
        v9 = 0;
        do {
            *(uint128_t *)(local_758 + v9 + 704) = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + v9)), v7);
            v9 = v9 + 16;
        } while (v8 != v9);
        v10 = 0;
        v11 = 1;
        v6 = 0;
        v12 = 0xffffffff;
        do {
            v13 = (uint64_t)local_758 + v10;
            v14 = *(uint128_t *)(v13 + 704);
            v15 = v11 != v5;
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fsub32x4(*(uint128_t *)(local_758 + ((v15 ? v11 : 0) << 4) + 704), v14);
            *(uint128_t *)(v13 + 1344) = v17;
            local_638 = v17;
            local_628 = v14;
            sub_1412fb9a0(&local_688, &local_628, &local_638);
            v18 = v13 + 1024;
            *(uint128_t *)v18 = local_688;
            v19 = *(uint128_t *)v18;
            v20 = v_fcmp_olt32x4(v19, *(uint128_u *)(local_758 + ((int64_t)(int32_t)v6 << 4) + 1024));
            local_658 = v17;
            local_648 = v16;
            v21 = v11 - 1;
            v6 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v21 : (uint32_t)v6;
            if ((uint8_t)sub_145156dc0(&local_648, &local_658) == 0) {
                *(uint8_t *)(local_758 + v11 + 63) = 0;
            } else {
                *(uint8_t *)(local_758 + v11 + 63) = 1;
                if ((uint32_t)v12 == -1 || (v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v23 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v27 = rcpps(v26), v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), (v_fcmp_ole32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v19, *(uint128_u *)(local_758 + ((int64_t)(int32_t)v12 << 4) + 1024)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v6 = (uint32_t)v21;
                    v12 = (uint32_t)v21;
                }
            }
            v10 = v10 + 16;
            v11 = v11 + 1;
        } while (v15);
        v1 = (struct s_1431cf8a0_32 *)a9;
        v5 = *(uint64_u *)&local_758[48];
        if ((int32_t)v12 >= 0) {
            v29 = v12 + 1;
            v30 = v29 % (uint32_t)v5;
            v31 = (uint32_t)(v12 + v5) % (uint32_t)v5;
            if (*(uint8_t *)(local_758 + v31 + 64) != 1) {
                v32 = (uint32_t)v12;
            } else {
                v33 = v5 - 1;
                v34 = v33;
                do {
                    v32 = (uint32_t)v31;
                    v35 = v33 - 1;
                    if (v33 == 0) break;
                    v31 = (v34 + (uint32_t)v12) % (uint32_t)v5;
                    v33 = v35;
                    v34 = v35;
                } while (*(uint8_t *)(local_758 + v31 + 64) != 0);
            }
            v36 = (uint32_t)v12 % (uint32_t)v5;
            if (*(uint8_t *)(local_758 + v36 + 64) == 1) {
                v37 = v5 - 1;
                v38 = v29;
                for (;;) {
                    v39 = v37 - 1;
                    if (v37 == 0) break;
                    v40 = v38 % (uint32_t)v5;
                    if (*(uint8_t *)(local_758 + v40 + 64) == 1) {
                        v36 = v40;
                        v37 = v39;
                        v38 = v38 + 1;
                    } else {
                        break;
                    }
                }
                v41 = (uint32_t)v36 + 1;
                v30 = v41 != (uint32_t)v5 ? v41 : 0;
            }
            v42 = (uint64_t)(uint32_t)v32 << 4;
            local_4b8 = v4;
            v43 = (uint64_t)local_758 + v42;
            v44 = *(uint128_t *)(v43 + 704);
            local_528 = v44;
            local_518 = v44;
            sub_1416e5b00(&local_4a8, &local_518, &local_528, &local_4b8, &local_688, &local_5f8);
            v45 = v30;
            local_4e8 = v4;
            v46 = v45 << 4;
            v47 = *(uint128_t *)(local_758 + v46 + 704);
            *(uint64_u *)&local_6e8[32] = v46;
            local_548 = v47;
            local_538 = v47;
            sub_1416e5b00(&local_4d8, &local_538, &local_548, &local_4e8, local_4c8, &local_608);
            v48 = *(uint128_t *)(v43 + 1344);
            v49 = local_4a8;
            v50 = local_4d8;
            local_508 = v4;
            local_568 = v48;
            local_558 = v44;
            sub_1412fba60(local_6e8, &local_558, &local_568, &local_508, &local_698, &local_4f8);
            v51 = local_4f8;
            if ((v_fcmp_ugt32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_5f8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v52 = 0;
                    v53 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v54 = 0;
            } else {
                v54 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v52 = 0;
                v53 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v55 = *(uint64_u *)&local_758[48];
            v56 = v32 + 1;
            *(uint64_u *)&local_6e8[40] = v45;
            v57 = v45 + v55;
            if (v56 >= v57) {
                v58 = v56;
            } else {
                *(uint64_u *)&local_6e8[24] = v42;
                v59 = v56;
                do {
                    v60 = v59 % (uint32_t)v55;
                    if (*(uint8_t *)(local_758 + v60 + 64) != 1) goto continue_b36;
                    local_618 = v4;
                    v61 = (uint64_t)local_758 + (v60 << 4);
                    v62 = *(uint128_t *)(v61 + 1344);
                    v63 = *(uint128_t *)(v61 + 704);
                    local_678 = v62;
                    local_668 = v63;
                    sub_1412fba60(&local_6b8, &local_668, &local_678, &local_618, &local_6f8, &local_6a8);
                    if ((v_fcmp_olt32x4(local_6b8, *(uint128_u *)local_6e8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v55 = *(uint64_u *)&local_758[48];
                        if ((v54 & 1) == 0 || (v_fcmp_ugt32x4(local_6a8, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v54 = 0;
                        } else {
                            v54 = 0;
                            v52 = 1;
                            v53 = v62;
                        }
                    } else {
                        v64 = local_6f8;
                        v55 = *(uint64_u *)&local_758[48];
                        v65 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_6a8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_6e8 = local_6b8;
                        local_698 = v64;
                        v54 = v65;
                        v52 = 0;
                        v32 = v60;
                    }
                continue_b36:
                    v66 = v59 + 1;
                    v59 = v66;
                } while (v57 != v59);
                v58 = v32 + 1;
                v42 = *(uint64_u *)&local_6e8[24];
                v1 = (struct s_1431cf8a0_32 *)a9;
            }
            if (v58 % (uint32_t)v55 != *(uint32_u *)&local_6e8[40] || (v54 & 1) == 0) {
                v67 = *(ptr_u *)&local_758[56];
                v68 = (void *)a10;
            } else {
                v68 = (void *)a10;
                v67 = *(ptr_u *)&local_758[56];
                if ((v_fcmp_ugt32x4(local_608, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v52 = 1;
                    v53 = v47;
                }
            }
            v69 = (v_fcmp_olt32x4(v50, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if ((v_fcmp_olt32x4(v49, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v70 = 1;
            } else {
                v70 = *(uint8_t *)(v67 + v42 + 12) | v52;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_6e8, v_fmin_x86_32x4(v49, v50)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v71 = v69 | *(uint8_t *)(v67 + *(uint64_u *)&local_6e8[32] + 12) | v52;
                if ((v70 & v71 & 1) == 0) {
                    if ((v71 & 1) == 0) {
                        v72 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fsub32x4(v4, v47);
                        v77 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v77, v76), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v83 = rcpps(v82);
                        v84 = rsqrtps(v82);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v77);
                        local_588 = v76;
                        local_578 = v77;
                        v85 = (uint64_t)&local_578;
                        v86 = (uint64_t)&local_588;
                        v87 = v_fmuladd32x4(v77, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))), 0), v47);
                    } else {
                        v88 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fsub32x4(v4, v44);
                        v93 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v99 = rcpps(v98);
                        v100 = rsqrtps(v98);
                        *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000))), v100, v_fneg32x4(v100)), v93);
                        local_5a8 = v93;
                        local_598 = v92;
                        v85 = (uint64_t)&local_598;
                        v86 = (uint64_t)&local_5a8;
                        v87 = v_fmuladd32x4(v93, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), 0), v44);
                    }
                    v101 = sub_145156dc0(v85, v86);
                    goto L_b56;
                }
            }
            v87 = local_698;
            v102 = *(uint128_t *)(local_758 + ((uint64_t)(uint32_t)v32 << 4) + 1344);
            v103 = v_fsub32x4(v4, v87);
            v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
            *(uint128_t *)v68 = v108;
            local_5c8 = v103;
            local_5b8 = v102;
            v101 = sub_145156dc0(&local_5b8, &local_5c8);
            if ((v52 & 1) != 0) {
                v109 = v_shuffle32x4(v103, 0, 0, 1, 6, 3);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v113 = rsqrtps(v112);
                    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                    if ((uint8_t)v101 == 0) {
                        local_5d8 = v114;
                        sub_1403d17b0(&local_6f8, &local_5d8);
                        v115 = local_6f8;
                        v101 = 0;
                    } else {
                        local_5e8 = v114;
                        sub_1403d17e0(&local_6f8, &local_5e8);
                        v115 = local_6f8;
                        v101 = (v101 & 0xffffffffffffff00) | 1;
                    }
                    *(uint128_t *)v68 = v115;
                } else {
                    v116 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    *(uint128_t *)v68 = v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        L_b56:
            v120 = (uint8_t)v101;
            goto L_b57;
        }
    }
    v121 = v_fmul32x4(v2, v3);
    v122 = *(ptr_u *)&local_758[56];
    v123 = v_fmuladd32x4(v3, *(uint128_u *)(v122 + ((int64_t)(int32_t)v6 << 4)), v121);
    v124 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v122 + ((uint64_t)((uint32_t)(v6 + 1) % (uint32_t)v5) << 4)), v3, v121), v123);
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v130 = rcpps(v129);
    v131 = rsqrtps(v129);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124);
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v124), v123);
    v120 = 1;
L_b57:
    *(uint128_t *)v1 = v_fsub32x4(v87, v4);
    v1->f0xc_32 = v120;
    return;
}

int32_t sub_1431d0330(struct s_1431d0330_0 *a1, struct s_1431d0330_1 *a2, struct s_1431d0330_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v119, v120, v121,
        v122, v123;
    float v2, v26, v27;
    uint64_t v22, v98, v112, v118;
    uint16_t v95;
    void *v97;
    uint8_t local_558[144];
    uint128_t local_4c8;
    uint8_t local_4b8[192];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[256];
    uint8_t local_288[448];

    v1 = *(uint128_t *)((void *)a2 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = a1->f0x90_f32;
    v3 = a1->f0x90_32;
    *(uint128_t *)&local_558[128] = v1;
    *(uint64_u *)&local_558[96] = 0x3f0000003f000000;
    *(uint64_u *)&local_558[104] = 0x3f0000003f000000;
    *(uint64_u *)&local_558[112] = 0x100000001;
    *(uint64_u *)&local_558[120] = 0x100000001;
    v4 = (uint128_t)as_u32(v2 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_t *)((void *)a1 + 96);
    v18 = v_fmul32x4(v16, v17);
    v19 = v_fmul32x4(v15, v17);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = *(uint128_t *)&a2->f0x50_32;
    v23 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v17, v21, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v24 = v_fmul32x4(v1, v1);
    v25 = *(uint128_t *)a2;
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = a2->f0x50_32;
    *(uint128_t *)&local_558[80] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    sub_1451580f0(&local_4c8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)), 0.0f);
    ((void (*)(FD_ANYARGS))sub_1420040d0)(a1, (uint32_t)(v22 >> 32),   &v29);
    v30 = (uint32_t)v29;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = rcpps(v31);
    v33 = *(uint128_t *)((void *)a1 + 80);
    v34 = v_fmul32x4(v33, u128(0x3f8000003f800000, 0x3f800000));
    v35 = v_fmul32x4(v34, v16);
    v36 = v_fmul32x4(v15, v34);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_fsub32x4(v37, v36);
    *(uint128_t *)local_4b8 = v_shuffle32x4(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v_fadd32x4(v37, v36), 0, 4, -1, -1);
    v39 = v_fmul32x4(v33, u128(0x3f5db3d03f5db3d0, 0x3f0000003f5db3d0));
    v40 = v_fmul32x4(v39, v16);
    v41 = v_fmul32x4(v15, v39);
    v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
    v43 = v_fsub32x4(v42, v41);
    *(uint128_t *)&local_4b8[16] = v_shuffle32x4(v_shuffle32x4(v43, v43, 1, 1, 3, 3), v_fadd32x4(v42, v41), 0, 4, -1, -1);
    v44 = v_fmul32x4(v33, u128(0x3f0000003f000000, 0x3f5db3d03f000000));
    v45 = v_fmul32x4(v44, v16);
    v46 = v_fmul32x4(v15, v44);
    v47 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
    v48 = v_fsub32x4(v47, v46);
    *(uint128_t *)&local_4b8[32] = v_shuffle32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v_fadd32x4(v47, v46), 0, 4, -1, -1);
    v49 = v_fmul32x4(v33, 0x3f80000000000000);
    v50 = v_fmul32x4(v49, v16);
    v51 = v_fmul32x4(v15, v49);
    v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
    v53 = v_fsub32x4(v52, v51);
    *(uint128_t *)&local_4b8[48] = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v_fadd32x4(v52, v51), 0, 4, -1, -1);
    v54 = v_fmul32x4(v33, u128(0xbf000000bf000000, 0x3f5db3d0bf000000));
    v55 = v_fmul32x4(v54, v16);
    v56 = v_fmul32x4(v15, v54);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_fsub32x4(v57, v56);
    *(uint128_t *)&local_4b8[64] = v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fadd32x4(v57, v56), 0, 4, -1, -1);
    v59 = v_fmul32x4(v33, u128(0xbf5db3d0bf5db3d0, 0x3f000000bf5db3d0));
    v60 = v_fmul32x4(v59, v16);
    v61 = v_fmul32x4(v15, v59);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_fsub32x4(v62, v61);
    *(uint128_t *)&local_4b8[80] = v_shuffle32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v_fadd32x4(v62, v61), 0, 4, -1, -1);
    v64 = v_fmul32x4(v33, u128(0xbf800000bf800000, 0xbf800000));
    v65 = v_fmul32x4(v64, v16);
    v66 = v_fmul32x4(v15, v64);
    v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v68 = v_fsub32x4(v67, v66);
    *(uint128_t *)&local_4b8[96] = v_shuffle32x4(v_shuffle32x4(v68, v68, 1, 1, 3, 3), v_fadd32x4(v67, v66), 0, 4, -1, -1);
    v69 = v_fmul32x4(v33, u128(0xbf5db3e1bf5db3e1, 0xbf000000bf5db3e1));
    v70 = v_fmul32x4(v69, v16);
    v71 = v_fmul32x4(v15, v69);
    v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v73 = v_fsub32x4(v72, v71);
    *(uint128_t *)&local_4b8[112] = v_shuffle32x4(v_shuffle32x4(v73, v73, 1, 1, 3, 3), v_fadd32x4(v72, v71), 0, 4, -1, -1);
    v74 = v_fmul32x4(v33, u128(0xbf000000bf000000, 0xbf5db3d0bf000000));
    v75 = v_fmul32x4(v74, v16);
    v76 = v_fmul32x4(v15, v74);
    v77 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    v78 = v_fsub32x4(v77, v76);
    *(uint128_t *)&local_4b8[128] = v_shuffle32x4(v_shuffle32x4(v78, v78, 1, 1, 3, 3), v_fadd32x4(v77, v76), 0, 4, -1, -1);
    v79 = v_fmul32x4(v33, u128(0x8000000080000000, 0xbf80000080000000));
    v80 = v_fmul32x4(v79, v16);
    v81 = v_fmul32x4(v15, v79);
    v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
    v83 = v_fsub32x4(v82, v81);
    *(uint128_t *)&local_4b8[144] = v_shuffle32x4(v_shuffle32x4(v83, v83, 1, 1, 3, 3), v_fadd32x4(v82, v81), 0, 4, -1, -1);
    v84 = v_fmul32x4(v33, u128(0x3effffde3effffde, 0xbf5db3e13effffde));
    v85 = v_fmul32x4(v33, u128(0x3f5db3d03f5db3d0, 0xbf0000113f5db3d0));
    v86 = v_fmul32x4(v84, v16);
    v87 = v_fmul32x4(v15, v84);
    v88 = v_shuffle32x4(v86, v86, 1, 0, 7, 7);
    v89 = v_fsub32x4(v88, v87);
    *(uint128_t *)&local_4b8[160] = v_shuffle32x4(v_shuffle32x4(v89, v89, 1, 1, 3, 3), v_fadd32x4(v88, v87), 0, 4, -1, -1);
    v90 = v_fmul32x4(v85, v16);
    v91 = v_fmul32x4(v15, v85);
    v92 = v_fsub32x4(v25, v23);
    v93 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v94 = v_fsub32x4(v93, v91);
    *(uint128_t *)&local_4b8[176] = v_shuffle32x4(v_shuffle32x4(v94, v94, 1, 1, 3, 3), v_fadd32x4(v93, v91), 0, 4, -1, -1);
    v95 = a2->f0x48_16;
    if (v95 != 0) {
        v96 = *(uint128_t *)&local_558[80];
        v97 = (void *)a2->f0x40_64;
        v98 = (uint32_t)v95 << 4;
        v99 = v_fmul32x4(v96, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v100 = (v99 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_558[96];
        v101 = v_ftosi_rtz32x4(v_fadd32x4(v99, v100));
        v102 = v_sitof32x4(v101);
        v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v96));
        v104 = v_fmul32x4(v103, v103);
        v105 = v_fmuladd32x4(v_fmul32x4(v103, v104), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
        v106 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v101 & *(uint128_u *)&local_558[112];
        v108 = v_select32x4(v_eq32x4(v107, 0), v105, v106);
        v109 = v_select32x4(v_sub32x4(0, v107), v105, v106);
        v110 = v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
        v111 = v_select32x4(v_eq32x4(v_sub32x4(v101, v_eq32x4(v100, v100)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
        v112 = 0;
        do {
            v113 = *(uint128_t *)(v97 + v112);
            v114 = v_fmul32x4(v111, v113);
            v115 = v_fmul32x4(v110, v113);
            v116 = v_shuffle32x4(v114, v114, 1, 0, 7, 7);
            v117 = v_fsub32x4(v116, v115);
            *(uint128_t *)(local_558 + v112 + 464) = v_shuffle32x4(v_shuffle32x4(v117, v117, 1, 1, 3, 3), v_fadd32x4(v115, v116), 0, 4, -1, -1);
            v112 = v112 + 16;
        } while (v98 != v112);
    }
    v118 = sub_141c2e0d0(local_4b8, local_388, 12, v95, local_288, 28);
    v119 = local_4c8;
    local_3b8 = v25;
    local_3a8 = v23;
    local_3c8 = v119;
    local_3d8 = *(uint128_t *)&local_558[128];
    local_3e8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
    local_3f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1431ce240(local_288, (uint32_t)v118, &local_3a8, &local_3b8, &local_3c8, &local_3d8, &local_3e8, &local_3f8, &local_398, (void *)a3 + 16);
    v120 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v119, local_398), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v122), 0, 1, 2, 7);
    a3->f0x20_32 = 0;
    return 1;
}
