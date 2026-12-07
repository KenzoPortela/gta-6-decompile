#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/network/network_14469e350.h"
#include "americas/src/sub_story/game/network/network_14469e3a0.h"
#include "americas/src/sub_story/game/network/network_14469e3e0.h"
#include "americas/src/sub_story/game/network/network_14469e410.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9600.h"
#include "americas/src/sub_story/game/network/network_145cbe8c0.h"
#include "americas/src/sub_story/game/text/text_145e6c250.h"

void class_146479770::vf1(struct s_14004dc20_0 *a2)
{
    struct s_141de4d80_32 *v1;
    struct s_141de4d80_33 *v2;
    struct s_141de4d80_34 *v3;
    void *v4;
    int64_t v5;
    uint32_t v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_141de4d80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141de4d80_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141de4d80_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x2ab0_64;
    if (v4 == NULL) {
        v5 = this->f0x10_32;
    } else {
        VCALL(v4, 13)(v4, &local_1c);
        v6 = this->f0x10_32;
        if (v6 == local_1c) {
            return;
        }
        v5 = v6;
    }
    v7 = sub_141de4e00(v5);
    if (v7 != 0) {
        sub_1418a3f80(v3, ((void *)(v7)));
    }
    return;
}

uint64_t sub_141de4e00(int32_t a1)
{
    struct s_141de4e00_63 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v31, v32, v33,
        v34, v37, v40, v41, v42, v43, v46, v49, v50, v51, v52, v55, v58, v59, v60, v61, v64, v67, v68,
        v69, v70, v73, v76, v77, v78, v79, v82, v85, v86, v87, v88, v91, v94, v95, v96, v97, v100, v103,
        v104, v105, v106, v109, v112, v113, v114, v115, v118, v121, v122, v123, v124, v127, v130, v131,
        v132, v133, v136, v139, v140, v141, v142, v145, v148, v149, v150, v151, v154, v158, v159, v160,
        v161, v164, v167, v168, v169, v170, v173, v176, v177, v178, v179, v182, v185, v186, v187, v188,
        v191, v195, v196, v197, v198, v201, v204, v205, v206, v207, v210, v213, v214, v215, v216, v219,
        v222, v223, v224, v225, v228, v231, v232, v233, v234, v237, v240, v241, v242, v243, v246, v249,
        v250, v251, v252, v255, v258, v259, v260, v261, v264, v267, v268, v269, v270, v273, v276, v277,
        v278, v279, v282;
    bool v6, v17, v26, v35, v44, v53, v62, v71, v80, v89, v98, v107, v116, v125, v134, v143, v152, v162,
        v171, v180, v189, v199, v208, v217, v226, v235, v244, v253, v262, v271, v280;
    uint32_t v7, v18, v27, v36, v45, v54, v63, v72, v81, v90, v99, v108, v117, v126, v135, v144, v153,
        v163, v172, v181, v190, v200, v209, v218, v227, v236, v245, v254, v263, v272, v281;
    void *v9, *v20, *v29, *v38, *v47, *v56, *v65, *v74, *v83, *v92, *v101, *v110, *v119, *v128, *v137,
        *v146, *v155, *v156, *v165, *v174, *v183, *v192, *v193, *v202, *v211, *v220, *v229, *v238, *v247,
        *v256, *v265, *v274, *v283;
    struct s_141de4e00_33 *v10;
    struct s_141de4e00_40 *v12;
    struct s_141de4e00_62 *v21;
    struct s_141de4e00_49 *v30;
    struct s_141de4e00_41 *v39;
    struct s_141de4e00_36 *v48;
    struct s_141de4e00_48 *v57;
    struct s_141de4e00_61 *v66;
    struct s_141de4e00_47 *v75;
    struct s_141de4e00_59 *v84;
    struct s_141de4e00_39 *v93;
    struct s_141de4e00_46 *v102;
    struct s_141de4e00_60 *v111;
    struct s_141de4e00_58 *v120;
    struct s_141de4e00_34 *v129;
    struct s_141de4e00_57 *v138;
    struct s_141de4e00_45 *v147;
    struct s_141de4e00_38 *v157;
    struct s_141de4e00_53 *v166;
    struct s_141de4e00_43 *v175;
    struct s_141de4e00_55 *v184;
    struct s_141de4e00_35 *v194;
    struct s_141de4e00_51 *v203;
    struct s_141de4e00_56 *v212;
    struct s_141de4e00_44 *v221;
    struct s_141de4e00_52 *v230;
    struct s_141de4e00_37 *v239;
    struct s_141de4e00_54 *v248;
    struct s_141de4e00_42 *v257;
    struct s_141de4e00_50 *v266;
    struct s_141de4e00_32 *v275;

    if (a1 < -304876015) {
        if (a1 < -1299372372) {
            if (a1 < -1704050998) {
                if (a1 == -2024284063) {
                    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v2 = v1->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v2 == 0xfffffe) {
                            __trap("bp");
                        }
                        v3 = (uint64_t)(uint32_t)v2 << 2;
                        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
                        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                        v6 = v2 == v5;
                        if (v2 != v5) {
                            v2 = v6 ? v2 : v5;
                        } else {
                            break;
                        }
                    }
                    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v8 = v1->f0x28_64 + v3;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                    v9 = (void *)v1->f0x0_64;
                    if (v9 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                    *(uint32_u *)(((char *)((void *)v10)) + 24) = 12;
                    *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                    v11 = (uint64_t)&g_146662e10;
                } else {
                    if (a1 != -1959517003) {
                        if (a1 != -1742402089) {
                            return 0;
                        }
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                        v13 = v12->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v13 == 0xfffffe) {
                                __trap("bp");
                            }
                            v14 = (uint64_t)(uint32_t)v13 << 2;
                            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                            v17 = v13 == v16;
                            if (v13 != v16) {
                                v13 = v17 ? v13 : v16;
                            } else {
                                break;
                            }
                        }
                        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                        v19 = v12->f0x28_64 + v14;
                        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                        v20 = (void *)v12->f0x0_64;
                        if (v20 == NULL) {
                            __trap("bp");
                        }
                        v10 = ((struct class_146660ef0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                        if (v12->f0x18_64 != 0) {
                            sub_14004c030(v12, v10);
                        }
                        ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                        *(uint32_u *)(((char *)((void *)v10)) + 24) = 12;
                        *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                        v10->f0x0_64 = (uint64_t)&g_146661fa0;
                        ((struct class_1466620a0 *)((struct class_1466620a0 *)((uint64_t)v10 + 32)))->ctor();
                        ((struct class_146205220 *)((struct class_146205220 *)((uint64_t)v10 + 104)))->ctor();
                        ((struct class_146205270 *)((struct class_146205270 *)((uint64_t)v10 + 184)))->ctor();
                        *(uint64_u *)(((char *)((void *)v10)) + 256) = 0x1600000001;
                        return (uint64_t)v10;
                    }
                    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v22 = v21->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v22 == 0xfffffe) {
                            __trap("bp");
                        }
                        v23 = (uint64_t)(uint32_t)v22 << 2;
                        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0xffffff) | (v22 & 0xffffffff00000000);
                        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                        v26 = v22 == v25;
                        if (v22 != v25) {
                            v22 = v26 ? v22 : v25;
                        } else {
                            break;
                        }
                    }
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v10);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                    *(uint32_u *)(((char *)((void *)v10)) + 24) = 0;
                    *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                    *(uint8_t *)(((char *)((void *)v10)) + 32) = 0;
                    v11 = (uint64_t)&g_1466627b0;
                }
            } else if (a1 > -1463513437) {
                if (a1 == -1463513436) {
                    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v31 = v30->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v31 == 0xfffffe) {
                            __trap("bp");
                        }
                        v32 = (uint64_t)(uint32_t)v31 << 2;
                        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0xffffff) | (v31 & 0xffffffff00000000);
                        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
                        v35 = v31 == v34;
                        if (v31 != v34) {
                            v31 = v35 ? v31 : v34;
                        } else {
                            break;
                        }
                    }
                    v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                    v37 = v30->f0x28_64 + v32;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                    v38 = (void *)v30->f0x0_64;
                    if (v38 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
                    if (v30->f0x18_64 != 0) {
                        sub_14004c030(v30, v10);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                    *(uint32_u *)(((char *)((void *)v10)) + 24) = 21;
                    *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                    v11 = (uint64_t)&g_146662390;
                } else {
                    if (a1 != -1459043309) {
                        return 0;
                    }
                    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v40 = v39->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v40 == 0xfffffe) {
                            __trap("bp");
                        }
                        v41 = (uint64_t)(uint32_t)v40 << 2;
                        v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0xffffff) | (v40 & 0xffffffff00000000);
                        v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
                        v44 = v40 == v43;
                        if (v40 != v43) {
                            v40 = v44 ? v40 : v43;
                        } else {
                            break;
                        }
                    }
                    v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
                    v46 = v39->f0x28_64 + v41;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
                    v47 = (void *)v39->f0x0_64;
                    if (v47 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40));
                    if (v39->f0x18_64 != 0) {
                        sub_14004c030(v39, v10);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                    *(uint32_u *)(((char *)((void *)v10)) + 24) = 1;
                    *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                    v11 = (uint64_t)&g_146661e40;
                }
            } else {
                if (a1 != -1704050998) {
                    if (a1 != -1691527452) {
                        return 0;
                    }
                    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v49 = v48->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v49 == 0xfffffe) {
                            __trap("bp");
                        }
                        v50 = (uint64_t)(uint32_t)v49 << 2;
                        v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0xffffff) | (v49 & 0xffffffff00000000);
                        v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
                        v53 = v49 == v52;
                        if (v49 != v52) {
                            v49 = v53 ? v49 : v52;
                        } else {
                            break;
                        }
                    }
                    v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
                    v55 = v48->f0x28_64 + v50;
                    *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
                    v56 = (void *)v48->f0x0_64;
                    if (v56 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
                    if (v48->f0x18_64 != 0) {
                        sub_14004c030(v48, v10);
                    }
                    ((struct class_146660fc0 *)((struct class_146660fc0 *)v10))->ctor();
                    return (uint64_t)v10;
                }
                v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v58 = v57->f0x20_64;
                for (;;) {
                    if ((uint32_t)v58 == 0xfffffe) {
                        __trap("bp");
                    }
                    v59 = (uint64_t)(uint32_t)v58 << 2;
                    v60 = (*(uint32_u *)(v57->f0x28_64 + v59) & 0xffffff) | (v58 & 0xffffffff00000000);
                    v61 = atomic_cas64((uint64_t)&v57->f0x20_64, v58, v60);
                    v62 = v58 == v61;
                    if (v58 != v61) {
                        v58 = v62 ? v58 : v61;
                    } else {
                        break;
                    }
                }
                v63 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
                v64 = v57->f0x28_64 + v59;
                *(uint32_u *)v64 = *(uint32_u *)v64 | v57->f0x30_32;
                v65 = (void *)v57->f0x0_64;
                if (v65 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58));
                if (v57->f0x18_64 != 0) {
                    sub_14004c030(v57, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 18;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                v11 = (uint64_t)&g_146662440;
            }
        } else if (a1 > -449372704) {
            if (a1 > -378629036) {
                if (a1 == -378629035) {
                    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v67 = v66->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v67 == 0xfffffe) {
                            __trap("bp");
                        }
                        v68 = (uint64_t)(uint32_t)v67 << 2;
                        v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0xffffff) | (v67 & 0xffffffff00000000);
                        v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
                        v71 = v67 == v70;
                        if (v67 != v70) {
                            v67 = v71 ? v67 : v70;
                        } else {
                            break;
                        }
                    }
                    v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
                    v73 = v66->f0x28_64 + v68;
                    *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
                    v74 = (void *)v66->f0x0_64;
                    if (v74 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
                    if (v66->f0x18_64 != 0) {
                        sub_14004c030(v66, v10);
                    }
                    ((struct class_146661070 *)((struct class_146661070 *)v10))->ctor();
                    return (uint64_t)v10;
                }
                if (a1 != -310838639) {
                    return 0;
                }
                v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v76 = v75->f0x20_64;
                for (;;) {
                    if ((uint32_t)v76 == 0xfffffe) {
                        __trap("bp");
                    }
                    v77 = (uint64_t)(uint32_t)v76 << 2;
                    v78 = (*(uint32_u *)(v75->f0x28_64 + v77) & 0xffffff) | (v76 & 0xffffffff00000000);
                    v79 = atomic_cas64((uint64_t)&v75->f0x20_64, v76, v78);
                    v80 = v76 == v79;
                    if (v76 != v79) {
                        v76 = v80 ? v76 : v79;
                    } else {
                        break;
                    }
                }
                v81 = atomic_add32((uint64_t)&v75->f0x10_32, 1);
                v82 = v75->f0x28_64 + v77;
                *(uint32_u *)v82 = *(uint32_u *)v82 | v75->f0x30_32;
                v83 = (void *)v75->f0x0_64;
                if (v83 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v83)) + v75->f0x8_32 * (uint32_t)v76));
                if (v75->f0x18_64 != 0) {
                    sub_14004c030(v75, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 24;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                *(uint8_t *)(((char *)((void *)v10)) + 32) = 0;
                v11 = (uint64_t)&g_1466624f0;
            } else {
                if (a1 == -449372703) {
                    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v85 = v84->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v85 == 0xfffffe) {
                            __trap("bp");
                        }
                        v86 = (uint64_t)(uint32_t)v85 << 2;
                        v87 = (*(uint32_u *)(v84->f0x28_64 + v86) & 0xffffff) | (v85 & 0xffffffff00000000);
                        v88 = atomic_cas64((uint64_t)&v84->f0x20_64, v85, v87);
                        v89 = v85 == v88;
                        if (v85 != v88) {
                            v85 = v89 ? v85 : v88;
                        } else {
                            break;
                        }
                    }
                    v90 = atomic_add32((uint64_t)&v84->f0x10_32, 1);
                    v91 = v84->f0x28_64 + v86;
                    *(uint32_u *)v91 = *(uint32_u *)v91 | v84->f0x30_32;
                    v92 = (void *)v84->f0x0_64;
                    if (v92 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v92)) + v84->f0x8_32 * (uint32_t)v85));
                    if (v84->f0x18_64 != 0) {
                        sub_14004c030(v84, v10);
                    }
                    ((struct class_146661430 *)((struct class_146661430 *)v10))->ctor();
                    return (uint64_t)v10;
                }
                if (a1 != -395168490) {
                    return 0;
                }
                v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v94 = v93->f0x20_64;
                for (;;) {
                    if ((uint32_t)v94 == 0xfffffe) {
                        __trap("bp");
                    }
                    v95 = (uint64_t)(uint32_t)v94 << 2;
                    v96 = (*(uint32_u *)(v93->f0x28_64 + v95) & 0xffffff) | (v94 & 0xffffffff00000000);
                    v97 = atomic_cas64((uint64_t)&v93->f0x20_64, v94, v96);
                    v98 = v94 == v97;
                    if (v94 != v97) {
                        v94 = v98 ? v94 : v97;
                    } else {
                        break;
                    }
                }
                v99 = atomic_add32((uint64_t)&v93->f0x10_32, 1);
                v100 = v93->f0x28_64 + v95;
                *(uint32_u *)v100 = *(uint32_u *)v100 | v93->f0x30_32;
                v101 = (void *)v93->f0x0_64;
                if (v101 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v101)) + v93->f0x8_32 * (uint32_t)v94));
                if (v93->f0x18_64 != 0) {
                    sub_14004c030(v93, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 38;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                *(uint8_t *)(((char *)((void *)v10)) + 32) = 0;
                v11 = (uint64_t)&g_146662700;
            }
        } else if (a1 > -625564649) {
            if (a1 != -625564648) {
                if (a1 != -491318625) {
                    return 0;
                }
                v102 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v103 = v102->f0x20_64;
                for (;;) {
                    if ((uint32_t)v103 == 0xfffffe) {
                        __trap("bp");
                    }
                    v104 = (uint64_t)(uint32_t)v103 << 2;
                    v105 = (*(uint32_u *)(v102->f0x28_64 + v104) & 0xffffff) | (v103 & 0xffffffff00000000);
                    v106 = atomic_cas64((uint64_t)&v102->f0x20_64, v103, v105);
                    v107 = v103 == v106;
                    if (v103 != v106) {
                        v103 = v107 ? v103 : v106;
                    } else {
                        break;
                    }
                }
                v108 = atomic_add32((uint64_t)&v102->f0x10_32, 1);
                v109 = v102->f0x28_64 + v104;
                *(uint32_u *)v109 = *(uint32_u *)v109 | v102->f0x30_32;
                v110 = (void *)v102->f0x0_64;
                if (v110 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v110)) + v102->f0x8_32 * (uint32_t)v103));
                if (v102->f0x18_64 != 0) {
                    sub_14004c030(v102, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 2;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                v10->f0x0_64 = (uint64_t)&g_146661ef0;
                *(uint16_u *)(((char *)((void *)v10)) + 32) = 0;
                return (uint64_t)v10;
            }
            v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v112 = v111->f0x20_64;
            for (;;) {
                if ((uint32_t)v112 == 0xfffffe) {
                    __trap("bp");
                }
                v113 = (uint64_t)(uint32_t)v112 << 2;
                v114 = (*(uint32_u *)(v111->f0x28_64 + v113) & 0xffffff) | (v112 & 0xffffffff00000000);
                v115 = atomic_cas64((uint64_t)&v111->f0x20_64, v112, v114);
                v116 = v112 == v115;
                if (v112 != v115) {
                    v112 = v116 ? v112 : v115;
                } else {
                    break;
                }
            }
            v117 = atomic_add32((uint64_t)&v111->f0x10_32, 1);
            v118 = v111->f0x28_64 + v113;
            *(uint32_u *)v118 = *(uint32_u *)v118 | v111->f0x30_32;
            v119 = (void *)v111->f0x0_64;
            if (v119 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v119)) + v111->f0x8_32 * (uint32_t)v112));
            if (v111->f0x18_64 != 0) {
                sub_14004c030(v111, v10);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            *(uint32_u *)(((char *)((void *)v10)) + 24) = 36;
            *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
            v11 = (uint64_t)&g_1466629c0;
        } else if (a1 == -1299372372) {
            v120 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v121 = v120->f0x20_64;
            for (;;) {
                if ((uint32_t)v121 == 0xfffffe) {
                    __trap("bp");
                }
                v122 = (uint64_t)(uint32_t)v121 << 2;
                v123 = (*(uint32_u *)(v120->f0x28_64 + v122) & 0xffffff) | (v121 & 0xffffffff00000000);
                v124 = atomic_cas64((uint64_t)&v120->f0x20_64, v121, v123);
                v125 = v121 == v124;
                if (v121 != v124) {
                    v121 = v125 ? v121 : v124;
                } else {
                    break;
                }
            }
            v126 = atomic_add32((uint64_t)&v120->f0x10_32, 1);
            v127 = v120->f0x28_64 + v122;
            *(uint32_u *)v127 = *(uint32_u *)v127 | v120->f0x30_32;
            v128 = (void *)v120->f0x0_64;
            if (v128 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v128)) + v120->f0x8_32 * (uint32_t)v121));
            if (v120->f0x18_64 != 0) {
                sub_14004c030(v120, v10);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            *(uint32_u *)(((char *)((void *)v10)) + 24) = 19;
            *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
            v11 = (uint64_t)&g_1466622e0;
        } else {
            if (a1 != -1251570643) {
                return 0;
            }
            v129 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v130 = v129->f0x20_64;
            for (;;) {
                if ((uint32_t)v130 == 0xfffffe) {
                    __trap("bp");
                }
                v131 = (uint64_t)(uint32_t)v130 << 2;
                v132 = (*(uint32_u *)(v129->f0x28_64 + v131) & 0xffffff) | (v130 & 0xffffffff00000000);
                v133 = atomic_cas64((uint64_t)&v129->f0x20_64, v130, v132);
                v134 = v130 == v133;
                if (v130 != v133) {
                    v130 = v134 ? v130 : v133;
                } else {
                    break;
                }
            }
            v135 = atomic_add32((uint64_t)&v129->f0x10_32, 1);
            v136 = v129->f0x28_64 + v131;
            *(uint32_u *)v136 = *(uint32_u *)v136 | v129->f0x30_32;
            v137 = (void *)v129->f0x0_64;
            if (v137 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v137)) + v129->f0x8_32 * (uint32_t)v130));
            if (v129->f0x18_64 != 0) {
                sub_14004c030(v129, v10);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            *(uint32_u *)(((char *)((void *)v10)) + 24) = 35;
            *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
            v11 = (uint64_t)&g_146662860;
        }
    } else if (a1 > 751788770) {
        if (a1 > 1444155787) {
            if (a1 > 1654838674) {
                if (a1 == 1654838675) {
                    v138 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v139 = v138->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v139 == 0xfffffe) {
                            __trap("bp");
                        }
                        v140 = (uint64_t)(uint32_t)v139 << 2;
                        v141 = (*(uint32_u *)(v138->f0x28_64 + v140) & 0xffffff) | (v139 & 0xffffffff00000000);
                        v142 = atomic_cas64((uint64_t)&v138->f0x20_64, v139, v141);
                        v143 = v139 == v142;
                        if (v139 != v142) {
                            v139 = v143 ? v139 : v142;
                        } else {
                            break;
                        }
                    }
                    v144 = atomic_add32((uint64_t)&v138->f0x10_32, 1);
                    v145 = v138->f0x28_64 + v140;
                    *(uint32_u *)v145 = *(uint32_u *)v145 | v138->f0x30_32;
                    v146 = (void *)v138->f0x0_64;
                    if (v146 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v146)) + v138->f0x8_32 * (uint32_t)v139));
                    if (v138->f0x18_64 != 0) {
                        sub_14004c030(v138, v10);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                    *(uint32_u *)(((char *)((void *)v10)) + 24) = 49;
                    *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                    v10->f0x0_64 = (uint64_t)&g_146662910;
                    *(uint64_u *)(((char *)((void *)v10)) + 32) = 0;
                    return (uint64_t)v10;
                }
                if (a1 != 1924555063) {
                    return 0;
                }
                v147 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v148 = v147->f0x20_64;
                for (;;) {
                    if ((uint32_t)v148 == 0xfffffe) {
                        __trap("bp");
                    }
                    v149 = (uint64_t)(uint32_t)v148 << 2;
                    v150 = (*(uint32_u *)(v147->f0x28_64 + v149) & 0xffffff) | (v148 & 0xffffffff00000000);
                    v151 = atomic_cas64((uint64_t)&v147->f0x20_64, v148, v150);
                    v152 = v148 == v151;
                    if (v148 != v151) {
                        v148 = v152 ? v148 : v151;
                    } else {
                        break;
                    }
                }
                v153 = atomic_add32((uint64_t)&v147->f0x10_32, 1);
                v154 = v147->f0x28_64 + v149;
                *(uint32_u *)v154 = *(uint32_u *)v154 | v147->f0x30_32;
                v155 = (void *)v147->f0x0_64;
                if (v155 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v155)) + v147->f0x8_32 * (uint32_t)v148));
                if (v147->f0x18_64 != 0) {
                    sub_14004c030(v147, v10);
                }
                v156 = ((char *)((void *)v10)) + 32;
                *(v256_u *)(((char *)((void *)v10)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v10)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)v156 = v256(0, 0, 0, 0);
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                v10->f0x0_64 = (uint64_t)&g_146662d60;
                *(uint64_u *)(((char *)((void *)v10)) + 24) = 0;
                ((struct class_146661530 *)((struct class_146661530 *)v156))->ctor();
                v11 = (uint64_t)&g_146662cb0;
            } else {
                if (a1 != 1444155788) {
                    if (a1 != 1526037946) {
                        return 0;
                    }
                    v157 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v158 = v157->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v158 == 0xfffffe) {
                            __trap("bp");
                        }
                        v159 = (uint64_t)(uint32_t)v158 << 2;
                        v160 = (*(uint32_u *)(v157->f0x28_64 + v159) & 0xffffff) | (v158 & 0xffffffff00000000);
                        v161 = atomic_cas64((uint64_t)&v157->f0x20_64, v158, v160);
                        v162 = v158 == v161;
                        if (v158 != v161) {
                            v158 = v162 ? v158 : v161;
                        } else {
                            break;
                        }
                    }
                    v163 = atomic_add32((uint64_t)&v157->f0x10_32, 1);
                    v164 = v157->f0x28_64 + v159;
                    *(uint32_u *)v164 = *(uint32_u *)v164 | v157->f0x30_32;
                    v165 = (void *)v157->f0x0_64;
                    if (v165 == NULL) {
                        __trap("bp");
                    }
                    v10 = ((struct class_146660ef0 *)(((char *)(v165)) + v157->f0x8_32 * (uint32_t)v158));
                    if (v157->f0x18_64 != 0) {
                        sub_14004c030(v157, v10);
                    }
                    ((struct class_146661380 *)((struct class_146661380 *)v10))->ctor();
                    return (uint64_t)v10;
                }
                v166 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v167 = v166->f0x20_64;
                for (;;) {
                    if ((uint32_t)v167 == 0xfffffe) {
                        __trap("bp");
                    }
                    v168 = (uint64_t)(uint32_t)v167 << 2;
                    v169 = (*(uint32_u *)(v166->f0x28_64 + v168) & 0xffffff) | (v167 & 0xffffffff00000000);
                    v170 = atomic_cas64((uint64_t)&v166->f0x20_64, v167, v169);
                    v171 = v167 == v170;
                    if (v167 != v170) {
                        v167 = v171 ? v167 : v170;
                    } else {
                        break;
                    }
                }
                v172 = atomic_add32((uint64_t)&v166->f0x10_32, 1);
                v173 = v166->f0x28_64 + v168;
                *(uint32_u *)v173 = *(uint32_u *)v173 | v166->f0x30_32;
                v174 = (void *)v166->f0x0_64;
                if (v174 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v174)) + v166->f0x8_32 * (uint32_t)v167));
                if (v166->f0x18_64 != 0) {
                    sub_14004c030(v166, v10);
                }
                ((struct class_146661fa0 *)((struct class_146661fa0 *)v10))->ctor_3(12);
                v11 = (uint64_t)&g_146662180;
            }
        } else if (a1 > 914136713) {
            if (a1 != 914136714) {
                if (a1 != 1216488053) {
                    return 0;
                }
                v175 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v176 = v175->f0x20_64;
                for (;;) {
                    if ((uint32_t)v176 == 0xfffffe) {
                        __trap("bp");
                    }
                    v177 = (uint64_t)(uint32_t)v176 << 2;
                    v178 = (*(uint32_u *)(v175->f0x28_64 + v177) & 0xffffff) | (v176 & 0xffffffff00000000);
                    v179 = atomic_cas64((uint64_t)&v175->f0x20_64, v176, v178);
                    v180 = v176 == v179;
                    if (v176 != v179) {
                        v176 = v180 ? v176 : v179;
                    } else {
                        break;
                    }
                }
                v181 = atomic_add32((uint64_t)&v175->f0x10_32, 1);
                v182 = v175->f0x28_64 + v177;
                *(uint32_u *)v182 = *(uint32_u *)v182 | v175->f0x30_32;
                v183 = (void *)v175->f0x0_64;
                if (v183 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v183)) + v175->f0x8_32 * (uint32_t)v176));
                if (v175->f0x18_64 != 0) {
                    sub_14004c030(v175, v10);
                }
                ((struct class_146661fa0 *)((struct class_146661fa0 *)v10))->ctor_3(13);
                v10->f0x0_64 = (uint64_t)&g_1466620d0;
                ((struct class_1462052c0 *)((struct class_1462052c0 *)((uint64_t)v10 + 272)))->ctor();
                *(uint64_u *)(((char *)((void *)v10)) + 384) = 0;
                *(v256_u *)(((char *)((void *)v10)) + 352) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)((void *)v10)) + 392) = 0x41200000;
                *(uint16_u *)(((char *)((void *)v10)) + 396) = 1;
                *(uint32_u *)(((char *)((void *)v10)) + 260) = 14;
                *(uint32_u *)(((char *)((void *)v10)) + 92) = 14;
                *(uint16_u *)(((char *)((void *)v10)) + 98) = 0;
                return (uint64_t)v10;
            }
            v184 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v185 = v184->f0x20_64;
            for (;;) {
                if ((uint32_t)v185 == 0xfffffe) {
                    __trap("bp");
                }
                v186 = (uint64_t)(uint32_t)v185 << 2;
                v187 = (*(uint32_u *)(v184->f0x28_64 + v186) & 0xffffff) | (v185 & 0xffffffff00000000);
                v188 = atomic_cas64((uint64_t)&v184->f0x20_64, v185, v187);
                v189 = v185 == v188;
                if (v185 != v188) {
                    v185 = v189 ? v185 : v188;
                } else {
                    break;
                }
            }
            v190 = atomic_add32((uint64_t)&v184->f0x10_32, 1);
            v191 = v184->f0x28_64 + v186;
            *(uint32_u *)v191 = *(uint32_u *)v191 | v184->f0x30_32;
            v192 = (void *)v184->f0x0_64;
            if (v192 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v192)) + v184->f0x8_32 * (uint32_t)v185));
            if (v184->f0x18_64 != 0) {
                sub_14004c030(v184, v10);
            }
            v193 = ((char *)((void *)v10)) + 32;
            *(v256_u *)(((char *)((void *)v10)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v193 = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            v10->f0x0_64 = (uint64_t)&g_146662bd0;
            *(uint64_u *)(((char *)((void *)v10)) + 24) = 0;
            ((struct class_146661500 *)((struct class_146661500 *)v193))->ctor();
            v11 = (uint64_t)&g_146662b20;
        } else {
            if (a1 != 751788771) {
                if (a1 != 834363318) {
                    return 0;
                }
                v194 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v195 = v194->f0x20_64;
                for (;;) {
                    if ((uint32_t)v195 == 0xfffffe) {
                        __trap("bp");
                    }
                    v196 = (uint64_t)(uint32_t)v195 << 2;
                    v197 = (*(uint32_u *)(v194->f0x28_64 + v196) & 0xffffff) | (v195 & 0xffffffff00000000);
                    v198 = atomic_cas64((uint64_t)&v194->f0x20_64, v195, v197);
                    v199 = v195 == v198;
                    if (v195 != v198) {
                        v195 = v199 ? v195 : v198;
                    } else {
                        break;
                    }
                }
                v200 = atomic_add32((uint64_t)&v194->f0x10_32, 1);
                v201 = v194->f0x28_64 + v196;
                *(uint32_u *)v201 = *(uint32_u *)v201 | v194->f0x30_32;
                v202 = (void *)v194->f0x0_64;
                if (v202 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v202)) + v194->f0x8_32 * (uint32_t)v195));
                if (v194->f0x18_64 != 0) {
                    sub_14004c030(v194, v10);
                }
                ((struct class_146661200 *)((struct class_146661200 *)v10))->ctor();
                return (uint64_t)v10;
            }
            v203 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v204 = v203->f0x20_64;
            for (;;) {
                if ((uint32_t)v204 == 0xfffffe) {
                    __trap("bp");
                }
                v205 = (uint64_t)(uint32_t)v204 << 2;
                v206 = (*(uint32_u *)(v203->f0x28_64 + v205) & 0xffffff) | (v204 & 0xffffffff00000000);
                v207 = atomic_cas64((uint64_t)&v203->f0x20_64, v204, v206);
                v208 = v204 == v207;
                if (v204 != v207) {
                    v204 = v208 ? v204 : v207;
                } else {
                    break;
                }
            }
            v209 = atomic_add32((uint64_t)&v203->f0x10_32, 1);
            v210 = v203->f0x28_64 + v205;
            *(uint32_u *)v210 = *(uint32_u *)v210 | v203->f0x30_32;
            v211 = (void *)v203->f0x0_64;
            if (v211 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v211)) + v203->f0x8_32 * (uint32_t)v204));
            if (v203->f0x18_64 != 0) {
                sub_14004c030(v203, v10);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            *(uint32_u *)(((char *)((void *)v10)) + 24) = 41;
            *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
            v11 = (uint64_t)&g_146662ec0;
        }
    } else if (a1 > 390034324) {
        if (a1 > 512311101) {
            if (a1 == 512311102) {
                v212 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v213 = v212->f0x20_64;
                for (;;) {
                    if ((uint32_t)v213 == 0xfffffe) {
                        __trap("bp");
                    }
                    v214 = (uint64_t)(uint32_t)v213 << 2;
                    v215 = (*(uint32_u *)(v212->f0x28_64 + v214) & 0xffffff) | (v213 & 0xffffffff00000000);
                    v216 = atomic_cas64((uint64_t)&v212->f0x20_64, v213, v215);
                    v217 = v213 == v216;
                    if (v213 != v216) {
                        v213 = v217 ? v213 : v216;
                    } else {
                        break;
                    }
                }
                v218 = atomic_add32((uint64_t)&v212->f0x10_32, 1);
                v219 = v212->f0x28_64 + v214;
                *(uint32_u *)v219 = *(uint32_u *)v219 | v212->f0x30_32;
                v220 = (void *)v212->f0x0_64;
                if (v220 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v220)) + v212->f0x8_32 * (uint32_t)v213));
                if (v212->f0x18_64 != 0) {
                    sub_14004c030(v212, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 42;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                v11 = (uint64_t)&g_146662f70;
            } else {
                if (a1 != 721858638) {
                    return 0;
                }
                v221 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v222 = v221->f0x20_64;
                for (;;) {
                    if ((uint32_t)v222 == 0xfffffe) {
                        __trap("bp");
                    }
                    v223 = (uint64_t)(uint32_t)v222 << 2;
                    v224 = (*(uint32_u *)(v221->f0x28_64 + v223) & 0xffffff) | (v222 & 0xffffffff00000000);
                    v225 = atomic_cas64((uint64_t)&v221->f0x20_64, v222, v224);
                    v226 = v222 == v225;
                    if (v222 != v225) {
                        v222 = v226 ? v222 : v225;
                    } else {
                        break;
                    }
                }
                v227 = atomic_add32((uint64_t)&v221->f0x10_32, 1);
                v228 = v221->f0x28_64 + v223;
                *(uint32_u *)v228 = *(uint32_u *)v228 | v221->f0x30_32;
                v229 = (void *)v221->f0x0_64;
                if (v229 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v229)) + v221->f0x8_32 * (uint32_t)v222));
                if (v221->f0x18_64 != 0) {
                    sub_14004c030(v221, v10);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
                *(uint32_u *)(((char *)((void *)v10)) + 24) = 40;
                *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
                v11 = (uint64_t)&g_146662a70;
            }
        } else {
            if (a1 == 390034325) {
                v230 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v231 = v230->f0x20_64;
                for (;;) {
                    if ((uint32_t)v231 == 0xfffffe) {
                        __trap("bp");
                    }
                    v232 = (uint64_t)(uint32_t)v231 << 2;
                    v233 = (*(uint32_u *)(v230->f0x28_64 + v232) & 0xffffff) | (v231 & 0xffffffff00000000);
                    v234 = atomic_cas64((uint64_t)&v230->f0x20_64, v231, v233);
                    v235 = v231 == v234;
                    if (v231 != v234) {
                        v231 = v235 ? v231 : v234;
                    } else {
                        break;
                    }
                }
                v236 = atomic_add32((uint64_t)&v230->f0x10_32, 1);
                v237 = v230->f0x28_64 + v232;
                *(uint32_u *)v237 = *(uint32_u *)v237 | v230->f0x30_32;
                v238 = (void *)v230->f0x0_64;
                if (v238 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_146660ef0 *)(((char *)(v238)) + v230->f0x8_32 * (uint32_t)v231));
                if (v230->f0x18_64 != 0) {
                    sub_14004c030(v230, v10);
                }
                ((struct class_146661580 *)((struct class_146661580 *)v10))->ctor();
                return (uint64_t)v10;
            }
            if (a1 != 497852973) {
                return 0;
            }
            v239 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v240 = v239->f0x20_64;
            for (;;) {
                if ((uint32_t)v240 == 0xfffffe) {
                    __trap("bp");
                }
                v241 = (uint64_t)(uint32_t)v240 << 2;
                v242 = (*(uint32_u *)(v239->f0x28_64 + v241) & 0xffffff) | (v240 & 0xffffffff00000000);
                v243 = atomic_cas64((uint64_t)&v239->f0x20_64, v240, v242);
                v244 = v240 == v243;
                if (v240 != v243) {
                    v240 = v244 ? v240 : v243;
                } else {
                    break;
                }
            }
            v245 = atomic_add32((uint64_t)&v239->f0x10_32, 1);
            v246 = v239->f0x28_64 + v241;
            *(uint32_u *)v246 = *(uint32_u *)v246 | v239->f0x30_32;
            v247 = (void *)v239->f0x0_64;
            if (v247 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v247)) + v239->f0x8_32 * (uint32_t)v240));
            if (v239->f0x18_64 != 0) {
                sub_14004c030(v239, v10);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
            v11 = (uint64_t)&g_146662650;
        }
    } else if (a1 > -15811255) {
        if (a1 == -15811254) {
            v248 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v249 = v248->f0x20_64;
            for (;;) {
                if ((uint32_t)v249 == 0xfffffe) {
                    __trap("bp");
                }
                v250 = (uint64_t)(uint32_t)v249 << 2;
                v251 = (*(uint32_u *)(v248->f0x28_64 + v250) & 0xffffff) | (v249 & 0xffffffff00000000);
                v252 = atomic_cas64((uint64_t)&v248->f0x20_64, v249, v251);
                v253 = v249 == v252;
                if (v249 != v252) {
                    v249 = v253 ? v249 : v252;
                } else {
                    break;
                }
            }
            v254 = atomic_add32((uint64_t)&v248->f0x10_32, 1);
            v255 = v248->f0x28_64 + v250;
            *(uint32_u *)v255 = *(uint32_u *)v255 | v248->f0x30_32;
            v256 = (void *)v248->f0x0_64;
            if (v256 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v256)) + v248->f0x8_32 * (uint32_t)v249));
            if (v248->f0x18_64 != 0) {
                sub_14004c030(v248, v10);
            }
            ((struct class_146661150 *)((struct class_146661150 *)v10))->ctor();
            return (uint64_t)v10;
        }
        if (a1 != -11127302) {
            return 0;
        }
        v257 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        v258 = v257->f0x20_64;
        for (;;) {
            if ((uint32_t)v258 == 0xfffffe) {
                __trap("bp");
            }
            v259 = (uint64_t)(uint32_t)v258 << 2;
            v260 = (*(uint32_u *)(v257->f0x28_64 + v259) & 0xffffff) | (v258 & 0xffffffff00000000);
            v261 = atomic_cas64((uint64_t)&v257->f0x20_64, v258, v260);
            v262 = v258 == v261;
            if (v258 != v261) {
                v258 = v262 ? v258 : v261;
            } else {
                break;
            }
        }
        v263 = atomic_add32((uint64_t)&v257->f0x10_32, 1);
        v264 = v257->f0x28_64 + v259;
        *(uint32_u *)v264 = *(uint32_u *)v264 | v257->f0x30_32;
        v265 = (void *)v257->f0x0_64;
        if (v265 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_146660ef0 *)(((char *)(v265)) + v257->f0x8_32 * (uint32_t)v258));
        if (v257->f0x18_64 != 0) {
            sub_14004c030(v257, v10);
        }
        ((struct class_146661fa0 *)((struct class_146661fa0 *)v10))->ctor_3(12);
        v11 = (uint64_t)&g_146662230;
    } else {
        if (a1 == -304876015) {
            v266 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v267 = v266->f0x20_64;
            for (;;) {
                if ((uint32_t)v267 == 0xfffffe) {
                    __trap("bp");
                }
                v268 = (uint64_t)(uint32_t)v267 << 2;
                v269 = (*(uint32_u *)(v266->f0x28_64 + v268) & 0xffffff) | (v267 & 0xffffffff00000000);
                v270 = atomic_cas64((uint64_t)&v266->f0x20_64, v267, v269);
                v271 = v267 == v270;
                if (v267 != v270) {
                    v267 = v271 ? v267 : v270;
                } else {
                    break;
                }
            }
            v272 = atomic_add32((uint64_t)&v266->f0x10_32, 1);
            v273 = v266->f0x28_64 + v268;
            *(uint32_u *)v273 = *(uint32_u *)v273 | v266->f0x30_32;
            v274 = (void *)v266->f0x0_64;
            if (v274 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146660ef0 *)(((char *)(v274)) + v266->f0x8_32 * (uint32_t)v267));
            if (v266->f0x18_64 != 0) {
                sub_14004c030(v266, v10);
            }
            ((struct class_1466612b0 *)((struct class_1466612b0 *)v10))->ctor();
            return (uint64_t)v10;
        }
        if (a1 != -277655120) {
            return 0;
        }
        v275 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        v276 = v275->f0x20_64;
        for (;;) {
            if ((uint32_t)v276 == 0xfffffe) {
                __trap("bp");
            }
            v277 = (uint64_t)(uint32_t)v276 << 2;
            v278 = (*(uint32_u *)(v275->f0x28_64 + v277) & 0xffffff) | (v276 & 0xffffffff00000000);
            v279 = atomic_cas64((uint64_t)&v275->f0x20_64, v276, v278);
            v280 = v276 == v279;
            if (v276 != v279) {
                v276 = v280 ? v276 : v279;
            } else {
                break;
            }
        }
        v281 = atomic_add32((uint64_t)&v275->f0x10_32, 1);
        v282 = v275->f0x28_64 + v277;
        *(uint32_u *)v282 = *(uint32_u *)v282 | v275->f0x30_32;
        v283 = (void *)v275->f0x0_64;
        if (v283 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_146660ef0 *)(((char *)(v283)) + v275->f0x8_32 * (uint32_t)v276));
        if (v275->f0x18_64 != 0) {
            sub_14004c030(v275, v10);
        }
        ((struct class_146660ef0 *)((struct class_146660ef0 *)v10))->ctor();
        *(uint32_u *)(((char *)((void *)v10)) + 24) = 28;
        *(uint8_t *)(((char *)((void *)v10)) + 28) = 0;
        v11 = (uint64_t)&g_1466625a0;
    }
    v10->f0x0_64 = v11;
    return (uint64_t)v10;
}
