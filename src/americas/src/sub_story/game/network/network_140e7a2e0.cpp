#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_143ebf720.h"
#include "americas/src/sub_story/game/network/network_143ebf740.h"
#include "americas/src/sub_story/game/network/network_143ebf760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145887af0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"

uint64_t sub_140e7a2e0(struct s_140e7a2e0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v38, v39, v40, v42, v43, v44, v49, v50, v52, v90, v94, v95, v97, v98, v99, v103,
        v104, v106, v107, v108, v109, v111, v113, v147, v148, v150, v151, v152, v154, v156, v190, v191,
        v193, v194, v195, v200, v201, v203, v204, v205, v209;
    void *v2, *v36, *v45, *v51, *v87, *v100, *v110, *v112, *v145, *v153, *v155, *v188, *v196, *v210;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v21, v22, v24, v25, v26, v29, v30, v33, v34,
        v41, v48, v53, v54, v57, v58, v59, v60, v61, v62, v66, v67, v68, v71, v72, v74, v75, v76, v79,
        v80, v83, v84, v91, v92, v93, v96, v105, v116, v117, v118, v119, v120, v121, v125, v126, v127,
        v130, v131, v133, v134, v135, v138, v139, v142, v143, v149, v159, v160, v161, v162, v163, v164,
        v168, v169, v170, v173, v174, v176, v177, v178, v181, v182, v185, v186, v192, v197, v198, v199,
        v202, v206, v207, v208;
    struct s_1457d1ec0_0 *v5, *v31, *v114, *v140, *v157, *v183;
    int64_t v6, v32, v56, v82, v115, v141, v158, v184;
    bool v13, v14, v63, v64, v122, v123, v165, v166;
    struct s_140e7a2e0_32 *v15;
    uint8_t v19, v27, v35, v47, v69, v77, v85, v86, v89, v102, v128, v136, v144, v171, v179, v187;
    struct s_140e7a2e0_33 *v20;
    struct s_140e7a2e0_34 *v23;
    struct s_140e7a2e0_35 *v28;
    struct class_14655d4d0 *v37;
    struct s_140e7a2e0_38 *v46;
    struct s_1457d1ec0_0 *v55, *v81;
    struct s_140e7a2e0_43 *v65;
    struct s_140e7a2e0_44 *v70;
    struct s_140e7a2e0_47 *v73;
    struct s_140e7a2e0_48 *v78;
    struct class_14655d4f0 *v88;
    struct class_14655d4f0 *v101;
    struct s_140e7a2e0_36 *v124;
    struct s_140e7a2e0_37 *v129;
    struct s_140e7a2e0_41 *v132;
    struct s_140e7a2e0_42 *v137;
    struct class_14655d4e0 *v146;
    struct s_140e7a2e0_39 *v167;
    struct s_140e7a2e0_40 *v172;
    struct s_140e7a2e0_45 *v175;
    struct s_140e7a2e0_46 *v180;
    struct class_14655d500 *v189;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[41];
    uint8_t local_48[13];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 0) {
        v1 = *(uint32_u *)&g_1498f863c;
        if (v1 == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
        }
        v2 = *(ptr_u *)&g_1498f8640;
        v3 = a1->f0x8_32;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v2)) + (v4 << 2)) == v3) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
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
        v13 = v11 == 0;
        v14 = v12 == 0;
        if (((v11 != 0) & (uint8_t)v9) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
            *(ptr_u *)&local_78[8] = v15;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
            v16 = *(uint64_u *)&g_1498f85c0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85c0 = local_78;
            *(uint64_u *)local_78 = v16;
            if (v15 != NULL) {
                do {
                    v17 = v15->f0x0_64;
                    v18 = v15->f0x8_64;
                    if (v17 == 0) {
                        ((fn_t)v18)(local_48);
                    } else {
                        ((fn_t)v18)(v17, local_48);
                    }
                    v19 = *(uint8_t *)&local_78[40];
                    if ((v19 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v19 | 1;
                        v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v20 = ((struct s_140e7a2e0_33 *)(*(ptr_u *)&local_78[8]));
                        if (v20 == NULL) {
                            v21 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v21 & 1) == 0) | (v21 < 2)) != 0) {
                                v15 = NULL;
                                continue;
                            }
                            v22 = v21 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v22;
                            v15 = ((struct s_140007b80_0 *)(*(ptr_u *)v22));
                        } else {
                            v15 = (struct s_140e7a2e0_32 *)v20->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v15;
                    }
                } while ((uint64_t)v15 != *(uint64_u *)&local_78[24]);
                v16 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85c0 = v16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            v12 = *(uint64_u *)&g_1498f85d8;
        }
        if (((v12 != 0) & (uint8_t)v10) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
            *(ptr_u *)&local_78[8] = v23;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
            v24 = *(uint64_u *)&g_1498f85e0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85e0 = local_78;
            *(uint64_u *)local_78 = v24;
            if (v23 != NULL) {
                do {
                    v25 = v23->f0x0_64;
                    v26 = v23->f0x8_64;
                    if (v25 == 0) {
                        ((fn_t)v26)(local_48);
                    } else {
                        ((fn_t)v26)(v25, local_48);
                    }
                    v27 = *(uint8_t *)&local_78[40];
                    if ((v27 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v27 | 1;
                        v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v28 = ((struct s_140e7a2e0_35 *)(*(ptr_u *)&local_78[8]));
                        if (v28 == NULL) {
                            v29 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v29 & 1) == 0) | (v29 < 2)) != 0) {
                                v23 = NULL;
                                continue;
                            }
                            v30 = v29 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v30;
                            v23 = ((struct s_140007b80_0 *)(*(ptr_u *)v30));
                        } else {
                            v23 = (struct s_140e7a2e0_34 *)v28->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v23;
                    }
                } while ((uint64_t)v23 != *(uint64_u *)&local_78[24]);
                v24 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85e0 = v24;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        }
        if (*(uint32_u *)&g_1498f85a4 == -1) {
            v31 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v32 = 1;
            v33 = 400;
            v34 = 0xeb46f5a0;
            sub_1457d1ec0(v31, v32, v33, v34);
            goto L_b244;
        }
        v35 = (uint8_t)v10 | v14;
        if (((uint8_t)v9 | v13) == 0) {
            v36 = *(ptr_u *)&g_1498f8598;
            if (v36 != NULL) {
                v37 = (struct class_14655d4d0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v36, 16, 0);
                if (v37 != NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    goto L_b83;
                }
            }
            v37 = (struct class_14655d4d0 *)sub_144f97130(16);
            if (v37 == NULL) {
                v38 = *(uint32_u *)&g_1498f8744;
                goto L_b240;
            }
            rdi = 0;
        L_b83:
            v37->vt = ((struct class_14655d4d0_vtbl *)((void *)&g_14655d4d0));
            v37->f0x8_32 = *(uint32_u *)&local_48[8];
            v37->f0xc_8 = *(uint8_t *)&local_48[12];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v39 = *(uint32_u *)&g_1498f85a4;
            v40 = *(uint32_u *)&g_149a43524;
            if (v40 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v40 > 1 ? v40 >> 1 : 1) + v40);
            }
            v41 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v41 = v37;
            *(uint32_u *)(v41 + 8) = v39;
            *(uint8_t *)(v41 + 12) = rdi;
            v42 = *(uint32_u *)&g_149a4352c;
            v43 = *(uint32_u *)&g_149a43520;
            v44 = v42 + 1;
            *(uint32_u *)&g_149a4352c = v42 + (uint64_t)-(v44 >= v43 ? v43 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v44);
        }
        if (v35 != 0) goto L_b244;
        v45 = *(ptr_u *)&g_1498f8598;
        if (v45 != NULL) {
            v46 = (struct s_140e7a2e0_38 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v45, 16, 0);
            if (v46 != NULL) {
                v47 = 1;
                v48 = (uint64_t)&g_14655d4d0;
                goto L_b200;
            }
        }
        v46 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v46 == NULL) {
            v49 = *(uint32_u *)&g_1498f8744;
            goto L_b242;
        }
        v47 = 0;
        v48 = (uint64_t)&g_14655d4d0;
        goto L_b200;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 2) {
        v50 = *(uint32_u *)&g_1498f863c;
        if (v50 == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
        }
        v51 = *(ptr_u *)&g_1498f8640;
        v52 = a1->f0x10_32;
        v53 = 0;
        for (;;) {
            v54 = v53 << 2;
            if (*(uint32_u *)(((char *)(v51)) + v54) == v52) break;
            v53 = v53 + 1;
            if (v50 == v53) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
            }
        }
        ((struct class_14655d4f0 *)((struct class_14655d4f0 *)local_48))->ctor(v52, a1->f0x14_8, ((void *)(a1->f0x8_64)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v55 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v56 = 5;
            v57 = 362;
            v58 = 0xc95574d4;
            sub_1457d1ec0(v55, v56, v57, v58);
        } else {
            v59 = sub_14512a480(0);
            v60 = sub_14512a480(1);
            v61 = *(uint64_u *)&g_1498f85b8;
            v62 = *(uint64_u *)&g_1498f85d8;
            v63 = v61 == 0;
            v64 = v62 == 0;
            if (((v61 != 0) & (uint8_t)v59) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v65 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
                *(ptr_u *)&local_78[8] = v65;
                *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
                *(uint64_u *)&local_78[24] = 0;
                *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
                v66 = *(uint64_u *)&g_1498f85c0;
                *(uint8_t *)&local_78[40] = 255;
                *(ptr_u *)&g_1498f85c0 = local_78;
                *(uint64_u *)local_78 = v66;
                if (v65 != NULL) {
                    do {
                        v67 = v65->f0x0_64;
                        v68 = v65->f0x8_64;
                        if (v67 == 0) {
                            ((fn_t)v68)(local_48);
                        } else {
                            ((fn_t)v68)(v67, local_48);
                        }
                        v69 = *(uint8_t *)&local_78[40];
                        if ((v69 & 1) == 0) {
                            *(uint8_t *)&local_78[40] = v69 | 1;
                            v65 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                        } else {
                            v70 = ((struct s_140e7a2e0_44 *)(*(ptr_u *)&local_78[8]));
                            if (v70 == NULL) {
                                v71 = *(uint64_u *)&local_78[16];
                                if (((((uint8_t)v71 & 1) == 0) | (v71 < 2)) != 0) {
                                    v65 = NULL;
                                    continue;
                                }
                                v72 = v71 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_78[16] = v72;
                                v65 = ((struct s_140007b80_0 *)(*(ptr_u *)v72));
                            } else {
                                v65 = (struct s_140e7a2e0_43 *)v70->f0x10_64;
                            }
                            *(ptr_u *)&local_78[8] = v65;
                        }
                    } while ((uint64_t)v65 != *(uint64_u *)&local_78[24]);
                    v66 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                }
                *(uint64_u *)&g_1498f85c0 = v66;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
                v62 = *(uint64_u *)&g_1498f85d8;
            }
            if (((v62 != 0) & (uint8_t)v60) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v73 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
                *(ptr_u *)&local_78[8] = v73;
                *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
                *(uint64_u *)&local_78[24] = 0;
                *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
                v74 = *(uint64_u *)&g_1498f85e0;
                *(uint8_t *)&local_78[40] = 255;
                *(ptr_u *)&g_1498f85e0 = local_78;
                *(uint64_u *)local_78 = v74;
                if (v73 != NULL) {
                    do {
                        v75 = v73->f0x0_64;
                        v76 = v73->f0x8_64;
                        if (v75 == 0) {
                            ((fn_t)v76)(local_48);
                        } else {
                            ((fn_t)v76)(v75, local_48);
                        }
                        v77 = *(uint8_t *)&local_78[40];
                        if ((v77 & 1) == 0) {
                            *(uint8_t *)&local_78[40] = v77 | 1;
                            v73 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                        } else {
                            v78 = ((struct s_140e7a2e0_48 *)(*(ptr_u *)&local_78[8]));
                            if (v78 == NULL) {
                                v79 = *(uint64_u *)&local_78[16];
                                if (((((uint8_t)v79 & 1) == 0) | (v79 < 2)) != 0) {
                                    v73 = NULL;
                                    continue;
                                }
                                v80 = v79 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_78[16] = v80;
                                v73 = ((struct s_140007b80_0 *)(*(ptr_u *)v80));
                            } else {
                                v73 = (struct s_140e7a2e0_47 *)v78->f0x10_64;
                            }
                            *(ptr_u *)&local_78[8] = v73;
                        }
                    } while ((uint64_t)v73 != *(uint64_u *)&local_78[24]);
                    v74 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                }
                *(uint64_u *)&g_1498f85e0 = v74;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            }
            if (*(uint32_u *)&g_1498f85a4 == -1) {
                v81 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v82 = 1;
                v83 = 400;
                v84 = 0xeb46f5a0;
                sub_1457d1ec0(v81, v82, v83, v84);
            } else {
                v85 = (uint8_t)v59 | v63;
                v86 = (uint8_t)v60 | v64;
                if (v85 == 0) {
                    v87 = *(ptr_u *)&g_1498f8598;
                    if (v87 != NULL) {
                        v88 = (struct class_14655d4f0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v87, 24, 0);
                        if (v88 != NULL) {
                            v89 = 1;
                            goto L_b254;
                        }
                    }
                    v88 = (struct class_14655d4f0 *)sub_144f97130(24);
                    if (v88 == NULL) {
                        v90 = *(uint32_u *)&g_1498f870c;
                        local_80 = 24;
                        local_90 = 83;
                        local_98 = 0xc52ca8ea;
                        v91 = (uint64_t)&g_146dd5b58;
                        v92 = 4;
                        v93 = 406;
                        goto L_b232;
                    }
                    v89 = 0;
                L_b254:
                    sub_145887af0(v88, ((struct s_142a56cb0_32 *)(local_48)));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v94 = *(uint32_u *)&g_1498f85a4;
                    v95 = *(uint32_u *)&g_149a43524;
                    if (v95 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v95 > 1 ? v95 >> 1 : 1) + v95);
                    }
                    v96 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v96 = v88;
                    *(uint32_u *)(v96 + 8) = v94;
                    *(uint8_t *)(v96 + 12) = v89;
                    v97 = *(uint32_u *)&g_149a4352c;
                    v98 = *(uint32_u *)&g_149a43520;
                    v99 = v97 + 1;
                    *(uint32_u *)&g_149a4352c = v97 + (uint64_t)-(v99 >= v98 ? v98 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v99);
                } else {
                    v89 = v85;
                }
                if (v86 != 0) goto L_b233;
                v100 = *(ptr_u *)&g_1498f8598;
                if (v100 != NULL) {
                    v101 = (struct class_14655d4f0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v100, 24, 0);
                    if (v101 != NULL) {
                        v102 = 1;
                        goto L_b258;
                    }
                }
                v101 = (struct class_14655d4f0 *)sub_144f97130(24);
                if (v101 == NULL) {
                    v90 = *(uint32_u *)&g_1498f870c;
                    local_80 = 24;
                    local_90 = 83;
                    local_98 = 0xeb968b3f;
                    v91 = (uint64_t)&g_146dd5b58;
                    v92 = 4;
                    v93 = 421;
                    goto L_b232;
                }
                v102 = 0;
            L_b258:
                sub_145887af0(v101, ((struct s_142a56cb0_32 *)(local_48)));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v103 = *(uint32_u *)&g_1498f85a4;
                v104 = *(uint32_u *)&g_149a4353c;
                if (v104 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v104 > 1 ? v104 >> 1 : 1) + v104);
                }
                v105 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v105 = v101;
                *(uint32_u *)(v105 + 8) = v103;
                *(uint8_t *)(v105 + 12) = v102;
                v106 = *(uint32_u *)&g_149a43544;
                v107 = *(uint32_u *)&g_149a43538;
                v108 = v106 + 1;
                *(uint32_u *)&g_149a43544 = v106 + (uint64_t)-(v108 >= v107 ? v107 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v108);
                goto L_b233;
            L_b232:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v91, v92, __noarg, v93, local_98, local_90, v90);
            }
        }
    L_b233:
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
        v109 = *(uint32_u *)&g_1498f863c - 1;
        if (v109 != (uint32_t)v53) {
            v110 = *(ptr_u *)&g_1498f8640;
            *(uint32_u *)(((char *)(v110)) + v54) = *(uint32_u *)(((char *)(v110)) + ((uint64_t)v109 << 2));
            v53 = v109;
        }
        *(uint32_u *)&g_1498f863c = v53;
        ((struct class_14655d4c0 *)((struct class_14655d4c0 *)local_48))->dtor();
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 1) {
        v111 = *(uint32_u *)&g_1498f863c;
        if (v111 == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
        }
        v112 = *(ptr_u *)&g_1498f8640;
        v113 = a1->f0x8_32;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v112)) + (v4 << 2)) == v113) break;
            v4 = v4 + 1;
            if (v111 == v4) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
            }
        }
        ((struct class_14655d4e0 *)((struct class_14655d4e0 *)local_48))->ctor(v113, a1->f0xc_8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v114 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v115 = 5;
            v116 = 362;
            v117 = 0xc95574d4;
            sub_1457d1ec0(v114, v115, v116, v117);
            goto L_b244;
        }
        v118 = sub_14512a480(0);
        v119 = sub_14512a480(1);
        v120 = *(uint64_u *)&g_1498f85b8;
        v121 = *(uint64_u *)&g_1498f85d8;
        v122 = v120 == 0;
        v123 = v121 == 0;
        if (((v120 != 0) & (uint8_t)v118) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v124 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
            *(ptr_u *)&local_78[8] = v124;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
            v125 = *(uint64_u *)&g_1498f85c0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85c0 = local_78;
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
                        v129 = ((struct s_140e7a2e0_37 *)(*(ptr_u *)&local_78[8]));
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
                            v124 = (struct s_140e7a2e0_36 *)v129->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v124;
                    }
                } while ((uint64_t)v124 != *(uint64_u *)&local_78[24]);
                v125 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85c0 = v125;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            v121 = *(uint64_u *)&g_1498f85d8;
        }
        if (((v121 != 0) & (uint8_t)v119) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
            v132 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
            *(ptr_u *)&local_78[8] = v132;
            *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
            *(uint64_u *)&local_78[24] = 0;
            *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
            v133 = *(uint64_u *)&g_1498f85e0;
            *(uint8_t *)&local_78[40] = 255;
            *(ptr_u *)&g_1498f85e0 = local_78;
            *(uint64_u *)local_78 = v133;
            if (v132 != NULL) {
                do {
                    v134 = v132->f0x0_64;
                    v135 = v132->f0x8_64;
                    if (v134 == 0) {
                        ((fn_t)v135)(local_48);
                    } else {
                        ((fn_t)v135)(v134, local_48);
                    }
                    v136 = *(uint8_t *)&local_78[40];
                    if ((v136 & 1) == 0) {
                        *(uint8_t *)&local_78[40] = v136 | 1;
                        v132 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                    } else {
                        v137 = ((struct s_140e7a2e0_42 *)(*(ptr_u *)&local_78[8]));
                        if (v137 == NULL) {
                            v138 = *(uint64_u *)&local_78[16];
                            if (((((uint8_t)v138 & 1) == 0) | (v138 < 2)) != 0) {
                                v132 = NULL;
                                continue;
                            }
                            v139 = v138 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_78[16] = v139;
                            v132 = ((struct s_140007b80_0 *)(*(ptr_u *)v139));
                        } else {
                            v132 = (struct s_140e7a2e0_41 *)v137->f0x10_64;
                        }
                        *(ptr_u *)&local_78[8] = v132;
                    }
                } while ((uint64_t)v132 != *(uint64_u *)&local_78[24]);
                v133 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                rdi = (uint64_t)local_48;
            }
            *(uint64_u *)&g_1498f85e0 = v133;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        }
        if (*(uint32_u *)&g_1498f85a4 == -1) {
            v140 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v141 = 1;
            v142 = 400;
            v143 = 0xeb46f5a0;
            sub_1457d1ec0(v140, v141, v142, v143);
            goto L_b244;
        }
        v144 = (uint8_t)v119 | v123;
        if (((uint8_t)v118 | v122) == 0) {
            v145 = *(ptr_u *)&g_1498f8598;
            if (v145 != NULL) {
                v146 = (struct class_14655d4e0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v145, 16, 0);
                if (v146 != NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    goto L_b134;
                }
            }
            v146 = (struct class_14655d4e0 *)sub_144f97130(16);
            if (v146 == NULL) {
                v38 = *(uint32_u *)&g_1498f877c;
                goto L_b240;
            }
            rdi = 0;
        L_b134:
            v146->vt = ((struct class_14655d4e0_vtbl *)((void *)&g_14655d4e0));
            v146->f0x8_32 = *(uint32_u *)&local_48[8];
            v146->f0xc_8 = *(uint8_t *)&local_48[12];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v147 = *(uint32_u *)&g_1498f85a4;
            v148 = *(uint32_u *)&g_149a43524;
            if (v148 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v148 > 1 ? v148 >> 1 : 1) + v148);
            }
            v149 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v149 = v146;
            *(uint32_u *)(v149 + 8) = v147;
            *(uint8_t *)(v149 + 12) = rdi;
            v150 = *(uint32_u *)&g_149a4352c;
            v151 = *(uint32_u *)&g_149a43520;
            v152 = v150 + 1;
            *(uint32_u *)&g_149a4352c = v150 + (uint64_t)-(v152 >= v151 ? v151 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v152);
        }
        if (v144 != 0) goto L_b244;
        v153 = *(ptr_u *)&g_1498f8598;
        if (v153 != NULL) {
            v46 = (struct s_140e7a2e0_38 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v153, 16, 0);
            if (v46 != NULL) {
                v47 = 1;
                v48 = (uint64_t)&g_14655d4e0;
                goto L_b200;
            }
        }
        v46 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v46 == NULL) {
            v49 = *(uint32_u *)&g_1498f877c;
            goto L_b242;
        }
        v47 = 0;
        v48 = (uint64_t)&g_14655d4e0;
        goto L_b200;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 3) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
    }
    v154 = *(uint32_u *)&g_1498f863c;
    if (v154 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
    }
    v155 = *(ptr_u *)&g_1498f8640;
    v156 = a1->f0x8_32;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v155)) + (v4 << 2)) == v156) break;
        v4 = v4 + 1;
        if (v154 == v4) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
        }
    }
    ((struct class_14655d500 *)((struct class_14655d500 *)local_48))->ctor(v156, a1->f0xc_8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)));
    if (*(uint8_t *)&g_1498f85a0 == 2) {
        v157 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v158 = 5;
        v159 = 362;
        v160 = 0xc95574d4;
        sub_1457d1ec0(v157, v158, v159, v160);
        goto L_b244;
    }
    v161 = sub_14512a480(0);
    v162 = sub_14512a480(1);
    v163 = *(uint64_u *)&g_1498f85b8;
    v164 = *(uint64_u *)&g_1498f85d8;
    v165 = v163 == 0;
    v166 = v164 == 0;
    if (((v163 != 0) & (uint8_t)v161) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
        v167 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
        *(ptr_u *)&local_78[8] = v167;
        *(ptr_u *)&local_78[16] = (void *)&g_1498f85a8;
        *(uint64_u *)&local_78[24] = 0;
        *(ptr_u *)&local_78[32] = (void *)&g_1498f85a8;
        v168 = *(uint64_u *)&g_1498f85c0;
        *(uint8_t *)&local_78[40] = 255;
        *(ptr_u *)&g_1498f85c0 = local_78;
        *(uint64_u *)local_78 = v168;
        if (v167 != NULL) {
            do {
                v169 = v167->f0x0_64;
                v170 = v167->f0x8_64;
                if (v169 == 0) {
                    ((fn_t)v170)(local_48);
                } else {
                    ((fn_t)v170)(v169, local_48);
                }
                v171 = *(uint8_t *)&local_78[40];
                if ((v171 & 1) == 0) {
                    *(uint8_t *)&local_78[40] = v171 | 1;
                    v167 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                } else {
                    v172 = ((struct s_140e7a2e0_40 *)(*(ptr_u *)&local_78[8]));
                    if (v172 == NULL) {
                        v173 = *(uint64_u *)&local_78[16];
                        if (((((uint8_t)v173 & 1) == 0) | (v173 < 2)) != 0) {
                            v167 = NULL;
                            continue;
                        }
                        v174 = v173 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_78[16] = v174;
                        v167 = ((struct s_140007b80_0 *)(*(ptr_u *)v174));
                    } else {
                        v167 = (struct s_140e7a2e0_39 *)v172->f0x10_64;
                    }
                    *(ptr_u *)&local_78[8] = v167;
                }
            } while ((uint64_t)v167 != *(uint64_u *)&local_78[24]);
            v168 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
            rdi = (uint64_t)local_48;
        }
        *(uint64_u *)&g_1498f85c0 = v168;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
        v164 = *(uint64_u *)&g_1498f85d8;
    }
    if (((v164 != 0) & (uint8_t)v162) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
        v175 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
        *(ptr_u *)&local_78[8] = v175;
        *(ptr_u *)&local_78[16] = (void *)&g_1498f85c8;
        *(uint64_u *)&local_78[24] = 0;
        *(ptr_u *)&local_78[32] = (void *)&g_1498f85c8;
        v176 = *(uint64_u *)&g_1498f85e0;
        *(uint8_t *)&local_78[40] = 255;
        *(ptr_u *)&g_1498f85e0 = local_78;
        *(uint64_u *)local_78 = v176;
        if (v175 != NULL) {
            do {
                v177 = v175->f0x0_64;
                v178 = v175->f0x8_64;
                if (v177 == 0) {
                    ((fn_t)v178)(local_48);
                } else {
                    ((fn_t)v178)(v177, local_48);
                }
                v179 = *(uint8_t *)&local_78[40];
                if ((v179 & 1) == 0) {
                    *(uint8_t *)&local_78[40] = v179 | 1;
                    v175 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
                } else {
                    v180 = ((struct s_140e7a2e0_46 *)(*(ptr_u *)&local_78[8]));
                    if (v180 == NULL) {
                        v181 = *(uint64_u *)&local_78[16];
                        if (((((uint8_t)v181 & 1) == 0) | (v181 < 2)) != 0) {
                            v175 = NULL;
                            continue;
                        }
                        v182 = v181 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_78[16] = v182;
                        v175 = ((struct s_140007b80_0 *)(*(ptr_u *)v182));
                    } else {
                        v175 = (struct s_140e7a2e0_45 *)v180->f0x10_64;
                    }
                    *(ptr_u *)&local_78[8] = v175;
                }
            } while ((uint64_t)v175 != *(uint64_u *)&local_78[24]);
            v176 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
            rdi = (uint64_t)local_48;
        }
        *(uint64_u *)&g_1498f85e0 = v176;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
    }
    if (*(uint32_u *)&g_1498f85a4 == -1) {
        v183 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v184 = 1;
        v185 = 400;
        v186 = 0xeb46f5a0;
        sub_1457d1ec0(v183, v184, v185, v186);
        goto L_b244;
    }
    v187 = (uint8_t)v162 | v166;
    if (((uint8_t)v161 | v165) == 0) {
        v188 = *(ptr_u *)&g_1498f8598;
        if (v188 != NULL) {
            v189 = (struct class_14655d500 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v188, 16, 0);
            if (v189 != NULL) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                goto L_b191;
            }
        }
        v189 = (struct class_14655d500 *)sub_144f97130(16);
        if (v189 == NULL) {
            v38 = *(uint32_u *)&g_1498f87b4;
            goto L_b240;
        }
        rdi = 0;
    L_b191:
        v189->vt = ((struct class_14655d500_vtbl *)((void *)&g_14655d500));
        v189->f0x8_32 = *(uint32_u *)&local_48[8];
        v189->f0xc_8 = *(uint8_t *)&local_48[12];
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v190 = *(uint32_u *)&g_1498f85a4;
        v191 = *(uint32_u *)&g_149a43524;
        if (v191 == *(uint32_u *)&g_149a43520) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v191 > 1 ? v191 >> 1 : 1) + v191);
        }
        v192 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
        *(ptr_u *)v192 = v189;
        *(uint32_u *)(v192 + 8) = v190;
        *(uint8_t *)(v192 + 12) = rdi;
        v193 = *(uint32_u *)&g_149a4352c;
        v194 = *(uint32_u *)&g_149a43520;
        v195 = v193 + 1;
        *(uint32_u *)&g_149a4352c = v193 + (uint64_t)-(v195 >= v194 ? v194 : 0) + 1;
        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v195);
    }
    if (v187 == 0) {
        v196 = *(ptr_u *)&g_1498f8598;
        if (v196 != NULL) {
            v46 = (struct s_140e7a2e0_38 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v196, 16, 0);
            if (v46 != NULL) {
                v47 = 1;
                v48 = (uint64_t)&g_14655d500;
                goto L_b200;
            }
        }
        v46 = (struct s_140e7a2e0_38 *)sub_144f97130(16);
        if (v46 == NULL) {
            v49 = *(uint32_u *)&g_1498f87b4;
            goto L_b242;
        }
        v47 = 0;
        v48 = (uint64_t)&g_14655d500;
        goto L_b200;
    L_b240:
        local_88 = v38;
        local_80 = 16;
        local_90 = 83;
        local_98 = 0xc52ca8ea;
        v197 = (uint64_t)&g_146dd5b58;
        v198 = 4;
        v199 = 406;
        sub_1402675a0(v197, v198, __noarg, v199, local_98, local_90);
        goto L_b244;
    L_b200:
        v46->f0x0_64 = v48;
        v46->f0x8_32 = *(uint32_u *)&local_48[8];
        v46->f0xc_8 = *(uint8_t *)&local_48[12];
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v200 = *(uint32_u *)&g_1498f85a4;
        v201 = *(uint32_u *)&g_149a4353c;
        if (v201 == *(uint32_u *)&g_149a43538) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v201 > 1 ? v201 >> 1 : 1) + v201);
        }
        v202 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v202 = v46;
        *(uint32_u *)(v202 + 8) = v200;
        *(uint8_t *)(v202 + 12) = v47;
        v203 = *(uint32_u *)&g_149a43544;
        v204 = *(uint32_u *)&g_149a43538;
        v205 = v203 + 1;
        *(uint32_u *)&g_149a43544 = v203 + (uint64_t)-(v205 >= v204 ? v204 : 0) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v205);
        goto L_b244;
    L_b242:
        local_88 = v49;
        local_80 = 16;
        local_90 = 83;
        local_98 = 0xeb968b3f;
        v206 = (uint64_t)&g_146dd5b58;
        v207 = 4;
        v208 = 421;
        sub_1402675a0(v206, v207, __noarg, v208, local_98, local_90);
    }
L_b244:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8670)));
    v209 = *(uint32_u *)&g_1498f863c - 1;
    if (v209 != (uint32_t)v4) {
        v210 = *(ptr_u *)&g_1498f8640;
        *(uint32_u *)(((char *)(v210)) + (v4 << 2)) = *(uint32_u *)(((char *)(v210)) + ((uint64_t)v209 << 2));
        v4 = v209;
    }
    *(uint32_u *)&g_1498f863c = v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8670)))));
}
