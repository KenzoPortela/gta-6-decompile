#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144518b00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_144518b00(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_144518b00_32 *v1;
    struct s_144518b00_33 *v2;
    void *v3, *v7, *v9, *v11, *v17, *v19, *v21, *v35, *v37, *v39, *v42, *v44, *v46, *v48, *v50, *v57,
        *v59, *v61, *v63, *v68, *v81, *v83, *v85, *v98, *v100, *v102, *v105, *v107, *v109, *v111, *v114,
        *v122, *v124, *v126, *v141, *v145, *v149, *v151, *v155, *v158, *v165, *v167, *v169, *v171, *v180,
        *v190, *v199, *v208, *v217, *v226, *v235, *v244;
    struct s_144518b00_34 *v4;
    struct s_144518b00_35 *v5;
    uint16_t v6, v34, v40, v97, v103, v140, v147, v175, v182;
    uint64_t v8, v15, v16, v18, v24, v25, v26, v27, v28, v31, v36, v43, v45, v55, v56, v58, v64, v65,
        v66, v69, v70, v71, v79, v80, v82, v88, v89, v90, v91, v94, v99, v106, v108, v120, v121, v123,
        v129, v130, v132, v133, v134, v137, v142, v143, v144, v150, v152, v153, v154, v163, v164, v166,
        v172, v173, v174, v177, v179, v186, v187, v189, v195, v196, v198, v204, v205, v207, v213, v214,
        v216, v222, v223, v225, v231, v232, v234, v240, v241, v243;
    int64_t v10, v38, v47, v101, v110;
    struct s_144518b00_36 *v12;
    uint32_t v13, v14, v20, v30, v32, v41, v53, v54, v60, v67, v77, v78, v84, v93, v95, v104, v118, v119,
        v125, v136, v138, v146, v148, v156, v161, v162, v168, v183, v184, v192, v201, v210, v219, v228,
        v237, v246;
    struct s_1451a42f0_0 *v22;
    struct s_140aeb590_16 *v23;
    struct s_144518b00_38 *v29;
    struct s_144518b00_39 *v33;
    struct s_144518b00_40 *v49;
    struct s_144518b00_41 *v51;
    struct s_1451a42f0_0 *v52;
    struct s_140aeb590_16 *v62;
    struct s_144518b00_42 *v72;
    int32_t v73, v75, v113, v116, v181, v191, v200, v209, v218, v227, v236, v245, v248, v250;
    bool v74, v115, v249;
    struct s_144518b00_43 *v76;
    struct s_1451a42f0_0 *v86;
    struct s_144518b00_44 *v87, *v112;
    struct s_144518b00_46 *v92;
    struct s_144518b00_47 *v96;
    struct s_144518b00_48 *v117;
    struct s_1451a42f0_0 *v127;
    struct s_140aeb590_16 *v128;
    uint8_t v131;
    struct s_144518b00_50 *v135;
    struct s_144518b00_51 *v139;
    struct s_144518b00_52 *v157;
    struct s_144518b00_53 *v159;
    struct s_1451a42f0_0 *v160;
    struct s_140aeb590_16 *v170;
    struct s_144518b00_54 *v176, *v178, *v185, *v188, *v194, *v197, *v203, *v206, *v212, *v215, *v221,
        *v224, *v230, *v233, *v239, *v242;
    struct s_144518b00_56 *v193;
    struct s_144518b00_57 *v202;
    struct s_144518b00_58 *v211;
    struct s_144518b00_59 *v220;
    struct s_144518b00_60 *v229;
    struct s_144518b00_61 *v238;
    struct s_144518b00_62 *v247;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[40];

    *(uint64_u *)&local_78[8] = a3;
    v1 = (struct s_144518b00_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144518b00_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 113);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    if (v3 == NULL) {
        *(uint128_t *)local_68 = 0;
    } else {
        VCALL(v3, 4)(v3, local_68);
    }
    v4 = *(ptr_u *)&local_78[8];
    *(uint128_t *)v4 = *(uint128_t *)local_68;
    *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)v2 + 16);
    v4->f0x20_32 = v2->f0x20_32;
    v4->f0x24_32 = a2;
    if (a2 == 0) {
        v5 = NULL;
    } else {
        v6 = v2->f0xd0_16;
        if (v6 == 0) {
            v5 = NULL;
        } else {
            v7 = (void *)v2->f0xc8_64;
            v8 = v6;
            v9 = v7;
            v10 = v6;
            do {
                v8 = v8 >> 1;
                v11 = v9 + v8 * 80;
                if (*(uint32_u *)v11 < a2) {
                    v8 = ~v8 + v10;
                    v9 = v11 + 80;
                }
                v10 = v8;
            } while (v10 > 0);
            if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)((uint64_t)v6 * 5) << 4)) {
                v5 = NULL;
            } else if (*(uint32_u *)v9 != a2) {
                v5 = NULL;
            } else {
                v5 = v9 + 8;
            }
        }
    }
    sub_144f61f00(&local_7c);
    v12 = (struct s_144518b00_36 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x8538ff2c4ba3f0d3;
    *(ptr_u *)&local_68[24] = v5;
    v13 = v12->f0x248_32;
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = v12->f0x250_64;
        v16 = v14 & 0x4ba3f0d3;
        v17 = (void *)(v15 + (v16 << 4));
        v18 = *(uint64_u *)v17;
        if (v18 != 0x8538ff2c4ba3f0d3 && v18 != 0) {
            v19 = (void *)(v15 + 16);
            do {
                v16 = (uint32_t)(((v16 << 4) + (uint64_t)v19 - v15) >> 4) & v14;
                v17 = (void *)(v15 + (v16 << 4));
                v18 = *(uint64_u *)v17;
            } while (v18 != 0 && v18 != 0x8538ff2c4ba3f0d3);
        }
        if (v18 != 0) {
            v20 = ((uint64_t)v17 - v15) >> 4;
            for (;;) {
                if (v13 == v20) break;
                v21 = (void *)(v15 + ((uint64_t)v20 << 4));
                if (*(uint64_u *)v21 == 0) goto continue_144518ca8;
                if (v20 == v13) break;
                v22 = *(ptr_u *)(v21 + 8);
                if (v22 != NULL) goto L_b31;
                goto L_b94;
            continue_144518ca8:
                v20 = v20 + 1;
            }
        }
    }
    v22 = (struct s_1451a42f0_0 *)sub_140c275f0(v12->f0x270_64, 0x8538ff2c4ba3f0d3);
    if (v22 != NULL) {
        sub_140c27880((void *)v12 + 584, local_68, local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v22;
        }
    L_b31:
        v23 = (struct s_140aeb590_16 *)sub_140aeb590(v2->f0x78_16, 0, v22);
        v24 = *(uint64_u *)&local_78[8] + 40;
        *(ptr_u *)v24 = v23;
        v25 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)&local_68[32] = v24;
        if (((v25 + 0x1fffff >= (uint64_t)v23) & (v25 <= (uint64_t)v23)) == 1) {
            v26 = *(uint64_u *)&local_68[32];
            v27 = *(uint64_u *)&g_14abce1e8;
            v28 = v26 - v27;
            if (((v28 > 0xffffff) | (v26 < v27)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
            }
        }
        if (v2->f0x78_16 != 0) {
            v29 = (void *)v2 + 104;
            v30 = 0;
            do {
                v31 = v29->f0x8_64 + (uint64_t)v30 * 144;
                v32 = *(uint32_u *)v31;
                if (v5 == NULL) {
                    v33 = (struct s_144518b00_39 *)(v31 + 16);
                } else {
                    v34 = v5->f0x10_16;
                    if (v34 == 0) {
                        v33 = (struct s_144518b00_39 *)(v31 + 16);
                    } else {
                        v35 = (void *)v5->f0x8_64;
                        v36 = v34;
                        v37 = v35;
                        v38 = v34;
                        do {
                            v36 = v36 >> 1;
                            v39 = v37 + v36 * 144;
                            if (*(uint32_u *)v39 < v32) {
                                v36 = ~v36 + v38;
                                v37 = v39 + 144;
                            }
                            v38 = v36;
                        } while (v38 > 0);
                        if ((uint64_t)v37 == (uint64_t)v35 + ((uint32_t)((uint64_t)v34 * 9) << 4)) {
                            v33 = (struct s_144518b00_39 *)(v31 + 16);
                        } else if (*(uint32_u *)v37 != v32) {
                            v33 = (struct s_144518b00_39 *)(v31 + 16);
                        } else {
                            v33 = v37 + 16;
                        }
                    }
                }
                v40 = v2->f0x78_16;
                if (v2->f0x68_8 == 0) {
                    if (v40 == 0) {
                        v41 = 0xffffffff;
                    } else {
                        v42 = (void *)v2->f0x70_64;
                        v43 = 0;
                        while (*(uint32_u *)v42 != v32) {
                            v43 = v43 + 1;
                            if (v40 == v43) {
                                v41 = 0xffffffff;
                                goto L_b61;
                            }
                            v42 = v42 + 144;
                        }
                        v41 = v43;
                    }
                } else if (v40 == 0) {
                    v41 = 0xffffffff;
                } else {
                    v44 = (void *)v2->f0x70_64;
                    v45 = v40;
                    v46 = v44;
                    v47 = v40;
                    do {
                        v45 = v45 >> 1;
                        v48 = v46 + v45 * 144;
                        if (*(uint32_u *)v48 < v32) {
                            v45 = ~v45 + v47;
                            v46 = v48 + 144;
                        }
                        v47 = v45;
                    } while (v47 > 0);
                    if ((uint64_t)v46 == ((uint32_t)((uint64_t)v40 * 9) << 4) + (uint64_t)v44 || *(uint32_u *)v46 != v32) {
                        v41 = 0xffffffff;
                    } else {
                        v41 = ((uint64_t)v46 - (uint64_t)v44) / 144;
                    }
                }
            L_b61:
                v49 = *(ptr_u *)*(uint64_u *)&local_68[32];
                v50 = (void *)v49 + v41 * v49->f0x10_32;
                *(uint32_u *)(v50 + 40) = v32;
                *(uint32_u *)(v50 + 56) = v33->f0x34_32;
                *(uint64_u *)(v50 + 60) = v33->f0x60_64;
                *(uint128_t *)(v50 + 72) = *(uint128_t *)((void *)v33 + 16);
                *(uint128_t *)(v50 + 88) = *(uint128_t *)((void *)v33 + 32);
                *(uint32_u *)(v50 + 104) = v33->f0x78_32;
                sub_144f61f00(&local_7c);
                v51 = (struct s_144518b00_41 *)sub_144f61f30(local_7c);
                v52 = (struct s_1451a42f0_0 *)v51->f0x268_64;
                if (v52 == NULL) {
                    *(uint64_u *)local_78 = 0xfb9ed3d410edb0d9;
                    v53 = v51->f0x248_32;
                    if (v53 != 0) {
                        v54 = v53 - 1;
                        v55 = v51->f0x250_64;
                        v56 = v54 & 0x10edb0d9;
                        v57 = (void *)(v55 + (v56 << 4));
                        v58 = *(uint64_u *)v57;
                        if (v58 != 0xfb9ed3d410edb0d9 && v58 != 0) {
                            v59 = (void *)(v55 + 16);
                            do {
                                v56 = (uint32_t)(((v56 << 4) + (uint64_t)v59 - v55) >> 4) & v54;
                                v57 = (void *)(v55 + (v56 << 4));
                                v58 = *(uint64_u *)v57;
                            } while (v58 != 0 && v58 != 0xfb9ed3d410edb0d9);
                        }
                        if (v58 != 0) {
                            v60 = ((uint64_t)v57 - v55) >> 4;
                            for (;;) {
                                if (v53 == v60) break;
                                v61 = (void *)(v55 + ((uint64_t)v60 << 4));
                                if (*(uint64_u *)v61 == 0) goto continue_144518fb8;
                                if (v60 == v53) break;
                                v52 = *(ptr_u *)(v61 + 8);
                                v51->f0x268_64 = (uint64_t)v52;
                                if (v52 != NULL) goto L_b79;
                                goto continue_b87;
                            continue_144518fb8:
                                v60 = v60 + 1;
                            }
                        }
                    }
                    v52 = (struct s_1451a42f0_0 *)sub_140c275f0(v51->f0x270_64, 0xfb9ed3d410edb0d9);
                    if (v52 == NULL) {
                        v51->f0x268_64 = 0;
                        goto continue_b87;
                    }
                    sub_140c27880((void *)v51 + 584, local_68, local_78);
                    if (*(uint8_t *)&local_68[16] != 1) {
                        v51->f0x268_64 = (uint64_t)v52;
                    } else {
                        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v52;
                        v51->f0x268_64 = (uint64_t)v52;
                    }
                }
            L_b79:
                v62 = (struct s_140aeb590_16 *)sub_140aeb590(8, 0, v52);
                v63 = v50 + 48;
                *(ptr_u *)v63 = v62;
                v64 = *(uint64_u *)&g_14abce178;
                if (((v64 + 0x1fffff >= (uint64_t)v62) & (v64 <= (uint64_t)v62)) == 1) {
                    v65 = *(uint64_u *)&g_14abce1e8;
                    v66 = (uint64_t)v63 - v65;
                    if (((v66 > 0xffffff) | ((uint64_t)v63 < v65)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v66 >> 9)) = 1;
                    }
                }
                v67 = v33->f0x3c_32;
                if (v67 == 0) goto continue_b87;
                v68 = (void *)v33->f0x40_64;
                v69 = (uint64_t)v67 << 2;
                v70 = 0;
                v71 = 0;
                do {
                    if ((uint32_t)v70 <= 7) {
                        v72 = *(ptr_u *)v63;
                        *(uint32_u *)((void *)v72 + (uint32_t)v70 * v72->f0x10_32 + 40) = *(uint32_u *)(v68 + v71);
                        v70 = (uint32_t)(v70 + 1);
                    }
                    v71 = v71 + 4;
                } while (v69 != v71);
            continue_b87:
                v5 = *(ptr_u *)&local_68[24];
                v73 = v30 + 1;
                v74 = v73 >= v29->f0x10_16;
                v29 = v74 ? NULL : v29;
                v75 = v74 ? 0 : v73;
                v30 = v75;
            } while (v30 != 0 || v29 != NULL);
        }
    }
L_b94:
    sub_144f61f00(&local_7c);
    v76 = (struct s_144518b00_43 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x102f2c49c9165757;
    v77 = v76->f0x248_32;
    if (v77 != 0) {
        v78 = v77 - 1;
        v79 = v76->f0x250_64;
        v80 = v78 & 0xc9165757;
        v81 = (void *)(v79 + (v80 << 4));
        v82 = *(uint64_u *)v81;
        if (v82 != 0 && v82 != 0x102f2c49c9165757) {
            v83 = (void *)(v79 + 16);
            do {
                v80 = (uint32_t)(((v80 << 4) + (uint64_t)v83 - v79) >> 4) & v78;
                v81 = (void *)(v79 + (v80 << 4));
                v82 = *(uint64_u *)v81;
            } while (v82 != 0x102f2c49c9165757 && v82 != 0);
        }
        if (v82 != 0) {
            v84 = ((uint64_t)v81 - v79) >> 4;
            for (;;) {
                if (v77 == v84) break;
                v85 = (void *)(v79 + ((uint64_t)v84 << 4));
                if (*(uint64_u *)v85 == 0) goto continue_1445191d7;
                if (v84 == v77) break;
                v86 = *(ptr_u *)(v85 + 8);
                if (v86 != NULL) goto L_b110;
                goto L_b143;
            continue_1445191d7:
                v84 = v84 + 1;
            }
        }
    }
    v86 = (struct s_1451a42f0_0 *)sub_140c275f0(v76->f0x270_64, 0x102f2c49c9165757);
    if (v86 != NULL) {
        sub_140c27880((void *)v76 + 584, local_68, local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v86;
        }
    L_b110:
        v87 = (struct s_144518b00_44 *)sub_140aeb590(v2->f0x90_16, 0, v86);
        v88 = *(uint64_u *)&local_78[8] + 48;
        *(ptr_u *)v88 = v87;
        v89 = *(uint64_u *)&g_14abce178;
        if (((v89 + 0x1fffff >= (uint64_t)v87) & (v89 <= (uint64_t)v87)) == 1) {
            v90 = *(uint64_u *)&g_14abce1e8;
            v91 = v88 - v90;
            if (((v91 > 0xffffff) | (v88 < v90)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v91 >> 9)) = 1;
            }
        }
        if (v2->f0x90_16 != 0) {
            v92 = (void *)v2 + 128;
            v93 = 0;
            do {
                v94 = v92->f0x8_64 + (uint64_t)v93 * 80;
                v95 = *(uint32_u *)v94;
                if (v5 == NULL) {
                    v96 = (struct s_144518b00_47 *)(v94 + 16);
                } else {
                    v97 = v5->f0x28_16;
                    if (v97 == 0) {
                        v96 = (struct s_144518b00_47 *)(v94 + 16);
                    } else {
                        v98 = (void *)v5->f0x20_64;
                        v99 = v97;
                        v100 = v98;
                        v101 = v97;
                        do {
                            v99 = v99 >> 1;
                            v102 = v100 + v99 * 80;
                            if (*(uint32_u *)v102 < v95) {
                                v99 = ~v99 + v101;
                                v100 = v102 + 80;
                            }
                            v101 = v99;
                        } while (v101 > 0);
                        v5 = *(ptr_u *)&local_68[24];
                        if ((uint64_t)v100 == (uint64_t)v98 + ((uint32_t)((uint64_t)v97 * 5) << 4)) {
                            v96 = (struct s_144518b00_47 *)(v94 + 16);
                        } else if (*(uint32_u *)v100 != v95) {
                            v96 = (struct s_144518b00_47 *)(v94 + 16);
                        } else {
                            v96 = v100 + 16;
                        }
                    }
                }
                v103 = v2->f0x90_16;
                if (v2->f0x80_8 == 0) {
                    if (v103 == 0) {
                        v104 = 0xffffffff;
                        goto continue_b141;
                    }
                    v105 = (void *)v2->f0x88_64;
                    v106 = 0;
                    while (*(uint32_u *)v105 != v95) {
                        v106 = v106 + 1;
                        if (v103 == v106) {
                            v104 = 0xffffffff;
                            goto continue_b141;
                        }
                        v105 = v105 + 80;
                    }
                    v104 = v106;
                } else {
                    if (v103 == 0) {
                        v104 = 0xffffffff;
                        goto continue_b141;
                    }
                    v107 = (void *)v2->f0x88_64;
                    v108 = v103;
                    v109 = v107;
                    v110 = v103;
                    do {
                        v108 = v108 >> 1;
                        v111 = v109 + v108 * 80;
                        if (*(uint32_u *)v111 < v95) {
                            v108 = ~v108 + v110;
                            v109 = v111 + 80;
                        }
                        v110 = v108;
                    } while (v110 > 0);
                    if ((uint64_t)v109 == ((uint32_t)((uint64_t)v103 * 5) << 4) + (uint64_t)v107) {
                        v104 = 0xffffffff;
                        v5 = *(ptr_u *)&local_68[24];
                    } else {
                        v5 = *(ptr_u *)&local_68[24];
                        if (*(uint32_u *)v109 != v95) {
                            v104 = 0xffffffff;
                        } else {
                            v104 = ((uint64_t)v109 - (uint64_t)v107) / 80;
                        }
                    }
                }
            continue_b141:
                v112 = *(ptr_u *)v88;
                v113 = v93 + 1;
                v114 = (void *)v112 + v104 * v112->f0x10_32;
                *(uint32_u *)(v114 + 40) = v95;
                *(uint64_u *)(v114 + 48) = v96->f0x38_64;
                *(uint128_t *)(v114 + 56) = *(uint128_t *)((void *)v96 + 16);
                *(uint128_t *)(v114 + 72) = *(uint128_t *)((void *)v96 + 32);
                v115 = v113 >= v92->f0x10_16;
                v92 = v115 ? NULL : v92;
                v116 = v115 ? 0 : v113;
                v93 = v116;
            } while (v93 != 0 || v92 != NULL);
        }
    }
L_b143:
    sub_144f61f00(&local_7c);
    v117 = (struct s_144518b00_48 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x3a0f9127f4ba33d9;
    v118 = v117->f0x248_32;
    if (v118 != 0) {
        v119 = v118 - 1;
        v120 = v117->f0x250_64;
        v121 = v119 & 0xf4ba33d9;
        v122 = (void *)(v120 + (v121 << 4));
        v123 = *(uint64_u *)v122;
        if (v123 != 0 && v123 != 0x3a0f9127f4ba33d9) {
            v124 = (void *)(v120 + 16);
            do {
                v121 = (uint32_t)(((v121 << 4) + (uint64_t)v124 - v120) >> 4) & v119;
                v122 = (void *)(v120 + (v121 << 4));
                v123 = *(uint64_u *)v122;
            } while (v123 != 0x3a0f9127f4ba33d9 && v123 != 0);
        }
        if (v123 != 0) {
            v125 = ((uint64_t)v122 - v120) >> 4;
            for (;;) {
                if (v118 == v125) break;
                v126 = (void *)(v120 + ((uint64_t)v125 << 4));
                if (*(uint64_u *)v126 == 0) goto continue_1445194e9;
                if (v125 == v118) break;
                v127 = *(ptr_u *)(v126 + 8);
                if (v127 != NULL) goto L_b159;
                v127 = (struct s_1451a42f0_0 *)(uint64_t)v118;
                return 1;
            continue_1445194e9:
                v125 = v125 + 1;
            }
        }
    }
    v127 = (struct s_1451a42f0_0 *)sub_140c275f0(v117->f0x270_64, 0x3a0f9127f4ba33d9);
    if (v127 == NULL) {
        return 1;
    }
    sub_140c27880((void *)v117 + 584, local_68, local_78);
    if (*(uint8_t *)&local_68[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v127;
    }
L_b159:
    v128 = (struct s_140aeb590_16 *)sub_140aeb590(v2->f0xa8_16, 0, v127);
    v129 = *(uint64_u *)&local_78[8] + 56;
    *(ptr_u *)v129 = v128;
    *(uint64_u *)&local_78[8] = v129;
    v130 = *(uint64_u *)&g_14abce178;
    v131 = (v130 + 0x1fffff >= (uint64_t)v128) & (v130 <= (uint64_t)v128);
    if (v131 != 1) {
        v132 = ((uint64_t)v128 & 0xffffffffffffff00) | v131;
    } else {
        v133 = *(uint64_u *)&local_78[8];
        v134 = *(uint64_u *)&g_14abce1e8;
        v132 = v133 - v134;
        if (((v132 > 0xffffff) | (v133 < v134)) == 0) {
            v132 = v132 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v132) = 1;
        }
    }
    if (v2->f0xa8_16 == 0) {
        return 1;
    }
    v135 = (void *)v2 + 152;
    v136 = 0;
    do {
        v137 = v135->f0x8_64 + ((uint64_t)v136 << 7);
        v138 = *(uint32_u *)v137;
        if (v5 == NULL) {
            v139 = (struct s_144518b00_51 *)(v137 + 16);
        } else {
            v140 = v5->f0x40_16;
            if (v140 == 0) {
                v139 = (struct s_144518b00_51 *)(v137 + 16);
            } else {
                v141 = (void *)v5->f0x38_64;
                v142 = v140;
                v143 = (uint64_t)v141;
                do {
                    v144 = v142 >> 1;
                    v145 = (void *)(v143 + (v144 << 7));
                    v146 = *(uint32_u *)v145;
                    v142 = v146 >= v138 ? v144 : ~v144 + v142;
                    v143 = v146 < v138 ? (uint64_t)v145 + 128 : v143;
                } while ((int64_t)v142 > 0);
                if (v143 == (uint64_t)v141 + ((uint32_t)v140 << 7)) {
                    v139 = (struct s_144518b00_51 *)(v137 + 16);
                } else if (*(uint32_u *)v143 != v138) {
                    v139 = (struct s_144518b00_51 *)(v137 + 16);
                } else {
                    v139 = (struct s_144518b00_51 *)(v143 + 16);
                }
            }
        }
        v147 = v2->f0xa8_16;
        if (v2->f0x98_8 == 0) {
            if (v147 == 0) {
                v148 = 0xffffffff;
            } else {
                v149 = (void *)v2->f0xa0_64;
                v150 = 0;
                while (*(uint32_u *)v149 != v138) {
                    v150 = v150 + 1;
                    if (v147 == v150) {
                        v148 = 0xffffffff;
                        goto L_b185;
                    }
                    v149 = v149 + 128;
                }
                v148 = v150;
            }
        } else if (v147 == 0) {
            v148 = 0xffffffff;
        } else {
            v151 = (void *)v2->f0xa0_64;
            v152 = v147;
            v153 = (uint64_t)v151;
            do {
                v154 = v152 >> 1;
                v155 = (void *)(v153 + (v154 << 7));
                v156 = *(uint32_u *)v155;
                v152 = v156 >= v138 ? v154 : ~v154 + v152;
                v153 = v156 < v138 ? (uint64_t)v155 + 128 : v153;
            } while ((int64_t)v152 > 0);
            if (v153 == ((uint32_t)v147 << 7) + (uint64_t)v151 || *(uint32_u *)v153 != v138) {
                v148 = 0xffffffff;
            } else {
                v148 = (uint32_t)((v153 - (uint64_t)v151) >> 7);
            }
        }
    L_b185:
        v157 = *(ptr_u *)*(uint64_u *)&local_78[8];
        v158 = (void *)v157 + v148 * v157->f0x10_32;
        *(uint32_u *)(v158 + 40) = v138;
        *(uint64_u *)(v158 + 48) = v139->f0x38_64;
        *(uint32_u *)(v158 + 56) = v139->f0x40_32;
        *(uint32_u *)(v158 + 60) = v139->f0x60_32;
        *(uint128_t *)(v158 + 72) = *(uint128_t *)((void *)v139 + 16);
        *(uint128_t *)(v158 + 88) = *(uint128_t *)((void *)v139 + 32);
        sub_144f61f00(&local_7c);
        v159 = (struct s_144518b00_53 *)sub_144f61f30(local_7c);
        v160 = (struct s_1451a42f0_0 *)v159->f0x268_64;
        if (v160 == NULL) {
            *(uint64_u *)local_78 = 0xfb9ed3d410edb0d9;
            v161 = v159->f0x248_32;
            if (v161 != 0) {
                v162 = v161 - 1;
                v163 = v159->f0x250_64;
                v164 = v162 & 0x10edb0d9;
                v165 = (void *)(v163 + (v164 << 4));
                v166 = *(uint64_u *)v165;
                if (v166 != 0xfb9ed3d410edb0d9 && v166 != 0) {
                    v167 = (void *)(v163 + 16);
                    do {
                        v164 = (uint32_t)(((v164 << 4) + (uint64_t)v167 - v163) >> 4) & v162;
                        v165 = (void *)(v163 + (v164 << 4));
                        v166 = *(uint64_u *)v165;
                    } while (v166 != 0 && v166 != 0xfb9ed3d410edb0d9);
                }
                if (v166 != 0) {
                    v168 = ((uint64_t)v165 - v163) >> 4;
                    for (;;) {
                        if (v161 == v168) break;
                        v169 = (void *)(v163 + ((uint64_t)v168 << 4));
                        if (*(uint64_u *)v169 == 0) goto continue_1445197f4;
                        if (v168 == v161) break;
                        v160 = *(ptr_u *)(v169 + 8);
                        v159->f0x268_64 = (uint64_t)v160;
                        if (v160 != NULL) goto L_b203;
                        goto continue_b267;
                    continue_1445197f4:
                        v168 = v168 + 1;
                    }
                }
            }
            v160 = (struct s_1451a42f0_0 *)sub_140c275f0(v159->f0x270_64, 0xfb9ed3d410edb0d9);
            if (v160 == NULL) {
                v159->f0x268_64 = 0;
                goto continue_b267;
            }
            sub_140c27880((void *)v159 + 584, local_68, local_78);
            if (*(uint8_t *)&local_68[16] != 1) {
                v159->f0x268_64 = (uint64_t)v160;
            } else {
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v160;
                v159->f0x268_64 = (uint64_t)v160;
            }
        }
    L_b203:
        v170 = (struct s_140aeb590_16 *)sub_140aeb590(8, 0, v160);
        v171 = v158 + 64;
        *(ptr_u *)v171 = v170;
        v172 = *(uint64_u *)&g_14abce178;
        if (((v172 + 0x1fffff >= (uint64_t)v170) & (v172 <= (uint64_t)v170)) == 1) {
            v173 = *(uint64_u *)&g_14abce1e8;
            v174 = (uint64_t)v171 - v173;
            if (((v174 > 0xffffff) | ((uint64_t)v171 < v173)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v174 >> 9)) = 1;
            }
        }
        v175 = v139->f0x58_16;
        if (v175 == 0) goto continue_b267;
        v176 = (struct s_144518b00_54 *)v139->f0x50_64;
        v177 = v175;
        v178 = v176;
        do {
            v179 = v177 >> 1;
            v180 = (void *)v178 + (v179 << 3);
            v181 = *(uint32_u *)v180;
            v177 = v181 > -1 ? v179 : ~v179 + v177;
            v178 = (struct s_144518b00_54 *)(v181 < 0 ? (uint64_t)v180 + 8 : (uint64_t)v178);
        } while ((int64_t)v177 > 0);
        if ((uint64_t)v178 == (uint64_t)v176 + ((uint64_t)v175 << 3) || v178->f0x0_32 != 0) {
            v182 = v175;
            v183 = 0;
        } else {
            v184 = v178->f0x4_32;
            if (v184 == 0) {
                v182 = v175;
                v183 = 0;
            } else {
                *(uint32_u *)(*(uint64_u *)v171 + 40) = v184;
                v182 = v139->f0x58_16;
                v183 = 1;
            }
        }
        if (v182 == 0) goto continue_b267;
        v185 = (struct s_144518b00_54 *)v139->f0x50_64;
        v186 = v182;
        v187 = v186;
        v188 = v185;
        do {
            v189 = v187 >> 1;
            v190 = (void *)v188 + (v189 << 3);
            v191 = *(uint32_u *)v190;
            v187 = v191 > 0 ? v189 : ~v189 + v187;
            v188 = (struct s_144518b00_54 *)(v191 < 1 ? (uint64_t)v190 + 8 : (uint64_t)v188);
        } while ((int64_t)v187 > 0);
        if ((uint64_t)v188 != (uint64_t)v185 + (v186 << 3) && v188->f0x0_32 == 1) {
            v192 = v188->f0x4_32;
            if (v192 != 0) {
                v193 = *(ptr_u *)v171;
                *(uint32_u *)((void *)v193 + v183 * (uint64_t)v193->f0x10_32 + 40) = v192;
                v182 = v139->f0x58_16;
                v183 = v183 + 1;
            }
        }
        if (v182 == 0) goto continue_b267;
        v194 = (struct s_144518b00_54 *)v139->f0x50_64;
        v195 = v182;
        v196 = v195;
        v197 = v194;
        do {
            v198 = v196 >> 1;
            v199 = (void *)v197 + (v198 << 3);
            v200 = *(uint32_u *)v199;
            v196 = v200 > 1 ? v198 : ~v198 + v196;
            v197 = (struct s_144518b00_54 *)(v200 < 2 ? (uint64_t)v199 + 8 : (uint64_t)v197);
        } while ((int64_t)v196 > 0);
        if ((uint64_t)v197 != (uint64_t)v194 + (v195 << 3) && v197->f0x0_32 == 2) {
            v201 = v197->f0x4_32;
            if (v201 != 0) {
                v202 = *(ptr_u *)v171;
                *(uint32_u *)((void *)v202 + v202->f0x10_32 * v183 + 40) = v201;
                v182 = v139->f0x58_16;
                v183 = v183 + 1;
            }
        }
        if (v182 == 0) goto continue_b267;
        v203 = (struct s_144518b00_54 *)v139->f0x50_64;
        v204 = v182;
        v205 = v204;
        v206 = v203;
        do {
            v207 = v205 >> 1;
            v208 = (void *)v206 + (v207 << 3);
            v209 = *(uint32_u *)v208;
            v205 = v209 > 2 ? v207 : ~v207 + v205;
            v206 = (struct s_144518b00_54 *)(v209 < 3 ? (uint64_t)v208 + 8 : (uint64_t)v206);
        } while ((int64_t)v205 > 0);
        if ((uint64_t)v206 != (uint64_t)v203 + (v204 << 3) && v206->f0x0_32 == 3) {
            v210 = v206->f0x4_32;
            if (v210 != 0) {
                v211 = *(ptr_u *)v171;
                *(uint32_u *)((void *)v211 + v211->f0x10_32 * v183 + 40) = v210;
                v182 = v139->f0x58_16;
                v183 = v183 + 1;
            }
        }
        if (v182 == 0) goto continue_b267;
        v212 = (struct s_144518b00_54 *)v139->f0x50_64;
        v213 = v182;
        v214 = v213;
        v215 = v212;
        do {
            v216 = v214 >> 1;
            v217 = (void *)v215 + (v216 << 3);
            v218 = *(uint32_u *)v217;
            v214 = v218 > 3 ? v216 : ~v216 + v214;
            v215 = (struct s_144518b00_54 *)(v218 < 4 ? (uint64_t)v217 + 8 : (uint64_t)v215);
        } while ((int64_t)v214 > 0);
        if ((uint64_t)v215 != (uint64_t)v212 + (v213 << 3) && v215->f0x0_32 == 4) {
            v219 = v215->f0x4_32;
            if (v219 != 0) {
                if (v183 <= 7) {
                    v220 = *(ptr_u *)v171;
                    *(uint32_u *)((void *)v220 + v220->f0x10_32 * v183 + 40) = v219;
                    v182 = v139->f0x58_16;
                    v183 = v183 + 1;
                }
            }
        }
        if (v182 == 0) goto continue_b267;
        v221 = (struct s_144518b00_54 *)v139->f0x50_64;
        v222 = v182;
        v223 = v222;
        v224 = v221;
        do {
            v225 = v223 >> 1;
            v226 = (void *)v224 + (v225 << 3);
            v227 = *(uint32_u *)v226;
            v223 = v227 > 4 ? v225 : ~v225 + v223;
            v224 = (struct s_144518b00_54 *)(v227 < 5 ? (uint64_t)v226 + 8 : (uint64_t)v224);
        } while ((int64_t)v223 > 0);
        if ((uint64_t)v224 != (uint64_t)v221 + (v222 << 3) && v224->f0x0_32 == 5) {
            v228 = v224->f0x4_32;
            if (v228 != 0) {
                if (v183 <= 7) {
                    v229 = *(ptr_u *)v171;
                    *(uint32_u *)((void *)v229 + v229->f0x10_32 * v183 + 40) = v228;
                    v182 = v139->f0x58_16;
                    v183 = v183 + 1;
                }
            }
        }
        if (v182 == 0) goto continue_b267;
        v230 = (struct s_144518b00_54 *)v139->f0x50_64;
        v231 = v182;
        v232 = v231;
        v233 = v230;
        do {
            v234 = v232 >> 1;
            v235 = (void *)v233 + (v234 << 3);
            v236 = *(uint32_u *)v235;
            v232 = v236 > 5 ? v234 : ~v234 + v232;
            v233 = (struct s_144518b00_54 *)(v236 < 6 ? (uint64_t)v235 + 8 : (uint64_t)v233);
        } while ((int64_t)v232 > 0);
        if ((uint64_t)v233 != (uint64_t)v230 + (v231 << 3) && v233->f0x0_32 == 6) {
            v237 = v233->f0x4_32;
            if (v237 != 0) {
                if (v183 <= 7) {
                    v238 = *(ptr_u *)v171;
                    *(uint32_u *)((void *)v238 + v238->f0x10_32 * v183 + 40) = v237;
                    v182 = v139->f0x58_16;
                    v183 = v183 + 1;
                }
            }
        }
        if (v182 == 0) goto continue_b267;
        v239 = (struct s_144518b00_54 *)v139->f0x50_64;
        v240 = v182;
        v241 = v240;
        v242 = v239;
        do {
            v243 = v241 >> 1;
            v244 = (void *)v242 + (v243 << 3);
            v245 = *(uint32_u *)v244;
            v241 = v245 > 6 ? v243 : ~v243 + v241;
            v242 = (struct s_144518b00_54 *)(v245 < 7 ? (uint64_t)v244 + 8 : (uint64_t)v242);
        } while ((int64_t)v241 > 0);
        if ((uint64_t)v242 == (uint64_t)v239 + (v240 << 3) || v242->f0x0_32 != 7) goto continue_b267;
        v246 = v242->f0x4_32;
        if (v246 == 0) goto continue_b267;
        if (v183 <= 7) {
            v247 = *(ptr_u *)v171;
            *(uint32_u *)((void *)v247 + v183 * v247->f0x10_32 + 40) = v246;
        }
    continue_b267:
        v5 = *(ptr_u *)&local_68[24];
        v248 = v136 + 1;
        v249 = v248 >= v135->f0x10_16;
        v250 = v249 ? 0 : v248;
        v135 = v249 ? NULL : v135;
        v136 = v250;
    } while (v136 != 0 || v135 != NULL);
    v127 = NULL;
    return 1;
}
