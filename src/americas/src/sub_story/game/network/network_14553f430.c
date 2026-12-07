#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553f430.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_14553f430(void *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v39, v48, v88, v89, v102, v103, v126;
    void *v2, *v9, *v24, *v31, *v32, *v51, *v58, *v59, *v60, *v63, *v64, *v78, *v87, *v90, *v91, *v113,
        *v114, *v115, *v136, *v137, *v138, *v139, *v186, *v194, *v195, *v205, *v215, *v216, *v217, *v218,
        *v219, *v229, *v233, *v234, *v242;
    int64_t v3, v23, v34, v35, v36, v37, v38, v40, v50, v61;
    uint128_t v10, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v33, v41, v42,
        v43, v44, v45, v46, v47, v49, v52, v53, v54, v55, v56, v57, v62, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v92, v93, v94, v95,
        v96, v97, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v116, v117, v118,
        v119, v120, v121, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v140,
        v141, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v187, v188, v189, v190,
        v191, v192, v193, v196, v197, v198, v199, v200, v201, v202, v206, v207, v208, v209, v210, v211,
        v212, v220, v221, v222, v223, v224, v225, v226, v227, v230, v231, v232, v235, v236, v237, v238,
        v239, v240, v241;
    float v98, v122, v146, v203, v204, v213, v214, v228;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1024), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = a1 + (v8 << 5);
                    *(uint128_t *)local_78 = *(uint128_t *)v9;
                    v10 = *(uint128_t *)(v9 + 16);
                    if (__builtin_expect(!!(v3 > (int64_t)v5), 1)) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            v15 = *(uint128_t *)a4;
                            v16 = v_fsub32x4(*(uint128_t *)(a1 + (v14 << 5) + 16), v15);
                            v17 = v_fsub32x4(*(uint128_t *)(a1 + (v11 << 5) + 16), v15);
                            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                                v11 = v14;
                            }
                            *(v256_u *)(a1 + (v12 << 5)) = *(v256_u *)(a1 + (v11 << 5));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v11 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v11 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v11 >= v3), 0)) {
                        for (;;) {
                            v22 = *(uint128_t *)a4;
                            v23 = (int64_t)(v11 - 1) >> 1;
                            v24 = a1 + (v23 << 5);
                            v25 = v_fsub32x4(*(uint128_t *)(v24 + 16), v22);
                            v26 = v_fsub32x4(v10, v22);
                            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) break;
                            *(v256_u *)(a1 + (v11 << 5)) = *(v256_u *)v24;
                            if (v23 < v3) {
                                v11 = v23;
                                goto continue_b89;
                            }
                            v11 = v23;
                        }
                    }
                continue_b89:
                    v31 = a1 + (v11 << 5);
                    *(uint128_t *)v31 = *(uint128_t *)local_78;
                    *(uint128_t *)(v31 + 16) = v10;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                do {
                    v32 = a2 - 32;
                    *(uint128_t *)local_78 = *(uint128_t *)v32;
                    v33 = *(uint128_t *)(a2 - 16);
                    *(v256_u *)v32 = *(v256_u *)a1;
                    v34 = (uint64_t)v32 - (uint64_t)a1;
                    v35 = (v34 >> 5) - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 << 1;
                            v40 = v39 + 2;
                            v37 = v39 + 1;
                            v41 = *(uint128_t *)a4;
                            v42 = v_fsub32x4(*(uint128_t *)(a1 + (v40 << 5) + 16), v41);
                            v43 = v_fsub32x4(*(uint128_t *)(a1 + (v37 << 5) + 16), v41);
                            v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
                                v37 = v40;
                            }
                            *(v256_u *)(a1 + (v38 << 5)) = *(v256_u *)(a1 + (v37 << 5));
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 0x20) == 0 && v37 == v36) {
                        *(v256_u *)(a1 + (v36 << 5)) = *(v256_u *)(a1 + (v35 << 5));
                        v37 = v35;
                    }
                    if (v37 < 1) goto continue_b107;
                    for (;;) {
                        v48 = v37 - 1;
                        v49 = *(uint128_t *)a4;
                        v50 = v48 >> 1;
                        v51 = a1 + (v50 << 5);
                        v52 = v_fsub32x4(*(uint128_t *)(v51 + 16), v49);
                        v53 = v_fsub32x4(v33, v49);
                        v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))) break;
                        *(v256_u *)(a1 + (v37 << 5)) = *(v256_u *)v51;
                        if (v48 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v37 = v50;
                    }
                continue_b107:
                    v58 = a1 + (v37 << 5);
                    *(uint128_t *)v58 = *(uint128_t *)local_78;
                    *(uint128_t *)(v58 + 16) = v33;
                    a2 = v32;
                } while (v34 > 32);
                return;
            }
            v59 = a2 - 32;
            v60 = a1 + (v3 << 5);
            v61 = (int64_t)((uint64_t)v59 - (uint64_t)a1) >> 5;
            if (v61 < 41) {
                v63 = v60 + 16;
                v62 = *(uint128_t *)a4;
                v64 = a1 + 16;
                v65 = v_fsub32x4(*(uint128_t *)v63, v62);
                v66 = v_fsub32x4(*(uint128_t *)v64, v62);
                v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > as_f32((uint32_t)v71)), 0)) {
                    *(v256_u *)v60 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v60;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v62 = *(uint128_t *)a4;
                    v72 = v_fsub32x4(*(uint128_t *)v63, v62);
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                }
                v75 = v_fsub32x4(*(uint128_t *)(a2 - 16), v62);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v71) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))))) {
                    v78 = v60;
                } else {
                    *(v256_u *)v59 = *(v256_u *)v60;
                    *(v256_u *)local_78 = *(v256_u *)v59;
                    *(v256_u *)v60 = *(v256_u *)local_78;
                    v79 = *(uint128_t *)a4;
                    v80 = v_fsub32x4(*(uint128_t *)v63, v79);
                    v81 = v_fsub32x4(*(uint128_t *)v64, v79);
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                        *(v256_u *)local_78 = *(v256_u *)v60;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        *(v256_u *)v60 = *(v256_u *)a1;
                        v78 = v60;
                    } else {
                        v78 = v60;
                    }
                }
            } else {
                v86 = *(uint128_t *)a4;
                v87 = a1 + 16;
                v88 = (uint64_t)(v61 + 1) >> 3;
                v89 = v88 << 5;
                v90 = a1 + v89;
                v91 = v90 + 16;
                v92 = v_fsub32x4(*(uint128_t *)v87, v86);
                v93 = v_fsub32x4(*(uint128_t *)v91, v86);
                v94 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) > v98) {
                    *(v256_u *)v90 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v90;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v99 = v_fsub32x4(*(uint128_t *)v91, v86);
                    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                }
                v102 = v88 << 6;
                v103 = v102 + (uint64_t)a1;
                v104 = v_fsub32x4(*(uint128_t *)(v103 + 16), v86);
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if (v98 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))) {
                    *(v256_u *)local_78 = *(v256_u *)v103;
                    *(v256_u *)v90 = *(v256_u *)local_78;
                    *(v256_u *)v103 = *(v256_u *)v90;
                    v86 = *(uint128_t *)a4;
                    v107 = v_fsub32x4(*(uint128_t *)v91, v86);
                    v108 = v_fsub32x4(*(uint128_t *)v87, v86);
                    v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v110 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)))), 0)) {
                        *(v256_u *)v90 = *(v256_u *)a1;
                        *(v256_u *)local_78 = *(v256_u *)v90;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v86 = *(uint128_t *)a4;
                    }
                }
                v113 = v60 + 16;
                v114 = v60 - v89;
                v115 = v114 + 16;
                v116 = v_fsub32x4(*(uint128_t *)v113, v86);
                v117 = v_fsub32x4(*(uint128_t *)v115, v86);
                v118 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))) > v122) {
                    *(v256_u *)v60 = *(v256_u *)v114;
                    *(v256_u *)local_78 = *(v256_u *)v60;
                    *(v256_u *)v114 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v123 = v_fsub32x4(*(uint128_t *)v113, v86);
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
                }
                v126 = v89 + (uint64_t)v60;
                v127 = v_fsub32x4(*(uint128_t *)(v126 + 16), v86);
                v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                if (v122 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)))) {
                    *(v256_u *)v126 = *(v256_u *)v60;
                    *(v256_u *)local_78 = *(v256_u *)v126;
                    *(v256_u *)v60 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v130 = v_fsub32x4(*(uint128_t *)v113, v86);
                    v131 = v_fsub32x4(*(uint128_t *)v115, v86);
                    v132 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                    v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)))) {
                        *(v256_u *)v60 = *(v256_u *)v114;
                        *(v256_u *)local_78 = *(v256_u *)v60;
                        *(v256_u *)v114 = *(v256_u *)local_78;
                        v86 = *(uint128_t *)a4;
                    }
                }
                v136 = v59 - v102;
                v137 = v59 + (-v88 << 5);
                v138 = v137 + 16;
                v139 = v136 + 16;
                v140 = v_fsub32x4(*(uint128_t *)v138, v86);
                v141 = v_fsub32x4(*(uint128_t *)v139, v86);
                v142 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v143 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) > v146) {
                    *(v256_u *)v137 = *(v256_u *)v136;
                    *(v256_u *)local_78 = *(v256_u *)v137;
                    *(v256_u *)v136 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v147 = v_fsub32x4(*(uint128_t *)v138, v86);
                    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
                }
                v150 = v_fsub32x4(*(uint128_t *)(a2 - 16), v86);
                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                if (v146 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)))) {
                    *(v256_u *)v59 = *(v256_u *)v137;
                    *(v256_u *)local_78 = *(v256_u *)v59;
                    *(v256_u *)v137 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v153 = v_fsub32x4(*(uint128_t *)v138, v86);
                    v154 = v_fsub32x4(*(uint128_t *)v139, v86);
                    v155 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                    v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)))) {
                        *(v256_u *)v137 = *(v256_u *)v136;
                        *(v256_u *)local_78 = *(v256_u *)v137;
                        *(v256_u *)v136 = *(v256_u *)local_78;
                        v86 = *(uint128_t *)a4;
                    }
                }
                v159 = v_fsub32x4(*(uint128_t *)v113, v86);
                v160 = v_fsub32x4(*(uint128_t *)v91, v86);
                v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v162 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))) > as_f32((uint32_t)v165)) {
                    *(v256_u *)v60 = *(v256_u *)v90;
                    *(v256_u *)local_78 = *(v256_u *)v60;
                    *(v256_u *)v90 = *(v256_u *)local_78;
                    v86 = *(uint128_t *)a4;
                    v166 = v_fsub32x4(*(uint128_t *)v113, v86);
                    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v165 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                }
                v169 = v_fsub32x4(*(uint128_t *)v138, v86);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v165) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))))) {
                    v78 = v60;
                } else {
                    *(v256_u *)v137 = *(v256_u *)v60;
                    *(v256_u *)local_78 = *(v256_u *)v137;
                    *(v256_u *)v60 = *(v256_u *)local_78;
                    v172 = *(uint128_t *)a4;
                    v173 = v_fsub32x4(*(uint128_t *)v113, v172);
                    v174 = v_fsub32x4(*(uint128_t *)v91, v172);
                    v175 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                    v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                    v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))))) {
                        v78 = v60;
                    } else {
                        *(v256_u *)v60 = *(v256_u *)v90;
                        *(v256_u *)local_78 = *(v256_u *)v60;
                        *(v256_u *)v90 = *(v256_u *)local_78;
                        v78 = v60;
                    }
                }
            }
            while ((uint64_t)v78 > (uint64_t)a1) {
                v179 = *(uint128_t *)a4;
                v180 = v_fsub32x4(*(uint128_t *)(v78 - 16), v179);
                v181 = v_fsub32x4(*(uint128_t *)(v78 + 16), v179);
                v182 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                v183 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v185 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))))) break;
                v78 = v78 - 32;
            }
            v186 = v60 + 32;
            while ((uint64_t)v186 < (uint64_t)a2) {
                v187 = *(uint128_t *)a4;
                v188 = v_fsub32x4(*(uint128_t *)(v186 + 16), v187);
                v189 = v_fsub32x4(*(uint128_t *)(v78 + 16), v187);
                v190 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v191 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))))) break;
                v186 = v186 + 32;
            }
            v194 = v186;
            v195 = v78;
            for (;;) {
                if ((uint64_t)v186 < (uint64_t)a2) {
                    v196 = *(uint128_t *)a4;
                    v197 = v_fsub32x4(*(uint128_t *)(v78 + 16), v196);
                    v198 = v_fsub32x4(*(uint128_t *)(v186 + 16), v196);
                    v199 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v200 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                    v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v202 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    v203 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                    v204 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(!(v203 > v204)), 0)) {
                        if (v204 > v203) goto L_b47;
                        if (v186 != v194) {
                            *(v256_u *)v194 = *(v256_u *)v186;
                            *(v256_u *)local_78 = *(v256_u *)v194;
                            *(v256_u *)v186 = *(v256_u *)local_78;
                        }
                        v194 = v194 + 32;
                    }
                    v186 = v186 + 32;
                    continue;
                }
            L_b47:
                if ((uint64_t)v195 <= (uint64_t)a1) {
                    v205 = v195;
                } else {
                    do {
                        v206 = *(uint128_t *)a4;
                        v205 = v195 - 32;
                        v207 = v_fsub32x4(*(uint128_t *)(v195 - 16), v206);
                        v208 = v_fsub32x4(*(uint128_t *)(v78 + 16), v206);
                        v209 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                        v210 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                        v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                        v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                        v213 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7)));
                        v214 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)));
                        if (__builtin_expect(!!(!(v213 > v214)), 1)) {
                            if (v214 > v213) {
                                v205 = v195;
                                goto L_b54;
                            }
                            v215 = v78 - 32;
                            if (v195 == v78) {
                                v78 = v215;
                            } else {
                                *(v256_u *)v215 = *(v256_u *)v205;
                                *(v256_u *)local_78 = *(v256_u *)v215;
                                *(v256_u *)v205 = *(v256_u *)local_78;
                                v78 = v215;
                            }
                        }
                        v195 = v205;
                    } while ((uint64_t)v195 > (uint64_t)a1);
                }
            L_b54:
                if (v186 == a2 && v205 == a1) break;
                if (v205 == a1) {
                    if (v194 != v186) {
                        *(v256_u *)v78 = *(v256_u *)v194;
                        *(v256_u *)local_78 = *(v256_u *)v78;
                        *(v256_u *)v194 = *(v256_u *)local_78;
                    }
                    *(v256_u *)v78 = *(v256_u *)v186;
                    *(v256_u *)local_78 = *(v256_u *)v78;
                    *(v256_u *)v186 = *(v256_u *)local_78;
                    v186 = v186 + 32;
                    v78 = v78 + 32;
                    v194 = v194 + 32;
                    v195 = v205;
                } else {
                    v195 = v205 - 32;
                    if (v186 == a2) {
                        v216 = v78 - 32;
                        if (v205 != v78) {
                            *(v256_u *)v195 = *(v256_u *)v216;
                            *(v256_u *)local_78 = *(v256_u *)v195;
                            *(v256_u *)v216 = *(v256_u *)local_78;
                        }
                        *(v256_u *)local_78 = *(v256_u *)v216;
                        v194 = v194 - 32;
                        *(v256_u *)v194 = *(v256_u *)local_78;
                        *(v256_u *)v216 = *(v256_u *)v194;
                        v78 = v216;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v186;
                        *(v256_u *)v195 = *(v256_u *)local_78;
                        *(v256_u *)v186 = *(v256_u *)v195;
                        v186 = v186 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v78 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v194)), 0)) {
                sub_14553f430(a1, v78, a3, a4);
                v2 = a2;
                a1 = v194;
            } else {
                sub_14553f430(v194, a2, a3, a4);
                v2 = v78;
                a2 = v78;
                v194 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v194;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v217 = a1 + 32;
    if (v217 == a2) {
        return;
    }
    v218 = a1 + 16;
    v219 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_t *)v217;
        v220 = *(uint128_t *)(v219 + 48);
        v221 = *(uint128_t *)a4;
        v222 = v_fsub32x4(v220, v221);
        v223 = v_fsub32x4(*(uint128_t *)v218, v221);
        v224 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
        v225 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
        v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
        v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
        v228 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))) > v228), 0)) {
            sub_140301860(a1, v217, v219 + 64);
            *(uint128_t *)a1 = *(uint128_t *)local_78;
            v229 = v218;
        } else {
            v230 = v_fsub32x4(*(uint128_t *)(v217 - 16), v221);
            v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
            v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) > v228)) {
                v233 = v217;
            } else {
                v234 = v217;
                do {
                    v233 = v234 - 32;
                    *(v256_u *)v234 = *(v256_u *)v233;
                    v235 = *(uint128_t *)a4;
                    v236 = v_fsub32x4(v220, v235);
                    v237 = v_fsub32x4(*(uint128_t *)(v234 - 48), v235);
                    v238 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                    v239 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                    v240 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                    v241 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                    v234 = v233;
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))));
            }
            *(uint128_t *)v233 = *(uint128_t *)local_78;
            v229 = v233 + 16;
        }
        *(uint128_t *)v229 = v220;
        v242 = v217 + 32;
        v219 = v217;
        v217 = v242;
    } while (v217 != a2);
    return;
}
