#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145528680.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/network/network_141666900.h"
#include "americas/src/sub_story/game/network/network_141666be0.h"

void sub_145528680(struct s_145528680_0 *a1, struct s_145528680_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm8;
    struct s_145528680_32 *v1, *v164;
    int64_t v2;
    uint128_t v3, v9, v11, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v156, v157, v158,
        v160, v161, v162, v163, v165, v166, v167, v175, v177, v178, v179, v180, v181, v182, v183, v184,
        v185;
    uint64_t v4, v7, v171, v176;
    uint8_t v5, v6;
    void *v8, *v10, *v12, *v14, *v16, *v29, *v145, *v154, *v169, *v170, *v172, *v173;
    int32_t v18;
    struct s_145528680_33 *v66;
    v256_t v155, v159, v168, v174;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[112];

    sub_141666900(a1, a2);
    if ((int32_t)a1->f0x34_32 < 1) {
        return;
    }
    v1 = (void *)a2 + 144;
    local_198 = 0;
    local_188 = u128(0x3f800000, 0x0);
    local_178 = 0x3f80000000000000;
    v2 = 0;
    v3 = 0x3f800000;
    do {
        v4 = a1->f0x38_64 + (v2 << 2);
        v5 = *(uint8_t *)(v4 + 1);
        if ((v5 & 9) != 1) goto continue_b3;
        v6 = ~v5;
        v7 = (uint64_t)*(uint8_t *)v4 * 608 + a1->f0x48_64;
        if ((v6 & 5) == 0) {
            local_1b8 = xmm12;
            local_1a8 = xmm11;
            if ((v6 & 3) == 0) {
                v8 = (void *)(v7 + 336);
                v9 = *(uint128_t *)v8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v7 + 352))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, local_178) & v_fcmp_oeq32x4(u128(0x3f800000, 0x0), local_188) & v_fcmp_oeq32x4(v3, 0x3f800000) & v_fcmp_oeq32x4(0, local_198)) & 7) != 0) {
                    local_158 = v3;
                    v10 = (void *)(v7 + 240);
                    v11 = *(uint128_t *)v10;
                    v12 = (void *)(v7 + 272);
                    v13 = *(uint128_t *)v12;
                    v14 = (void *)(v7 + 288);
                    v15 = *(uint128_t *)v14;
                    v16 = (void *)(v7 + 256);
                    v17 = *(uint128_t *)v16;
                    v18 = popcnt32((uint32_t)*(uint16_u *)(v7 + 10));
                    local_1f8 = v17;
                    if (*(int32_u *)(v7 + 404) <= v18) {
                        v19 = v13;
                        v20 = v11;
                        v21 = v15;
                    } else {
                        v22 = local_158;
                        v23 = local_178;
                        v24 = (uint32_t)v11;
                        v25 = local_188;
                        v26 = (uint32_t)v17;
                        local_1f8 = v_fmuladd32x4(v25, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22)));
                        v27 = (uint32_t)v13;
                        v28 = (uint32_t)v15;
                        v19 = v_fmuladd32x4(v25, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22)));
                        v20 = v_fmuladd32x4(v25, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22)));
                        v21 = v_fmuladd32x4(v25, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_198)));
                    }
                    v29 = (void *)(v7 + 352);
                    v30 = *(uint128_t *)v29;
                    local_168 = xmm8;
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v34 = rsqrtps(v33);
                        local_1d8 = v19;
                        v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
                        local_1c8 = v35;
                        v36 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        local_1e8 = u128(0x8000000080000000, 0x8000000080000000);
                        v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v38 = v_sitof32x4(v37);
                        *(uint128_t *)&local_148[64] = v37;
                        v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
                        v40 = v_fmul32x4(v39, v39);
                        v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
                        v43 = v37 & u128(0x100000001, 0x100000001);
                        v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
                        *(uint128_t *)&local_148[80] = v_select32x4(v_sub32x4(0, v43), v42, v41);
                        v45 = local_1c8;
                        v46 = local_1e8;
                        v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v46 ^ v44);
                        v48 = rcpps(v45);
                        v49 = *(uint128_t *)&local_148[80];
                        v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v30);
                        v51 = (uint32_t)v50;
                        v52 = v_select32x4(v_eq32x4(v_sub32x4(*(uint128_t *)&local_148[64], v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v49, v46 ^ v49);
                        v53 = v_fmul32x4(v47, v50);
                        v54 = v_fmuladd32x4(v_fneg32x4(v50), v47, u128(0x8000000080000000, 0x8000000080000000));
                        v55 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
                        v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
                        v57 = v_fmuladd32x4(v56, v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v52, 4, 1, 2, 3));
                        v58 = v_fmuladd32x4(v56, v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v50), v_shuffle32x4(v_shuffle32x4(v54, v53, 2, 2, 4, 4), v52, 0, 5, 2, 3));
                        v59 = local_1f8;
                        v60 = v_fmuladd32x4(v56, v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v50), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v54, v53, 0, 0, 5, 4), v53, 2, 0, 6, 4), v52, 0, 1, 6, 3));
                        v61 = (uint32_t)v20;
                        v62 = (uint32_t)v59;
                        local_1f8 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
                        v63 = local_1d8;
                        v64 = (uint32_t)v63;
                        local_1f8 = v_fmuladd32x4(v60, local_1f8, v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                        v20 = v_fmuladd32x4(v60, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                        v19 = v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                        xmm8 = local_168;
                    }
                    v65 = v_fadd32x4(v21, v9);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, v11) & v_fcmp_oeq32x4(v17, local_1f8) & v_fcmp_oeq32x4(v13, v19) & v_fcmp_oeq32x4(v65, v15)) & 7) != 0) {
                        local_1d8 = v19;
                        local_1c8 = v65;
                        v66 = (struct s_145528680_33 *)sub_140db71e0(a1, (uint32_t)v2);
                        v67 = *(uint128_t *)((void *)v66 + 128);
                        v68 = *(uint128_t *)((void *)v66 + 112);
                        v69 = *(uint128_t *)((void *)v66 + 144);
                        v70 = *(uint128_t *)((void *)v66 + 160);
                        local_1e8 = v20;
                        v71 = v_fsub32x4(v15, v70);
                        v72 = v_fsub32x4(v65, v70);
                        v73 = local_1e8;
                        v74 = v_shuffle32x4(v_fmul32x4(v68, v11), 0, 0, 1, 2, 7);
                        v75 = v_shuffle32x4(v_fmul32x4(v67, v11), 0, 0, 1, 2, 7);
                        v76 = v_shuffle32x4(v_fmul32x4(v69, v11), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v17, v68), 0, 0, 1, 2, 7);
                        v78 = v_shuffle32x4(v_fmul32x4(v17, v67), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v17, v69), 0, 0, 1, 2, 7);
                        v80 = v_shuffle32x4(v_fmul32x4(v13, v68), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
                        v83 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
                        v85 = v_shuffle32x4(v_fmul32x4(v13, v67), 0, 0, 1, 2, 7);
                        v86 = v_shuffle32x4(v_fmul32x4(v13, v69), 0, 0, 1, 2, 7);
                        v87 = v_shuffle32x4(v_fmul32x4(v71, v67), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
                        v89 = v_shuffle32x4(v_fmul32x4(v71, v68), 0, 0, 1, 2, 7);
                        v90 = v_shuffle32x4(v_fmul32x4(v71, v69), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
                        v93 = v_fadd32x4(v_shuffle32x4(v80, v85, 0, 2, 4, 6), v_shuffle32x4(v80, v85, 1, 3, 5, 7));
                        v94 = local_1d8;
                        v95 = v_fadd32x4(v_shuffle32x4(v89, v87, 0, 2, 4, 6), v_shuffle32x4(v89, v87, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v90, v87, 0, 2, 4, 6), v_shuffle32x4(v90, v87, 1, 3, 5, 7));
                        v98 = v_shuffle32x4(v_fmul32x4(v73, v67), 0, 0, 1, 2, 7);
                        v99 = v_shuffle32x4(v_fmul32x4(v73, v69), 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
                        v101 = local_1f8;
                        v102 = v_shuffle32x4(v_fmul32x4(v73, v68), 0, 0, 1, 2, 7);
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v98, 0, 2, 4, 6), v_shuffle32x4(v102, v98, 1, 3, 5, 7));
                        v104 = v_shuffle32x4(v_fmul32x4(v101, v68), 0, 0, 1, 2, 7);
                        v105 = v_shuffle32x4(v_fmul32x4(v101, v67), 0, 0, 1, 2, 7);
                        v106 = v_shuffle32x4(v_fmul32x4(v101, v69), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v103, v100, 0, 2, 4, 6), v_shuffle32x4(v103, v100, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
                        v109 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
                        v110 = v_shuffle32x4(v_fmul32x4(v72, v68), 0, 0, 1, 2, 7);
                        v111 = v_shuffle32x4(v_fmul32x4(v94, v68), 0, 0, 1, 2, 7);
                        v112 = v_shuffle32x4(v_fmul32x4(v72, v67), 0, 0, 1, 2, 7);
                        v113 = v_shuffle32x4(v_fmul32x4(v72, v69), 0, 0, 1, 2, 7);
                        v114 = v_shuffle32x4(v_fmul32x4(v94, v67), 0, 0, 1, 2, 7);
                        v115 = v_shuffle32x4(v_fmul32x4(v94, v69), 0, 0, 1, 2, 7);
                        v116 = v_fadd32x4(v_shuffle32x4(v113, v112, 0, 2, 4, 6), v_shuffle32x4(v113, v112, 1, 3, 5, 7));
                        v117 = v_fadd32x4(v_shuffle32x4(v110, v112, 0, 2, 4, 6), v_shuffle32x4(v110, v112, 1, 3, 5, 7));
                        v118 = v_fadd32x4(v_shuffle32x4(v115, v114, 0, 2, 4, 6), v_shuffle32x4(v115, v114, 1, 3, 5, 7));
                        v119 = v_fadd32x4(v_shuffle32x4(v111, v114, 0, 2, 4, 6), v_shuffle32x4(v111, v114, 1, 3, 5, 7));
                        v120 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
                        v121 = v_shuffle32x4(v_fmul32x4(v107, v88), 0, 0, 1, 2, 7);
                        v122 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
                        v123 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v95, v97, 0, 2, 4, 6), v_shuffle32x4(v95, v97, 1, 3, 5, 7)));
                        v124 = v_shuffle32x4(v_fmul32x4(v107, v91), 0, 0, 1, 2, 7);
                        v125 = v_shuffle32x4(v_fmul32x4(v107, v96), 0, 0, 1, 2, 7);
                        v126 = v_shuffle32x4(v_fmul32x4(v122, v96), 0, 0, 1, 2, 7);
                        v127 = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
                        v128 = v_fadd32x4(v_shuffle32x4(v121, v124, 0, 2, 4, 6), v_shuffle32x4(v121, v124, 1, 3, 5, 7));
                        v129 = v_shuffle32x4(v_fmul32x4(v120, v91), 0, 0, 1, 2, 7);
                        v130 = v_shuffle32x4(v_fmul32x4(v123, v96), 0, 0, 1, 2, 7);
                        v131 = v_shuffle32x4(v_fmul32x4(v120, v96), 0, 0, 1, 2, 7);
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v129, 0, 2, 4, 6), v_shuffle32x4(v131, v129, 1, 3, 5, 7));
                        *(uint128_t *)local_148 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
                        v133 = v_shuffle32x4(v_fmul32x4(v120, v88), 0, 0, 1, 2, 7);
                        xmm8 = local_168;
                        v134 = v_fadd32x4(v_shuffle32x4(v133, v129, 0, 2, 4, 6), v_shuffle32x4(v133, v129, 1, 3, 5, 7));
                        v135 = v_shuffle32x4(v_fmul32x4(v122, v91), 0, 0, 1, 2, 7);
                        v136 = v_fadd32x4(v_shuffle32x4(v126, v135, 0, 2, 4, 6), v_shuffle32x4(v126, v135, 1, 3, 5, 7));
                        *(uint128_t *)&local_148[16] = v_fadd32x4(v_shuffle32x4(v134, v132, 0, 2, 4, 6), v_shuffle32x4(v134, v132, 1, 3, 5, 7));
                        v137 = v_shuffle32x4(v_fmul32x4(v122, v88), 0, 0, 1, 2, 7);
                        v138 = v_fadd32x4(v_shuffle32x4(v137, v135, 0, 2, 4, 6), v_shuffle32x4(v137, v135, 1, 3, 5, 7));
                        v139 = v_shuffle32x4(v_fmul32x4(v123, v91), 0, 0, 1, 2, 7);
                        v140 = v_fadd32x4(v_shuffle32x4(v130, v139, 0, 2, 4, 6), v_shuffle32x4(v130, v139, 1, 3, 5, 7));
                        *(uint128_t *)&local_148[32] = v_fadd32x4(v_shuffle32x4(v138, v136, 0, 2, 4, 6), v_shuffle32x4(v138, v136, 1, 3, 5, 7));
                        v141 = v_shuffle32x4(v_fmul32x4(v123, v88), 0, 0, 1, 2, 7);
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v139, 0, 2, 4, 6), v_shuffle32x4(v141, v139, 1, 3, 5, 7));
                        *(uint128_t *)&local_148[48] = v_fadd32x4(v_shuffle32x4(v142, v140, 0, 2, 4, 6), v_shuffle32x4(v142, v140, 1, 3, 5, 7));
                        sub_1401cefd0(v66->f0x108_64, *(uint64_u *)(v66->f0x2f8_64 + 8), *(uint32_u *)(v7 + 12), local_148);
                        v143 = local_1e8;
                        v144 = local_1c8;
                        *(uint128_t *)v10 = v143;
                        *(uint128_t *)v16 = v101;
                        *(uint128_t *)v12 = v94;
                        *(uint128_t *)v14 = v144;
                        *(uint128_t *)(v7 + 80) = v143;
                        *(uint128_t *)(v7 + 96) = v101;
                        *(uint128_t *)(v7 + 112) = v94;
                        *(uint128_t *)(v7 + 128) = v144;
                    }
                    *(uint128_t *)v29 = 0;
                    xmm11 = local_1a8;
                    xmm12 = local_1b8;
                    v3 = local_158;
                    *(uint128_t *)v8 = *(uint128_t *)v29;
                    v145 = (void *)(v7 + 192);
                    *(uint128_t *)v145 = 0;
                    *(uint128_t *)(v7 + 176) = *(uint128_t *)v145;
                    goto continue_b3;
                }
            }
            xmm11 = local_1a8;
            xmm12 = local_1b8;
        } else {
            if ((uint64_t)v2 == a1->f0x8_16) {
                v146 = *(uint128_t *)(v7 + 96);
                v147 = *(uint128_t *)(v7 + 80);
                v148 = *(uint128_t *)(v7 + 112);
                v149 = v_shuffle32x4(v147, v148, 0, 4, 1, 5);
                v150 = v_shuffle32x4(v146, 0, 0, 4, 1, 5);
                v151 = *(uint32_u *)(v7 + 136);
                xmm11 = v_shuffle32x4(v_shuffle32x4(v147, v148, 2, 6, 3, 7), v_shuffle32x4(v146, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v152 = *(uint32_u *)(v7 + 128);
                v153 = *(uint32_u *)(v7 + 132);
                xmm8 = v_shuffle32x4(v149, v150, 0, 4, 1, 5);
                xmm12 = v_shuffle32x4(v149, v150, 2, 6, 3, 7);
                *(uint128_t *)&local_148[96] = v_fmuladd32x4(v_fneg32x4(xmm11), v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(xmm12, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(xmm8, v_shuffle32x4(v152, v152, 0, 0, 0, 0)))));
            }
            if ((v6 & 3) == 0) {
                if ((a2->f0x26e_8 & 2) != 0) {
                    v154 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v4 + 2) << 3) + 784);
                    v155 = *(v256_u *)v154;
                    *(v256_u *)&local_148[16] = *(v256_u *)(v154 + 16);
                    *(v256_u *)local_148 = v155;
                    v156 = *(uint128_t *)((void *)a2 + 192);
                    v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v156, v156, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v158 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v156), *(uint128_u *)(v154 + 48));
                } else {
                    v159 = *(v256_u *)v1;
                    *(v256_u *)&local_148[16] = *(v256_u *)((void *)a2 + 160);
                    *(v256_u *)local_148 = v159;
                    v160 = *(uint128_t *)((void *)a2 + 192);
                    v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v158 = v_fmuladd32x4(v_shuffle64x2(v161, v161, 1, 3), 0x4200000042000000, v160);
                }
                *(uint128_t *)&local_148[48] = v158;
                sub_141666be0(a1, local_148, (uint32_t)v2);
            } else {
                if ((a2->f0x26e_8 & 2) == 0) {
                    v162 = *(uint128_t *)((void *)a2 + 192);
                    v163 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v162, v162, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v164 = v1;
                    v165 = v_fmuladd32x4(v_shuffle64x2(v163, v163, 1, 3), 0x4200000042000000, v162);
                } else {
                    v166 = *(uint128_t *)((void *)a2 + 192);
                    v164 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v4 + 2) << 3) + 784);
                    v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v165 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v166), *(uint128_u *)((void *)v164 + 48));
                }
                v168 = *(v256_u *)v164;
                v169 = (void *)(v7 + 80);
                v170 = (void *)(v7 + 112);
                *(uint64_u *)v170 = v164->f0x20_64;
                v171 = v164->f0x28_64;
                *(v256_u *)v169 = v168;
                v172 = (void *)(v7 + 120);
                *(uint64_u *)v172 = v171;
                v173 = (void *)(v7 + 128);
                *(uint128_t *)v173 = v165;
                v174 = *(v256_u *)v169;
                v175 = *(uint128_u *)v173;
                v176 = *(uint64_u *)v172;
                *(uint64_u *)(v7 + 272) = *(uint64_u *)v170;
                *(uint64_u *)(v7 + 280) = v176;
                *(v256_u *)(v7 + 240) = v174;
                *(uint128_u *)(v7 + 288) = v175;
            }
            if ((uint64_t)v2 == a1->f0x8_16) {
                v177 = *(uint128_t *)(v7 + 80);
                v178 = *(uint128_t *)(v7 + 96);
                v179 = (uint32_t)xmm8;
                v180 = *(uint128_t *)(v7 + 112);
                v181 = (uint32_t)xmm12;
                local_178 = v_fmuladd32x4(v180, v_shuffle32x4(xmm12, xmm12, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(xmm12, xmm12, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v181, v181, 0, 0, 0, 0))));
                v182 = (uint32_t)xmm11;
                v183 = *(uint128_t *)&local_148[96];
                v184 = (uint32_t)v183;
                v185 = v_fmuladd32x4(v177, v_shuffle32x4(v184, v184, 0, 0, 0, 0), *(uint128_u *)(v7 + 128));
                local_188 = v_fmuladd32x4(v180, v_shuffle32x4(xmm11, xmm11, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(xmm11, xmm11, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
                local_198 = v_fmuladd32x4(v180, v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(v183, v183, 1, 1, 5, 5), v185));
                v3 = v_fmuladd32x4(v180, v_shuffle32x4(xmm8, xmm8, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(xmm8, xmm8, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
            }
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x34_32);
    return;
}
