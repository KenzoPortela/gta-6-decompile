#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e7a2e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402695d0.h"
#include "unsorted/141b869d0.h"
#include "unsorted/143ebf720.h"
#include "unsorted/143ebf740.h"
#include "unsorted/143ebf760.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145887af0.h"
#include "unsorted/145895b30.h"

void sub_140e7a2e0(struct s_140e7a2e0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v36, v37, v38, v40, v41, v46, v47, v49, v85, v89, v90, v92, v93, v97, v98, v100,
        v101, v102, v104, v106, v138, v139, v141, v142, v144, v146, v178, v179, v181, v182, v187, v188,
        v190, v191, v195;
    void *v2, *v34, *v42, *v48, *v82, *v94, *v103, *v105, *v136, *v143, *v145, *v176, *v183, *v196;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v20, v21, v23, v24, v25, v28, v29, v32,
        v33, v39, v45, v50, v51, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v67, v68, v70, v71,
        v72, v75, v76, v79, v80, v86, v87, v88, v91, v99, v109, v110, v111, v112, v113, v114, v115, v117,
        v118, v119, v122, v123, v125, v126, v127, v130, v131, v134, v135, v140, v149, v150, v151, v152,
        v153, v154, v155, v157, v158, v159, v162, v163, v165, v166, v167, v170, v171, v174, v175, v180,
        v184, v185, v186, v189, v192, v193, v194;
    struct s_1457d1ec0_0 *v5, *v30, *v107, *v132, *v147, *v172;
    int64_t v6, v31, v53, v78, v108, v133, v148, v173;
    struct s_140e7a2e0_32 *v14;
    uint8_t v18, v26, v44, v65, v73, v81, v84, v96, v120, v128, v160, v168;
    struct s_140e7a2e0_33 *v19;
    struct s_140e7a2e0_34 *v22;
    struct s_140e7a2e0_35 *v27;
    struct class_14655d4d0 *v35;
    struct s_140e7a2e0_38 *v43;
    struct s_1457d1ec0_0 *v52, *v77;
    struct s_140e7a2e0_43 *v61;
    struct s_140e7a2e0_44 *v66;
    struct s_140e7a2e0_47 *v69;
    struct s_140e7a2e0_48 *v74;
    struct class_14655d4f0 *v83;
    struct class_14655d4f0 *v95;
    struct s_140e7a2e0_36 *v116;
    struct s_140e7a2e0_37 *v121;
    struct s_140e7a2e0_41 *v124;
    struct s_140e7a2e0_42 *v129;
    struct class_14655d4e0 *v137;
    struct s_140e7a2e0_39 *v156;
    struct s_140e7a2e0_40 *v161;
    struct s_140e7a2e0_45 *v164;
    struct s_140e7a2e0_46 *v169;
    struct class_14655d500 *v177;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[41];
    uint8_t local_48[13];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
    if ((uint32_t)VCALL(a1, 1)(a1)   == 0) {
        v1 = *(uint32_u *)&g_1498f863c;
        if (v1 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
            return;
        }
        v2 = *(ptr_u *)&g_1498f8640;
        v3 = a1->f0x8_32;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v2)) + (v4 << 2)) == v3) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
                return;
            }
        }
        ((struct class_14655d4d0 *)((struct class_14655d4d0 *)local_48))->ctor(v3, a1->f0xc_8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v5 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v6 = 5;
            v7 = 362;
            v8 = 0xc95574d4;
            sub_1457d1ec0(v5, v6, v7, v8);
            goto L_b244;
        }
        v9 = sub_14512a480(0);
        v10 = sub_14512a480(1);
        v11 = *(uint64_u *)&g_1498f85b8;
        v12 = *(uint64_u *)&g_1498f85d8;
        if (((v11 != 0) & (uint8_t)v9) != 1) {
            v13 = v12;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
            *(ptr_u *)&local_78[8] = v14;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
            v15 = *(uint64_u *)&g_1498f85c0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85c0 = local_78;
            *(uint64_u *)local_78 = v15;
            if (v14 != NULL) {
                do {
                    v16 = v14->f0x0_64;
                    v17 = v14->f0x8_64;
                    if (v16 == 0) {
                        ((fn_t)v17)(local_48);
                    } else {
                        ((fn_t)v17)(v16, local_48);
                    }
                    v18 = *(uint8_t *)&local_78[40];
                    if ((v18 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v18 | 1;
                        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v19 = ((struct s_140e7a2e0_33 *)(*(ptr_u *)&local_78[8]));
                        if (v19 == NULL) {
                            v20 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v20 & 1) == 0) | (v20 < 2)) != 0) {
                                v14 = NULL;
                                continue;
                            }
                            v21 = v20 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v21;
                            v14 = ((struct s_140007b80_0 *)(*(ptr_u *)v21));
                        } else {
                            v14 = (struct s_140e7a2e0_32 *)v19->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v14;
                    }
                } while ((uint64_t)v14 != *(uint64_u *)&local_78[24]);
                v15 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85c0 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            v13 = *(uint64_u *)&g_1498f85d8;
        }
        if (((v13 != 0) & (uint8_t)v10) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v22 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
            *(ptr_u *)&local_78[8] = v22;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
            v23 = *(uint64_u *)&g_1498f85e0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85e0 = local_78;
            *(uint64_u *)local_78 = v23;
            if (v22 != NULL) {
                do {
                    v24 = v22->f0x0_64;
                    v25 = v22->f0x8_64;
                    if (v24 == 0) {
                        ((fn_t)v25)(local_48);
                    } else {
                        ((fn_t)v25)(v24, local_48);
                    }
                    v26 = *(uint8_t *)&local_78[40];
                    if ((v26 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v26 | 1;
                        v22 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v27 = ((struct s_140e7a2e0_35 *)(*(ptr_u *)&local_78[8]));
                        if (v27 == NULL) {
                            v28 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v28 & 1) == 0) | (v28 < 2)) != 0) {
                                v22 = NULL;
                                continue;
                            }
                            v29 = v28 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v29;
                            v22 = ((struct s_140007b80_0 *)(*(ptr_u *)v29));
                        } else {
                            v22 = (struct s_140e7a2e0_34 *)v27->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v22;
                    }
                } while ((uint64_t)v22 != *(uint64_u *)&local_78[24]);
                v23 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85e0 = v23;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        }
        if (*(uint32_u *)&g_1498f85a4 == -1) {
            v30 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v31 = 1;
            v32 = 400;
            v33 = 0xeb46f5a0;
            sub_1457d1ec0(v30, v31, v32, v33);
            goto L_b244;
        }
        if (((uint8_t)v9 | (v11 == 0)) == 0) {
            v34 = *(ptr_u *)&g_1498f8598;
            if (v34 != NULL) {
                v35 = (struct class_14655d4d0 *)sub_140104070(v34, 16);
                if (v35 != NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    goto L_b83;
                }
            }
            v35 = (struct class_14655d4d0 *)sub_144f97130(16);
            if (v35 == NULL) {
                v36 = *(uint32_u *)&g_1498f8744;
                goto L_b240;
            }
            rdi = 0;
        L_b83:
            v35->vt = ((struct class_14655d4d0_vtbl *)((void *)&g_14655d4d0));
            v35->f0x8_32 = *(uint32_u *)&local_48[8];
            v35->f0xc_8 = *(uint8_t *)&local_48[12];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v37 = *(uint32_u *)&g_1498f85a4;
            v38 = *(uint32_u *)&g_149a43524;
            if (v38 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v38 > 1 ? v38 >> 1 : 1) + v38);
            }
            v39 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v39 = v35;
            *(uint32_u *)(v39 + 8) = v37;
            *(uint8_t *)(v39 + 12) = rdi;
            v40 = *(uint32_u *)&g_149a4352c;
            v41 = *(uint32_u *)&g_149a43520;
            *(uint32_u *)&g_149a4352c = v40 + (uint64_t)-(v40 + 1 >= v41 ? v41 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
        }
        if (((uint8_t)v10 | (v12 == 0)) != 0) goto L_b244;
        v42 = *(ptr_u *)&g_1498f8598;
        if (v42 != NULL) {
            v43 = (struct s_140e7a2e0_38 *)sub_140104070(v42, 16);
            if (v43 != NULL) {
                v44 = 1;
                v45 = (uint64_t)&g_14655d4d0;
                goto L_b200;
            }
        }
        v43 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v43 == NULL) {
            v46 = *(uint32_u *)&g_1498f8744;
            goto L_b242;
        }
        v44 = 0;
        v45 = (uint64_t)&g_14655d4d0;
        goto L_b200;
    }
    if ((uint32_t)VCALL(a1, 1)(a1)   == 2) {
        v47 = *(uint32_u *)&g_1498f863c;
        if (v47 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
            return;
        }
        v48 = *(ptr_u *)&g_1498f8640;
        v49 = a1->f0x10_32;
        v50 = 0;
        for (;;) {
            v51 = v50 << 2;
            if (*(uint32_u *)(((char *)(v48)) + v51) == v49) break;
            v50 = v50 + 1;
            if (v47 == v50) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
                return;
            }
        }
        ((struct class_14655d4f0 *)((struct class_14655d4f0 *)local_48))->ctor(v49, a1->f0x14_8, ((void *)(a1->f0x8_64)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v52 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v53 = 5;
            v54 = 362;
            v55 = 0xc95574d4;
            sub_1457d1ec0(v52, v53, v54, v55);
        } else {
            v56 = sub_14512a480(0);
            v57 = sub_14512a480(1);
            v58 = *(uint64_u *)&g_1498f85b8;
            v59 = *(uint64_u *)&g_1498f85d8;
            if (((v58 != 0) & (uint8_t)v56) != 1) {
                v60 = v59;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v61 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
                *(ptr_u *)&local_78[8] = v61;
                *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
                *(uint64_u *)&local_78[24] = 0;
                *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
                v62 = *(uint64_u *)&g_1498f85c0;
                *(uint8_t *)&local_78[40] = 255;
                *(ptr_u *)&g_1498f85c0 = local_78;
                *(uint64_u *)local_78 = v62;
                if (v61 != NULL) {
                    do {
                        v63 = v61->f0x0_64;
                        v64 = v61->f0x8_64;
                        if (v63 == 0) {
                            ((fn_t)v64)(local_48);
                        } else {
                            ((fn_t)v64)(v63, local_48);
                        }
                        v65 = *(uint8_t *)&local_78[40];
                        if ((v65 & 1) == 0) {
                            *(uint8_t *)&local_78[40] = v65 | 1;
                            v61 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                        } else {
                            v66 = ((struct s_140e7a2e0_44 *)(*(ptr_u *)&local_78[8]));
                            if (v66 == NULL) {
                                v67 = *(uint64_u *)&local_78[16];
                                if (((((uint8_t)v67 & 1) == 0) | (v67 < 2)) != 0) {
                                    v61 = NULL;
                                    continue;
                                }
                                v68 = v67 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_78[16] = v68;
                                v61 = ((struct s_140007b80_0 *)(*(ptr_u *)v68));
                            } else {
                                v61 = (struct s_140e7a2e0_43 *)v66->f0x10_64;
                            }
                            *(ptr_u *)&local_78[8] = v61;
                        }
                    } while ((uint64_t)v61 != *(uint64_u *)&local_78[24]);
                    v62 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                }
                *(uint64_u *)&g_1498f85c0 = v62;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
                v60 = *(uint64_u *)&g_1498f85d8;
            }
            if (((v60 != 0) & (uint8_t)v57) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v69 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
                *(ptr_u *)&local_78[8] = v69;
                *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
                *(uint64_u *)&local_78[24] = 0;
                *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
                v70 = *(uint64_u *)&g_1498f85e0;
                *(uint8_t *)&local_78[40] = 255;
                *(ptr_u *)&g_1498f85e0 = local_78;
                *(uint64_u *)local_78 = v70;
                if (v69 != NULL) {
                    do {
                        v71 = v69->f0x0_64;
                        v72 = v69->f0x8_64;
                        if (v71 == 0) {
                            ((fn_t)v72)(local_48);
                        } else {
                            ((fn_t)v72)(v71, local_48);
                        }
                        v73 = *(uint8_t *)&local_78[40];
                        if ((v73 & 1) == 0) {
                            *(uint8_t *)&local_78[40] = v73 | 1;
                            v69 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                        } else {
                            v74 = ((struct s_140e7a2e0_48 *)(*(ptr_u *)&local_78[8]));
                            if (v74 == NULL) {
                                v75 = *(uint64_u *)&local_78[16];
                                if (((((uint8_t)v75 & 1) == 0) | (v75 < 2)) != 0) {
                                    v69 = NULL;
                                    continue;
                                }
                                v76 = v75 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_78[16] = v76;
                                v69 = ((struct s_140007b80_0 *)(*(ptr_u *)v76));
                            } else {
                                v69 = (struct s_140e7a2e0_47 *)v74->f0x10_64;
                            }
                            *(ptr_u *)&local_78[8] = v69;
                        }
                    } while ((uint64_t)v69 != *(uint64_u *)&local_78[24]);
                    v70 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                }
                *(uint64_u *)&g_1498f85e0 = v70;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            }
            if (*(uint32_u *)&g_1498f85a4 == -1) {
                v77 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v78 = 1;
                v79 = 400;
                v80 = 0xeb46f5a0;
                sub_1457d1ec0(v77, v78, v79, v80);
            } else {
                v81 = (uint8_t)v56 | (v58 == 0);
                if (v81 == 0) {
                    v82 = *(ptr_u *)&g_1498f8598;
                    if (v82 != NULL) {
                        v83 = (struct class_14655d4f0 *)sub_140104070(v82, 24);
                        if (v83 != NULL) {
                            v84 = 1;
                            goto L_b254;
                        }
                    }
                    v83 = (struct class_14655d4f0 *)sub_144f97130(24);
                    if (v83 == NULL) {
                        v85 = *(uint32_u *)&g_1498f870c;
                        local_80 = 24;
                        local_90 = 83;
                        local_98 = 0xc52ca8ea;
                        v86 = (uint64_t)&g_146dd5b58;
                        v87 = 4;
                        v88 = 406;
                        goto L_b232;
                    }
                    v84 = 0;
                L_b254:
                    sub_145887af0(v83, ((struct s_142a56cb0_32 *)(local_48)));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v89 = *(uint32_u *)&g_1498f85a4;
                    v90 = *(uint32_u *)&g_149a43524;
                    if (v90 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v90 > 1 ? v90 >> 1 : 1) + v90);
                    }
                    v91 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v91 = v83;
                    *(uint32_u *)(v91 + 8) = v89;
                    *(uint8_t *)(v91 + 12) = v84;
                    v92 = *(uint32_u *)&g_149a4352c;
                    v93 = *(uint32_u *)&g_149a43520;
                    *(uint32_u *)&g_149a4352c = v92 + (uint64_t)-(v92 + 1 >= v93 ? v93 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                } else {
                    v84 = v81;
                }
                if (((uint8_t)v57 | (v59 == 0)) != 0) goto L_b233;
                v94 = *(ptr_u *)&g_1498f8598;
                if (v94 != NULL) {
                    v95 = (struct class_14655d4f0 *)sub_140104070(v94, 24);
                    if (v95 != NULL) {
                        v96 = 1;
                        goto L_b258;
                    }
                }
                v95 = (struct class_14655d4f0 *)sub_144f97130(24);
                if (v95 == NULL) {
                    v85 = *(uint32_u *)&g_1498f870c;
                    local_80 = 24;
                    local_90 = 83;
                    local_98 = 0xeb968b3f;
                    v86 = (uint64_t)&g_146dd5b58;
                    v87 = 4;
                    v88 = 421;
                    goto L_b232;
                }
                v96 = 0;
            L_b258:
                sub_145887af0(v95, ((struct s_142a56cb0_32 *)(local_48)));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v97 = *(uint32_u *)&g_1498f85a4;
                v98 = *(uint32_u *)&g_149a4353c;
                if (v98 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v98 > 1 ? v98 >> 1 : 1) + v98);
                }
                v99 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v99 = v95;
                *(uint32_u *)(v99 + 8) = v97;
                *(uint8_t *)(v99 + 12) = v96;
                v100 = *(uint32_u *)&g_149a43544;
                v101 = *(uint32_u *)&g_149a43538;
                *(uint32_u *)&g_149a43544 = v100 + (uint64_t)-(v100 + 1 >= v101 ? v101 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                goto L_b233;
            L_b232:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v86, v87, __noarg, v88, local_98, local_90, v85);
            }
        }
    L_b233:
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
        v102 = *(uint32_u *)&g_1498f863c - 1;
        if (v102 != (uint32_t)v50) {
            v103 = *(ptr_u *)&g_1498f8640;
            *(uint32_u *)(((char *)(v103)) + v51) = *(uint32_u *)(((char *)(v103)) + ((uint64_t)v102 << 2));
            v50 = v102;
        }
        *(uint32_u *)&g_1498f863c = v50;
        ((struct class_14655d4c0 *)((struct class_14655d4c0 *)local_48))->dtor();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        return;
    }
    if ((uint32_t)VCALL(a1, 1)(a1)   == 1) {
        v104 = *(uint32_u *)&g_1498f863c;
        if (v104 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
            return;
        }
        v105 = *(ptr_u *)&g_1498f8640;
        v106 = a1->f0x8_32;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v105)) + (v4 << 2)) == v106) break;
            v4 = v4 + 1;
            if (v104 == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
                return;
            }
        }
        ((struct class_14655d4e0 *)((struct class_14655d4e0 *)local_48))->ctor(v106, a1->f0xc_8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v107 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v108 = 5;
            v109 = 362;
            v110 = 0xc95574d4;
            sub_1457d1ec0(v107, v108, v109, v110);
            goto L_b244;
        }
        v111 = sub_14512a480(0);
        v112 = sub_14512a480(1);
        v113 = *(uint64_u *)&g_1498f85b8;
        v114 = *(uint64_u *)&g_1498f85d8;
        if (((v113 != 0) & (uint8_t)v111) != 1) {
            v115 = v114;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v116 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
            *(ptr_u *)&local_78[8] = v116;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
            v117 = *(uint64_u *)&g_1498f85c0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85c0 = local_78;
            *(uint64_u *)local_78 = v117;
            if (v116 != NULL) {
                do {
                    v118 = v116->f0x0_64;
                    v119 = v116->f0x8_64;
                    if (v118 == 0) {
                        ((fn_t)v119)(local_48);
                    } else {
                        ((fn_t)v119)(v118, local_48);
                    }
                    v120 = *(uint8_t *)&local_78[40];
                    if ((v120 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v120 | 1;
                        v116 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v121 = ((struct s_140e7a2e0_37 *)(*(ptr_u *)&local_78[8]));
                        if (v121 == NULL) {
                            v122 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v122 & 1) == 0) | (v122 < 2)) != 0) {
                                v116 = NULL;
                                continue;
                            }
                            v123 = v122 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v123;
                            v116 = ((struct s_140007b80_0 *)(*(ptr_u *)v123));
                        } else {
                            v116 = (struct s_140e7a2e0_36 *)v121->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v116;
                    }
                } while ((uint64_t)v116 != *(uint64_u *)&local_78[24]);
                v117 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85c0 = v117;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            v115 = *(uint64_u *)&g_1498f85d8;
        }
        if (((v115 != 0) & (uint8_t)v112) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v124 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
            *(ptr_u *)&local_78[8] = v124;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
            v125 = *(uint64_u *)&g_1498f85e0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85e0 = local_78;
            *(uint64_u *)local_78 = v125;
            if (v124 != NULL) {
                do {
                    v126 = v124->f0x0_64;
                    v127 = v124->f0x8_64;
                    if (v126 == 0) {
                        ((fn_t)v127)(local_48);
                    } else {
                        ((fn_t)v127)(v126, local_48);
                    }
                    v128 = *(uint8_t *)&local_78[40];
                    if ((v128 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v128 | 1;
                        v124 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v129 = ((struct s_140e7a2e0_42 *)(*(ptr_u *)&local_78[8]));
                        if (v129 == NULL) {
                            v130 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v130 & 1) == 0) | (v130 < 2)) != 0) {
                                v124 = NULL;
                                continue;
                            }
                            v131 = v130 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v131;
                            v124 = ((struct s_140007b80_0 *)(*(ptr_u *)v131));
                        } else {
                            v124 = (struct s_140e7a2e0_41 *)v129->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v124;
                    }
                } while ((uint64_t)v124 != *(uint64_u *)&local_78[24]);
                v125 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85e0 = v125;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        }
        if (*(uint32_u *)&g_1498f85a4 == -1) {
            v132 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v133 = 1;
            v134 = 400;
            v135 = 0xeb46f5a0;
            sub_1457d1ec0(v132, v133, v134, v135);
            goto L_b244;
        }
        if (((uint8_t)v111 | (v113 == 0)) == 0) {
            v136 = *(ptr_u *)&g_1498f8598;
            if (v136 != NULL) {
                v137 = (struct class_14655d4e0 *)sub_140104070(v136, 16);
                if (v137 != NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    goto L_b134;
                }
            }
            v137 = (struct class_14655d4e0 *)sub_144f97130(16);
            if (v137 == NULL) {
                v36 = *(uint32_u *)&g_1498f877c;
                goto L_b240;
            }
            rdi = 0;
        L_b134:
            v137->vt = ((struct class_14655d4e0_vtbl *)((void *)&g_14655d4e0));
            v137->f0x8_32 = *(uint32_u *)&local_48[8];
            v137->f0xc_8 = *(uint8_t *)&local_48[12];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v138 = *(uint32_u *)&g_1498f85a4;
            v139 = *(uint32_u *)&g_149a43524;
            if (v139 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v139 > 1 ? v139 >> 1 : 1) + v139);
            }
            v140 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v140 = v137;
            *(uint32_u *)(v140 + 8) = v138;
            *(uint8_t *)(v140 + 12) = rdi;
            v141 = *(uint32_u *)&g_149a4352c;
            v142 = *(uint32_u *)&g_149a43520;
            *(uint32_u *)&g_149a4352c = v141 + (uint64_t)-(v141 + 1 >= v142 ? v142 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
        }
        if (((uint8_t)v112 | (v114 == 0)) != 0) goto L_b244;
        v143 = *(ptr_u *)&g_1498f8598;
        if (v143 != NULL) {
            v43 = (struct s_140e7a2e0_38 *)sub_140104070(v143, 16);
            if (v43 != NULL) {
                v44 = 1;
                v45 = (uint64_t)&g_14655d4e0;
                goto L_b200;
            }
        }
        v43 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v43 == NULL) {
            v46 = *(uint32_u *)&g_1498f877c;
            goto L_b242;
        }
        v44 = 0;
        v45 = (uint64_t)&g_14655d4e0;
        goto L_b200;
    }
    if ((uint32_t)VCALL(a1, 1)(a1)   != 3) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        return;
    }
    v144 = *(uint32_u *)&g_1498f863c;
    if (v144 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        return;
    }
    v145 = *(ptr_u *)&g_1498f8640;
    v146 = a1->f0x8_32;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v145)) + (v4 << 2)) == v146) break;
        v4 = v4 + 1;
        if (v144 == v4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
            return;
        }
    }
    ((struct class_14655d500 *)((struct class_14655d500 *)local_48))->ctor(v146, a1->f0xc_8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
    if (*(uint8_t *)&g_1498f85a0 == 2) {
        v147 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v148 = 5;
        v149 = 362;
        v150 = 0xc95574d4;
        sub_1457d1ec0(v147, v148, v149, v150);
        goto L_b244;
    }
    v151 = sub_14512a480(0);
    v152 = sub_14512a480(1);
    v153 = *(uint64_u *)&g_1498f85b8;
    v154 = *(uint64_u *)&g_1498f85d8;
    if (((v153 != 0) & (uint8_t)v151) != 1) {
        v155 = v154;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
        v156 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
        *(ptr_u *)&local_78[8] = v156;
        *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
        *(uint64_u *)&local_78[24] = 0;
        *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
        v157 = *(uint64_u *)&g_1498f85c0;
        *(uint8_t *)&local_78[40] = 255;
        *(ptr_u *)&g_1498f85c0 = local_78;
        *(uint64_u *)local_78 = v157;
        if (v156 != NULL) {
            do {
                v158 = v156->f0x0_64;
                v159 = v156->f0x8_64;
                if (v158 == 0) {
                    ((fn_t)v159)(local_48);
                } else {
                    ((fn_t)v159)(v158, local_48);
                }
                v160 = *(uint8_t *)&local_78[40];
                if ((v160 & 1) == 0) {
                    *(uint8_t *)&local_78[40] = v160 | 1;
                    v156 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                } else {
                    v161 = ((struct s_140e7a2e0_40 *)(*(ptr_u *)&local_78[8]));
                    if (v161 == NULL) {
                        v162 = *(uint64_u *)&local_78[16];
                        if (((((uint8_t)v162 & 1) == 0) | (v162 < 2)) != 0) {
                            v156 = NULL;
                            continue;
                        }
                        v163 = v162 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_78[16] = v163;
                        v156 = ((struct s_140007b80_0 *)(*(ptr_u *)v163));
                    } else {
                        v156 = (struct s_140e7a2e0_39 *)v161->f0x10_64;
                    }
                    *(ptr_u *)&local_78[8] = v156;
                }
            } while ((uint64_t)v156 != *(uint64_u *)&local_78[24]);
            v157 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
            rdi = (uint64_t)local_48;
        }
        *(uint64_u *)&g_1498f85c0 = v157;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        v155 = *(uint64_u *)&g_1498f85d8;
    }
    if (((v155 != 0) & (uint8_t)v152) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
        v164 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
        *(ptr_u *)&local_78[8] = v164;
        *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
        *(uint64_u *)&local_78[24] = 0;
        *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
        v165 = *(uint64_u *)&g_1498f85e0;
        *(uint8_t *)&local_78[40] = 255;
        *(ptr_u *)&g_1498f85e0 = local_78;
        *(uint64_u *)local_78 = v165;
        if (v164 != NULL) {
            do {
                v166 = v164->f0x0_64;
                v167 = v164->f0x8_64;
                if (v166 == 0) {
                    ((fn_t)v167)(local_48);
                } else {
                    ((fn_t)v167)(v166, local_48);
                }
                v168 = *(uint8_t *)&local_78[40];
                if ((v168 & 1) == 0) {
                    *(uint8_t *)&local_78[40] = v168 | 1;
                    v164 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                } else {
                    v169 = ((struct s_140e7a2e0_46 *)(*(ptr_u *)&local_78[8]));
                    if (v169 == NULL) {
                        v170 = *(uint64_u *)&local_78[16];
                        if (((((uint8_t)v170 & 1) == 0) | (v170 < 2)) != 0) {
                            v164 = NULL;
                            continue;
                        }
                        v171 = v170 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_78[16] = v171;
                        v164 = ((struct s_140007b80_0 *)(*(ptr_u *)v171));
                    } else {
                        v164 = (struct s_140e7a2e0_45 *)v169->f0x10_64;
                    }
                    *(ptr_u *)&local_78[8] = v164;
                }
            } while ((uint64_t)v164 != *(uint64_u *)&local_78[24]);
            v165 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
            rdi = (uint64_t)local_48;
        }
        *(uint64_u *)&g_1498f85e0 = v165;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
    }
    if (*(uint32_u *)&g_1498f85a4 == -1) {
        v172 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v173 = 1;
        v174 = 400;
        v175 = 0xeb46f5a0;
        sub_1457d1ec0(v172, v173, v174, v175);
        goto L_b244;
    }
    if (((uint8_t)v151 | (v153 == 0)) == 0) {
        v176 = *(ptr_u *)&g_1498f8598;
        if (v176 != NULL) {
            v177 = (struct class_14655d500 *)sub_140104070(v176, 16);
            if (v177 != NULL) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                goto L_b191;
            }
        }
        v177 = (struct class_14655d500 *)sub_144f97130(16);
        if (v177 == NULL) {
            v36 = *(uint32_u *)&g_1498f87b4;
            goto L_b240;
        }
        rdi = 0;
    L_b191:
        v177->vt = ((struct class_14655d500_vtbl *)((void *)&g_14655d500));
        v177->f0x8_32 = *(uint32_u *)&local_48[8];
        v177->f0xc_8 = *(uint8_t *)&local_48[12];
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v178 = *(uint32_u *)&g_1498f85a4;
        v179 = *(uint32_u *)&g_149a43524;
        if (v179 == *(uint32_u *)&g_149a43520) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v179 > 1 ? v179 >> 1 : 1) + v179);
        }
        v180 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
        *(ptr_u *)v180 = v177;
        *(uint32_u *)(v180 + 8) = v178;
        *(uint8_t *)(v180 + 12) = rdi;
        v181 = *(uint32_u *)&g_149a4352c;
        v182 = *(uint32_u *)&g_149a43520;
        *(uint32_u *)&g_149a4352c = v181 + (uint64_t)-(v181 + 1 >= v182 ? v182 : 0) + 1;
        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
    }
    if (((uint8_t)v152 | (v154 == 0)) == 0) {
        v183 = *(ptr_u *)&g_1498f8598;
        if (v183 != NULL) {
            v43 = (struct s_140e7a2e0_38 *)sub_140104070(v183, 16);
            if (v43 != NULL) {
                v44 = 1;
                v45 = (uint64_t)&g_14655d500;
                goto L_b200;
            }
        }
        v43 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v43 == NULL) {
            v46 = *(uint32_u *)&g_1498f87b4;
            goto L_b242;
        }
        v44 = 0;
        v45 = (uint64_t)&g_14655d500;
        goto L_b200;
    L_b240:
        local_88 = v36;
        local_80 = 16;
        local_90 = 83;
        local_98 = 0xc52ca8ea;
        v184 = (uint64_t)&g_146dd5b58;
        v185 = 4;
        v186 = 406;
        sub_1402675a0(v184, v185, __noarg, v186, local_98, local_90);
        goto L_b244;
    L_b200:
        v43->f0x0_64 = v45;
        v43->f0x8_32 = *(uint32_u *)&local_48[8];
        v43->f0xc_8 = *(uint8_t *)&local_48[12];
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v187 = *(uint32_u *)&g_1498f85a4;
        v188 = *(uint32_u *)&g_149a4353c;
        if (v188 == *(uint32_u *)&g_149a43538) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v188 > 1 ? v188 >> 1 : 1) + v188);
        }
        v189 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v189 = v43;
        *(uint32_u *)(v189 + 8) = v187;
        *(uint8_t *)(v189 + 12) = v44;
        v190 = *(uint32_u *)&g_149a43544;
        v191 = *(uint32_u *)&g_149a43538;
        *(uint32_u *)&g_149a43544 = v190 + (uint64_t)-(v190 + 1 >= v191 ? v191 : 0) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
        goto L_b244;
    L_b242:
        local_88 = v46;
        local_80 = 16;
        local_90 = 83;
        local_98 = 0xeb968b3f;
        v192 = (uint64_t)&g_146dd5b58;
        v193 = 4;
        v194 = 421;
        sub_1402675a0(v192, v193, __noarg, v194, local_98, local_90);
    }
L_b244:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
    v195 = *(uint32_u *)&g_1498f863c - 1;
    if (v195 != (uint32_t)v4) {
        v196 = *(ptr_u *)&g_1498f8640;
        *(uint32_u *)(((char *)(v196)) + (v4 << 2)) = *(uint32_u *)(((char *)(v196)) + ((uint64_t)v195 << 2));
        v4 = v195;
    }
    *(uint32_u *)&g_1498f863c = v4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
    return;
}
