#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_142094510.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140860bd0(struct s_140860bd0_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v11, v12, v16, v21, v23, v29, v30, v31, v32, v34, v35, v36, v37, v43, v45, v50, v62,
        v73, v75, v76, v77, v78, v87, v91, v94, v99, v106, v110, v112, v113, v114, v115, v116, v118, v123,
        v125, v131, v132, v133, v134, v136, v137, v138, v139, v145, v147, v152, v164, v169, v170, v171,
        v172, v182, v186, v189, v200, v204, v205, v207, v208, v209, v210, v211, v213, v218, v221, v227,
        v228, v229, v230, v232, v233, v234, v235, v241, v243, v244, v245, v250, v256, v258, v263, v265,
        v266, v267, v269, v270, v271, v272, v282, v286, v289, v300, v304, v305, v307, v308, v309, v310,
        v311;
    uint32_t v3, v24, v39, v40, v47, v48, v51, v53, v55, v79, v80, v81, v82, v84, v85, v92, v102, v103,
        v126, v141, v142, v149, v150, v153, v155, v157, v173, v174, v175, v176, v178, v179, v187, v196,
        v197, v222, v237, v238, v247, v248, v251, v253, v255, v262, v264, v273, v274, v275, v276, v278,
        v279, v287, v296, v297;
    struct s_140860bd0_33 *v4;
    struct s_140860bd0_34 *v5;
    uint128_t v6, v7, v8, v63, v64, v65, v66, v68, v69, v70, v166, v167;
    float v9, v10, v67, v71, v72;
    uint8_t v13, v17, v19, v27, v74, v100, v101, v107, v119, v121, v129, v168, v194, v195, v201, v214,
        v216, v225, v268, v294, v295, v301, v313, v314;
    struct s_140860bd0_35 *v14;
    struct s_140860bd0_36 *v15;
    struct s_140860bd0_39 *v18;
    uint16_t v20, v22, v25, v28, v41, v44, v104, v108, v111, v122, v124, v127, v130, v143, v146, v198,
        v202, v206, v217, v220, v223, v226, v239, v242, v298, v302, v306;
    bool v26, v33, v38, v42, v49, v52, v57, v61, v83, v89, v93, v95, v98, v105, v109, v117, v128, v135,
        v140, v144, v151, v154, v159, v163, v165, v177, v184, v188, v190, v193, v199, v203, v212, v224,
        v231, v236, v240, v249, v252, v257, v261, v277, v284, v288, v290, v293, v299, v303, v312;
    void *v46, *v90, *v148, *v180, *v185, *v246, *v280, *v285;
    int64_t v54, v56, v58, v59, v60, v86, v88, v96, v97, v156, v158, v160, v161, v162, v181, v183, v191,
        v192, v254, v259, v260, v281, v283, v291, v292;
    struct s_140860bd0_41 *v120;
    struct s_140860bd0_43 *v215;
    struct s_140860bd0_38 *v219;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140860bd0_33 *)sub_144e9dbe0(v3);
    if (v4 == NULL || (v4->f0x61_8 & 4) == 0) {
        v5 = (struct s_140860bd0_34 *)sub_144e98ba0(v3);
        if (v5 != NULL) {
            v6 = *(uint128_t *)(v5->f0xa0_64 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) > 0.0f) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
                goto L_b11;
            }
        }
        v14 = (struct s_140860bd0_35 *)sub_144e68150(v3);
        if (v14 == NULL || (v14->f0x4e9_8 & 8) == 0) {
            v15 = *(ptr_u *)(v1 + 56);
            if (v15 == NULL) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            } else if (v15->f0x156_8 == 1) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            } else if (v15->f0x13c_16 == 0xffff) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v1 == 0) {
                    v16 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v17 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v16 = (rbp & 0xffffffffffffff00) | v17;
                    v18 = (struct s_140860bd0_39 *)sub_1450bb780(*(uint32_u *)v2);
                    if (v18 == NULL || v17 == 0) {
                        v16 = (rbp & 0xffffffffffffff00) | 1;
                        if (v18 == NULL) goto L_b69;
                        v19 = 1;
                    } else {
                        v20 = v18->f0x214_16;
                        v21 = (uint64_t)v20 & 0xff;
                        if (v21 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 5016) >> ((uint64_t)v20 & 0x3f)) & 1) {
                                v19 = 1;
                                goto L_b57;
                            }
                        }
                        v22 = ((uint32_t)v20 & 0xffffff00) + v21 + 256;
                        v23 = v20;
                        v24 = v20;
                        for (;;) {
                            v25 = atomic_cas16((uint64_t)&v18->f0x214_8, (uint16_t)v23, v22);
                            v26 = (uint16_t)v23 == v25;
                            v23 = v26 ? v23 : (v23 & 0xffffffffffff0000) | v25;
                            if (v26) break;
                            v22 = (uint32_t)v23 + 256;
                            v24 = v23;
                        }
                        if ((uint16_t)v24 > 255) {
                            if ((uint8_t)v24 != 255) {
                                v27 = v24;
                            } else {
                                do {
                                    v28 = v18->f0x214_16;
                                } while ((uint8_t)v28 == 255);
                                v27 = v28;
                            }
                        } else {
                            for (;;) {
                            continue_140860e1b:
                                v29 = *(uint64_u *)&g_14a9b3da8;
                                v27 = v29 >> 32;
                                if ((uint16_t)(v29 >> 32) == 64) continue;
                                v30 = v29 >> 48;
                                v31 = (uint32_t)(v29 + 1) | ((v30 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v30 << 1)) << 48));
                                v32 = atomic_cas64((uint64_t)&g_14a9b3da8, v29, v31);
                                v33 = v29 == v32;
                                if (!v33) {
                                    v34 = v33 ? v29 : v32;
                                    for (;;) {
                                        v27 = v34 >> 32;
                                        if ((uint16_t)(v34 >> 32) == 64) goto continue_140860e1b;
                                        v35 = v34 >> 48;
                                        v36 = (uint32_t)(v34 + 1) | ((v35 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v35 << 1)) << 48));
                                        v37 = atomic_cas64((uint64_t)&g_14a9b3da8, v34, v36);
                                        v38 = v34 == v37;
                                        if (v34 != v37) {
                                            v34 = v38 ? v34 : v37;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v27 <= 63) break;
                            }
                            v39 = v27;
                            v40 = v24 | 0x100;
                            v41 = atomic_cas16((uint64_t)&v18->f0x214_8, (uint16_t)v40, (uint16_t)(v39 | 0x100));
                            v42 = (uint16_t)v40 == v41;
                            v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                            while (!v42) {
                                v44 = atomic_cas16((uint64_t)&v18->f0x214_8, (uint16_t)v43, (uint16_t)(((uint32_t)v43 & 0xffffff00) | v39));
                                v42 = (uint16_t)v43 == v44;
                                v43 = v42 ? v43 : (v43 & 0xffffffffffff0000) | v44;
                            }
                        }
                        v45 = (uint64_t)v27 * 24;
                        v16 = v45 + (uint64_t)g_14a9b3708;
                        v46 = (void *)g_14a9b3710 + v45;
                        v47 = *(uint32_u *)v16;
                        for (;;) {
                        continue_b40:
                            if ((v47 & 0x1ff0000) == 0) {
                                v48 = atomic_cas32(v16, v47, v47 + 1);
                                v49 = v47 == v48;
                                if (v47 == v48) break;
                                v47 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                            } else {
                                v50 = v47;
                                v51 = atomic_cas32(v16, v47, v47 + 256);
                                v52 = v47 == v51;
                                if (v47 != v51) {
                                    v47 = v52 ? v50 : (uint64_t)v51;
                                    continue;
                                }
                                v53 = ((uint32_t)*(uint64_u *)v46 >> 7) & 0xffffff;
                                v54 = *(uint64_u *)v46;
                                v55 = v53;
                                while (v55 != 0) {
                                    if (v54 < 4294967296) {
                                        pause();
                                        v54 = *(uint64_u *)v46;
                                    } else {
                                        v56 = atomic_cas64((uint64_t)v46, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                                        v57 = v54 == v56;
                                        v58 = v57 ? v54 : v56;
                                        if (v54 == v58) {
                                            v47 = v50;
                                            goto continue_b40;
                                        }
                                        v54 = v58;
                                    }
                                    v55 = v55 - 1;
                                }
                                v59 = *(uint64_u *)v46;
                                do {
                                    *(uint64_u *)local_a8 = v59;
                                    for (; v59 <= 4294967295; v59 = *(uint64_u *)local_a8) {
                                        if ((uint8_t)sub_140006180(v46, 1, local_a8) != 0) {
                                            v47 = v50;
                                            goto continue_b40;
                                        }
                                    }
                                    v60 = atomic_cas64((uint64_t)v46, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                                    v61 = v59 == v60;
                                    v59 = v61 ? v59 : v60;
                                } while (*(uint64_u *)local_a8 != (uint64_t)v59);
                                v47 = v50;
                            }
                        }
                        v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v27 >> 6) << 3) + 5016;
                        *(uint64_u *)v62 = *(uint64_u *)v62 | ((uint64_t)1 << (v27 & 0x3f));
                        v19 = 0;
                    }
                L_b57:
                    sub_144e40a00(v18, local_a8);
                    v63 = *(uint128_t *)local_a8;
                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = as_f32(rsqrtss((uint32_t)v66));
                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v66)), 0, 32) & insert128(v66, as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * as_f32((uint32_t)v66), 0.5f), v67, v67) * as_f32((uint32_t)v66)), 0, 32))) > 0.001f)) {
                        sub_144fe4920(v18, &local_88);
                        v68 = local_88;
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                        v72 = as_f32(rsqrtss(as_u32(v71)));
                        v16 = (v16 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v71), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71), 0, 32))) > 0.001f);
                        v1 = (uint64_t)&local_88;
                    } else {
                        v16 = 0;
                        v1 = (uint64_t)local_a8;
                    }
                    if (v19 != 0) {
                        v73 = __clobbered_rcx;
                    } else {
                        v74 = v18->f0x214_16;
                        v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v74 >> 6) << 3) + 5016;
                        *(uint64_u *)v75 = *(uint64_u *)v75 & rol64(0xfffffffffffffffe, v74 & 0x3f);
                        v76 = (uint8_t)v18->f0x214_16;
                        v77 = v76 * 24;
                        v78 = v77 + (uint64_t)g_14a9b3708;
                        v79 = atomic_add32(v78, 0xffffffff);
                        v80 = v79 - 1;
                        if ((uint8_t)v80 == 0) {
                            if ((v80 & 0xff0000) == 0) {
                                if ((v80 & 0xff00) == 0) {
                                    v1 = v78;
                                } else {
                                    v81 = *(uint32_u *)v78;
                                    for (;;) {
                                        v82 = atomic_cas32(v78, v81, v81 & 0xffff00ff);
                                        v83 = v81 == v82;
                                        v84 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                                        if (v81 != v82) {
                                            v81 = v84;
                                        } else {
                                            break;
                                        }
                                    }
                                    v85 = (v84 >> 8) & 0xff;
                                    if (v85 == 0) {
                                        v1 = v78;
                                    } else {
                                        v1 = v77 + (uint64_t)g_14a9b3710;
                                        v86 = *(uint64_u *)v1;
                                        v87 = (uint64_t)v85 << 32;
                                        *(uint64_u *)local_a8 = v86;
                                        for (;;) {
                                            if (v86 < 0) {
                                                if ((uint8_t)sub_1400062d0(v1, v85, local_a8) != 0) break;
                                                v86 = *(uint64_u *)local_a8;
                                            } else {
                                                v88 = atomic_cas64(v1, (uint64_t)v86, v86 + v87);
                                                v89 = v86 == v88;
                                                v86 = v89 ? v86 : v88;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v86) break;
                                                *(uint64_u *)local_a8 = v86;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v90 = (void *)g_14a9b3718 + v77;
                                *(uint64_u *)&local_a8[24] = v76;
                                v91 = v80;
                                for (;;) {
                                    if (((uint32_t)v91 & 0xff0000) == 0) {
                                        v1 = v78;
                                        break;
                                    }
                                    v92 = atomic_cas32(v78, (uint32_t)v91, (uint32_t)(v91 - 0x10000));
                                    v93 = (uint32_t)v91 == v92;
                                    v94 = v93 ? (uint64_t)(uint32_t)v91 : (uint64_t)v92;
                                    v95 = (uint32_t)v91 != v92;
                                    if (v95) {
                                        v91 = v94;
                                    } else {
                                        v96 = *(uint64_u *)v90;
                                        for (;;) {
                                            *(uint64_u *)local_a8 = v96;
                                            for (;;) {
                                                if (v96 > -1) {
                                                    v97 = atomic_cas64((uint64_t)v90, (uint64_t)v96, (uint64_t)(v96 + 4294967296));
                                                    v98 = v96 == v97;
                                                    v96 = v98 ? v96 : v97;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v96) goto break_b103;
                                                    break;
                                                }
                                                v99 = sub_1400062d0(v90, 1, local_a8);
                                                v76 = *(uint64_u *)&local_a8[24];
                                                if ((uint8_t)v99 != 0) goto break_b103;
                                                v96 = *(uint64_u *)local_a8;
                                            }
                                        }
                                    }
                                break_b103:
                                    if (!v95) {
                                        v1 = v78;
                                        break;
                                    }
                                }
                            }
                        }
                        v100 = v18->f0x215_8;
                        v101 = v18->f0x214_8;
                        v102 = (uint64_t)v100 - 1;
                        v103 = ((uint32_t)v100 << 8) | v101;
                        v104 = atomic_cas16((uint64_t)&v18->f0x214_8, (uint16_t)v103, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v102 == 0) | v101) | ((uint32_t)(uint8_t)v102 << 8)));
                        v105 = (uint16_t)v103 == v104;
                        v106 = v105 ? (uint64_t)v103 : ((uint64_t)v103 & 0xffffffffffff0000) | v104;
                        if (v105) {
                            v73 = v102;
                        } else {
                            for (;;) {
                                v107 = (uint8_t)(v106 >> 8) - 1;
                                v108 = atomic_cas16((uint64_t)&v18->f0x214_8, (uint16_t)v106, (uint16_t)(((uint8_t)(v106 >> 8) == 1 ? 255 : (uint32_t)v106 & 0xff) | ((uint32_t)v107 << 8)));
                                v109 = (uint16_t)v106 == v108;
                                if ((uint16_t)v106 != v108) {
                                    v106 = v109 ? v106 : (v106 & 0xffffffffffff0000) | v108;
                                } else {
                                    v73 = ((uint64_t)((uint32_t)v106 >> 8) & 0xffffffffffffff00) | v107;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v73 == 0) {
                            v110 = v76 << 32;
                            v73 = *(uint16_u *)&g_14a9b3dac;
                            v111 = *(uint16_u *)&g_14a9b3dae;
                            v112 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v113 = (uint16_t)v73;
                                *(uint16_u *)(g_14a9b3d20 + (v76 << 1)) = v73;
                                v114 = (uint32_t)v112;
                                v115 = (v113 << 32) | ((uint64_t)v111 << 48) | v114;
                                v116 = atomic_cas64((uint64_t)&g_14a9b3da8, v115, (v113 << 48) | v110 | v114);
                                v117 = v115 == v116;
                                v112 = v117 ? v115 : v116;
                                v73 = v112 >> 32;
                                v111 = v112 >> 48;
                            } while (v115 != v116);
                        }
                    }
                    if ((uint8_t)v16 == 0) goto L_b133;
                }
            L_b69:
                v73 = *(uint64_t __seg_gs *)0x58;
                v118 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (*(uint8_t *)(*(uint64_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v73 = __clobbered_rcx;
                }
                if (v118 != 0) {
                    v119 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v120 = (struct s_140860bd0_41 *)sub_144ec2d10(*(uint32_u *)(v118 + 156));
                    if (v120 == NULL || v119 == 0) {
                        if (v120 == NULL) {
                            v73 = __clobbered_rcx;
                            goto L_b133;
                        }
                        v121 = 1;
                    } else {
                        v122 = v120->f0x150_16;
                        v123 = (uint64_t)v122 & 0xff;
                        if (v123 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v123 >> 6) << 3) + 5016) >> ((uint64_t)v122 & 0x3f)) & 1) {
                                v121 = 1;
                                goto L_b125;
                            }
                        }
                        v124 = ((uint32_t)v122 & 0xffffff00) + v123 + 256;
                        v125 = v122;
                        v126 = v122;
                        for (;;) {
                            v127 = atomic_cas16((uint64_t)&v120->f0x150_8, (uint16_t)v125, v124);
                            v128 = (uint16_t)v125 == v127;
                            v125 = v128 ? v125 : (v125 & 0xffffffffffff0000) | v127;
                            if (v128) break;
                            v124 = (uint32_t)v125 + 256;
                            v126 = v125;
                        }
                        if ((uint16_t)v126 > 255) {
                            if ((uint8_t)v126 != 255) {
                                v129 = v126;
                            } else {
                                do {
                                    v130 = v120->f0x150_16;
                                } while ((uint8_t)v130 == 255);
                                v129 = v130;
                            }
                        } else {
                            for (;;) {
                            continue_1408612d5:
                                v131 = *(uint64_u *)&g_14a9b3da8;
                                v129 = v131 >> 32;
                                if ((uint16_t)(v131 >> 32) == 64) continue;
                                v132 = v131 >> 48;
                                v133 = (uint32_t)(v131 + 1) | ((v132 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v132 << 1)) << 48));
                                v134 = atomic_cas64((uint64_t)&g_14a9b3da8, v131, v133);
                                v135 = v131 == v134;
                                if (!v135) {
                                    v136 = v135 ? v131 : v134;
                                    for (;;) {
                                        v129 = v136 >> 32;
                                        if ((uint16_t)(v136 >> 32) == 64) goto continue_1408612d5;
                                        v137 = v136 >> 48;
                                        v138 = (uint32_t)(v136 + 1) | ((v137 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v137 << 1)) << 48));
                                        v139 = atomic_cas64((uint64_t)&g_14a9b3da8, v136, v138);
                                        v140 = v136 == v139;
                                        if (v136 != v139) {
                                            v136 = v140 ? v136 : v139;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v129 <= 63) break;
                            }
                            v141 = v129;
                            v142 = v126 | 0x100;
                            v143 = atomic_cas16((uint64_t)&v120->f0x150_8, (uint16_t)v142, (uint16_t)(v141 | 0x100));
                            v144 = (uint16_t)v142 == v143;
                            v145 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
                            while (!v144) {
                                v146 = atomic_cas16((uint64_t)&v120->f0x150_8, (uint16_t)v145, (uint16_t)(((uint32_t)v145 & 0xffffff00) | v141));
                                v144 = (uint16_t)v145 == v146;
                                v145 = v144 ? v145 : (v145 & 0xffffffffffff0000) | v146;
                            }
                        }
                        v147 = (uint64_t)v129 * 24;
                        v16 = v147 + (uint64_t)g_14a9b3708;
                        v148 = (void *)g_14a9b3710 + v147;
                        v149 = *(uint32_u *)v16;
                        for (;;) {
                        continue_b108:
                            if ((v149 & 0x1ff0000) == 0) {
                                v150 = atomic_cas32(v16, v149, v149 + 1);
                                v151 = v149 == v150;
                                if (v149 == v150) break;
                                v149 = v151 ? (uint64_t)v149 : (uint64_t)v150;
                            } else {
                                v152 = v149;
                                v153 = atomic_cas32(v16, v149, v149 + 256);
                                v154 = v149 == v153;
                                if (v149 != v153) {
                                    v149 = v154 ? v152 : (uint64_t)v153;
                                    continue;
                                }
                                v155 = ((uint32_t)*(uint64_u *)v148 >> 7) & 0xffffff;
                                v156 = *(uint64_u *)v148;
                                v157 = v155;
                                while (v157 != 0) {
                                    if (v156 < 4294967296) {
                                        pause();
                                        v156 = *(uint64_u *)v148;
                                    } else {
                                        v158 = atomic_cas64((uint64_t)v148, (uint64_t)v156, (uint64_t)(v156 + -4294967296));
                                        v159 = v156 == v158;
                                        v160 = v159 ? v156 : v158;
                                        if (v156 == v160) {
                                            v149 = v152;
                                            goto continue_b108;
                                        }
                                        v156 = v160;
                                    }
                                    v157 = v157 - 1;
                                }
                                v161 = *(uint64_u *)v148;
                                do {
                                    *(uint64_u *)local_a8 = v161;
                                    for (; v161 <= 4294967295; v161 = *(uint64_u *)local_a8) {
                                        if ((uint8_t)sub_140006180(v148, 1, local_a8) != 0) {
                                            v149 = v152;
                                            goto continue_b108;
                                        }
                                    }
                                    v162 = atomic_cas64((uint64_t)v148, (uint64_t)v161, (uint64_t)(v161 + -4294967296));
                                    v163 = v161 == v162;
                                    v161 = v163 ? v161 : v162;
                                } while (*(uint64_u *)local_a8 != (uint64_t)v161);
                                v149 = v152;
                            }
                        }
                        v164 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v129 >> 6) << 3) + 5016;
                        *(uint64_u *)v164 = *(uint64_u *)v164 | ((uint64_t)1 << (v129 & 0x3f));
                        v121 = 0;
                    }
                L_b125:
                    v165 = sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0;
                    v166 = sub_1454943e0(v120);
                    v167 = sub_1454943e0(v120);
                    v16 = (v16 & 0xffffffffffffff00) | (!(as_f32((uint32_t)v_select32x4(insert128(v166, (uint32_t)-(int32_t)(as_f32((uint32_t)v166) < 0.0f), 0, 32), v167 ^ u128(0x8000000080000000, 0x8000000080000000), v167)) > 0.001f) | v165);
                    if (v121 != 0) {
                        v73 = __clobbered_rcx;
                    } else {
                        v168 = v120->f0x150_16;
                        v169 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v168 >> 6) << 3) + 5016;
                        *(uint64_u *)v169 = *(uint64_u *)v169 & rol64(0xfffffffffffffffe, v168 & 0x3f);
                        v170 = (uint8_t)v120->f0x150_16;
                        *(uint64_u *)&local_a8[24] = v170;
                        v171 = v170 * 24;
                        v172 = v171 + (uint64_t)g_14a9b3708;
                        v173 = atomic_add32(v172, 0xffffffff);
                        v174 = v173 - 1;
                        if ((uint8_t)v174 == 0) {
                            if ((v174 & 0xff0000) == 0) {
                                if ((v174 & 0xff00) != 0) {
                                    v175 = *(uint32_u *)v172;
                                    for (;;) {
                                        v176 = atomic_cas32(v172, v175, v175 & 0xffff00ff);
                                        v177 = v175 == v176;
                                        v178 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                                        if (v175 != v176) {
                                            v175 = v178;
                                        } else {
                                            break;
                                        }
                                    }
                                    v179 = (v178 >> 8) & 0xff;
                                    if (v179 != 0) {
                                        v180 = (void *)g_14a9b3710 + v171;
                                        v181 = *(uint64_u *)v180;
                                        v182 = (uint64_t)v179 << 32;
                                        *(uint64_u *)local_a8 = v181;
                                        for (;;) {
                                            if (v181 < 0) {
                                                if ((uint8_t)sub_1400062d0(v180, v179, local_a8) != 0) break;
                                                v181 = *(uint64_u *)local_a8;
                                            } else {
                                                v183 = atomic_cas64((uint64_t)v180, (uint64_t)v181, v181 + v182);
                                                v184 = v181 == v183;
                                                v181 = v184 ? v181 : v183;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v181) break;
                                                *(uint64_u *)local_a8 = v181;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v185 = (void *)g_14a9b3718 + v171;
                                v186 = v174;
                                for (;;) {
                                    if (((uint32_t)v186 & 0xff0000) == 0) break;
                                    v187 = atomic_cas32(v172, (uint32_t)v186, (uint32_t)(v186 - 0x10000));
                                    v188 = (uint32_t)v186 == v187;
                                    v189 = v188 ? (uint64_t)(uint32_t)v186 : (uint64_t)v187;
                                    v190 = (uint32_t)v186 != v187;
                                    if (v190) {
                                        v186 = v189;
                                    } else {
                                        v191 = *(uint64_u *)v185;
                                        for (;;) {
                                            *(uint64_u *)local_a8 = v191;
                                            for (;;) {
                                                if (v191 > -1) {
                                                    v192 = atomic_cas64((uint64_t)v185, (uint64_t)v191, (uint64_t)(v191 + 4294967296));
                                                    v193 = v191 == v192;
                                                    v191 = v193 ? v191 : v192;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v191) goto break_b168;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v185, 1, local_a8) != 0) goto break_b168;
                                                v191 = *(uint64_u *)local_a8;
                                            }
                                        }
                                    }
                                break_b168:
                                    if (!v190) break;
                                }
                            }
                        }
                        v194 = v120->f0x151_8;
                        v195 = v120->f0x150_8;
                        v196 = (uint64_t)v194 - 1;
                        v197 = ((uint32_t)v194 << 8) | v195;
                        v198 = atomic_cas16((uint64_t)&v120->f0x150_8, (uint16_t)v197, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v196 == 0) | v195) | ((uint32_t)(uint8_t)v196 << 8)));
                        v199 = (uint16_t)v197 == v198;
                        v200 = v199 ? (uint64_t)v197 : ((uint64_t)v197 & 0xffffffffffff0000) | v198;
                        if (v199) {
                            v73 = v196;
                        } else {
                            for (;;) {
                                v201 = (uint8_t)(v200 >> 8) - 1;
                                v202 = atomic_cas16((uint64_t)&v120->f0x150_8, (uint16_t)v200, (uint16_t)(((uint8_t)(v200 >> 8) == 1 ? 255 : (uint32_t)v200 & 0xff) | ((uint32_t)v201 << 8)));
                                v203 = (uint16_t)v200 == v202;
                                if ((uint16_t)v200 != v202) {
                                    v200 = v203 ? v200 : (v200 & 0xffffffffffff0000) | v202;
                                } else {
                                    v73 = ((uint64_t)((uint32_t)v200 >> 8) & 0xffffffffffffff00) | v201;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v73 == 0) {
                            v204 = *(uint64_u *)&local_a8[24];
                            v205 = v204 << 32;
                            v73 = *(uint16_u *)&g_14a9b3dac;
                            v206 = *(uint16_u *)&g_14a9b3dae;
                            v207 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v208 = (uint16_t)v73;
                                *(uint16_u *)(g_14a9b3d20 + (v204 << 1)) = v73;
                                v209 = (uint32_t)v207;
                                v210 = (v208 << 32) | ((uint64_t)v206 << 48) | v209;
                                v211 = atomic_cas64((uint64_t)&g_14a9b3da8, v210, (v208 << 48) | v205 | v209);
                                v212 = v210 == v211;
                                v207 = v212 ? v210 : v211;
                                v73 = v207 >> 32;
                                v206 = v207 >> 48;
                            } while (v210 != v211);
                        }
                    }
                }
            L_b133:
                if ((uint8_t)v16 != 0) {
                    v73 = *(uint64_t __seg_gs *)0x58;
                    v213 = a1->f0x8_64 & 0xfffffffffffffff0;
                    if (*(uint8_t *)(*(uint64_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v73 = __clobbered_rcx;
                    }
                    if (v213 != 0) {
                        v214 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                        v215 = (struct s_140860bd0_43 *)sub_144f1bf10(*(uint32_u *)(v213 + 156));
                        if (v215 == NULL || v214 == 0) {
                            if (v215 == NULL) {
                                v73 = __clobbered_rcx;
                                goto L_b204;
                            }
                            v216 = 1;
                        } else {
                            v217 = v215->f0x558_16;
                            v218 = (uint64_t)v217 & 0xff;
                            if (v218 != 255) {
                                v219 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                if ((*(uint64_u *)((void *)v219 + ((uint64_t)((uint32_t)v218 >> 6) << 3) + 5016) >> ((uint64_t)v217 & 0x3f)) & 1) {
                                    v216 = 1;
                                    goto L_b190;
                                }
                            }
                            v220 = ((uint32_t)v217 & 0xffffff00) + v218 + 256;
                            v221 = v217;
                            v222 = v217;
                            for (;;) {
                                v223 = atomic_cas16((uint64_t)&v215->f0x558_8, (uint16_t)v221, v220);
                                v224 = (uint16_t)v221 == v223;
                                v221 = v224 ? v221 : (v221 & 0xffffffffffff0000) | v223;
                                if (v224) break;
                                v220 = (uint32_t)v221 + 256;
                                v222 = v221;
                            }
                            if ((uint16_t)v222 > 255) {
                                if ((uint8_t)v222 != 255) {
                                    v225 = v222;
                                } else {
                                    do {
                                        v226 = v215->f0x558_16;
                                    } while ((uint8_t)v226 == 255);
                                    v225 = v226;
                                }
                            } else {
                                for (;;) {
                                continue_1408617c8:
                                    v227 = *(uint64_u *)&g_14a9b3da8;
                                    v225 = v227 >> 32;
                                    if ((uint16_t)(v227 >> 32) == 64) continue;
                                    v228 = v227 >> 48;
                                    v229 = (uint32_t)(v227 + 1) | ((v228 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v228 << 1)) << 48));
                                    v230 = atomic_cas64((uint64_t)&g_14a9b3da8, v227, v229);
                                    v231 = v227 == v230;
                                    if (!v231) {
                                        v232 = v231 ? v227 : v230;
                                        for (;;) {
                                            v225 = v232 >> 32;
                                            if ((uint16_t)(v232 >> 32) == 64) goto continue_1408617c8;
                                            v233 = v232 >> 48;
                                            v234 = (uint32_t)(v232 + 1) | ((v233 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v233 << 1)) << 48));
                                            v235 = atomic_cas64((uint64_t)&g_14a9b3da8, v232, v234);
                                            v236 = v232 == v235;
                                            if (v232 != v235) {
                                                v232 = v236 ? v232 : v235;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if (v225 <= 63) break;
                                }
                                v237 = v225;
                                v238 = v222 | 0x100;
                                v239 = atomic_cas16((uint64_t)&v215->f0x558_8, (uint16_t)v238, (uint16_t)(v237 | 0x100));
                                v240 = (uint16_t)v238 == v239;
                                v241 = v240 ? (uint64_t)v238 : ((uint64_t)v238 & 0xffffffffffff0000) | v239;
                                while (!v240) {
                                    v242 = atomic_cas16((uint64_t)&v215->f0x558_8, (uint16_t)v241, (uint16_t)(((uint32_t)v241 & 0xffffff00) | v237));
                                    v240 = (uint16_t)v241 == v242;
                                    v241 = v240 ? v241 : (v241 & 0xffffffffffff0000) | v242;
                                }
                            }
                            v243 = v225;
                            *(uint64_u *)&local_a8[24] = v243;
                            v244 = v243 * 24;
                            v245 = v244 + (uint64_t)g_14a9b3708;
                            v246 = (void *)g_14a9b3710 + v244;
                            v247 = *(uint32_u *)v245;
                            for (;;) {
                            continue_b173:
                                if ((v247 & 0x1ff0000) == 0) {
                                    v248 = atomic_cas32(v245, v247, v247 + 1);
                                    v249 = v247 == v248;
                                    if (v247 == v248) break;
                                    v247 = v249 ? (uint64_t)v247 : (uint64_t)v248;
                                } else {
                                    v250 = v247;
                                    v251 = atomic_cas32(v245, v247, v247 + 256);
                                    v252 = v247 == v251;
                                    if (v247 != v251) {
                                        v247 = v252 ? v250 : (uint64_t)v251;
                                        continue;
                                    }
                                    v253 = ((uint32_t)*(uint64_u *)v246 >> 7) & 0xffffff;
                                    v254 = *(uint64_u *)v246;
                                    v255 = v253;
                                    while (v255 != 0) {
                                        if (v254 < 4294967296) {
                                            pause();
                                            v254 = *(uint64_u *)v246;
                                        } else {
                                            v256 = atomic_cas64((uint64_t)v246, (uint64_t)v254, (uint64_t)(v254 + -4294967296));
                                            v257 = (uint64_t)v254 == v256;
                                            v258 = v257 ? (uint64_t)v254 : v256;
                                            if ((uint64_t)v254 == v258) {
                                                v247 = v250;
                                                goto continue_b173;
                                            }
                                            v254 = v258;
                                        }
                                        v255 = v255 - 1;
                                    }
                                    v259 = *(uint64_u *)v246;
                                    do {
                                        *(uint64_u *)local_a8 = v259;
                                        for (; v259 <= 4294967295; v259 = *(uint64_u *)local_a8) {
                                            if ((uint8_t)sub_140006180(v246, 1, local_a8) != 0) {
                                                v247 = v250;
                                                goto continue_b173;
                                            }
                                        }
                                        v260 = atomic_cas64((uint64_t)v246, (uint64_t)v259, (uint64_t)(v259 + -4294967296));
                                        v261 = v259 == v260;
                                        v259 = v261 ? v259 : v260;
                                    } while (*(uint64_u *)local_a8 != (uint64_t)v259);
                                    v247 = v250;
                                }
                            }
                            v262 = *(uint64_u *)&local_a8[24];
                            v263 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v262 >> 6) << 3) + 5016;
                            *(uint64_u *)v263 = *(uint64_u *)v263 | ((uint64_t)1 << ((uint8_t)v262 & 0x3f));
                            v216 = 0;
                        }
                    L_b190:
                        v264 = v215->f0x24_32;
                        if (v264 != 0) {
                            v265 = v215->f0x30_64;
                            v266 = v265 + 92;
                            v267 = 1;
                            do {
                                if (v265 != 0) {
                                    v16 = (*(uint8_t *)v266 & 8) != 0 ? 0 : (uint32_t)(uint8_t)v16;
                                }
                                if (v267 >= v264) break;
                                v266 = v266 + 192;
                                v267 = v267 + 1;
                            } while (((uint8_t)v16 & 1) != 0);
                        }
                        if (v216 != 0) {
                            v73 = v264;
                        } else {
                            v268 = v215->f0x558_16;
                            v269 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v268 >> 6) << 3) + 5016;
                            *(uint64_u *)v269 = *(uint64_u *)v269 & rol64(0xfffffffffffffffe, v268 & 0x3f);
                            v270 = (uint8_t)v215->f0x558_16;
                            *(uint64_u *)&local_a8[24] = v270;
                            v271 = v270 * 24;
                            v272 = v271 + (uint64_t)g_14a9b3708;
                            v273 = atomic_add32(v272, 0xffffffff);
                            v274 = v273 - 1;
                            if ((uint8_t)v274 == 0) {
                                if ((v274 & 0xff0000) == 0) {
                                    if ((v274 & 0xff00) != 0) {
                                        v275 = *(uint32_u *)v272;
                                        for (;;) {
                                            v276 = atomic_cas32(v272, v275, v275 & 0xffff00ff);
                                            v277 = v275 == v276;
                                            v278 = v277 ? (uint64_t)v275 : (uint64_t)v276;
                                            if (v275 != v276) {
                                                v275 = v278;
                                            } else {
                                                break;
                                            }
                                        }
                                        v279 = (v278 >> 8) & 0xff;
                                        if (v279 != 0) {
                                            v280 = (void *)g_14a9b3710 + v271;
                                            v281 = *(uint64_u *)v280;
                                            v282 = (uint64_t)v279 << 32;
                                            *(uint64_u *)local_a8 = v281;
                                            for (;;) {
                                                if (v281 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v280, v279, local_a8) != 0) break;
                                                    v281 = *(uint64_u *)local_a8;
                                                } else {
                                                    v283 = atomic_cas64((uint64_t)v280, (uint64_t)v281, v281 + v282);
                                                    v284 = v281 == v283;
                                                    v281 = v284 ? v281 : v283;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v281) break;
                                                    *(uint64_u *)local_a8 = v281;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v285 = (void *)g_14a9b3718 + v271;
                                    v286 = v274;
                                    for (;;) {
                                        if (((uint32_t)v286 & 0xff0000) == 0) break;
                                        v287 = atomic_cas32(v272, (uint32_t)v286, (uint32_t)(v286 - 0x10000));
                                        v288 = (uint32_t)v286 == v287;
                                        v289 = v288 ? (uint64_t)(uint32_t)v286 : (uint64_t)v287;
                                        v290 = (uint32_t)v286 != v287;
                                        if (v290) {
                                            v286 = v289;
                                        } else {
                                            v291 = *(uint64_u *)v285;
                                            for (;;) {
                                                *(uint64_u *)local_a8 = v291;
                                                for (;;) {
                                                    if (v291 > -1) {
                                                        v292 = atomic_cas64((uint64_t)v285, (uint64_t)v291, (uint64_t)(v291 + 4294967296));
                                                        v293 = v291 == v292;
                                                        v291 = v293 ? v291 : v292;
                                                        if (*(uint64_u *)local_a8 == (uint64_t)v291) goto break_b218;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v285, 1, local_a8) != 0) goto break_b218;
                                                    v291 = *(uint64_u *)local_a8;
                                                }
                                            }
                                        }
                                    break_b218:
                                        if (!v290) break;
                                    }
                                }
                            }
                            v294 = v215->f0x559_8;
                            v295 = v215->f0x558_8;
                            v296 = (uint64_t)v294 - 1;
                            v297 = ((uint32_t)v294 << 8) | v295;
                            v298 = atomic_cas16((uint64_t)&v215->f0x558_8, (uint16_t)v297, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v296 == 0) | v295) | ((uint32_t)(uint8_t)v296 << 8)));
                            v299 = (uint16_t)v297 == v298;
                            v300 = v299 ? (uint64_t)v297 : ((uint64_t)v297 & 0xffffffffffff0000) | v298;
                            if (v299) {
                                v73 = v296;
                            } else {
                                for (;;) {
                                    v301 = (uint8_t)(v300 >> 8) - 1;
                                    v302 = atomic_cas16((uint64_t)&v215->f0x558_8, (uint16_t)v300, (uint16_t)(((uint8_t)(v300 >> 8) == 1 ? 255 : (uint32_t)v300 & 0xff) | ((uint32_t)v301 << 8)));
                                    v303 = (uint16_t)v300 == v302;
                                    if ((uint16_t)v300 != v302) {
                                        v300 = v303 ? v300 : (v300 & 0xffffffffffff0000) | v302;
                                    } else {
                                        v73 = ((uint64_t)((uint32_t)v300 >> 8) & 0xffffffffffffff00) | v301;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v73 == 0) {
                                v304 = *(uint64_u *)&local_a8[24];
                                v305 = v304 << 32;
                                v73 = *(uint16_u *)&g_14a9b3dac;
                                v306 = *(uint16_u *)&g_14a9b3dae;
                                v307 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v308 = (uint16_t)v73;
                                    *(uint16_u *)(g_14a9b3d20 + (v304 << 1)) = v73;
                                    v309 = (uint32_t)v307;
                                    v310 = (v308 << 32) | ((uint64_t)v306 << 48) | v309;
                                    v311 = atomic_cas64((uint64_t)&g_14a9b3da8, v310, (v308 << 48) | v305 | v309);
                                    v312 = v310 == v311;
                                    v307 = v312 ? v310 : v311;
                                    v73 = v307 >> 32;
                                    v306 = v307 >> 48;
                                } while (v310 != v311);
                            }
                        }
                    }
                }
            L_b204:
                v11 = *(uint32_u *)&g_14abbef40;
                if (((uint8_t)v16 & 1) == 0) {
                    a1->f0xc8_64 = v11;
                    v12 = v11;
                    v13 = 0;
                } else {
                    v12 = a1->f0xc8_64;
                    v13 = 1;
                }
            } else {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            }
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0xc8_64 = v11;
            v12 = v11;
            v13 = 0;
        }
    } else {
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0xc8_64 = v11;
        v12 = v11;
        v13 = 0;
    }
L_b11:
    v313 = a1->f0xd5_8;
    v314 = (v11 - v12 > 999) & v13;
    a1->f0xd5_8 = (v313 & 0xfb) | (v314 << 2);
    if ((uint8_t)((v313 & 4) == 0) == v314) {
        sub_142094510(a1);
    }
    return;
}
