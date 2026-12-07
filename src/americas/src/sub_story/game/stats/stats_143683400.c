#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143683400.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141c8f540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143683400(struct s_143683400_0 *a1, struct s_143683400_1 *a2)
{
    void *v1, *v13, *v20, *v42, *v47, *v49, *v53, *v65, *v70, *v72, *v75, *v82, *v83, *v84, *v85, *v86,
        *v87, *v88, *v89, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v136, *v143, *v154,
        *v160;
    uint16_t v2, v26, v32, v55, v144, v165;
    bool v3, v145;
    struct s_143683400_32 *v4, *v11, *v15, *v18, *v33, *v40, *v45, *v56, *v63, *v68, *v77, *v79, *v137,
        *v139, *v152, *v156, *v158;
    uint32_t v5, v8, v9, v14, v21, v22, v23, v34, v37, v38, v43, v48, v54, v57, v60, v61, v66, v71, v76,
        v80, v140, v146, v149, v150, v155, v161, v162;
    uint64_t v6, v7, v10, v12, v16, v17, v19, v28, v30, v35, v36, v39, v41, v44, v46, v50, v51, v52, v58,
        v59, v62, v64, v67, v69, v73, v74, v78, v81, v92, v94, v102, v103, v119, v121, v129, v130, v138,
        v141, v142, v147, v148, v151, v153, v157, v159, v167, v169;
    int32_t v24, v25, v27, v29, v31, v163, v164, v166, v168, v170;
    uint128_t v90, v91, v93, v95, v97, v101, v105, v108, v117, v118, v120, v122, v124, v128, v132, v135;
    v256_t v96, v98, v99, v100, v104, v106, v107, v123, v125, v126, v127, v131, v133, v134;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0xa0_16;
        v3 = a1->f0x90_8 == 0;
        if (v3) {
            if (v2 == 0) goto L_1436837bd;
            v4 = (struct s_143683400_32 *)a1->f0x98_64;
            v5 = a2->f0x0_32;
            v6 = (uint32_t)v2 << 4;
            v7 = 0;
            while (*(uint32_u *)((void *)v4 + v7) != v5) {
                v7 = v7 + 16;
                if (v6 == v7) goto L_1436837bd;
            }
            v8 = v5;
        } else {
            if (v2 == 0) goto L_1436837bd;
            v4 = (struct s_143683400_32 *)a1->f0x98_64;
            v9 = a2->f0x0_32;
            v10 = v2;
            v11 = v4;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v10 = v14 >= v9 ? v12 : ~v12 + v10;
                v11 = (struct s_143683400_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v11->f0x0_32 != v9) goto L_1436837bd;
            v8 = v9;
        }
        if (v3) {
            if (v2 == 0) {
                return;
            }
            v15 = v4;
            v16 = 0;
            while (v15->f0x0_32 != v8) {
                v16 = v16 + 1;
                if (v2 == v16) {
                    return;
                }
                v15 = (void *)v15 + 16;
            }
        } else {
            if (v2 == 0) {
                return;
            }
            v17 = v2;
            v18 = v4;
            do {
                v19 = v17 >> 1;
                v20 = (void *)v18 + (v19 << 4);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= v8 ? v19 : ~v19 + v17;
                v18 = (struct s_143683400_32 *)(v21 < v8 ? (uint64_t)v20 + 16 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v18->f0x0_32 != v8) {
                return;
            }
            v16 = ((uint64_t)v18 - (uint64_t)v4) >> 4;
        }
        if ((int32_t)v16 < 0) {
            return;
        }
        if (v3) {
            v22 = (uint32_t)v2 - 1;
            a1->f0xa0_16 = v22;
            v23 = v22;
            *(uint128_u *)((void *)v4 + (((uint32_t)v16 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v23 & 0xffff) << 4));
            return;
        }
        v24 = (uint16_t)v16;
        v25 = (uint32_t)v2 - 1;
        if (v25 <= v24) {
            v26 = v25;
        } else {
            v27 = (uint16_t)v16;
            v28 = (uint64_t)(uint32_t)(v24 << 4) + 16;
            do {
                v29 = v27 + 1;
                v30 = a1->f0x98_64 + v28;
                *(uint128_u *)(v30 - 16) = *(uint128_u *)v30;
                v31 = (uint32_t)a1->f0xa0_16 - 1;
                v27 = v29;
                v28 = v28 + 16;
            } while (v31 > v27);
            v26 = v31;
        }
        a1->f0xa0_16 = v26;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xa865766d)   == 0) {
        v32 = a1->f0xa0_16;
        if (a1->f0x90_8 == 0) {
            if (v32 == 0) goto L_b113;
            v33 = (struct s_143683400_32 *)a1->f0x98_64;
            v34 = a2->f0x0_32;
            v35 = (uint32_t)v32 << 4;
            v36 = 0;
            while (*(uint32_u *)((void *)v33 + v36) != v34) {
                v36 = v36 + 16;
                if (v35 == v36) goto L_b113;
            }
            v37 = v34;
        } else {
            if (v32 == 0) goto L_b113;
            v33 = (struct s_143683400_32 *)a1->f0x98_64;
            v38 = a2->f0x0_32;
            v39 = v32;
            v40 = v33;
            do {
                v41 = v39 >> 1;
                v42 = (void *)v40 + (v41 << 4);
                v43 = *(uint32_u *)v42;
                v39 = v43 >= v38 ? v41 : ~v41 + v39;
                v40 = (struct s_143683400_32 *)(v43 < v38 ? (uint64_t)v42 + 16 : (uint64_t)v40);
            } while ((int64_t)v39 > 0);
            if ((uint64_t)v40 == ((uint32_t)v32 << 4) + (uint64_t)v33 || v40->f0x0_32 != v38) goto L_b113;
            v37 = v38;
        }
        v44 = v32;
        v45 = v33;
        do {
            v46 = v44 >> 1;
            v47 = (void *)v45 + (v46 << 4);
            v48 = *(uint32_u *)v47;
            v44 = v48 >= v37 ? v46 : ~v46 + v44;
            v45 = (struct s_143683400_32 *)(v48 < v37 ? (uint64_t)v47 + 16 : (uint64_t)v45);
        } while ((int64_t)v44 > 0);
        v49 = (void *)v45->f0x8_64;
        if (v49 == NULL) {
            v50 = v32;
        } else {
            VCALL(v49, 0)(v49, 1, v44, v46);
            v50 = a1->f0xa0_16;
            v33 = (struct s_143683400_32 *)a1->f0x98_64;
            v37 = a2->f0x0_32;
        }
        v51 = a2->f0x8_64;
        do {
            v52 = v50 >> 1;
            v53 = (void *)v33 + (v52 << 4);
            v54 = *(uint32_u *)v53;
            v50 = v54 >= v37 ? v52 : ~v52 + v50;
            v33 = (struct s_143683400_32 *)(v54 < v37 ? (uint64_t)v53 + 16 : (uint64_t)v33);
        } while ((int64_t)v50 > 0);
        v33->f0x8_64 = v51;
    } else {
        v55 = a1->f0x88_16;
        if (a1->f0x78_8 == 0) {
            if (v55 == 0) goto L_b73;
            v56 = (struct s_143683400_32 *)a1->f0x80_64;
            v57 = a2->f0x0_32;
            v58 = (uint32_t)v55 << 4;
            v59 = 0;
            while (*(uint32_u *)((void *)v56 + v59) != v57) {
                v59 = v59 + 16;
                if (v58 == v59) goto L_b73;
            }
            v60 = v57;
        } else {
            if (v55 == 0) goto L_b73;
            v56 = (struct s_143683400_32 *)a1->f0x80_64;
            v61 = a2->f0x0_32;
            v62 = v55;
            v63 = v56;
            do {
                v64 = v62 >> 1;
                v65 = (void *)v63 + (v64 << 4);
                v66 = *(uint32_u *)v65;
                v62 = v66 >= v61 ? v64 : ~v64 + v62;
                v63 = (struct s_143683400_32 *)(v66 < v61 ? (uint64_t)v65 + 16 : (uint64_t)v63);
            } while ((int64_t)v62 > 0);
            if ((uint64_t)v63 == ((uint32_t)v55 << 4) + (uint64_t)v56 || v63->f0x0_32 != v61) goto L_b73;
            v60 = v61;
        }
        v67 = v55;
        v68 = v56;
        do {
            v69 = v67 >> 1;
            v70 = (void *)v68 + (v69 << 4);
            v71 = *(uint32_u *)v70;
            v67 = v71 >= v60 ? v69 : ~v69 + v67;
            v68 = (struct s_143683400_32 *)(v71 < v60 ? (uint64_t)v70 + 16 : (uint64_t)v68);
        } while ((int64_t)v67 > 0);
        v72 = (void *)v68->f0x8_64;
        if (v72 == NULL) {
            v73 = v55;
        } else {
            VCALL(v72, 0)(v72, 1, v67, v69);
            v73 = a1->f0x88_16;
            v56 = (struct s_143683400_32 *)a1->f0x80_64;
            v60 = a2->f0x0_32;
        }
        do {
            v74 = v73 >> 1;
            v75 = (void *)v56 + (v74 << 4);
            v76 = *(uint32_u *)v75;
            v73 = v76 >= v60 ? v74 : ~v74 + v73;
            v56 = (struct s_143683400_32 *)(v76 < v60 ? (uint64_t)v75 + 16 : (uint64_t)v56);
        } while ((int64_t)v73 > 0);
        v56->f0x8_64 = (uint64_t)v1;
    }
    return;
L_b73:
    a1->f0x78_8 = 0;
    v77 = (struct s_143683400_32 *)a1->f0x80_64;
    if (v55 != a1->f0x8a_16) {
        v78 = v55;
        v79 = v77;
    } else {
        v80 = (uint64_t)v55 + 16;
        v79 = (struct s_143683400_32 *)sub_144d9c140(8, v80 << 4);
        v81 = (uint32_t)v55 << 4;
        memcpy(v79, v77, v81);
        v82 = (void *)v79 + v81;
        v83 = v82 + 32;
        v84 = v82 + 48;
        v85 = v82 + 16;
        v86 = v82 + 64;
        v87 = v82 + 80;
        v88 = v82 + 96;
        v89 = v82 + 112;
        v90 = v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)(uint64_t)v85, 0, 2);
        v91 = v_eq64x2(v90, 0);
        v92 = v_truncsats32to16x4(v91);
        v93 = v_eq32x4(v91, v91);
        v94 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v93);
        if (((uint8_t)v94 & 1) != 0) {
            *(uint32_u *)v82 = 0;
        }
        v95 = v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)(uint64_t)v87, 0, 2);
        if (((uint8_t)(v94 >> 16) & 1) != 0) {
            *(uint32_u *)v85 = 0;
        }
        v96 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2), v90);
        v97 = v_truncsats32to16x8(v_eq64x4(v96, v256(0, 0, 0, 0)));
        v98 = concat256_128(v_truncsats32to16x8(v96), v97);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ v93) & 1) != 0) {
            *(uint32_u *)v83 = 0;
        }
        v99 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v88, (uint128_t)(uint64_t)v89, 0, 2), v95);
        v100 = concat256_128(v_truncsats32to16x8(v99), v97);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128) ^ v93) >> 16) & 1) != 0) {
            *(uint32_u *)v84 = 0;
        }
        v101 = v_eq64x2(v95, 0);
        v102 = v_truncsats32to16x4(v101);
        v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v_eq32x4(v101, v101));
        if (((uint8_t)(v103 >> 32) & 1) != 0) {
            *(uint32_u *)v86 = 0;
        }
        if (((uint8_t)(v103 >> 48) & 1) != 0) {
            *(uint32_u *)v87 = 0;
        }
        v104 = v_eq64x4(v99, v256(0, 0, 0, 0));
        v105 = v_truncsats32to16x8(v104);
        v106 = concat256_128(v105, v105);
        v107 = v_shuffle64x4(v106, v106, 0, 2, 1, 3);
        v108 = v_eq32x4(trunc128_256(v107), trunc128_256(v107));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v107, 128) ^ v108) >> 32) & 1) != 0) {
            *(uint32_u *)v88 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v108) >> 48) & 1) != 0) {
            *(uint32_u *)v89 = 0;
        }
        v109 = v82 + 160;
        v110 = v82 + 176;
        v111 = v82 + 128;
        v112 = v82 + 144;
        v113 = v82 + 192;
        v114 = v82 + 208;
        v115 = v82 + 224;
        v116 = v82 + 240;
        v117 = v_shuffle64x2((uint128_t)(uint64_t)v111, (uint128_t)(uint64_t)v112, 0, 2);
        v118 = v_eq64x2(v117, 0);
        v119 = v_truncsats32to16x4(v118);
        v120 = v_eq32x4(v118, v118);
        v121 = v_truncsats32to16x4((((uint128_t)v119 << 64) | v119) ^ v120);
        if (((uint8_t)v121 & 1) != 0) {
            *(uint32_u *)v111 = 0;
        }
        v122 = v_shuffle64x2((uint128_t)(uint64_t)v113, (uint128_t)(uint64_t)v114, 0, 2);
        if (((uint8_t)(v121 >> 16) & 1) != 0) {
            *(uint32_u *)v112 = 0;
        }
        v123 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v109, (uint128_t)(uint64_t)v110, 0, 2), v117);
        v124 = v_truncsats32to16x8(v_eq64x4(v123, v256(0, 0, 0, 0)));
        v125 = concat256_128(v_truncsats32to16x8(v123), v124);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 128) ^ v120) & 1) != 0) {
            *(uint32_u *)v109 = 0;
        }
        v126 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v115, (uint128_t)(uint64_t)v116, 0, 2), v122);
        v127 = concat256_128(v_truncsats32to16x8(v126), v124);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 128) ^ v120) >> 16) & 1) != 0) {
            *(uint32_u *)v110 = 0;
        }
        v128 = v_eq64x2(v122, 0);
        v129 = v_truncsats32to16x4(v128);
        v130 = v_truncsats32to16x4((((uint128_t)v129 << 64) | v129) ^ v_eq32x4(v128, v128));
        if (((uint8_t)(v130 >> 32) & 1) != 0) {
            *(uint32_u *)v113 = 0;
        }
        if (((uint8_t)(v130 >> 48) & 1) != 0) {
            *(uint32_u *)v114 = 0;
        }
        v131 = v_eq64x4(v126, v256(0, 0, 0, 0));
        v132 = v_truncsats32to16x8(v131);
        v133 = concat256_128(v132, v132);
        v134 = v_shuffle64x4(v133, v133, 0, 2, 1, 3);
        v135 = v_eq32x4(trunc128_256(v134), trunc128_256(v134));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v134, 128) ^ v135) >> 32) & 1) != 0) {
            *(uint32_u *)v115 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v135) >> 48) & 1) != 0) {
            *(uint32_u *)v116 = 0;
        }
        if (v77 != NULL) {
            sub_144d9c130(v77);
        }
        a1->f0x8a_16 = v80;
        a1->f0x80_64 = (uint64_t)v79;
        v78 = a1->f0x88_16;
    }
    a1->f0x88_16 = v78 + 1;
    v136 = (void *)v79 + ((uint32_t)(uint16_t)v78 << 4);
    *(uint32_u *)v136 = a2->f0x0_32;
    *(ptr_u *)(v136 + 8) = v1;
    return;
L_b113:
    a1->f0x90_8 = 0;
    v137 = (struct s_143683400_32 *)a1->f0x98_64;
    if (v32 != a1->f0xa2_16) {
        v138 = v32;
        v139 = v137;
    } else {
        v140 = (uint64_t)v32 + 16;
        v139 = (struct s_143683400_32 *)sub_144d9c140(8, v140 << 4);
        v141 = (uint32_t)v32 << 4;
        memcpy(v139, v137, v141);
        v142 = v141 + (uint64_t)v139;
        if (v139 != NULL) {
            *(uint32_u *)v142 = 0;
        }
        *(uint32_u *)(v142 + 16) = 0;
        *(uint32_u *)(v142 + 32) = 0;
        *(uint32_u *)(v142 + 48) = 0;
        *(uint32_u *)(v142 + 64) = 0;
        *(uint32_u *)(v142 + 80) = 0;
        *(uint32_u *)(v142 + 96) = 0;
        *(uint32_u *)(v142 + 112) = 0;
        *(uint32_u *)(v142 + 128) = 0;
        *(uint32_u *)(v142 + 144) = 0;
        *(uint32_u *)(v142 + 160) = 0;
        *(uint32_u *)(v142 + 176) = 0;
        *(uint32_u *)(v142 + 192) = 0;
        *(uint32_u *)(v142 + 208) = 0;
        *(uint32_u *)(v142 + 224) = 0;
        *(uint32_u *)(v142 + 240) = 0;
        if (v137 != NULL) {
            sub_144d9c130(v137);
        }
        a1->f0xa2_16 = v140;
        a1->f0x98_64 = (uint64_t)v139;
        v138 = a1->f0xa0_16;
    }
    a1->f0xa0_16 = v138 + 1;
    v143 = (void *)v139 + ((uint32_t)(uint16_t)v138 << 4);
    *(uint32_u *)v143 = a2->f0x0_32;
    *(uint64_u *)(v143 + 8) = a2->f0x8_64;
    return;
L_1436837bd:
    v144 = a1->f0x88_16;
    v145 = a1->f0x78_8 == 0;
    if (v145) {
        if (v144 == 0) {
            return;
        }
        v4 = (struct s_143683400_32 *)a1->f0x80_64;
        v146 = a2->f0x0_32;
        v147 = (uint32_t)v144 << 4;
        v148 = 0;
        while (*(uint32_u *)((void *)v4 + v148) != v146) {
            v148 = v148 + 16;
            if (v147 == v148) {
                return;
            }
        }
        v149 = v146;
    } else {
        if (v144 == 0) {
            return;
        }
        v4 = (struct s_143683400_32 *)a1->f0x80_64;
        v150 = a2->f0x0_32;
        v151 = v144;
        v152 = v4;
        do {
            v153 = v151 >> 1;
            v154 = (void *)v152 + (v153 << 4);
            v155 = *(uint32_u *)v154;
            v151 = v155 >= v150 ? v153 : ~v153 + v151;
            v152 = (struct s_143683400_32 *)(v155 < v150 ? (uint64_t)v154 + 16 : (uint64_t)v152);
        } while ((int64_t)v151 > 0);
        if ((uint64_t)v152 == ((uint32_t)v144 << 4) + (uint64_t)v4 || v152->f0x0_32 != v150) {
            return;
        }
        v149 = v150;
    }
    if (v145) {
        if (v144 == 0) {
            return;
        }
        v156 = v4;
        v16 = 0;
        while (v156->f0x0_32 != v149) {
            v16 = v16 + 1;
            if (v144 == v16) {
                return;
            }
            v156 = (void *)v156 + 16;
        }
    } else {
        if (v144 == 0) {
            return;
        }
        v157 = v144;
        v158 = v4;
        do {
            v159 = v157 >> 1;
            v160 = (void *)v158 + (v159 << 4);
            v161 = *(uint32_u *)v160;
            v157 = v161 >= v149 ? v159 : ~v159 + v157;
            v158 = (struct s_143683400_32 *)(v161 < v149 ? (uint64_t)v160 + 16 : (uint64_t)v158);
        } while ((int64_t)v157 > 0);
        if ((uint64_t)v158 == ((uint32_t)v144 << 4) + (uint64_t)v4 || v158->f0x0_32 != v149) {
            return;
        }
        v16 = ((uint64_t)v158 - (uint64_t)v4) >> 4;
    }
    if ((int32_t)v16 < 0) {
        return;
    }
    if (v145) {
        v162 = (uint32_t)v144 - 1;
        a1->f0x88_16 = v162;
        v23 = v162;
        *(uint128_u *)((void *)v4 + (((uint32_t)v16 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v23 & 0xffff) << 4));
        return;
    }
    v163 = (uint16_t)v16;
    v164 = (uint32_t)v144 - 1;
    if (v164 <= v163) {
        v165 = v164;
    } else {
        v166 = (uint16_t)v16;
        v167 = (uint64_t)(uint32_t)(v163 << 4) + 16;
        do {
            v168 = v166 + 1;
            v169 = a1->f0x80_64 + v167;
            *(uint128_u *)(v169 - 16) = *(uint128_u *)v169;
            v170 = (uint32_t)a1->f0x88_16 - 1;
            v166 = v168;
            v167 = v167 + 16;
        } while (v170 > v166);
        v165 = v170;
    }
    a1->f0x88_16 = v165;
    return;
}
