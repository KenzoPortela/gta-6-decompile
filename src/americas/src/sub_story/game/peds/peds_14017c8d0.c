#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb470.h"

uint64_t sub_14017c8d0(struct s_14017c8d0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v6, v10, v12, v13, v16, v18, v19, v21, v31, v34, v38, v41, v42, v45, v47, v48,
        v51, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73, v74, v76, v77, v79,
        v80, v83, v84, v85, v86, v87, v88, v89, v90, v92, v94, v95, v97, v98, v101, v102, v103, v104,
        v105, v106, v107, v112, v114, v119, v121, v123;
    bool v3, v120, v125, v129;
    uint64_t v5, v7, v8, v24, v35, v36, v39, v40, v44, v53, v54, v71, v110, v111, v115, v116, v118;
    void *v9, *v14, *v17, *v20, *v25, *v27, *v29, *v33, *v37, *v46, *v49, *v52, *v55, *v69, *v72, *v75,
        *v81, *v93, *v99, *v113, *v117;
    uint128_t v11, v15, v50, v78, v82, v96, v100;
    uint16_t v22, v26, v70;
    uint8_t v23, v28, v30, v32, v43, v91, v108, v109;
    int64_t v122, v124, v126, v127, v128;
    uint8_t local_74[4];
    uint8_t local_70[24];

    *(uint16_u *)local_74 = a4;
    *(uint64_u *)&local_70[8] = a3;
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
            if (v4 != 0) {
                v6 = v4 - 1;
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = (void *)a1->f0x1860_64;
                v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = v9 + (uint64_t)v13 * 208;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = v17 + (uint64_t)v19 * 12;
                            if (*(uint32_u *)(v20 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v20 == (uint32_t)a2) {
                                v21 = (v13 << 4) | v19;
                                if (v21 == -1) goto break_b36;
                                v22 = *(uint16_u *)local_74;
                                v23 = *(uint8_t *)*(uint64_u *)&local_70[8];
                                v24 = (uint64_t)v9 + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v19 & 0xf) * 12;
                                v25 = (void *)(v24 + 26);
                                v26 = *(uint16_u *)v25;
                                v27 = (void *)(v24 + 25);
                                v28 = *(uint8_t *)v27;
                                v29 = (void *)(v24 + 24);
                                v30 = *(uint8_t *)v29;
                                *(uint8_t *)v29 = v23;
                                *(uint16_u *)v25 = v22;
                                *(uint8_t *)v27 = v28 & 0xfe;
                                if ((v28 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v31 = a1->f0x4_32;
                                v32 = v26 != 0 ? (uint32_t)(uint8_t)(((v30 != v23) << 3) | 4) : 6;
                                if (v31 == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v33 = (void *)a1->f0x8_64;
                                v34 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                                v35 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
                                v36 = 0;
                                do {
                                    v37 = v33 + v36;
                                    if (*(uint32_u *)v37 == (uint32_t)a2 && (v34 & *(uint8_t *)(v37 + 5)) != 0 && ((*(uint8_t *)(v37 + 4) >> 3) & v32) != 0) {
                                        sub_140437e10(a1, a2, 0);
                                        return sub_140465670((void *)a1 + 0x4070);
                                    }
                                    v36 = v36 + 24;
                                } while (v35 != v36);
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v38 = (v18 - 1) & v18;
                            if (v38 == 0) break;
                            v18 = v38;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b36:
            v39 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v40 = ((v39 >> 47) ^ (v5 ^ v39)) * 0x9ddfea08eb382d69;
            v41 = ((v40 >> 47) ^ v40) * 0xeb382d69;
            v42 = v41 >> 7;
            v43 = (uint8_t)v41 & 0x7f;
            v44 = v4;
            for (;;) {
                if ((uint32_t)v44 == 0) {
                    v45 = 0;
                } else {
                    v46 = (void *)a1->f0x1860_64;
                    v47 = v44 - 1;
                    v48 = v42 & v47;
                    for (;;) {
                        v49 = v46 + (uint64_t)v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = v49 + 16;
                            v53 = (uint16_t)v51;
                            for (;;) {
                                v54 = ctz32((uint32_t)v53);
                                *(uint64_u *)&local_70[16] = v54;
                                v55 = v52 + v54 * 12;
                                if (*(uint32_u *)(v55 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v55 == (uint32_t)a2) {
                                    v56 = (uint32_t)v44 << 4;
                                    v57 = (uint32_t)*(uint64_u *)&local_70[16] | (v48 << 4);
                                    if (v57 == v56) {
                                        v58 = v56;
                                    } else {
                                        v59 = v57;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v59 >> 4) * 208 + (v59 & 0xf)))) {
                                                v58 = v59;
                                                goto L_b106;
                                            }
                                            v60 = v59 + 1;
                                            v59 = v60;
                                        } while (v56 != v59);
                                        v58 = v56;
                                    }
                                L_b106:
                                    v61 = (v53 & 0xffffffffffffff00) | 1;
                                    goto break_b57;
                                }
                                v62 = ((uint32_t)v53 - 1) & (uint32_t)v53;
                                if (v62 == 0) break;
                                v53 = v62;
                            }
                        }
                        v63 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v63 != 0) break;
                        v48 = (v48 + 1) & v47;
                    }
                    v64 = a1->f0x1854_32;
                    if (v64 != (uint32_t)v44 * 1392 / 100) {
                        v65 = ctz32(v63);
                        *(uint8_t *)(v49 + v65) = v43;
                        a1->f0x1854_32 = a1->f0x1854_32 + 1;
                        v66 = (v48 << 4) | v65;
                        v46 = (void *)a1->f0x1860_64;
                        v67 = a1->f0x1850_32 << 4;
                        if (v66 == v67) {
                            v58 = v66;
                        } else {
                            v58 = v66;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v58 >> 4) * 208 + (v58 & 0xf)))) break;
                                v68 = v58 + 1;
                                if (v67 == v68) {
                                    v58 = v67;
                                    break;
                                }
                                v58 = v68;
                            }
                        }
                        v69 = *(ptr_u *)&local_70[8];
                        v70 = *(uint16_u *)local_74;
                        v71 = (uint64_t)(v58 >> 4) * 208 + (uint64_t)v46 + (uint64_t)(v58 & 0xf) * 12;
                        *(uint64_u *)(v71 + 16) = a2;
                        *(uint8_t *)(v71 + 24) = *(uint8_t *)v69;
                        *(uint16_u *)(v71 + 26) = v70;
                        v72 = (void *)(v71 + 25);
                        *(uint8_t *)v72 = *(uint8_t *)v72 & 0xc0;
                        v61 = 0;
                        break;
                    }
                    v45 = v64;
                }
                sub_1431bb470((void *)a1 + 6224, v45 << 1);
                v44 = a1->f0x1850_32;
            }
        break_b57:
            v73 = a1->f0x880_32;
            *(uint32_u *)local_74 = v61;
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
                            if (*(uint32_u *)(v81 + ((uint64_t)v85 << 3) + 16) != (uint32_t)a2) goto continue_14017cd83;
                            v86 = v85 | (v80 << 4);
                            if (((v86 == v77) | (v86 == -1)) != 0) {
                                v74 = v77;
                                goto break_b71;
                            }
                            v87 = v86;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v75 + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf)))) {
                                    v74 = v87;
                                    goto break_b71;
                                }
                                v88 = v87 + 1;
                                v87 = v88;
                            } while (v77 != v87);
                            v74 = v77;
                            goto break_b71;
                        continue_14017cd83:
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
            break_b71:
                v61 = *(uint32_u *)local_74;
            }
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
                            if (*(uint32_u *)(v99 + ((uint64_t)v103 << 3) + 16) != (uint32_t)a2) goto continue_14017ce73;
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
                        continue_14017ce73:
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
            break_b86:
                v61 = *(uint32_u *)local_74;
            }
            v108 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3) != (uint64_t)(v90 << 4) * 9;
            v109 = v91 | v108;
            if (((uint8_t)v61 | v109) == 0) {
                v110 = (uint64_t)v46 + (uint64_t)(v58 >> 4) * 208 + (uint64_t)(v58 & 0xf) * 12 + 25;
                *(uint8_t *)v110 = *(uint8_t *)v110 & 0xf9;
                return sub_140465670((void *)a1 + 0x4070);
            }
            if ((uint8_t)v61 == 0) {
                v111 = (uint64_t)v46 + (uint64_t)(v58 >> 4) * 208 + (uint64_t)(v58 & 0xf) * 12 + 25;
                *(uint8_t *)v111 = (v108 << 2) | ((*(uint8_t *)v111 & 0xf9) | (v91 << 1));
            }
            if (v109 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v112 = a1->f0x4_32;
            if (v112 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v113 = (void *)a1->f0x8_64;
            v114 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v115 = ((uint64_t)v112 << 3) + ((uint64_t)v112 << 4);
            v116 = 0;
            do {
                v117 = v113 + v116;
                if (*(uint32_u *)v117 != (uint32_t)a2) goto continue_b103;
                if ((v114 & *(uint8_t *)(v117 + 5)) != 0 && (*(uint8_t *)(v117 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b103:
                v116 = v116 + 24;
            } while (v115 != v116);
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
