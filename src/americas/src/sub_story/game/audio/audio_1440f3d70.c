#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440f3d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_1440f3d70(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v12, v13, v14, v125, v164, v166, v168, v169, v170, v171, v196;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v16, *v88, *v126, *v163, *v165, *v167, *v172, *v173, *v176,
        *v177, *v194, *v213;
    uint64_t v4, v5, v9;
    struct s_144fa06b0_0 *v15, *v35, *v52, *v53, *v70, *v71, *v89, *v90, *v107, *v108, *v127, *v146, *v174,
        *v175;
    struct s_144fa06b0_0 *v17, *v34, *v128, *v145, *v195;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_f0 = (uint64_t)a2;
            if (a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v3 = v1 >> 3;
                for (;;) {
                    *(uint64_u *)local_e8 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_1440f4ab0(a1, v4, v3, local_e8);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                local_f0 = local_f0 - 8;
                for (;;) {
                    v6 = (void *)local_f0;
                    v5 = v5 - 8;
                    *(uint64_u *)local_e8 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_1440f4ab0(a1, 0, v5 >> 3, local_e8);
                    local_f0 = (uint64_t)v6 - 8;
                    if (v5 <= 8) {
                        return;
                    }
                }
            }
            v7 = a2 - 8;
            *(ptr_u *)&local_c8[32] = v2;
            *(ptr_u *)&local_c8[24] = a1;
            v8 = a1 + (v1 >> 4 << 3);
            v9 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v7;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v10 = a1 + v13;
                v14 = v12 >> 3 << 4;
                sub_1440f4dc0(a1, v10, a1 + v14);
                sub_1440f4dc0(v8 - v13, v8, v8 + v13);
                v11 = v7 - v13;
                sub_1440f4dc0(v7 - v14, v11, v7);
            }
            sub_1440f4dc0(v10, v8, v11);
            v2 = (void *)local_f0;
            a2 = v8;
            for (;;) {
                v15 = *(ptr_u *)a2;
                if (v15 == NULL) break;
                v16 = a2 - 8;
                v17 = *(ptr_u *)v16;
                if (v17 == NULL) break;
                sub_144f2b0e0(local_e8);
                sub_1451fccf0(local_c8);
                sub_144fa06a0(v17, &local_d8);
                v18 = *(uint128_t *)local_e8;
                v19 = *(uint128_t *)local_c8;
                v20 = v_fsub32x4(local_d8, v18);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rsqrtps(v23);
                v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                sub_144fa06a0(v15, &local_d8);
                v27 = v_fsub32x4(local_d8, v18);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) break;
                v34 = *(ptr_u *)v16;
                if (v34 == NULL) break;
                v35 = *(ptr_u *)a2;
                if (v35 != NULL) {
                    sub_144f2b0e0(local_e8);
                    sub_1451fccf0(local_c8);
                    sub_144fa06a0(v35, &local_d8);
                    v36 = *(uint128_t *)local_e8;
                    v37 = *(uint128_t *)local_c8;
                    v38 = v_fsub32x4(local_d8, v36);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    sub_144fa06a0(v34, &local_d8);
                    v45 = v_fsub32x4(local_d8, v36);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, v45), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) break;
                }
                if ((uint64_t)v16 <= *(uint64_u *)&local_c8[24]) {
                    a2 = v16;
                    break;
                }
                a2 = v16;
            }
            for (;;) {
                v8 = v8 + 8;
                if ((uint64_t)v8 >= (uint64_t)v2) break;
                v52 = *(ptr_u *)a2;
                if (v52 == NULL) break;
                v53 = *(ptr_u *)v8;
                if (v53 == NULL) break;
                sub_144f2b0e0(local_e8);
                sub_1451fccf0(local_c8);
                sub_144fa06a0(v53, &local_d8);
                v54 = *(uint128_t *)local_e8;
                v55 = *(uint128_t *)local_c8;
                v56 = v_fsub32x4(local_d8, v54);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v55, v56), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                sub_144fa06a0(v52, &local_d8);
                v63 = v_fsub32x4(local_d8, v54);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v55, v63), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) break;
                v70 = *(ptr_u *)v8;
                if (v70 == NULL) break;
                v71 = *(ptr_u *)a2;
                if (v71 != NULL) {
                    sub_144f2b0e0(local_e8);
                    sub_1451fccf0(local_c8);
                    sub_144fa06a0(v71, &local_d8);
                    v72 = *(uint128_t *)local_e8;
                    v73 = *(uint128_t *)local_c8;
                    v74 = v_fsub32x4(local_d8, v72);
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = rsqrtps(v77);
                    v79 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v73, v74), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78)), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    sub_144fa06a0(v70, &local_d8);
                    v81 = v_fsub32x4(local_d8, v72);
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v73, v81), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))) break;
                }
            }
            *(uint64_u *)&local_c8[40] = a3;
            a1 = v8;
            v88 = a2;
            for (;;) {
                if ((uint64_t)v8 < (uint64_t)v2) {
                    v89 = *(ptr_u *)v8;
                    if (v89 != NULL) {
                        v90 = *(ptr_u *)a2;
                        if (v90 == NULL) goto L_b33;
                        sub_144f2b0e0(local_e8);
                        sub_1451fccf0(local_c8);
                        sub_144fa06a0(v90, &local_d8);
                        v91 = *(uint128_t *)local_e8;
                        v92 = *(uint128_t *)local_c8;
                        v93 = v_fsub32x4(local_d8, v91);
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = rsqrtps(v96);
                        v98 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v92, v93), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97)), 0, 0, 1, 2, 7);
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        sub_144fa06a0(v89, &local_d8);
                        v100 = v_fsub32x4(local_d8, v91);
                        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v104 = rsqrtps(v103);
                        v105 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v92, v100), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)), 0, 0, 1, 2, 7);
                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))))) {
                            v107 = *(ptr_u *)a2;
                            if (v107 == NULL) goto L_b33;
                            v108 = *(ptr_u *)v8;
                            if (v108 != NULL) {
                                sub_144f2b0e0(local_e8);
                                sub_1451fccf0(local_c8);
                                sub_144fa06a0(v108, &local_d8);
                                v109 = *(uint128_t *)local_e8;
                                v110 = *(uint128_t *)local_c8;
                                v111 = v_fsub32x4(local_d8, v109);
                                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                v115 = rsqrtps(v114);
                                v116 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v110, v111), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)), 0, 0, 1, 2, 7);
                                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                sub_144fa06a0(v107, &local_d8);
                                v118 = v_fsub32x4(local_d8, v109);
                                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                v122 = rsqrtps(v121);
                                v123 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v110, v118), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122)), 0, 0, 1, 2, 7);
                                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)))) goto L_b33;
                            }
                            if (v8 != a1) {
                                v125 = *(uint64_u *)a1;
                                *(uint64_u *)a1 = *(uint64_u *)v8;
                                *(uint64_u *)v8 = v125;
                            }
                            a1 = a1 + 8;
                        }
                    }
                    v8 = v8 + 8;
                    continue;
                }
            L_b33:
                if ((uint64_t)v88 <= *(uint64_u *)&local_c8[24]) {
                    v126 = v88;
                } else {
                    do {
                        v127 = *(ptr_u *)a2;
                        v126 = v88 - 8;
                        if (v127 != NULL) {
                            v128 = *(ptr_u *)v126;
                            if (v128 == NULL) {
                                v2 = (void *)local_f0;
                                v126 = v88;
                                goto L_b47;
                            }
                            sub_144f2b0e0(local_e8);
                            sub_1451fccf0(local_c8);
                            sub_144fa06a0(v128, &local_d8);
                            v129 = *(uint128_t *)local_e8;
                            v130 = *(uint128_t *)local_c8;
                            v131 = v_fsub32x4(local_d8, v129);
                            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                            v135 = rsqrtps(v134);
                            v136 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v130, v131), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135)), 0, 0, 1, 2, 7);
                            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                            sub_144fa06a0(v127, &local_d8);
                            v138 = v_fsub32x4(local_d8, v129);
                            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                            v142 = rsqrtps(v141);
                            v143 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v130, v138), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142)), 0, 0, 1, 2, 7);
                            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))))) {
                                v145 = *(ptr_u *)v126;
                                if (v145 == NULL) {
                                    v2 = (void *)local_f0;
                                    v126 = v88;
                                    goto L_b47;
                                }
                                v146 = *(ptr_u *)a2;
                                if (v146 != NULL) {
                                    sub_144f2b0e0(local_e8);
                                    sub_1451fccf0(local_c8);
                                    sub_144fa06a0(v146, &local_d8);
                                    v147 = *(uint128_t *)local_e8;
                                    v148 = *(uint128_t *)local_c8;
                                    v149 = v_fsub32x4(local_d8, v147);
                                    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                    v153 = rsqrtps(v152);
                                    v154 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v148, v149), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153)), 0, 0, 1, 2, 7);
                                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                    sub_144fa06a0(v145, &local_d8);
                                    v156 = v_fsub32x4(local_d8, v147);
                                    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                    v160 = rsqrtps(v159);
                                    v161 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v148, v156), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160)), 0, 0, 1, 2, 7);
                                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)))) {
                                        v2 = (void *)local_f0;
                                        v126 = v88;
                                        goto L_b47;
                                    }
                                }
                                v163 = a2 - 8;
                                if (v88 == a2) {
                                    a2 = v163;
                                } else {
                                    v164 = *(uint64_u *)v163;
                                    *(uint64_u *)v163 = *(uint64_u *)v126;
                                    *(uint64_u *)v126 = v164;
                                    a2 = v163;
                                }
                            }
                        }
                        v2 = (void *)local_f0;
                        v88 = v126;
                    } while ((uint64_t)v88 > *(uint64_u *)&local_c8[24]);
                }
            L_b47:
                v165 = *(ptr_u *)&local_c8[24];
                if (v8 == v2 && v126 == v165) break;
                if (v126 == v165) {
                    v166 = *(uint64_u *)a2;
                    if (a1 != v8) {
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v166;
                        v166 = *(uint64_u *)a2;
                    }
                    *(uint64_u *)a2 = *(uint64_u *)v8;
                    *(uint64_u *)v8 = v166;
                    v8 = v8 + 8;
                    a2 = a2 + 8;
                    a1 = a1 + 8;
                    v88 = v126;
                } else {
                    v88 = v126 - 8;
                    if (v8 == v2) {
                        v167 = a2 - 8;
                        v168 = *(uint64_u *)v167;
                        if (v126 != a2) {
                            v169 = *(uint64_u *)v88;
                            *(uint64_u *)v88 = v168;
                            *(uint64_u *)v167 = v169;
                            v168 = v169;
                        }
                        a1 = a1 - 8;
                        *(uint64_u *)v167 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v168;
                        a2 = v167;
                    } else {
                        v170 = *(uint64_u *)v8;
                        *(uint64_u *)v8 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = v170;
                        v8 = v8 + 8;
                    }
                }
            }
            v171 = *(uint64_u *)&local_c8[40];
            a3 = (v171 >> 2) + (v171 >> 1);
            if (!((int64_t)((uint64_t)a2 - (uint64_t)v165) >= (int64_t)(*(uint64_u *)&local_c8[32] - (uint64_t)a1))) {
                sub_1440f3d70(v165, a2, a3);
                a2 = v2;
                v165 = a1;
            } else {
                sub_1440f3d70(a1, v2, a3);
                v2 = a2;
                a1 = v165;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v165;
    }
    local_f0 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v172 = a1 + 8;
    if ((uint64_t)v172 == local_f0) {
        return;
    }
    v173 = a1;
    do {
        v174 = *(ptr_u *)a1;
        v175 = *(ptr_u *)(v173 + 8);
        if (v174 == NULL) {
            sub_140301860(a1, v172, v173 + 16);
            v176 = a1;
        } else if (v175 == NULL) {
            if (*(uint64_u *)(v172 - 8) != 0) {
                v176 = v172;
                goto continue_b77;
            }
            v177 = v172;
            for (;;) {
                *(uint64_u *)v177 = 0;
                v176 = v177 - 8;
                if (*(uint64_u *)(v177 - 16) == 0) {
                    v177 = v176;
                } else {
                    break;
                }
            }
        } else {
            sub_144f2b0e0(local_e8);
            sub_1451fccf0(local_c8);
            sub_144fa06a0(v175, &local_d8);
            v178 = *(uint128_t *)local_e8;
            v179 = *(uint128_t *)local_c8;
            v180 = v_fsub32x4(local_d8, v178);
            v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = rsqrtps(v183);
            v185 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v179, v180), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184)), 0, 0, 1, 2, 7);
            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            sub_144fa06a0(v174, &local_d8);
            v187 = v_fsub32x4(local_d8, v178);
            v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = rsqrtps(v190);
            v192 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v179, v187), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191)), 0, 0, 1, 2, 7);
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))))) {
                v176 = v172;
                for (;;) {
                    v194 = v176 - 8;
                    v195 = *(ptr_u *)v194;
                    if (v195 == NULL) {
                        v196 = 0;
                    } else {
                        sub_144f2b0e0(local_e8);
                        sub_1451fccf0(local_c8);
                        sub_144fa06a0(v175, &local_d8);
                        v197 = *(uint128_t *)local_e8;
                        v198 = *(uint128_t *)local_c8;
                        v199 = v_fsub32x4(local_d8, v197);
                        v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                        v203 = rsqrtps(v202);
                        v204 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v198, v199), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203)), 0, 0, 1, 2, 7);
                        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                        sub_144fa06a0(v195, &local_d8);
                        v206 = v_fsub32x4(local_d8, v197);
                        v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                        v210 = rsqrtps(v209);
                        v211 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v198, v206), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210)), 0, 0, 1, 2, 7);
                        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7))))) break;
                        v196 = *(uint64_u *)v194;
                    }
                    *(uint64_u *)v176 = v196;
                    v176 = v194;
                }
            } else {
                sub_140301860(a1, v172, v173 + 16);
                v176 = a1;
            }
        }
    continue_b77:
        v213 = v172 + 8;
        *(ptr_u *)v176 = v175;
        v173 = v172;
        v172 = v213;
    } while ((uint64_t)v172 != local_f0);
    return;
}

void sub_1440f4ab0(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v4, v26;
    void *v5, *v25, *v28;
    struct s_144fa06b0_0 *v6;
    struct s_144fa06b0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v24;
    struct s_144fa06b0_0 *v27;
    struct s_144fa06b0_0 *v29;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = a3 - 1;
    *(uint64_u *)&local_c8[40] = a4;
    *(uint64_u *)&local_c8[32] = a3;
    *(uint64_u *)&local_c8[24] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 4);
            v6 = *(ptr_u *)(v5 + 8);
            if (v6 != NULL) {
                v7 = *(ptr_u *)(v5 + 16);
                v3 = (v4 << 1) + 2;
                if (v7 == NULL) goto continue_b6;
                sub_144f2b0e0(local_c8);
                sub_1451fccf0(&local_d8);
                sub_144fa06a0(v7, &local_e8);
                v8 = *(uint128_t *)local_c8;
                v9 = local_d8;
                v10 = v_fsub32x4(local_e8, v8);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                sub_144fa06a0(v6, &local_e8);
                v17 = v_fsub32x4(local_e8, v8);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v17), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) goto continue_b6;
            }
            v3 = (v4 << 1) + 1;
        continue_b6:
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    v24 = *(uint64_u *)&local_c8[32];
    if (((uint8_t)v24 & 1) == 0 && v3 == v2) {
        v3 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v24 << 3) - 8);
    }
    v25 = *(ptr_u *)&local_c8[40];
    if (v3 <= a2) {
        v26 = v3;
        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
        return;
    }
    do {
        v27 = *(ptr_u *)v25;
        v26 = (v3 - 1) >> 1;
        v28 = a1 + (v26 << 3);
        v29 = *(ptr_u *)v28;
        if (v27 == NULL) goto continue_b16;
        if (v29 == NULL) {
            v26 = v3;
            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
            return;
        }
        sub_144f2b0e0(local_c8);
        sub_1451fccf0(&local_d8);
        sub_144fa06a0(v29, &local_e8);
        v30 = *(uint128_t *)local_c8;
        v31 = local_d8;
        v32 = v_fsub32x4(local_e8, v30);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, v32), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        sub_144fa06a0(v27, &local_e8);
        v39 = v_fsub32x4(local_e8, v30);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))), 0)) {
            v26 = v3;
            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
            return;
        }
        v29 = *(ptr_u *)v28;
    continue_b16:
        *(ptr_u *)(a1 + (v3 << 3)) = v29;
        v3 = v26;
    } while (v3 > a2);
    *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v25;
    return;
}

void sub_1440f4dc0(void *a1, void *a2, void *a3)
{
    struct s_144fa06b0_0 *v1, *v2, *v5, *v22, *v39;
    uint64_t v3, v4, v40;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        if (v2 == NULL) {
            v4 = 0;
            v5 = *(ptr_u *)a3;
            goto L_b13;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v2, &local_c8);
        v6 = local_a8;
        v7 = local_b8;
        v8 = v_fsub32x4(local_c8, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        sub_144fa06a0(v1, &local_c8);
        v15 = v_fsub32x4(local_c8, v6);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) goto L_b6;
        v3 = *(uint64_u *)a1;
        v2 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = v3;
    *(ptr_u *)a1 = v2;
L_b6:
    v22 = *(ptr_u *)a2;
    v5 = *(ptr_u *)a3;
    if (v22 == NULL) {
        v4 = 0;
    } else {
        if (v5 == NULL) {
            return;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v5, &local_c8);
        v23 = local_a8;
        v24 = local_b8;
        v25 = v_fsub32x4(local_c8, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        sub_144fa06a0(v22, &local_c8);
        v32 = v_fsub32x4(local_c8, v23);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v32), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
            return;
        }
        v4 = *(uint64_u *)a2;
        v5 = *(ptr_u *)a3;
    }
L_b13:
    *(uint64_u *)a3 = v4;
    *(ptr_u *)a2 = v5;
    v39 = *(ptr_u *)a1;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        if (v5 == NULL) {
            return;
        }
        sub_144f2b0e0(&local_a8);
        sub_1451fccf0(&local_b8);
        sub_144fa06a0(v5, &local_c8);
        v41 = local_a8;
        v42 = local_b8;
        v43 = v_fsub32x4(local_c8, v41);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        sub_144fa06a0(v39, &local_c8);
        v50 = v_fsub32x4(local_c8, v41);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v50), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))) {
            return;
        }
        v5 = *(ptr_u *)a2;
        v40 = *(uint64_u *)a1;
    }
    *(uint64_u *)a2 = v40;
    *(ptr_u *)a1 = v5;
    return;
}
