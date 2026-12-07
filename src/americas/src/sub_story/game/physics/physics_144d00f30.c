#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d00f30.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_144cfcb20.h"
#include "americas/src/sub_story/game/peds/peds_1451676d0.h"

void sub_144d00f30(struct s_144d00f30_0 *a1, struct s_144d00f30_1 *a2)
{
    struct s_144d00f30_32 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    uint128_t v3, v5, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v180, v181, v182, v183, v184, v185, v186,
        v187;
    struct s_144d00f30_33 *v11;
    uint8_t v167, v179;
    uint16_t v177, v178;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_144d00f30_32 *)a1->f0x98_64;
    v2 = (void *)a1 + 64;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a1 + 80;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a1 + 96;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a1 + 112;
    v9 = *(uint128_t *)v8;
    v10 = (void *)a1 + 48;
    v11 = (struct s_144d00f30_33 *)a1->f0x90_64;
    v12 = v1->f0x80_32;
    v13 = v1->f0x84_32;
    v14 = v1->f0x88_32;
    v15 = v_fsub32x4(*(uint128_t *)v10, v9);
    local_108 = v9;
    v16 = v1->f0x90_32;
    v17 = v1->f0x94_32;
    v18 = v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v19 = v1->f0x98_32;
    v20 = v_fsub32x4(v15, v18);
    v21 = v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3)));
    v22 = v_shuffle32x4(v_fmul32x4(v18, v15), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fsub32x4(v15, v21);
    v25 = v_shuffle32x4(v_fmul32x4(v15, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v22, v25, 0, 2, 4, 6), v_shuffle32x4(v22, v25, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v18, v20), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v18), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v24, v21), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v29, 0, 2, 4, 6), v_shuffle32x4(v31, v29, 1, 3, 5, 7));
    local_178 = v31;
    v35 = v_fadd32x4(v_shuffle32x4(v32, v23, 0, 2, 4, 6), v_shuffle32x4(v32, v23, 1, 3, 5, 7));
    local_198 = v32;
    v36 = v_fadd32x4(v_shuffle32x4(v27, v34, 0, 2, 4, 6), v_shuffle32x4(v27, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v26, 0, 2, 4, 6), v_shuffle32x4(v37, v26, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v23, 0, 2, 4, 6), v_shuffle32x4(v41, v23, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v26, 0, 2, 4, 6), v_shuffle32x4(v43, v26, 1, 3, 5, 7));
    v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 6, 7), v40, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0, 4, 1, 5)));
    v46 = v_fadd32x4(v_shuffle32x4(v28, v30, 0, 2, 4, 6), v_shuffle32x4(v28, v30, 1, 3, 5, 7));
    v47 = v_fsub32x4(v36, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = v_fcmp_ole32x4(v36, 0);
    v49 = v_shuffle32x4(v47, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0, 1, 7, 7);
    v50 = rcpps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v47, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0, 4, 1, 5));
    v52 = (uint32_t)v45;
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6)));
    v54 = rcpps(v53);
    v55 = v_fmul32x4(v45, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
    v56 = v_fcmp_ole32x4(v_shuffle32x4(0, v45, 4, 1, 2, 3), pshufb(v47, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
    v57 = (uint32_t)v56;
    v58 = v_fsub32x4(v21, v18);
    v59 = v_shuffle32x4(v57, v57, 0, 0, 0, 0) & v_shuffle32x4(v56, v56, 1, 1, 5, 5) & v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    local_188 = v59;
    local_118 = v58;
    v60 = v11->f0x2c_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v21, v45, 5, -1, -1, -1), v40, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v26, 0, 2, 4, 6), v_shuffle32x4(0, v26, 1, 3, 5, 7)));
    v63 = (uint32_t)v62;
    v64 = v_shuffle32x4(v62, v62, 1, 1, 5, 5) & v_shuffle32x4(v63, v63, 0, 0, 0, 0) & v_shuffle32x4(v62, v62, 2, 2, 6, 6);
    v65 = v_fadd32x4(v_shuffle32x4(v29, 0, 0, 2, 4, 6), v_shuffle32x4(v29, 0, 1, 3, 5, 7));
    v66 = local_198;
    v67 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v40);
    v68 = (uint32_t)v67;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0) & v_shuffle32x4(v67, v67, 1, 1, 5, 5);
    v70 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v71 = local_178;
    local_198 = v69;
    v72 = v_fadd32x4(v_shuffle32x4(v71, 0, 0, 2, 4, 6), v_shuffle32x4(v71, 0, 1, 3, 5, 7));
    v73 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v45, 0, 2, 6, 3, 7), v70, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v23, 0, 2, 4, 6), v_shuffle32x4(0, v23, 1, 3, 5, 7)));
    v74 = (uint32_t)v73;
    v75 = v_shuffle32x4(v73, v73, 1, 1, 5, 5) & v_shuffle32x4(v74, v74, 0, 0, 0, 0) & v_shuffle32x4(v73, v73, 2, 2, 6, 6);
    v76 = (uint32_t)v51;
    v77 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v70);
    v78 = (uint32_t)v48;
    v79 = (uint32_t)v77;
    v80 = v_shuffle32x4(v78, v78, 0, 0, 0, 0) & v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v81 = v_shuffle32x4(v79, v79, 0, 0, 0, 0) & v_shuffle32x4(v77, v77, 1, 1, 5, 5);
    v82 = v_select32x4(v80, 0, v_select32x4(v81, v18, v_select32x4(v75, v_fmul32x4(v18, v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v_select32x4(v69, v21, v_select32x4(v64, v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v21), v_select32x4(v59, v_fmuladd32x4(v58, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v18), v_fmuladd32x4(v21, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmul32x4(v18, v_shuffle32x4(v55, v55, 1, 1, 5, 5)))))))));
    v83 = v_fsub32x4(v15, v82);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v88 = v1->f0x2c_32;
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
    v91 = (uint128_t)as_u32(as_f32((uint32_t)v61) + as_f32((uint32_t)v89));
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v90, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        local_188 = v92;
        local_178 = v89;
        local_198 = v61;
        if ((uint8_t)sub_14029acd0(a1, &local_e8, &local_f8) == 0) {
            sub_1451676d0(a1->f0x90_64, a1->f0x98_64, a1, v2, a1->f0xa8_8, &local_e8, &local_f8);
        }
        v93 = local_f8;
        v94 = local_e8;
        v95 = v_fmuladd32x4(v94, v93, v15);
        local_128 = v93;
        local_138 = v94;
        v96 = v_fsub32x4(v95, v18);
        v97 = v_fsub32x4(v95, v21);
        local_148 = v95;
        v98 = v_shuffle32x4(v_fmul32x4(v95, v18), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v18, v96), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_shuffle32x4(v_fmul32x4(v21, v96), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v97, v18), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v21, v97), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v103, v101, 0, 2, 4, 6), v_shuffle32x4(v103, v101, 1, 3, 5, 7));
        local_158 = v100;
        v106 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v100, v106, 0, 2, 4, 6), v_shuffle32x4(v100, v106, 1, 3, 5, 7));
        v108 = v_shuffle32x4(v_fmul32x4(v95, v21), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v98, v108, 0, 2, 4, 6), v_shuffle32x4(v98, v108, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v105, v109, 0, 2, 4, 6), v_shuffle32x4(v105, v109, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v110, v111, 0, 2, 4, 6), v_shuffle32x4(v110, v111, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v99, v103, 0, 2, 4, 6), v_shuffle32x4(v99, v103, 1, 3, 5, 7));
        local_168 = v113;
        v115 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v102, v99, 0, 2, 4, 6), v_shuffle32x4(v102, v99, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v102, 0, 0, 2, 4, 6), v_shuffle32x4(v102, 0, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v117, v106, 0, 2, 4, 6), v_shuffle32x4(v117, v106, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v121 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), v116);
        v122 = v_fadd32x4(v_shuffle32x4(v120, v109, 0, 2, 4, 6), v_shuffle32x4(v120, v109, 1, 3, 5, 7));
        v123 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 2, 6, 7), v116, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v107, v107, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), 0, 4, 1, 5)));
        v124 = v_fsub32x4(v113, v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
        v125 = v_shuffle32x4(v124, v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)), 0, 1, 7, 7);
        v126 = rcpps(v125);
        v127 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v124, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), 0, 4, 1, 5));
        v128 = (uint32_t)v123;
        v129 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v123, v123, 2, 2, 6, 6)), v_shuffle32x4(v128, v128, 0, 0, 0, 0));
        v130 = rcpps(v129);
        v131 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v123);
        v132 = v_fcmp_ole32x4(v_shuffle32x4(0, v123, 4, 1, 2, 3), pshufb(v124, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
        v133 = (uint32_t)v132;
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0) & v_shuffle32x4(v132, v132, 1, 1, 5, 5) & v_shuffle32x4(v132, v132, 2, 2, 6, 6);
        v135 = (uint32_t)v121;
        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0) & v_shuffle32x4(v121, v121, 1, 1, 5, 5);
        v137 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v109, v123, 5, -1, -1, -1), v116, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v109, 0, 2, 4, 6), v_shuffle32x4(0, v109, 1, 3, 5, 7)));
        v138 = (uint32_t)v137;
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0) & v_shuffle32x4(v137, v137, 1, 1, 5, 5) & v_shuffle32x4(v137, v137, 2, 2, 6, 6);
        v140 = (uint32_t)v127;
        v141 = local_158;
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v123, 0, 2, 6, 3, 7), v142, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v106, 0, 2, 4, 6), v_shuffle32x4(0, v106, 1, 3, 5, 7)));
        v144 = (uint32_t)v143;
        v145 = v_shuffle32x4(v143, v143, 1, 1, 5, 5) & v_shuffle32x4(v144, v144, 0, 0, 0, 0) & v_shuffle32x4(v143, v143, 2, 2, 6, 6);
        v146 = v_fadd32x4(v_shuffle32x4(v101, 0, 0, 2, 4, 6), v_shuffle32x4(v101, 0, 1, 3, 5, 7));
        v147 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)), v142);
        v148 = (uint32_t)v147;
        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0) & v_shuffle32x4(v147, v147, 1, 1, 5, 5);
        v150 = v_fcmp_ole32x4(local_168, 0);
        v151 = (uint32_t)v150;
        v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0) & v_shuffle32x4(v150, v150, 1, 1, 5, 5);
        v82 = v_select32x4(v152, 0, v_select32x4(v149, v18, v_select32x4(v145, v_fmul32x4(v18, v_shuffle32x4(v140, v140, 0, 0, 0, 0)), v_select32x4(v136, v21, v_select32x4(v139, v_fmul32x4(v21, v_shuffle32x4(v127, v127, 1, 1, 5, 5)), v_select32x4(v134, v_fmuladd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), local_118, v18), v_fmuladd32x4(v21, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v18))))))));
        v153 = v_fsub32x4(local_148, v82);
        v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = rsqrtps(v156);
        v158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v156);
        v159 = rcpps(v158);
        v160 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159);
        v161 = v_fmul32x4(v160, v153);
        v162 = v_shuffle32x4(v_fmul32x4(v161, local_138), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), local_128, v_fneg32x4(v158));
        v89 = local_178;
        v61 = local_198;
        v165 = v_fmuladd32x4(v_fneg32x4(v153), v160, u128(0x8000000080000000, 0x8000000080000000));
        v15 = v_fmuladd32x4(v_fneg32x4(v161), v164, v82);
        v166 = v_fadd32x4(v164, local_188) ^ u128(0x8000000080000000, 0x8000000080000000);
        v167 = v_select32x4(v152, u128(0x500000005, 0x500000005), v_select32x4(v149, u128(0x300000003, 0x300000003), v_select32x4(v145, u128(0x100000001, 0x100000001), v_select32x4(v136, u128(0x600000006, 0x600000006), v_select32x4(v139, u128(0x400000004, 0x400000004), v_select32x4(v134, u128(0x200000002, 0x200000002), 0))))));
    } else {
        v168 = rcpps(v90);
        v169 = v_select32x4(v_fcmp_oeq32x4(0, v90), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v168, v168));
        v161 = v_fmul32x4(v83, v169);
        v165 = v_fmuladd32x4(v_fneg32x4(v169), v83, u128(0x8000000080000000, 0x8000000080000000));
        v166 = v_fsub32x4(v90, v92);
        v167 = v_select32x4(v80, u128(0x500000005, 0x500000005), v_select32x4(v81, u128(0x300000003, 0x300000003), v_select32x4(v75, u128(0x100000001, 0x100000001), v_select32x4(local_198, u128(0x600000006, 0x600000006), v_select32x4(v64, u128(0x400000004, 0x400000004), v_select32x4(local_188, u128(0x200000002, 0x200000002), 0))))));
    }
    v170 = local_108;
    v171 = *(uint128_t *)v6;
    v172 = *(uint128_t *)v4;
    v173 = *(uint128_t *)v2;
    v174 = *(uint128_t *)a1;
    v175 = *(uint128_t *)((void *)a1 + 16);
    v176 = *(uint128_t *)((void *)a1 + 32);
    v177 = v1->f0x12_16;
    v178 = v11->f0x12_16;
    v179 = (a2->f0x88_8 & 0xd0) + 1;
    v180 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v161, v89, v82), v170), *(uint128_u *)v8);
    v181 = v_shuffle32x4(v173, v171, 0, 4, 1, 5);
    v182 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v165, v61, v15), v170), *(uint128_u *)v10);
    *(uint128_t *)a2 = v161;
    v183 = v_shuffle32x4(v172, 0, 0, 4, 1, 5);
    v184 = (uint32_t)v180;
    v185 = v_shuffle32x4(v175, 0, 0, 4, 1, 5);
    v186 = v_shuffle32x4(v174, v176, 0, 4, 1, 5);
    v187 = (uint32_t)v182;
    *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v174, v176, 2, 6, 3, 7), v_shuffle32x4(v175, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v186, v185, 2, 6, 3, 7), v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v186, v185, 0, 4, 1, 5), v_shuffle32x4(v187, v187, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a2 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v173, v171, 2, 6, 3, 7), v_shuffle32x4(v172, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v181, v183, 2, 6, 3, 7), v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v181, v183, 0, 4, 1, 5))));
    *(uint128_t *)((void *)a2 + 48) = v166;
    *(uint128_t *)((void *)a2 + 64) = 0;
    a2->f0x50_16 = v178;
    a2->f0x52_16 = v177;
    a2->f0x88_8 = v179;
    a2->f0x54_8 = 0;
    a2->f0x55_8 = v167;
    return;
}
