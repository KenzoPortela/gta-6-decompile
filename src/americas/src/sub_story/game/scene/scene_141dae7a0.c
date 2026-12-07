#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dae7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

void sub_141dae7a0(uint32_t a1, struct s_141dae7a0_1 *a2)
{
    struct s_141dae7a0_33 *v1;
    struct s_141dae7a0_34 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v23, v26, v27, v28, v32, v34,
        v43, v44, v45, v46, v48, v49, v57, v66, v67, v86, v95, v105, v113, v114, v117, v119, v121, v132,
        v154, v155, v157, v158, v159, v161, v162, v170, v179, v180, v200, v209, v219, v227, v228, v232,
        v234, v236, v243;
    void *v9, *v13, *v50, *v55, *v112, *v130, *v131, *v148, *v149, *v150, *v163, *v168, *v226;
    uint128_t v10, v14, v133, v134, v136, v137, v138, v141, v142, v143;
    struct s_141dae7a0_36 *v19;
    struct s_141dae7a0_37 *v21;
    uint64_t v22, v24, v35, v36, v37, v39, v40, v41, v42, v52, v56, v59, v70, v75, v78, v79, v80, v81,
        v82, v91, v94, v96, v97, v98, v100, v101, v102, v103, v107, v110, v111, v116, v128, v129, v135,
        v139, v140, v144, v147, v151, v152, v153, v165, v169, v172, v183, v189, v192, v193, v194, v195,
        v196, v205, v208, v210, v211, v212, v214, v215, v216, v217, v221, v224, v225, v230, v231;
    struct s_141dae7a0_38 *v25;
    uint8_t v29, v31, v64, v65, v71, v72, v84, v85, v89, v90, v146, v177, v178, v184, v185, v188, v198,
        v199, v203, v204;
    struct s_141dae7a0_41 *v30;
    uint16_t v33, v68, v73, v76, v77, v87, v92, v106, v108, v181, v186, v190, v191, v201, v206, v220,
        v222;
    struct s_141dae7a0_40 *v38, *v145;
    bool v47, v54, v58, v60, v63, v69, v74, v83, v88, v93, v99, v104, v109, v115, v118, v123, v127, v156,
        v160, v167, v171, v173, v176, v182, v187, v197, v202, v207, v213, v218, v223, v229, v233, v238,
        v242;
    int64_t v51, v53, v61, v62, v120, v122, v124, v125, v126, v164, v166, v174, v175, v235, v237, v239,
        v240, v241;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141dae7a0_33 *)sub_145406060(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141dae7a0_34 *)sub_144fe37f0(a1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_141dae871;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL || a2->f0x30_8 != 4) {
                    return;
                }
                v20 = v1->f0x24_32;
                if (v20 == 0) {
                    return;
                }
                v21 = (void *)v1 + 48;
                v22 = v20;
                for (;;) {
                    v23 = v21->f0x0_32;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) goto continue_141dae931;
                    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                    if (v25 == NULL) goto continue_141dae931;
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_141dae931;
                    v27 = v25->f0x30_32;
                    v28 = v26 & v27;
                    if (v28 != v27) goto continue_141dae931;
                    if ((uint32_t)v24 * v25->f0x8_32 + v25->f0x0_64 != (uint64_t)a2) goto continue_141dae931;
                    v21->f0x30_8 = 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v30 = (struct s_141dae7a0_41 *)sub_144dd11e0(a2->f0x9c_32);
                    v31 = (v30 != NULL) & v29;
                    v32 = ((uint64_t)v28 & 0xffffffffffffff00) | v31;
                    if (v31 != 1) {
                        *(uint32_u *)&local_c8[20] = 0;
                    } else {
                        v33 = v30->f0x214_16;
                        v34 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                        v35 = (uint64_t)v33 & 0xff;
                        if (v35 != 255) {
                            v36 = (uint64_t)((uint32_t)v35 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v36 + 5008) >> ((uint64_t)v33 & 0x3f)) & 1) {
                                *(uint32_u *)&local_c8[20] = 0;
                                v32 = 0;
                                goto L_b63;
                            }
                            v37 = (uint64_t)1 << ((uint8_t)v33 & 0x3f);
                            v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v39 = *(uint64_u *)((void *)v38 + v36 + 5016);
                            if ((v39 & v37) != 0) {
                                *(uint32_u *)&local_c8[24] = v32;
                                *(uint64_u *)((void *)v38 + 5016 + v36) = ~v37 & v39;
                                v40 = (uint8_t)v30->f0x214_16;
                                v41 = v40 * 24;
                                v42 = v41 + (uint64_t)g_14a9b3708;
                                v43 = atomic_add32(v42, 0xffffffff);
                                v44 = v43 - 1;
                                if ((uint8_t)v44 == 0) {
                                    if ((v44 & 0xff0000) == 0) {
                                        if ((v44 & 0xff00) != 0) {
                                            v45 = *(uint32_u *)v42;
                                            for (;;) {
                                                v46 = atomic_cas32(v42, v45, v45 & 0xffff00ff);
                                                v47 = v45 == v46;
                                                v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                                                if (v45 != v46) {
                                                    v45 = v48;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v49 = (v48 >> 8) & 0xff;
                                            if (v49 != 0) {
                                                v50 = (void *)g_14a9b3710 + v41;
                                                v51 = *(uint64_u *)v50;
                                                v52 = (uint64_t)v49 << 32;
                                                *(uint64_u *)local_c8 = v51;
                                                for (;;) {
                                                    if (v51 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v50, v49, local_c8) != 0) break;
                                                        v51 = *(uint64_u *)local_c8;
                                                    } else {
                                                        v53 = atomic_cas64((uint64_t)v50, (uint64_t)v51, v51 + v52);
                                                        v54 = v51 == v53;
                                                        v51 = v54 ? v51 : v53;
                                                        if (*(uint64_u *)local_c8 == (uint64_t)v51) break;
                                                        *(uint64_u *)local_c8 = v51;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v55 = (void *)g_14a9b3718 + v41;
                                        v56 = v44;
                                        for (;;) {
                                            if (((uint32_t)v56 & 0xff0000) == 0) break;
                                            v57 = atomic_cas32(v42, (uint32_t)v56, (uint32_t)(v56 - 0x10000));
                                            v58 = (uint32_t)v56 == v57;
                                            v59 = v58 ? (uint64_t)(uint32_t)v56 : (uint64_t)v57;
                                            v60 = (uint32_t)v56 != v57;
                                            if (v60) {
                                                v56 = v59;
                                            } else {
                                                v61 = *(uint64_u *)v55;
                                                for (;;) {
                                                    *(uint64_u *)local_c8 = v61;
                                                    for (;;) {
                                                        if (v61 > -1) {
                                                            v62 = atomic_cas64((uint64_t)v55, (uint64_t)v61, (uint64_t)(v61 + 4294967296));
                                                            v63 = v61 == v62;
                                                            v61 = v63 ? v61 : v62;
                                                            if (*(uint64_u *)local_c8 == (uint64_t)v61) goto break_b154;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v55, 1, local_c8) != 0) goto break_b154;
                                                        v61 = *(uint64_u *)local_c8;
                                                    }
                                                }
                                            }
                                        break_b154:
                                            if (!v60) break;
                                        }
                                    }
                                }
                                v64 = v30->f0x215_8;
                                v65 = v30->f0x214_8;
                                v66 = (uint64_t)v64 - 1;
                                v67 = ((uint32_t)v64 << 8) | v65;
                                v68 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v67, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v66 == 0) | v65) | ((uint32_t)(uint8_t)v66 << 8)));
                                v69 = (uint16_t)v67 == v68;
                                v70 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
                                if (v69) {
                                    v71 = v66;
                                } else {
                                    for (;;) {
                                        v72 = (uint8_t)(v70 >> 8) - 1;
                                        v73 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v70, (uint16_t)(((uint8_t)(v70 >> 8) == 1 ? 255 : (uint32_t)v70 & 0xff) | ((uint32_t)v72 << 8)));
                                        v74 = (uint16_t)v70 == v73;
                                        if ((uint16_t)v70 != v73) {
                                            v70 = v74 ? v70 : (v70 & 0xffffffffffff0000) | v73;
                                        } else {
                                            v71 = v72;
                                            break;
                                        }
                                    }
                                }
                                if (v71 == 0) {
                                    v75 = v40 << 32;
                                    v76 = *(uint16_u *)&g_14a9b3dac;
                                    v77 = *(uint16_u *)&g_14a9b3dae;
                                    v78 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v79 = v76;
                                        *(uint16_u *)(g_14a9b3d20 + (v40 << 1)) = v76;
                                        v80 = (uint32_t)v78;
                                        v81 = (v79 << 32) | ((uint64_t)v77 << 48) | v80;
                                        v82 = atomic_cas64((uint64_t)&g_14a9b3da8, v81, (v79 << 48) | v75 | v80);
                                        v83 = v81 == v82;
                                        v78 = v83 ? v81 : v82;
                                        v76 = v78 >> 32;
                                        v77 = v78 >> 48;
                                    } while (v81 != v82);
                                }
                                v34 = 0;
                                v32 = *(uint32_u *)&local_c8[24];
                            }
                        }
                        v84 = v30->f0x215_8;
                        v85 = v30->f0x214_8;
                        v86 = ((uint32_t)v84 << 8) | v85;
                        v87 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v86, (uint16_t)(((uint32_t)(uint8_t)(v84 + 1) << 8) | v85));
                        v88 = (uint16_t)v86 == v87;
                        if (v88) {
                            v89 = v84;
                            v90 = v85;
                        } else {
                            v91 = v88 ? (uint64_t)v86 : ((uint64_t)v86 & 0xffffffffffff0000) | v87;
                            for (;;) {
                                v92 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v91, (uint16_t)((uint32_t)v91 + 256));
                                v93 = (uint16_t)v91 == v92;
                                if ((uint16_t)v91 != v92) {
                                    v91 = v93 ? v91 : (v91 & 0xffffffffffff0000) | v92;
                                } else {
                                    break;
                                }
                            }
                            v89 = (uint32_t)v91 >> 8;
                            v90 = v91;
                        }
                        *(uint32_u *)&local_c8[20] = v34;
                        *(uint32_u *)&local_c8[24] = v32;
                        if (v89 == 0) {
                            for (;;) {
                            continue_141daea88:
                                v94 = *(uint64_u *)&g_14a9b3da8;
                                v95 = v94 >> 32;
                                if ((uint16_t)(v94 >> 32) == 64) continue;
                                v96 = v94 >> 48;
                                v97 = (uint32_t)(v94 + 1) | ((v96 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v96 << 1)) << 48));
                                v98 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, v97);
                                v99 = v94 == v98;
                                if (!v99) {
                                    v100 = v99 ? v94 : v98;
                                    for (;;) {
                                        v95 = v100 >> 32;
                                        if ((uint16_t)(v100 >> 32) == 64) goto continue_141daea88;
                                        v101 = v100 >> 48;
                                        v102 = (uint32_t)(v100 + 1) | ((v101 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v101 << 1)) << 48));
                                        v103 = atomic_cas64((uint64_t)&g_14a9b3da8, v100, v102);
                                        v104 = v100 == v103;
                                        if (v100 != v103) {
                                            v100 = v104 ? v100 : v103;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v95 <= 63) break;
                            }
                            v105 = (uint8_t)v95;
                            v106 = v105 | 0x100;
                            v107 = (uint32_t)v90 | 0x100;
                            for (;;) {
                                v108 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v107, v106);
                                v109 = (uint16_t)v107 == v108;
                                v107 = v109 ? v107 : (v107 & 0xffffffffffff0000) | v108;
                                if (v109) break;
                                v106 = ((uint32_t)v107 & 0xffffff00) | v105;
                            }
                            v90 = v95;
                        } else {
                            for (; v90 == 255; v90 = v30->f0x214_16) {
                            }
                        }
                        v110 = (uint64_t)v90 * 24;
                        v111 = v110 + (uint64_t)g_14a9b3708;
                        v112 = (void *)g_14a9b3718 + v110;
                        v113 = *(uint32_u *)v111;
                        for (;;) {
                            if ((v113 & 0x10000ff) == 0) {
                                v114 = atomic_cas32(v111, v113, v113 | 0x1000000);
                                v115 = v113 == v114;
                                if (v113 == v114) break;
                                v113 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                            } else {
                                v116 = v113;
                                v117 = atomic_cas32(v111, v113, v113 + 0x10000);
                                v118 = v113 == v117;
                                if (v113 != v117) {
                                    v113 = v118 ? v116 : (uint64_t)v117;
                                    continue;
                                }
                                v119 = ((uint32_t)*(uint64_u *)v112 >> 7) & 0xffffff;
                                if (v119 != 0) {
                                    v120 = *(uint64_u *)v112;
                                    v121 = v119;
                                    for (;;) {
                                        if (v120 < 4294967296) {
                                            pause();
                                            v120 = *(uint64_u *)v112;
                                        } else {
                                            v122 = atomic_cas64((uint64_t)v112, (uint64_t)v120, (uint64_t)(v120 + -4294967296));
                                            v123 = v120 == v122;
                                            v124 = v123 ? v120 : v122;
                                            if (v120 == v124) goto L_b61;
                                            v120 = v124;
                                        }
                                        if (v121 == 1) break;
                                        v121 = v121 - 1;
                                    }
                                }
                                v125 = *(uint64_u *)v112;
                                do {
                                    *(uint64_u *)local_c8 = v125;
                                    for (; v125 <= 4294967295; v125 = *(uint64_u *)local_c8) {
                                        if ((uint8_t)sub_140006180(v112, 1, local_c8) != 0) goto L_b61;
                                    }
                                    v126 = atomic_cas64((uint64_t)v112, (uint64_t)v125, (uint64_t)(v125 + -4294967296));
                                    v127 = v125 == v126;
                                    v125 = v127 ? v125 : v126;
                                } while (*(uint64_u *)local_c8 != (uint64_t)v125);
                            L_b61:
                                v113 = v116;
                            }
                        }
                        v32 = *(uint32_u *)&local_c8[24];
                        v128 = (uint64_t)1 << (v90 & 0x3f);
                        v129 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v90 >> 6 << 3);
                        v130 = (void *)(v129 + 5016);
                        *(uint64_u *)v130 = *(uint64_u *)v130 | v128;
                        v131 = (void *)(v129 + 5008);
                        *(uint64_u *)v131 = *(uint64_u *)v131 | v128;
                    }
                    if (v30 == NULL) {
                        return;
                    }
                L_b63:
                    v30->f0x304_32 = (v30->f0x304_32 & 0xfcffffff) | 0x2000000;
                    sub_144e40a00(v30, local_c8);
                    v132 = v19->f0x40_32;
                    v133 = *(uint128_t *)local_c8;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v30->f0x8_64,   &v134);
                    v135 = *(uint64_u *)&g_146df5b88;
                    v136 = v19->f0x44_64;
                    v137 = (uint128_t)as_u32(as_f32(v132 ^ 0x80000000) * as_f32((uint32_t)v134));
                    v138 = v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v133);
                    v139 = (uint64_t)(uint32_t)v135 * 0x5cdcfaa7 + (v135 >> 32);
                    v140 = (uint64_t)(uint32_t)v139 * 0x5cdcfaa7 + (v139 >> 32);
                    *(uint64_u *)&g_146df5b88 = v140;
                    sub_140577660(v30->f0x8_64);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, 0)) & 7) != 0) {
                        local_88 = v138;
                        v141 = *(uint128_t *)&local_c8[32];
                        v142 = v_fmuladd32x4(v_fmul32x4(v136, u128(0xb8800100b8800100, 0xb8800100b8800100)), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v139, (uint16_t)v140, 16, 16) & 0x7fff7fff7fff7fff)), v136) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v143 = v_shuffle32x4(v142, v142, 0, 1, -1, 4);
                        sub_1459dbb80(v30->f0x8_64, &local_88);
                        v144 = v30->f0x8_64;
                        local_98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v143, v143, 1, 2, 4, 7)), v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_shuffle32x4(v143, v143, 2, 0, 5, 7)));
                        sub_143be3810(v144, &local_98);
                    }
                    if ((uint8_t)v32 == 0) {
                        return;
                    }
                    v145 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v146 = v30->f0x214_16;
                    v147 = rol64(0xfffffffffffffffe, v146 & 0x3f);
                    v148 = (void *)v145 + ((uint32_t)v146 >> 6 << 3);
                    v149 = v148 + 5016;
                    *(uint64_u *)v149 = *(uint64_u *)v149 & v147;
                    v150 = v148 + 5008;
                    *(uint64_u *)v150 = *(uint64_u *)v150 & v147;
                    *(ptr_u *)&local_c8[24] = (void *)v145 + 5016;
                    v151 = (uint8_t)v30->f0x214_16;
                    v152 = v151 * 24;
                    v153 = v152 + (uint64_t)g_14a9b3708;
                    v154 = *(uint32_u *)v153;
                    for (;;) {
                        v155 = atomic_cas32(v153, v154, v154 & 0xfeffffff);
                        v156 = v154 == v155;
                        v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                        if (v154 != v155) {
                            v154 = v157;
                        } else {
                            break;
                        }
                    }
                    if ((v157 & 0xff0000) == 0) {
                        if ((v157 & 0xff00) != 0) {
                            v158 = *(uint32_u *)v153;
                            for (;;) {
                                v159 = atomic_cas32(v153, v158, v158 & 0xffff00ff);
                                v160 = v158 == v159;
                                v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                                if (v158 != v159) {
                                    v158 = v161;
                                } else {
                                    break;
                                }
                            }
                            v162 = (v161 >> 8) & 0xff;
                            if (v162 != 0) {
                                v163 = (void *)g_14a9b3710 + v152;
                                v164 = *(uint64_u *)v163;
                                v165 = (uint64_t)v162 << 32;
                                *(uint64_u *)local_c8 = v164;
                                for (;;) {
                                    if (v164 < 0) {
                                        if ((uint8_t)sub_1400062d0(v163, v162, local_c8) != 0) break;
                                        v164 = *(uint64_u *)local_c8;
                                    } else {
                                        v166 = atomic_cas64((uint64_t)v163, (uint64_t)v164, v164 + v165);
                                        v167 = v164 == v166;
                                        v164 = v167 ? v164 : v166;
                                        if (*(uint64_u *)local_c8 == (uint64_t)v164) break;
                                        *(uint64_u *)local_c8 = v164;
                                    }
                                }
                            }
                        }
                    } else {
                        v168 = (void *)g_14a9b3718 + v152;
                        v169 = v157 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v169 & 0xff0000) == 0) break;
                            v170 = atomic_cas32(v153, (uint32_t)v169, (uint32_t)(v169 - 0x10000));
                            v171 = (uint32_t)v169 == v170;
                            v172 = v171 ? (uint64_t)(uint32_t)v169 : (uint64_t)v170;
                            v173 = (uint32_t)v169 != v170;
                            if (v173) {
                                v169 = v172;
                            } else {
                                v174 = *(uint64_u *)v168;
                                for (;;) {
                                    *(uint64_u *)local_c8 = v174;
                                    for (;;) {
                                        if (v174 > -1) {
                                            v175 = atomic_cas64((uint64_t)v168, (uint64_t)v174, (uint64_t)(v174 + 4294967296));
                                            v176 = v174 == v175;
                                            v174 = v176 ? v174 : v175;
                                            if (*(uint64_u *)local_c8 == (uint64_t)v174) goto break_b79;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v168, 1, local_c8) != 0) goto break_b79;
                                        v174 = *(uint64_u *)local_c8;
                                    }
                                }
                            }
                        break_b79:
                            if (!v173) break;
                        }
                    }
                    v177 = v30->f0x215_8;
                    v178 = v30->f0x214_8;
                    v179 = (uint64_t)v177 - 1;
                    v180 = ((uint32_t)v177 << 8) | v178;
                    v181 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v180, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v179 == 0) | v178) | ((uint32_t)(uint8_t)v179 << 8)));
                    v182 = (uint16_t)v180 == v181;
                    v183 = v182 ? (uint64_t)v180 : ((uint64_t)v180 & 0xffffffffffff0000) | v181;
                    if (v182) {
                        v184 = v179;
                    } else {
                        for (;;) {
                            v185 = (uint8_t)(v183 >> 8) - 1;
                            v186 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v183, (uint16_t)(((uint8_t)(v183 >> 8) == 1 ? 255 : (uint32_t)v183 & 0xff) | ((uint32_t)v185 << 8)));
                            v187 = (uint16_t)v183 == v186;
                            if ((uint16_t)v183 != v186) {
                                v183 = v187 ? v183 : (v183 & 0xffffffffffff0000) | v186;
                            } else {
                                v184 = v185;
                                break;
                            }
                        }
                    }
                    v188 = *(uint32_u *)&local_c8[20];
                    if (v184 == 0) {
                        v189 = v151 << 32;
                        v190 = *(uint16_u *)&g_14a9b3dac;
                        v191 = *(uint16_u *)&g_14a9b3dae;
                        v192 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v193 = v190;
                            *(uint16_u *)(g_14a9b3d20 + (v151 << 1)) = v190;
                            v194 = (uint32_t)v192;
                            v195 = (v193 << 32) | ((uint64_t)v191 << 48) | v194;
                            v196 = atomic_cas64((uint64_t)&g_14a9b3da8, v195, (v193 << 48) | v189 | v194);
                            v197 = v195 == v196;
                            v192 = v197 ? v195 : v196;
                            v190 = v192 >> 32;
                            v191 = v192 >> 48;
                        } while (v195 != v196);
                    }
                    if (v188 != 0) {
                        return;
                    }
                    v198 = v30->f0x215_8;
                    v199 = v30->f0x214_8;
                    v200 = ((uint32_t)v198 << 8) | v199;
                    v201 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v200, (uint16_t)(((uint32_t)(uint8_t)(v198 + 1) << 8) | v199));
                    v202 = (uint16_t)v200 == v201;
                    if (v202) {
                        v203 = v198;
                        v204 = v199;
                    } else {
                        v205 = v202 ? (uint64_t)v200 : ((uint64_t)v200 & 0xffffffffffff0000) | v201;
                        for (;;) {
                            v206 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v205, (uint16_t)((uint32_t)v205 + 256));
                            v207 = (uint16_t)v205 == v206;
                            if ((uint16_t)v205 != v206) {
                                v205 = v207 ? v205 : (v205 & 0xffffffffffff0000) | v206;
                            } else {
                                break;
                            }
                        }
                        v203 = (uint32_t)v205 >> 8;
                        v204 = v205;
                    }
                    if (v203 != 0) {
                        for (; v204 == 255; v204 = v30->f0x214_16) {
                        }
                    } else {
                        for (;;) {
                        continue_141daefb4:
                            v208 = *(uint64_u *)&g_14a9b3da8;
                            v209 = v208 >> 32;
                            if ((uint16_t)(v208 >> 32) == 64) continue;
                            v210 = v208 >> 48;
                            v211 = (uint32_t)(v208 + 1) | ((v210 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v210 << 1)) << 48));
                            v212 = atomic_cas64((uint64_t)&g_14a9b3da8, v208, v211);
                            v213 = v208 == v212;
                            if (!v213) {
                                v214 = v213 ? v208 : v212;
                                for (;;) {
                                    v209 = v214 >> 32;
                                    if ((uint16_t)(v214 >> 32) == 64) goto continue_141daefb4;
                                    v215 = v214 >> 48;
                                    v216 = (uint32_t)(v214 + 1) | ((v215 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v215 << 1)) << 48));
                                    v217 = atomic_cas64((uint64_t)&g_14a9b3da8, v214, v216);
                                    v218 = v214 == v217;
                                    if (v214 != v217) {
                                        v214 = v218 ? v214 : v217;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v209 <= 63) break;
                        }
                        v219 = (uint8_t)v209;
                        v220 = v219 | 0x100;
                        v221 = (uint32_t)v204 | 0x100;
                        for (;;) {
                            v222 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v221, v220);
                            v223 = (uint16_t)v221 == v222;
                            v221 = v223 ? v221 : (v221 & 0xffffffffffff0000) | v222;
                            if (v223) break;
                            v220 = ((uint32_t)v221 & 0xffffff00) | v219;
                        }
                        v204 = v209;
                    }
                    v224 = (uint64_t)v204 * 24;
                    v225 = v224 + (uint64_t)g_14a9b3708;
                    v226 = (void *)g_14a9b3710 + v224;
                    v227 = *(uint32_u *)v225;
                    for (;;) {
                        if ((v227 & 0x1ff0000) == 0) {
                            v228 = atomic_cas32(v225, v227, v227 + 1);
                            v229 = v227 == v228;
                            if (v227 == v228) {
                                v230 = *(uint64_u *)&local_c8[24] + ((uint64_t)((uint32_t)v204 >> 6) << 3);
                                *(uint64_u *)v230 = *(uint64_u *)v230 | ((uint64_t)1 << (v204 & 0x3f));
                                return;
                            }
                            v227 = v229 ? (uint64_t)v227 : (uint64_t)v228;
                        } else {
                            v231 = v227;
                            v232 = atomic_cas32(v225, v227, v227 + 256);
                            v233 = v227 == v232;
                            if (v227 != v232) {
                                v227 = v233 ? v231 : (uint64_t)v232;
                                continue;
                            }
                            v234 = ((uint32_t)*(uint64_u *)v226 >> 7) & 0xffffff;
                            v235 = *(uint64_u *)v226;
                            v236 = v234;
                            while (v236 != 0) {
                                if (v235 < 4294967296) {
                                    pause();
                                    v235 = *(uint64_u *)v226;
                                } else {
                                    v237 = atomic_cas64((uint64_t)v226, (uint64_t)v235, (uint64_t)(v235 + -4294967296));
                                    v238 = v235 == v237;
                                    v239 = v238 ? v235 : v237;
                                    if (v235 == v239) goto L_b140;
                                    v235 = v239;
                                }
                                v236 = v236 - 1;
                            }
                            v240 = *(uint64_u *)v226;
                            do {
                                *(uint64_u *)local_c8 = v240;
                                for (; v240 <= 4294967295; v240 = *(uint64_u *)local_c8) {
                                    if ((uint8_t)sub_140006180(v226, 1, local_c8) != 0) goto L_b140;
                                }
                                v241 = atomic_cas64((uint64_t)v226, (uint64_t)v240, (uint64_t)(v240 + -4294967296));
                                v242 = v240 == v241;
                                v240 = v242 ? v240 : v241;
                            } while (*(uint64_u *)local_c8 != (uint64_t)v240);
                        L_b140:
                            v227 = v231;
                        }
                    }
                continue_141dae931:
                    if (v22 == 1) {
                        return;
                    }
                    v21 = (void *)v21 + 64;
                    v22 = v22 - 1;
                }
            continue_141dae871:
                v243 = (v16 - 1) & v16;
                v16 = v243;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
