#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ccd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_143283fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285420.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415ccd00(void)
{
    void *v1;
    uint64_t v2;

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 7);
    sub_140f66b90();
    sub_145338c90();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1415ccdc0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void class_1463def08::sub_1415ccdc0()
{
    uint8_t v1, v2, v131, v204;
    uint64_t v3, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v28, v29, v30,
        v32, v33, v34, v36, v37, v39, v40, v41, v43, v44, v46, v47, v51, v52, v53, v55, v57, v59, v62,
        v64, v71, v74, v75, v82, v84, v87, v89, v96, v99, v100, v105, v108, v111, v113, v120, v136, v137,
        v138, v140, v142, v145, v147, v154, v157, v158, v167, v168, v169, v171, v173, v176, v178, v185,
        v189, v190, v194, v195, v196, v198, v199, v200, v210, v211, v212, v214, v216, v219, v221, v228,
        v232;
    struct s_1415ccdc0_34 *v4;
    struct class_1463def10 *v5;
    struct s_1415ccdc0_35 *v6;
    int32_t v7, v188;
    uint32_t v8, v48, v54, v76, v77, v78, v79, v80, v102, v103, v104, v107, v163, v203;
    void *v9, *v63, *v65, *v66, *v67, *v68, *v69, *v70, *v72, *v88, *v90, *v91, *v92, *v93, *v94, *v95,
        *v97, *v112, *v114, *v115, *v116, *v117, *v118, *v119, *v121, *v146, *v148, *v149, *v150, *v151,
        *v152, *v153, *v155, *v177, *v179, *v180, *v181, *v182, *v183, *v184, *v186, *v220, *v222, *v223,
        *v224, *v225, *v226, *v227, *v229;
    uint16_t v14, v20, v22, v27, v31, v35, v38, v42, v45, v50, v56, v81, v135, v139, v166, v170, v193,
        v197, v209, v213;
    struct s_1415ccdc0_44 *v49;
    struct s_1415ccdc0_45 *v58, *v83, *v106, *v141, *v172, *v215;
    struct s_1415ccdc0_46 *v60, *v61, *v85, *v86, *v109, *v110, *v143, *v144, *v174, *v175, *v217, *v218;
    struct s_14248ca90_1 *v73;
    struct s_14248ca90_1 *v98;
    struct s_1415ccdc0_48 *v101;
    struct s_1415ccdc0_49 *v122, *v123;
    struct class_1461e0498 *v124, *v129, *v130;
    struct s_1415ccdc0_51 *v125, *v133, *v156;
    struct class_1461e0498 *v126, *v159, *v160;
    struct s_1415ccdc0_52 *v127, *v164, *v187, *v191;
    struct s_1415ccdc0_53 *v128, *v132;
    struct s_1415ccdc0_54 *v134;
    struct s_1415ccdc0_55 *v161, *v162;
    struct s_1415ccdc0_56 *v165;
    struct s_1415ccdc0_57 *v192, *v202;
    struct s_1415ccdc0_61 *v201, *v231;
    struct s_1415ccdc0_62 *v205, *v230;
    struct s_1415ccdc0_63 *v206;
    struct s_1415ccdc0_65 *v207;
    struct s_1415ccdc0_66 *v208;
    uint8_t local_80[6];
    uint8_t local_79[57];

    v1 = this->f0x1c_8;
    if ((uint8_t)sub_145374ff0(v1) == 0) {
        return;
    }
    if (this->f0x248_64 == 0) {
        return;
    }
    if (this->f0x8_32 == 0) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144fd8570(((struct s_1416ef290_41 *)(*(uint64_u *)&g_1484d5f40)), 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (this->f0x11_8 != 1) {
        *(uint32_u *)&local_79[13] = 0;
    } else {
        v5 = ((struct class_1463def10 *)(*(ptr_u *)&g_14ab7f990));
        *(uint32_u *)&local_79[13] = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5->f0x184_32 != 1);
    }
    v6 = (struct s_1415ccdc0_35 *)v4->f0x12a8_64;
    v7 = *(uint32_u *)&g_14a210d14;
    if (this->f0xf_8 != 1) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)));
    }
    v9 = ((char *)((void *)this)) + ((int64_t)v7 << 3);
    v10 = *(uint64_u *)(((char *)(v9)) + 584);
    v11 = *(uint64_u *)(((char *)(v9)) + 600);
    v12 = this->f0x2a8_64;
    v13 = this->f0x2b0_64;
    v6->f0x1220c_8 = 0;
    *(uint64_u *)&local_79[33] = v10;
    *(uint64_u *)&local_79[25] = v11;
    sub_140f66b90();
    v14 = this->f0x316_16;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v17 = (uint64_t)v6 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v6, v14, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)this->sub_140f67a80() == 0) {
        v18 = *(uint64_u *)&local_79[33];
        v19 = *(uint64_u *)&local_79[25];
        *(uint64_u *)&local_79[25] = v12;
        *(uint64_u *)&local_79[33] = v13;
        *(uint64_u *)&local_79[17] = v18;
        v12 = v19;
    } else {
        *(uint64_u *)&local_79[17] = v13;
    }
    v20 = this->f0x32e_16;
    if (v20 != 0) {
        v21 = (uint64_t)v6 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v12) {
            *(uint64_u *)v21 = v12;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    *(uint64_u *)&local_79[49] = v12;
    v22 = this->f0x310_16;
    v23 = 1 - v7;
    if (v22 != 0) {
        v24 = (uint32_t)v22 >> 2;
        v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (v23 << 3) + 584) + 8) + 40);
        v26 = (uint64_t)v6 + (v24 << 3) + 64;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v6, v22, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v27 = this->f0x312_16;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(*(uint64_u *)(this->f0x2d8_64 + 8) + 40);
        v30 = (uint64_t)v6 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v6, v27, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = this->f0x314_16;
    if (v31 != 0) {
        v32 = (uint32_t)v31 >> 2;
        v33 = *(uint64_u *)(*(uint64_u *)(this->f0x2e8_64 + 8) + 40);
        v34 = (uint64_t)v6 + (v32 << 3) + 64;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v6, v31, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v32 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
        v35 = this->f0x33a_16;
        if (v35 != 0) {
            v36 = *(uint64_u *)(((char *)(v9)) + 696);
            v37 = (uint64_t)v6 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v37 != v36) {
                *(uint64_u *)v37 = v36;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
            }
        }
        v38 = this->f0x31c_16;
        if (v38 != 0) {
            v39 = (uint32_t)v38 >> 2;
            v40 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (v23 << 3) + 712) + 8) + 40);
            v41 = (uint64_t)v6 + (v39 << 3) + 64;
            if (*(uint64_u *)v41 != v40) {
                *(uint64_u *)v41 = v40;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v6, v38, 0);
                *(uint16_u *)(((char *)((void *)v6)) + (v39 << 1) + 0x6200) = 0;
            }
        }
    }
    if ((uint8_t)v8 != 0) {
        v42 = this->f0x336_16;
        if (v42 != 0) {
            v43 = this->f0x270_64;
            v44 = (uint64_t)v6 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v44 != v43) {
                *(uint64_u *)v44 = v43;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
            }
        }
        v45 = this->f0x338_16;
        if (v45 != 0) {
            v46 = this->f0x290_64;
            v47 = (uint64_t)v6 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v47 != v46) {
                *(uint64_u *)v47 = v46;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
            }
        }
    }
    this->sub_1406b6ef0(0);
    v48 = this->f0x8_32;
    *(uint32_u *)&local_79[1] = (uint32_t)sub_143283fc0(v48, local_79);
    v49 = ((struct s_140f675d0_43 *)(*(ptr_u *)&g_148d7aad0));
    *(uint32_u *)&local_79[45] = v8;
    if (v49 != NULL) {
        if (v49->f0x108_8 == 1) {
            v50 = this->f0x324_16;
            if (v50 != 0) {
                v51 = v49->f0x48_64;
                v52 = (uint32_t)v50 >> 2;
                v53 = (uint64_t)v6 + (v52 << 3) + 64;
                if (*(uint64_u *)v53 != v51) {
                    *(uint64_u *)v53 = v51;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
                    sub_144d9dcb0(v6, v50, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v52 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)local_79 == 0) {
                v54 = (uint64_t)v2 * 5 + 2;
                v55 = 0;
                for (;;) {
                    if ((uint32_t)v55 != 0) {
                        this->sub_1406b6ef0(0);
                    }
                    *(uint32_u *)local_80 = v55 + 22;
                    v56 = this->f0x33e_16;
                    if (v56 != 0) {
                        v57 = (uint32_t)v56 >> 2;
                        sub_144da8e20(v6, v56, sub_144e3d460(v6, v56, local_80, 4));
                        *(uint16_u *)(((char *)((void *)v6)) + (v57 << 1) + 0x70c0) = 0;
                    }
                    v58 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v59 = v58->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v58->f0xc68_64 + ((uint64_t)this->f0x30b_8 << 2)) >> 15) & 0x1ff) + v54 + (uint32_t)v55) * 24;
                    v6->f0x12298_64 = v59;
                    v60 = ((struct s_140004430_0 *)(*(ptr_u *)(v58->f0xc60_64 + ((uint64_t)*(uint8_t *)(v59 + 5) << 3))));
                    v61 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v61 != v60) {
                        if (v60 == NULL || v61 == NULL) {
                            v62 = 0x700002f0ff;
                        } else {
                            v63 = (void *)v61->f0xe8_64;
                            if (v63 == NULL) {
                                v64 = 4113;
                            } else {
                                v65 = (void *)v60->f0xe8_64;
                                if (v65 == NULL) {
                                    v64 = 4113;
                                } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                                    v64 = 4113;
                                } else if (v60->f0x108_8 != v61->f0x108_8) {
                                    v64 = 4113;
                                } else {
                                    v64 = 0;
                                }
                            }
                            v66 = (void *)v61->f0xf0_64;
                            if (v66 == NULL) {
                                v64 = v64 | 0x2022;
                            } else {
                                v67 = (void *)v60->f0xf0_64;
                                if (v67 == NULL) {
                                    v64 = v64 | 0x2022;
                                } else if (*(uint64_u *)v66 != *(uint64_u *)v67) {
                                    v64 = v64 | 0x2022;
                                } else if (v60->f0x109_8 != v61->f0x109_8) {
                                    v64 = v64 | 0x2022;
                                }
                            }
                            v68 = (void *)v61->f0xf8_64;
                            if (v68 == NULL) {
                                v64 = v64 | 0x4044;
                            } else {
                                v69 = (void *)v60->f0xf8_64;
                                if (v69 == NULL) {
                                    v64 = v64 | 0x4044;
                                } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                                    v64 = v64 | 0x4044;
                                } else if (v60->f0x10a_8 != v61->f0x10a_8) {
                                    v64 = v64 | 0x4044;
                                }
                            }
                            v70 = (void *)v61->f0x100_64;
                            if (v70 == NULL) {
                                v71 = v64 | 0x8088;
                                v62 = v71 | 0x20000;
                            } else {
                                v72 = (void *)v60->f0x100_64;
                                if (v72 == NULL) {
                                    v64 = v64 | 0x8088;
                                } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                                    v64 = v64 | 0x8088;
                                } else if (v60->f0x10b_8 != v61->f0x10b_8) {
                                    v64 = v64 | 0x8088;
                                }
                                v62 = v64 | 0x20000;
                            }
                        }
                        v6->f0x10_64 = (uint64_t)v60;
                        v6->f0x20_64 = v6->f0x20_64 | v62;
                    }
                    v73 = ((struct s_140094360_1 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 16)));
                    v74 = *(uint32_u *)local_80 << 5;
                    v6->f0x121a4_8 = 1;
                    sub_14248ca90(v6, v73, v74);
                    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) {
                        v75 = v56;
                        goto continue_b155;
                    }
                    if ((uint8_t)sub_144e88f60(v6) == 0) {
                        v75 = v56;
                        goto continue_b155;
                    }
                    v75 = v6->f0x12198_64;
                    while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                        sub_140037a50(((void *)(v75)), 0, 1);
                    }
                    sub_140056cb0(v6, __noarg, __noarg);
                continue_b155:
                    if ((uint32_t)v55 != 2) {
                        v55 = (uint32_t)v55 + 1;
                    } else {
                        break;
                    }
                }
            } else {
                v76 = 0;
                do {
                    if (v76 == 0) {
                        *(uint32_u *)local_80 = 19;
                        v77 = 0;
                    } else {
                        this->sub_1406b6ef0(0);
                        v78 = v76 & 1;
                        v79 = v78 ^ 0x13;
                        v80 = -v78 & *(uint32_u *)&local_79[1];
                        *(uint32_u *)local_80 = v79;
                        if (v76 == 1) {
                            v77 = v80;
                        } else {
                            *(uint32_u *)local_80 = v79 + 2;
                            v77 = v80 + 2;
                        }
                    }
                    v81 = this->f0x33e_16;
                    if (v81 != 0) {
                        v82 = (uint32_t)v81 >> 2;
                        sub_144da8e20(v6, v81, sub_144e3d460(v6, v81, local_80, 4));
                        *(uint16_u *)(((char *)((void *)v6)) + (v82 << 1) + 0x70c0) = 0;
                    }
                    v83 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v84 = v83->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v83->f0xc68_64 + ((uint64_t)this->f0x309_8 << 2)) >> 15) & 0x1ff) + v77) * 24;
                    v6->f0x12298_64 = v84;
                    v85 = ((struct s_140004430_0 *)(*(ptr_u *)(v83->f0xc60_64 + ((uint64_t)*(uint8_t *)(v84 + 5) << 3))));
                    v86 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v86 != v85) {
                        if (v85 == NULL || v86 == NULL) {
                            v87 = 0x700002f0ff;
                        } else {
                            v88 = (void *)v86->f0xe8_64;
                            if (v88 == NULL) {
                                v89 = 4113;
                            } else {
                                v90 = (void *)v85->f0xe8_64;
                                if (v90 == NULL) {
                                    v89 = 4113;
                                } else if (*(uint64_u *)v88 != *(uint64_u *)v90) {
                                    v89 = 4113;
                                } else if (v85->f0x108_8 != v86->f0x108_8) {
                                    v89 = 4113;
                                } else {
                                    v89 = 0;
                                }
                            }
                            v91 = (void *)v86->f0xf0_64;
                            if (v91 == NULL) {
                                v89 = v89 | 0x2022;
                            } else {
                                v92 = (void *)v85->f0xf0_64;
                                if (v92 == NULL) {
                                    v89 = v89 | 0x2022;
                                } else if (*(uint64_u *)v91 != *(uint64_u *)v92) {
                                    v89 = v89 | 0x2022;
                                } else if (v85->f0x109_8 != v86->f0x109_8) {
                                    v89 = v89 | 0x2022;
                                }
                            }
                            v93 = (void *)v86->f0xf8_64;
                            if (v93 == NULL) {
                                v89 = v89 | 0x4044;
                            } else {
                                v94 = (void *)v85->f0xf8_64;
                                if (v94 == NULL) {
                                    v89 = v89 | 0x4044;
                                } else if (*(uint64_u *)v93 != *(uint64_u *)v94) {
                                    v89 = v89 | 0x4044;
                                } else if (v85->f0x10a_8 != v86->f0x10a_8) {
                                    v89 = v89 | 0x4044;
                                }
                            }
                            v95 = (void *)v86->f0x100_64;
                            if (v95 == NULL) {
                                v96 = v89 | 0x8088;
                                v87 = v96 | 0x20000;
                            } else {
                                v97 = (void *)v85->f0x100_64;
                                if (v97 == NULL) {
                                    v89 = v89 | 0x8088;
                                } else if (*(uint64_u *)v95 != *(uint64_u *)v97) {
                                    v89 = v89 | 0x8088;
                                } else if (v85->f0x10b_8 != v86->f0x10b_8) {
                                    v89 = v89 | 0x8088;
                                }
                                v87 = v89 | 0x20000;
                            }
                        }
                        v6->f0x10_64 = (uint64_t)v85;
                        v6->f0x20_64 = v6->f0x20_64 | v87;
                    }
                    v98 = ((struct s_140094360_1 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 16)));
                    v99 = *(uint32_u *)local_80 << 5;
                    v6->f0x121a4_8 = 1;
                    sub_14248ca90(v6, v98, v99);
                    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) goto continue_b87;
                    if ((uint8_t)sub_144e88f60(v6) == 0) goto continue_b87;
                    v100 = v6->f0x12198_64;
                    while ((*(uint32_u *)v100 & 0xe000000) != 0x2000000) {
                        sub_140037a50(((void *)(v100)), 0, 1);
                    }
                    sub_140056cb0(v6, __noarg, __noarg);
                continue_b87:
                    v76 = v76 + 1;
                } while (v76 != 4);
                v75 = (uint64_t)local_80;
            }
            v101 = ((struct s_1415ccdc0_45 *)(*(ptr_u *)&local_79[17]));
            v6->f0x1220c_8 = 1;
            if (v101 == NULL) goto L_b164;
            goto L_b162;
        }
    }
    v102 = v48 - 2;
    if (v102 > 7) {
        v103 = 0;
        v104 = 0;
    } else {
        v105 = (uint64_t)v102 << 2;
        v103 = *(uint32_u *)(g_1463defd8 + v105);
        v104 = *(uint32_u *)(g_1463defb8 + v105);
    }
    v106 = (struct s_1415ccdc0_45 *)this->f0x240_64;
    v107 = *(uint32_u *)(v106->f0xc68_64 + ((uint64_t)*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)*(uint8_t *)local_79 ^ 1) << 1) + 776) << 2)) >> 15;
    v108 = v106->f0xc70_64 + (uint64_t)((v107 & 0x1ff) + *(uint32_u *)&local_79[1]) * 24;
    v6->f0x12298_64 = v108;
    v109 = ((struct s_140004430_0 *)(*(ptr_u *)(v106->f0xc60_64 + ((uint64_t)*(uint8_t *)(v108 + 5) << 3))));
    v110 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
    if (v110 != v109) {
        if (v109 == NULL || v110 == NULL) {
            v111 = 0x700002f0ff;
        } else {
            v112 = (void *)v110->f0xe8_64;
            if (v112 == NULL) {
                v113 = 4113;
            } else {
                v114 = (void *)v109->f0xe8_64;
                if (v114 == NULL) {
                    v113 = 4113;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v114) {
                    v113 = 4113;
                } else if (v109->f0x108_8 != v110->f0x108_8) {
                    v113 = 4113;
                } else {
                    v113 = 0;
                }
            }
            v115 = (void *)v110->f0xf0_64;
            if (v115 == NULL) {
                v113 = v113 | 0x2022;
            } else {
                v116 = (void *)v109->f0xf0_64;
                if (v116 == NULL) {
                    v113 = v113 | 0x2022;
                } else if (*(uint64_u *)v115 != *(uint64_u *)v116) {
                    v113 = v113 | 0x2022;
                } else if (v109->f0x109_8 != v110->f0x109_8) {
                    v113 = v113 | 0x2022;
                }
            }
            v117 = (void *)v110->f0xf8_64;
            if (v117 == NULL) {
                v113 = v113 | 0x4044;
            } else {
                v118 = (void *)v109->f0xf8_64;
                if (v118 == NULL) {
                    v113 = v113 | 0x4044;
                } else if (*(uint64_u *)v117 != *(uint64_u *)v118) {
                    v113 = v113 | 0x4044;
                } else if (v109->f0x10a_8 != v110->f0x10a_8) {
                    v113 = v113 | 0x4044;
                }
            }
            v119 = (void *)v110->f0x100_64;
            if (v119 == NULL) {
                v120 = v113 | 0x8088;
                v111 = v120 | 0x20000;
            } else {
                v121 = (void *)v109->f0x100_64;
                if (v121 == NULL) {
                    v113 = v113 | 0x8088;
                } else if (*(uint64_u *)v119 != *(uint64_u *)v121) {
                    v113 = v113 | 0x8088;
                } else if (v109->f0x10b_8 != v110->f0x10b_8) {
                    v113 = v113 | 0x8088;
                }
                v111 = v113 | 0x20000;
            }
        }
        v6->f0x10_64 = (uint64_t)v109;
        v6->f0x20_64 = v6->f0x20_64 | v111;
    }
    v101 = ((struct s_1415ccdc0_45 *)(*(ptr_u *)&local_79[17]));
    v122 = (struct s_1415ccdc0_49 *)v101->f0x8_64;
    sub_143284920(v6, v122->f0x38_16, v122->f0x3a_16, v101->f0x12_8, v104, v103, 1);
    v6->f0x1220c_8 = 1;
    v75 = v102;
L_b162:
    v123 = (struct s_1415ccdc0_49 *)v101->f0x8_64;
    if ((uint16_t)(v123->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_80[4] = v101->f0x1c_16;
        *(uint32_u *)local_80 = v101->f0x18_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v123, ((struct s_140037f30_1 *)(local_80)), 259);
    }
L_b164:
    if (*(uint8_t *)&local_79[45] != 0) {
        v124 = (struct class_1461e0498 *)this->f0x268_64;
        if (v124 != NULL) {
            v125 = (struct s_1415ccdc0_51 *)v124->f0x8_64;
            if ((uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_80[4] = v124->f0x1c_16;
                *(uint32_u *)local_80 = v124->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v125)), ((struct s_140037f30_1 *)(local_80)), 259);
            }
        }
        v126 = (struct class_1461e0498 *)this->f0x288_64;
        if (v126 == NULL) {
            *(uint64_u *)&local_79[1] = 0;
        } else {
            v127 = (struct s_1415ccdc0_52 *)v126->f0x8_64;
            if ((uint16_t)(v127->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                *(ptr_u *)&local_79[1] = v126;
            } else {
                *(uint16_u *)&local_80[4] = v126->f0x1c_16;
                *(uint32_u *)local_80 = v126->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v127, ((struct s_140037f30_1 *)(local_80)), 259);
                *(uint64_u *)&local_79[1] = this->f0x288_64;
            }
        }
        if (this->f0x13_8 == 1) {
            v128 = (struct s_1415ccdc0_53 *)this->f0x280_64;
            v129 = (struct class_1461e0498 *)this->f0x278_64;
            v130 = (struct class_1461e0498 *)this->f0x268_64;
            v131 = 1;
            v132 = (struct s_1415ccdc0_53 *)this->f0x270_64;
            for (;;) {
                if (v130 != NULL) {
                    v133 = (struct s_1415ccdc0_51 *)v130->f0x8_64;
                    if ((uint16_t)(v133->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v130->f0x1c_16;
                        *(uint32_u *)local_80 = v130->f0x18_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v133)), ((struct s_140037f30_1 *)(local_80)), 259);
                    }
                }
                if (v128 != NULL) {
                    v134 = (struct s_1415ccdc0_54 *)v128->f0x8_64;
                    if ((uint16_t)(v134->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v128->f0x16_16;
                        *(uint32_u *)local_80 = v128->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v134)), ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v135 = this->f0x310_16;
                if (v135 != 0) {
                    v136 = (uint32_t)v135 >> 2;
                    v137 = *(uint64_u *)(v130->f0x8_64 + 40);
                    v138 = (uint64_t)v6 + (v136 << 3) + 64;
                    if (*(uint64_u *)v138 != v137) {
                        *(uint64_u *)v138 = v137;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v135 & 3));
                        sub_144d9dcb0(v6, v135, 0);
                        *(uint16_u *)(((char *)((void *)v6)) + (v136 << 1) + 0x6200) = 0;
                    }
                }
                v139 = this->f0x32e_16;
                if (v139 != 0) {
                    v140 = (uint64_t)v6 + ((uint64_t)((uint32_t)v139 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v140 != (uint64_t)v128) {
                        *(ptr_u *)v140 = v128;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v139 & 3));
                    }
                }
                v141 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                v142 = v141->f0xc70_64 + (((*(uint32_u *)(v141->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) + ((uint64_t)((uint32_t)v131 & 1) << 1) + 1) * 24;
                v6->f0x12298_64 = v142;
                v143 = ((struct s_140004430_0 *)(*(ptr_u *)(v141->f0xc60_64 + ((uint64_t)*(uint8_t *)(v142 + 5) << 3))));
                v144 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                if (v144 == v143) goto continue_b213;
                if (v143 == NULL || v144 == NULL) {
                    v145 = 0x700002f0ff;
                } else {
                    v146 = (void *)v144->f0xe8_64;
                    if (v146 == NULL) {
                        v147 = 4113;
                    } else {
                        v148 = (void *)v143->f0xe8_64;
                        if (v148 == NULL) {
                            v147 = 4113;
                        } else if (*(uint64_u *)v146 != *(uint64_u *)v148) {
                            v147 = 4113;
                        } else if (v143->f0x108_8 != v144->f0x108_8) {
                            v147 = 4113;
                        } else {
                            v147 = 0;
                        }
                    }
                    v149 = (void *)v144->f0xf0_64;
                    if (v149 == NULL) {
                        v147 = v147 | 0x2022;
                    } else {
                        v150 = (void *)v143->f0xf0_64;
                        if (v150 == NULL) {
                            v147 = v147 | 0x2022;
                        } else if (*(uint64_u *)v149 != *(uint64_u *)v150) {
                            v147 = v147 | 0x2022;
                        } else if (v143->f0x109_8 != v144->f0x109_8) {
                            v147 = v147 | 0x2022;
                        }
                    }
                    v151 = (void *)v144->f0xf8_64;
                    if (v151 == NULL) {
                        v147 = v147 | 0x4044;
                    } else {
                        v152 = (void *)v143->f0xf8_64;
                        if (v152 == NULL) {
                            v147 = v147 | 0x4044;
                        } else if (*(uint64_u *)v151 != *(uint64_u *)v152) {
                            v147 = v147 | 0x4044;
                        } else if (v143->f0x10a_8 != v144->f0x10a_8) {
                            v147 = v147 | 0x4044;
                        }
                    }
                    v153 = (void *)v144->f0x100_64;
                    if (v153 == NULL) {
                        v154 = v147 | 0x8088;
                        v145 = v154 | 0x20000;
                    } else {
                        v155 = (void *)v143->f0x100_64;
                        if (v155 == NULL) {
                            v147 = v147 | 0x8088;
                        } else if (*(uint64_u *)v153 != *(uint64_u *)v155) {
                            v147 = v147 | 0x8088;
                        } else if (v143->f0x10b_8 != v144->f0x10b_8) {
                            v147 = v147 | 0x8088;
                        }
                        v145 = v147 | 0x20000;
                    }
                }
                v6->f0x10_64 = (uint64_t)v143;
                v6->f0x20_64 = v6->f0x20_64 | v145;
            continue_b213:
                v156 = (struct s_1415ccdc0_51 *)v129->f0x8_64;
                sub_143284920(v6, v156->f0x38_16, v156->f0x3a_16, v129->f0x12_8, 0, 0, 0);
                if ((v131 & 1) != 0) {
                    v131 = 0;
                    v157 = (uint64_t)v132;
                    v132 = v128;
                    v128 = (struct s_1415ccdc0_53 *)v157;
                    v158 = (uint64_t)v130;
                    v130 = v129;
                    v129 = (struct class_1461e0498 *)v158;
                } else {
                    v75 = 0;
                    break;
                }
            }
        }
        if (this->f0x12_8 == 1) {
            v159 = (struct class_1461e0498 *)this->f0x288_64;
            if ((int32_t)this->f0x24_32 < 1) {
                if (v159 == NULL) {
                    *(uint64_u *)&local_79[1] = 0;
                    goto L_b261;
                }
                v160 = v159;
            } else {
                v161 = (struct s_1415ccdc0_55 *)this->f0x2a0_64;
                v160 = (struct class_1461e0498 *)this->f0x298_64;
                v162 = (struct s_1415ccdc0_55 *)this->f0x290_64;
                v163 = 0;
                for (;;) {
                    if (v159 != NULL) {
                        v164 = (struct s_1415ccdc0_52 *)v159->f0x8_64;
                        if ((uint16_t)(v164->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            *(uint16_u *)&local_80[4] = v159->f0x1c_16;
                            *(uint32_u *)local_80 = v159->f0x18_32;
                            v6->f0x121a4_8 = 1;
                            sub_144dbce00(v6, 0, v164, ((struct s_140037f30_1 *)(local_80)), 259);
                        }
                    }
                    if (v161 != NULL) {
                        v165 = (struct s_1415ccdc0_56 *)v161->f0x8_64;
                        if ((uint16_t)(v165->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            *(uint16_u *)&local_80[4] = v161->f0x16_16;
                            *(uint32_u *)local_80 = v161->f0x12_32;
                            v6->f0x121a4_8 = 1;
                            sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v165)), ((struct s_140037f30_1 *)(local_80)), 261);
                        }
                    }
                    v166 = this->f0x31a_16;
                    if (v166 != 0) {
                        v167 = (uint32_t)v166 >> 2;
                        v168 = *(uint64_u *)(v159->f0x8_64 + 40);
                        v169 = (uint64_t)v6 + (v167 << 3) + 64;
                        if (*(uint64_u *)v169 != v168) {
                            *(uint64_u *)v169 = v168;
                            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v166 & 3));
                            sub_144d9dcb0(v6, v166, 0);
                            *(uint16_u *)(((char *)((void *)v6)) + (v167 << 1) + 0x6200) = 0;
                        }
                    }
                    v170 = this->f0x338_16;
                    if (v170 != 0) {
                        v171 = (uint64_t)v6 + ((uint64_t)((uint32_t)v170 >> 2) << 3) + 0x39c0;
                        if (*(uint64_u *)v171 != (uint64_t)v161) {
                            *(ptr_u *)v171 = v161;
                            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v170 & 3));
                        }
                    }
                    v172 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v173 = v172->f0xc70_64 + (uint64_t)((*(uint32_u *)(v172->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) * 24;
                    v6->f0x12298_64 = v173 + 48;
                    v174 = ((struct s_140004430_0 *)(*(ptr_u *)(v172->f0xc60_64 + ((uint64_t)*(uint8_t *)(v173 + 53) << 3))));
                    v175 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v175 == v174) goto continue_b255;
                    if (v174 == NULL || v175 == NULL) {
                        v176 = 0x700002f0ff;
                    } else {
                        v177 = (void *)v175->f0xe8_64;
                        if (v177 == NULL) {
                            v178 = 4113;
                        } else {
                            v179 = (void *)v174->f0xe8_64;
                            if (v179 == NULL) {
                                v178 = 4113;
                            } else if (*(uint64_u *)v177 != *(uint64_u *)v179) {
                                v178 = 4113;
                            } else if (v174->f0x108_8 != v175->f0x108_8) {
                                v178 = 4113;
                            } else {
                                v178 = 0;
                            }
                        }
                        v180 = (void *)v175->f0xf0_64;
                        if (v180 == NULL) {
                            v178 = v178 | 0x2022;
                        } else {
                            v181 = (void *)v174->f0xf0_64;
                            if (v181 == NULL) {
                                v178 = v178 | 0x2022;
                            } else if (*(uint64_u *)v180 != *(uint64_u *)v181) {
                                v178 = v178 | 0x2022;
                            } else if (v174->f0x109_8 != v175->f0x109_8) {
                                v178 = v178 | 0x2022;
                            }
                        }
                        v182 = (void *)v175->f0xf8_64;
                        if (v182 == NULL) {
                            v178 = v178 | 0x4044;
                        } else {
                            v183 = (void *)v174->f0xf8_64;
                            if (v183 == NULL) {
                                v178 = v178 | 0x4044;
                            } else if (*(uint64_u *)v182 != *(uint64_u *)v183) {
                                v178 = v178 | 0x4044;
                            } else if (v174->f0x10a_8 != v175->f0x10a_8) {
                                v178 = v178 | 0x4044;
                            }
                        }
                        v184 = (void *)v175->f0x100_64;
                        if (v184 == NULL) {
                            v185 = v178 | 0x8088;
                            v176 = v185 | 0x20000;
                        } else {
                            v186 = (void *)v174->f0x100_64;
                            if (v186 == NULL) {
                                v178 = v178 | 0x8088;
                            } else if (*(uint64_u *)v184 != *(uint64_u *)v186) {
                                v178 = v178 | 0x8088;
                            } else if (v174->f0x10b_8 != v175->f0x10b_8) {
                                v178 = v178 | 0x8088;
                            }
                            v176 = v178 | 0x20000;
                        }
                    }
                    v6->f0x10_64 = (uint64_t)v174;
                    v6->f0x20_64 = v6->f0x20_64 | v176;
                continue_b255:
                    v187 = (struct s_1415ccdc0_52 *)v160->f0x8_64;
                    sub_143284920(v6, v187->f0x38_16, v187->f0x3a_16, v160->f0x12_8, 0, 0, 1);
                    v188 = v163 + 1;
                    if (v188 < (int32_t)this->f0x24_32) {
                        v163 = v188;
                        v189 = (uint64_t)v162;
                        v162 = v161;
                        v161 = (struct s_1415ccdc0_55 *)v189;
                        v190 = (uint64_t)v159;
                        v159 = v160;
                        v160 = (struct class_1461e0498 *)v190;
                    } else {
                        break;
                    }
                }
                v75 = (uint32_t)v188;
            }
            v191 = (struct s_1415ccdc0_52 *)v160->f0x8_64;
            *(ptr_u *)&local_79[1] = v160;
            if ((uint16_t)(v191->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_80[4] = v160->f0x1c_16;
                *(uint32_u *)local_80 = v160->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v191, ((struct s_140037f30_1 *)(local_80)), 259);
            }
        }
    L_b261:
        v192 = ((struct s_1415ccdc0_57 *)(*(ptr_u *)&local_79[33]));
        if (this->f0x10_8 == 1) {
            v193 = this->f0x31a_16;
            if (v193 != 0) {
                v194 = (uint32_t)v193 >> 2;
                v195 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_79[1] + 8) + 40);
                v196 = (uint64_t)v6 + (v194 << 3) + 64;
                if (*(uint64_u *)v196 != v195) {
                    *(uint64_u *)v196 = v195;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v193 & 3));
                    sub_144d9dcb0(v6, v193, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v194 << 1) + 0x6200) = 0;
                }
            }
            v197 = this->f0x320_16;
            if (v197 != 0) {
                v198 = (uint32_t)v197 >> 2;
                v199 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
                v200 = (uint64_t)v6 + (v198 << 3) + 64;
                if (*(uint64_u *)v200 != v199) {
                    *(uint64_u *)v200 = v199;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v197 & 3));
                    sub_144d9dcb0(v6, v197, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v198 << 1) + 0x6200) = 0;
                }
            }
            v201 = ((struct class_146197d60 *)(*(ptr_u *)&local_79[25]));
            v202 = ((struct s_1415ccdc0_57 *)(*(ptr_u *)&local_79[17]));
            v203 = 4;
            v204 = 1;
            for (;;) {
                if (v202 != NULL) {
                    v205 = (struct s_1415ccdc0_62 *)v202->f0x8_64;
                    if ((uint16_t)(v205->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v202->f0x1c_16;
                        *(uint32_u *)local_80 = v202->f0x18_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v205)), ((struct s_140037f30_1 *)(local_80)), 259);
                    }
                }
                if (v201 != NULL) {
                    v206 = (struct s_1415ccdc0_63 *)v201->f0x8_64;
                    if ((uint16_t)(v206->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v201->f0x16_16;
                        *(uint32_u *)local_80 = v201->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v206)), ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v207 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 40)));
                if (v207 != NULL) {
                    v208 = (struct s_1415ccdc0_66 *)v207->f0x8_64;
                    if ((uint16_t)(v208->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v207->f0x16_16;
                        *(uint32_u *)local_80 = v207->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, v208, ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v209 = this->f0x310_16;
                if (v209 != 0) {
                    v210 = (uint32_t)v209 >> 2;
                    v211 = *(uint64_u *)(v202->f0x8_64 + 40);
                    v212 = (uint64_t)v6 + (v210 << 3) + 64;
                    if (*(uint64_u *)v212 != v211) {
                        *(uint64_u *)v212 = v211;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v209 & 3));
                        sub_144d9dcb0(v6, v209, 0);
                        *(uint16_u *)(((char *)((void *)v6)) + (v210 << 1) + 0x6200) = 0;
                    }
                }
                v213 = this->f0x32e_16;
                if (v213 != 0) {
                    v214 = (uint64_t)v6 + ((uint64_t)((uint32_t)v213 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v214 != (uint64_t)v201) {
                        *(ptr_u *)v214 = v201;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v213 & 3));
                    }
                }
                v215 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                v216 = v215->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v215->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) + (*(uint8_t *)&local_79[13] == 0 ? 0 : v203)) * 24;
                v6->f0x12298_64 = v216;
                v217 = ((struct s_140004430_0 *)(*(ptr_u *)(v215->f0xc60_64 + ((uint64_t)*(uint8_t *)(v216 + 5) << 3))));
                v218 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                if (v218 == v217) goto continue_b310;
                if (v217 == NULL || v218 == NULL) {
                    v219 = 0x700002f0ff;
                } else {
                    v220 = (void *)v218->f0xe8_64;
                    if (v220 == NULL) {
                        v221 = 4113;
                    } else {
                        v222 = (void *)v217->f0xe8_64;
                        if (v222 == NULL) {
                            v221 = 4113;
                        } else if (*(uint64_u *)v220 != *(uint64_u *)v222) {
                            v221 = 4113;
                        } else if (v217->f0x108_8 != v218->f0x108_8) {
                            v221 = 4113;
                        } else {
                            v221 = 0;
                        }
                    }
                    v223 = (void *)v218->f0xf0_64;
                    if (v223 == NULL) {
                        v221 = v221 | 0x2022;
                    } else {
                        v224 = (void *)v217->f0xf0_64;
                        if (v224 == NULL) {
                            v221 = v221 | 0x2022;
                        } else if (*(uint64_u *)v223 != *(uint64_u *)v224) {
                            v221 = v221 | 0x2022;
                        } else if (v217->f0x109_8 != v218->f0x109_8) {
                            v221 = v221 | 0x2022;
                        }
                    }
                    v225 = (void *)v218->f0xf8_64;
                    if (v225 == NULL) {
                        v221 = v221 | 0x4044;
                    } else {
                        v226 = (void *)v217->f0xf8_64;
                        if (v226 == NULL) {
                            v221 = v221 | 0x4044;
                        } else if (*(uint64_u *)v225 != *(uint64_u *)v226) {
                            v221 = v221 | 0x4044;
                        } else if (v217->f0x10a_8 != v218->f0x10a_8) {
                            v221 = v221 | 0x4044;
                        }
                    }
                    v227 = (void *)v218->f0x100_64;
                    if (v227 == NULL) {
                        v228 = v221 | 0x8088;
                        v219 = v228 | 0x20000;
                    } else {
                        v229 = (void *)v217->f0x100_64;
                        if (v229 == NULL) {
                            v221 = v221 | 0x8088;
                        } else if (*(uint64_u *)v227 != *(uint64_u *)v229) {
                            v221 = v221 | 0x8088;
                        } else if (v217->f0x10b_8 != v218->f0x10b_8) {
                            v221 = v221 | 0x8088;
                        }
                        v219 = v221 | 0x20000;
                    }
                }
                v6->f0x10_64 = (uint64_t)v217;
                v6->f0x20_64 = v6->f0x20_64 | v219;
            continue_b310:
                v230 = (struct s_1415ccdc0_62 *)v192->f0x8_64;
                sub_143284920(v6, v230->f0x38_16, v230->f0x3a_16, v192->f0x12_8, 0, 0, 0);
                v231 = ((struct class_146197d60 *)(*(ptr_u *)&local_79[49]));
                *(ptr_u *)&local_79[49] = v201;
                if ((*(uint8_t *)&local_79[13] & v204) != 0) {
                    v201 = v231;
                    v203 = 5;
                    v204 = 0;
                    v232 = (uint64_t)v202;
                    v202 = v192;
                    v192 = (struct s_1415ccdc0_57 *)v232;
                } else {
                    break;
                }
            }
        }
    }
    this->sub_1406b6bd0();
    this->sub_143285420();
    return;
}
