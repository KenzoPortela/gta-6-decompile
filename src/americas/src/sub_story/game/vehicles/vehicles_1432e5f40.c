#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5f40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f50f0.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/peds/peds_1432d56f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d7590.h"
#include "americas/src/sub_story/game/peds/peds_1432d7ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e38d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432e5f40(struct s_1432e5f40_0 *a1)
{
    struct s_1432e5f40_32 *v1;
    uint128_t v2, v3;
    struct s_1432e5f40_33 *v4;
    uint32_t v5, v6, v7, v13, v16, v18, v24, v25, v26, v29, v33, v34, v35, v41, v44, v46, v52, v53, v54,
        v57, v59, v60, v61, v67, v70, v72, v78, v79, v80, v83, v87, v88, v89, v95, v98, v100, v106, v107,
        v108, v111, v113, v114, v115, v121, v124, v126, v132, v133, v134, v137, v141, v142, v143, v149,
        v152, v154, v160, v161, v162, v165, v167, v168, v170, v173, v174, v179, v180, v181, v183, v184,
        v189, v196, v197, v198, v199, v201, v203, v204, v209, v217, v218, v219, v223, v225, v226, v229,
        v230, v235, v236, v237, v238, v242, v247, v248, v249;
    void *v8, *v9, *v10, *v15, *v20, *v21, *v27, *v28, *v30, *v36, *v37, *v38, *v43, *v48, *v49, *v55,
        *v56, *v58, *v62, *v63, *v64, *v69, *v74, *v75, *v81, *v82, *v84, *v90, *v91, *v92, *v97, *v102,
        *v103, *v109, *v110, *v112, *v116, *v117, *v118, *v123, *v128, *v129, *v135, *v136, *v138, *v144,
        *v145, *v146, *v151, *v156, *v157, *v163, *v164, *v166, *v171, *v172, *v175, *v176, *v185, *v186,
        *v192, *v193, *v202, *v205, *v206, *v213, *v214, *v227, *v228, *v231, *v232, *v239, *v240, *v243,
        *v244;
    uint64_t v11, v12, v17, v22, v23, v39, v40, v45, v50, v51, v65, v66, v71, v76, v77, v93, v94, v99,
        v104, v105, v119, v120, v125, v130, v131, v147, v148, v153, v158, v159, v169, v177, v178, v187,
        v188, v194, v195, v207, v208, v215, v216, v224, v233, v234, v241, v245, v246;
    struct s_1432e5f40_34 *v14;
    uint32_t v19, v47, v73, v101, v127, v155, v191, v212;
    struct s_1432e5f40_35 *v31;
    bool v32, v86, v140;
    struct s_1432e5f40_36 *v42;
    struct s_1432e5f40_37 *v68;
    struct s_1432e5f40_38 *v85;
    struct s_1432e5f40_39 *v96;
    struct s_1432e5f40_40 *v122;
    struct s_1432e5f40_41 *v139;
    struct s_1432e5f40_42 *v150;
    struct s_1432e5f40_43 *v182;
    struct s_1432e5f40_44 *v190;
    struct s_1432e5f40_46 *v200;
    struct s_1432e5f40_0 *v210, *v211, *v220, *v221, *v222;

    v1 = (struct s_1432e5f40_32 *)a1->f0x10_64;
    __unknown("unlifted vcvtph2ps",   v1->f0x14_16,   &v2);
    if (as_f32((uint32_t)v2) > 80.0f) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v3);
        v1->f0x14_16 = v3;
        v1->f0x3e_8 = 1;
    }
    v4 = *(ptr_u *)&g_14a922f70;
    if (v4 != NULL) {
        v5 = v1->f0x1c_32;
        if (v5 == 0) {
            v6 = v4->f0x14_32;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v7 = v4->f0x14_32;
                if (v7 == 0) {
                    a1->f0x28_64 = 0;
                    v8 = (void *)a1 + 40;
                    goto L_b16;
                }
                v9 = (void *)v4->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v7 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(v9 + v12);
                    v14 = v10 + v13;
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v5) {
                        v6 = v7;
                        break;
                    }
                    v12 = v12 + 4;
                    if (v11 == v12) {
                        a1->f0x28_64 = 0;
                        v15 = (void *)a1 + 40;
                        v16 = *(uint32_u *)v9;
                        v17 = v16 == 0 ? (uint64_t)v16 : (uint64_t)v10 + v16;
                        goto L_b17;
                    }
                }
            } else {
                v18 = v4->f0x14_32;
                v19 = v18 - 1;
                if (v19 < 0) {
                    v6 = v18;
                    goto L_b13;
                }
                v20 = (void *)v4->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = 0;
                v23 = (uint32_t)v19;
                for (;;) {
                    v24 = (uint32_t)(v22 + v23) >> 1;
                    v25 = *(uint32_u *)(v20 + ((uint64_t)v24 << 2));
                    v14 = v21 + v25;
                    v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v14 : (uint64_t)v25) + 32);
                    if (v26 == v5) {
                        v6 = v18;
                        break;
                    }
                    if (v26 > v5) {
                        v23 = v24 - 1;
                    } else {
                        v22 = v24 + 1;
                    }
                    if ((int32_t)v22 > (int32_t)v23) {
                        v6 = v18;
                        goto L_b13;
                    }
                }
            }
            if (v14 != NULL && v14->f0x19_8 == 1) {
                a1->f0x28_64 = (uint64_t)v14;
                goto L_1432e602e;
            }
        }
    L_b13:
        a1->f0x28_64 = 0;
        if (v6 == 0) {
            v15 = (void *)a1 + 40;
            v17 = 0;
        } else {
            v27 = (void *)v4->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v15 = (void *)a1 + 40;
            v29 = *(uint32_u *)v27;
            v17 = v29 == 0 ? (uint64_t)v29 : (uint64_t)v28 + v29;
        }
    L_b17:
        *(uint64_u *)v15 = v17;
        goto L_1432e602e;
    }
    a1->f0x28_64 = 0;
    v8 = (void *)a1 + 40;
L_b16:
    v30 = NULL;
    *(ptr_u *)v8 = v30;
L_1432e602e:
    v31 = *(ptr_u *)&g_148fe1158;
    v32 = v31 == NULL;
    if (!v32) {
        v33 = v1->f0x20_32;
        if (v33 == 0) {
            v34 = v31->f0x14_32;
        } else {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
                v35 = v31->f0x14_32;
                if (v35 == 0) {
                    a1->f0x30_64 = 0;
                    v36 = (void *)a1 + 48;
                    goto L_b32;
                }
                v37 = (void *)v31->f0x18_64;
                v38 = *(ptr_u *)&g_14ab83ec0;
                v39 = (uint64_t)v35 << 2;
                v40 = 0;
                for (;;) {
                    v41 = *(uint32_u *)(v37 + v40);
                    v42 = v38 + v41;
                    if (*(uint32_u *)((v41 != 0 ? (uint64_t)v42 : (uint64_t)v41) + 32) == v33) {
                        v34 = v35;
                        break;
                    }
                    v40 = v40 + 4;
                    if (v39 == v40) {
                        a1->f0x30_64 = 0;
                        v43 = (void *)a1 + 48;
                        v44 = *(uint32_u *)v37;
                        v45 = v44 == 0 ? (uint64_t)v44 : (uint64_t)v38 + v44;
                        goto L_b33;
                    }
                }
            } else {
                v46 = v31->f0x14_32;
                v47 = v46 - 1;
                if (v47 < 0) {
                    v34 = v46;
                    goto L_b29;
                }
                v48 = (void *)v31->f0x18_64;
                v49 = *(ptr_u *)&g_14ab83ec0;
                v50 = 0;
                v51 = (uint32_t)v47;
                for (;;) {
                    v52 = (uint32_t)(v50 + v51) >> 1;
                    v53 = *(uint32_u *)(v48 + ((uint64_t)v52 << 2));
                    v42 = v49 + v53;
                    v54 = *(uint32_u *)((v53 != 0 ? (uint64_t)v42 : (uint64_t)v53) + 32);
                    if (v54 == v33) {
                        v34 = v46;
                        break;
                    }
                    if (v54 > v33) {
                        v51 = v52 - 1;
                    } else {
                        v50 = v52 + 1;
                    }
                    if ((int32_t)v50 > (int32_t)v51) {
                        v34 = v46;
                        goto L_b29;
                    }
                }
            }
            if (v42 != NULL && v42->f0x19_8 == 1) {
                a1->f0x30_64 = (uint64_t)v42;
                goto L_1432e60e3;
            }
        }
    L_b29:
        a1->f0x30_64 = 0;
        if (v34 == 0) {
            v43 = (void *)a1 + 48;
            v45 = 0;
        } else {
            v55 = (void *)v31->f0x18_64;
            v56 = *(ptr_u *)&g_14ab83ec0;
            v43 = (void *)a1 + 48;
            v57 = *(uint32_u *)v55;
            v45 = v57 == 0 ? (uint64_t)v57 : (uint64_t)v56 + v57;
        }
    L_b33:
        *(uint64_u *)v43 = v45;
        goto L_1432e60e3;
    }
    a1->f0x30_64 = 0;
    v36 = (void *)a1 + 48;
L_b32:
    v58 = NULL;
    *(ptr_u *)v36 = v58;
L_1432e60e3:
    if (!v32) {
        v59 = v1->f0x24_32;
        if (v59 == 0) {
            v60 = v31->f0x14_32;
        } else {
            if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
                v61 = v31->f0x14_32;
                if (v61 == 0) {
                    a1->f0x38_64 = 0;
                    v62 = (void *)a1 + 56;
                    goto L_b48;
                }
                v63 = (void *)v31->f0x18_64;
                v64 = *(ptr_u *)&g_14ab83ec0;
                v65 = (uint64_t)v61 << 2;
                v66 = 0;
                for (;;) {
                    v67 = *(uint32_u *)(v63 + v66);
                    v68 = v64 + v67;
                    if (*(uint32_u *)((v67 != 0 ? (uint64_t)v68 : (uint64_t)v67) + 32) == v59) {
                        v60 = v61;
                        break;
                    }
                    v66 = v66 + 4;
                    if (v65 == v66) {
                        a1->f0x38_64 = 0;
                        v69 = (void *)a1 + 56;
                        v70 = *(uint32_u *)v63;
                        v71 = v70 == 0 ? (uint64_t)v70 : (uint64_t)v64 + v70;
                        goto L_b49;
                    }
                }
            } else {
                v72 = v31->f0x14_32;
                v73 = v72 - 1;
                if (v73 < 0) {
                    v60 = v72;
                    goto L_b45;
                }
                v74 = (void *)v31->f0x18_64;
                v75 = *(ptr_u *)&g_14ab83ec0;
                v76 = 0;
                v77 = (uint32_t)v73;
                for (;;) {
                    v78 = (uint32_t)(v76 + v77) >> 1;
                    v79 = *(uint32_u *)(v74 + ((uint64_t)v78 << 2));
                    v68 = v75 + v79;
                    v80 = *(uint32_u *)((v79 != 0 ? (uint64_t)v68 : (uint64_t)v79) + 32);
                    if (v80 == v59) {
                        v60 = v72;
                        break;
                    }
                    if (v80 > v59) {
                        v77 = v78 - 1;
                    } else {
                        v76 = v78 + 1;
                    }
                    if ((int32_t)v76 > (int32_t)v77) {
                        v60 = v72;
                        goto L_b45;
                    }
                }
            }
            if (v68 != NULL && v68->f0x19_8 == 1) {
                a1->f0x38_64 = (uint64_t)v68;
                goto L_1432e618b;
            }
        }
    L_b45:
        a1->f0x38_64 = 0;
        if (v60 == 0) {
            v69 = (void *)a1 + 56;
            v71 = 0;
        } else {
            v81 = (void *)v31->f0x18_64;
            v82 = *(ptr_u *)&g_14ab83ec0;
            v69 = (void *)a1 + 56;
            v83 = *(uint32_u *)v81;
            v71 = v83 == 0 ? (uint64_t)v83 : (uint64_t)v82 + v83;
        }
    L_b49:
        *(uint64_u *)v69 = v71;
        goto L_1432e618b;
    }
    a1->f0x38_64 = 0;
    v62 = (void *)a1 + 56;
L_b48:
    v84 = NULL;
    *(ptr_u *)v62 = v84;
L_1432e618b:
    v85 = *(ptr_u *)&g_148fe1168;
    v86 = v85 == NULL;
    if (!v86) {
        v87 = v1->f0x28_32;
        if (v87 == 0) {
            v88 = v85->f0x14_32;
        } else {
            if (v85->f0x20_8 != 1 || v85->f0x21_8 == 1) {
                v89 = v85->f0x14_32;
                if (v89 == 0) {
                    a1->f0x40_64 = 0;
                    v90 = (void *)a1 + 64;
                    goto L_b64;
                }
                v91 = (void *)v85->f0x18_64;
                v92 = *(ptr_u *)&g_14ab83ec0;
                v93 = (uint64_t)v89 << 2;
                v94 = 0;
                for (;;) {
                    v95 = *(uint32_u *)(v91 + v94);
                    v96 = v92 + v95;
                    if (*(uint32_u *)((v95 != 0 ? (uint64_t)v96 : (uint64_t)v95) + 32) == v87) {
                        v88 = v89;
                        break;
                    }
                    v94 = v94 + 4;
                    if (v93 == v94) {
                        a1->f0x40_64 = 0;
                        v97 = (void *)a1 + 64;
                        v98 = *(uint32_u *)v91;
                        v99 = v98 == 0 ? (uint64_t)v98 : (uint64_t)v92 + v98;
                        goto L_b65;
                    }
                }
            } else {
                v100 = v85->f0x14_32;
                v101 = v100 - 1;
                if (v101 < 0) {
                    v88 = v100;
                    goto L_b61;
                }
                v102 = (void *)v85->f0x18_64;
                v103 = *(ptr_u *)&g_14ab83ec0;
                v104 = 0;
                v105 = (uint32_t)v101;
                for (;;) {
                    v106 = (uint32_t)(v104 + v105) >> 1;
                    v107 = *(uint32_u *)(v102 + ((uint64_t)v106 << 2));
                    v96 = v103 + v107;
                    v108 = *(uint32_u *)((v107 != 0 ? (uint64_t)v96 : (uint64_t)v107) + 32);
                    if (v108 == v87) {
                        v88 = v100;
                        break;
                    }
                    if (v108 > v87) {
                        v105 = v106 - 1;
                    } else {
                        v104 = v106 + 1;
                    }
                    if ((int32_t)v104 > (int32_t)v105) {
                        v88 = v100;
                        goto L_b61;
                    }
                }
            }
            if (v96 != NULL && v96->f0x19_8 == 1) {
                a1->f0x40_64 = (uint64_t)v96;
                goto L_1432e6240;
            }
        }
    L_b61:
        a1->f0x40_64 = 0;
        if (v88 == 0) {
            v97 = (void *)a1 + 64;
            v99 = 0;
        } else {
            v109 = (void *)v85->f0x18_64;
            v110 = *(ptr_u *)&g_14ab83ec0;
            v97 = (void *)a1 + 64;
            v111 = *(uint32_u *)v109;
            v99 = v111 == 0 ? (uint64_t)v111 : (uint64_t)v110 + v111;
        }
    L_b65:
        *(uint64_u *)v97 = v99;
        goto L_1432e6240;
    }
    a1->f0x40_64 = 0;
    v90 = (void *)a1 + 64;
L_b64:
    v112 = NULL;
    *(ptr_u *)v90 = v112;
L_1432e6240:
    if (!v86) {
        v113 = v1->f0x2c_32;
        if (v113 == 0) {
            v114 = v85->f0x14_32;
        } else {
            if (v85->f0x20_8 != 1 || v85->f0x21_8 == 1) {
                v115 = v85->f0x14_32;
                if (v115 == 0) {
                    a1->f0x48_64 = 0;
                    v116 = (void *)a1 + 72;
                    goto L_b80;
                }
                v117 = (void *)v85->f0x18_64;
                v118 = *(ptr_u *)&g_14ab83ec0;
                v119 = (uint64_t)v115 << 2;
                v120 = 0;
                for (;;) {
                    v121 = *(uint32_u *)(v117 + v120);
                    v122 = v118 + v121;
                    if (*(uint32_u *)((v121 != 0 ? (uint64_t)v122 : (uint64_t)v121) + 32) == v113) {
                        v114 = v115;
                        break;
                    }
                    v120 = v120 + 4;
                    if (v119 == v120) {
                        a1->f0x48_64 = 0;
                        v123 = (void *)a1 + 72;
                        v124 = *(uint32_u *)v117;
                        v125 = v124 == 0 ? (uint64_t)v124 : (uint64_t)v118 + v124;
                        goto L_b81;
                    }
                }
            } else {
                v126 = v85->f0x14_32;
                v127 = v126 - 1;
                if (v127 < 0) {
                    v114 = v126;
                    goto L_b77;
                }
                v128 = (void *)v85->f0x18_64;
                v129 = *(ptr_u *)&g_14ab83ec0;
                v130 = 0;
                v131 = (uint32_t)v127;
                for (;;) {
                    v132 = (uint32_t)(v130 + v131) >> 1;
                    v133 = *(uint32_u *)(v128 + ((uint64_t)v132 << 2));
                    v122 = v129 + v133;
                    v134 = *(uint32_u *)((v133 != 0 ? (uint64_t)v122 : (uint64_t)v133) + 32);
                    if (v134 == v113) {
                        v114 = v126;
                        break;
                    }
                    if (v134 > v113) {
                        v131 = v132 - 1;
                    } else {
                        v130 = v132 + 1;
                    }
                    if ((int32_t)v130 > (int32_t)v131) {
                        v114 = v126;
                        goto L_b77;
                    }
                }
            }
            if (v122 != NULL && v122->f0x19_8 == 1) {
                a1->f0x48_64 = (uint64_t)v122;
                goto L_1432e62e8;
            }
        }
    L_b77:
        a1->f0x48_64 = 0;
        if (v114 == 0) {
            v123 = (void *)a1 + 72;
            v125 = 0;
        } else {
            v135 = (void *)v85->f0x18_64;
            v136 = *(ptr_u *)&g_14ab83ec0;
            v123 = (void *)a1 + 72;
            v137 = *(uint32_u *)v135;
            v125 = v137 == 0 ? (uint64_t)v137 : (uint64_t)v136 + v137;
        }
    L_b81:
        *(uint64_u *)v123 = v125;
        goto L_1432e62e8;
    }
    a1->f0x48_64 = 0;
    v116 = (void *)a1 + 72;
L_b80:
    v138 = NULL;
    *(ptr_u *)v116 = v138;
L_1432e62e8:
    v139 = *(ptr_u *)&g_148fe1150;
    v140 = v139 == NULL;
    if (!v140) {
        v141 = v1->f0x30_32;
        if (v141 == 0) {
            v142 = v139->f0x14_32;
        } else {
            if (v139->f0x20_8 != 1 || v139->f0x21_8 == 1) {
                v143 = v139->f0x14_32;
                if (v143 == 0) {
                    a1->f0x50_64 = 0;
                    v144 = (void *)a1 + 80;
                    goto L_b96;
                }
                v145 = (void *)v139->f0x18_64;
                v146 = *(ptr_u *)&g_14ab83ec0;
                v147 = (uint64_t)v143 << 2;
                v148 = 0;
                for (;;) {
                    v149 = *(uint32_u *)(v145 + v148);
                    v150 = v146 + v149;
                    if (*(uint32_u *)((v149 != 0 ? (uint64_t)v150 : (uint64_t)v149) + 32) == v141) {
                        v142 = v143;
                        break;
                    }
                    v148 = v148 + 4;
                    if (v147 == v148) {
                        a1->f0x50_64 = 0;
                        v151 = (void *)a1 + 80;
                        v152 = *(uint32_u *)v145;
                        v153 = v152 == 0 ? (uint64_t)v152 : (uint64_t)v146 + v152;
                        goto L_b97;
                    }
                }
            } else {
                v154 = v139->f0x14_32;
                v155 = v154 - 1;
                if (v155 < 0) {
                    v142 = v154;
                    goto L_b93;
                }
                v156 = (void *)v139->f0x18_64;
                v157 = *(ptr_u *)&g_14ab83ec0;
                v158 = 0;
                v159 = (uint32_t)v155;
                for (;;) {
                    v160 = (uint32_t)(v158 + v159) >> 1;
                    v161 = *(uint32_u *)(v156 + ((uint64_t)v160 << 2));
                    v150 = v157 + v161;
                    v162 = *(uint32_u *)((v161 != 0 ? (uint64_t)v150 : (uint64_t)v161) + 32);
                    if (v162 == v141) {
                        v142 = v154;
                        break;
                    }
                    if (v162 > v141) {
                        v159 = v160 - 1;
                    } else {
                        v158 = v160 + 1;
                    }
                    if ((int32_t)v158 > (int32_t)v159) {
                        v142 = v154;
                        goto L_b93;
                    }
                }
            }
            if (v150 != NULL && v150->f0x19_8 == 1) {
                a1->f0x50_64 = (uint64_t)v150;
                goto L_1432e639d;
            }
        }
    L_b93:
        a1->f0x50_64 = 0;
        if (v142 == 0) {
            v151 = (void *)a1 + 80;
            v153 = 0;
        } else {
            v163 = (void *)v139->f0x18_64;
            v164 = *(ptr_u *)&g_14ab83ec0;
            v151 = (void *)a1 + 80;
            v165 = *(uint32_u *)v163;
            v153 = v165 == 0 ? (uint64_t)v165 : (uint64_t)v164 + v165;
        }
    L_b97:
        *(uint64_u *)v151 = v153;
        goto L_1432e639d;
    }
    a1->f0x50_64 = 0;
    v144 = (void *)a1 + 80;
L_b96:
    v166 = NULL;
    *(ptr_u *)v144 = v166;
L_1432e639d:
    if (v140) {
        a1->f0x68_32 = 0;
    } else {
        v167 = v1->f0x30_32;
        if (v167 == 0) {
            v168 = v139->f0x14_32;
            v169 = 0xffffffff;
        } else if (v139->f0x20_8 != 1 || v139->f0x21_8 == 1) {
            v170 = v139->f0x14_32;
            if (v170 == 0) {
                a1->f0x68_32 = 0;
                goto L_1432e6405;
            }
            v171 = (void *)v139->f0x18_64;
            v172 = *(ptr_u *)&g_14ab83ec0;
            v169 = 0;
            for (;;) {
                v173 = *(uint32_u *)(v171 + (v169 << 2));
                if (*(uint32_u *)((v173 == 0 ? (uint64_t)v173 : (uint64_t)v172 + v173) + 32) == v167) {
                    v168 = v170;
                    break;
                }
                v169 = v169 + 1;
                if (v170 == v169) {
                    v168 = v170;
                    v169 = 0xffffffff;
                    break;
                }
            }
        } else {
            v174 = v139->f0x14_32;
            v175 = (void *)v139->f0x18_64;
            v176 = *(ptr_u *)&g_14ab83ec0;
            v177 = 0;
            v178 = v174 - 1;
            for (;;) {
                v179 = (uint32_t)(v177 + v178) >> 1;
                v180 = *(uint32_u *)(v175 + ((uint64_t)v179 << 2));
                v181 = *(uint32_u *)((v180 == 0 ? (uint64_t)v180 : (uint64_t)v176 + v180) + 32);
                if (v181 == v167) {
                    v169 = v179;
                    v168 = v174;
                    break;
                }
                if (v181 > v167) {
                    v178 = v179 - 1;
                } else {
                    v177 = v179 + 1;
                }
                if ((uint32_t)v177 > (uint32_t)v178) {
                    v168 = v174;
                    v169 = 0xffffffff;
                    break;
                }
            }
        }
        a1->f0x68_32 = v169;
        if (__builtin_expect(!!((uint32_t)v169 > v168), 0)) {
            a1->f0x68_32 = 0;
        }
    }
L_1432e6405:
    v182 = *(ptr_u *)&g_148568190;
    if (v182 == NULL) {
        a1->f0x58_64 = 0;
    } else {
        v183 = v1->f0x34_32;
        if (v183 == 0) {
            a1->f0x58_64 = 0;
        } else {
            if (v182->f0x20_8 != 1 || v182->f0x21_8 == 1) {
                v184 = v182->f0x14_32;
                if (v184 == 0) {
                    a1->f0x58_64 = 0;
                    goto L_1432e67ea;
                }
                v185 = (void *)v182->f0x18_64;
                v186 = *(ptr_u *)&g_14ab83ec0;
                v187 = (uint64_t)v184 << 2;
                v188 = 0;
                for (;;) {
                    v189 = *(uint32_u *)(v185 + v188);
                    v190 = v186 + v189;
                    if (*(uint32_u *)((v189 != 0 ? (uint64_t)v190 : (uint64_t)v189) + 32) == v183) break;
                    v188 = v188 + 4;
                    if (v187 == v188) {
                        a1->f0x58_64 = 0;
                        goto L_1432e67ea;
                    }
                }
            } else {
                v191 = v182->f0x14_32 - 1;
                if (v191 < 0) {
                    a1->f0x58_64 = 0;
                    goto L_1432e67ea;
                }
                v192 = (void *)v182->f0x18_64;
                v193 = *(ptr_u *)&g_14ab83ec0;
                v194 = 0;
                v195 = (uint32_t)v191;
                for (;;) {
                    v196 = (uint32_t)(v194 + v195) >> 1;
                    v197 = *(uint32_u *)(v192 + ((uint64_t)v196 << 2));
                    v190 = v193 + v197;
                    v198 = *(uint32_u *)((v197 != 0 ? (uint64_t)v190 : (uint64_t)v197) + 32);
                    if (v198 == v183) break;
                    if (v198 > v183) {
                        v195 = v196 - 1;
                    } else {
                        v194 = v196 + 1;
                    }
                    if (__builtin_expect(!!((int32_t)v194 > (int32_t)v195), 0)) {
                        a1->f0x58_64 = 0;
                        goto L_1432e67ea;
                    }
                }
            }
            if (v190 == NULL) {
                a1->f0x58_64 = 0;
            } else if (v190->f0x19_8 == 0) {
                a1->f0x58_64 = 0;
            } else {
                v199 = *(uint32_u *)(v190->f0x10_64 + 8);
                a1->f0x58_64 = (uint8_t)sub_1432e7180(v199) == 0 ? (uint64_t)v190 : 0;
            }
        }
    }
L_1432e67ea:
    v200 = *(ptr_u *)&g_148fe1180;
    if (v200 == NULL) {
        a1->f0x60_64 = (uint64_t)a1;
        a1->f0x6c_32 = 0xffffffff;
        v201 = 0xffffffff;
        v202 = (void *)a1 + 108;
    } else {
        v203 = v1->f0x38_32;
        if (v203 == 0) {
            a1->f0x60_64 = (uint64_t)a1;
        } else {
            if (v200->f0x20_8 != 1 || v200->f0x21_8 == 1) {
                v204 = v200->f0x14_32;
                if (v204 == 0) {
                    a1->f0x60_64 = (uint64_t)a1;
                    goto L_1432e68e1;
                }
                v205 = (void *)v200->f0x18_64;
                v206 = *(ptr_u *)&g_14ab83ec0;
                v207 = (uint64_t)v204 << 2;
                v208 = 0;
                for (;;) {
                    v209 = *(uint32_u *)(v205 + v208);
                    v210 = v206 + v209;
                    if (*(uint32_u *)((v209 != 0 ? (uint64_t)v210 : (uint64_t)v209) + 32) == v203) break;
                    v208 = v208 + 4;
                    if (v207 == v208) {
                        v211 = NULL;
                        a1->f0x60_64 = v203 == 0x57a4a1ca ? (uint64_t)a1 : (v211 == NULL ? (uint64_t)a1 : (uint64_t)v211);
                        goto L_1432e68e1;
                    }
                }
            } else {
                v212 = v200->f0x14_32 - 1;
                if (v212 < 0) {
                    a1->f0x60_64 = (uint64_t)a1;
                    goto L_1432e68e1;
                }
                v213 = (void *)v200->f0x18_64;
                v214 = *(ptr_u *)&g_14ab83ec0;
                v215 = 0;
                v216 = (uint32_t)v212;
                for (;;) {
                    v217 = (uint32_t)(v215 + v216) >> 1;
                    v218 = *(uint32_u *)(v213 + ((uint64_t)v217 << 2));
                    v210 = v214 + v218;
                    v219 = *(uint32_u *)((v218 != 0 ? (uint64_t)v210 : (uint64_t)v218) + 32);
                    if (v219 == v203) break;
                    if (v219 > v203) {
                        v216 = v217 - 1;
                    } else {
                        v215 = v217 + 1;
                    }
                    if (__builtin_expect(!!((int32_t)v215 > (int32_t)v216), 1)) {
                        v220 = NULL;
                        a1->f0x60_64 = v203 == 0x57a4a1ca ? (uint64_t)a1 : (v220 == NULL ? (uint64_t)a1 : (uint64_t)v220);
                        goto L_1432e68e1;
                    }
                }
            }
            if (v210 == NULL) {
                v221 = NULL;
                a1->f0x60_64 = v203 == 0x57a4a1ca ? (uint64_t)a1 : (v221 == NULL ? (uint64_t)a1 : (uint64_t)v221);
            } else {
                v222 = v210->f0x19_8 != 0 ? v210 : NULL;
                a1->f0x60_64 = v203 == 0x57a4a1ca ? (uint64_t)a1 : (v222 == NULL ? (uint64_t)a1 : (uint64_t)v222);
            }
        }
    L_1432e68e1:
        v223 = v1->f0x38_32;
        if (v223 == 0) {
            a1->f0x6c_32 = 0xffffffff;
            v224 = 0xffffffff;
            v225 = v200->f0x14_32;
            v202 = (void *)a1 + 108;
        } else {
            if (v200->f0x20_8 != 1 || v200->f0x21_8 == 1) {
                v226 = v200->f0x14_32;
                if (v226 == 0) {
                    a1->f0x6c_32 = 0xffffffff;
                    v225 = 0;
                    v202 = (void *)a1 + 108;
                    goto L_b244;
                }
                v227 = (void *)v200->f0x18_64;
                v228 = *(ptr_u *)&g_14ab83ec0;
                v224 = 0;
                for (;;) {
                    v229 = *(uint32_u *)(v227 + (v224 << 2));
                    if (*(uint32_u *)((v229 == 0 ? (uint64_t)v229 : (uint64_t)v228 + v229) + 32) == v223) {
                        v225 = v226;
                        break;
                    }
                    v224 = v224 + 1;
                    if (v226 == v224) {
                        v225 = v226;
                        v224 = 0xffffffff;
                        break;
                    }
                }
            } else {
                v230 = v200->f0x14_32;
                v231 = (void *)v200->f0x18_64;
                v232 = *(ptr_u *)&g_14ab83ec0;
                v233 = 0;
                v234 = v230 - 1;
                for (;;) {
                    v235 = (uint32_t)(v233 + v234) >> 1;
                    v236 = *(uint32_u *)(v231 + ((uint64_t)v235 << 2));
                    v237 = *(uint32_u *)((v236 == 0 ? (uint64_t)v236 : (uint64_t)v232 + v236) + 32);
                    if (v237 == v223) {
                        v224 = v235;
                        v225 = v230;
                        break;
                    }
                    if (v237 > v223) {
                        v234 = v235 - 1;
                    } else {
                        v233 = v235 + 1;
                    }
                    if ((uint32_t)v233 > (uint32_t)v234) {
                        v225 = v230;
                        v224 = 0xffffffff;
                        break;
                    }
                }
            }
            a1->f0x6c_32 = v224;
            if (v223 == 0x57a4a1ca) {
                v202 = (void *)a1 + 108;
                goto L_b244;
            }
            v202 = (void *)a1 + 108;
        }
        if ((uint32_t)v224 <= v225) {
            return;
        }
    L_b244:
        v238 = v1->f0x8_32;
        if (v238 == 0) {
            v201 = 0xffffffff;
            *(uint32_u *)v202 = v201;
            return;
        }
        if (v200->f0x20_8 != 1 || v200->f0x21_8 == 1) {
            if (v225 == 0) {
                v201 = 0xffffffff;
                *(uint32_u *)v202 = v201;
                return;
            }
            v239 = (void *)v200->f0x18_64;
            v240 = *(ptr_u *)&g_14ab83ec0;
            v241 = 0;
            while ((v242 = *(uint32_u *)(v239 + (v241 << 2)), *(uint32_u *)((v242 == 0 ? (uint64_t)v242 : (uint64_t)v240 + v242) + 32) != v238)) {
                v241 = v241 + 1;
                if (v225 == v241) {
                    v201 = 0xffffffff;
                    *(uint32_u *)v202 = v201;
                    return;
                }
            }
            v201 = v241;
        } else {
            v243 = (void *)v200->f0x18_64;
            v244 = *(ptr_u *)&g_14ab83ec0;
            v245 = 0;
            v246 = v225 - 1;
            for (;;) {
                v247 = (uint32_t)(v245 + v246) >> 1;
                v248 = *(uint32_u *)(v243 + ((uint64_t)v247 << 2));
                v249 = *(uint32_u *)((v248 == 0 ? (uint64_t)v248 : (uint64_t)v244 + v248) + 32);
                if (v249 == v238) break;
                if (v249 > v238) {
                    v246 = v247 - 1;
                } else {
                    v245 = v247 + 1;
                }
                if ((uint32_t)v245 > (uint32_t)v246) {
                    v201 = 0xffffffff;
                    *(uint32_u *)v202 = v201;
                    return;
                }
            }
            v201 = v247;
        }
    }
    *(uint32_u *)v202 = v201;
    return;
}

void sub_1432e6a60(struct s_1432e6a60_0 *a1)
{
    struct s_1432e6a60_32 *v1;
    uint32_t v2, v3, v4, v10, v13, v15, v21, v22, v23, v26, v29, v30, v31, v37, v40, v42, v48, v49, v50,
        v53, v57, v58, v59, v65, v68, v70, v76, v77, v78, v81, v84, v85, v86, v92, v94, v95, v101, v102,
        v103;
    void *v5, *v6, *v7, *v12, *v17, *v18, *v24, *v25, *v27, *v32, *v33, *v34, *v39, *v44, *v45, *v51,
        *v52, *v54, *v60, *v61, *v62, *v67, *v72, *v73, *v79, *v80, *v82, *v83, *v88, *v89, *v97, *v98;
    uint64_t v8, v9, v14, v19, v20, v35, v36, v41, v46, v47, v63, v64, v69, v74, v75, v87, v90, v91, v99,
        v100;
    struct s_1432e6a60_34 *v11;
    int32_t v16, v43, v71, v96;
    struct s_1432e6a60_35 *v28;
    struct s_1432e6a60_36 *v38;
    struct s_1432e6a60_37 *v55;
    bool v56;
    struct s_1432e6a60_38 *v66;
    struct s_1432e6a60_39 *v93;

    v1 = *(ptr_u *)&g_148fe1160;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(a1->f0x10_64 + 12);
        if (v2 == 0) {
            v3 = v1->f0x14_32;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    a1->f0x28_64 = 0;
                    v5 = (void *)a1 + 40;
                    goto L_b14;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v4 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v6 + v9);
                    v11 = v7 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2) {
                        v3 = v4;
                        break;
                    }
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        a1->f0x28_64 = 0;
                        v12 = (void *)a1 + 40;
                        v13 = *(uint32_u *)v6;
                        v14 = v13 == 0 ? (uint64_t)v13 : (uint64_t)v7 + v13;
                        goto L_b15;
                    }
                }
            } else {
                v15 = v1->f0x14_32;
                v16 = v15 - 1;
                if (v16 < 0) {
                    v3 = v15;
                    goto L_b11;
                }
                v17 = (void *)v1->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
                    v11 = v18 + v22;
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v11 : (uint64_t)v22) + 32);
                    if (v23 == v2) {
                        v3 = v15;
                        break;
                    }
                    if (v23 > v2) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) {
                        v3 = v15;
                        goto L_b11;
                    }
                }
            }
            if (v11 != NULL && v11->f0x19_8 == 1) {
                a1->f0x28_64 = (uint64_t)v11;
                goto L_1432e6b1c;
            }
        }
    L_b11:
        a1->f0x28_64 = 0;
        if (v3 == 0) {
            v12 = (void *)a1 + 40;
            v14 = 0;
        } else {
            v24 = (void *)v1->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v12 = (void *)a1 + 40;
            v26 = *(uint32_u *)v24;
            v14 = v26 == 0 ? (uint64_t)v26 : (uint64_t)v25 + v26;
        }
    L_b15:
        *(uint64_u *)v12 = v14;
        goto L_1432e6b1c;
    }
    a1->f0x28_64 = 0;
    v5 = (void *)a1 + 40;
L_b14:
    v27 = NULL;
    *(ptr_u *)v5 = v27;
L_1432e6b1c:
    v28 = *(ptr_u *)&g_148fe1170;
    if (v28 != NULL) {
        v29 = *(uint32_u *)(a1->f0x10_64 + 16);
        if (v29 == 0) {
            v30 = v28->f0x14_32;
        } else {
            if (v28->f0x20_8 != 1 || v28->f0x21_8 == 1) {
                v31 = v28->f0x14_32;
                if (v31 == 0) {
                    a1->f0x30_64 = 0;
                    v32 = (void *)a1 + 48;
                    goto L_b30;
                }
                v33 = (void *)v28->f0x18_64;
                v34 = *(ptr_u *)&g_14ab83ec0;
                v35 = (uint64_t)v31 << 2;
                v36 = 0;
                for (;;) {
                    v37 = *(uint32_u *)(v33 + v36);
                    v38 = v34 + v37;
                    if (*(uint32_u *)((v37 != 0 ? (uint64_t)v38 : (uint64_t)v37) + 32) == v29) {
                        v30 = v31;
                        break;
                    }
                    v36 = v36 + 4;
                    if (v35 == v36) {
                        a1->f0x30_64 = 0;
                        v39 = (void *)a1 + 48;
                        v40 = *(uint32_u *)v33;
                        v41 = v40 == 0 ? (uint64_t)v40 : (uint64_t)v34 + v40;
                        goto L_b31;
                    }
                }
            } else {
                v42 = v28->f0x14_32;
                v43 = v42 - 1;
                if (v43 < 0) {
                    v30 = v42;
                    goto L_b27;
                }
                v44 = (void *)v28->f0x18_64;
                v45 = *(ptr_u *)&g_14ab83ec0;
                v46 = 0;
                v47 = (uint32_t)v43;
                for (;;) {
                    v48 = (uint32_t)(v46 + v47) >> 1;
                    v49 = *(uint32_u *)(v44 + ((uint64_t)v48 << 2));
                    v38 = v45 + v49;
                    v50 = *(uint32_u *)((v49 != 0 ? (uint64_t)v38 : (uint64_t)v49) + 32);
                    if (v50 == v29) {
                        v30 = v42;
                        break;
                    }
                    if (v50 > v29) {
                        v47 = v48 - 1;
                    } else {
                        v46 = v48 + 1;
                    }
                    if ((int32_t)v46 > (int32_t)v47) {
                        v30 = v42;
                        goto L_b27;
                    }
                }
            }
            if (v38 != NULL && v38->f0x19_8 == 1) {
                a1->f0x30_64 = (uint64_t)v38;
                goto L_1432e6bd2;
            }
        }
    L_b27:
        a1->f0x30_64 = 0;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            v39 = (void *)a1 + 48;
            v41 = 0;
        } else {
            v51 = (void *)v28->f0x18_64;
            v52 = *(ptr_u *)&g_14ab83ec0;
            v39 = (void *)a1 + 48;
            v53 = *(uint32_u *)v51;
            v41 = v53 == 0 ? (uint64_t)v53 : (uint64_t)v52 + v53;
        }
    L_b31:
        *(uint64_u *)v39 = v41;
        goto L_1432e6bd2;
    }
    a1->f0x30_64 = 0;
    v32 = (void *)a1 + 48;
L_b30:
    v54 = NULL;
    *(ptr_u *)v32 = v54;
L_1432e6bd2:
    v55 = *(ptr_u *)&g_148fe1198;
    v56 = v55 == NULL;
    if (!v56) {
        v57 = *(uint32_u *)(a1->f0x10_64 + 20);
        if (v57 == 0) {
            v58 = v55->f0x14_32;
        } else {
            if (v55->f0x20_8 != 1 || v55->f0x21_8 == 1) {
                v59 = v55->f0x14_32;
                if (v59 == 0) {
                    a1->f0x38_64 = 0;
                    v60 = (void *)a1 + 56;
                    goto L_b46;
                }
                v61 = (void *)v55->f0x18_64;
                v62 = *(ptr_u *)&g_14ab83ec0;
                v63 = (uint64_t)v59 << 2;
                v64 = 0;
                for (;;) {
                    v65 = *(uint32_u *)(v61 + v64);
                    v66 = v62 + v65;
                    if (*(uint32_u *)((v65 != 0 ? (uint64_t)v66 : (uint64_t)v65) + 32) == v57) {
                        v58 = v59;
                        break;
                    }
                    v64 = v64 + 4;
                    if (v63 == v64) {
                        a1->f0x38_64 = 0;
                        v67 = (void *)a1 + 56;
                        v68 = *(uint32_u *)v61;
                        v69 = v68 == 0 ? (uint64_t)v68 : (uint64_t)v62 + v68;
                        goto L_b47;
                    }
                }
            } else {
                v70 = v55->f0x14_32;
                v71 = v70 - 1;
                if (v71 < 0) {
                    v58 = v70;
                    goto L_b43;
                }
                v72 = (void *)v55->f0x18_64;
                v73 = *(ptr_u *)&g_14ab83ec0;
                v74 = 0;
                v75 = (uint32_t)v71;
                for (;;) {
                    v76 = (uint32_t)(v74 + v75) >> 1;
                    v77 = *(uint32_u *)(v72 + ((uint64_t)v76 << 2));
                    v66 = v73 + v77;
                    v78 = *(uint32_u *)((v77 != 0 ? (uint64_t)v66 : (uint64_t)v77) + 32);
                    if (v78 == v57) {
                        v58 = v70;
                        break;
                    }
                    if (v78 > v57) {
                        v75 = v76 - 1;
                    } else {
                        v74 = v76 + 1;
                    }
                    if ((int32_t)v74 > (int32_t)v75) {
                        v58 = v70;
                        goto L_b43;
                    }
                }
            }
            if (v66 != NULL && v66->f0x19_8 == 1) {
                a1->f0x38_64 = (uint64_t)v66;
                goto L_1432e6c8b;
            }
        }
    L_b43:
        a1->f0x38_64 = 0;
        if (v58 == 0) {
            v67 = (void *)a1 + 56;
            v69 = 0;
        } else {
            v79 = (void *)v55->f0x18_64;
            v80 = *(ptr_u *)&g_14ab83ec0;
            v67 = (void *)a1 + 56;
            v81 = *(uint32_u *)v79;
            v69 = v81 == 0 ? (uint64_t)v81 : (uint64_t)v80 + v81;
        }
    L_b47:
        *(uint64_u *)v67 = v69;
        goto L_1432e6c8b;
    }
    a1->f0x38_64 = 0;
    v60 = (void *)a1 + 56;
L_b46:
    v82 = NULL;
    *(ptr_u *)v60 = v82;
L_1432e6c8b:
    if (v56) {
        a1->f0x40_64 = 0;
        v83 = (void *)a1 + 64;
    } else {
        v84 = *(uint32_u *)(a1->f0x10_64 + 24);
        if (v84 == 0) {
            v85 = v55->f0x14_32;
        } else {
            if (v55->f0x20_8 != 1 || v55->f0x21_8 == 1) {
                v86 = v55->f0x14_32;
                if (v86 == 0) {
                    a1->f0x40_64 = 0;
                    v83 = (void *)a1 + 64;
                    v87 = 0;
                    *(uint64_u *)v83 = v87;
                    return;
                }
                v88 = (void *)v55->f0x18_64;
                v89 = *(ptr_u *)&g_14ab83ec0;
                v90 = (uint64_t)v86 << 2;
                v91 = 0;
                for (;;) {
                    v92 = *(uint32_u *)(v88 + v91);
                    v93 = v89 + v92;
                    if (*(uint32_u *)((v92 != 0 ? (uint64_t)v93 : (uint64_t)v92) + 32) == v84) {
                        v85 = v86;
                        break;
                    }
                    v91 = v91 + 4;
                    if (v90 == v91) {
                        a1->f0x40_64 = 0;
                        v83 = (void *)a1 + 64;
                        v94 = *(uint32_u *)v88;
                        v87 = v94 == 0 ? (uint64_t)v94 : (uint64_t)v89 + v94;
                        *(uint64_u *)v83 = v87;
                        return;
                    }
                }
            } else {
                v95 = v55->f0x14_32;
                v96 = v95 - 1;
                if (v96 < 0) {
                    v85 = v95;
                    goto L_b59;
                }
                v97 = (void *)v55->f0x18_64;
                v98 = *(ptr_u *)&g_14ab83ec0;
                v99 = 0;
                v100 = (uint32_t)v96;
                for (;;) {
                    v101 = (uint32_t)(v99 + v100) >> 1;
                    v102 = *(uint32_u *)(v97 + ((uint64_t)v101 << 2));
                    v93 = v98 + v102;
                    v103 = *(uint32_u *)((v102 != 0 ? (uint64_t)v93 : (uint64_t)v102) + 32);
                    if (v103 == v84) {
                        v85 = v95;
                        break;
                    }
                    if (v103 > v84) {
                        v100 = v101 - 1;
                    } else {
                        v99 = v101 + 1;
                    }
                    if ((int32_t)v99 > (int32_t)v100) {
                        v85 = v95;
                        goto L_b59;
                    }
                }
            }
            if (v93 != NULL && v93->f0x19_8 == 1) {
                a1->f0x40_64 = (uint64_t)v93;
                return;
            }
        }
    L_b59:
        a1->f0x40_64 = 0;
        if (v85 != 0) {
            v88 = (void *)v55->f0x18_64;
            v89 = *(ptr_u *)&g_14ab83ec0;
            v83 = (void *)a1 + 64;
            v94 = *(uint32_u *)v88;
            v87 = v94 == 0 ? (uint64_t)v94 : (uint64_t)v89 + v94;
            *(uint64_u *)v83 = v87;
            return;
        }
        v83 = (void *)a1 + 64;
    }
    v87 = 0;
    *(uint64_u *)v83 = v87;
    return;
}

void sub_1432e6f00(struct s_1432e6f00_0 *a1)
{
    struct s_1432e6f00_32 *v1;
    struct s_1432e6f00_33 *v2;
    void *v3, *v8, *v14, *v22, *v29, *v35;
    uint64_t v4, v9, v10, v15, v16, v20, v23, v26, v30, v31, v36, v37;
    uint32_t v5, v7, v11, v17, v18, v19, v24, v25, v27, v32, v38, v39, v40, v41, v42;
    struct s_1432e6f00_34 *v6, *v12;
    uint32_t v13, v34;
    struct s_1432e6f00_35 *v21;
    struct s_1432e6f00_36 *v28, *v33;

    a1->f0x2c_32 = 0;
    v1 = *(ptr_u *)&g_148fe1190;
    v2 = (struct s_1432e6f00_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
        a1->f0x2c_32 = 6;
    } else {
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2->f0x18_64 + (v4 << 2));
            if (v5 == 0) {
                v6 = NULL;
            } else {
                if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                    v7 = v1->f0x14_32;
                    if (v7 == 0) {
                        v6 = NULL;
                        goto continue_b10;
                    }
                    v8 = (void *)v1->f0x18_64;
                    v9 = (uint64_t)v7 << 2;
                    v10 = 0;
                    for (;;) {
                        v11 = *(uint32_u *)(v8 + v10);
                        v12 = v3 + v11;
                        if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                        v10 = v10 + 4;
                        if (v9 == v10) {
                            v6 = NULL;
                            goto continue_b10;
                        }
                    }
                } else {
                    v13 = v1->f0x14_32 - 1;
                    if (v13 < 0) {
                        v6 = NULL;
                        goto continue_b10;
                    }
                    v14 = (void *)v1->f0x18_64;
                    v15 = 0;
                    v16 = (uint32_t)v13;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(v14 + ((uint64_t)v17 << 2));
                        v12 = v3 + v18;
                        v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v12 : (uint64_t)v18) + 32);
                        if (v19 == v5) break;
                        if (v19 > v5) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) {
                            v6 = NULL;
                            goto continue_b10;
                        }
                    }
                }
                if (v12 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = v12->f0x19_8 == 0 ? NULL : v12;
                }
            }
        continue_b10:
            v20 = v4 + 1;
            a1->f0x2c_32 = v20;
            *(ptr_u *)((void *)a1 + (v4 << 3) + 48) = v6;
            if (v4 != 5) {
                v4 = v20;
            } else {
                break;
            }
        }
    }
    a1->f0x64_32 = 0;
    v21 = *(ptr_u *)&g_148fe1180;
    if (v21 == NULL) {
        *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)a1 + 136) = 0;
        a1->f0x64_32 = 6;
    } else {
        v22 = *(ptr_u *)&g_14ab83ec0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(uint32_u *)(v2->f0x28_64 + (v23 << 2));
            v26 = v24;
            if (__builtin_expect(!!(v25 != 0x57a4a1ca), 0)) {
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
                        v27 = v21->f0x14_32;
                        if (v27 == 0) {
                            v28 = NULL;
                            goto L_b37;
                        }
                        v29 = (void *)v21->f0x18_64;
                        v30 = (uint64_t)v27 << 2;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(v29 + v31);
                            v33 = v22 + v32;
                            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v25) break;
                            v31 = v31 + 4;
                            if (v30 == v31) {
                                v28 = NULL;
                                goto L_b37;
                            }
                        }
                    } else {
                        v34 = v21->f0x14_32 - 1;
                        if (v34 < 0) {
                            v28 = NULL;
                            goto L_b37;
                        }
                        v35 = (void *)v21->f0x18_64;
                        v36 = 0;
                        v37 = (uint32_t)v34;
                        for (;;) {
                            v38 = (uint32_t)(v36 + v37) >> 1;
                            v39 = *(uint32_u *)(v35 + ((uint64_t)v38 << 2));
                            v33 = v22 + v39;
                            v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v33 : (uint64_t)v39) + 32);
                            if (v40 == v25) break;
                            if (__builtin_expect(!!(v40 > v25), 0)) {
                                v37 = v38 - 1;
                            } else {
                                v36 = v38 + 1;
                            }
                            if ((int32_t)v36 > (int32_t)v37) {
                                v28 = NULL;
                                goto L_b37;
                            }
                        }
                    }
                    if (v33 == NULL) {
                        v28 = NULL;
                    } else {
                        v28 = v33->f0x19_8 == 0 ? NULL : v33;
                    }
                } else {
                    v28 = NULL;
                }
            L_b37:
                v41 = v24 + 1;
                a1->f0x64_32 = v41;
                *(ptr_u *)((void *)a1 + (v26 << 3) + 104) = v28;
                v24 = v41;
            } else {
                v42 = v24 + 1;
                a1->f0x64_32 = v42;
                *(uint64_u *)((void *)a1 + (v26 << 3) + 104) = 0;
                v24 = v42;
            }
            v23 = v23 + 1;
        } while (v23 != 6);
    }
    return;
}

void sub_1432e7140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856817c = 0;
    v1 = *(uint64_u *)&g_148568180;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568178 = 0;
    *(uint64_u *)&g_148568180 = 0;
    return;
}

int8_t sub_1432e7180(uint32_t a1)
{
    return a1 == 0x57a4a1ca;
}

void sub_1432e7190(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148568164 = 0;
    v1 = *(uint64_u *)&g_148568168;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568160 = 0;
    *(uint64_u *)&g_148568168 = 0;
    return;
}

void sub_1432e71d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856814c = 0;
    v1 = *(uint64_u *)&g_148568150;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568148 = 0;
    *(uint64_u *)&g_148568150 = 0;
    return;
}
