#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401c6440.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/145085430.h"

void sub_1401c6440(uint32_t a1, void *a2, uint32_t a3, struct s_1401c6440_3 *a4)
{
    uint64_t v1, v3, v4, v6, v8, v10, v11, v13, v15, v18, v19, v20, v22, v28, v29, v35, v41, v42, v43,
        v45, v47, v50, v51, v52, v54, v60, v61, v67, v73, v74, v75, v77, v79, v82, v83, v84, v86, v92,
        v93, v99, v104, v105, v107, v109, v112, v113, v114, v116, v122, v123, v129;
    void *v2, *v5, *v16, *v21, *v30, *v39, *v48, *v53, *v62, *v71, *v80, *v85, *v94, *v102, *v110, *v115,
        *v124, *v133;
    uint32_t v7, v9, v17, v23, v24, v25, v26, v27, v31, v32, v33, v34, v36, v37, v38, v40, v49, v55, v56,
        v57, v58, v59, v63, v64, v65, v66, v68, v69, v70, v72, v81, v87, v88, v89, v90, v91, v95, v96,
        v97, v98, v100, v101, v103, v111, v117, v118, v119, v120, v121, v125, v126, v127, v128, v130,
        v131, v132, v134, v135;
    struct s_1401c6440_33 *v12, *v44, *v76, *v106;
    struct s_1401c6440_38 *v14;
    struct s_1401c6440_36 *v46;
    struct s_1401c6440_35 *v78;
    struct s_1401c6440_34 *v108;
    uint8_t local_90[80];

    *(uint32_u *)&local_90[28] = a3;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint64_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 40;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_90[8] = a4;
    *(ptr_u *)&local_90[72] = a2;
    *(uint32_u *)&local_90[52] = a1;
    *(uint64_u *)&local_90[32] = v3 + 4084;
    v4 = *(uint64_u *)(a2 + (uint64_t)(uint32_t)v1 * 40);
    for (;;) {
        v5 = a2 + (uint64_t)(uint32_t)v1 * 40;
        v6 = *(uint64_u *)(v5 + 16);
        *(uint64_u *)&local_90[16] = *(uint64_u *)(v5 + 8);
        v7 = (uint32_t)v6 & 7;
        if (v7 == 3) {
            *(ptr_u *)&local_90[64] = v5;
            v8 = (v6 >> 12) & 0x7ffffffffffff;
            v9 = *(uint32_u *)&local_90[28];
            *(uint64_u *)&local_90[56] = v8;
            if (v9 == 0) {
                if (v8 != 0) {
                    do {
                        *(uint64_u *)&local_90[40] = v4;
                        for (;;) {
                            if (((uint8_t)v8 & 1) == 0) goto continue_b184;
                            v10 = *(uint64_u *)&g_14abce178;
                            v11 = *(uint64_u *)v4;
                            if (((v10 + 0x1fffff >= v11) & (v10 <= v11)) != 1) goto continue_b184;
                            if (v10 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v11) {
                                v12 = (struct s_1401c6440_33 *)a4->f0x10_64;
                                if (v12->f0x18d0_64 > v11 || v12->f0x18d8_64 <= v11) goto continue_b184;
                                v13 = (uint64_t)v12 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                                v14 = *(ptr_u *)v13;
                                if (v14 != NULL) {
                                    v15 = v14->f0x0_64;
                                    if (v15 <= v11 && v14->f0x8_64 > v11) goto L_b182;
                                }
                                v16 = (void *)v12->f0x1838_64;
                                v17 = v12->f0x1834_32;
                                if (v17 == 0) {
                                    v18 = (uint64_t)v16;
                                } else {
                                    v19 = v17;
                                    v18 = (uint64_t)v16;
                                    do {
                                        v20 = v19 >> 1;
                                        v21 = (void *)(v18 + (v20 << 4));
                                        v22 = *(uint64_u *)v21;
                                        v19 = v22 > v11 ? v20 : ~v20 + v19;
                                        v18 = v22 <= v11 ? (uint64_t)v21 + 16 : v18;
                                    } while ((int64_t)v19 > 0);
                                }
                                for (;;) {
                                continue_b166:
                                    v23 = v12->f0x1820_32;
                                    if (v23 != 0) {
                                        v24 = *(uint32_u *)((v18 == ((uint64_t)v17 << 4) + (uint64_t)v16 ? ((uint64_t)(v17 - 1) << 4) + (uint64_t)v16 : v18 - 16) + 8);
                                        v25 = v23 - 1;
                                        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                        v28 = v12->f0x1828_64;
                                        v29 = ((v27 >> 16) ^ v27) & v25;
                                        v30 = (void *)(v28 + v29 * 104);
                                        v31 = *(uint32_u *)v30;
                                        if (v31 != v24) {
                                            v32 = v31;
                                            for (;;) {
                                                if (v32 == 0) {
                                                    if (v12->f0x1824_32 == v23 * 75 / 100) {
                                                        sub_141d83dd0((void *)v12 + 6176, v23 << 1);
                                                        goto continue_b166;
                                                    }
                                                    *(uint32_u *)v30 = v24;
                                                    v12->f0x1824_32 = v12->f0x1824_32 + 1;
                                                    a4 = *(ptr_u *)&local_90[8];
                                                    v28 = v12->f0x1828_64;
                                                    v33 = v12->f0x1820_32;
                                                    v34 = (uint32_t)(((uint64_t)v30 - v28) >> 3) * 0xc4ec4ec5;
                                                    if (v33 == v34) {
                                                        v35 = v34;
                                                    } else {
                                                        v35 = v34;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v28 + (uint64_t)(uint32_t)v35 * 104) != 0) break;
                                                            v36 = (uint32_t)v35 + 1;
                                                            if (v33 == v36) {
                                                                v35 = v33;
                                                                break;
                                                            }
                                                            v35 = v36;
                                                        }
                                                    }
                                                    *(v256_u *)(v28 + (uint64_t)(uint32_t)v35 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b179;
                                                }
                                                v29 = ((uint32_t)(((uint64_t)v30 - v28 + 104) >> 3) * 0xc4ec4ec5) & v25;
                                                v30 = (void *)(v28 + v29 * 104);
                                                v37 = *(uint32_u *)v30;
                                                if (v37 == v24) break;
                                                v32 = v37;
                                            }
                                        }
                                        a4 = *(ptr_u *)&local_90[8];
                                        if (v23 == (uint32_t)v29) {
                                            v35 = v23;
                                            break;
                                        }
                                        for (;;) {
                                            v35 = (uint32_t)v29;
                                            if (*(uint32_u *)(v28 + v35 * 104) != 0) break;
                                            v38 = (uint32_t)v29 + 1;
                                            if (v23 == v38) {
                                                v35 = v23;
                                                goto break_b179;
                                            }
                                            v29 = v38;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)v12 + 6176, v23 << 1);
                                }
                            break_b179:
                                v39 = (void *)(v28 + (uint64_t)(uint32_t)v35 * 104);
                                v14 = v39 + 8;
                                *(ptr_u *)v13 = v14;
                                v15 = v14->f0x0_64;
                                if (v15 > v11 || *(uint64_u *)(v39 + 16) <= v11) goto continue_b184;
                                v11 = *(uint64_u *)v4;
                            L_b182:
                                v40 = (v11 - v15) / v14->f0x18_64;
                                if ((*(uint32_u *)(v14->f0x50_64 + ((uint64_t)(v40 >> 5) << 2)) >> (v40 & 0x1f)) & 1) goto continue_b184;
                            } else if ((*(uint8_t *)v11 & 3) != 0) {
                                *(uint64_u *)local_90 = v11;
                                ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                                *(uint64_u *)v4 = *(uint64_u *)local_90;
                                goto continue_b184;
                            }
                            *(uint64_u *)v4 = 0;
                        continue_b184:
                            if (v8 > 1) {
                                v8 = v8 >> 1;
                                v4 = v4 + 8;
                            } else {
                                break;
                            }
                        }
                        v4 = *(uint64_u *)&local_90[40] + (*(uint32_u *)(*(uint64_u *)&local_90[64] + 16) & 0xff8);
                        v8 = *(uint64_u *)&local_90[56];
                    } while (v4 < *(uint64_u *)&local_90[16]);
                }
            } else if (v8 != 0) {
                do {
                    *(uint64_u *)&local_90[40] = v4;
                    for (;;) {
                        if (((uint8_t)v8 & 1) == 0) goto continue_b141;
                        v41 = *(uint64_u *)v4;
                        if (v41 == 0) goto continue_b141;
                        v42 = *(uint64_u *)&g_14abce178;
                        if (v42 <= v41) {
                            if ((*(uint64_u *)&g_14abce180 << 16) + v42 + *(uint64_u *)&g_14abce198 > v41) {
                                if ((*(uint8_t *)v41 & 3) == 0) {
                                    if (v42 + 0x1fffff >= v41) {
                                        *(uint64_u *)v4 = 0;
                                        goto continue_b141;
                                    }
                                    v43 = v41 - *(uint64_u *)&g_1498c41b0;
                                    if (v43 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v43 >> 21 << 2)) >> (((uint32_t)v43 >> 16) & 0x1f)) & 1)) {
                                        if ((uint8_t)sub_145085430(v41) == 0) {
                                            *(uint64_u *)v4 = 0;
                                            goto continue_b141;
                                        }
                                    } else if ((*(uint8_t *)(v41 - *(uint64_u *)(v41 - 8) + 8) & 1) == 0) {
                                        *(uint64_u *)v4 = 0;
                                        goto continue_b141;
                                    }
                                }
                                *(uint64_u *)local_90 = v41;
                                ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                                *(uint64_u *)v4 = *(uint64_u *)local_90;
                                goto continue_b141;
                            }
                        }
                        v44 = (struct s_1401c6440_33 *)a4->f0x10_64;
                        if (v44->f0x18d0_64 > v41 || v44->f0x18d8_64 <= v41) goto continue_b141;
                        v45 = (uint64_t)v44 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                        v46 = *(ptr_u *)v45;
                        if (v46 != NULL) {
                            v47 = v46->f0x0_64;
                            if (v47 <= v41 && v46->f0x8_64 > v41) goto L_b132;
                        }
                        v48 = (void *)v44->f0x1838_64;
                        v49 = v44->f0x1834_32;
                        if (v49 == 0) {
                            v50 = (uint64_t)v48;
                        } else {
                            v51 = v49;
                            v50 = (uint64_t)v48;
                            do {
                                v52 = v51 >> 1;
                                v53 = (void *)(v50 + (v52 << 4));
                                v54 = *(uint64_u *)v53;
                                v51 = v54 > v41 ? v52 : ~v52 + v51;
                                v50 = v54 <= v41 ? (uint64_t)v53 + 16 : v50;
                            } while ((int64_t)v51 > 0);
                        }
                        for (;;) {
                        continue_b115:
                            v55 = v44->f0x1820_32;
                            if (v55 != 0) {
                                v56 = *(uint32_u *)((v50 == ((uint64_t)v49 << 4) + (uint64_t)v48 ? ((uint64_t)(v49 - 1) << 4) + (uint64_t)v48 : v50 - 16) + 8);
                                v57 = v55 - 1;
                                v58 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                                v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                                v60 = v44->f0x1828_64;
                                v61 = ((v59 >> 16) ^ v59) & v57;
                                v62 = (void *)(v60 + v61 * 104);
                                v63 = *(uint32_u *)v62;
                                if (v63 != v56) {
                                    v64 = v63;
                                    for (;;) {
                                        if (v64 == 0) {
                                            if (v44->f0x1824_32 == v55 * 75 / 100) {
                                                sub_141d83dd0((void *)v44 + 6176, v55 << 1);
                                                goto continue_b115;
                                            }
                                            *(uint32_u *)v62 = v56;
                                            v44->f0x1824_32 = v44->f0x1824_32 + 1;
                                            a4 = *(ptr_u *)&local_90[8];
                                            v60 = v44->f0x1828_64;
                                            v65 = v44->f0x1820_32;
                                            v66 = (uint32_t)(((uint64_t)v62 - v60) >> 3) * 0xc4ec4ec5;
                                            if (v65 == v66) {
                                                v67 = v66;
                                            } else {
                                                v67 = v66;
                                                for (;;) {
                                                    if (*(uint32_u *)(v60 + (uint64_t)(uint32_t)v67 * 104) != 0) break;
                                                    v68 = (uint32_t)v67 + 1;
                                                    if (v65 == v68) {
                                                        v67 = v65;
                                                        break;
                                                    }
                                                    v67 = v68;
                                                }
                                            }
                                            *(v256_u *)(v60 + (uint64_t)(uint32_t)v67 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b129;
                                        }
                                        v61 = ((uint32_t)(((uint64_t)v62 - v60 + 104) >> 3) * 0xc4ec4ec5) & v57;
                                        v62 = (void *)(v60 + v61 * 104);
                                        v69 = *(uint32_u *)v62;
                                        if (v69 == v56) break;
                                        v64 = v69;
                                    }
                                }
                                if (v55 == (uint32_t)v61) {
                                    v67 = v55;
                                    a4 = *(ptr_u *)&local_90[8];
                                    break;
                                }
                                a4 = *(ptr_u *)&local_90[8];
                                for (;;) {
                                    v67 = (uint32_t)v61;
                                    if (*(uint32_u *)(v60 + v67 * 104) != 0) break;
                                    v70 = (uint32_t)v61 + 1;
                                    if (v55 == v70) {
                                        v67 = v55;
                                        goto break_b129;
                                    }
                                    v61 = v70;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)v44 + 6176, v55 << 1);
                        }
                    break_b129:
                        v71 = (void *)(v60 + (uint64_t)(uint32_t)v67 * 104);
                        v46 = v71 + 8;
                        *(ptr_u *)v45 = v46;
                        v47 = v46->f0x0_64;
                        if (v47 > v41 || *(uint64_u *)(v71 + 16) <= v41) goto continue_b141;
                        v41 = *(uint64_u *)v4;
                    L_b132:
                        v72 = (v41 - v47) / v46->f0x18_64;
                        if ((*(uint32_u *)(v46->f0x50_64 + ((uint64_t)(v72 >> 5) << 2)) >> (v72 & 0x1f)) & 1) goto continue_b141;
                        *(uint64_u *)v4 = 0;
                    continue_b141:
                        if (v8 > 1) {
                            v8 = v8 >> 1;
                            v4 = v4 + 8;
                        } else {
                            break;
                        }
                    }
                    v4 = *(uint64_u *)&local_90[40] + (*(uint32_u *)(*(uint64_u *)&local_90[64] + 16) & 0xff8);
                    v8 = *(uint64_u *)&local_90[56];
                } while (v4 < *(uint64_u *)&local_90[16]);
            }
        } else if (v7 == 2) {
            if (*(uint32_u *)&local_90[28] != 0) {
                for (; v4 != *(uint64_u *)&local_90[16]; v4 = v4 + 8) {
                    v73 = *(uint64_u *)v4;
                    if (v73 == 0) continue;
                    v74 = *(uint64_u *)&g_14abce178;
                    if (v74 <= v73) {
                        if ((*(uint64_u *)&g_14abce180 << 16) + v74 + *(uint64_u *)&g_14abce198 > v73) {
                            if ((*(uint8_t *)v73 & 3) == 0) {
                                if (v74 + 0x1fffff >= v73) {
                                    *(uint64_u *)v4 = 0;
                                    continue;
                                }
                                v75 = v73 - *(uint64_u *)&g_1498c41b0;
                                if (v75 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v75 >> 21 << 2)) >> (((uint32_t)v75 >> 16) & 0x1f)) & 1)) {
                                    if ((uint8_t)sub_145085430(v73) == 0) {
                                        *(uint64_u *)v4 = 0;
                                        continue;
                                    }
                                } else if ((*(uint8_t *)(v73 - *(uint64_u *)(v73 - 8) + 8) & 1) == 0) {
                                    *(uint64_u *)v4 = 0;
                                    continue;
                                }
                            }
                            *(uint64_u *)local_90 = v73;
                            ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                            *(uint64_u *)v4 = *(uint64_u *)local_90;
                            continue;
                        }
                    }
                    v76 = (struct s_1401c6440_33 *)a4->f0x10_64;
                    if (v76->f0x18d0_64 > v73 || v76->f0x18d8_64 <= v73) continue;
                    v77 = (uint64_t)v76 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                    v78 = *(ptr_u *)v77;
                    if (v78 != NULL) {
                        v79 = v78->f0x0_64;
                        if (v79 <= v73 && v78->f0x8_64 > v73) goto L_b92;
                    }
                    v80 = (void *)v76->f0x1838_64;
                    v81 = v76->f0x1834_32;
                    if (v81 == 0) {
                        v82 = (uint64_t)v80;
                    } else {
                        v83 = v81;
                        v82 = (uint64_t)v80;
                        do {
                            v84 = v83 >> 1;
                            v85 = (void *)(v82 + (v84 << 4));
                            v86 = *(uint64_u *)v85;
                            v83 = v86 > v73 ? v84 : ~v84 + v83;
                            v82 = v86 <= v73 ? (uint64_t)v85 + 16 : v82;
                        } while ((int64_t)v83 > 0);
                    }
                    for (;;) {
                    continue_b65:
                        v87 = v76->f0x1820_32;
                        if (v87 == 0) {
                            sub_141d83dd0((void *)v76 + 6176, v87 << 1);
                        } else {
                            v88 = *(uint32_u *)((v82 == ((uint64_t)v81 << 4) + (uint64_t)v80 ? ((uint64_t)(v81 - 1) << 4) + (uint64_t)v80 : v82 - 16) + 8);
                            v89 = v87 - 1;
                            v90 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                            v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                            v92 = v76->f0x1828_64;
                            v93 = ((v91 >> 16) ^ v91) & v89;
                            v94 = (void *)(v92 + v93 * 104);
                            v95 = *(uint32_u *)v94;
                            if (v95 != v88) {
                                v96 = v95;
                                for (;;) {
                                    if (v96 == 0) {
                                        if (v76->f0x1824_32 == v87 * 75 / 100) {
                                            sub_141d83dd0((void *)v76 + 6176, v87 << 1);
                                            goto continue_b65;
                                        }
                                        *(uint32_u *)v94 = v88;
                                        v76->f0x1824_32 = v76->f0x1824_32 + 1;
                                        v92 = v76->f0x1828_64;
                                        v97 = v76->f0x1820_32;
                                        v98 = (uint32_t)(((uint64_t)v94 - v92) >> 3) * 0xc4ec4ec5;
                                        if (v97 == v98) {
                                            v99 = v98;
                                        } else {
                                            v99 = v98;
                                            for (;;) {
                                                if (*(uint32_u *)(v92 + (uint64_t)(uint32_t)v99 * 104) != 0) break;
                                                v100 = (uint32_t)v99 + 1;
                                                if (v97 == v100) {
                                                    v99 = v97;
                                                    break;
                                                }
                                                v99 = v100;
                                            }
                                        }
                                        *(v256_u *)(v92 + (uint64_t)(uint32_t)v99 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b89;
                                    }
                                    v93 = ((uint32_t)(((uint64_t)v94 - v92 + 104) >> 3) * 0xc4ec4ec5) & v89;
                                    v94 = (void *)(v92 + v93 * 104);
                                    v101 = *(uint32_u *)v94;
                                    if (v101 == v88) break;
                                    v96 = v101;
                                }
                            }
                            for (;;) {
                                if (v87 == (uint32_t)v93) {
                                    v99 = v87;
                                    goto break_b89;
                                }
                                v99 = (uint32_t)v93;
                                if (*(uint32_u *)(v92 + v99 * 104) != 0) goto break_b89;
                                v93 = (uint32_t)v93 + 1;
                            }
                        }
                    }
                break_b89:
                    v102 = (void *)(v92 + (uint64_t)(uint32_t)v99 * 104);
                    v78 = v102 + 8;
                    *(ptr_u *)v77 = v78;
                    v79 = v78->f0x0_64;
                    if (v79 > v73 || *(uint64_u *)(v102 + 16) <= v73) continue;
                    v73 = *(uint64_u *)v4;
                L_b92:
                    v103 = (v73 - v79) / v78->f0x18_64;
                    if (!((*(uint32_u *)(v78->f0x50_64 + ((uint64_t)(v103 >> 5) << 2)) >> (v103 & 0x1f)) & 1)) {
                        *(uint64_u *)v4 = 0;
                    }
                }
            } else {
                for (; v4 != *(uint64_u *)&local_90[16]; v4 = v4 + 8) {
                    v104 = *(uint64_u *)&g_14abce178;
                    v105 = *(uint64_u *)v4;
                    if (((v104 + 0x1fffff >= v105) & (v104 <= v105)) != 1) continue;
                    if (v104 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v105) {
                        v106 = (struct s_1401c6440_33 *)a4->f0x10_64;
                        if (v106->f0x18d0_64 > v105 || v106->f0x18d8_64 <= v105) continue;
                        v107 = (uint64_t)v106 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                        v108 = *(ptr_u *)v107;
                        if (v108 != NULL) {
                            v109 = v108->f0x0_64;
                            if (v109 <= v105 && v108->f0x8_64 > v105) goto L_b42;
                        }
                        v110 = (void *)v106->f0x1838_64;
                        v111 = v106->f0x1834_32;
                        if (v111 == 0) {
                            v112 = (uint64_t)v110;
                        } else {
                            v113 = v111;
                            v112 = (uint64_t)v110;
                            do {
                                v114 = v113 >> 1;
                                v115 = (void *)(v112 + (v114 << 4));
                                v116 = *(uint64_u *)v115;
                                v113 = v116 > v105 ? v114 : ~v114 + v113;
                                v112 = v116 <= v105 ? (uint64_t)v115 + 16 : v112;
                            } while ((int64_t)v113 > 0);
                        }
                        for (;;) {
                        continue_b26:
                            v117 = v106->f0x1820_32;
                            if (v117 != 0) {
                                v118 = *(uint32_u *)((v112 == ((uint64_t)v111 << 4) + (uint64_t)v110 ? ((uint64_t)(v111 - 1) << 4) + (uint64_t)v110 : v112 - 16) + 8);
                                v119 = v117 - 1;
                                v120 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                                v121 = ((v120 >> 13) ^ v120) * 0xc2b2ae35;
                                v122 = v106->f0x1828_64;
                                v123 = ((v121 >> 16) ^ v121) & v119;
                                v124 = (void *)(v122 + v123 * 104);
                                v125 = *(uint32_u *)v124;
                                if (v125 != v118) {
                                    v126 = v125;
                                    for (;;) {
                                        if (v126 == 0) {
                                            if (v106->f0x1824_32 == v117 * 75 / 100) {
                                                sub_141d83dd0((void *)v106 + 6176, v117 << 1);
                                                goto continue_b26;
                                            }
                                            *(uint32_u *)v124 = v118;
                                            v106->f0x1824_32 = v106->f0x1824_32 + 1;
                                            a4 = *(ptr_u *)&local_90[8];
                                            v122 = v106->f0x1828_64;
                                            v127 = v106->f0x1820_32;
                                            v128 = (uint32_t)(((uint64_t)v124 - v122) >> 3) * 0xc4ec4ec5;
                                            if (v127 == v128) {
                                                v129 = v128;
                                            } else {
                                                v129 = v128;
                                                for (;;) {
                                                    if (*(uint32_u *)(v122 + (uint64_t)(uint32_t)v129 * 104) != 0) break;
                                                    v130 = (uint32_t)v129 + 1;
                                                    if (v127 == v130) {
                                                        v129 = v127;
                                                        break;
                                                    }
                                                    v129 = v130;
                                                }
                                            }
                                            *(v256_u *)(v122 + (uint64_t)(uint32_t)v129 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b39;
                                        }
                                        v123 = ((uint32_t)(((uint64_t)v124 - v122 + 104) >> 3) * 0xc4ec4ec5) & v119;
                                        v124 = (void *)(v122 + v123 * 104);
                                        v131 = *(uint32_u *)v124;
                                        if (v131 == v118) break;
                                        v126 = v131;
                                    }
                                }
                                a4 = *(ptr_u *)&local_90[8];
                                if (v117 == (uint32_t)v123) {
                                    v129 = v117;
                                    break;
                                }
                                for (;;) {
                                    v129 = (uint32_t)v123;
                                    if (*(uint32_u *)(v122 + v129 * 104) != 0) break;
                                    v132 = (uint32_t)v123 + 1;
                                    if (v117 == v132) {
                                        v129 = v117;
                                        goto break_b39;
                                    }
                                    v123 = v132;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)v106 + 6176, v117 << 1);
                        }
                    break_b39:
                        v133 = (void *)(v122 + (uint64_t)(uint32_t)v129 * 104);
                        v108 = v133 + 8;
                        *(ptr_u *)v107 = v108;
                        v109 = v108->f0x0_64;
                        if (v109 > v105 || *(uint64_u *)(v133 + 16) <= v105) continue;
                        v105 = *(uint64_u *)v4;
                    L_b42:
                        v134 = (v105 - v109) / v108->f0x18_64;
                        if ((*(uint32_u *)(v108->f0x50_64 + ((uint64_t)(v134 >> 5) << 2)) >> (v134 & 0x1f)) & 1) continue;
                    } else if ((*(uint8_t *)v105 & 3) != 0) {
                        *(uint64_u *)local_90 = v105;
                        ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                        *(uint64_u *)v4 = *(uint64_u *)local_90;
                        continue;
                    }
                    *(uint64_u *)v4 = 0;
                }
            }
        }
        a2 = *(ptr_u *)&local_90[72];
        v135 = *(uint32_u *)&local_90[52];
        v1 = (uint32_t)v1 + 1;
        for (;;) {
            if ((uint32_t)v1 >= v135) {
                if ((uint32_t)v1 == v135) {
                    return;
                }
            } else {
                v4 = *(uint64_u *)(a2 + (uint64_t)(uint32_t)v1 * 40);
                if (v4 != 0) break;
            }
            v1 = (uint32_t)v1 + 1;
        }
    }
}
