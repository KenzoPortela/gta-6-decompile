#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c6440.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/network/network_145085430.h"

void sub_1401c6440(uint32_t a1, void *a2, uint32_t a3, struct s_1401c6440_3 *a4)
{
    uint64_t v1, v3, v4, v6, v8, v10, v11, v13, v15, v18, v19, v20, v22, v23, v29, v30, v36, v42, v43,
        v44, v46, v48, v51, v52, v53, v55, v56, v62, v63, v69, v75, v76, v77, v79, v81, v84, v85, v86,
        v88, v89, v95, v96, v102, v107, v108, v110, v112, v115, v116, v117, v119, v120, v126, v127, v133;
    void *v2, *v5, *v16, *v21, *v31, *v40, *v49, *v54, *v64, *v73, *v82, *v87, *v97, *v105, *v113, *v118,
        *v128, *v137;
    uint32_t v7, v9, v17, v24, v25, v26, v27, v28, v32, v33, v34, v35, v37, v38, v39, v41, v50, v57, v58,
        v59, v60, v61, v65, v66, v67, v68, v70, v71, v72, v74, v83, v90, v91, v92, v93, v94, v98, v99,
        v100, v101, v103, v104, v106, v114, v121, v122, v123, v124, v125, v129, v130, v131, v132, v134,
        v135, v136, v138, v139;
    struct s_1401c6440_33 *v12, *v45, *v78, *v109;
    struct s_1401c6440_38 *v14;
    struct s_1401c6440_36 *v47;
    struct s_1401c6440_35 *v80;
    struct s_1401c6440_34 *v111;
    bool v140;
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
                                v23 = v18 == ((uint64_t)v17 << 4) + (uint64_t)v16 ? ((uint64_t)(v17 - 1) << 4) + (uint64_t)v16 : v18 - 16;
                                for (;;) {
                                continue_b166:
                                    v24 = v12->f0x1820_32;
                                    if (v24 != 0) {
                                        v25 = *(uint32_u *)(v23 + 8);
                                        v26 = v24 - 1;
                                        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                                        v29 = v12->f0x1828_64;
                                        v30 = ((v28 >> 16) ^ v28) & v26;
                                        v31 = (void *)(v29 + v30 * 104);
                                        v32 = *(uint32_u *)v31;
                                        if (v32 != v25) {
                                            v33 = v32;
                                            for (;;) {
                                                if (v33 == 0) {
                                                    if (v12->f0x1824_32 == v24 * 75 / 100) {
                                                        sub_141d83dd0((void *)v12 + 6176, v24 << 1);
                                                        goto continue_b166;
                                                    }
                                                    *(uint32_u *)v31 = v25;
                                                    v12->f0x1824_32 = v12->f0x1824_32 + 1;
                                                    a4 = *(ptr_u *)&local_90[8];
                                                    v29 = v12->f0x1828_64;
                                                    v34 = v12->f0x1820_32;
                                                    v35 = (uint32_t)(((uint64_t)v31 - v29) >> 3) * 0xc4ec4ec5;
                                                    if (v34 == v35) {
                                                        v36 = v35;
                                                    } else {
                                                        v36 = v35;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v29 + (uint64_t)(uint32_t)v36 * 104) != 0) break;
                                                            v37 = (uint32_t)v36 + 1;
                                                            if (v34 == v37) {
                                                                v36 = v34;
                                                                break;
                                                            }
                                                            v36 = v37;
                                                        }
                                                    }
                                                    *(v256_u *)(v29 + (uint64_t)(uint32_t)v36 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b179;
                                                }
                                                v30 = ((uint32_t)(((uint64_t)v31 - v29 + 104) >> 3) * 0xc4ec4ec5) & v26;
                                                v31 = (void *)(v29 + v30 * 104);
                                                v38 = *(uint32_u *)v31;
                                                if (v38 == v25) break;
                                                v33 = v38;
                                            }
                                        }
                                        a4 = *(ptr_u *)&local_90[8];
                                        if (v24 == (uint32_t)v30) {
                                            v36 = v24;
                                            break;
                                        }
                                        for (;;) {
                                            v36 = (uint32_t)v30;
                                            if (*(uint32_u *)(v29 + v36 * 104) != 0) break;
                                            v39 = (uint32_t)v30 + 1;
                                            if (v24 == v39) {
                                                v36 = v24;
                                                goto break_b179;
                                            }
                                            v30 = v39;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)v12 + 6176, v24 << 1);
                                }
                            break_b179:
                                v40 = (void *)(v29 + (uint64_t)(uint32_t)v36 * 104);
                                v14 = v40 + 8;
                                *(ptr_u *)v13 = v14;
                                v15 = v14->f0x0_64;
                                if (v15 > v11 || *(uint64_u *)(v40 + 16) <= v11) goto continue_b184;
                                v11 = *(uint64_u *)v4;
                            L_b182:
                                v41 = (v11 - v15) / v14->f0x18_64;
                                if ((*(uint32_u *)(v14->f0x50_64 + ((uint64_t)(v41 >> 5) << 2)) >> (v41 & 0x1f)) & 1) goto continue_b184;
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
                        v42 = *(uint64_u *)v4;
                        if (v42 == 0) goto continue_b141;
                        v43 = *(uint64_u *)&g_14abce178;
                        if (v43 <= v42) {
                            if ((*(uint64_u *)&g_14abce180 << 16) + v43 + *(uint64_u *)&g_14abce198 > v42) {
                                if ((*(uint8_t *)v42 & 3) == 0) {
                                    if (v43 + 0x1fffff >= v42) {
                                        *(uint64_u *)v4 = 0;
                                        goto continue_b141;
                                    }
                                    v44 = v42 - *(uint64_u *)&g_1498c41b0;
                                    if (v44 <= 0xffffff) {
                                        if ((*(uint32_u *)(g_1498c41b8 + (v44 >> 21 << 2)) >> (((uint32_t)v44 >> 16) & 0x1f)) & 1) {
                                            if ((*(uint8_t *)(v42 - *(uint64_u *)(v42 - 8) + 8) & 1) != 0) goto L_1401c6b43;
                                            *(uint64_u *)v4 = 0;
                                            goto continue_b141;
                                        }
                                    }
                                    if ((uint8_t)sub_145085430(v42) == 0) {
                                        *(uint64_u *)v4 = 0;
                                        goto continue_b141;
                                    }
                                }
                            L_1401c6b43:
                                *(uint64_u *)local_90 = v42;
                                ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                                *(uint64_u *)v4 = *(uint64_u *)local_90;
                                goto continue_b141;
                            }
                        }
                        v45 = (struct s_1401c6440_33 *)a4->f0x10_64;
                        if (v45->f0x18d0_64 > v42 || v45->f0x18d8_64 <= v42) goto continue_b141;
                        v46 = (uint64_t)v45 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                        v47 = *(ptr_u *)v46;
                        if (v47 != NULL) {
                            v48 = v47->f0x0_64;
                            if (v48 <= v42 && v47->f0x8_64 > v42) goto L_b132;
                        }
                        v49 = (void *)v45->f0x1838_64;
                        v50 = v45->f0x1834_32;
                        if (v50 == 0) {
                            v51 = (uint64_t)v49;
                        } else {
                            v52 = v50;
                            v51 = (uint64_t)v49;
                            do {
                                v53 = v52 >> 1;
                                v54 = (void *)(v51 + (v53 << 4));
                                v55 = *(uint64_u *)v54;
                                v52 = v55 > v42 ? v53 : ~v53 + v52;
                                v51 = v55 <= v42 ? (uint64_t)v54 + 16 : v51;
                            } while ((int64_t)v52 > 0);
                        }
                        v56 = v51 == ((uint64_t)v50 << 4) + (uint64_t)v49 ? ((uint64_t)(v50 - 1) << 4) + (uint64_t)v49 : v51 - 16;
                        for (;;) {
                        continue_b115:
                            v57 = v45->f0x1820_32;
                            if (v57 != 0) {
                                v58 = *(uint32_u *)(v56 + 8);
                                v59 = v57 - 1;
                                v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                                v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                v62 = v45->f0x1828_64;
                                v63 = ((v61 >> 16) ^ v61) & v59;
                                v64 = (void *)(v62 + v63 * 104);
                                v65 = *(uint32_u *)v64;
                                if (v65 != v58) {
                                    v66 = v65;
                                    for (;;) {
                                        if (v66 == 0) {
                                            if (v45->f0x1824_32 == v57 * 75 / 100) {
                                                sub_141d83dd0((void *)v45 + 6176, v57 << 1);
                                                goto continue_b115;
                                            }
                                            *(uint32_u *)v64 = v58;
                                            v45->f0x1824_32 = v45->f0x1824_32 + 1;
                                            a4 = *(ptr_u *)&local_90[8];
                                            v62 = v45->f0x1828_64;
                                            v67 = v45->f0x1820_32;
                                            v68 = (uint32_t)(((uint64_t)v64 - v62) >> 3) * 0xc4ec4ec5;
                                            if (v67 == v68) {
                                                v69 = v68;
                                            } else {
                                                v69 = v68;
                                                for (;;) {
                                                    if (*(uint32_u *)(v62 + (uint64_t)(uint32_t)v69 * 104) != 0) break;
                                                    v70 = (uint32_t)v69 + 1;
                                                    if (v67 == v70) {
                                                        v69 = v67;
                                                        break;
                                                    }
                                                    v69 = v70;
                                                }
                                            }
                                            *(v256_u *)(v62 + (uint64_t)(uint32_t)v69 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b129;
                                        }
                                        v63 = ((uint32_t)(((uint64_t)v64 - v62 + 104) >> 3) * 0xc4ec4ec5) & v59;
                                        v64 = (void *)(v62 + v63 * 104);
                                        v71 = *(uint32_u *)v64;
                                        if (v71 == v58) break;
                                        v66 = v71;
                                    }
                                }
                                if (v57 == (uint32_t)v63) {
                                    v69 = v57;
                                    a4 = *(ptr_u *)&local_90[8];
                                    break;
                                }
                                a4 = *(ptr_u *)&local_90[8];
                                for (;;) {
                                    v69 = (uint32_t)v63;
                                    if (*(uint32_u *)(v62 + v69 * 104) != 0) break;
                                    v72 = (uint32_t)v63 + 1;
                                    if (v57 == v72) {
                                        v69 = v57;
                                        goto break_b129;
                                    }
                                    v63 = v72;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)v45 + 6176, v57 << 1);
                        }
                    break_b129:
                        v73 = (void *)(v62 + (uint64_t)(uint32_t)v69 * 104);
                        v47 = v73 + 8;
                        *(ptr_u *)v46 = v47;
                        v48 = v47->f0x0_64;
                        if (v48 > v42 || *(uint64_u *)(v73 + 16) <= v42) goto continue_b141;
                        v42 = *(uint64_u *)v4;
                    L_b132:
                        v74 = (v42 - v48) / v47->f0x18_64;
                        if ((*(uint32_u *)(v47->f0x50_64 + ((uint64_t)(v74 >> 5) << 2)) >> (v74 & 0x1f)) & 1) goto continue_b141;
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
                    v75 = *(uint64_u *)v4;
                    if (v75 == 0) continue;
                    v76 = *(uint64_u *)&g_14abce178;
                    if (v76 <= v75) {
                        if ((*(uint64_u *)&g_14abce180 << 16) + v76 + *(uint64_u *)&g_14abce198 > v75) {
                            if ((*(uint8_t *)v75 & 3) == 0) {
                                if (v76 + 0x1fffff >= v75) {
                                    *(uint64_u *)v4 = 0;
                                    continue;
                                }
                                v77 = v75 - *(uint64_u *)&g_1498c41b0;
                                if (v77 <= 0xffffff) {
                                    if ((*(uint32_u *)(g_1498c41b8 + (v77 >> 21 << 2)) >> (((uint32_t)v77 >> 16) & 0x1f)) & 1) {
                                        if ((*(uint8_t *)(v75 - *(uint64_u *)(v75 - 8) + 8) & 1) != 0) goto L_1401c6803;
                                        *(uint64_u *)v4 = 0;
                                        continue;
                                    }
                                }
                                if ((uint8_t)sub_145085430(v75) == 0) {
                                    *(uint64_u *)v4 = 0;
                                    continue;
                                }
                            }
                        L_1401c6803:
                            *(uint64_u *)local_90 = v75;
                            ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                            *(uint64_u *)v4 = *(uint64_u *)local_90;
                            continue;
                        }
                    }
                    v78 = (struct s_1401c6440_33 *)a4->f0x10_64;
                    if (v78->f0x18d0_64 > v75 || v78->f0x18d8_64 <= v75) continue;
                    v79 = (uint64_t)v78 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                    v80 = *(ptr_u *)v79;
                    if (v80 != NULL) {
                        v81 = v80->f0x0_64;
                        if (v81 <= v75 && v80->f0x8_64 > v75) goto L_b92;
                    }
                    v82 = (void *)v78->f0x1838_64;
                    v83 = v78->f0x1834_32;
                    if (v83 == 0) {
                        v84 = (uint64_t)v82;
                    } else {
                        v85 = v83;
                        v84 = (uint64_t)v82;
                        do {
                            v86 = v85 >> 1;
                            v87 = (void *)(v84 + (v86 << 4));
                            v88 = *(uint64_u *)v87;
                            v85 = v88 > v75 ? v86 : ~v86 + v85;
                            v84 = v88 <= v75 ? (uint64_t)v87 + 16 : v84;
                        } while ((int64_t)v85 > 0);
                    }
                    v89 = v84 == ((uint64_t)v83 << 4) + (uint64_t)v82 ? ((uint64_t)(v83 - 1) << 4) + (uint64_t)v82 : v84 - 16;
                    for (;;) {
                    continue_b65:
                        v90 = v78->f0x1820_32;
                        if (v90 == 0) {
                            sub_141d83dd0((void *)v78 + 6176, v90 << 1);
                        } else {
                            v91 = *(uint32_u *)(v89 + 8);
                            v92 = v90 - 1;
                            v93 = ((v91 >> 16) ^ v91) * 0x85ebca6b;
                            v94 = ((v93 >> 13) ^ v93) * 0xc2b2ae35;
                            v95 = v78->f0x1828_64;
                            v96 = ((v94 >> 16) ^ v94) & v92;
                            v97 = (void *)(v95 + v96 * 104);
                            v98 = *(uint32_u *)v97;
                            if (v98 != v91) {
                                v99 = v98;
                                for (;;) {
                                    if (v99 == 0) {
                                        if (v78->f0x1824_32 == v90 * 75 / 100) {
                                            sub_141d83dd0((void *)v78 + 6176, v90 << 1);
                                            goto continue_b65;
                                        }
                                        *(uint32_u *)v97 = v91;
                                        v78->f0x1824_32 = v78->f0x1824_32 + 1;
                                        v95 = v78->f0x1828_64;
                                        v100 = v78->f0x1820_32;
                                        v101 = (uint32_t)(((uint64_t)v97 - v95) >> 3) * 0xc4ec4ec5;
                                        if (v100 == v101) {
                                            v102 = v101;
                                        } else {
                                            v102 = v101;
                                            for (;;) {
                                                if (*(uint32_u *)(v95 + (uint64_t)(uint32_t)v102 * 104) != 0) break;
                                                v103 = (uint32_t)v102 + 1;
                                                if (v100 == v103) {
                                                    v102 = v100;
                                                    break;
                                                }
                                                v102 = v103;
                                            }
                                        }
                                        *(v256_u *)(v95 + (uint64_t)(uint32_t)v102 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b89;
                                    }
                                    v96 = ((uint32_t)(((uint64_t)v97 - v95 + 104) >> 3) * 0xc4ec4ec5) & v92;
                                    v97 = (void *)(v95 + v96 * 104);
                                    v104 = *(uint32_u *)v97;
                                    if (v104 == v91) break;
                                    v99 = v104;
                                }
                            }
                            for (;;) {
                                if (v90 == (uint32_t)v96) {
                                    v102 = v90;
                                    goto break_b89;
                                }
                                v102 = (uint32_t)v96;
                                if (*(uint32_u *)(v95 + v102 * 104) != 0) goto break_b89;
                                v96 = (uint32_t)v96 + 1;
                            }
                        }
                    }
                break_b89:
                    v105 = (void *)(v95 + (uint64_t)(uint32_t)v102 * 104);
                    v80 = v105 + 8;
                    *(ptr_u *)v79 = v80;
                    v81 = v80->f0x0_64;
                    if (v81 > v75 || *(uint64_u *)(v105 + 16) <= v75) continue;
                    v75 = *(uint64_u *)v4;
                L_b92:
                    v106 = (v75 - v81) / v80->f0x18_64;
                    if (!((*(uint32_u *)(v80->f0x50_64 + ((uint64_t)(v106 >> 5) << 2)) >> (v106 & 0x1f)) & 1)) {
                        *(uint64_u *)v4 = 0;
                    }
                }
            } else {
                for (; v4 != *(uint64_u *)&local_90[16]; v4 = v4 + 8) {
                    v107 = *(uint64_u *)&g_14abce178;
                    v108 = *(uint64_u *)v4;
                    if (((v107 + 0x1fffff >= v108) & (v107 <= v108)) != 1) continue;
                    if (v107 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v108) {
                        v109 = (struct s_1401c6440_33 *)a4->f0x10_64;
                        if (v109->f0x18d0_64 > v108 || v109->f0x18d8_64 <= v108) continue;
                        v110 = (uint64_t)v109 + ((int64_t)*(int32_u *)*(uint64_u *)&local_90[32] << 3) + 6112;
                        v111 = *(ptr_u *)v110;
                        if (v111 != NULL) {
                            v112 = v111->f0x0_64;
                            if (v112 <= v108 && v111->f0x8_64 > v108) goto L_b42;
                        }
                        v113 = (void *)v109->f0x1838_64;
                        v114 = v109->f0x1834_32;
                        if (v114 == 0) {
                            v115 = (uint64_t)v113;
                        } else {
                            v116 = v114;
                            v115 = (uint64_t)v113;
                            do {
                                v117 = v116 >> 1;
                                v118 = (void *)(v115 + (v117 << 4));
                                v119 = *(uint64_u *)v118;
                                v116 = v119 > v108 ? v117 : ~v117 + v116;
                                v115 = v119 <= v108 ? (uint64_t)v118 + 16 : v115;
                            } while ((int64_t)v116 > 0);
                        }
                        v120 = v115 == ((uint64_t)v114 << 4) + (uint64_t)v113 ? ((uint64_t)(v114 - 1) << 4) + (uint64_t)v113 : v115 - 16;
                        for (;;) {
                        continue_b26:
                            v121 = v109->f0x1820_32;
                            if (v121 != 0) {
                                v122 = *(uint32_u *)(v120 + 8);
                                v123 = v121 - 1;
                                v124 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                                v125 = ((v124 >> 13) ^ v124) * 0xc2b2ae35;
                                v126 = v109->f0x1828_64;
                                v127 = ((v125 >> 16) ^ v125) & v123;
                                v128 = (void *)(v126 + v127 * 104);
                                v129 = *(uint32_u *)v128;
                                if (v129 != v122) {
                                    v130 = v129;
                                    for (;;) {
                                        if (v130 == 0) {
                                            if (v109->f0x1824_32 == v121 * 75 / 100) {
                                                sub_141d83dd0((void *)v109 + 6176, v121 << 1);
                                                goto continue_b26;
                                            }
                                            *(uint32_u *)v128 = v122;
                                            v109->f0x1824_32 = v109->f0x1824_32 + 1;
                                            a4 = *(ptr_u *)&local_90[8];
                                            v126 = v109->f0x1828_64;
                                            v131 = v109->f0x1820_32;
                                            v132 = (uint32_t)(((uint64_t)v128 - v126) >> 3) * 0xc4ec4ec5;
                                            if (v131 == v132) {
                                                v133 = v132;
                                            } else {
                                                v133 = v132;
                                                for (;;) {
                                                    if (*(uint32_u *)(v126 + (uint64_t)(uint32_t)v133 * 104) != 0) break;
                                                    v134 = (uint32_t)v133 + 1;
                                                    if (v131 == v134) {
                                                        v133 = v131;
                                                        break;
                                                    }
                                                    v133 = v134;
                                                }
                                            }
                                            *(v256_u *)(v126 + (uint64_t)(uint32_t)v133 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b39;
                                        }
                                        v127 = ((uint32_t)(((uint64_t)v128 - v126 + 104) >> 3) * 0xc4ec4ec5) & v123;
                                        v128 = (void *)(v126 + v127 * 104);
                                        v135 = *(uint32_u *)v128;
                                        if (v135 == v122) break;
                                        v130 = v135;
                                    }
                                }
                                a4 = *(ptr_u *)&local_90[8];
                                if (v121 == (uint32_t)v127) {
                                    v133 = v121;
                                    break;
                                }
                                for (;;) {
                                    v133 = (uint32_t)v127;
                                    if (*(uint32_u *)(v126 + v133 * 104) != 0) break;
                                    v136 = (uint32_t)v127 + 1;
                                    if (v121 == v136) {
                                        v133 = v121;
                                        goto break_b39;
                                    }
                                    v127 = v136;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)v109 + 6176, v121 << 1);
                        }
                    break_b39:
                        v137 = (void *)(v126 + (uint64_t)(uint32_t)v133 * 104);
                        v111 = v137 + 8;
                        *(ptr_u *)v110 = v111;
                        v112 = v111->f0x0_64;
                        if (v112 > v108 || *(uint64_u *)(v137 + 16) <= v108) continue;
                        v108 = *(uint64_u *)v4;
                    L_b42:
                        v138 = (v108 - v112) / v111->f0x18_64;
                        if ((*(uint32_u *)(v111->f0x50_64 + ((uint64_t)(v138 >> 5) << 2)) >> (v138 & 0x1f)) & 1) continue;
                    } else if ((*(uint8_t *)v108 & 3) != 0) {
                        *(uint64_u *)local_90 = v108;
                        ((fn_t)*(uint64_u *)a4->f0x0_64)(local_90, a4->f0x8_64, a4->f0x10_64);
                        *(uint64_u *)v4 = *(uint64_u *)local_90;
                        continue;
                    }
                    *(uint64_u *)v4 = 0;
                }
            }
        }
        a2 = *(ptr_u *)&local_90[72];
        v139 = *(uint32_u *)&local_90[52];
        v1 = (uint32_t)v1 + 1;
        for (;;) {
            v140 = (uint32_t)v1 == v139;
            if ((uint32_t)v1 >= v139) {
                if (v140) {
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
