#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb470.h"

uint64_t sub_140264ac0(struct s_140264ac0_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v8, v9, v13, v14, v15, v16, v19, v21, v22, v24, v34, v37, v41, v42, v44, v46,
        v47, v48, v51, v53, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v73, v74, v76,
        v77, v79, v80, v83, v84, v85, v86, v87, v88, v89, v90, v92, v94, v95, v97, v98, v101, v102, v103,
        v104, v105, v106, v107, v112, v114, v119, v121, v123;
    bool v3, v120, v125, v129;
    uint64_t v5, v6, v7, v27, v36, v39, v43, v54, v71, v110, v111, v113, v116, v118;
    uint8_t v10, v26, v31, v33, v35, v61, v91, v108, v109;
    uint128_t v11, v18, v50, v78, v82, v96, v100;
    void *v12, *v17, *v20, *v23, *v28, *v30, *v32, *v38, *v40, *v45, *v49, *v52, *v55, *v69, *v72, *v75,
        *v81, *v93, *v99, *v115, *v117;
    uint16_t v25, v29, v70;
    int64_t v122, v124, v126, v127, v128;
    uint16_t local_7a;
    uint64_t local_78;
    uint8_t local_70[24];

    local_7a = a4;
    *(ptr_u *)&local_70[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            v5 = a2 >> 32;
            local_78 = v5;
            v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            if (v4 == 0) {
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v12 = (void *)a1->f0x1860_64;
                v13 = local_78;
                v14 = v4 - 1;
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v15 = v9;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = v12 + (uint64_t)v16 * 208;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v11));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        for (;;) {
                            v22 = ctz32(v21);
                            v23 = v20 + (uint64_t)v22 * 12;
                            if (*(uint32_u *)(v23 + 4) == v13 && *(uint32_u *)v23 == (uint32_t)a2) {
                                v24 = (v16 << 4) | v22;
                                if (v24 == -1) goto break_b37;
                                v25 = local_7a;
                                v26 = *(uint8_t *)*(uint64_u *)&local_70[8];
                                v27 = (uint64_t)v12 + (uint64_t)(v24 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12;
                                v28 = (void *)(v27 + 26);
                                v29 = *(uint16_u *)v28;
                                v30 = (void *)(v27 + 25);
                                v31 = *(uint8_t *)v30;
                                v32 = (void *)(v27 + 24);
                                v33 = *(uint8_t *)v32;
                                *(uint8_t *)v32 = v26;
                                *(uint16_u *)v28 = v25;
                                *(uint8_t *)v30 = v31 & 0xfe;
                                if ((v31 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v34 = a1->f0x4_32;
                                v35 = v29 != 0 ? (uint32_t)(uint8_t)(((v26 != v33) << 3) | 4) : 6;
                                if (v34 == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v36 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
                                v37 = (uint32_t)1 << ((uint8_t)local_78 & 0x1f);
                                v38 = (void *)a1->f0x8_64;
                                v39 = 0;
                                do {
                                    v40 = v38 + v39;
                                    if (*(uint32_u *)v40 == (uint32_t)a2 && (v37 & *(uint8_t *)(v40 + 5)) != 0 && ((*(uint8_t *)(v40 + 4) >> 3) & v35) != 0) {
                                        sub_140437e10(a1, a2, 0);
                                        return sub_140465670((void *)a1 + 0x4070);
                                    }
                                    v39 = v39 + 24;
                                } while (v36 != v39);
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v41 = (v21 - 1) & v21;
                            if (v41 == 0) break;
                            v21 = v41;
                        }
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b37:
            v42 = local_78;
            v43 = v4;
            for (;;) {
                if ((uint32_t)v43 == 0) {
                    v44 = 0;
                } else {
                    v45 = (void *)a1->f0x1860_64;
                    v46 = v43 - 1;
                    v47 = v9;
                    for (;;) {
                        v48 = v47 & v46;
                        v49 = v45 + (uint64_t)v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v11));
                        if (v51 != 0) {
                            v52 = v49 + 16;
                            v53 = (uint16_t)v51;
                            for (;;) {
                                v54 = ctz32(v53);
                                *(uint64_u *)&local_70[16] = v54;
                                v55 = v52 + v54 * 12;
                                if (*(uint32_u *)(v55 + 4) == v42 && *(uint32_u *)v55 == (uint32_t)a2) {
                                    v56 = (uint32_t)v43 << 4;
                                    v57 = (uint32_t)*(uint64_u *)&local_70[16] | (v48 << 4);
                                    if (v57 == v56) {
                                        v58 = v56;
                                    } else {
                                        v59 = v57;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v59 >> 4) * 208 + (v59 & 0xf)))) {
                                                v58 = v59;
                                                goto L_b106;
                                            }
                                            v60 = v59 + 1;
                                            v59 = v60;
                                        } while (v56 != v59);
                                        v58 = v56;
                                    }
                                L_b106:
                                    v61 = 1;
                                    goto break_b58;
                                }
                                v62 = (v53 - 1) & v53;
                                if (v62 == 0) break;
                                v53 = v62;
                            }
                        }
                        v63 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v63 != 0) break;
                        v47 = v48 + 1;
                    }
                    v64 = a1->f0x1854_32;
                    if (v64 != (uint32_t)v43 * 1392 / 100) {
                        v65 = ctz32(v63);
                        *(uint8_t *)(v49 + v65) = v10;
                        a1->f0x1854_32 = a1->f0x1854_32 + 1;
                        v66 = (v48 << 4) | v65;
                        v45 = (void *)a1->f0x1860_64;
                        v67 = a1->f0x1850_32 << 4;
                        if (v66 == v67) {
                            v58 = v66;
                        } else {
                            v58 = v66;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v58 >> 4) * 208 + (v58 & 0xf)))) break;
                                v68 = v58 + 1;
                                if (v67 == v68) {
                                    v58 = v67;
                                    break;
                                }
                                v58 = v68;
                            }
                        }
                        v69 = *(ptr_u *)&local_70[8];
                        v70 = local_7a;
                        v71 = (uint64_t)(v58 >> 4) * 208 + (uint64_t)v45 + (uint64_t)(v58 & 0xf) * 12;
                        *(uint64_u *)(v71 + 16) = a2;
                        *(uint8_t *)(v71 + 24) = *(uint8_t *)v69;
                        *(uint16_u *)(v71 + 26) = v70;
                        v72 = (void *)(v71 + 25);
                        *(uint8_t *)v72 = *(uint8_t *)v72 & 0xc0;
                        v61 = 0;
                        break;
                    }
                    v44 = v64;
                }
                sub_1431bb470((void *)a1 + 6224, v44 << 1);
                v43 = a1->f0x1850_32;
            }
        break_b58:
            v73 = a1->f0x880_32;
            if (v73 == 0) {
                v74 = 0;
            } else {
                v75 = (void *)a1->f0x890_64;
                v76 = v73 - 1;
                v77 = v73 << 4;
                v78 = (uint8_t)a2 & 0x7f;
                v79 = (uint32_t)a2 >> 7;
                for (;;) {
                    v80 = v79 & v76;
                    v81 = v75 + (uint64_t)v80 * 144;
                    v82 = *(uint128_t *)v81;
                    v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v83 != 0) {
                        v84 = (uint16_t)v83;
                        do {
                            v85 = ctz32(v84);
                            if (*(uint32_u *)(v81 + ((uint64_t)v85 << 3) + 16) != (uint32_t)a2) goto continue_140264f36;
                            v86 = v85 | (v80 << 4);
                            if (((v86 == v77) | (v86 == -1)) != 0) {
                                v74 = v77;
                                goto break_b72;
                            }
                            v87 = v86;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v75 + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf)))) {
                                    v74 = v87;
                                    goto break_b72;
                                }
                                v88 = v87 + 1;
                                v87 = v88;
                            } while (v77 != v87);
                            v74 = v77;
                            goto break_b72;
                        continue_140264f36:
                            v89 = (v84 - 1) & v84;
                            v84 = v89;
                        } while (v84 != 0);
                    }
                    if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) {
                        v74 = v77;
                        break;
                    }
                    v79 = v80 + 1;
                }
            }
        break_b72:
            v90 = *(uint32_u *)&g_149aa4190;
            v91 = (uint64_t)(v74 >> 4) * 144 + ((uint64_t)(v74 & 0xf) << 3) != (uint64_t)(v73 << 4) * 9;
            if (v90 == 0) {
                v92 = 0;
            } else {
                v93 = *(ptr_u *)&g_149aa41a0;
                v94 = v90 - 1;
                v95 = v90 << 4;
                v96 = (uint8_t)a2 & 0x7f;
                v97 = (uint32_t)a2 >> 7;
                for (;;) {
                    v98 = v97 & v94;
                    v99 = v93 + (uint64_t)v98 * 144;
                    v100 = *(uint128_t *)v99;
                    v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v101 != 0) {
                        v102 = (uint16_t)v101;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint32_u *)(v99 + ((uint64_t)v103 << 3) + 16) != (uint32_t)a2) goto continue_140265021;
                            v104 = v103 | (v98 << 4);
                            if (((v104 == v95) | (v104 == -1)) != 0) {
                                v92 = v95;
                                goto break_b86;
                            }
                            v105 = v104;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v93 + (uint64_t)(v105 >> 4) * 144 + (v105 & 0xf)))) {
                                    v92 = v105;
                                    goto break_b86;
                                }
                                v106 = v105 + 1;
                                v105 = v106;
                            } while (v95 != v105);
                            v92 = v95;
                            goto break_b86;
                        continue_140265021:
                            v107 = (v102 - 1) & v102;
                            v102 = v107;
                        } while (v102 != 0);
                    }
                    if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) {
                        v92 = v95;
                        break;
                    }
                    v97 = v98 + 1;
                }
            }
        break_b86:
            v108 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3) != (uint64_t)(v90 << 4) * 9;
            v109 = v91 | v108;
            if ((v61 | v109) != 0) {
                if (v61 == 0) {
                    v110 = (uint64_t)v45 + (uint64_t)(v58 >> 4) * 208 + (uint64_t)(v58 & 0xf) * 12 + 25;
                    *(uint8_t *)v110 = (v108 << 2) | (v91 << 1) | (*(uint8_t *)v110 & 0xf9);
                }
            } else {
                v111 = (uint64_t)v45 + (uint64_t)(v58 >> 4) * 208 + (uint64_t)(v58 & 0xf) * 12 + 25;
                *(uint8_t *)v111 = *(uint8_t *)v111 & 0xf9;
            }
            if (v109 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v112 = a1->f0x4_32;
            if (v112 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v113 = ((uint64_t)v112 << 3) + ((uint64_t)v112 << 4);
            v114 = (uint32_t)1 << ((uint8_t)local_78 & 0x1f);
            v115 = (void *)a1->f0x8_64;
            v116 = 0;
            do {
                v117 = v115 + v116;
                if (*(uint32_u *)v117 != (uint32_t)a2) goto continue_b93;
                if ((v114 & *(uint8_t *)(v117 + 5)) != 0 && (*(uint8_t *)(v117 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b93:
                v116 = v116 + 24;
            } while (v113 != v116);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v118 = v1;
        v119 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v120 = v1 == v119;
        if (v1 != v119) {
            v1 = v120 ? v118 : (uint64_t)v119;
            continue;
        }
        v121 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v122 = a1->f0x4080_64;
        v123 = v121;
        while (v123 != 0) {
            if (v122 < 4294967296) {
                pause();
                v122 = a1->f0x4080_64;
            } else {
                v124 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v122, (uint64_t)(v122 + -4294967296));
                v125 = v122 == v124;
                v126 = v125 ? v122 : v124;
                if (v122 == v126) goto L_b16;
                v122 = v126;
            }
            v123 = v123 - 1;
        }
        v127 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_70 = v127;
            for (; v127 <= 4294967295; v127 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_70) != 0) goto L_b16;
            }
            v128 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v127, (uint64_t)(v127 + -4294967296));
            v129 = v127 == v128;
            v127 = v129 ? v127 : v128;
        } while (*(uint64_u *)local_70 != (uint64_t)v127);
    L_b16:
        v1 = v118;
    }
}
