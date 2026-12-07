#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c17e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c11a0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"

void sub_1400c17e0(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1400c17e0_32 *v1;
    void *v2, *v13, *v14, *v52, *v53, *v57, *v60, *v69, *v72, *v75, *v89, *v98, *v99, *v100, *v102, *v111,
        *v116, *v121, *v126, *v131, *v136, *v142, *v146, *v149, *v155, *v158, *v161, *v165;
    struct s_1400c17e0_33 *v3;
    uint64_t v4, v5, v6, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45, v48, v62, v63, v79, v113, v118,
        v123, v128, v133, v148, v175;
    struct s_1400c17e0_34 *v7;
    uint128_t v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v26, v27, v31, v32, v36, v37, v41, v42,
        v46, v47, v55, v56, v58, v59, v64, v65, v66, v67, v68, v70, v71, v73, v74, v76, v77, v78, v81,
        v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v94, v95, v96, v97, v105, v106, v107, v108,
        v109, v110, v114, v115, v119, v120, v124, v125, v129, v130, v134, v135, v140, v141, v144, v145,
        v150, v151, v152, v153, v154, v156, v157, v159, v160, v162, v163, v164, v167, v168, v169, v170,
        v171, v172, v173, v174, v176, v177, v178;
    uint8_t v12, v15, v16, v24, v29, v34, v39, v44, v49, v50, v51, v54, v101, v103, v104, v112, v117,
        v122, v127, v132, v137, v138, v139, v143;
    uint16_t v61, v147;
    v256_t v80, v166;
    struct s_1400c17e0_35 *v93;
    uint8_t local_178[80];
    uint8_t local_128[80];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1400c17e0_32 *)a8;
    v2 = (void *)a7;
    v3 = (struct s_1400c17e0_33 *)a6;
    *(ptr_u *)&local_178[72] = a3;
    *(ptr_u *)&local_128[64] = a4;
    *(uint64_u *)&local_128[72] = (uint64_t)a2 << 4;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_1400c17e0_34 *)v3->f0x0_64;
        v8 = *(uint128_t *)v2;
        v9 = *(uint128_t *)(v2 + 16);
        v10 = *(uint128_t *)(v2 + 32);
        v11 = *(uint128_t *)(v2 + 48);
        v12 = v7->f0x22_8;
        if (v12 == 1) {
            *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            v13 = (void *)v3->f0x10_64;
            v14 = v13 + v6;
            v15 = *(uint8_t *)(v14 + 32);
            v16 = v15 != 0;
            if (v15 == 0) {
                v17 = 0;
                v18 = 0;
                v19 = 0;
                v20 = 0;
            } else {
                v21 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v15 * 0.003921569f);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v3->f0x20_64 + ((uint32_t)*(uint16_u *)(v3->f0x18_64 + v5) << 6);
                v17 = v_fmul32x4(v22, *(uint128_u *)(v23 + 48));
                v18 = v_fmul32x4(v22, *(uint128_u *)(v23 + 32));
                v19 = v_fmul32x4(v22, *(uint128_u *)(v23 + 16));
                v20 = v_fmul32x4(v22, *(uint128_u *)v23);
                *(uint128_t *)local_178 = v20;
                *(uint128_t *)&local_178[16] = v19;
                *(uint128_t *)&local_178[32] = v18;
                *(uint128_t *)&local_178[48] = v17;
            }
            v24 = *(uint8_t *)(v14 + 33);
            if (v24 != 0) {
                v25 = (uint32_t)*(uint16_u *)(v3->f0x18_64 + v5 + 2) << 6;
                v26 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v24 * 0.003921569f);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v3->f0x20_64 + v25;
                v17 = v_fmuladd32x4(v27, *(uint128_u *)(v28 + 48), v17);
                v18 = v_fmuladd32x4(v27, *(uint128_u *)(v28 + 32), v18);
                v19 = v_fmuladd32x4(v27, *(uint128_u *)(v28 + 16), v19);
                v20 = v_fmuladd32x4(v27, *(uint128_u *)v28, v20);
                *(uint128_t *)&local_178[32] = v18;
                *(uint128_t *)&local_178[48] = v17;
                v16 = 1;
            }
            v29 = *(uint8_t *)(v14 + 34);
            if (v29 != 0) {
                v30 = (uint32_t)*(uint16_u *)(v3->f0x18_64 + v5 + 4) << 6;
                v31 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v29 * 0.003921569f);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = v3->f0x20_64 + v30;
                v17 = v_fmuladd32x4(v32, *(uint128_u *)(v33 + 48), v17);
                v18 = v_fmuladd32x4(v32, *(uint128_u *)(v33 + 32), v18);
                v19 = v_fmuladd32x4(v32, *(uint128_u *)(v33 + 16), v19);
                v20 = v_fmuladd32x4(v32, *(uint128_u *)v33, v20);
                v16 = 1;
            }
            v34 = *(uint8_t *)(v14 + 35);
            if (v34 != 0) {
                v35 = (uint32_t)*(uint16_u *)(v3->f0x18_64 + v5 + 6) << 6;
                v36 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v34 * 0.003921569f);
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = v3->f0x20_64 + v35;
                v17 = v_fmuladd32x4(v37, *(uint128_u *)(v38 + 48), v17);
                v18 = v_fmuladd32x4(v37, *(uint128_u *)(v38 + 32), v18);
                v19 = v_fmuladd32x4(v37, *(uint128_u *)(v38 + 16), v19);
                v20 = v_fmuladd32x4(v37, *(uint128_u *)v38, v20);
                *(uint128_t *)local_178 = v20;
                *(uint128_t *)&local_178[16] = v19;
                v16 = 1;
            }
            v39 = *(uint8_t *)(v14 + 36);
            if (v39 != 0) {
                v40 = (uint32_t)*(uint16_u *)(v3->f0x18_64 + v5 + 8) << 6;
                v41 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v39 * 0.003921569f);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = v3->f0x20_64 + v40;
                v17 = v_fmuladd32x4(v42, *(uint128_u *)(v43 + 48), v17);
                v18 = v_fmuladd32x4(v42, *(uint128_u *)(v43 + 32), v18);
                v19 = v_fmuladd32x4(v42, *(uint128_u *)(v43 + 16), v19);
                v20 = v_fmuladd32x4(v42, *(uint128_u *)v43, v20);
                v16 = 1;
            }
            v44 = *(uint8_t *)(v14 + 37);
            if (v44 != 0) {
                v45 = (uint32_t)*(uint16_u *)(v3->f0x18_64 + v5 + 10) << 6;
                v46 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v44 * 0.003921569f);
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = v3->f0x20_64 + v45;
                v17 = v_fmuladd32x4(v47, *(uint128_u *)(v48 + 48), v17);
                v18 = v_fmuladd32x4(v47, *(uint128_u *)(v48 + 32), v18);
                v19 = v_fmuladd32x4(v47, *(uint128_u *)(v48 + 16), v19);
                v20 = v_fmuladd32x4(v47, *(uint128_u *)v48, v20);
                v16 = 1;
            }
            v49 = *(uint8_t *)(v14 + 38);
            if (v49 == 0) {
                v50 = *(uint8_t *)(v14 + 39);
                v51 = v50;
                if (v50 == 0) {
                    if (v16 != 0) goto L_b27;
                    v20 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v17 = 0;
                    goto L_b27;
                }
                v52 = (void *)v3->f0x18_64;
                v53 = (void *)v3->f0x20_64;
            } else {
                v52 = (void *)v3->f0x18_64;
                v53 = (void *)v3->f0x20_64;
                v54 = *(uint8_t *)(v14 + 39);
                v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v49 * 0.003921569f);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 12) << 6);
                v17 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 48), v17);
                v18 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 32), v18);
                v19 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 16), v19);
                v20 = v_fmuladd32x4(v56, *(uint128_u *)v57, v20);
                if (v54 == 0) goto L_b27;
                v51 = v54;
            }
            v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 14) << 6);
            v20 = v_fmuladd32x4(v59, *(uint128_u *)v60, v20);
            v19 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 16), v19);
            v18 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 32), v18);
            v17 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 48), v17);
        } else {
            if (v12 == 0) {
                v61 = *(uint16_u *)(v7->f0x8_64 + v4);
                if (*(uint8_t *)(v3->f0x28_64 + v61) == 0) {
                    v62 = (uint32_t)v61 << 6;
                    sub_144f5a7f0(a1, v3->f0x10_64 + v6, v3->f0x18_64 + v5, v3->f0x20_64 + v62);
                    v3 = (struct s_1400c17e0_33 *)a6;
                    v2 = (void *)a7;
                    v63 = v3->f0x20_64 + v62;
                    v64 = *(uint32_u *)v63;
                    v65 = *(uint32_u *)(v63 + 4);
                    v66 = *(uint32_u *)(v63 + 8);
                    v67 = *(uint32_u *)(v63 + 36);
                    v68 = *(uint32_u *)(v63 + 40);
                    v69 = (void *)(v63 + 48);
                    v70 = *(uint32_u *)v69;
                    v71 = *(uint32_u *)(v63 + 24);
                    v72 = (void *)(v63 + 16);
                    v73 = *(uint32_u *)v72;
                    v74 = *(uint32_u *)(v63 + 20);
                    v75 = (void *)(v63 + 32);
                    v76 = *(uint32_u *)v75;
                    v77 = *(uint32_u *)(v63 + 56);
                    v78 = *(uint32_u *)(v63 + 52);
                    *(uint128_t *)v63 = v_fmuladd32x4(v10, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                    *(uint128_t *)v72 = v_fmuladd32x4(v10, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                    *(uint128_t *)v75 = v_fmuladd32x4(v10, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                    *(uint128_t *)v69 = v_fmuladd32x4(v10, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v11)));
                    a3 = *(ptr_u *)&local_178[72];
                    *(uint8_t *)(v3->f0x28_64 + v61) = 1;
                }
                v79 = v3->f0x20_64 + ((uint32_t)v61 << 6);
                v80 = *(v256_u *)(v79 + 32);
                *(v256_u *)local_178 = *(v256_u *)v79;
                *(v256_u *)&local_178[32] = v80;
                v81 = *(uint128_t *)local_178;
                v82 = *(uint128_t *)&local_178[48];
                v83 = *(uint128_t *)&local_178[16];
                v84 = *(uint128_t *)&local_178[32];
                goto L_b28;
            }
            sub_144f5a7f0(a1, v3->f0x10_64 + v6, v3->f0x18_64 + v5, local_178);
            v20 = *(uint128_t *)local_178;
            v19 = *(uint128_t *)&local_178[16];
            v18 = *(uint128_t *)&local_178[32];
            v17 = *(uint128_t *)&local_178[48];
            v3 = (struct s_1400c17e0_33 *)a6;
        }
    L_b27:
        v85 = (uint32_t)v20;
        v86 = (uint32_t)v19;
        v81 = v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        v87 = (uint32_t)v18;
        *(uint128_t *)local_178 = v81;
        v83 = v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        v88 = (uint32_t)v17;
        *(uint128_t *)&local_178[16] = v83;
        v84 = v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v82 = v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v11)));
        *(uint128_t *)&local_178[32] = v84;
        *(uint128_t *)&local_178[48] = v82;
    L_b28:
        v89 = a4 + v5;
        *(uint128_t *)v89 = *(uint128_t *)(a3 + v5);
        v90 = *(uint32_u *)v89;
        v91 = *(uint32_u *)(v89 + 4);
        v92 = *(uint32_u *)(v89 + 8);
        *(uint128_t *)v89 = v_fmuladd32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v82)));
        v93 = (struct s_1400c17e0_35 *)v1->f0x0_64;
        v94 = *(uint128_t *)v2;
        v95 = *(uint128_t *)(v2 + 16);
        v96 = *(uint128_t *)(v2 + 32);
        v97 = *(uint128_t *)(v2 + 48);
        v98 = (void *)v1->f0x10_64;
        v99 = (void *)v1->f0x18_64;
        v100 = (void *)v1->f0x20_64;
        v101 = v93->f0x22_8;
        if (v101 == 1) {
            v102 = v98 + v6;
            v103 = *(uint8_t *)(v102 + 32);
            v104 = v103 != 0;
            if (v103 == 0) {
                v105 = 0;
                v106 = 0;
                v107 = 0;
                v108 = 0;
            } else {
                v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v103 * 0.003921569f);
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = v100 + ((uint32_t)*(uint16_u *)(v99 + v5) << 6);
                v105 = v_fmul32x4(v110, *(uint128_u *)(v111 + 48));
                v106 = v_fmul32x4(v110, *(uint128_u *)(v111 + 32));
                v107 = v_fmul32x4(v110, *(uint128_u *)(v111 + 16));
                v108 = v_fmul32x4(v110, *(uint128_u *)v111);
                *(uint128_t *)local_128 = v108;
                *(uint128_t *)&local_128[32] = v106;
                *(uint128_t *)&local_128[48] = v105;
            }
            v112 = *(uint8_t *)(v102 + 33);
            if (v112 != 0) {
                v113 = (uint32_t)*(uint16_u *)(v99 + v5 + 2) << 6;
                v114 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 0.003921569f);
                v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                v116 = v100 + v113;
                v105 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 48), v105);
                v106 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 32), v106);
                v107 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 16), v107);
                v108 = v_fmuladd32x4(v115, *(uint128_u *)v116, v108);
                *(uint128_t *)&local_128[16] = v107;
                v104 = 1;
            }
            v117 = *(uint8_t *)(v102 + 34);
            if (v117 != 0) {
                v118 = (uint32_t)*(uint16_u *)(v99 + v5 + 4) << 6;
                v119 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v117 * 0.003921569f);
                v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                v121 = v100 + v118;
                v105 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 48), v105);
                v106 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 32), v106);
                v107 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 16), v107);
                v108 = v_fmuladd32x4(v120, *(uint128_u *)v121, v108);
                *(uint128_t *)local_128 = v108;
                v104 = 1;
            }
            v122 = *(uint8_t *)(v102 + 35);
            if (v122 != 0) {
                v123 = (uint32_t)*(uint16_u *)(v99 + v5 + 6) << 6;
                v124 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v122 * 0.003921569f);
                v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                v126 = v100 + v123;
                v105 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 48), v105);
                v106 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 32), v106);
                v107 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 16), v107);
                v108 = v_fmuladd32x4(v125, *(uint128_u *)v126, v108);
                *(uint128_t *)&local_128[48] = v105;
                v104 = 1;
            }
            v127 = *(uint8_t *)(v102 + 36);
            if (v127 != 0) {
                v128 = (uint32_t)*(uint16_u *)(v99 + v5 + 8) << 6;
                v129 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v127 * 0.003921569f);
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v131 = v100 + v128;
                v105 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 48), v105);
                v106 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 32), v106);
                v107 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 16), v107);
                v108 = v_fmuladd32x4(v130, *(uint128_u *)v131, v108);
                *(uint128_t *)&local_128[32] = v106;
                v104 = 1;
            }
            v132 = *(uint8_t *)(v102 + 37);
            if (v132 != 0) {
                v133 = (uint32_t)*(uint16_u *)(v99 + v5 + 10) << 6;
                v134 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v132 * 0.003921569f);
                v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v136 = v100 + v133;
                v105 = v_fmuladd32x4(v135, *(uint128_u *)(v136 + 48), v105);
                v106 = v_fmuladd32x4(v135, *(uint128_u *)(v136 + 32), v106);
                v107 = v_fmuladd32x4(v135, *(uint128_u *)(v136 + 16), v107);
                v108 = v_fmuladd32x4(v135, *(uint128_u *)v136, v108);
                *(uint128_t *)&local_128[16] = v107;
                v104 = 1;
            }
            v137 = *(uint8_t *)(v102 + 38);
            if (v137 == 0) {
                v138 = *(uint8_t *)(v102 + 39);
                if (v138 == 0) {
                    if (v104 != 0) goto L_b52;
                    v108 = 0x3f800000;
                    v107 = 0x3f80000000000000;
                    v106 = u128(0x3f800000, 0x0);
                    v105 = 0;
                    goto L_b52;
                }
                v139 = v138;
            } else {
                v140 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v137 * 0.003921569f);
                v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                v142 = v100 + ((uint32_t)*(uint16_u *)(v99 + v5 + 12) << 6);
                v108 = v_fmuladd32x4(v141, *(uint128_u *)v142, v108);
                v105 = v_fmuladd32x4(v141, *(uint128_u *)(v142 + 48), v105);
                v106 = v_fmuladd32x4(v141, *(uint128_u *)(v142 + 32), v106);
                v107 = v_fmuladd32x4(v141, *(uint128_u *)(v142 + 16), v107);
                *(uint128_t *)local_128 = v108;
                v143 = *(uint8_t *)(v102 + 39);
                if (v143 == 0) goto L_b52;
                v139 = v143;
            }
            v144 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v139 * 0.003921569f);
            v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v146 = v100 + ((uint32_t)*(uint16_u *)(v99 + v5 + 14) << 6);
            v108 = v_fmuladd32x4(v145, *(uint128_u *)v146, v108);
            v107 = v_fmuladd32x4(v145, *(uint128_u *)(v146 + 16), v107);
            v106 = v_fmuladd32x4(v145, *(uint128_u *)(v146 + 32), v106);
            v105 = v_fmuladd32x4(v145, *(uint128_u *)(v146 + 48), v105);
        } else {
            if (v101 == 0) {
                v147 = *(uint16_u *)(v93->f0x8_64 + v4);
                v148 = v1->f0x28_64 + v147;
                if (*(uint8_t *)v148 == 0) {
                    v149 = v100 + ((uint32_t)v147 << 6);
                    sub_144f5a7f0(a1, v98 + v6, v99 + v5, v149);
                    v150 = *(uint32_u *)v149;
                    v151 = *(uint32_u *)(v149 + 4);
                    v152 = *(uint32_u *)(v149 + 8);
                    v153 = *(uint32_u *)(v149 + 36);
                    v154 = *(uint32_u *)(v149 + 40);
                    v155 = v149 + 48;
                    v156 = *(uint32_u *)v155;
                    v157 = *(uint32_u *)(v149 + 24);
                    v3 = (struct s_1400c17e0_33 *)a6;
                    v158 = v149 + 16;
                    v159 = *(uint32_u *)v158;
                    v160 = *(uint32_u *)(v149 + 20);
                    v161 = v149 + 32;
                    v162 = *(uint32_u *)v161;
                    v163 = *(uint32_u *)(v149 + 56);
                    v164 = *(uint32_u *)(v149 + 52);
                    *(uint128_t *)v149 = v_fmuladd32x4(v96, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                    *(uint128_t *)v158 = v_fmuladd32x4(v96, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v159, v159, 0, 0, 0, 0))));
                    *(uint128_t *)v161 = v_fmuladd32x4(v96, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v162, v162, 0, 0, 0, 0))));
                    *(uint128_t *)v155 = v_fmuladd32x4(v96, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v97)));
                    a3 = *(ptr_u *)&local_178[72];
                    *(uint8_t *)v148 = 1;
                }
                v1 = (struct s_1400c17e0_32 *)a8;
                v2 = (void *)a7;
                v165 = v100 + ((uint32_t)v147 << 6);
                v166 = *(v256_u *)(v165 + 32);
                a4 = *(ptr_u *)&local_128[64];
                *(v256_u *)local_128 = *(v256_u *)v165;
                *(v256_u *)&local_128[32] = v166;
                v167 = *(uint128_t *)local_128;
                v168 = *(uint128_t *)&local_128[48];
                v169 = *(uint128_t *)&local_128[16];
                v170 = *(uint128_t *)&local_128[32];
                goto continue_b53;
            }
            sub_144f5a7f0(a1, v98 + v6, v99 + v5, local_128);
            v108 = *(uint128_t *)local_128;
            v107 = *(uint128_t *)&local_128[16];
            v106 = *(uint128_t *)&local_128[32];
            v105 = *(uint128_t *)&local_128[48];
            v3 = (struct s_1400c17e0_33 *)a6;
        }
    L_b52:
        v171 = (uint32_t)v108;
        v172 = (uint32_t)v107;
        v173 = (uint32_t)v106;
        v174 = (uint32_t)v105;
        v167 = v_fmuladd32x4(v96, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v171, v171, 0, 0, 0, 0))));
        v168 = v_fmuladd32x4(v96, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmuladd32x4(v94, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v97)));
        v169 = v_fmuladd32x4(v96, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
        v170 = v_fmuladd32x4(v96, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
    continue_b53:
        v175 = a5 + v5;
        *(uint128_t *)v175 = *(uint128_t *)(a3 + v5);
        v176 = *(uint32_u *)v175;
        v177 = *(uint32_u *)(v175 + 4);
        v178 = *(uint32_u *)(v175 + 8);
        *(uint128_t *)v175 = v_fmuladd32x4(v170, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmuladd32x4(v167, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v168)));
        v5 = v5 + 16;
        v4 = v4 + 2;
        v6 = v6 + 40;
    } while (*(uint64_u *)&local_128[72] != v5);
    return;
}
