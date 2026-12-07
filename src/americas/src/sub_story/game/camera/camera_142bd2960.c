#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd2960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142bd2960(struct s_142bd2960_0 *a1, struct s_142bd2960_1 *a2, uint8_t a3)
{
    uint8_t v1, v44, v77, v101;
    struct s_142bd2960_32 *v2;
    uint32_t v3, v4, v5, v9, v10, v11, v12, v14, v15, v18, v20, v22, v23, v24, v25, v26, v27, v28, v30,
        v31, v34, v36, v37, v38, v40, v41, v42, v43, v49, v50, v51, v52, v55, v57, v58, v59, v60, v61,
        v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v79, v80, v96, v97, v98, v99, v100, v104, v108,
        v112, v113, v116, v128, v134, v136, v140, v144;
    uint64_t v6, v7, v21, v39, v62, v63, v75, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v93, v105,
        v106, v109, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v130, v131, v133, v137,
        v141, v145, v146;
    void *v8, *v16, *v19, *v32, *v35, *v45, *v46, *v47, *v53, *v56, *v68, *v76, *v91, *v92, *v94, *v95,
        *v102, *v103, *v110, *v111, *v114, *v115, *v126, *v129, *v132, *v135, *v138, *v142, *v143, *v147,
        *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v162;
    uint128_t v13, v17, v29, v33, v54, v107, v139;
    bool v48;
    struct s_142bd2960_33 *v78;
    uint64_t local_e0;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (a3 == 0) {
        v5 = a1->f0x30_32;
        if (v5 == 0) {
            v6 = 48;
            v7 = 0;
            goto L_b18;
        }
        v8 = (void *)a1->f0x38_64;
        v9 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = v5 - 1;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v12;
            v16 = v8 + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v19 + v21 * 24) == v4) {
                        v22 = v15;
                        v6 = 48;
                        v7 = v5;
                        goto break_b110;
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v6 = 48;
                v7 = v5;
                goto L_b18;
            }
            v14 = v15 + 1;
        }
    } else {
        v24 = a1->f0x10_32;
        if (v24 == 0) {
            v6 = 16;
            v7 = 0;
            goto L_b18;
        }
        v8 = (void *)a1->f0x18_64;
        v25 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = v24 - 1;
        v29 = (uint8_t)v27 & 0x7f;
        v30 = v27 >> 7;
        for (;;) {
            v31 = v30 & v28;
            v32 = v8 + (uint64_t)v31 * 400;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = v32 + 16;
                v36 = (uint16_t)v34;
                do {
                    v21 = ctz32(v36);
                    if (__builtin_expect(!!(*(uint32_u *)(v35 + v21 * 24) == v4), 1)) {
                        v22 = v31;
                        v6 = 16;
                        v7 = v24;
                        goto break_b110;
                    }
                    v37 = (v36 - 1) & v36;
                    v36 = v37;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                v6 = 16;
                v7 = v24;
                goto L_b18;
            }
            v30 = v31 + 1;
        }
    }
break_b110:
    v38 = (v22 << 4) | (uint32_t)v21;
    v39 = v38 != -1 ? (uint64_t)v8 + (uint64_t)(v38 >> 4) * 400 + (uint64_t)((uint32_t)v21 & 0xf) * 24 + 16 : 0;
    if (v38 != -1) {
        return (void *)(v39 + 8);
    }
L_b18:
    v40 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
    v42 = (v41 >> 16) ^ v41;
    v44 = (uint8_t)v42 & 0x7f;
    v43 = v42 >> 7;
    for (;;) {
        v45 = (void *)a1 + v6;
        v46 = v45 + 8;
        v47 = *(ptr_u *)v46;
        v48 = (uint32_t)v7 == 0;
        if (__builtin_expect(!!(v48), 0)) {
            v49 = 0;
        } else {
            v50 = v7 - 1;
            v51 = v43;
            for (;;) {
                v52 = v51 & v50;
                v53 = v47 + (uint64_t)v52 * 400;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = v53 + 16;
                    v57 = (uint16_t)v55;
                    do {
                        v58 = ctz32(v57);
                        if (*(uint32_u *)(v56 + (uint64_t)v58 * 24) != v4) goto continue_142bd2bd5;
                        v59 = (uint32_t)v7 << 4;
                        v60 = v58 | (v52 << 4);
                        if (v60 == v59) {
                            v61 = v59;
                            v62 = v61 >> 4;
                            v63 = v61 & 0xf;
                            return v47 + v62 * 400 + v63 * 24 + 24;
                        }
                        v64 = v60;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v64 >> 4) * 400 + (v64 & 0xf)))), 0)) {
                                v61 = v64;
                                v62 = v61 >> 4;
                                v63 = v61 & 0xf;
                                return v47 + v62 * 400 + v63 * 24 + 24;
                            }
                            v65 = v64 + 1;
                            v64 = v65;
                        } while (v59 != v64);
                        v61 = v59;
                        v62 = v61 >> 4;
                        v63 = v61 & 0xf;
                        return v47 + v62 * 400 + v63 * 24 + 24;
                    continue_142bd2bd5:
                        v66 = (v57 - 1) & v57;
                        v57 = v66;
                    } while (v57 != 0);
                }
                v67 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                if (v67 != 0) break;
                v51 = v52 + 1;
            }
            v68 = v45 + 4;
            v69 = *(uint32_u *)v68;
            if (__builtin_expect(!!(v69 != (uint32_t)v7 * 1392 / 100), 0)) {
                v70 = ctz32(v67);
                v71 = (v52 << 4) | v70;
                *(uint8_t *)(v53 + v70) = v44;
                *(uint32_u *)v68 = *(uint32_u *)v68 + 1;
                v47 = *(ptr_u *)v46;
                v72 = *(uint32_u *)v45 << 4;
                if (v71 != v72) {
                    v73 = v71;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v73 >> 4) * 400 + (v73 & 0xf)))) break;
                        v74 = v73 + 1;
                        if (v72 == v74) {
                            v73 = v72;
                            break;
                        }
                        v73 = v74;
                    }
                } else {
                    v73 = v71;
                }
                v63 = v73 & 0xf;
                v62 = v73 >> 4;
                v75 = v62 * 400 + (uint64_t)v47 + v63 * 24;
                v76 = (void *)(v75 + 16);
                *(uint32_u *)v76 = 0x1ffff;
                v77 = a2->f0x30_8;
                v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3));
                v79 = (uint32_t)(((uint64_t)a2 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
                *(uint32_u *)v76 = (((uint32_t)v77 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
                *(uint128_u *)(v75 + 24) = 0;
                break;
            }
            v49 = v69;
        }
        v80 = v49 << 1;
        v81 = mulhi_u64((uint64_t)(v80 < 17 ? 16 : v80) * 100 + 86, 0x2f149902f149903) - 1;
        v82 = (v81 >> 1) | v81;
        v83 = (v82 >> 2) | v82;
        v84 = (v83 >> 4) | v83;
        v85 = (v84 >> 8) | v84;
        v86 = ((v85 >> 16) | v85) + 1;
        v87 = (v86 >> 4) * 400;
        v88 = sub_144d9c140(16, v87);
        *(uint64_u *)v46 = v88;
        *(uint32_u *)v45 = (uint32_t)(v86 >> 4);
        v89 = 0;
        do {
            *(uint64_u *)(v88 + v89) = 0x8080808080808080;
            *(uint64_u *)((void *)(v88 + v89) + 8) = 0x8080808080808080;
            v89 = v89 + 400;
        } while (v87 != v89);
        if (!v48) {
            v90 = (uint64_t)(uint32_t)v7 * 400 + (uint64_t)v47;
            v91 = v47;
            do {
                v92 = v91 + 16;
                v93 = 0;
                do {
                    local_e0 = v93;
                    v94 = v91 + v93;
                    if (sub_overflow_s8(0, *(uint8_t *)v94)) goto continue_b34;
                    v95 = v92 + v93 * 24;
                    v96 = *(uint32_u *)v95;
                    v97 = ((v96 >> 16) ^ v96) * 0x85ebca6b;
                    v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                    v99 = (v98 >> 16) ^ v98;
                    v100 = *(uint32_u *)v45;
                    v101 = (uint8_t)v99 & 0x7f;
                    v102 = v95 + 8;
                    v104 = (v100 - 1) & (v99 >> 7);
                    v103 = v95 + 12;
                    v105 = v100;
                    do {
                        v106 = *(uint64_u *)v46 + (uint64_t)v104 * 400;
                        v107 = *(uint128_t *)v106;
                        v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                        if (v108 == 0) goto continue_b95;
                        v109 = ctz32(v108);
                        v110 = (void *)(v106 + v109 * 24);
                        *(uint8_t *)(v106 + v109) = v101;
                        *(uint32_u *)(v110 + 16) = *(uint32_u *)v95;
                        v111 = v110 + 24;
                        *(uint128_u *)v111 = 0;
                        v112 = *(uint32_u *)v103;
                        v113 = *(uint32_u *)v102;
                        if ((((v113 & 0xfffffff) == 0) & (v112 != 0)) != 1) {
                            *(uint32_u *)v111 = v113;
                            *(uint32_u *)(v110 + 28) = v112;
                            *(uint32_u *)v103 = 0;
                            v114 = v95 + 16;
                            *(uint64_u *)(v110 + 32) = *(uint64_u *)v114;
                            *(uint64_u *)v114 = 0;
                            v115 = v102;
                        } else {
                            if (v112 < 14) {
                                v116 = 1;
                            } else {
                                v117 = mulhi_u64((uint64_t)v112 * 100 + 86, 0x2f149902f149903) - 1;
                                v118 = (v117 >> 1) | v117;
                                v119 = (v118 >> 2) | v118;
                                v120 = (v119 >> 4) | v119;
                                v121 = (v120 >> 8) | v120;
                                v122 = (v121 >> 16) | v121;
                                v116 = (((v122 >> 32) | v122) + 1) >> 4;
                            }
                            v123 = v116;
                            v124 = (v123 << 4) + (v123 << 7);
                            v125 = sub_144d9c140(16, v124);
                            v126 = v110 + 32;
                            *(uint64_u *)v126 = v125;
                            if (v125 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v111 = v116;
                            v127 = 0;
                            do {
                                *(uint64_u *)(v125 + v127) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v125 + v127) + 8) = 0x8080808080808080;
                                v127 = v127 + 144;
                            } while (v124 != v127);
                            v128 = *(uint32_u *)v102;
                            if (v128 != 0) {
                                v129 = *(ptr_u *)(v95 + 16);
                                v130 = (uint64_t)v128 * 144 + (uint64_t)v129;
                                do {
                                    v131 = 0;
                                    do {
                                        v132 = v129 + v131;
                                        if (sub_overflow_s8(0, *(uint8_t *)v132)) goto continue_b52;
                                        v133 = (uint64_t)v129 + (v131 << 3) + 16;
                                        v134 = *(uint32_u *)v133;
                                        v136 = *(uint32_u *)v111 - 1;
                                        v135 = *(ptr_u *)v126;
                                        v137 = (v134 >> 7) & v136;
                                        for (;;) {
                                            v138 = v135 + v137 * 144;
                                            v139 = *(uint128_t *)v138;
                                            v140 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                                            if (v140 != 0) break;
                                            v137 = ((uint32_t)v137 + 1) & v136;
                                        }
                                        v141 = ctz32(v140);
                                        *(uint8_t *)(v138 + v141) = (uint8_t)v134 & 0x7f;
                                        *(uint64_u *)(v138 + (v141 << 3) + 16) = *(uint64_u *)v133;
                                        *(uint8_t *)v132 = 128;
                                    continue_b52:
                                        v131 = v131 + 1;
                                    } while (v131 != 16);
                                    v129 = v129 + 144;
                                } while ((uint64_t)v129 != v130);
                            }
                            *(uint32_u *)(v110 + 28) = *(uint32_u *)v103;
                            v115 = v103;
                        }
                        *(uint32_u *)v115 = 0;
                        *(uint8_t *)v94 = 128;
                        v142 = v95 + 16;
                        v143 = *(ptr_u *)v142;
                        v144 = *(uint32_u *)v102;
                        if (v144 != 0) {
                            v145 = ((uint64_t)v144 << 4) + ((uint64_t)v144 << 7);
                            v146 = 0;
                            do {
                                v147 = v143 + v146;
                                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                    *(uint8_t *)v147 = 128;
                                }
                                v148 = v147 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                    *(uint8_t *)v148 = 128;
                                }
                                v149 = v147 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                    *(uint8_t *)v149 = 128;
                                }
                                v150 = v147 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                    *(uint8_t *)v150 = 128;
                                }
                                v151 = v147 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                    *(uint8_t *)v151 = 128;
                                }
                                v152 = v147 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                    *(uint8_t *)v152 = 128;
                                }
                                v153 = v147 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                    *(uint8_t *)v153 = 128;
                                }
                                v154 = v147 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                    *(uint8_t *)v154 = 128;
                                }
                                v155 = v147 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                    *(uint8_t *)v155 = 128;
                                }
                                v156 = v147 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                    *(uint8_t *)v156 = 128;
                                }
                                v157 = v147 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                    *(uint8_t *)v157 = 128;
                                }
                                v158 = v147 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                    *(uint8_t *)v158 = 128;
                                }
                                v159 = v147 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                    *(uint8_t *)v159 = 128;
                                }
                                v160 = v147 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                    *(uint8_t *)v160 = 128;
                                }
                                v161 = v147 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                    *(uint8_t *)v161 = 128;
                                }
                                v162 = v147 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                    *(uint8_t *)v162 = 128;
                                }
                                v146 = v146 + 144;
                            } while (v145 != v146);
                            v143 = *(ptr_u *)v142;
                        }
                        *(uint32_u *)v103 = 0;
                        if (__builtin_expect(!!(v143 != NULL), 0)) {
                            sub_144d9c130(v143);
                        }
                        *(uint32_u *)v102 = 0;
                        *(uint64_u *)v142 = 0;
                        v105 = *(uint32_u *)v45;
                    continue_b95:
                        v104 = (v104 + 1) & (uint32_t)(v105 - 1);
                    } while ((uint16_t)v108 == 0);
                continue_b34:
                    v93 = v93 + 1;
                } while (v93 != 16);
                v91 = v91 + 400;
            } while ((uint64_t)v91 != v90);
        }
        if (__builtin_expect(!!(v47 != NULL), 1)) {
            sub_144d9c130(v47);
        }
        v7 = *(uint32_u *)v45;
    }
    return v47 + v62 * 400 + v63 * 24 + 24;
}
