#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/task/ai_143457fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a360.h"

void sub_142cf9820(struct s_142cf9820_0 *a1, struct s_142cf9820_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v7, v12, v27, v28, v36, v37, v40, v42, v44, v54, v57, v65, v80, v81, v89, v90, v93,
        v95, v97, v106, v125, v126, v127, v128, v130, v131, v139, v148, v149, v171, v172, v173, v174,
        v176, v177, v185, v194, v195;
    struct s_142cf9820_34 *v3, *v104;
    uint8_t v4, v6, v15, v58, v68, v110, v113, v117, v120, v146, v147, v153, v154, v166, v192, v193, v199,
        v200;
    struct s_142cf9820_35 *v5;
    uint16_t v8, v10, v13, v16, v29, v32, v53, v61, v63, v66, v69, v82, v85, v118, v150, v155, v158, v159,
        v196, v201, v204, v205;
    uint64_t v9, v11, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v34, v39, v51, v62, v64, v70,
        v71, v72, v73, v75, v76, v77, v78, v84, v86, v87, v92, v105, v107, v108, v109, v111, v112, v114,
        v121, v122, v123, v124, v134, v138, v141, v157, v161, v162, v167, v168, v169, v170, v180, v184,
        v187, v198, v203, v206, v207, v208, v209, v210;
    bool v14, v21, v26, v30, v38, v41, v46, v50, v60, v67, v74, v79, v83, v91, v94, v99, v103, v129, v136,
        v140, v142, v145, v151, v156, v165, v175, v182, v186, v188, v191, v197, v202, v211;
    void *v35, *v52, *v88, *v132, *v137, *v178, *v183;
    int64_t v43, v45, v47, v48, v49, v96, v98, v100, v101, v102, v133, v135, v143, v144, v179, v181, v189,
        v190;
    struct s_145234ca0_0 *v55;
    struct s_142cf9820_36 *v56;
    struct s_142cf9820_38 *v59, *v152, *v160, *v163, *v164;
    struct s_142cf9820_39 *v115, *v116;
    struct s_1414029f0_2 *v119;
    uint8_t local_70[48];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = a2->f0x9c_32;
    }
    v3 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4 = v3->f0x138b_8;
    v5 = (struct s_142cf9820_35 *)sub_144da6540(v2);
    v6 = (v5 != NULL) & v4;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 == 1) {
        v8 = v5->f0x33ba_16;
        v9 = (uint64_t)v8 & 0xff;
        if (v9 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1) {
                v7 = 0;
                goto L_b42;
            }
        }
        v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
        v11 = v8;
        v12 = v8;
        for (;;) {
            v13 = atomic_cas16((uint64_t)&v5->f0x33ba_8, (uint16_t)v11, v10);
            v14 = (uint16_t)v11 == v13;
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
            if (v14) break;
            v10 = (uint32_t)v11 + 256;
            v12 = v11;
        }
        *(uint32_u *)&local_70[12] = v7;
        *(ptr_u *)&local_70[32] = a1;
        *(ptr_u *)&local_70[16] = a2;
        *(ptr_u *)&local_70[24] = v3;
        if ((uint16_t)v12 > 255) {
            if ((uint8_t)v12 != 255) {
                v15 = v12;
            } else {
                do {
                    v16 = v5->f0x33ba_16;
                } while ((uint8_t)v16 == 255);
                v15 = v16;
            }
        } else {
            for (;;) {
            continue_142cf9943:
                v17 = *(uint64_u *)&g_14a9b3da8;
                v15 = v17 >> 32;
                if ((uint16_t)(v17 >> 32) == 64) continue;
                v18 = v17 >> 48;
                v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                v21 = v17 == v20;
                if (!v21) {
                    v22 = v21 ? v17 : v20;
                    for (;;) {
                        v15 = v22 >> 32;
                        if ((uint16_t)(v22 >> 32) == 64) goto continue_142cf9943;
                        v23 = v22 >> 48;
                        v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                        v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                        v26 = v22 == v25;
                        if (v22 != v25) {
                            v22 = v26 ? v22 : v25;
                        } else {
                            break;
                        }
                    }
                }
                if (v15 <= 63) break;
            }
            v27 = v15;
            v28 = v12 | 0x100;
            v29 = atomic_cas16((uint64_t)&v5->f0x33ba_8, (uint16_t)v28, (uint16_t)(v27 | 0x100));
            v30 = (uint16_t)v28 == v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = atomic_cas16((uint64_t)&v5->f0x33ba_8, (uint16_t)v31, (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27));
                v30 = (uint16_t)v31 == v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = (uint64_t)v15 * 24;
        v34 = v33 + (uint64_t)g_14a9b3708;
        v35 = ((char *)((void *)g_14a9b3710)) + v33;
        v36 = *(uint32_u *)v34;
        for (;;) {
        continue_b24:
            if ((v36 & 0x1ff0000) == 0) {
                v37 = atomic_cas32(v34, v36, v36 + 1);
                v38 = v36 == v37;
                if (v36 == v37) break;
                v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
            } else {
                v39 = v36;
                v40 = atomic_cas32(v34, v36, v36 + 256);
                v41 = v36 == v40;
                if (v36 != v40) {
                    v36 = v41 ? v39 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                v43 = *(uint64_u *)v35;
                v44 = v42;
                while (v44 != 0) {
                    if (v43 < 4294967296) {
                        pause();
                        v43 = *(uint64_u *)v35;
                    } else {
                        v45 = atomic_cas64((uint64_t)v35, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                        v46 = v43 == v45;
                        v47 = v46 ? v43 : v45;
                        if (v43 == v47) {
                            v36 = v39;
                            goto continue_b24;
                        }
                        v43 = v47;
                    }
                    v44 = v44 - 1;
                }
                v48 = *(uint64_u *)v35;
                do {
                    *(uint64_u *)local_70 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(v35, 1, local_70) != 0) {
                            v36 = v39;
                            goto continue_b24;
                        }
                    }
                    v49 = atomic_cas64((uint64_t)v35, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v50 = v48 == v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_70 != (uint64_t)v48);
                v36 = v39;
            }
        }
        a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_70[32]));
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
        v3 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_70[24]));
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v15 & 0x3f));
        v7 = *(uint32_u *)&local_70[12];
    }
    if (v5 == NULL) {
        return;
    }
L_b42:
    v52 = ((char *)((void *)v5)) + 160;
    if ((a1->f0x5a0_8 & 8) != 0) {
        sub_1456cb8f0(((struct s_1456cb8f0_0 *)(a1)));
        v53 = a1->f0x5a0_16;
        if ((v53 & 0xa) != 2) {
            v54 = (uint32_t)v53 | 2;
            a1->f0x5a0_16 = ((uint8_t)v53 & 8) == 0 ? v54 : v54 & 0xfffffff7;
        }
        *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)v52))->vf6();
        sub_141544ce0(a1);
    } else {
        v55 = (struct s_145234ca0_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v55 != NULL) {
            if ((uint8_t)sub_145234ca0(v55, 0) != 0) goto L_b124;
        }
        v56 = (struct s_142cf9820_36 *)a1->f0x58_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v56 != NULL) {
            v57 = v56->f0x9c_32;
            *(uint32_u *)&local_70[12] = v7;
            v58 = v3->f0x138b_8;
            v59 = (struct s_142cf9820_38 *)sub_144f3aef0(v57);
            *(ptr_u *)&local_70[16] = a2;
            v60 = v59 == NULL;
            if (v60 || v58 == 0) {
                if (v60) goto L_b105;
                *(ptr_u *)&local_70[40] = v52;
                *(uint32_u *)&local_70[8] = 0;
            } else {
                v61 = v59->f0xab4_16;
                *(ptr_u *)&local_70[40] = v52;
                v62 = (uint64_t)v61 & 0xff;
                if (v62 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 5016) >> ((uint64_t)v61 & 0x3f)) & 1)) {
                    v63 = ((uint32_t)v61 & 0xffffff00) + v62 + 256;
                    v64 = v61;
                    v65 = v61;
                    for (;;) {
                        v66 = atomic_cas16((uint64_t)&v59->f0xab4_8, (uint16_t)v64, v63);
                        v67 = (uint16_t)v64 == v66;
                        v64 = v67 ? v64 : (v64 & 0xffffffffffff0000) | v66;
                        if (v67) break;
                        v63 = (uint32_t)v64 + 256;
                        v65 = v64;
                    }
                    *(ptr_u *)&local_70[32] = a1;
                    if ((uint16_t)v65 > 255) {
                        if ((uint8_t)v65 != 255) {
                            v68 = v65;
                        } else {
                            do {
                                v69 = v59->f0xab4_16;
                            } while ((uint8_t)v69 == 255);
                            v68 = v69;
                        }
                    } else {
                        for (;;) {
                        continue_142cf9c46:
                            v70 = *(uint64_u *)&g_14a9b3da8;
                            v68 = v70 >> 32;
                            if ((uint16_t)(v70 >> 32) == 64) continue;
                            v71 = v70 >> 48;
                            v72 = (uint32_t)(v70 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48));
                            v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v70, v72);
                            v74 = v70 == v73;
                            if (!v74) {
                                v75 = v74 ? v70 : v73;
                                for (;;) {
                                    v68 = v75 >> 32;
                                    if ((uint16_t)(v75 >> 32) == 64) goto continue_142cf9c46;
                                    v76 = v75 >> 48;
                                    v77 = (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                                    v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v77);
                                    v79 = v75 == v78;
                                    if (v75 != v78) {
                                        v75 = v79 ? v75 : v78;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v68 <= 63) break;
                        }
                        v80 = v68;
                        v81 = v65 | 0x100;
                        v82 = atomic_cas16((uint64_t)&v59->f0xab4_8, (uint16_t)v81, (uint16_t)(v80 | 0x100));
                        v83 = (uint16_t)v81 == v82;
                        v84 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
                        while (!v83) {
                            v85 = atomic_cas16((uint64_t)&v59->f0xab4_8, (uint16_t)v84, (uint16_t)(((uint32_t)v84 & 0xffffff00) | v80));
                            v83 = (uint16_t)v84 == v85;
                            v84 = v83 ? v84 : (v84 & 0xffffffffffff0000) | v85;
                        }
                    }
                    v86 = (uint64_t)v68 * 24;
                    v87 = v86 + (uint64_t)g_14a9b3708;
                    v88 = ((char *)((void *)g_14a9b3710)) + v86;
                    v89 = *(uint32_u *)v87;
                    for (;;) {
                    continue_b71:
                        if ((v89 & 0x1ff0000) == 0) {
                            v90 = atomic_cas32(v87, v89, v89 + 1);
                            v91 = v89 == v90;
                            if (v89 == v90) break;
                            v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                        } else {
                            v92 = v89;
                            v93 = atomic_cas32(v87, v89, v89 + 256);
                            v94 = v89 == v93;
                            if (v89 != v93) {
                                v89 = v94 ? v92 : (uint64_t)v93;
                                continue;
                            }
                            v95 = ((uint32_t)*(uint64_u *)v88 >> 7) & 0xffffff;
                            v96 = *(uint64_u *)v88;
                            v97 = v95;
                            while (v97 != 0) {
                                if (v96 < 4294967296) {
                                    pause();
                                    v96 = *(uint64_u *)v88;
                                } else {
                                    v98 = atomic_cas64((uint64_t)v88, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                                    v99 = v96 == v98;
                                    v100 = v99 ? v96 : v98;
                                    if (v96 == v100) {
                                        v89 = v92;
                                        goto continue_b71;
                                    }
                                    v96 = v100;
                                }
                                v97 = v97 - 1;
                            }
                            v101 = *(uint64_u *)v88;
                            do {
                                *(uint64_u *)local_70 = v101;
                                for (; v101 <= 4294967295; v101 = *(uint64_u *)local_70) {
                                    if ((uint8_t)sub_140006180(v88, 1, local_70) != 0) {
                                        v89 = v92;
                                        goto continue_b71;
                                    }
                                }
                                v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                                v103 = v101 == v102;
                                v101 = v103 ? v101 : v102;
                            } while (*(uint64_u *)local_70 != (uint64_t)v101);
                            v89 = v92;
                        }
                    }
                    a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_70[32]));
                    v104 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v105 = (uint64_t)v104 + ((uint64_t)((uint32_t)v68 >> 6) << 3) + 5016;
                    *(uint64_u *)v105 = *(uint64_u *)v105 | ((uint64_t)1 << (v68 & 0x3f));
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                    *(uint32_u *)&local_70[8] = ((uint64_t)v104 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)&local_70[8] = 0;
                }
            }
            v106 = *(uint32_u *)&g_14abbef40;
            v107 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 10, a2);
            v108 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 1, a2);
            v109 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 17, a2);
            *(uint8_t *)&local_70[24] = 1;
            if ((uint32_t)v107 == 0) {
                v110 = 1;
            } else {
                v111 = sub_144dc06d0((uint32_t)v107, v106);
                v110 = (uint32_t)v111 >= *(uint32_u *)&g_14a9ae12c;
            }
            if ((uint32_t)v109 != 0) {
                v112 = sub_144dc06d0((uint32_t)v109, v106);
                *(uint8_t *)&local_70[24] = (uint32_t)v112 >= *(uint32_u *)&g_14a9ae12c;
            }
            if ((uint32_t)v108 == 0) {
                v113 = 1;
            } else {
                v114 = sub_144dc06d0((uint32_t)v108, v106);
                v113 = (uint32_t)v114 >= *(uint32_u *)&g_14a9ae12c;
            }
            v115 = (struct s_142cf9820_39 *)sub_144da10f0(*(uint32_u *)(a1->f0x58_64 + 156));
            if (v115 != NULL) {
                v116 = (struct s_142cf9820_39 *)sub_14591a360(((struct class_146628a10 *)(v115->f0x650_64)));
                if (v116 == NULL) {
                    v117 = 0;
                    v116 = NULL;
                } else {
                    v117 = (uint8_t)sub_141457ba0(v116->f0x39c_32, ((void *)(v116->f0x3a0_64)), ((void *)(*(uint64_u *)&local_70[16])));
                }
            } else {
                v117 = 0;
                v116 = NULL;
            }
            if ((v110 & v113 & *(uint8_t *)&local_70[24]) == 1) {
                sub_1456cb8f0(((struct s_1456cb8f0_0 *)(a1)));
                if (v117 == 0) {
                    v118 = a1->f0x5a0_16;
                    v119 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                    if (((uint8_t)v118 & 2) == 0) {
                        a1->f0x5a0_16 = v118 | 2;
                    }
                } else {
                    sub_143457fc0(((struct s_143457fc0_0 *)(v116)));
                    v119 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                }
                *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)*(uint64_u *)&local_70[40]))->vf6();
                sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 10, v119);
                sub_141544ce0(a1);
            }
            if ((((uint8_t)*(uint32_u *)&local_70[8] ^ 1) | v60) == 0) {
                v120 = v59->f0xab4_16;
                v121 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v120 >> 6) << 3) + 5016;
                *(uint64_u *)v121 = *(uint64_u *)v121 & rol64(0xfffffffffffffffe, v120 & 0x3f);
                v122 = (uint8_t)v59->f0xab4_16;
                v123 = v122 * 24;
                v124 = v123 + (uint64_t)g_14a9b3708;
                v125 = atomic_add32(v124, 0xffffffff);
                v126 = v125 - 1;
                if ((uint8_t)v126 == 0) {
                    if ((v126 & 0xff0000) == 0) {
                        if ((v126 & 0xff00) != 0) {
                            v127 = *(uint32_u *)v124;
                            for (;;) {
                                v128 = atomic_cas32(v124, v127, v127 & 0xffff00ff);
                                v129 = v127 == v128;
                                v130 = v129 ? (uint64_t)v127 : (uint64_t)v128;
                                if (v127 != v128) {
                                    v127 = v130;
                                } else {
                                    break;
                                }
                            }
                            v131 = (v130 >> 8) & 0xff;
                            if (v131 != 0) {
                                v132 = ((char *)((void *)g_14a9b3710)) + v123;
                                v133 = *(uint64_u *)v132;
                                v134 = (uint64_t)v131 << 32;
                                *(uint64_u *)local_70 = v133;
                                for (;;) {
                                    if (v133 < 0) {
                                        if ((uint8_t)sub_1400062d0(v132, v131, local_70) != 0) break;
                                        v133 = *(uint64_u *)local_70;
                                    } else {
                                        v135 = atomic_cas64((uint64_t)v132, (uint64_t)v133, v133 + v134);
                                        v136 = v133 == v135;
                                        v133 = v136 ? v133 : v135;
                                        if (*(uint64_u *)local_70 == (uint64_t)v133) break;
                                        *(uint64_u *)local_70 = v133;
                                    }
                                }
                            }
                        }
                    } else {
                        v137 = ((char *)((void *)g_14a9b3718)) + v123;
                        v138 = v126;
                        for (;;) {
                            if (((uint32_t)v138 & 0xff0000) == 0) break;
                            v139 = atomic_cas32(v124, (uint32_t)v138, (uint32_t)(v138 - 0x10000));
                            v140 = (uint32_t)v138 == v139;
                            v141 = v140 ? (uint64_t)(uint32_t)v138 : (uint64_t)v139;
                            v142 = (uint32_t)v138 != v139;
                            if (v142) {
                                v138 = v141;
                            } else {
                                v143 = *(uint64_u *)v137;
                                for (;;) {
                                    *(uint64_u *)local_70 = v143;
                                    for (;;) {
                                        if (v143 > -1) {
                                            v144 = atomic_cas64((uint64_t)v137, (uint64_t)v143, (uint64_t)(v143 + 4294967296));
                                            v145 = v143 == v144;
                                            v143 = v145 ? v143 : v144;
                                            if (*(uint64_u *)local_70 == (uint64_t)v143) goto break_b119;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v137, 1, local_70) != 0) goto break_b119;
                                        v143 = *(uint64_u *)local_70;
                                    }
                                }
                            }
                        break_b119:
                            if (!v142) break;
                        }
                    }
                }
                v146 = v59->f0xab5_8;
                v147 = v59->f0xab4_8;
                v148 = (uint64_t)v146 - 1;
                v149 = ((uint32_t)v146 << 8) | v147;
                v150 = atomic_cas16((uint64_t)&v59->f0xab4_8, (uint16_t)v149, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v148 == 0) | v147) | ((uint32_t)(uint8_t)v148 << 8)));
                v151 = (uint16_t)v149 == v150;
                v152 = (struct s_142cf9820_38 *)(v151 ? (uint64_t)v149 : ((uint64_t)v149 & 0xffffffffffff0000) | v150);
                if (v151) {
                    v153 = v148;
                } else {
                    for (;;) {
                        v154 = (uint8_t)((uint64_t)v152 >> 8) - 1;
                        v155 = atomic_cas16((uint64_t)&v59->f0xab4_8, (uint16_t)(uint64_t)v152, (uint16_t)(((uint8_t)((uint64_t)v152 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v152 & 0xff) | ((uint32_t)v154 << 8)));
                        v156 = (uint16_t)(uint64_t)v152 == v155;
                        if ((uint16_t)(uint64_t)v152 != v155) {
                            v152 = (struct s_142cf9820_38 *)(v156 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v155);
                        } else {
                            v153 = v154;
                            break;
                        }
                    }
                }
                if (v153 == 0) {
                    v157 = v122 << 32;
                    v158 = *(uint16_u *)&g_14a9b3dac;
                    v159 = *(uint16_u *)&g_14a9b3dae;
                    v160 = (struct s_142cf9820_38 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                    do {
                        v161 = v158;
                        *(uint16_u *)(g_14a9b3d20 + (v122 << 1)) = v158;
                        v162 = (uint32_t)(uint64_t)v160;
                        v163 = (struct s_142cf9820_38 *)((v161 << 32) | ((uint64_t)v159 << 48) | v162);
                        v164 = (struct s_142cf9820_38 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v163, (v161 << 48) | v157 | v162);
                        v165 = v163 == v164;
                        v160 = v165 ? v163 : v164;
                        v158 = (uint64_t)v160 >> 32;
                        v159 = (uint64_t)v160 >> 48;
                    } while (v163 != v164);
                }
            }
        L_b105:
            if ((((uint8_t)*(uint32_u *)&local_70[12] ^ 1) | (v5 == NULL)) == 0) goto L_b125;
            return;
        }
    }
L_b124:
    if ((uint8_t)v7 == 0) {
        return;
    }
L_b125:
    v166 = v5->f0x33ba_16;
    v167 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v166 >> 6) << 3) + 5016;
    *(uint64_u *)v167 = *(uint64_u *)v167 & rol64(0xfffffffffffffffe, v166 & 0x3f);
    v168 = (uint8_t)v5->f0x33ba_16;
    v169 = v168 * 24;
    v170 = v169 + (uint64_t)g_14a9b3708;
    v171 = atomic_add32(v170, 0xffffffff);
    v172 = v171 - 1;
    if ((uint8_t)v172 == 0) {
        if ((v172 & 0xff0000) == 0) {
            if ((v172 & 0xff00) != 0) {
                v173 = *(uint32_u *)v170;
                for (;;) {
                    v174 = atomic_cas32(v170, v173, v173 & 0xffff00ff);
                    v175 = v173 == v174;
                    v176 = v175 ? (uint64_t)v173 : (uint64_t)v174;
                    if (v173 != v174) {
                        v173 = v176;
                    } else {
                        break;
                    }
                }
                v177 = (v176 >> 8) & 0xff;
                if (v177 != 0) {
                    v178 = ((char *)((void *)g_14a9b3710)) + v169;
                    v179 = *(uint64_u *)v178;
                    v180 = (uint64_t)v177 << 32;
                    *(uint64_u *)local_70 = v179;
                    for (;;) {
                        if (v179 < 0) {
                            if ((uint8_t)sub_1400062d0(v178, v177, local_70) != 0) break;
                            v179 = *(uint64_u *)local_70;
                        } else {
                            v181 = atomic_cas64((uint64_t)v178, (uint64_t)v179, v179 + v180);
                            v182 = v179 == v181;
                            v179 = v182 ? v179 : v181;
                            if (*(uint64_u *)local_70 == (uint64_t)v179) break;
                            *(uint64_u *)local_70 = v179;
                        }
                    }
                }
            }
        } else {
            v183 = ((char *)((void *)g_14a9b3718)) + v169;
            v184 = v172;
            for (;;) {
                if (((uint32_t)v184 & 0xff0000) == 0) break;
                v185 = atomic_cas32(v170, (uint32_t)v184, (uint32_t)(v184 - 0x10000));
                v186 = (uint32_t)v184 == v185;
                v187 = v186 ? (uint64_t)(uint32_t)v184 : (uint64_t)v185;
                v188 = (uint32_t)v184 != v185;
                if (v188) {
                    v184 = v187;
                } else {
                    v189 = *(uint64_u *)v183;
                    for (;;) {
                        *(uint64_u *)local_70 = v189;
                        for (;;) {
                            if (v189 > -1) {
                                v190 = atomic_cas64((uint64_t)v183, (uint64_t)v189, (uint64_t)(v189 + 4294967296));
                                v191 = v189 == v190;
                                v189 = v191 ? v189 : v190;
                                if (*(uint64_u *)local_70 == (uint64_t)v189) goto break_b145;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v183, 1, local_70) != 0) goto break_b145;
                            v189 = *(uint64_u *)local_70;
                        }
                    }
                }
            break_b145:
                if (!v188) break;
            }
        }
    }
    v192 = v5->f0x33bb_8;
    v193 = v5->f0x33ba_8;
    v194 = (uint64_t)v192 - 1;
    v195 = ((uint32_t)v192 << 8) | v193;
    v196 = atomic_cas16((uint64_t)&v5->f0x33ba_8, (uint16_t)v195, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v194 == 0) | v193) | ((uint32_t)(uint8_t)v194 << 8)));
    v197 = (uint16_t)v195 == v196;
    v198 = v197 ? (uint64_t)v195 : ((uint64_t)v195 & 0xffffffffffff0000) | v196;
    if (v197) {
        v199 = v194;
    } else {
        for (;;) {
            v200 = (uint8_t)(v198 >> 8) - 1;
            v201 = atomic_cas16((uint64_t)&v5->f0x33ba_8, (uint16_t)v198, (uint16_t)(((uint8_t)(v198 >> 8) == 1 ? 255 : (uint32_t)v198 & 0xff) | ((uint32_t)v200 << 8)));
            v202 = (uint16_t)v198 == v201;
            if ((uint16_t)v198 != v201) {
                v198 = v202 ? v198 : (v198 & 0xffffffffffff0000) | v201;
            } else {
                v199 = v200;
                break;
            }
        }
    }
    if (v199 == 0) {
        v203 = v168 << 32;
        v204 = *(uint16_u *)&g_14a9b3dac;
        v205 = *(uint16_u *)&g_14a9b3dae;
        v206 = *(uint32_u *)&g_14a9b3da8;
        do {
            v207 = v204;
            *(uint16_u *)(g_14a9b3d20 + (v168 << 1)) = v204;
            v208 = (uint32_t)v206;
            v209 = (v207 << 32) | ((uint64_t)v205 << 48) | v208;
            v210 = atomic_cas64((uint64_t)&g_14a9b3da8, v209, (v207 << 48) | v203 | v208);
            v211 = v209 == v210;
            v206 = v211 ? v209 : v210;
            v204 = v206 >> 32;
            v205 = v206 >> 48;
        } while (v209 != v210);
    }
    return;
}
