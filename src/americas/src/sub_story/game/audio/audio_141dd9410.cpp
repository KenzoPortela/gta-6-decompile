#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd9410.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146387580::vf4()
{
    uint128_t xmm7;
    struct s_141dd9410_32 *v1, *v51;
    uint32_t v2, v5, v10, v17, v18, v19, v21, v26, v27, v32, v39, v40, v41, v52, v55, v60, v67, v68, v69,
        v70, v73, v78, v85, v86, v87, v88, v91, v96, v103, v104, v105, v106, v109, v114, v121, v122, v123,
        v124, v130, v135, v136, v141, v148, v149, v150, v153;
    struct s_141dd9410_34 *v3, *v11;
    struct s_141dd9410_33 *v4;
    void *v6, *v7, *v13, *v14, *v23, *v28, *v29, *v35, *v36, *v44, *v46, *v50, *v56, *v57, *v63, *v64,
        *v74, *v75, *v81, *v82, *v92, *v93, *v99, *v100, *v110, *v111, *v117, *v118, *v132, *v137, *v138,
        *v144, *v145, *v156, *v157, *v161, *v162, *v166, *v167, *v168, *v169, *v176, *v177, *v181, *v182,
        *v186, *v187, *v188, *v189, *v197;
    uint64_t v8, v9, v15, v16, v24, v30, v31, v37, v38, v43, v58, v59, v65, v66, v76, v77, v83, v84, v94,
        v95, v101, v102, v112, v113, v119, v120, v133, v139, v140, v146, v147, v155, v159, v160, v165,
        v171, v172, v179, v180, v185, v191, v192, v196;
    uint32_t v12, v34, v45, v48, v62, v80, v98, v116, v143, v198, v200;
    struct s_141dd9410_47 *v20;
    struct s_141dd9410_46 *v22;
    struct s_141dd9410_48 *v25, *v33;
    uint16_t v42, v49, v151, v201;
    bool v47, v199;
    struct s_141dd9410_42 *v53;
    struct s_141dd9410_35 *v54, *v61;
    struct s_141dd9410_45 *v71;
    struct s_141dd9410_36 *v72, *v79;
    struct s_141dd9410_43 *v89;
    struct s_141dd9410_37 *v90, *v97;
    struct s_141dd9410_44 *v107;
    struct s_141dd9410_38 *v108, *v115, *v126, *v127;
    struct s_141421c80_0 *v125;
    uint128_t v128, v158, v163, v170, v174, v178, v183, v190, v194;
    struct s_141dd9410_39 *v129;
    struct s_141dd9410_40 *v131;
    struct s_141dd9410_41 *v134, *v142;
    struct s_140a03670_0 *v152, *v154, *v202;
    v256_t v164, v173, v175, v184, v193, v195;
    uint64_t local_70;

    v1 = (struct s_141dd9410_32 *)this->f0x10_64;
    v2 = v1->f0x98_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v12 = v4->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v13 = (void *)v4->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v2) break;
                    if (v19 > v2) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v3 = NULL;
            } else {
                v3 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b20:
    this->f0x28_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v1->f0xb0_16 != 0), 0)) {
        v20 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 160));
        v21 = 0;
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        for (;;) {
            v23 = (void *)v20->f0x8_64;
            v24 = v21;
            if (v22 == NULL) {
                v25 = NULL;
            } else {
                v26 = *(uint32_u *)(((char *)(v23)) + (v24 << 4) + 8);
                if (v26 == 0) {
                    v25 = NULL;
                } else {
                    if (__builtin_expect(!!(v22->f0x20_8 != 1 || v22->f0x21_8 == 1), 1)) {
                        v27 = v22->f0x14_32;
                        if (v27 == 0) {
                            v25 = NULL;
                            goto L_b179;
                        }
                        v28 = (void *)v22->f0x18_64;
                        v29 = *(ptr_u *)&g_14ab83ec0;
                        v30 = (uint64_t)v27 << 2;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(((char *)(v28)) + v31);
                            v33 = ((struct s_140049890_34 *)(((char *)(v29)) + v32));
                            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v26) break;
                            v31 = v31 + 4;
                            if (v30 == v31) {
                                v25 = NULL;
                                goto L_b179;
                            }
                        }
                    } else {
                        v34 = v22->f0x14_32 - 1;
                        if (v34 < 0) {
                            v25 = NULL;
                            goto L_b179;
                        }
                        v35 = (void *)v22->f0x18_64;
                        v36 = *(ptr_u *)&g_14ab83ec0;
                        v37 = 0;
                        v38 = (uint32_t)v34;
                        for (;;) {
                            v39 = (uint32_t)(v37 + v38) >> 1;
                            v40 = *(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 2));
                            v33 = ((struct s_140049890_34 *)(((char *)(v36)) + v40));
                            v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v33 : (uint64_t)v40) + 32);
                            if (v41 == v26) break;
                            if (v41 > v26) {
                                v38 = v39 - 1;
                            } else {
                                v37 = v39 + 1;
                            }
                            if ((int32_t)v37 > (int32_t)v38) {
                                v25 = NULL;
                                goto L_b179;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v33 == NULL), 0)) {
                        v25 = NULL;
                    } else {
                        v25 = v33->f0x19_8 == 0 ? NULL : v33;
                    }
                }
            }
        L_b179:
            this->f0x58_8 = 0;
            v42 = this->f0x68_16;
            if (v42 != this->f0x6a_16) {
                v43 = v42;
            } else {
                sub_141dd9fe0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 96)), (uint64_t)v42 + 16, v42);
                v43 = this->f0x68_16;
                v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
            }
            v44 = (void *)this->f0x60_64;
            this->f0x68_16 = v43 + 1;
            v45 = v21 + 1;
            v46 = ((char *)(v44)) + ((uint32_t)(uint16_t)v43 << 4);
            *(uint64_u *)v46 = *(uint64_u *)(((char *)(v23)) + (v24 << 4));
            *(ptr_u *)(((char *)(v46)) + 8) = v25;
            v47 = v45 >= v20->f0x10_16;
            v20 = v47 ? NULL : v20;
            v48 = v47 ? 0 : v45;
            if (__builtin_expect(!!(v48 != 0), 1)) {
                v21 = v48;
                continue;
            }
            if (v20 == NULL) break;
            v21 = v48;
        }
    }
    if (__builtin_expect(!!(this->f0x58_8 == 0), 0)) {
        v49 = this->f0x68_16;
        if (v49 != 0) {
            v50 = (void *)this->f0x60_64;
            sub_1403d6fa0(v50, ((char *)(v50)) + ((uint32_t)v49 << 4), v49);
        }
        this->f0x58_8 = 1;
    }
    v51 = (struct s_141dd9410_32 *)this->f0x10_64;
    v52 = v51->f0xb8_32;
    if (v52 != 0) {
        v53 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v53 == NULL) {
            v54 = NULL;
        } else {
            if (v53->f0x20_8 != 1 || v53->f0x21_8 == 1) {
                v55 = v53->f0x14_32;
                if (__builtin_expect(!!(v55 == 0), 1)) {
                    v54 = NULL;
                    goto L_b24;
                }
                v56 = (void *)v53->f0x18_64;
                v57 = *(ptr_u *)&g_14ab83ec0;
                v58 = (uint64_t)v55 << 2;
                v59 = 0;
                for (;;) {
                    v60 = *(uint32_u *)(((char *)(v56)) + v59);
                    v61 = ((struct s_140049890_34 *)(((char *)(v57)) + v60));
                    if (*(uint32_u *)((v60 != 0 ? (uint64_t)v61 : (uint64_t)v60) + 32) == v52) break;
                    v59 = v59 + 4;
                    if (v58 == v59) {
                        v54 = NULL;
                        goto L_b24;
                    }
                }
            } else {
                v62 = v53->f0x14_32 - 1;
                if (v62 < 0) {
                    v54 = NULL;
                    goto L_b24;
                }
                v63 = (void *)v53->f0x18_64;
                v64 = *(ptr_u *)&g_14ab83ec0;
                v65 = 0;
                v66 = (uint32_t)v62;
                for (;;) {
                    v67 = (uint32_t)(v65 + v66) >> 1;
                    v68 = *(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 2));
                    v61 = ((struct s_140049890_34 *)(((char *)(v64)) + v68));
                    v69 = *(uint32_u *)((v68 != 0 ? (uint64_t)v61 : (uint64_t)v68) + 32);
                    if (v69 == v52) break;
                    if (__builtin_expect(!!(v69 > v52), 0)) {
                        v66 = v67 - 1;
                    } else {
                        v65 = v67 + 1;
                    }
                    if ((int32_t)v65 > (int32_t)v66) {
                        v54 = NULL;
                        goto L_b24;
                    }
                }
            }
            if (v61 == NULL) {
                v54 = NULL;
            } else {
                v54 = v61->f0x19_8 != 0 ? v61 : NULL;
            }
        }
    } else {
        v54 = NULL;
    }
L_b24:
    this->f0x30_64 = (uint64_t)v54;
    v70 = v51->f0xbc_32;
    if (v70 != 0) {
        v71 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v71 == NULL) {
            v72 = NULL;
        } else {
            if (v71->f0x20_8 != 1 || v71->f0x21_8 == 1) {
                v73 = v71->f0x14_32;
                if (v73 == 0) {
                    v72 = NULL;
                    goto L_b26;
                }
                v74 = (void *)v71->f0x18_64;
                v75 = *(ptr_u *)&g_14ab83ec0;
                v76 = (uint64_t)v73 << 2;
                v77 = 0;
                for (;;) {
                    v78 = *(uint32_u *)(((char *)(v74)) + v77);
                    v79 = ((struct s_140049890_34 *)(((char *)(v75)) + v78));
                    if (*(uint32_u *)((v78 != 0 ? (uint64_t)v79 : (uint64_t)v78) + 32) == v70) break;
                    v77 = v77 + 4;
                    if (v76 == v77) {
                        v72 = NULL;
                        goto L_b26;
                    }
                }
            } else {
                v80 = v71->f0x14_32 - 1;
                if (v80 < 0) {
                    v72 = NULL;
                    goto L_b26;
                }
                v81 = (void *)v71->f0x18_64;
                v82 = *(ptr_u *)&g_14ab83ec0;
                v83 = 0;
                v84 = (uint32_t)v80;
                for (;;) {
                    v85 = (uint32_t)(v83 + v84) >> 1;
                    v86 = *(uint32_u *)(((char *)(v81)) + ((uint64_t)v85 << 2));
                    v79 = ((struct s_140049890_34 *)(((char *)(v82)) + v86));
                    v87 = *(uint32_u *)((v86 != 0 ? (uint64_t)v79 : (uint64_t)v86) + 32);
                    if (v87 == v70) break;
                    if (v87 > v70) {
                        v84 = v85 - 1;
                    } else {
                        v83 = v85 + 1;
                    }
                    if ((int32_t)v83 > (int32_t)v84) {
                        v72 = NULL;
                        goto L_b26;
                    }
                }
            }
            if (__builtin_expect(!!(v79 == NULL), 1)) {
                v72 = NULL;
            } else {
                v72 = v79->f0x19_8 != 0 ? v79 : NULL;
            }
        }
    } else {
        v72 = NULL;
    }
L_b26:
    this->f0x38_64 = (uint64_t)v72;
    v88 = v51->f0xc0_32;
    if (v88 != 0) {
        v89 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82040));
        if (v89 == NULL) {
            v90 = NULL;
        } else {
            if (v89->f0x20_8 != 1 || v89->f0x21_8 == 1) {
                v91 = v89->f0x14_32;
                if (v91 == 0) {
                    v90 = NULL;
                    goto L_b28;
                }
                v92 = (void *)v89->f0x18_64;
                v93 = *(ptr_u *)&g_14ab83ec0;
                v94 = (uint64_t)v91 << 2;
                v95 = 0;
                for (;;) {
                    v96 = *(uint32_u *)(((char *)(v92)) + v95);
                    v97 = ((struct s_140049890_34 *)(((char *)(v93)) + v96));
                    if (*(uint32_u *)((v96 != 0 ? (uint64_t)v97 : (uint64_t)v96) + 32) == v88) break;
                    v95 = v95 + 4;
                    if (v94 == v95) {
                        v90 = NULL;
                        goto L_b28;
                    }
                }
            } else {
                v98 = v89->f0x14_32 - 1;
                if (v98 < 0) {
                    v90 = NULL;
                    goto L_b28;
                }
                v99 = (void *)v89->f0x18_64;
                v100 = *(ptr_u *)&g_14ab83ec0;
                v101 = 0;
                v102 = (uint32_t)v98;
                for (;;) {
                    v103 = (uint32_t)(v101 + v102) >> 1;
                    v104 = *(uint32_u *)(((char *)(v99)) + ((uint64_t)v103 << 2));
                    v97 = ((struct s_140049890_34 *)(((char *)(v100)) + v104));
                    v105 = *(uint32_u *)((v104 != 0 ? (uint64_t)v97 : (uint64_t)v104) + 32);
                    if (v105 == v88) break;
                    if (v105 > v88) {
                        v102 = v103 - 1;
                    } else {
                        v101 = v103 + 1;
                    }
                    if ((int32_t)v101 > (int32_t)v102) {
                        v90 = NULL;
                        goto L_b28;
                    }
                }
            }
            if (v97 == NULL) {
                v90 = NULL;
            } else {
                v90 = v97->f0x19_8 != 0 ? v97 : NULL;
            }
        }
    } else {
        v90 = NULL;
    }
L_b28:
    this->f0x40_64 = (uint64_t)v90;
    v106 = v51->f0xc4_32;
    if (v106 != 0) {
        v107 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82048));
        if (v107 == NULL) {
            v108 = NULL;
        } else {
            if (v107->f0x20_8 != 1 || v107->f0x21_8 == 1) {
                v109 = v107->f0x14_32;
                if (__builtin_expect(!!(v109 == 0), 1)) {
                    v108 = NULL;
                    goto L_b30;
                }
                v110 = (void *)v107->f0x18_64;
                v111 = *(ptr_u *)&g_14ab83ec0;
                v112 = (uint64_t)v109 << 2;
                v113 = 0;
                for (;;) {
                    v114 = *(uint32_u *)(((char *)(v110)) + v113);
                    v115 = ((struct s_140049890_34 *)(((char *)(v111)) + v114));
                    if (*(uint32_u *)((v114 != 0 ? (uint64_t)v115 : (uint64_t)v114) + 32) == v106) break;
                    v113 = v113 + 4;
                    if (v112 == v113) {
                        v108 = NULL;
                        goto L_b30;
                    }
                }
            } else {
                v116 = v107->f0x14_32 - 1;
                if (v116 < 0) {
                    v108 = NULL;
                    goto L_b30;
                }
                v117 = (void *)v107->f0x18_64;
                v118 = *(ptr_u *)&g_14ab83ec0;
                v119 = 0;
                v120 = (uint32_t)v116;
                for (;;) {
                    v121 = (uint32_t)(v119 + v120) >> 1;
                    v122 = *(uint32_u *)(((char *)(v117)) + ((uint64_t)v121 << 2));
                    v115 = ((struct s_140049890_34 *)(((char *)(v118)) + v122));
                    v123 = *(uint32_u *)((v122 != 0 ? (uint64_t)v115 : (uint64_t)v122) + 32);
                    if (v123 == v106) break;
                    if (v123 > v106) {
                        v120 = v121 - 1;
                    } else {
                        v119 = v121 + 1;
                    }
                    if ((int32_t)v119 > (int32_t)v120) {
                        v108 = NULL;
                        goto L_b30;
                    }
                }
            }
            if (v115 == NULL) {
                v108 = NULL;
            } else {
                v108 = v115->f0x19_8 != 0 ? v115 : NULL;
            }
        }
    } else {
        v108 = NULL;
    }
L_b30:
    this->f0x48_64 = (uint64_t)v108;
    v124 = v51->f0xc8_32;
    if (__builtin_expect(!!(v124 != 0), 0)) {
        v125 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c820a8));
        if (v125 == NULL) {
            v126 = NULL;
        } else {
            v127 = (struct s_141dd9410_38 *)sub_141421c80(v125, v124);
            if (v127 == NULL) {
                v126 = NULL;
            } else {
                v126 = v127->f0x19_8 != 0 ? v127 : NULL;
            }
        }
    } else {
        v126 = NULL;
    }
    this->f0x50_64 = (uint64_t)v126;
    if (v51->f0xe0_16 != 0) {
        v128 = v_eq32x4(xmm7, xmm7);
        v129 = ((struct s_1400682f0_33 *)(((char *)((void *)v51)) + 208));
        v130 = 0;
        for (;;) {
            v131 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f800));
            v132 = (void *)v129->f0x8_64;
            v133 = v130;
            if (__builtin_expect(!!(v131 == NULL), 0)) {
                v134 = NULL;
            } else {
                v135 = *(uint32_u *)(((char *)(v132)) + (v133 << 3) + 4);
                if (v135 == 0) {
                    v134 = NULL;
                } else {
                    if (v131->f0x20_8 != 1 || v131->f0x21_8 == 1) {
                        v136 = v131->f0x14_32;
                        if (v136 == 0) {
                            v134 = NULL;
                            goto L_b43;
                        }
                        v138 = *(ptr_u *)&g_14ab83ec0;
                        v137 = (void *)v131->f0x18_64;
                        v139 = (uint64_t)v136 << 2;
                        v140 = 0;
                        for (;;) {
                            v141 = *(uint32_u *)(((char *)(v137)) + v140);
                            v142 = ((struct s_140049890_34 *)(((char *)(v138)) + v141));
                            if (*(uint32_u *)((v141 != 0 ? (uint64_t)v142 : (uint64_t)v141) + 32) == v135) break;
                            v140 = v140 + 4;
                            if (v139 == v140) {
                                v134 = NULL;
                                goto L_b43;
                            }
                        }
                    } else {
                        v143 = v131->f0x14_32 - 1;
                        if (v143 < 0) {
                            v134 = NULL;
                            goto L_b43;
                        }
                        v144 = (void *)v131->f0x18_64;
                        v145 = *(ptr_u *)&g_14ab83ec0;
                        v146 = 0;
                        v147 = (uint32_t)v143;
                        for (;;) {
                            v148 = (uint32_t)(v146 + v147) >> 1;
                            v149 = *(uint32_u *)(((char *)(v144)) + ((uint64_t)v148 << 2));
                            v142 = ((struct s_140049890_34 *)(((char *)(v145)) + v149));
                            v150 = *(uint32_u *)((v149 != 0 ? (uint64_t)v142 : (uint64_t)v149) + 32);
                            if (v150 == v135) break;
                            if (v150 > v135) {
                                v147 = v148 - 1;
                            } else {
                                v146 = v148 + 1;
                            }
                            if ((int32_t)v146 > (int32_t)v147) {
                                v134 = NULL;
                                goto L_b43;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v142 == NULL), 0)) {
                        v134 = NULL;
                    } else {
                        v134 = v142->f0x19_8 == 0 ? NULL : v142;
                    }
                }
            }
        L_b43:
            this->f0x70_8 = 0;
            v151 = this->f0x80_16;
            v152 = (struct s_140a03670_0 *)this->f0x78_64;
            if (__builtin_expect(!!(v151 == this->f0x82_16), 0)) {
                local_70 = (uint64_t)v132;
                v153 = (uint32_t)v151 + 16;
                v154 = (struct s_140a03670_0 *)sub_144d9c140(8, v153 << 4);
                v155 = (uint32_t)v151 << 4;
                memcpy(v154, v152, v155);
                v156 = ((char *)((void *)v154)) + v155;
                v157 = ((char *)(v156)) + 16;
                v158 = v_shuffle64x2((uint128_t)(uint64_t)v156, (uint128_t)(uint64_t)v157, 0, 2);
                v159 = v_truncsats32to16x4(v_eq64x2(v158, 0));
                v160 = v_truncsats32to16x4((((uint128_t)v159 << 64) | v159) ^ v128);
                if (((uint8_t)v160 & 1) != 0) {
                    *(uint32_u *)v156 = 0;
                }
                v161 = ((char *)(v156)) + 32;
                v162 = ((char *)(v156)) + 48;
                if (((uint8_t)(v160 >> 16) & 1) != 0) {
                    *(uint32_u *)v157 = 0;
                }
                v163 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v161, (uint128_t)(uint64_t)v162, 0, 2), v158), v256(0, 0, 0, 0)));
                v164 = concat256_128(v163, v163);
                v165 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v164, v164, 0, 2, 1, 3), 128) ^ v128);
                if (((uint8_t)v165 & 1) != 0) {
                    *(uint32_u *)v161 = 0;
                }
                if (((uint8_t)(v165 >> 16) & 1) != 0) {
                    *(uint32_u *)v162 = 0;
                }
                v166 = ((char *)(v156)) + 96;
                v167 = ((char *)(v156)) + 112;
                v168 = ((char *)(v156)) + 64;
                v169 = ((char *)(v156)) + 80;
                v170 = v_shuffle64x2((uint128_t)(uint64_t)v168, (uint128_t)(uint64_t)v169, 0, 2);
                v171 = v_truncsats32to16x4(v_eq64x2(v170, 0));
                v172 = v_truncsats32to16x4((((uint128_t)v171 << 64) | v171) ^ v128);
                if (((uint8_t)(v172 >> 32) & 1) != 0) {
                    *(uint32_u *)v168 = 0;
                }
                if (((uint8_t)(v172 >> 48) & 1) != 0) {
                    *(uint32_u *)v169 = 0;
                }
                v173 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)(uint64_t)v167, 0, 2), v170), v256(0, 0, 0, 0));
                v174 = v_truncsats32to16x8(v173);
                v175 = concat256_128(v174, v174);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v175, v175, 0, 2, 1, 3), 128) ^ v128) >> 32) & 1) != 0) {
                    *(uint32_u *)v166 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v173, v173, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v128) >> 48) & 1) != 0) {
                    *(uint32_u *)v167 = 0;
                }
                v176 = ((char *)(v156)) + 128;
                v177 = ((char *)(v156)) + 144;
                v178 = v_shuffle64x2((uint128_t)(uint64_t)v176, (uint128_t)(uint64_t)v177, 0, 2);
                v179 = v_truncsats32to16x4(v_eq64x2(v178, 0));
                v180 = v_truncsats32to16x4((((uint128_t)v179 << 64) | v179) ^ v128);
                if (((uint8_t)v180 & 1) != 0) {
                    *(uint32_u *)v176 = 0;
                }
                v181 = ((char *)(v156)) + 160;
                v182 = ((char *)(v156)) + 176;
                if (((uint8_t)(v180 >> 16) & 1) != 0) {
                    *(uint32_u *)v177 = 0;
                }
                v183 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v181, (uint128_t)(uint64_t)v182, 0, 2), v178), v256(0, 0, 0, 0)));
                v184 = concat256_128(v183, v183);
                v185 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v184, v184, 0, 2, 1, 3), 128) ^ v128);
                if (((uint8_t)v185 & 1) != 0) {
                    *(uint32_u *)v181 = 0;
                }
                if (((uint8_t)(v185 >> 16) & 1) != 0) {
                    *(uint32_u *)v182 = 0;
                }
                v186 = ((char *)(v156)) + 192;
                v187 = ((char *)(v156)) + 224;
                v188 = ((char *)(v156)) + 208;
                v189 = ((char *)(v156)) + 240;
                v190 = v_shuffle64x2((uint128_t)(uint64_t)v186, (uint128_t)(uint64_t)v188, 0, 2);
                v191 = v_truncsats32to16x4(v_eq64x2(v190, 0));
                v192 = v_truncsats32to16x4((((uint128_t)v191 << 64) | v191) ^ v128);
                if (((uint8_t)(v192 >> 32) & 1) != 0) {
                    *(uint32_u *)v186 = 0;
                }
                if (((uint8_t)(v192 >> 48) & 1) != 0) {
                    *(uint32_u *)v188 = 0;
                }
                v193 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v187, (uint128_t)(uint64_t)v189, 0, 2), v190), v256(0, 0, 0, 0));
                v194 = v_truncsats32to16x8(v193);
                v195 = concat256_128(v194, v194);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v195, v195, 0, 2, 1, 3), 128) ^ v128) >> 32) & 1) != 0) {
                    *(uint32_u *)v187 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v193, v193, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v128) >> 48) & 1) != 0) {
                    *(uint32_u *)v189 = 0;
                }
                if (v152 != NULL) {
                    sub_144d9c130(((uint64_t)(v152)));
                }
                this->f0x82_16 = v153;
                this->f0x78_64 = (uint64_t)v154;
                v196 = this->f0x80_16;
                v152 = v154;
            } else {
                v196 = v151;
            }
            this->f0x80_16 = v196 + 1;
            v197 = ((char *)((void *)v152)) + ((uint32_t)(uint16_t)v196 << 4);
            *(uint32_u *)v197 = *(uint32_u *)(((char *)(v132)) + (v133 << 3));
            *(ptr_u *)(((char *)(v197)) + 8) = v134;
            v198 = v130 + 1;
            v199 = v198 >= v129->f0x10_16;
            v129 = v199 ? NULL : v129;
            v200 = v199 ? 0 : v198;
            if (__builtin_expect(!!(v200 != 0), 1)) {
                v130 = v200;
                continue;
            }
            if (v129 == NULL) break;
            v130 = v200;
        }
    }
    if (this->f0x70_8 == 0) {
        v201 = this->f0x80_16;
        if (v201 != 0) {
            v202 = (struct s_140a03670_0 *)this->f0x78_64;
            sub_140a03670(v202, ((struct s_140a03670_0 *)(((char *)((void *)v202)) + ((uint32_t)v201 << 4))), v201);
        }
        this->f0x70_8 = 1;
    }
    return 1;
}

void sub_141dd9fe0(struct s_141dd9fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v9, *v11, *v12, *v13;
    uint64_t v2, v4, v6, v7, v10, v15;
    v256_t v5, v8, v14;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = ((v6 >> 4) + 4) & 0xfffffffffffffffc;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = ((char *)(v3)) + v4;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + 32;
            v12 = ((char *)(v9)) + 48;
            v13 = ((char *)(v9)) + 16;
            v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v14) & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            v15 = v_truncsats32to16x4(extract128_256(v14, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v14)) >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            if (((uint8_t)v15 & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)(v15 >> 32) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 4;
            v9 = ((char *)(v9)) + 64;
        } while (v7 != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
