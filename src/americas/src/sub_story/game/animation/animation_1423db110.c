#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423db110.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423db110(uint64_t a1, struct s_1423db110_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22, v27, v28, v30, v31, v36,
        v37, v38, v39, v42, v52, v53, v57, v58, v75, v80, v81, v83, v84, v85, v86, v87, v90, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v108, v125, v126, v130, v135,
        v137;
    void *v2, *v9, *v12, *v21, *v23, *v24, *v29, *v34, *v45, *v46, *v47, *v48, *v49, *v51, *v54, *v60,
        *v61, *v62, *v64, *v65, *v67, *v69, *v72, *v73, *v76, *v78, *v82, *v88, *v91, *v103, *v119, *v120,
        *v122, *v123, *v124, *v128, *v132, *v133, *v134, *v136, *v138, *v139, *v141;
    uint128_t v6, v10, v35, v56, v89, v129;
    uint64_t v19, v20, v25, v26, v32, v33, v41, v43, v44, v50, v55, v59, v63, v66, v68, v70, v71, v74,
        v77, v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v121, v127, v131, v140;
    struct s_1423db110_32 *v40;
    uint8_t v79;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(uint32_u *)&g_14aad3fc0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = (uint32_t)a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_1423db1a1;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_1423db1a1:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v19 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v19 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v20 = v19 + 16;
        sub_1423caff0(a1);
        v21 = v2 + v20;
        v22 = *(uint32_u *)(v21 + 12);
        if (v22 == a2->f0x8_32) {
            if (v22 == 0) {
                return;
            }
            v23 = *(ptr_u *)(v21 + 16);
            v24 = (void *)a2->f0x0_64;
            v25 = 0;
            for (;;) {
                v26 = v25 << 3;
                if (*(uint64_u *)(v23 + v26) != *(uint64_u *)(v24 + v26)) break;
                v25 = v25 + 1;
                if (v22 == v25) {
                    return;
                }
            }
        }
        local_98 = a1;
        local_a0 = (uint64_t)a2;
        while (v3 != v4) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                v3 = v4;
                goto L_b27;
            }
            v27 = v4 + 1;
            v4 = v27;
        }
    L_b27:
        v28 = v3 >> 4;
        v29 = *(ptr_u *)&g_14aad3fc8;
        v30 = v28;
        v31 = v3 & 0xf;
        for (;;) {
            v32 = v28;
            v33 = v32 * 400;
            v34 = v29 + v33;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v37 = v36 == 0 ? 16 : ctz32(v36);
            if (v28 != v30) {
                if (v37 == 0) break;
                v38 = *(uint32_u *)&g_14aad3fc0;
                v39 = v38 - 1;
                v40 = v34 + 16;
                v41 = 0;
                while ((v42 = (v40->f0x0_32 >> 7) & v39, v30 - v42 + (v30 < v42 ? v38 : 0) > (v28 < v42 ? v38 : 0) + (v28 - v42))) {
                    v41 = v41 + 1;
                    if (v37 == v41) {
                        v43 = v37;
                        goto L_b55;
                    }
                    v40 = (void *)v40 + 24;
                }
                v44 = v31;
                v45 = v29 + (uint64_t)v30 * 400;
                *(uint8_t *)(v45 + v44) = *(uint8_t *)(v34 + v41);
                v46 = v45 + v44 * 24;
                v47 = v46 + 16;
                *(uint64_u *)v47 = v40->f0x0_64;
                if (v40 != v47) {
                    v48 = v46 + 28;
                    *(uint32_u *)v48 = 0;
                    v49 = v46 + 32;
                    v50 = *(uint64_u *)v49;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    *(uint64_u *)v49 = 0;
                    v51 = v46 + 24;
                    *(uint32_u *)v51 = 0;
                    v52 = v40->f0xc_32;
                    v53 = v40->f0x8_32;
                    if (((v53 != 0) | (v52 == 0)) != 1) {
                        v54 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
                        *(ptr_u *)v49 = v54;
                        if (v54 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v51 = v52;
                        memcpy(v54, v40->f0x10_64, (uint64_t)v40->f0xc_32 << 3);
                        v55 = *(uint64_u *)v49;
                        *(uint64_u *)v51 = v40->f0x8_64;
                        v40->f0x8_64 = 0;
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                    } else {
                        *(uint32_u *)v51 = v53;
                        *(uint32_u *)v48 = v52;
                        v40->f0xc_32 = 0;
                    }
                    *(uint64_u *)v49 = 0;
                    *(uint64_u *)v49 = v40->f0x10_64;
                    v40->f0x10_64 = 0;
                    v40->f0x8_32 = 0;
                }
                v29 = *(ptr_u *)&g_14aad3fc8;
                v34 = v29 + v33;
                v56 = *(uint128_t *)v34;
                v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                v43 = v57 == 0 ? 16 : ctz32(v57);
            } else {
                v43 = v37;
                v41 = v31;
            }
            v58 = v43 - 1;
            if (v58 != (uint32_t)v41) {
                v59 = (uint32_t)v41;
                *(uint8_t *)(v34 + v59) = *(uint8_t *)(v34 + v58);
                v60 = v34 + (uint64_t)v58 * 24;
                v61 = v34 + v59 * 24;
                *(uint64_u *)(v61 + 16) = *(uint64_u *)(v60 + 16);
                *(uint32_u *)(v61 + 28) = 0;
                v62 = v61 + 32;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint64_u *)v62 = 0;
                v64 = v61 + 24;
                *(uint32_u *)v64 = 0;
                v65 = v60 + 24;
                v66 = *(uint64_u *)v65;
                if ((((uint32_t)v66 != 0) | ((uint32_t)(v66 >> 32) == 0)) != 1) {
                    *(uint64_u *)v62 = 0;
                    *(uint32_u *)v64 = 0;
                    v67 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v66 >> 32) << 3);
                    *(ptr_u *)v62 = v67;
                    if (v67 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v64 = (uint32_t)(v66 >> 32);
                    memcpy(v67, *(uint64_u *)(v60 + 32), (uint64_t)*(uint32_u *)(v60 + 28) << 3);
                    v68 = *(uint64_u *)v62;
                    *(uint64_u *)v64 = *(uint64_u *)v65;
                    *(uint64_u *)v65 = 0;
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                } else {
                    *(uint64_u *)v64 = v66;
                    *(uint64_u *)v65 = 0;
                }
                *(uint64_u *)v62 = 0;
                v69 = v60 + 32;
                *(uint64_u *)v62 = *(uint64_u *)v69;
                *(uint64_u *)v69 = 0;
                *(uint32_u *)v65 = 0;
                v29 = *(ptr_u *)&g_14aad3fc8;
                v30 = v32;
                v31 = v58;
            } else {
                v30 = v32;
                v31 = v41;
            }
        L_b55:
            if ((uint32_t)v43 != 16) break;
            v28 = (v28 + 1) & (*(uint32_u *)&g_14aad3fc0 - 1);
        }
        v70 = (uint64_t)v30 * 400 + (uint64_t)v29;
        v71 = v31;
        *(uint8_t *)(v71 + v70) = 128;
        v72 = (void *)(v70 + v71 * 24);
        *(uint32_u *)(v72 + 28) = 0;
        v73 = v72 + 32;
        v74 = *(uint64_u *)v73;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
        *(uint32_u *)(v72 + 24) = 0;
        *(uint64_u *)v73 = 0;
        *(uint32_u *)&g_14aad3fc4 = *(uint32_u *)&g_14aad3fc4 - 1;
    }
    v75 = a2->f0x8_32;
    if (v75 == 0) {
        return;
    }
    v76 = (void *)a2->f0x0_64;
    v77 = (uint64_t)v75 << 3;
    v78 = (void *)sub_144d9c140(8, v77);
    memcpy(v78, v76, v77);
    v79 = (uint8_t)a1 & 0x7f;
    v80 = (uint32_t)a1 >> 7;
    for (;;) {
        v81 = *(uint32_u *)&g_14aad3fc0;
        v82 = *(ptr_u *)&g_14aad3fc8;
        if (v81 == 0) {
            v83 = 0;
            v84 = 0;
        } else {
            v85 = v81 - 1;
            v86 = v80;
            for (;;) {
                v87 = v86 & v85;
                v88 = v82 + (uint64_t)v87 * 400;
                v89 = *(uint128_t *)v88;
                v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v90 != 0) {
                    v91 = v88 + 16;
                    v92 = (uint16_t)v90;
                    do {
                        v93 = ctz32(v92);
                        if (*(uint64_u *)(v91 + (uint64_t)v93 * 24) != a1) goto continue_1423db6a7;
                        v94 = v81 << 4;
                        v95 = v93 | (v87 << 4);
                        v96 = v95;
                        while (v94 != v96) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v82 + (uint64_t)(v96 >> 4) * 400 + (v96 & 0xf)))) break;
                            v97 = v96 + 1;
                            v96 = v97;
                        }
                        if (v78 == NULL) {
                            return;
                        }
                        sub_144d9c130(v78); return;
                    continue_1423db6a7:
                        v98 = (v92 - 1) & v92;
                        v92 = v98;
                    } while (v92 != 0);
                }
                v99 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                if (v99 != 0) break;
                v86 = v87 + 1;
            }
            v100 = *(uint32_u *)&g_14aad3fc4;
            if (v100 != v81 * 1392 / 100) {
                v101 = ctz32(v99);
                v102 = (v87 << 4) | v101;
                *(uint8_t *)(v88 + v101) = v79;
                *(uint32_u *)&g_14aad3fc4 = *(uint32_u *)&g_14aad3fc4 + 1;
                v103 = *(ptr_u *)&g_14aad3fc8;
                v104 = *(uint32_u *)&g_14aad3fc0 << 4;
                if (v102 == v104) {
                    v105 = v102;
                } else {
                    v105 = v102;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v103 + (uint64_t)(v105 >> 4) * 400 + (v105 & 0xf)))) break;
                        v106 = v105 + 1;
                        if (v104 == v106) {
                            v105 = v104;
                            break;
                        }
                        v105 = v106;
                    }
                }
                v107 = (uint64_t)v103 + (uint64_t)(v105 >> 4) * 400 + (uint64_t)(v105 & 0xf) * 24;
                *(uint64_u *)(v107 + 16) = a1;
                *(uint32_u *)(v107 + 24) = v75;
                *(uint32_u *)(v107 + 28) = v75;
                *(ptr_u *)(v107 + 32) = v78;
                return;
            }
            v83 = v100;
            v84 = v81;
        }
        v108 = v83 << 1;
        local_a0 = (uint64_t)v82;
        v109 = mulhi_u64((uint64_t)(v108 < 17 ? 16 : v108) * 100 + 86, 0x2f149902f149903) - 1;
        v110 = (v109 >> 1) | v109;
        v111 = (v110 >> 2) | v110;
        v112 = (v111 >> 4) | v111;
        v113 = (v112 >> 8) | v112;
        v114 = ((v113 >> 16) | v113) + 1;
        v115 = (v114 >> 4) * 400;
        v116 = sub_144d9c140(16, v115);
        *(uint64_u *)&g_14aad3fc8 = v116;
        *(uint32_u *)&g_14aad3fc0 = (uint32_t)(v114 >> 4);
        v117 = 0;
        do {
            *(uint64_u *)(v116 + v117) = 0x8080808080808080;
            *(uint64_u *)((void *)(v116 + v117) + 8) = 0x8080808080808080;
            v117 = v117 + 400;
        } while (v115 != v117);
        if (v84 != 0) {
            v118 = (uint64_t)v84 * 400 + (uint64_t)v82;
            v119 = v82;
            do {
                v120 = v119 + 16;
                v121 = 0;
                do {
                    v122 = v119 + v121;
                    if (sub_overflow_s8(0, *(uint8_t *)v122)) goto continue_b88;
                    v123 = *(ptr_u *)&g_14aad3fc8;
                    v124 = v120 + v121 * 24;
                    v125 = *(uint64_u *)v124;
                    v126 = *(uint32_u *)&g_14aad3fc0 - 1;
                    v127 = (v125 >> 7) & v126;
                    for (;;) {
                        v128 = v123 + v127 * 400;
                        v129 = *(uint128_t *)v128;
                        v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                        if (v130 != 0) break;
                        v127 = ((uint32_t)v127 + 1) & v126;
                    }
                    v131 = ctz32(v130);
                    *(uint8_t *)(v128 + v131) = (uint8_t)v125 & 0x7f;
                    v132 = v128 + v131 * 24;
                    *(uint64_u *)(v132 + 16) = *(uint64_u *)v124;
                    v133 = v132 + 24;
                    *(uint128_u *)v133 = 0;
                    v134 = v124 + 12;
                    v135 = *(uint32_u *)v134;
                    v136 = v124 + 8;
                    v137 = *(uint32_u *)v136;
                    if (((v137 != 0) | (v135 == 0)) != 1) {
                        v138 = (void *)sub_144d9c140(8, (uint64_t)v135 << 3);
                        v139 = v132 + 32;
                        *(ptr_u *)v139 = v138;
                        if (v138 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v133 = v135;
                        memcpy(v138, *(uint64_u *)(v124 + 16), (uint64_t)*(uint32_u *)v134 << 3);
                        v140 = *(uint64_u *)v139;
                        *(uint64_u *)v133 = *(uint64_u *)v136;
                        *(uint64_u *)v136 = 0;
                        if (v140 != 0) {
                            sub_144d9c130(v140);
                        }
                    } else {
                        *(uint32_u *)v133 = v137;
                        *(uint32_u *)(v132 + 28) = v135;
                        *(uint32_u *)v134 = 0;
                    }
                    v141 = v132 + 32;
                    *(uint64_u *)v141 = 0;
                    *(uint64_u *)v141 = *(uint64_u *)(v124 + 16);
                    *(uint8_t *)v122 = 128;
                    *(uint128_u *)v136 = 0;
                continue_b88:
                    v121 = v121 + 1;
                } while (v121 != 16);
                v119 = v119 + 400;
            } while ((uint64_t)v119 != v118);
        }
        if (v82 != NULL) {
            sub_144d9c130(v82);
        }
    }
}
