#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/audio/audio_1424de8b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1424e4580(struct s_1424e4580_0 *a1)
{
    struct s_1424e4580_34 *v1, *v48;
    uint8_t v2, v12, v51, v77, v78, v84, v85, v98, v113, v115, v116, v125, v173, v174, v202, v203, v208,
        v210;
    struct s_1424e4580_35 *v3;
    bool v4, v11, v18, v23, v27, v35, v38, v43, v47, v60, v67, v71, v73, v76, v82, v87, v96, v120, v124,
        v131, v136, v140, v147, v150, v155, v159, v183, v191, v195, v197, v200, v207, v212, v221;
    uint16_t v5, v7, v10, v13, v26, v29, v81, v86, v90, v91, v117, v119, v123, v126, v139, v142, v206,
        v211, v214, v215;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v49, v50, v52, v53, v54,
        v55, v65, v69, v72, v83, v88, v89, v92, v93, v94, v95, v97, v99, v102, v118, v122, v127, v128,
        v129, v130, v132, v133, v134, v135, v141, v143, v148, v160, v162, v169, v175, v176, v177, v178,
        v188, v189, v193, v196, v201, v209, v213, v216, v217, v218, v219, v220;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v56, v57, v58, v59, v61, v62, v70, v79, v80, v106,
        v121, v137, v138, v145, v146, v149, v151, v153, v161, v164, v165, v166, v167, v168, v171, v172,
        v179, v180, v181, v182, v184, v185, v194, v204, v205;
    void *v32, *v63, *v68, *v101, *v103, *v144, *v186, *v192;
    int64_t v40, v42, v44, v45, v46, v64, v66, v74, v75, v152, v154, v156, v157, v158, v187, v190, v198,
        v199;
    struct s_1424e4580_36 *v100;
    uint128_t v104, v105, v107, v108, v109, v110;
    struct s_1424e4580_37 *v111;
    struct s_1424e4580_38 *v112;
    struct s_1424e4580_40 *v114;
    struct s_1424e4580_42 *v163;
    struct s_1424e4580_41 *v170;
    struct s_1424e4580_43 *v222;
    uint8_t local_ce8[64];
    uint128_t local_ca8;
    uint128_t local_c98;
    uint8_t local_c88[16];
    uint128_t local_c78;
    uint128_t local_c68;
    uint64_t local_c58;
    uint8_t local_5c8[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x138b_8;
    v3 = (struct s_1424e4580_35 *)sub_14515d910(a1->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4 && v2 != 0) {
        v5 = v3->f0x14c_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_b10;
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_ce8[40] = a1;
        *(ptr_u *)&local_ce8[24] = v1;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v3->f0x14c_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_1424e46b8:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_1424e46b8;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b41;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    local_c58 = v45;
                    for (; v45 <= 4294967295; v45 = local_c58) {
                        if ((uint8_t)sub_140006180(v32, 1, &local_c58) != 0) goto L_b41;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (local_c58 != (uint64_t)v45);
            L_b41:
                v33 = v36;
            }
        }
        v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v12 & 0x3f));
        v50 = sub_1454ba180(v3);
        v51 = v3->f0x14c_16;
        v52 = (uint64_t)v48 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
        *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
        v53 = (uint8_t)v3->f0x14c_16;
        v54 = v53 * 24;
        v55 = v54 + (uint64_t)g_14a9b3708;
        v56 = atomic_add32(v55, 0xffffffff);
        v57 = v56 - 1;
        if ((uint8_t)v57 == 0) {
            if ((v57 & 0xff0000) == 0) {
                if ((v57 & 0xff00) != 0) {
                    v58 = *(uint32_u *)v55;
                    for (;;) {
                        v59 = atomic_cas32(v55, v58, v58 & 0xffff00ff);
                        v60 = v58 == v59;
                        v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                        if (v58 != v59) {
                            v58 = v61;
                        } else {
                            break;
                        }
                    }
                    v62 = (v61 >> 8) & 0xff;
                    if (v62 != 0) {
                        v63 = (void *)g_14a9b3710 + v54;
                        v64 = *(uint64_u *)v63;
                        v65 = (uint64_t)v62 << 32;
                        local_c58 = v64;
                        for (;;) {
                            if (v64 < 0) {
                                if ((uint8_t)sub_1400062d0(v63, v62, &local_c58) != 0) break;
                                v64 = local_c58;
                            } else {
                                v66 = atomic_cas64((uint64_t)v63, (uint64_t)v64, v64 + v65);
                                v67 = v64 == v66;
                                v64 = v67 ? v64 : v66;
                                if (local_c58 == (uint64_t)v64) break;
                                local_c58 = v64;
                            }
                        }
                    }
                }
            } else {
                v68 = (void *)g_14a9b3718 + v54;
                v69 = v57;
                for (;;) {
                    if (((uint32_t)v69 & 0xff0000) == 0) break;
                    v70 = atomic_cas32(v55, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                    v71 = (uint32_t)v69 == v70;
                    v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                    v73 = (uint32_t)v69 != v70;
                    if (v73) {
                        v69 = v72;
                    } else {
                        v74 = *(uint64_u *)v68;
                        for (;;) {
                            local_c58 = v74;
                            for (;;) {
                                if (v74 > -1) {
                                    v75 = atomic_cas64((uint64_t)v68, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                    v76 = v74 == v75;
                                    v74 = v76 ? v74 : v75;
                                    if (local_c58 == (uint64_t)v74) goto break_b153;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v68, 1, &local_c58) != 0) goto break_b153;
                                v74 = local_c58;
                            }
                        }
                    }
                break_b153:
                    if (!v73) break;
                }
            }
        }
        v77 = v3->f0x14d_8;
        v78 = v3->f0x14c_8;
        v79 = (uint64_t)v77 - 1;
        v80 = ((uint32_t)v77 << 8) | v78;
        v81 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
        v82 = (uint16_t)v80 == v81;
        v83 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
        if (v82) {
            v84 = v79;
        } else {
            for (;;) {
                v85 = (uint8_t)(v83 >> 8) - 1;
                v86 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v83, (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v85 << 8)));
                v87 = (uint16_t)v83 == v86;
                v88 = v87 ? v83 : (v83 & 0xffffffffffff0000) | v86;
                if ((uint16_t)v83 != v86) {
                    v83 = v88;
                } else {
                    v84 = v85;
                    v83 = v88;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_ce8[40];
        v1 = *(ptr_u *)&local_ce8[24];
        if (v84 == 0) {
            v89 = v53 << 32;
            v90 = *(uint16_u *)&g_14a9b3dac;
            v91 = *(uint16_u *)&g_14a9b3dae;
            v83 = *(uint32_u *)&g_14a9b3da8;
            do {
                v92 = v90;
                *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v90;
                v93 = (uint32_t)v83;
                v94 = (v92 << 32) | ((uint64_t)v91 << 48) | v93;
                v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, (v92 << 48) | v89 | v93);
                v96 = v94 == v95;
                v83 = v96 ? v94 : v95;
                v90 = v83 >> 32;
                v91 = v83 >> 48;
            } while (v94 != v95);
        }
        if ((uint8_t)v50 == 0) goto L_b49;
        return 1;
    }
    if (!v4) {
    L_b10:
        v97 = sub_1454ba180(v3);
        v98 = 1;
        if ((uint8_t)v97 != 0) {
            return v98;
        }
    }
L_b49:
    sub_144ee9d60(local_5c8, a1);
    v99 = *(uint64_u *)local_5c8;
    if (v99 != 0) {
        if ((uint8_t)sub_144ee9de0(v99, *(uint32_u *)&local_5c8[20]) != 0) {
            sub_1451f54f0(&local_c58, local_5c8, 0);
            *(ptr_u *)local_c88 = &local_c58;
            *(uint64_u *)&local_c88[8] = 0;
            sub_14033c5e0(local_c88);
            v100 = *(ptr_u *)local_c88;
            if (v100 != NULL) {
                v101 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_ce8[56] = (void *)v1 + 5003;
                v102 = *(uint64_u *)v101;
                *(ptr_u *)&local_ce8[40] = a1;
                *(uint64_u *)&local_ce8[24] = v102 + 5016;
                do {
                    v103 = (void *)v100 + 1360;
                    local_ca8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_ca8, local_ce8);
                    sub_140f6b510(v103, &local_c98);
                    v104 = local_c98;
                    v105 = *(uint128_t *)local_ce8;
                    v106 = v100->f0x674_32;
                    local_c78 = *(uint128_t *)((void *)v100 + 1424);
                    sub_140aa8120(&local_c78, v106, &local_c68);
                    v107 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_c68), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) > 0.4f)) goto continue_b108;
                    v109 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v105, v104), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > 0.0f)) goto continue_b108;
                    v111 = (struct s_1424e4580_37 *)sub_14507deb0(v100->f0x664_32);
                    if (v111 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    if ((v111->f0x154_8 & 1) == 0) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    v112 = (struct s_1424e4580_38 *)v111->f0x48_64;
                    if (v112 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v113 = *(uint8_t *)*(uint64_u *)&local_ce8[56];
                    v114 = (struct s_1424e4580_40 *)sub_144dd11e0(v112->f0x9c_32);
                    v115 = (v114 != NULL) & v113;
                    v116 = v115;
                    if (v115 == 1) {
                        v117 = v114->f0x214_16;
                        v118 = (uint64_t)v117 & 0xff;
                        if (v118 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v118 >> 6) << 3)) >> ((uint64_t)v117 & 0x3f)) & 1) {
                                v116 = 0;
                                goto L_b96;
                            }
                        }
                        v119 = atomic_cas16((uint64_t)&v114->f0x214_8, v117, (uint16_t)(((uint32_t)v117 & 0xffffff00) + v118 + 256));
                        v120 = v117 == v119;
                        if (v120) {
                            v121 = v117;
                        } else {
                            v122 = v120 ? (uint64_t)v117 : (uint64_t)v119;
                            for (;;) {
                                v123 = atomic_cas16((uint64_t)&v114->f0x214_8, (uint16_t)v122, (uint16_t)((uint32_t)v122 + 256));
                                v124 = (uint16_t)v122 == v123;
                                if ((uint16_t)v122 != v123) {
                                    v122 = v124 ? v122 : (v122 & 0xffffffffffff0000) | v123;
                                } else {
                                    v121 = v122;
                                    break;
                                }
                            }
                        }
                        if ((uint16_t)v121 > 255) {
                            if ((uint8_t)v121 != 255) {
                                v125 = v121;
                            } else {
                                do {
                                    v126 = v114->f0x214_16;
                                } while ((uint8_t)v126 == 255);
                                v125 = v126;
                            }
                        } else {
                            for (;;) {
                            continue_1424e4c3e:
                                v127 = *(uint64_u *)&g_14a9b3da8;
                                v125 = v127 >> 32;
                                if ((uint16_t)(v127 >> 32) == 64) continue;
                                v128 = v127 >> 48;
                                v129 = (uint32_t)(v127 + 1) | ((v128 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v128 << 1)) << 48));
                                v130 = atomic_cas64((uint64_t)&g_14a9b3da8, v127, v129);
                                v131 = v127 == v130;
                                if (!v131) {
                                    v132 = v131 ? v127 : v130;
                                    for (;;) {
                                        v125 = v132 >> 32;
                                        if ((uint16_t)(v132 >> 32) == 64) goto continue_1424e4c3e;
                                        v133 = v132 >> 48;
                                        v134 = (uint32_t)(v132 + 1) | ((v133 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v133 << 1)) << 48));
                                        v135 = atomic_cas64((uint64_t)&g_14a9b3da8, v132, v134);
                                        v136 = v132 == v135;
                                        if (v132 != v135) {
                                            v132 = v136 ? v132 : v135;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v125 <= 63) break;
                            }
                            v137 = v125;
                            v138 = v121 | 0x100;
                            v139 = atomic_cas16((uint64_t)&v114->f0x214_8, (uint16_t)v138, (uint16_t)(v137 | 0x100));
                            v140 = (uint16_t)v138 == v139;
                            v141 = v140 ? (uint64_t)v138 : ((uint64_t)v138 & 0xffffffffffff0000) | v139;
                            while (!v140) {
                                v142 = atomic_cas16((uint64_t)&v114->f0x214_8, (uint16_t)v141, (uint16_t)(((uint32_t)v141 & 0xffffff00) | v137));
                                v140 = (uint16_t)v141 == v142;
                                v141 = v140 ? v141 : (v141 & 0xffffffffffff0000) | v142;
                            }
                        }
                        v143 = (uint64_t)v125 * 24;
                        v112 = (void *)g_14a9b3708 + v143;
                        v144 = (void *)g_14a9b3710 + v143;
                        v145 = *(uint32_u *)v112;
                        for (;;) {
                            if ((v145 & 0x1ff0000) == 0) {
                                v146 = atomic_cas32((uint64_t)v112, v145, v145 + 1);
                                v147 = v145 == v146;
                                if (v145 == v146) break;
                                v145 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                            } else {
                                v148 = v145;
                                v149 = atomic_cas32((uint64_t)v112, v145, v145 + 256);
                                v150 = v145 == v149;
                                if (v145 != v149) {
                                    v145 = v150 ? v148 : (uint64_t)v149;
                                    continue;
                                }
                                v151 = ((uint32_t)*(uint64_u *)v144 >> 7) & 0xffffff;
                                if (v151 != 0) {
                                    v152 = *(uint64_u *)v144;
                                    v153 = v151;
                                    for (;;) {
                                        if (v152 < 4294967296) {
                                            pause();
                                            v152 = *(uint64_u *)v144;
                                        } else {
                                            v154 = atomic_cas64((uint64_t)v144, (uint64_t)v152, (uint64_t)(v152 + -4294967296));
                                            v155 = v152 == v154;
                                            v156 = v155 ? v152 : v154;
                                            if (v152 == v156) goto L_b94;
                                            v152 = v156;
                                        }
                                        if (v153 == 1) break;
                                        v153 = v153 - 1;
                                    }
                                }
                                v157 = *(uint64_u *)v144;
                                do {
                                    *(uint64_u *)local_ce8 = v157;
                                    for (; v157 <= 4294967295; v157 = *(uint64_u *)local_ce8) {
                                        if ((uint8_t)sub_140006180(v144, 1, local_ce8) != 0) goto L_b94;
                                    }
                                    v158 = atomic_cas64((uint64_t)v144, (uint64_t)v157, (uint64_t)(v157 + -4294967296));
                                    v159 = v157 == v158;
                                    v157 = v159 ? v157 : v158;
                                } while (*(uint64_u *)local_ce8 != (uint64_t)v157);
                            L_b94:
                                v145 = v148;
                            }
                        }
                        a1 = *(ptr_u *)&local_ce8[40];
                        v160 = *(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v125 >> 6) << 3);
                        *(uint64_u *)v160 = *(uint64_u *)v160 | ((uint64_t)1 << (v125 & 0x3f));
                    }
                    if (v114 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                L_b96:
                    v161 = v114->f0x284_32;
                    v162 = (uint64_t)v161 & 0x1ffff;
                    if (v162 != 0x1ffff) {
                        v163 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v161 >> 17) & 0x1f) << 3));
                        if (v163 != NULL) {
                            v164 = *(uint32_u *)(v163->f0x28_64 + (v162 << 2));
                            if (((v164 >> 17) & 0x3ff) == v161 >> 22) {
                                v165 = v163->f0x30_32;
                                if ((v164 & v165) == v165 && (uint32_t)v162 * v163->f0x8_32 + v163->f0x0_64 == (uint64_t)a1) {
                                    v166 = 0;
                                    v167 = 3;
                                    goto L_b98;
                                }
                            }
                        }
                    }
                    v168 = v114->f0x27c_32;
                    v166 = ((uint64_t)v112 & 0xffffffffffffff00) | 1;
                    v169 = (uint64_t)v168 & 0x1ffff;
                    if (v169 != 0x1ffff) {
                        v170 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3));
                        if (v170 == NULL) {
                            v167 = 0;
                        } else {
                            v171 = *(uint32_u *)(v170->f0x28_64 + (v169 << 2));
                            v172 = v170->f0x30_32;
                            v173 = (v170->f0x8_32 * (uint32_t)v169 + v170->f0x0_64 != (uint64_t)a1) | ((((v168 >> 22) ^ ((v171 >> 17) & 0x3ff)) | ((v171 & v172) ^ v172)) != 0);
                            v166 = ((uint64_t)v112 & 0xffffffffffffff00) | v173;
                            v167 = (uint64_t)(v173 ^ 1) * 3;
                        }
                    } else {
                        v167 = 0;
                    }
                L_b98:
                    if (v116 != 0) {
                        *(uint32_u *)&local_ce8[52] = v166;
                        v174 = v114->f0x214_16;
                        v175 = *(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v174 >> 6) << 3);
                        *(uint64_u *)v175 = *(uint64_u *)v175 & rol64(0xfffffffffffffffe, v174 & 0x3f);
                        v176 = (uint8_t)v114->f0x214_16;
                        v177 = v176 * 24;
                        v178 = v177 + (uint64_t)g_14a9b3708;
                        v179 = atomic_add32(v178, 0xffffffff);
                        v180 = v179 - 1;
                        if ((uint8_t)v180 == 0) {
                            *(uint32_u *)&local_ce8[36] = v167;
                            if ((v180 & 0xff0000) == 0) {
                                if ((v180 & 0xff00) != 0) {
                                    v181 = *(uint32_u *)v178;
                                    for (;;) {
                                        v182 = atomic_cas32(v178, v181, v181 & 0xffff00ff);
                                        v183 = v181 == v182;
                                        v184 = v183 ? (uint64_t)v181 : (uint64_t)v182;
                                        if (v181 != v182) {
                                            v181 = v184;
                                        } else {
                                            break;
                                        }
                                    }
                                    v185 = (v184 >> 8) & 0xff;
                                    if (v185 != 0) {
                                        v186 = (void *)g_14a9b3710 + v177;
                                        v187 = *(uint64_u *)v186;
                                        v188 = (uint64_t)v185 << 32;
                                        *(uint64_u *)local_ce8 = v187;
                                        for (;;) {
                                            if (v187 < 0) {
                                                v189 = sub_1400062d0(v186, v185, local_ce8);
                                                v167 = *(uint32_u *)&local_ce8[36];
                                                if ((uint8_t)v189 != 0) break;
                                                v187 = *(uint64_u *)local_ce8;
                                            } else {
                                                v190 = atomic_cas64((uint64_t)v186, (uint64_t)v187, v187 + v188);
                                                v191 = v187 == v190;
                                                v187 = v191 ? v187 : v190;
                                                if (*(uint64_u *)local_ce8 == (uint64_t)v187) break;
                                                *(uint64_u *)local_ce8 = v187;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v192 = (void *)g_14a9b3718 + v177;
                                v193 = v180;
                                for (;;) {
                                    if (((uint32_t)v193 & 0xff0000) == 0) break;
                                    v194 = atomic_cas32(v178, (uint32_t)v193, (uint32_t)(v193 - 0x10000));
                                    v195 = (uint32_t)v193 == v194;
                                    v196 = v195 ? (uint64_t)(uint32_t)v193 : (uint64_t)v194;
                                    v197 = (uint32_t)v193 != v194;
                                    if (v197) {
                                        v193 = v196;
                                    } else {
                                        v198 = *(uint64_u *)v192;
                                        for (;;) {
                                            *(uint64_u *)local_ce8 = v198;
                                            for (;;) {
                                                if (v198 > -1) {
                                                    v199 = atomic_cas64((uint64_t)v192, (uint64_t)v198, (uint64_t)(v198 + 4294967296));
                                                    v200 = v198 == v199;
                                                    v198 = v200 ? v198 : v199;
                                                    if (*(uint64_u *)local_ce8 == (uint64_t)v198) goto break_b122;
                                                    break;
                                                }
                                                v201 = sub_1400062d0(v192, 1, local_ce8);
                                                v167 = *(uint32_u *)&local_ce8[36];
                                                if ((uint8_t)v201 != 0) goto break_b122;
                                                v198 = *(uint64_u *)local_ce8;
                                            }
                                        }
                                    }
                                break_b122:
                                    if (!v197) break;
                                }
                            }
                        }
                        v202 = v114->f0x215_8;
                        v203 = v114->f0x214_8;
                        v204 = (uint64_t)v202 - 1;
                        v205 = ((uint32_t)v202 << 8) | v203;
                        v206 = atomic_cas16((uint64_t)&v114->f0x214_8, (uint16_t)v205, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v204 == 0) | v203) | ((uint32_t)(uint8_t)v204 << 8)));
                        v207 = (uint16_t)v205 == v206;
                        if (v207) {
                            v208 = v204;
                        } else {
                            v209 = v207 ? (uint64_t)v205 : ((uint64_t)v205 & 0xffffffffffff0000) | v206;
                            for (;;) {
                                v210 = (uint8_t)(v209 >> 8) - 1;
                                v211 = atomic_cas16((uint64_t)&v114->f0x214_8, (uint16_t)v209, (uint16_t)(((uint8_t)(v209 >> 8) == 1 ? 255 : (uint32_t)v209 & 0xff) | ((uint32_t)v210 << 8)));
                                v212 = (uint16_t)v209 == v211;
                                if ((uint16_t)v209 != v211) {
                                    v209 = v212 ? v209 : (v209 & 0xffffffffffff0000) | v211;
                                } else {
                                    v208 = v210;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_ce8[40];
                        v166 = *(uint32_u *)&local_ce8[52];
                        if (v208 == 0) {
                            v213 = v176 << 32;
                            v214 = *(uint16_u *)&g_14a9b3dac;
                            v215 = *(uint16_u *)&g_14a9b3dae;
                            v216 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v217 = v214;
                                *(uint16_u *)(g_14a9b3d20 + (v176 << 1)) = v214;
                                v218 = (uint32_t)v216;
                                v219 = (v217 << 32) | ((uint64_t)v215 << 48) | v218;
                                v220 = atomic_cas64((uint64_t)&g_14a9b3da8, v219, (v217 << 48) | v213 | v218);
                                v221 = v219 == v220;
                                v216 = v221 ? v219 : v220;
                                v214 = v216 >> 32;
                                v215 = v216 >> 48;
                            } while (v219 != v220);
                        }
                    }
                    if ((uint8_t)v166 == 0) {
                        if (v167 == 3 || v167 == 0) goto continue_b108;
                    }
                    sub_1451f5410(&local_c58);
                    return 1;
                continue_b108:
                    sub_14033c5e0(local_c88);
                    v100 = *(ptr_u *)local_c88;
                } while (v100 != NULL);
            }
            sub_1451f5410(&local_c58);
        }
    }
    v222 = (struct s_1424e4580_43 *)sub_144e24670(a1->f0x9c_32);
    if (v222 != NULL) {
        if ((v222->f0x16_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
