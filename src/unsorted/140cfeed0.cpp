#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14014b530.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140198500.h"
#include "unsorted/140314900.h"
#include "unsorted/14031c540.h"
#include "unsorted/14034f950.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1405e6e20.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/1407e12e0.h"
#include "unsorted/14082c960.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/1409775d0.h"
#include "unsorted/1409c7070.h"
#include "unsorted/140cfe960.h"
#include "unsorted/140cfe990.h"
#include "unsorted/140cfe9c0.h"
#include "unsorted/140cfe9f0.h"
#include "unsorted/1415c2b30.h"
#include "unsorted/141fe9410.h"
#include "unsorted/141fe9450.h"
#include "unsorted/1432dbe00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144f52410.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14500dc40.h"
#include "unsorted/14519f120.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452da260.h"
#include "unsorted/145362830.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1454e68b0.h"
#include "unsorted/1455bd310.h"
#include "unsorted/145647140.h"

void class_1463ad9a0::vf1(struct s_140cfeed0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140d005c0(((struct s_140d005c0_0 *)(a2->f0x8_64)), this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->vf2(v1); return;
}

uint64_t class_1464ecb40::vf2(void *a2)
{
    return VCALL(a2, 1)(a2, this);
}

void sub_140cfef30(struct class_1463e2310 *a1)
{
    struct s_140cfef30_32 *v1;
    uint32_t v2, v6, v7, v11, v18, v19, v20, v22, v26, v29, v30, v35, v38, v42, v45, v47, v51, v52, v56,
        v63, v64, v65, v68, v71, v72, v73, v76, v77, v84, v85, v89, v96, v97, v98, v106, v107, v110, v113,
        v116, v123, v124, v127, v130, v134, v135, v139, v146, v147, v148, v149, v154, v159, v165, v166,
        v170, v176, v177, v178, v180, v184, v185, v186, v191, v192, v194, v197, v198, v203, v204, v209,
        v210, v215, v217, v218, v222, v228, v229, v230, v232, v236, v237, v238, v243, v244, v246, v249,
        v250, v255, v256, v261, v262, v267, v269, v271, v275, v276, v277, v278, v279, v281, v283;
    struct s_140cfef30_33 *v3;
    void *v4, *v5, *v8, *v9, *v14, *v15, *v27, *v28, *v49, *v50, *v53, *v54, *v59, *v60, *v86, *v87, *v92,
        *v93, *v136, *v137, *v142, *v143, *v167, *v168, *v173, *v182, *v183, *v188, *v195, *v219, *v220,
        *v225, *v234, *v235, *v240, *v247, *v268, *v270, *v280, *v286;
    uint64_t v10, v16, v17, v32, v33, v34, v36, v37, v39, v40, v41, v43, v44, v55, v61, v62, v67, v69,
        v70, v74, v75, v78, v79, v80, v81, v82, v88, v94, v95, v100, v101, v104, v105, v108, v109, v111,
        v112, v114, v115, v117, v118, v120, v121, v122, v125, v126, v128, v129, v131, v132, v138, v144,
        v145, v150, v151, v152, v153, v155, v156, v157, v158, v160, v161, v162, v163, v169, v174, v175,
        v189, v190, v196, v199, v200, v201, v202, v205, v206, v207, v208, v211, v212, v213, v214, v221,
        v226, v227, v241, v242, v248, v251, v252, v253, v254, v257, v258, v259, v260, v263, v264, v265,
        v266, v272, v273, v274, v282, v284, v285;
    struct s_140cfef30_34 *v12;
    uint32_t v13, v58, v91, v141, v172, v187, v224, v239;
    struct s_140cfef30_35 *v21;
    struct s_140cfef30_36 *v23, *v24;
    struct s_140cfef30_37 *v25;
    struct s_140cfef30_38 *v31;
    struct s_140cfef30_39 *v46;
    struct s_140cfef30_40 *v48;
    struct s_140cfef30_41 *v57;
    struct s_140cfef30_42 *v66;
    struct s_140cfef30_43 *v83;
    struct s_140cfef30_44 *v90;
    struct s_140cfef30_45 *v99;
    struct s_140cfef30_46 *v102;
    struct s_140cfef30_47 *v103;
    struct s_140cfef30_48 *v119;
    struct s_140cfef30_49 *v133;
    struct s_140cfef30_50 *v140;
    struct s_140cfef30_52 *v164;
    struct s_140cfef30_53 *v171;
    struct s_140cfef30_54 *v179;
    struct s_140cfef30_55 *v181;
    struct s_140cfef30_56 *v193;
    struct s_140cfef30_58 *v216;
    struct s_140cfef30_59 *v223;
    struct s_140cfef30_60 *v231;
    struct s_140cfef30_61 *v233;
    struct s_140cfef30_62 *v245;
    uint8_t local_1918[48];
    uint8_t local_18e8[16];
    uint32_t local_18d8;
    uint32_t local_18d4;
    uint32_t local_18d0;
    uint32_t local_18cc;
    uint8_t local_18c8[40];
    uint8_t local_1890[64];
    uint8_t local_1850[2056];
    uint8_t local_1048[2056];
    uint8_t local_840[2048];

    __chkstk();
    *(uint64_u *)&local_1890[56] = 256;
    *(uint64_u *)&local_1850[2048] = 256;
    *(uint64_u *)&local_1048[2048] = 256;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1890))->ctor_95();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_1890))) != 0) {
        v1 = (struct s_140cfef30_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_1890[32])));
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v3 != NULL) {
                v4 = (void *)v1->f0x18_64;
                v5 = v4;
                for (;;) {
                    if (v3 != NULL) {
                        v6 = *(uint32_u *)v5;
                        if (v6 != 0) {
                            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                                v7 = v3->f0x14_32;
                                if (v7 == 0) goto L_b54;
                                v8 = (void *)v3->f0x18_64;
                                v9 = *(ptr_u *)&g_14ab83ec0;
                                v10 = 0;
                                for (;;) {
                                    v11 = *(uint32_u *)(((char *)(v8)) + v10);
                                    v12 = ((struct s_140049890_34 *)(((char *)(v9)) + v11));
                                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                                    v10 = v10 + 4;
                                    if ((uint64_t)v7 << 2 == v10) goto L_b54;
                                }
                            } else {
                                v13 = v3->f0x14_32 - 1;
                                if (v13 < 0) goto L_b54;
                                v14 = (void *)v3->f0x18_64;
                                v15 = *(ptr_u *)&g_14ab83ec0;
                                v16 = 0;
                                v17 = (uint32_t)v13;
                                for (;;) {
                                    v18 = (uint32_t)(v16 + v17) >> 1;
                                    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                                    v12 = ((struct s_140049890_34 *)(((char *)(v15)) + v19));
                                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                                    if (v20 == v6) break;
                                    if (v20 > v6) {
                                        v17 = v18 - 1;
                                    } else {
                                        v16 = v18 + 1;
                                    }
                                    if ((int32_t)v16 > (int32_t)v17) goto L_b54;
                                }
                            }
                            if (v12 != NULL && v12->f0x19_8 == 1) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_98();
                                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_18c8)), ((struct s_1400065c0_32 *)(v12))) != 0) {
                                    v21 = (struct s_140cfef30_35 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_18c8[32])));
                                    v22 = v21->f0x1c_32;
                                    if (v22 != 0) {
                                        v23 = (struct s_140cfef30_36 *)v21->f0x20_64;
                                        v24 = v23;
                                        do {
                                            v25 = (struct s_140cfef30_37 *)sub_1407bb7b0(v24->f0x8_64, v24->f0x10_32);
                                            if (v25 == NULL) goto continue_b53;
                                            v26 = v25->f0xc_32;
                                            if (v26 == 0) goto continue_b53;
                                            v27 = (void *)v25->f0x10_64;
                                            v28 = v27;
                                            v29 = *(uint32_u *)&local_1890[60];
                                            v30 = *(uint32_u *)&local_1048[2052];
                                            do {
                                                v31 = ((struct s_140314900_37 *)(*(ptr_u *)v28));
                                                if (v31 == NULL) goto continue_b52;
                                                v32 = v31->f0x58_64;
                                                if (v32 != 0) {
                                                    v33 = (uint64_t)v29 << 3;
                                                    if (v29 != 0) {
                                                        v34 = 0;
                                                        do {
                                                            if (*(uint64_u *)(local_1918 + v34 + 200) == v32) goto L_b36;
                                                            v34 = v34 + 8;
                                                        } while (v33 != v34);
                                                    }
                                                    v35 = v29 + 1;
                                                    *(uint32_u *)&local_1890[60] = v35;
                                                    *(uint64_u *)(local_1918 + v33 + 200) = v32;
                                                    v32 = v31->f0x58_64;
                                                    v29 = v35;
                                                L_b36:
                                                    v36 = (uint64_t)v30 << 3;
                                                    if (v30 != 0) {
                                                        v37 = 0;
                                                        do {
                                                            if (*(uint64_u *)(local_1918 + v37 + 4312) == v32) goto L_b41;
                                                            v37 = v37 + 8;
                                                        } while (v36 != v37);
                                                    }
                                                    v38 = v30 + 1;
                                                    *(uint32_u *)&local_1048[2052] = v38;
                                                    *(uint64_u *)(local_1918 + v36 + 4312) = v32;
                                                    v30 = v38;
                                                }
                                            L_b41:
                                                v39 = v31->f0x60_64;
                                                if (v39 == 0) goto continue_b52;
                                                v40 = (uint64_t)v29 << 3;
                                                if (v29 != 0) {
                                                    v41 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v41 + 200) == v39) goto L_b47;
                                                        v41 = v41 + 8;
                                                    } while (v40 != v41);
                                                }
                                                v42 = v29 + 1;
                                                *(uint32_u *)&local_1890[60] = v42;
                                                *(uint64_u *)(local_1918 + v40 + 200) = v39;
                                                v39 = v31->f0x60_64;
                                                v29 = v42;
                                            L_b47:
                                                v43 = (uint64_t)v30 << 3;
                                                if (v30 != 0) {
                                                    v44 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v44 + 4312) == v39) goto continue_b52;
                                                        v44 = v44 + 8;
                                                    } while (v43 != v44);
                                                }
                                                v45 = v30 + 1;
                                                *(uint32_u *)&local_1048[2052] = v45;
                                                *(uint64_u *)(local_1918 + v43 + 4312) = v39;
                                                v30 = v45;
                                            continue_b52:
                                                v28 = ((char *)(v28)) + 8;
                                            } while ((uint64_t)v28 != (uint64_t)v27 + ((uint64_t)v26 << 3));
                                        continue_b53:
                                            v24 = ((struct s_14002b5a0_0 *)(((char *)((void *)v24)) + 64));
                                        } while ((uint64_t)v24 != ((uint64_t)v22 << 6) + (uint64_t)v23);
                                    }
                                }
                            }
                        }
                    }
                L_b54:
                    v5 = ((char *)(v5)) + 4;
                    if ((uint64_t)v5 == (uint64_t)v4 + ((uint64_t)v2 << 2)) break;
                    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                }
            }
        }
        v46 = (struct s_140cfef30_39 *)sub_14014b530(((void *)(*(uint64_u *)&local_1890[32])));
        v47 = v46->f0x34_32;
        if (v47 != 0) {
            v48 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v48 != NULL) {
                v49 = (void *)v46->f0x38_64;
                v50 = v49;
                for (;;) {
                    if (v48 != NULL) {
                        v51 = *(uint32_u *)v50;
                        if (v51 != 0) {
                            if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
                                v52 = v48->f0x14_32;
                                if (v52 == 0) goto L_b102;
                                v53 = (void *)v48->f0x18_64;
                                v54 = *(ptr_u *)&g_14ab83ec0;
                                v55 = 0;
                                for (;;) {
                                    v56 = *(uint32_u *)(((char *)(v53)) + v55);
                                    v57 = ((struct s_140049890_34 *)(((char *)(v54)) + v56));
                                    if (*(uint32_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v51) break;
                                    v55 = v55 + 4;
                                    if ((uint64_t)v52 << 2 == v55) goto L_b102;
                                }
                            } else {
                                v58 = v48->f0x14_32 - 1;
                                if (v58 < 0) goto L_b102;
                                v59 = (void *)v48->f0x18_64;
                                v60 = *(ptr_u *)&g_14ab83ec0;
                                v61 = 0;
                                v62 = (uint32_t)v58;
                                for (;;) {
                                    v63 = (uint32_t)(v61 + v62) >> 1;
                                    v64 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 2));
                                    v57 = ((struct s_140049890_34 *)(((char *)(v60)) + v64));
                                    v65 = *(uint32_u *)((v64 != 0 ? (uint64_t)v57 : (uint64_t)v64) + 32);
                                    if (v65 == v51) break;
                                    if (v65 > v51) {
                                        v62 = v63 - 1;
                                    } else {
                                        v61 = v63 + 1;
                                    }
                                    if ((int32_t)v61 > (int32_t)v62) goto L_b102;
                                }
                            }
                            if (v57 != NULL && v57->f0x19_8 == 1) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_105();
                                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_18c8)), ((struct s_1400065c0_32 *)(v57))) != 0) {
                                    v66 = (struct s_140cfef30_42 *)sub_1453633d0(((void *)(*(uint64_u *)&local_18c8[32])));
                                    if (v66 != NULL) {
                                        v67 = v66->f0x18_64;
                                        if (v67 != 0) {
                                            v68 = *(uint32_u *)&local_1890[60];
                                            v69 = (uint64_t)v68 << 3;
                                            if (v68 != 0) {
                                                v70 = 0;
                                                do {
                                                    if (*(uint64_u *)(local_1918 + v70 + 200) == v67) {
                                                        v71 = v68;
                                                        goto L_b86;
                                                    }
                                                    v70 = v70 + 8;
                                                } while (v69 != v70);
                                            }
                                            v72 = v68 + 1;
                                            *(uint32_u *)&local_1890[60] = v72;
                                            *(uint64_u *)(local_1918 + v69 + 200) = v67;
                                            v67 = v66->f0x18_64;
                                            v71 = v72;
                                        L_b86:
                                            v73 = *(uint32_u *)&local_1048[2052];
                                            v74 = (uint64_t)v73 << 3;
                                            if (v73 != 0) {
                                                v75 = 0;
                                                do {
                                                    if (*(uint64_u *)(local_1918 + v75 + 4312) == v67) {
                                                        v76 = v73;
                                                        goto L_b91;
                                                    }
                                                    v75 = v75 + 8;
                                                } while (v74 != v75);
                                            }
                                            v77 = v73 + 1;
                                            *(uint32_u *)&local_1048[2052] = v77;
                                            *(uint64_u *)(local_1918 + v74 + 4312) = v67;
                                            v76 = v77;
                                        L_b91:
                                            v78 = v66->f0x20_64;
                                            if (v78 != 0) {
                                                v79 = (uint64_t)v71 << 3;
                                                if (v71 != 0) {
                                                    v80 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v80 + 200) == v78) goto L_b97;
                                                        v80 = v80 + 8;
                                                    } while (v79 != v80);
                                                }
                                                *(uint32_u *)&local_1890[60] = v71 + 1;
                                                *(uint64_u *)(local_1918 + v79 + 200) = v78;
                                                v78 = v66->f0x20_64;
                                            L_b97:
                                                v81 = (uint64_t)v76 << 3;
                                                if (v76 != 0) {
                                                    v82 = 0;
                                                    do {
                                                        if (*(uint64_u *)(local_1918 + v82 + 4312) == v78) goto L_b102;
                                                        v82 = v82 + 8;
                                                    } while (v81 != v82);
                                                }
                                                *(uint32_u *)&local_1048[2052] = v76 + 1;
                                                *(uint64_u *)(local_1918 + v81 + 4312) = v78;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b102:
                    v50 = ((char *)(v50)) + 4;
                    if ((uint64_t)v50 == (uint64_t)v49 + ((uint64_t)v47 << 2)) break;
                    v48 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_41();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_1432dbe00(((void *)(*(uint64_u *)&local_18c8[32])), &local_18cc);
            v83 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f0));
            if (v83 == NULL) continue;
            v84 = local_18cc;
            if (v84 == 0) continue;
            if (v83->f0x20_8 != 1 || v83->f0x21_8 == 1) {
                v85 = v83->f0x14_32;
                if (v85 == 0) continue;
                v86 = (void *)v83->f0x18_64;
                v87 = *(ptr_u *)&g_14ab83ec0;
                v88 = 0;
                for (;;) {
                    v89 = *(uint32_u *)(((char *)(v86)) + v88);
                    v90 = ((struct s_140cfef30_44 *)(((char *)(v87)) + v89));
                    if (*(uint32_u *)((v89 != 0 ? (uint64_t)v90 : (uint64_t)v89) + 32) == v84) break;
                    v88 = v88 + 4;
                    if ((uint64_t)v85 << 2 == v88) goto continue_b152;
                }
            } else {
                v91 = v83->f0x14_32 - 1;
                if (v91 < 0) continue;
                v92 = (void *)v83->f0x18_64;
                v93 = *(ptr_u *)&g_14ab83ec0;
                v94 = 0;
                v95 = (uint32_t)v91;
                for (;;) {
                    v96 = (uint32_t)(v94 + v95) >> 1;
                    v97 = *(uint32_u *)(((char *)(v92)) + ((uint64_t)v96 << 2));
                    v90 = ((struct s_140cfef30_44 *)(((char *)(v93)) + v97));
                    v98 = *(uint32_u *)((v97 != 0 ? (uint64_t)v90 : (uint64_t)v97) + 32);
                    if (v98 == v84) break;
                    if (v98 > v84) {
                        v95 = v96 - 1;
                    } else {
                        v94 = v96 + 1;
                    }
                    if ((int32_t)v94 > (int32_t)v95) goto continue_b152;
                }
            }
            if (v90 == NULL || v90->f0x19_8 != 1) continue;
            v99 = (struct s_140cfef30_45 *)v90->f0x10_64;
            if ((uint32_t)sub_1404e8550(v99->f0x18_16) == 0) {
                v100 = 0;
                v101 = 0;
            } else {
                v102 = ((struct s_140cfef30_46 *)(*(ptr_u *)sub_14073b020(v99)));
                v100 = v102->f0x18_64;
                v101 = v102->f0x28_64;
            }
            v103 = (struct s_140cfef30_47 *)sub_1403744e0(v99);
            v104 = v103->f0x18_64;
            v105 = v103->f0x28_64;
            v106 = *(uint32_u *)&local_1890[60];
            if (v100 == 0) {
                v107 = v106;
            } else {
                v108 = (uint64_t)v106 << 3;
                if (v106 != 0) {
                    v109 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v109 + 200) == v100) {
                            v107 = v106;
                            goto L_b134;
                        }
                        v109 = v109 + 8;
                    } while (v108 != v109);
                }
                v110 = v106 + 1;
                *(uint32_u *)&local_1890[60] = v110;
                *(uint64_u *)(local_1918 + v108 + 200) = v100;
                v107 = v110;
            }
        L_b134:
            if (v101 != 0) {
                v111 = (uint64_t)v107 << 3;
                if (v107 != 0) {
                    v112 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v112 + 200) == v101) goto L_b140;
                        v112 = v112 + 8;
                    } while (v111 != v112);
                }
                v113 = v107 + 1;
                *(uint32_u *)&local_1890[60] = v113;
                *(uint64_u *)(local_1918 + v111 + 200) = v101;
                v107 = v113;
            }
        L_b140:
            if (v104 != 0) {
                v114 = (uint64_t)v107 << 3;
                if (v107 != 0) {
                    v115 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v115 + 200) == v104) goto L_b146;
                        v115 = v115 + 8;
                    } while (v114 != v115);
                }
                v116 = v107 + 1;
                *(uint32_u *)&local_1890[60] = v116;
                *(uint64_u *)(local_1918 + v114 + 200) = v104;
                v107 = v116;
            }
        L_b146:
            if (v105 == 0) continue;
            v117 = (uint64_t)v107 << 3;
            if (v107 != 0) {
                v118 = 0;
                do {
                    if (*(uint64_u *)(local_1918 + v118 + 200) == v105) goto continue_b152;
                    v118 = v118 + 8;
                } while (v117 != v118);
            }
            *(uint32_u *)&local_1890[60] = v107 + 1;
            *(uint64_u *)(local_1918 + v117 + 200) = v105;
        continue_b152:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_42();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            v119 = (struct s_140cfef30_48 *)sub_1409775d0(((void *)(*(uint64_u *)&local_18c8[32])));
            v120 = v119->f0x0_64;
            v121 = v119->f0x8_64;
            v122 = v119->f0x10_64;
            v123 = *(uint32_u *)&local_1890[60];
            if (v120 == 0) {
                v124 = v123;
            } else {
                v125 = (uint64_t)v123 << 3;
                if (v123 != 0) {
                    v126 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v126 + 200) == v120) {
                            v124 = v123;
                            goto L_b161;
                        }
                        v126 = v126 + 8;
                    } while (v125 != v126);
                }
                v127 = v123 + 1;
                *(uint32_u *)&local_1890[60] = v127;
                *(uint64_u *)(local_1918 + v125 + 200) = v120;
                v124 = v127;
            }
        L_b161:
            if (v121 != 0) {
                v128 = (uint64_t)v124 << 3;
                if (v124 != 0) {
                    v129 = 0;
                    do {
                        if (*(uint64_u *)(local_1918 + v129 + 200) == v121) goto L_b167;
                        v129 = v129 + 8;
                    } while (v128 != v129);
                }
                v130 = v124 + 1;
                *(uint32_u *)&local_1890[60] = v130;
                *(uint64_u *)(local_1918 + v128 + 200) = v121;
                v124 = v130;
            }
        L_b167:
            if (v122 == 0) continue;
            v131 = (uint64_t)v124 << 3;
            if (v124 != 0) {
                v132 = 0;
                do {
                    if (*(uint64_u *)(local_1918 + v132 + 200) == v122) goto continue_b173;
                    v132 = v132 + 8;
                } while (v131 != v132);
            }
            *(uint32_u *)&local_1890[60] = v124 + 1;
            *(uint64_u *)(local_1918 + v131 + 200) = v122;
        continue_b173:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_146505540 *)((struct class_146505540 *)local_18c8))->ctor_2();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_140900a50(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d8);
            v133 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v133 != NULL) {
                v134 = local_18d8;
                if (v134 != 0) {
                    if (v133->f0x20_8 != 1 || v133->f0x21_8 == 1) {
                        v135 = v133->f0x14_32;
                        if (v135 == 0) goto L_b214;
                        v136 = (void *)v133->f0x18_64;
                        v137 = *(ptr_u *)&g_14ab83ec0;
                        v138 = 0;
                        for (;;) {
                            v139 = *(uint32_u *)(((char *)(v136)) + v138);
                            v140 = ((struct s_140cfef30_50 *)(((char *)(v137)) + v139));
                            if (*(uint32_u *)((v139 != 0 ? (uint64_t)v140 : (uint64_t)v139) + 32) == v134) break;
                            v138 = v138 + 4;
                            if ((uint64_t)v135 << 2 == v138) goto L_b214;
                        }
                    } else {
                        v141 = v133->f0x14_32 - 1;
                        if (v141 < 0) goto L_b214;
                        v142 = (void *)v133->f0x18_64;
                        v143 = *(ptr_u *)&g_14ab83ec0;
                        v144 = 0;
                        v145 = (uint32_t)v141;
                        for (;;) {
                            v146 = (uint32_t)(v144 + v145) >> 1;
                            v147 = *(uint32_u *)(((char *)(v142)) + ((uint64_t)v146 << 2));
                            v140 = ((struct s_140cfef30_50 *)(((char *)(v143)) + v147));
                            v148 = *(uint32_u *)((v147 != 0 ? (uint64_t)v140 : (uint64_t)v147) + 32);
                            if (v148 == v134) break;
                            if (v148 > v134) {
                                v145 = v146 - 1;
                            } else {
                                v144 = v146 + 1;
                            }
                            if ((int32_t)v144 > (int32_t)v145) goto L_b214;
                        }
                    }
                    if (v140 != NULL && v140->f0x19_8 == 1) {
                        sub_140198500(*(uint64_u *)(v140->f0x10_64 + 16), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 16), local_18e8);
                            v149 = *(uint32_u *)&local_1850[2052];
                            v150 = (uint64_t)v149 << 3;
                            if (__builtin_expect(!!(v149 != 0), 1)) {
                                v151 = *(uint64_u *)local_18e8;
                                v152 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v152 + 2256) == v151) goto L_140cff928;
                                    v152 = v152 + 8;
                                } while (v150 != v152);
                            }
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 16), local_18e8);
                            v153 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v149 + 1;
                            *(uint64_u *)(local_1918 + v150 + 2256) = v153;
                        }
                    L_140cff928:
                        sub_140198500(*(uint64_u *)(v140->f0x10_64 + 24), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 24), local_18e8);
                            v154 = *(uint32_u *)&local_1850[2052];
                            v155 = (uint64_t)v154 << 3;
                            if (__builtin_expect(!!(v154 != 0), 1)) {
                                v156 = *(uint64_u *)local_18e8;
                                v157 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v157 + 2256) == v156) goto L_140cff9bd;
                                    v157 = v157 + 8;
                                } while (v155 != v157);
                            }
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 24), local_18e8);
                            v158 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v154 + 1;
                            *(uint64_u *)(local_1918 + v155 + 2256) = v158;
                        }
                    L_140cff9bd:
                        sub_140198500(*(uint64_u *)(v140->f0x10_64 + 32), local_18e8);
                        if (*(uint64_u *)local_18e8 != 0) {
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 32), local_18e8);
                            v159 = *(uint32_u *)&local_1850[2052];
                            v160 = (uint64_t)v159 << 3;
                            if (v159 != 0) {
                                v161 = *(uint64_u *)local_18e8;
                                v162 = 0;
                                do {
                                    if (*(uint64_u *)(local_1918 + v162 + 2256) == v161) goto L_b214;
                                    v162 = v162 + 8;
                                } while (v160 != v162);
                            }
                            sub_140198500(*(uint64_u *)(v140->f0x10_64 + 32), local_18e8);
                            v163 = *(uint64_u *)local_18e8;
                            *(uint32_u *)&local_1850[2052] = v159 + 1;
                            *(uint64_u *)(local_1918 + v160 + 2256) = v163;
                        }
                    }
                }
            }
        L_b214:
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_18c8))) != 0) continue;
            sub_140900a30(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d0);
            v164 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v164 == NULL) continue;
            v165 = local_18d0;
            if (v165 == 0) continue;
            if (v164->f0x20_8 != 1 || v164->f0x21_8 == 1) {
                v166 = v164->f0x14_32;
                if (v166 == 0) continue;
                v167 = (void *)v164->f0x18_64;
                v168 = *(ptr_u *)&g_14ab83ec0;
                v169 = 0;
                for (;;) {
                    v170 = *(uint32_u *)(((char *)(v167)) + v169);
                    v171 = ((struct s_1404a1f50_33 *)(((char *)(v168)) + v170));
                    if (*(uint32_u *)((v170 != 0 ? (uint64_t)v171 : (uint64_t)v170) + 32) == v165) break;
                    v169 = v169 + 4;
                    if ((uint64_t)v166 << 2 == v169) goto continue_b276;
                }
            } else {
                v172 = v164->f0x14_32 - 1;
                if (v172 < 0) continue;
                v173 = (void *)v164->f0x18_64;
                v168 = *(ptr_u *)&g_14ab83ec0;
                v174 = 0;
                v175 = (uint32_t)v172;
                for (;;) {
                    v176 = (uint32_t)(v174 + v175) >> 1;
                    v177 = *(uint32_u *)(((char *)(v173)) + ((uint64_t)v176 << 2));
                    v171 = ((struct s_1404a1f50_33 *)(((char *)(v168)) + v177));
                    v178 = *(uint32_u *)((v177 != 0 ? (uint64_t)v171 : (uint64_t)v177) + 32);
                    if (v178 == v165) break;
                    if (v178 > v165) {
                        v175 = v176 - 1;
                    } else {
                        v174 = v176 + 1;
                    }
                    if ((int32_t)v174 > (int32_t)v175) goto continue_b276;
                }
            }
            if (v171 == NULL) continue;
            if (v171->f0x19_8 != 1) continue;
            v179 = (struct s_140cfef30_54 *)sub_14073b020(((void *)(v171->f0x10_64)));
            v180 = v179->f0x4_32;
            if (v180 == 0) continue;
            v181 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v181 == NULL) continue;
            v182 = (void *)v179->f0x8_64;
            *(uint32_u *)&local_1918[44] = *(uint32_u *)&local_1850[2052];
            v183 = v182;
            do {
                v184 = *(uint32_u *)v183;
                if (v184 == 0) goto continue_b275;
                if (v181->f0x20_8 == 0) {
                    v185 = v181->f0x14_32;
                } else {
                    v186 = v181->f0x14_32;
                    if (__builtin_expect(!!(v181->f0x21_8 == 1), 0)) {
                        v185 = v186;
                    } else {
                        v187 = v186 - 1;
                        if (v187 < 0) goto continue_b275;
                        v188 = (void *)v181->f0x18_64;
                        v189 = 0;
                        v190 = (uint32_t)v187;
                        for (;;) {
                            v191 = (uint32_t)(v189 + v190) >> 1;
                            v192 = *(uint32_u *)(((char *)(v188)) + ((uint64_t)v191 << 2));
                            v193 = ((struct s_140cfef30_56 *)(((char *)(v168)) + v192));
                            v194 = *(uint32_u *)((v192 != 0 ? (uint64_t)v193 : (uint64_t)v192) + 32);
                            if (v194 == v184) goto L_b254;
                            if (v194 > v184) {
                                v190 = v191 - 1;
                            } else {
                                v189 = v191 + 1;
                            }
                            if ((int32_t)v189 > (int32_t)v190) goto continue_b275;
                        }
                    }
                }
                if (v185 == 0) goto continue_b275;
                v195 = (void *)v181->f0x18_64;
                v196 = 0;
                for (;;) {
                    v197 = *(uint32_u *)(((char *)(v195)) + v196);
                    v193 = ((struct s_140cfef30_56 *)(((char *)(v168)) + v197));
                    if (*(uint32_u *)((v197 != 0 ? (uint64_t)v193 : (uint64_t)v197) + 32) == v184) break;
                    v196 = v196 + 4;
                    if ((uint64_t)v185 << 2 == v196) goto continue_b275;
                }
            L_b254:
                if (v193 == NULL || v193->f0x19_8 != 1) goto continue_b275;
                sub_140198500(*(uint64_u *)(v193->f0x10_64 + 16), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 16), local_18e8);
                    v198 = *(uint32_u *)&local_1918[44];
                    v199 = (uint64_t)v198 << 3;
                    if (v198 != 0) {
                        v200 = *(uint64_u *)local_18e8;
                        v201 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v201 + 2256) == v200) goto L_140cffcab;
                            v201 = v201 + 8;
                        } while (v199 != v201);
                    }
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 16), local_18e8);
                    v202 = *(uint64_u *)local_18e8;
                    v203 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v203;
                    *(uint32_u *)&local_1918[44] = v203;
                    *(uint64_u *)(local_1918 + v199 + 2256) = v202;
                }
            L_140cffcab:
                sub_140198500(*(uint64_u *)(v193->f0x10_64 + 24), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 24), local_18e8);
                    v204 = *(uint32_u *)&local_1918[44];
                    v205 = (uint64_t)v204 << 3;
                    if (v204 != 0) {
                        v206 = *(uint64_u *)local_18e8;
                        v207 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v207 + 2256) == v206) goto L_140cffd30;
                            v207 = v207 + 8;
                        } while (v205 != v207);
                    }
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 24), local_18e8);
                    v208 = *(uint64_u *)local_18e8;
                    v209 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v209;
                    *(uint32_u *)&local_1918[44] = v209;
                    *(uint64_u *)(local_1918 + v205 + 2256) = v208;
                }
            L_140cffd30:
                sub_140198500(*(uint64_u *)(v193->f0x10_64 + 32), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 32), local_18e8);
                    v210 = *(uint32_u *)&local_1918[44];
                    v211 = (uint64_t)v210 << 3;
                    if (v210 != 0) {
                        v212 = *(uint64_u *)local_18e8;
                        v213 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v213 + 2256) == v212) goto continue_b275;
                            v213 = v213 + 8;
                        } while (v211 != v213);
                    }
                    sub_140198500(*(uint64_u *)(v193->f0x10_64 + 32), local_18e8);
                    v214 = *(uint64_u *)local_18e8;
                    v215 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v215;
                    *(uint32_u *)&local_1918[44] = v215;
                    *(uint64_u *)(local_1918 + v211 + 2256) = v214;
                }
            continue_b275:
                v183 = ((char *)(v183)) + 4;
            } while ((uint64_t)v183 != (uint64_t)v182 + ((uint64_t)v180 << 2));
        continue_b276:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_146505540 *)((struct class_146505540 *)local_18c8))->ctor_3();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_140900d70(((void *)(*(uint64_u *)&local_18c8[32])), &local_18d4);
            v216 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v216 == NULL) continue;
            v217 = local_18d4;
            if (v217 == 0) continue;
            if (v216->f0x20_8 != 1 || v216->f0x21_8 == 1) {
                v218 = v216->f0x14_32;
                if (v218 == 0) continue;
                v219 = (void *)v216->f0x18_64;
                v220 = *(ptr_u *)&g_14ab83ec0;
                v221 = 0;
                for (;;) {
                    v222 = *(uint32_u *)(((char *)(v219)) + v221);
                    v223 = ((struct s_1404a1f50_33 *)(((char *)(v220)) + v222));
                    if (*(uint32_u *)((v222 != 0 ? (uint64_t)v223 : (uint64_t)v222) + 32) == v217) break;
                    v221 = v221 + 4;
                    if ((uint64_t)v218 << 2 == v221) goto continue_b340;
                }
            } else {
                v224 = v216->f0x14_32 - 1;
                if (v224 < 0) continue;
                v225 = (void *)v216->f0x18_64;
                v220 = *(ptr_u *)&g_14ab83ec0;
                v226 = 0;
                v227 = (uint32_t)v224;
                for (;;) {
                    v228 = (uint32_t)(v226 + v227) >> 1;
                    v229 = *(uint32_u *)(((char *)(v225)) + ((uint64_t)v228 << 2));
                    v223 = ((struct s_1404a1f50_33 *)(((char *)(v220)) + v229));
                    v230 = *(uint32_u *)((v229 != 0 ? (uint64_t)v223 : (uint64_t)v229) + 32);
                    if (v230 == v217) break;
                    if (v230 > v217) {
                        v227 = v228 - 1;
                    } else {
                        v226 = v228 + 1;
                    }
                    if ((int32_t)v226 > (int32_t)v227) goto continue_b340;
                }
            }
            if (v223 == NULL) continue;
            if (v223->f0x19_8 != 1) continue;
            v231 = (struct s_140cfef30_60 *)sub_14073b020(((void *)(v223->f0x10_64)));
            v232 = v231->f0x4_32;
            if (v232 == 0) continue;
            v233 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
            if (v233 == NULL) continue;
            v234 = (void *)v231->f0x8_64;
            *(uint32_u *)&local_1918[44] = *(uint32_u *)&local_1850[2052];
            v235 = v234;
            do {
                v236 = *(uint32_u *)v235;
                if (v236 == 0) goto continue_b339;
                if (__builtin_expect(!!(v233->f0x20_8 == 0), 1)) {
                    v237 = v233->f0x14_32;
                } else {
                    v238 = v233->f0x14_32;
                    if (v233->f0x21_8 == 1) {
                        v237 = v238;
                    } else {
                        v239 = v238 - 1;
                        if (v239 < 0) goto continue_b339;
                        v240 = (void *)v233->f0x18_64;
                        v241 = 0;
                        v242 = (uint32_t)v239;
                        for (;;) {
                            v243 = (uint32_t)(v241 + v242) >> 1;
                            v244 = *(uint32_u *)(((char *)(v240)) + ((uint64_t)v243 << 2));
                            v245 = ((struct s_140cfef30_62 *)(((char *)(v220)) + v244));
                            v246 = *(uint32_u *)((v244 != 0 ? (uint64_t)v245 : (uint64_t)v244) + 32);
                            if (v246 == v236) goto L_b318;
                            if (v246 > v236) {
                                v242 = v243 - 1;
                            } else {
                                v241 = v243 + 1;
                            }
                            if ((int32_t)v241 > (int32_t)v242) goto continue_b339;
                        }
                    }
                }
                if (v237 == 0) goto continue_b339;
                v247 = (void *)v233->f0x18_64;
                v248 = 0;
                for (;;) {
                    v249 = *(uint32_u *)(((char *)(v247)) + v248);
                    v245 = ((struct s_140cfef30_62 *)(((char *)(v220)) + v249));
                    if (*(uint32_u *)((v249 != 0 ? (uint64_t)v245 : (uint64_t)v249) + 32) == v236) break;
                    v248 = v248 + 4;
                    if ((uint64_t)v237 << 2 == v248) goto continue_b339;
                }
            L_b318:
                if (v245 == NULL || v245->f0x19_8 != 1) goto continue_b339;
                sub_140198500(*(uint64_u *)(v245->f0x10_64 + 16), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 16), local_18e8);
                    v250 = *(uint32_u *)&local_1918[44];
                    v251 = (uint64_t)v250 << 3;
                    if (v250 != 0) {
                        v252 = *(uint64_u *)local_18e8;
                        v253 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v253 + 2256) == v252) goto L_140d0005a;
                            v253 = v253 + 8;
                        } while (v251 != v253);
                    }
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 16), local_18e8);
                    v254 = *(uint64_u *)local_18e8;
                    v255 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v255;
                    *(uint32_u *)&local_1918[44] = v255;
                    *(uint64_u *)(local_1918 + v251 + 2256) = v254;
                }
            L_140d0005a:
                sub_140198500(*(uint64_u *)(v245->f0x10_64 + 24), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 24), local_18e8);
                    v256 = *(uint32_u *)&local_1918[44];
                    v257 = (uint64_t)v256 << 3;
                    if (v256 != 0) {
                        v258 = *(uint64_u *)local_18e8;
                        v259 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v259 + 2256) == v258) goto L_140d000df;
                            v259 = v259 + 8;
                        } while (v257 != v259);
                    }
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 24), local_18e8);
                    v260 = *(uint64_u *)local_18e8;
                    v261 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v261;
                    *(uint32_u *)&local_1918[44] = v261;
                    *(uint64_u *)(local_1918 + v257 + 2256) = v260;
                }
            L_140d000df:
                sub_140198500(*(uint64_u *)(v245->f0x10_64 + 32), local_18e8);
                if (*(uint64_u *)local_18e8 != 0) {
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 32), local_18e8);
                    v262 = *(uint32_u *)&local_1918[44];
                    v263 = (uint64_t)v262 << 3;
                    if (v262 != 0) {
                        v264 = *(uint64_u *)local_18e8;
                        v265 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v265 + 2256) == v264) goto continue_b339;
                            v265 = v265 + 8;
                        } while (v263 != v265);
                    }
                    sub_140198500(*(uint64_u *)(v245->f0x10_64 + 32), local_18e8);
                    v266 = *(uint64_u *)local_18e8;
                    v267 = *(uint32_u *)&local_1918[44] + 1;
                    *(uint32_u *)&local_1850[2052] = v267;
                    *(uint32_u *)&local_1918[44] = v267;
                    *(uint64_u *)(local_1918 + v263 + 2256) = v266;
                }
            continue_b339:
                v235 = ((char *)(v235)) + 4;
            } while ((uint64_t)v235 != (uint64_t)v234 + ((uint64_t)v232 << 2));
        continue_b340:;
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_18c8))->ctor_113();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0) {
        do {
            sub_1415c2f60(((void *)(*(uint64_u *)&local_18c8[32])), ((struct s_140003fc0_0 *)(local_18e8)));
            v268 = *(ptr_u *)&local_18e8[8];
            v269 = *(uint32_u *)&local_18e8[4];
            if (v269 != 0) {
                v270 = v268;
                v271 = *(uint32_u *)&local_1890[60];
                do {
                    v272 = *(uint64_u *)v270;
                    v273 = (uint64_t)v271 << 3;
                    if (v271 != 0) {
                        v274 = 0;
                        do {
                            if (*(uint64_u *)(local_1918 + v274 + 200) == v272) goto continue_b350;
                            v274 = v274 + 8;
                        } while (v273 != v274);
                    }
                    v275 = v271 + 1;
                    *(uint32_u *)&local_1890[60] = v275;
                    *(uint64_u *)(local_1918 + v273 + 200) = v272;
                    v271 = v275;
                continue_b350:
                    v270 = ((char *)(v270)) + 8;
                } while ((uint64_t)v270 != (uint64_t)v268 + ((uint64_t)v269 << 3));
            }
            if (v268 != NULL) {
                sub_144d9c130(((uint64_t)(v268)));
            }
        } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_18c8))) != 0);
    }
    v276 = *(uint32_u *)&local_1850[2052];
    v277 = *(uint32_u *)&local_1890[60];
    v278 = *(uint32_u *)&local_1048[2052];
    a1->f0x72_8 = a1->f0x72_8 | ((v276 | v277 | v278) != 0);
    a1->f0x6e_8 = v277;
    a1->f0x6f_8 = v276;
    a1->f0x3c_32 = 0;
    v279 = v276 + v277 + v278;
    if (v279 == 0) {
        v280 = (void *)a1->f0x40_64;
    } else {
        if (a1->f0x38_32 >= v279) {
            v281 = 0;
            v282 = v279;
            v280 = (void *)a1->f0x40_64;
        } else {
            v280 = (void *)sub_144d9c140(8, (uint64_t)v279 << 3);
            v283 = a1->f0x3c_32;
            if (v283 != 0) {
                memcpy(v280, ((void *)(a1->f0x40_64)), (uint64_t)v283 << 3);
            }
            v284 = a1->f0x40_64;
            if (v284 != 0) {
                sub_144d9c130(v284);
            }
            a1->f0x40_64 = (uint64_t)v280;
            a1->f0x38_32 = v279;
            v281 = a1->f0x3c_32;
            v282 = v279;
        }
        if (v281 != v279) {
            v285 = (uint64_t)v281 << 3;
            do {
                v286 = ((char *)(v280)) + v285;
                if (v286 != NULL) {
                    *(uint64_u *)v286 = 0;
                }
                v285 = v285 + 8;
            } while (v282 << 3 != v285);
        }
    }
    a1->f0x3c_32 = v279;
    memcpy(v280, local_1850, (uint64_t)*(uint32_u *)&local_1890[60] << 3);
    memcpy(((void *)(((uint64_t)*(uint32_u *)&local_1890[60] << 3) + a1->f0x40_64)), local_1048, (uint64_t)*(uint32_u *)&local_1850[2052] << 3);
    memcpy(((void *)(((uint64_t)*(uint32_u *)&local_1890[60] << 3) + a1->f0x40_64 + ((uint64_t)*(uint32_u *)&local_1850[2052] << 3))), local_840, (uint64_t)*(uint32_u *)&local_1048[2052] << 3);
    return;
}

void class_1463a21b0::vf1(struct s_140163360_0 *a2)
{
    void *v1;
    uint128_t v2, v7;
    float v3, v4, v5, v6, v8, v9;

    v1 = ((char *)((void *)this)) + 8;
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, v1,   &v2);
    v3 = this->f0xc_f32;
    v4 = this->f0x10_f32;
    if (!(v3 > as_f32((uint32_t)v2))) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v4)), 0)) {
            return;
        }
        v8 = v4 - v3;
        v9 = as_f32((uint32_t)v2) - v8;
        if (__builtin_expect(!!(!(v9 > v4)), 1)) {
            v7 = insert128(v2, as_u32(v9), 0, 32);
        } else {
            v7 = insert128(v2, as_u32(v9 - v8), 0, 32);
        }
    } else {
        v5 = v4 - v3;
        v6 = v5 + as_f32((uint32_t)v2);
        if (__builtin_expect(!!(!(v9 > v4)), 0)) {
            v7 = (uint128_t)as_u32(v6);
        } else {
            v7 = (uint128_t)as_u32(v6 + v5);
        }
    }
    sub_1405e6e20(a2, v1, v7); return;
}

void sub_140d003f0(struct s_140d003f0_0 *a1, struct s_140d003f0_1 *a2, struct s_140d00530_2 *a3)
{
    uint32_t v1;

    sub_140d00420(((struct class_146661070 *)(a1)), __noarg, a3);
    v1 = a2->f0x6c_32;
    if (v1 != -1) {
        a1->f0x100_32 = v1;
    }
    return;
}

void sub_140d00420(struct s_140d00420_0 *a1, uint64_t a2, struct s_140d00530_2 *a3)
{
    sub_140d00480(a3, a1->f0x18_32);
    class_146660ef0__vf1(((uint64_t)((struct class_146660ef0 *)__noarg)), __noarg, a3); return;
}

int8_t class_146397c90::vf1()
{
    uint8_t v1;

    ((struct class_146397c10 *)((struct class_146397c10 *)this))->vf1();
    this->f0x20_32 = (uint32_t)sub_140d008d0(this);
    v1 = this->f0x24_8;
    if (this->f0x25_8 < v1) {
        this->f0x25_8 = v1;
    }
    return v1;
}

void sub_140d00480(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_140d00480_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140d00480_32 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x186c_8) != 0) {
        v2 = v1->f0x1868_32;
    } else {
        v2 = (uint32_t)sub_1454e68b0(sub_145451dc0(v1), 2);
    }
    if (__builtin_expect(!!(v2 != a2), 1)) {
        sub_140d004e0(v1, a2); return;
    }
    return;
}

void sub_140d004e0(struct s_140d004e0_0 *a1, uint32_t a2)
{
    a1->f0x1868_32 = a2;
    a1->f0x186c_8 = 1;
    sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1664))), a1); return;
}

int32_t sub_140d00510(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140d00510_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab220));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void class_146660ef0__vf1(uint64_t a1, uint64_t a2, struct s_140d00530_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a3->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140d005a0(((struct s_140d005a0_0 *)(v2 + 5408)));
        v3 = a3->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_14074f4f0(v3)));
    if (v4 == 0) {
        return;
    }
    sub_140d00590(v4); return;
}

void sub_140d00590(uint64_t a1)
{
    sub_1409c7330(((void *)(a1))); return;
}

int32_t sub_140d005a0(struct s_140d005a0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 & 1;
    a1->f0x0_64 = 0;
    a1->f0x80_64 = 0;
    return 0;
}

void *sub_140d005c0(struct s_140d005c0_0 *a1, uint32_t a2)
{
    struct s_140d005c0_32 *v1;
    struct s_140d005c0_33 *v2;
    uint32_t v3, v4, v7, v10, v11, v12, v13, v15;
    uint64_t v5, v6, v9, v14;
    uint8_t v8;

    if (a1->f0x34_32 == 0) {
        v1 = (struct s_140d005c0_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            return NULL;
        }
        v2 = (struct s_140d005c0_33 *)v1->f0xa8_64;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0xc8_32;
        if (((a2 == 0) | (v3 == 0)) != 0) {
            return NULL;
        }
        v4 = v3 - 1;
        v5 = v2->f0xd0_64;
        v6 = v4 & a2;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        if (((v7 == a2) | (v7 == 0)) != 0) {
            v8 = v7 != 0;
        } else {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v9 = v6 << 4;
                v10 = *(uint32_u *)(v5 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
    } else {
        v11 = a1->f0x30_32;
        if (__builtin_expect(!!(((a2 == 0) | (v11 == 0)) != 0), 0)) {
            return NULL;
        }
        v12 = v11 - 1;
        v5 = a1->f0x38_64;
        v6 = v12 & a2;
        v13 = *(uint32_u *)(v5 + (v6 << 4));
        if (__builtin_expect(!!(((v13 == a2) | (v13 == 0)) != 0), 0)) {
            v8 = v13 != 0;
            if (v8 == 0) {
                return NULL;
            }
            return *(ptr_u *)(v5 + (v6 << 4) + 8);
        }
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v12;
            v14 = v6 << 4;
            v15 = *(uint32_u *)(v5 + v14);
            v8 = v15 != 0;
            if (v15 != 0) continue;
            if (v8 == 0) {
                return NULL;
            }
            return *(ptr_u *)(v5 + (v6 << 4) + 8);
        } while (v15 != a2);
    }
    if (v8 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v5 + (v6 << 4) + 8);
}

void class_14647bf10::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140d00700_32 *v1;
    struct s_140d00700_33 *v2, *v7;
    void *v3, *v4, *v8, *v10, *v12, *v13;
    uint64_t v5, v11;
    struct s_140d00700_34 *v6;
    uint32_t v9;
    struct s_140d00700_36 *v14;
    struct s_140d00700_37 *v15;

    v1 = (struct s_140d00700_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d00700_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)VCALL(v2, 0)(v2, 0x46c0fa09)   != 0), 1)) {
        v3 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = NULL;
        } else {
            VCALL(v3, 0)(v3, 0x30141933,   &v5);
            v4 = (uint8_t)v5 != 0 ? v3 : NULL;
        }
        v6 = (struct s_140d00700_34 *)VCALL(v2, 58)(v2, v4);
        if (v6 != NULL) goto L_b6;
    }
    v7 = (struct s_140d00700_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if ((uint8_t)VCALL(v7, 0)(v7, 0x299c2d7b)   == 0) {
        return;
    }
    v6 = (struct s_140d00700_34 *)v7->f0x58_64;
    if (v6 == NULL) {
        return;
    }
L_b6:
    if ((uint8_t)VCALL(v6, 0)(v6, 0x693343f5)   != 0) {
        v8 = (void *)v1->f0x18_64;
        if (v8 != NULL) {
            sub_14519f660(((struct class_14647c8f0 *)(v6)), *(uint64_u *)(VCALL(v8, 16)(v8)   + 8));
        }
    }
    v9 = this->f0x14_32;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            v13 = (void *)v6->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v13)) + (((uint32_t)*(uint8_t *)(((char *)(v12)) + 32) ^ 1) << 4) + 56))(v6, *(uint64_u *)(((char *)(v12)) + 16), v13);
            v11 = v11 + 40;
        } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 5) != v11);
    }
    if (this->f0x20_8 != 0) {
        v14 = (struct s_140d00700_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v14 != NULL) {
            v15 = (struct s_140d00700_37 *)sub_144d9f7c0(v14->f0x9c_32);
            if (v15 != NULL) {
                v15->f0x176_8 = v15->f0x176_8 | 4;
            }
        }
    }
    return;
}

uint32_t class_146397c10::vf1()
{
    uint32_t v1, v10;
    struct s_140d00860_32 *v2;
    uint16_t v3;
    void *v4, *v5, *v9;
    uint64_t v6, v7, v8;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_1400fd5e0_32 *)(*(ptr_u *)&g_149e40a68));
    v3 = v2->f0x78_16;
    if (v3 == 0) {
        v4 = NULL;
        this->f0x18_64 = (uint64_t)v4;
        return v1;
    }
    v5 = (void *)v2->f0x70_64;
    v6 = v3;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v1 ? v8 : ~v8 + v6;
        v7 = v10 < v1 ? (uint64_t)v9 + 24 : v7;
    } while ((int64_t)v6 > 0);
    if (__builtin_expect(!!(v7 != (uint64_t)v5 + (uint64_t)v3 * 24 && *(uint32_u *)v7 == v1), 0)) {
        v4 = (void *)(v7 + 8);
        this->f0x18_64 = (uint64_t)v4;
        return v1;
    }
    v4 = NULL;
    this->f0x18_64 = (uint64_t)v4;
    return v1;
}

int32_t sub_140d008d0(struct class_146397c90 *a1)
{
    struct s_140d008d0_32 *v1;

    if (__builtin_expect(!!(a1->f0x26_8 != 0), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(a1->f0x27_8 != 0), 0)) {
        return 3;
    }
    if (a1->f0x29_8 != 0) {
        return 10;
    }
    if (a1->f0x10_32 == 0) {
        return sub_140d00a30(a1->f0x8_32);
    }
    v1 = (struct s_140d008d0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d00920(((void *)(v1->f0x0_64)), v1->f0x8_16, a1->f0x28_8);
}

int32_t sub_140d00920(void *a1, uint16_t a2, uint8_t a3)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_140d00940(*(uint32_u *)a1, a3);
}

int32_t sub_140d00940(uint32_t a1, uint8_t a2)
{
    struct s_140d00940_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140d00940_33 *v4;
    uint32_t local_14;

    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140073030_34 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v2 << 3))));
        if (v4->f0x18_16 == 0) {
            v3 = 0;
        } else {
            sub_144f52410(((void *)(v4->f0x10_64)), &local_14, 0);
            v3 = sub_141fe9450(local_14, a2);
        }
    }
    return v3;
}

int32_t class_146397c50::vf1()
{
    uint64_t v1, v3, v4, v7;
    int32_t v2;
    uint16_t v5, v10;
    void *v6, *v9;
    int8_t v8, v11;

    v1 = ((struct class_146397c10 *)((struct class_146397c10 *)this))->vf1();
    this->f0xb0_8 = 0;
    v2 = this->f0xa8_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = 0;
    v1 = 0;
    do {
        v4 = (uint64_t)this + 72 + (v3 << 5);
        v5 = *(uint16_u *)(v4 + 24);
        if (v5 == 0) goto continue_b7;
        v6 = *(ptr_u *)(v4 + 16);
        v7 = 0;
        v8 = v1;
        do {
            v9 = ((char *)(v6)) + v7;
            if (*(uint32_u *)(((char *)(v9)) + 8) != 0) {
                v10 = *(uint8_t *)(((char *)(v9)) + 47) * *(uint8_t *)(((char *)(v9)) + 45);
                v11 = (uint8_t)v10 + v8;
                v1 = (((v1 & 0xffffffffffff0000) | v10) & 0xffffffffffffff00) | v11;
                this->f0xb0_8 = v11;
                v8 = v1;
            }
            v7 = v7 + 52;
        } while ((uint64_t)v5 * 52 != v7);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != (uint64_t)v2);
    return v1;
}

int32_t sub_140d00a30(uint32_t a1)
{
    struct s_140d00a30_32 *v1;
    int32_t v2;
    uint32_t v3;
    struct s_140d00a30_33 *v4;
    uint32_t local_14;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140073030_34 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3))));
        if (v4->f0x18_16 == 0) {
            v3 = 0;
        } else {
            sub_144f52410(((void *)(v4->f0x10_64)), &local_14, 0);
            v3 = (uint32_t)sub_141fe9410(local_14);
        }
    }
    return v3;
}
