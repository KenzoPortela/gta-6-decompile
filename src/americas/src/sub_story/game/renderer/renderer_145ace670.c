#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1090.h"

int32_t sub_145ace670(struct s_145ace670_0 *a1, struct s_145ace670_1 *a2)
{
    void *v1;
    struct s_1452291b0_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v137;
    uint64_t v83, v106, v107, v136;
    v256_t v138;
    uint32_t v139, v140;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[31];
    uint8_t local_e8[48];

    v1 = (void *)a1 + 48;
    v2 = (struct s_1452291b0_1 *)sub_144de7c70(a1->f0x40_32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)((void *)v2 + 96);
        v4 = *(uint128_t *)((void *)v2 + 80);
        v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        local_158 = v3;
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3), u128(0x3f800000, 0x0));
        v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v6, v_fmul32x4(v5, v12));
        local_168 = u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmul32x4(v18, v18), v17);
            v20 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v19, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        } else {
            v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v13 ^ local_168, v_fmul32x4(0x3f800000, v12));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = rsqrtps(v24);
                v26 = v_fmul32x4(v_fmul32x4(v25, v25), v24);
                v20 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            } else {
                v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v6, v_fmul32x4(v5, 0x3f800000));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
            }
        }
        v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), v12, v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
        v33 = v_shuffle32x4(v11, v_shuffle32x4(v20, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v_shuffle32x4(v20, v32, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v42 = v_shuffle32x4(v_shuffle32x4(v32, v11, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v43 = (uint32_t)v20;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fadd32x4(v42, v35);
        v46 = v_fsub32x4(v42, v35);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v38, v_fmul32x4(v39, v39)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
        v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v50 = (uint32_t)v47;
        v51 = *(uint128_t *)((void *)a2 + 16);
        v52 = *(uint128_t *)((void *)a2 + 32);
        v53 = (uint32_t)v_fcmp_olt32x4(0, v37);
        v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v44, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
        v55 = *(uint128_t *)a2;
        v56 = v_shuffle32x4(v52, v_shuffle32x4(v55, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v57 = v_shuffle32x4(v_shuffle32x4(v55, v51, 4, 5, 2, 3), v52, 0, 5, 2, 3);
        v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 4);
        v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
        v60 = v_fadd32x4(v59, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
        v61 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v59), v60, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = rsqrtps(v61);
        v63 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v55, 2, 0, 5, 4);
        v64 = v_fadd32x4(v63, v58);
        v65 = v_fsub32x4(v63, v58);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
        v68 = a2->f0x14_32;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (uint32_t)v66;
        v71 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
        v72 = a2->f0x0_32;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = a2->f0x28_32;
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = *(uint128_t *)((void *)v2 + 112);
        v77 = *(uint128_t *)((void *)a2 + 48);
        v78 = (uint32_t)v_fcmp_olt32x4(0, v60);
        v79 = v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v75) & v_fcmp_olt32x4(v69, v75), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v69), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v61, 0, 5, 2, 3), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v61, 4, 1, 2, 3), v_shuffle32x4(v70, v70, 0, 0, 0, 0)))));
        v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v81 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80);
        v82 = v_fround_rtz32x4(v_fmul32x4(v81, v77));
        v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
        v84 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
        local_148 = v_sub16x8(v84, v76);
        v85 = v_shuffle32x4(v_fsub32x4(v84, v76), local_148, 0, 1, 2, 7);
        v86 = local_168;
        v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v88 = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v85);
        v89 = v_shuffle32x4(v86 ^ v54, v54, 0, 1, 2, 7);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v91 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
        v92 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v90));
        v93 = v_fadd32x4(v92, v92);
        v94 = (uint32_t)v54;
        v95 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
        v96 = v79 ^ v86;
        v97 = v_shuffle32x4(v96, v79, 0, 5, 2, 7);
        v98 = v_shuffle32x4(v96, v79, 4, 1, 2, 7);
        v99 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v_shuffle32x4(local_158, v4, 3, 0, 7, 4), 3, 3, 4, 6));
        v100 = v_fmuladd32x4(v52, v52, v_fmuladd32x4(v51, v51, v_fmul32x4(v55, v55)));
        v101 = rsqrtps(v100);
        v102 = rcpps(v99);
        v103 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
        v104 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v95, v93, v88), v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90))), v103);
        v105 = v_fround_rtz32x4(v_fmul32x4(v81, v104));
        v106 = v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v106 << 64) | v106, 0, 1, 2, 4);
        *(uint128_t *)local_e8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6)), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v79, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v79, v95))))));
        *(uint128_t *)&local_e8[32] = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100), v103);
        sub_145ed1090(local_138, local_e8, v2);
        v107 = (uint64_t)local_138;
    } else {
        v108 = *(uint128_t *)a2;
        v109 = *(uint128_t *)((void *)a2 + 16);
        v110 = *(uint128_t *)((void *)a2 + 32);
        v111 = a2->f0x28_32;
        v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
        v113 = *(uint128_t *)((void *)a2 + 48);
        v114 = v_shuffle32x4(v110, v_shuffle32x4(v108, v109, 0, 5, 2, 3), 4, 5, 2, 3);
        v115 = v_shuffle32x4(v_shuffle32x4(v108, v109, 4, 5, 2, 3), v110, 0, 5, 2, 3);
        v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 4);
        v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 6), v_shuffle32x4(v114, v114, 1, 2, 4, 5));
        v118 = v_fadd32x4(v117, v_shuffle32x4(v114, v114, 0, 1, 6, 4));
        v119 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v114, v117), v118, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v120 = rsqrtps(v119);
        v121 = v_shuffle32x4(v_shuffle32x4(v109, v110, 4, 5, 2, 3), v108, 2, 0, 5, 4);
        v122 = v_fadd32x4(v121, v116);
        v123 = v_fsub32x4(v121, v116);
        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v125 = v_shuffle32x4(v122, v123, 4, 1, 2, 3);
        v126 = v_shuffle32x4(v122, v123, 0, 5, 2, 3);
        v127 = (uint32_t)v124;
        v128 = v_fmuladd32x4(v110, v110, v_fmuladd32x4(v109, v109, v_fmul32x4(v108, v108)));
        v129 = a2->f0x0_32;
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        v131 = a2->f0x14_32;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = (uint32_t)v_fcmp_olt32x4(0, v118);
        *(uint128_t *)local_e8 = v_select32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_shuffle32x4(v123, v119, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v130, v112) & v_fcmp_olt32x4(v132, v112), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v122, v123, 1, 0, 6, 6), v119, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v130, v132), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v119, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 4), v119, 4, 1, 2, 3)))));
        v134 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v135 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v134, v134), v113));
        v136 = v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
        v137 = rsqrtps(v128);
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), ((uint128_t)v136 << 64) | v136, 0, 1, 2, 4);
        *(uint128_t *)&local_e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v128) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v128);
        sub_1453b2c90(local_138, local_e8);
        v107 = (uint64_t)local_138;
    }
    v138 = *(v256_u *)(v107 + 16);
    *(v256_u *)a1 = *(v256_u *)v107;
    *(v256_u *)((void *)a1 + 16) = v138;
    sub_144fdafd0(v1, local_108);
    v139 = *(uint32_u *)&local_108[24];
    v140 = *(uint32_u *)&local_108[27];
    a1->f0x48_32 = v139;
    a1->f0x4b_32 = v140;
    return v139;
}
