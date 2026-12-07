#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145573b60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145573b60(struct s_145573b60_0 *a1)
{
    void *v1, *v5, *v6, *v12, *v17, *v20, *v46, *v47, *v49, *v50, *v51, *v55, *v60, *v61, *v67, *v72,
        *v75, *v101, *v102, *v104, *v105, *v106, *v110, *v115, *v116, *v117, *v122, *v127, *v130, *v156,
        *v157, *v159, *v160, *v161, *v165;
    uint64_t v2, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v103, v109, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v158, v164;
    struct s_145573b60_32 *v3;
    uint16_t v4, v59, v114;
    struct s_145573b60_33 *v7;
    uint32_t v8, v10, v11, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v52, v53, v57, v58, v63, v65, v66, v69, v70, v71, v74, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v107, v108, v112, v113, v118, v120, v121,
        v124, v125, v126, v129, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v162, v163, v167, v168;
    uint8_t v9, v64, v119;
    bool v13, v68, v123;
    uint128_t v18, v56, v73, v111, v128, v166;
    struct s_145573b60_34 *v62;

    v1 = (void *)a1 + 1296;
    v2 = 1;
    do {
        v3 = *(ptr_u *)(v1 + v2 * 144 + 16);
        if (v3 == NULL) goto continue_b131;
        v4 = v3->f0x8_16;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (void *)v3->f0x0_64;
            v6 = v5 + ((uint64_t)v4 << 3);
            do {
                v7 = *(ptr_u *)v5;
                v8 = v7->f0x8_32;
                if (v8 == 0) goto continue_b32;
                v9 = (uint8_t)v8 & 0x7f;
                v10 = v8 >> 7;
                for (;;) {
                    v11 = a1->f0x640_32;
                    v12 = (void *)a1->f0x648_64;
                    v13 = v11 == 0;
                    if (__builtin_expect(!!(v13), 0)) {
                        v14 = 0;
                    } else {
                        v15 = v11 - 1;
                        v16 = v15 & v10;
                        for (;;) {
                            v17 = v12 + (uint64_t)v16 * 272;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = v17 + 16;
                                v21 = (uint16_t)v19;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(v20 + (v22 << 4)) != v8) goto continue_145573c73;
                                    v23 = v11 << 4;
                                    v24 = v22 | (v16 << 4);
                                    if (__builtin_expect(!!(v24 != v23), 1)) {
                                        v25 = v24;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                                                v26 = v25;
                                                goto L_b30;
                                            }
                                            v27 = v25 + 1;
                                            v25 = v27;
                                        } while (v23 != v25);
                                        v26 = v23;
                                    } else {
                                        v26 = v23;
                                    }
                                L_b30:
                                    goto break_b31;
                                continue_145573c73:
                                    v28 = (v21 - 1) & v21;
                                    v21 = v28;
                                } while (v21 != 0);
                            }
                            v29 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v29 != 0) break;
                            v16 = (v16 + 1) & v15;
                        }
                        v30 = a1->f0x644_32;
                        if (v30 != v11 * 1392 / 100) {
                            v31 = ctz32(v29);
                            v32 = (v16 << 4) | v31;
                            *(uint8_t *)(v17 + v31) = v9;
                            a1->f0x644_32 = a1->f0x644_32 + 1;
                            v12 = (void *)a1->f0x648_64;
                            v33 = a1->f0x640_32 << 4;
                            if (__builtin_expect(!!(v32 != v33), 0)) {
                                v26 = v32;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                                    v34 = v26 + 1;
                                    if (v33 == v34) {
                                        v26 = v33;
                                        break;
                                    }
                                    v26 = v34;
                                }
                            } else {
                                v26 = v32;
                            }
                            *(uint32_u *)(v12 + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 16) = v8;
                            break;
                        }
                        v14 = v30;
                    }
                    v35 = v14 << 1;
                    v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
                    v37 = (v36 >> 1) | v36;
                    v38 = (v37 >> 2) | v37;
                    v39 = (v38 >> 4) | v38;
                    v40 = (v39 >> 8) | v39;
                    v41 = ((v40 >> 16) | v40) + 1;
                    v42 = (v41 >> 4) * 272;
                    v43 = sub_144d9c140(16, v42);
                    a1->f0x648_64 = v43;
                    a1->f0x640_32 = (uint32_t)(v41 >> 4);
                    v44 = 0;
                    do {
                        *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
                        v44 = v44 + 272;
                    } while (v42 != v44);
                    if (__builtin_expect(!!(!v13), 1)) {
                        v45 = (uint64_t)v11 * 272 + (uint64_t)v12;
                        v46 = v12;
                        do {
                            v47 = v46 + 16;
                            v48 = 0;
                            do {
                                v49 = v46 + v48;
                                if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b24;
                                v50 = (void *)a1->f0x648_64;
                                v51 = v47 + (v48 << 4);
                                v52 = *(uint32_u *)v51;
                                v53 = a1->f0x640_32 - 1;
                                v54 = (v52 >> 7) & v53;
                                for (;;) {
                                    v55 = v50 + v54 * 272;
                                    v56 = *(uint128_t *)v55;
                                    v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                    if (v57 != 0) break;
                                    v54 = ((uint32_t)v54 + 1) & v53;
                                }
                                v58 = ctz32(v57);
                                *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                                *(uint128_u *)(v55 + (v58 << 4) + 16) = *(uint128_u *)v51;
                                *(uint8_t *)v49 = 128;
                            continue_b24:
                                v48 = v48 + 1;
                            } while (v48 != 16);
                            v46 = v46 + 272;
                        } while ((uint64_t)v46 != v45);
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(v12);
                    }
                }
            break_b31:
                *(ptr_u *)(v12 + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24) = v7;
            continue_b32:
                v5 = v5 + 8;
            } while (v5 != v6);
        }
        v59 = v3->f0x28_16;
        if (v59 != 0) {
            v60 = (void *)v3->f0x20_64;
            v61 = v60 + ((uint64_t)v59 << 3);
            do {
                v62 = *(ptr_u *)v60;
                v63 = v62->f0x8_32;
                if (v63 == 0) goto continue_b75;
                v64 = (uint8_t)v63 & 0x7f;
                v65 = v63 >> 7;
                for (;;) {
                    v66 = a1->f0x650_32;
                    v67 = (void *)a1->f0x658_64;
                    v68 = v66 == 0;
                    if (v68) {
                        v69 = 0;
                    } else {
                        v70 = v66 - 1;
                        v71 = v70 & v65;
                        for (;;) {
                            v72 = v67 + (uint64_t)v71 * 272;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v74 != 0) {
                                v75 = v72 + 16;
                                v76 = (uint16_t)v74;
                                do {
                                    v77 = ctz32(v76);
                                    if (*(uint32_u *)(v75 + (v77 << 4)) != v63) goto continue_145573fc4;
                                    v78 = v66 << 4;
                                    v79 = v77 | (v71 << 4);
                                    if (__builtin_expect(!!(v79 != v78), 1)) {
                                        v80 = v79;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) {
                                                v81 = v80;
                                                goto L_b73;
                                            }
                                            v82 = v80 + 1;
                                            v80 = v82;
                                        } while (v78 != v80);
                                        v81 = v78;
                                    } else {
                                        v81 = v78;
                                    }
                                L_b73:
                                    goto break_b74;
                                continue_145573fc4:
                                    v83 = (v76 - 1) & v76;
                                    v76 = v83;
                                } while (v76 != 0);
                            }
                            v84 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                            if (v84 != 0) break;
                            v71 = (v71 + 1) & v70;
                        }
                        v85 = a1->f0x654_32;
                        if (v85 != v66 * 1392 / 100) {
                            v86 = ctz32(v84);
                            v87 = (v71 << 4) | v86;
                            *(uint8_t *)(v72 + v86) = v64;
                            a1->f0x654_32 = a1->f0x654_32 + 1;
                            v67 = (void *)a1->f0x658_64;
                            v88 = a1->f0x650_32 << 4;
                            if (v87 != v88) {
                                v81 = v87;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) break;
                                    v89 = v81 + 1;
                                    if (v88 == v89) {
                                        v81 = v88;
                                        break;
                                    }
                                    v81 = v89;
                                }
                            } else {
                                v81 = v87;
                            }
                            *(uint32_u *)(v67 + (uint64_t)(v81 >> 4) * 272 + ((v81 & 0xf) << 4) + 16) = v63;
                            break;
                        }
                        v69 = v85;
                    }
                    v90 = v69 << 1;
                    v91 = mulhi_u64((uint64_t)(v90 < 17 ? 16 : v90) * 100 + 86, 0x2f149902f149903) - 1;
                    v92 = (v91 >> 1) | v91;
                    v93 = (v92 >> 2) | v92;
                    v94 = (v93 >> 4) | v93;
                    v95 = (v94 >> 8) | v94;
                    v96 = ((v95 >> 16) | v95) + 1;
                    v97 = (v96 >> 4) * 272;
                    v98 = sub_144d9c140(16, v97);
                    a1->f0x658_64 = v98;
                    a1->f0x650_32 = (uint32_t)(v96 >> 4);
                    v99 = 0;
                    do {
                        *(uint64_u *)(v98 + v99) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v98 + v99) + 8) = 0x8080808080808080;
                        v99 = v99 + 272;
                    } while (v97 != v99);
                    if (!v68) {
                        v100 = (uint64_t)v66 * 272 + (uint64_t)v67;
                        v101 = v67;
                        do {
                            v102 = v101 + 16;
                            v103 = 0;
                            do {
                                v104 = v101 + v103;
                                if (sub_overflow_s8(0, *(uint8_t *)v104)) goto continue_b67;
                                v105 = (void *)a1->f0x658_64;
                                v106 = v102 + (v103 << 4);
                                v107 = *(uint32_u *)v106;
                                v108 = a1->f0x650_32 - 1;
                                v109 = (v107 >> 7) & v108;
                                for (;;) {
                                    v110 = v105 + v109 * 272;
                                    v111 = *(uint128_t *)v110;
                                    v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                                    if (v112 != 0) break;
                                    v109 = ((uint32_t)v109 + 1) & v108;
                                }
                                v113 = ctz32(v112);
                                *(uint8_t *)(v110 + v113) = (uint8_t)v107 & 0x7f;
                                *(uint128_u *)(v110 + (v113 << 4) + 16) = *(uint128_u *)v106;
                                *(uint8_t *)v104 = 128;
                            continue_b67:
                                v103 = v103 + 1;
                            } while (v103 != 16);
                            v101 = v101 + 272;
                        } while ((uint64_t)v101 != v100);
                    }
                    if (v67 != NULL) {
                        sub_144d9c130(v67);
                    }
                }
            break_b74:
                *(ptr_u *)(v67 + (uint64_t)(v81 >> 4) * 272 + ((v81 & 0xf) << 4) + 24) = v62;
            continue_b75:
                v60 = v60 + 8;
            } while (v60 != v61);
        }
        v114 = v3->f0x18_16;
        if (v114 == 0) goto continue_b131;
        v115 = (void *)v3->f0x10_64;
        v116 = v115 + ((uint64_t)v114 << 3);
        do {
            v117 = *(ptr_u *)v115;
            v118 = *(uint32_u *)v117;
            if (v118 == 0) goto continue_b118;
            v119 = (uint8_t)v118 & 0x7f;
            v120 = v118 >> 7;
            for (;;) {
                v121 = a1->f0x660_32;
                v122 = (void *)a1->f0x668_64;
                v123 = v121 == 0;
                if (v123) {
                    v124 = 0;
                } else {
                    v125 = v121 - 1;
                    v126 = v125 & v120;
                    for (;;) {
                        v127 = v122 + (uint64_t)v126 * 272;
                        v128 = *(uint128_t *)v127;
                        v129 = movemask8x16(v_eq8x16(v128, v_shuffle8x16((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v129 != 0) {
                            v130 = v127 + 16;
                            v131 = (uint16_t)v129;
                            do {
                                v132 = ctz32(v131);
                                if (*(uint32_u *)(v130 + (v132 << 4)) != v118) goto continue_145574304;
                                v133 = v121 << 4;
                                v134 = v132 | (v126 << 4);
                                if (__builtin_expect(!!(v134 != v133), 1)) {
                                    v135 = v134;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v122 + (uint64_t)(v135 >> 4) * 272 + (v135 & 0xf)))) {
                                            v136 = v135;
                                            goto L_b116;
                                        }
                                        v137 = v135 + 1;
                                        v135 = v137;
                                    } while (v133 != v135);
                                    v136 = v133;
                                } else {
                                    v136 = v133;
                                }
                            L_b116:
                                goto break_b117;
                            continue_145574304:
                                v138 = (v131 - 1) & v131;
                                v131 = v138;
                            } while (v131 != 0);
                        }
                        v139 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                        if (v139 != 0) break;
                        v126 = (v126 + 1) & v125;
                    }
                    v140 = a1->f0x664_32;
                    if (v140 != v121 * 1392 / 100) {
                        v141 = ctz32(v139);
                        v142 = (v126 << 4) | v141;
                        *(uint8_t *)(v127 + v141) = v119;
                        a1->f0x664_32 = a1->f0x664_32 + 1;
                        v122 = (void *)a1->f0x668_64;
                        v143 = a1->f0x660_32 << 4;
                        if (v142 != v143) {
                            v136 = v142;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v122 + (uint64_t)(v136 >> 4) * 272 + (v136 & 0xf)))) break;
                                v144 = v136 + 1;
                                if (v143 == v144) {
                                    v136 = v143;
                                    break;
                                }
                                v136 = v144;
                            }
                        } else {
                            v136 = v142;
                        }
                        *(uint32_u *)(v122 + (uint64_t)(v136 >> 4) * 272 + ((v136 & 0xf) << 4) + 16) = v118;
                        break;
                    }
                    v124 = v140;
                }
                v145 = v124 << 1;
                v146 = mulhi_u64((uint64_t)(v145 < 17 ? 16 : v145) * 100 + 86, 0x2f149902f149903) - 1;
                v147 = (v146 >> 1) | v146;
                v148 = (v147 >> 2) | v147;
                v149 = (v148 >> 4) | v148;
                v150 = (v149 >> 8) | v149;
                v151 = ((v150 >> 16) | v150) + 1;
                v152 = (v151 >> 4) * 272;
                v153 = sub_144d9c140(16, v152);
                a1->f0x668_64 = v153;
                a1->f0x660_32 = (uint32_t)(v151 >> 4);
                v154 = 0;
                do {
                    *(uint64_u *)(v153 + v154) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v153 + v154) + 8) = 0x8080808080808080;
                    v154 = v154 + 272;
                } while (v152 != v154);
                if (!v123) {
                    v155 = (uint64_t)v121 * 272 + (uint64_t)v122;
                    v156 = v122;
                    do {
                        v157 = v156 + 16;
                        v158 = 0;
                        do {
                            v159 = v156 + v158;
                            if (sub_overflow_s8(0, *(uint8_t *)v159)) goto continue_b110;
                            v160 = (void *)a1->f0x668_64;
                            v161 = v157 + (v158 << 4);
                            v162 = *(uint32_u *)v161;
                            v163 = a1->f0x660_32 - 1;
                            v164 = (v162 >> 7) & v163;
                            for (;;) {
                                v165 = v160 + v164 * 272;
                                v166 = *(uint128_t *)v165;
                                v167 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                                if (v167 != 0) break;
                                v164 = ((uint32_t)v164 + 1) & v163;
                            }
                            v168 = ctz32(v167);
                            *(uint8_t *)(v165 + v168) = (uint8_t)v162 & 0x7f;
                            *(uint128_u *)(v165 + (v168 << 4) + 16) = *(uint128_u *)v161;
                            *(uint8_t *)v159 = 128;
                        continue_b110:
                            v158 = v158 + 1;
                        } while (v158 != 16);
                        v156 = v156 + 272;
                    } while ((uint64_t)v156 != v155);
                }
                if (v122 != NULL) {
                    sub_144d9c130(v122);
                }
            }
        break_b117:
            *(ptr_u *)(v122 + (uint64_t)(v136 >> 4) * 272 + ((v136 & 0xf) << 4) + 24) = v117;
        continue_b118:
            v115 = v115 + 8;
        } while (v115 != v116);
    continue_b131:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}
