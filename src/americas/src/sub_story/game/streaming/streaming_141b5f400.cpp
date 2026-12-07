#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5f400.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444a5a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1466233a0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466233a0 *self = this;
    uint64_t v1, v4, v7, v8, v11, v20, v24, v25, v26, v38, v39, v42, v51, v55, v56, v57, v69, v70, v71,
        v76, v80, v83, v84, v85, v87, v96, v100, v101, v102, v114, v115, v117, v126, v130, v131, v132,
        v144, v145, v147, v156, v160, v161, v162, v176, v177, v180, v184, v186, v191, v197, v198, v199,
        v204, v216, v220, v221, v222, v236, v237, v254, v255;
    struct s_141b5f400_32 *v2, *v9, *v13, *v40, *v44, *v75, *v78, *v119, *v149, *v174, *v178, *v182, *v188;
    uint32_t v3, v5, v10, v14, v15, v16, v19, v27, v29, v30, v32, v33, v34, v35, v36, v37, v41, v46, v47,
        v50, v58, v60, v61, v63, v64, v65, v66, v67, v68, v72, v74, v79, v81, v82, v86, v90, v91, v92,
        v95, v103, v105, v106, v108, v109, v110, v111, v112, v113, v116, v120, v121, v122, v125, v133,
        v135, v136, v138, v139, v140, v141, v142, v143, v146, v150, v151, v152, v155, v163, v165, v166,
        v168, v169, v170, v171, v172, v173, v175, v179, v183, v185, v190, v193, v200, v202, v203, v206,
        v207, v208, v209, v210, v211, v212, v215, v223, v225, v226, v228, v229, v230, v231, v232, v233,
        v235;
    void *v6, *v12, *v18, *v43, *v49, *v73, *v77, *v88, *v89, *v94, *v118, *v124, *v148, *v154, *v181,
        *v187, *v214, *v234, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248,
        *v249, *v250, *v251, *v252, *v253;
    struct s_141b5f400_33 *v17;
    uint8_t v21, v23, v52, v54, v97, v99, v127, v129, v157, v159, v194, v196, v217, v219;
    struct s_141b5f400_34 *v22;
    uint128_t v28, v31, v59, v62, v104, v107, v134, v137, v164, v167, v201, v205, v224, v227;
    bool v45, v189;
    struct s_141b5f400_39 *v48;
    struct s_141b5f400_40 *v53;
    struct s_141b5f400_45 *v93;
    struct s_141b5f400_46 *v98;
    struct s_141b5f400_37 *v123;
    struct s_141b5f400_38 *v128;
    struct s_141b5f400_35 *v153;
    struct s_141b5f400_36 *v158;
    struct s_141b5f400_41 *v192;
    struct s_141b5f400_42 *v195;
    struct s_141b5f400_43 *v213;
    struct s_141b5f400_44 *v218;
    uint8_t local_11c[12];
    uint8_t local_110[32];
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_99[89];

    v1 = a5;
    *(uint32_u *)local_11c = *(uint32_u *)a2;
    self->sub_1444a5e20();
    v2 = (struct s_141b5f400_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(uint64_u *)&local_d8[16] = v4;
    *(ptr_u *)&local_99[65] = (void *)sub_1444a5f40;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[8] = self;
    *(uint64_u *)&local_f0[16] = v1;
    *(uint128_u *)local_d8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_d8)), a4);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, local_11c, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = *(uint64_u *)&local_d8[16];
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint32_u *)local_11c;
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        v13 = ((struct s_140143bb0_42 *)(((char *)(v12)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v12;
                        v14 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_110);
                        v8 = v14 >= v10 ? v11 : ~v11 + v8;
                        v9 = v14 < v10 ? v13 : v9;
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v15 = *(uint32_u *)local_d8;
                        v16 = *(uint32_u *)&local_d8[4];
                        v17 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v18 = *(ptr_u *)&local_d8[8];
                        v19 = v15 - 1;
                        *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v19;
                        v20 = v19;
                        do {
                            v21 = v2->f0x2_8;
                            v20 = (v20 & 0xffffffffffffff00) | v21;
                            v22 = ((struct s_141b5f400_34 *)(*(ptr_u *)(v17->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v21 != 0) {
                                for (;;) {
                                    v22 = (struct s_141b5f400_34 *)v22->f0x10_64;
                                    v23 = (uint8_t)v20 - 1;
                                    if ((uint8_t)v20 != 1) {
                                        v20 = v23;
                                    } else {
                                        v20 = v23;
                                        break;
                                    }
                                }
                            }
                            v24 = v22->f0x0_64;
                            *(uint64_u *)local_f0 = v24;
                            if (v16 != 0) {
                                if (v15 == 0) goto continue_b65;
                                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                v27 = (v26 >> 33) ^ v26;
                                v28 = (uint8_t)v27 & 0x7f;
                                v29 = v27 >> 7;
                                for (;;) {
                                    v30 = v29 & *(uint32_u *)&local_110[24];
                                    v20 = (uint64_t)v18 + (uint64_t)v30 * 144;
                                    v31 = *(uint128_t *)v20;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v32 != 0) {
                                        v33 = (uint16_t)v32;
                                        for (;;) {
                                            v34 = ctz32(v33);
                                            if (*(uint64_u *)(v20 + ((uint64_t)v34 << 3) + 16) == v24) {
                                                if ((v34 | (v30 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v35 = (v33 - 1) & v33;
                                            if (v35 == 0) break;
                                            v33 = v35;
                                        }
                                    }
                                    v36 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    if (v36 != 0) {
                                        v20 = v36;
                                        goto continue_b65;
                                    }
                                    v29 = v30 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v20 = __clobbered_rcx;
                            } else {
                                v37 = *(uint32_u *)&local_110[12];
                                v20 = (uint64_t)(v37 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v20 + ((uint64_t)(v37 & 0xf) << 3) + 16) = v24;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v38 = *(uint64_u *)&local_d8[16];
                    v39 = v3;
                    v40 = v2;
                    do {
                        v41 = *(uint32_u *)local_11c;
                        v42 = v39 >> 1;
                        v43 = ((char *)((void *)v40)) + (v42 << 2);
                        v44 = ((struct s_140143bb0_42 *)(((char *)(v43)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v43;
                        v45 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v38, local_110)   > v41;
                        v39 = v45 ? v42 : ~v42 + v39;
                        v40 = v45 ? v40 : v44;
                    } while ((int64_t)v39 > 0);
                    if (v2 != v40) {
                        v46 = *(uint32_u *)local_d8;
                        v47 = *(uint32_u *)&local_d8[4];
                        v48 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v49 = *(ptr_u *)&local_d8[8];
                        v50 = v46 - 1;
                        *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v50;
                        v51 = v50;
                        do {
                            v52 = v2->f0x2_8;
                            v51 = (v51 & 0xffffffffffffff00) | v52;
                            v53 = ((struct s_141b5f400_40 *)(*(ptr_u *)(v48->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v52 != 0) {
                                for (;;) {
                                    v53 = (struct s_141b5f400_40 *)v53->f0x10_64;
                                    v54 = (uint8_t)v51 - 1;
                                    if ((uint8_t)v51 != 1) {
                                        v51 = v54;
                                    } else {
                                        v51 = v54;
                                        break;
                                    }
                                }
                            }
                            v55 = v53->f0x0_64;
                            *(uint64_u *)local_f0 = v55;
                            if (v47 != 0) {
                                if (v46 == 0) goto continue_b138;
                                v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
                                v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53;
                                v58 = (v57 >> 33) ^ v57;
                                v59 = (uint8_t)v58 & 0x7f;
                                v60 = v58 >> 7;
                                for (;;) {
                                    v61 = v60 & *(uint32_u *)&local_110[24];
                                    v51 = (uint64_t)v49 + (uint64_t)v61 * 144;
                                    v62 = *(uint128_t *)v51;
                                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v63 != 0) {
                                        v64 = (uint16_t)v63;
                                        for (;;) {
                                            v65 = ctz32(v64);
                                            if (*(uint64_u *)(v51 + ((uint64_t)v65 << 3) + 16) == v55) {
                                                if ((v65 | (v61 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v66 = (v64 - 1) & v64;
                                            if (v66 == 0) break;
                                            v64 = v66;
                                        }
                                    }
                                    v67 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v67 != 0) {
                                        v51 = v67;
                                        goto continue_b138;
                                    }
                                    v60 = v61 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v51 = __clobbered_rcx;
                            } else {
                                v68 = *(uint32_u *)&local_110[12];
                                v51 = (uint64_t)(v68 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v51 + ((uint64_t)(v68 & 0xf) << 3) + 16) = v55;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v40);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v69 = *(uint64_u *)&local_d8[16];
                    v70 = v3;
                    v71 = v3;
                    do {
                        v70 = v70 >> 1;
                        v72 = *(uint32_u *)local_11c;
                        v73 = ((char *)((void *)v2)) + (v70 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v73;
                        if (*(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v69, local_110)   >= v72) {
                            v74 = *(uint32_u *)local_11c;
                            *(uint32_u *)local_110 = *(uint32_u *)v73;
                            if (*(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v69, local_110)   > v74) goto continue_b94;
                            if (v71 < 2) {
                                v75 = v2;
                            } else {
                                v75 = v2;
                                do {
                                    v76 = v70 >> 1;
                                    v77 = ((char *)((void *)v75)) + (v76 << 2);
                                    v78 = ((struct s_140143bb0_42 *)(((char *)(v77)) + 4));
                                    v79 = *(uint32_u *)v77;
                                    *(uint32_u *)&local_11c[4] = *(uint32_u *)local_11c;
                                    *(uint32_u *)local_110 = v79;
                                    v80 = ((fn_t)*(uint64_u *)&local_99[65])(v69, local_110);
                                    v81 = *(uint32_u *)&local_11c[4];
                                    v82 = *(uint32_u *)v80;
                                    v70 = v82 >= v81 ? v76 : ~v76 + v70;
                                    v75 = v82 < v81 ? v78 : v75;
                                } while ((int64_t)v70 > 0);
                            }
                            v83 = (uint64_t)v73 + 4;
                            v84 = (int64_t)((uint64_t)v2 + (v71 << 2) - v83) >> 2;
                            if ((int64_t)v84 >= 1) {
                                v85 = *(uint64_u *)&local_d8[16];
                                do {
                                    v86 = *(uint32_u *)local_11c;
                                    v87 = v84 >> 1;
                                    v88 = (void *)(v83 + (v87 << 2));
                                    v89 = ((char *)(v88)) + 4;
                                    *(uint32_u *)local_110 = *(uint32_u *)v88;
                                    v90 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v85, local_110);
                                    v84 = v90 > v86 ? v87 : ~v87 + v84;
                                    v83 = v90 <= v86 ? (uint64_t)v89 : v83;
                                } while ((int64_t)v84 > 0);
                            }
                            if ((uint64_t)v75 == v83) goto break_b3;
                            v91 = *(uint32_u *)local_d8;
                            v92 = *(uint32_u *)&local_d8[4];
                            v93 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                            v94 = *(ptr_u *)&local_d8[8];
                            v95 = v91 - 1;
                            *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                            *(uint32_u *)&local_110[24] = v95;
                            v96 = v95;
                            do {
                                v97 = v75->f0x2_8;
                                v96 = (v96 & 0xffffffffffffff00) | v97;
                                v98 = ((struct s_141b5f400_46 *)(*(ptr_u *)(v93->f0x18_64 + ((uint64_t)v75->f0x0_16 << 3))));
                                if (v97 != 0) {
                                    for (;;) {
                                        v98 = (struct s_141b5f400_46 *)v98->f0x10_64;
                                        v99 = (uint8_t)v96 - 1;
                                        if ((uint8_t)v96 != 1) {
                                            v96 = v99;
                                        } else {
                                            v96 = v99;
                                            break;
                                        }
                                    }
                                }
                                v100 = v98->f0x0_64;
                                *(uint64_u *)local_f0 = v100;
                                if (v92 != 0) {
                                    if (v91 == 0) goto continue_b208;
                                    v101 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
                                    v102 = ((v101 >> 33) ^ v101) * 0xc4ceb9fe1a85ec53;
                                    v103 = (v102 >> 33) ^ v102;
                                    v104 = (uint8_t)v103 & 0x7f;
                                    v105 = v103 >> 7;
                                    for (;;) {
                                        v106 = v105 & *(uint32_u *)&local_110[24];
                                        v96 = (uint64_t)v94 + (uint64_t)v106 * 144;
                                        v107 = *(uint128_t *)v96;
                                        v108 = movemask8x16(v_eq8x16(v107, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v108 != 0) {
                                            v109 = (uint16_t)v108;
                                            for (;;) {
                                                v110 = ctz32(v109);
                                                if (*(uint64_u *)(v96 + ((uint64_t)v110 << 3) + 16) == v100) {
                                                    if ((v110 | (v106 << 4)) == -1) goto continue_b208;
                                                    goto break_b206;
                                                }
                                                v111 = (v109 - 1) & v109;
                                                if (v111 == 0) break;
                                                v109 = v111;
                                            }
                                        }
                                        v112 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                        if (v112 != 0) {
                                            v96 = v112;
                                            goto continue_b208;
                                        }
                                        v105 = v106 + 1;
                                    }
                                }
                            break_b206:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                                if (*(uint8_t *)&local_110[16] != 1) {
                                    v96 = __clobbered_rcx;
                                } else {
                                    v113 = *(uint32_u *)&local_110[12];
                                    v96 = (uint64_t)(v113 >> 4) * 144 + *(uint64_u *)local_110;
                                    *(uint64_u *)(v96 + ((uint64_t)(v113 & 0xf) << 3) + 16) = v100;
                                }
                            continue_b208:
                                v75 = ((struct s_140143bb0_42 *)(((char *)((void *)v75)) + 4));
                            } while ((uint64_t)v75 != v83);
                            goto break_b3;
                        }
                        v70 = ~v70 + v71;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v73)) + 4));
                    continue_b94:
                        v71 = v70;
                    } while ((int64_t)v71 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v114 = *(uint64_u *)&local_d8[16];
                    v115 = v3;
                    do {
                        v116 = *(uint32_u *)local_11c;
                        v117 = v115 >> 1;
                        v118 = ((char *)((void *)v2)) + (v117 << 2);
                        v119 = ((struct s_140143bb0_42 *)(((char *)(v118)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v118;
                        v120 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v114, local_110);
                        v115 = v120 > v116 ? v117 : ~v117 + v115;
                        v2 = v120 <= v116 ? v119 : v2;
                    } while ((int64_t)v115 > 0);
                }
                if (v2 != v6) {
                    v121 = *(uint32_u *)local_d8;
                    v122 = *(uint32_u *)&local_d8[4];
                    v123 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v124 = *(ptr_u *)&local_d8[8];
                    v125 = v121 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v125;
                    v126 = v125;
                    do {
                        v127 = v2->f0x2_8;
                        v126 = (v126 & 0xffffffffffffff00) | v127;
                        v128 = ((struct s_141b5f400_38 *)(*(ptr_u *)(v123->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v127 != 0) {
                            for (;;) {
                                v128 = (struct s_141b5f400_38 *)v128->f0x10_64;
                                v129 = (uint8_t)v126 - 1;
                                if ((uint8_t)v126 != 1) {
                                    v126 = v129;
                                } else {
                                    v126 = v129;
                                    break;
                                }
                            }
                        }
                        v130 = v128->f0x0_64;
                        *(uint64_u *)local_f0 = v130;
                        if (v122 != 0) {
                            if (v121 == 0) goto continue_b116;
                            v131 = ((v130 >> 33) ^ v130) * 0xff51afd7ed558ccd;
                            v132 = ((v131 >> 33) ^ v131) * 0xc4ceb9fe1a85ec53;
                            v133 = (v132 >> 33) ^ v132;
                            v134 = (uint8_t)v133 & 0x7f;
                            v135 = v133 >> 7;
                            for (;;) {
                                v136 = v135 & *(uint32_u *)&local_110[24];
                                v126 = (uint64_t)v124 + (uint64_t)v136 * 144;
                                v137 = *(uint128_t *)v126;
                                v138 = movemask8x16(v_eq8x16(v137, v_shuffle8x16(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v138 != 0) {
                                    v139 = (uint16_t)v138;
                                    for (;;) {
                                        v140 = ctz32(v139);
                                        if (*(uint64_u *)(v126 + ((uint64_t)v140 << 3) + 16) == v130) {
                                            if ((v140 | (v136 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v141 = (v139 - 1) & v139;
                                        if (v141 == 0) break;
                                        v139 = v141;
                                    }
                                }
                                v142 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                if (v142 != 0) {
                                    v126 = v142;
                                    goto continue_b116;
                                }
                                v135 = v136 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v126 = __clobbered_rcx;
                        } else {
                            v143 = *(uint32_u *)&local_110[12];
                            v126 = (uint64_t)(v143 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v126 + ((uint64_t)(v143 & 0xf) << 3) + 16) = v130;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v144 = *(uint64_u *)&local_d8[16];
                    v145 = v3;
                    do {
                        v146 = *(uint32_u *)local_11c;
                        v147 = v145 >> 1;
                        v148 = ((char *)((void *)v2)) + (v147 << 2);
                        v149 = ((struct s_140143bb0_42 *)(((char *)(v148)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v148;
                        v150 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v144, local_110);
                        v145 = v150 >= v146 ? v147 : ~v147 + v145;
                        v2 = v150 < v146 ? v149 : v2;
                    } while ((int64_t)v145 > 0);
                }
                if (v2 != v6) {
                    v151 = *(uint32_u *)local_d8;
                    v152 = *(uint32_u *)&local_d8[4];
                    v153 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v154 = *(ptr_u *)&local_d8[8];
                    v155 = v151 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v155;
                    v156 = v155;
                    do {
                        v157 = v2->f0x2_8;
                        v156 = (v156 & 0xffffffffffffff00) | v157;
                        v158 = ((struct s_141b5f400_36 *)(*(ptr_u *)(v153->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v157 != 0) {
                            for (;;) {
                                v158 = (struct s_141b5f400_36 *)v158->f0x10_64;
                                v159 = (uint8_t)v156 - 1;
                                if ((uint8_t)v156 != 1) {
                                    v156 = v159;
                                } else {
                                    v156 = v159;
                                    break;
                                }
                            }
                        }
                        v160 = v158->f0x0_64;
                        *(uint64_u *)local_f0 = v160;
                        if (v152 != 0) {
                            if (v151 == 0) goto continue_b87;
                            v161 = ((v160 >> 33) ^ v160) * 0xff51afd7ed558ccd;
                            v162 = ((v161 >> 33) ^ v161) * 0xc4ceb9fe1a85ec53;
                            v163 = (v162 >> 33) ^ v162;
                            v164 = (uint8_t)v163 & 0x7f;
                            v165 = v163 >> 7;
                            for (;;) {
                                v166 = v165 & *(uint32_u *)&local_110[24];
                                v156 = (uint64_t)v154 + (uint64_t)v166 * 144;
                                v167 = *(uint128_t *)v156;
                                v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v168 != 0) {
                                    v169 = (uint16_t)v168;
                                    for (;;) {
                                        v170 = ctz32(v169);
                                        if (*(uint64_u *)(v156 + ((uint64_t)v170 << 3) + 16) == v160) {
                                            if ((v170 | (v166 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v171 = (v169 - 1) & v169;
                                        if (v171 == 0) break;
                                        v169 = v171;
                                    }
                                }
                                v172 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                if (v172 != 0) {
                                    v156 = v172;
                                    goto continue_b87;
                                }
                                v165 = v166 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v156 = __clobbered_rcx;
                        } else {
                            v173 = *(uint32_u *)&local_110[12];
                            v156 = (uint64_t)(v173 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v156 + ((uint64_t)(v173 & 0xf) << 3) + 16) = v160;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v174 = v2;
                    v175 = *(uint32_u *)&local_d8[4];
                } else {
                    v176 = *(uint64_u *)&local_d8[16];
                    *(ptr_u *)&local_d8[32] = v6;
                    v177 = v3;
                    v178 = v2;
                    do {
                        v179 = *(uint32_u *)local_11c;
                        v180 = v177 >> 1;
                        v181 = ((char *)((void *)v178)) + (v180 << 2);
                        v182 = ((struct s_140143bb0_42 *)(((char *)(v181)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v181;
                        v183 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v176, local_110);
                        v177 = v183 >= v179 ? v180 : ~v180 + v177;
                        v178 = v183 < v179 ? v182 : v178;
                    } while ((int64_t)v177 > 0);
                    v184 = v3;
                    v174 = v2;
                    do {
                        v185 = *(uint32_u *)local_11c;
                        v186 = v184 >> 1;
                        v187 = ((char *)((void *)v174)) + (v186 << 2);
                        v188 = ((struct s_140143bb0_42 *)(((char *)(v187)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v187;
                        v189 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v176, local_110)   > v185;
                        v184 = v189 ? v186 : ~v186 + v184;
                        v174 = v189 ? v174 : v188;
                    } while ((int64_t)v184 > 0);
                    v190 = *(uint32_u *)&local_d8[4];
                    if (v2 == v178) {
                        v6 = *(ptr_u *)&local_d8[32];
                        v175 = v190;
                    } else {
                        v191 = *(uint64_u *)&local_d8[8];
                        v192 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v6 = *(ptr_u *)&local_d8[32];
                        *(uint64_u *)&local_110[24] = *(uint64_u *)&local_f0[16];
                        v193 = *(uint32_u *)local_d8;
                        *(uint64_u *)&local_d8[40] = v191;
                        *(uint64_u *)&local_11c[4] = v193;
                        *(uint32_u *)&local_d8[28] = v193 - 1;
                        do {
                            v194 = v2->f0x2_8;
                            v191 = (v191 & 0xffffffffffffff00) | v194;
                            v195 = ((struct s_141b5f400_42 *)(*(ptr_u *)(v192->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v194 != 0) {
                                for (;;) {
                                    v195 = (struct s_141b5f400_42 *)v195->f0x10_64;
                                    v196 = (uint8_t)v191 - 1;
                                    if ((uint8_t)v191 != 1) {
                                        v191 = v196;
                                    } else {
                                        v191 = v196;
                                        break;
                                    }
                                }
                            }
                            v197 = v195->f0x0_64;
                            *(uint64_u *)local_f0 = v197;
                            if (v190 != 0) {
                                if (*(uint32_u *)&local_11c[4] == 0) goto continue_b162;
                                v198 = ((v197 >> 33) ^ v197) * 0xff51afd7ed558ccd;
                                v199 = ((v198 >> 33) ^ v198) * 0xc4ceb9fe1a85ec53;
                                v200 = (v199 >> 33) ^ v199;
                                v201 = (uint8_t)v200 & 0x7f;
                                v202 = v200 >> 7;
                                for (;;) {
                                    v203 = v202 & *(uint32_u *)&local_d8[28];
                                    v204 = (uint64_t)v203 * 144;
                                    v205 = *(uint128_t *)(*(uint64_u *)&local_d8[40] + v204);
                                    v206 = movemask8x16(v_eq8x16(v205, v_shuffle8x16(v201, v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v206 != 0) {
                                        v191 = v204 + *(uint64_u *)&local_d8[40];
                                        v207 = (uint16_t)v206;
                                        for (;;) {
                                            v208 = ctz32(v207);
                                            if (*(uint64_u *)(v191 + ((uint64_t)v208 << 3) + 16) == v197) {
                                                if ((v208 | (v203 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v209 = (v207 - 1) & v207;
                                            if (v209 == 0) break;
                                            v207 = v209;
                                        }
                                    }
                                    v210 = movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0));
                                    if (v210 != 0) {
                                        v191 = v210;
                                        goto continue_b162;
                                    }
                                    v202 = v203 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_110[24])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v191 = __clobbered_rcx;
                            } else {
                                v211 = *(uint32_u *)&local_110[12];
                                v191 = (uint64_t)(v211 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v191 + ((uint64_t)(v211 & 0xf) << 3) + 16) = v197;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v178);
                        v175 = v190;
                    }
                }
                if (v174 != v6) {
                    v212 = *(uint32_u *)local_d8;
                    v213 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v214 = *(ptr_u *)&local_d8[8];
                    v215 = v212 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v215;
                    v216 = v215;
                    do {
                        v217 = v174->f0x2_8;
                        v216 = (v216 & 0xffffffffffffff00) | v217;
                        v218 = ((struct s_141b5f400_44 *)(*(ptr_u *)(v213->f0x18_64 + ((uint64_t)v174->f0x0_16 << 3))));
                        if (v217 != 0) {
                            for (;;) {
                                v218 = (struct s_141b5f400_44 *)v218->f0x10_64;
                                v219 = (uint8_t)v216 - 1;
                                if ((uint8_t)v216 != 1) {
                                    v216 = v219;
                                } else {
                                    v216 = v219;
                                    break;
                                }
                            }
                        }
                        v220 = v218->f0x0_64;
                        *(uint64_u *)local_f0 = v220;
                        if (v175 != 0) {
                            if (v212 == 0) goto continue_b183;
                            v221 = ((v220 >> 33) ^ v220) * 0xff51afd7ed558ccd;
                            v222 = ((v221 >> 33) ^ v221) * 0xc4ceb9fe1a85ec53;
                            v223 = (v222 >> 33) ^ v222;
                            v224 = (uint8_t)v223 & 0x7f;
                            v225 = v223 >> 7;
                            for (;;) {
                                v226 = v225 & *(uint32_u *)&local_110[24];
                                v216 = (uint64_t)v214 + (uint64_t)v226 * 144;
                                v227 = *(uint128_t *)v216;
                                v228 = movemask8x16(v_eq8x16(v227, v_shuffle8x16(v224, v224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v228 != 0) {
                                    v229 = (uint16_t)v228;
                                    for (;;) {
                                        v230 = ctz32(v229);
                                        if (*(uint64_u *)(v216 + ((uint64_t)v230 << 3) + 16) == v220) {
                                            if ((v230 | (v226 << 4)) == -1) goto continue_b183;
                                            goto break_b181;
                                        }
                                        v231 = (v229 - 1) & v229;
                                        if (v231 == 0) break;
                                        v229 = v231;
                                    }
                                }
                                v232 = movemask8x16(v_select8x16(v227, v_neg8x16(v227), v227) & v_ne8x16(v227, 0));
                                if (v232 != 0) {
                                    v216 = v232;
                                    goto continue_b183;
                                }
                                v225 = v226 + 1;
                            }
                        }
                    break_b181:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v216 = __clobbered_rcx;
                        } else {
                            v233 = *(uint32_u *)&local_110[12];
                            v216 = (uint64_t)(v233 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v216 + ((uint64_t)(v233 & 0xf) << 3) + 16) = v220;
                        }
                    continue_b183:
                        v174 = ((struct s_140143bb0_42 *)(((char *)((void *)v174)) + 4));
                    } while (v174 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v234 = *(ptr_u *)&local_d8[8];
    v235 = *(uint32_u *)local_d8;
    if (v235 != 0) {
        v236 = ((uint64_t)v235 << 4) + ((uint64_t)v235 << 7);
        v237 = 0;
        do {
            v238 = ((char *)(v234)) + v237;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v238)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v238)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v238)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v238)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v238)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v238)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v238)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v238)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v238)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v238)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v238)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v238)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v238)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v238)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v238)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v237 = v237 + 144;
        } while (v236 != v237);
    }
    if (v234 != NULL) {
        sub_144d9c130(((uint64_t)(v234)));
    }
    v254 = *(uint64_u *)&local_99[81];
    v255 = *(uint64_u *)&local_d8[16];
    if (v254 != 0) {
        v254 = ((fn_t)v254)(v255);
    }
    return v254;
}
