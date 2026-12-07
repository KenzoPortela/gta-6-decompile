#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409582f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14205ca70.h"
#include "americas/src/sub_story/game/peds/peds_1420734f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409582f0(struct s_1409582f0_0 *a1, struct s_1409582f0_1 *a2)
{
    uint64_t rbp;
    struct s_1409582f0_33 *v1;
    float v2, v37;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v32, v33, v35, v36, v38, v40, v91, v92, v93;
    uint16_t v4, v46, v48, v51, v54, v67, v70, v125, v130, v133, v134;
    uint64_t v5, v6, v31, v34, v47, v49, v55, v56, v57, v58, v60, v61, v62, v63, v69, v71, v72, v77, v89,
        v96, v97, v98, v99, v109, v113, v116, v127, v132, v135, v136, v137, v138, v139;
    void *v7, *v29, *v41, *v73, *v90, *v94, *v107, *v112;
    uint8_t v8, v30, v42, v44, v53, v95, v121, v122, v128, v129;
    uint32_t v39, v45, v50, v65, v66, v74, v75, v78, v80, v82, v100, v101, v102, v103, v105, v106, v114,
        v123, v124;
    struct s_1409582f0_37 *v43;
    bool v52, v59, v64, v68, v76, v79, v84, v88, v104, v111, v115, v117, v120, v126, v131, v140;
    int64_t v81, v83, v85, v86, v87, v108, v110, v118, v119;
    uint8_t local_180[24];
    uint8_t local_168[60];
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = (struct s_1409582f0_33 *)a2->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x8_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (0.01f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) && (a2->f0x5c_8 & 7) == 0) {
        return;
    }
    v4 = a2->f0x70_16;
    if (v4 > 2047) {
        return;
    }
    v5 = (uint64_t)v4 * 1696;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + v5;
    v7 = (void *)(v6 + 1681);
    v8 = *(uint8_t *)v7;
    for (; (v8 & 1) != 0; v8 = *(uint8_t *)v7) {
    }
    if ((uint8_t)sub_14205ca70(a2, local_168, (a2->f0x5c_8 & 7) != 0) == 0) {
        return;
    }
    v9 = *(uint128_t *)((void *)a1 + 64);
    v10 = *(uint32_u *)local_168;
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = *(uint32_u *)&local_168[4];
    v13 = *(uint128_t *)((void *)a1 + 96);
    v14 = *(uint128_t *)((void *)a1 + 112);
    v15 = *(uint32_u *)&local_168[16];
    v16 = *(uint32_u *)&local_168[8];
    v17 = *(uint32_u *)&local_168[32];
    v18 = *(uint32_u *)&local_168[48];
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = *(uint32_u *)&local_168[20];
    v21 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9)));
    v22 = *(uint32_u *)&local_168[24];
    v23 = *(uint32_u *)&local_168[36];
    *(uint128_t *)local_128 = v21;
    v24 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9)));
    v25 = *(uint32_u *)&local_168[40];
    v26 = *(uint32_u *)&local_168[52];
    *(uint128_t *)&local_128[16] = v24;
    v27 = v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9)));
    v28 = *(uint32_u *)&local_168[56];
    *(uint128_t *)&local_128[32] = v27;
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v14))));
    sub_145361c50();
    v29 = (void *)(v6 + 1682);
    v30 = atomic_xchg8((uint64_t)v29, 1);
    v31 = v30 == 0 ? (uint64_t)v29 : 0;
    if (v30 != 0) {
        return;
    }
    v32 = v_shuffle64x2(v24, v24, 1, 2);
    v33 = v_shuffle64x2(v27, v27, 1, 2);
    sub_1420734f0(v6 + 672, a2, local_128);
    v34 = *(uint64_u *)atan2f;
    v35 = ((fn_t)v34)(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v36 = ((fn_t)v34)(v27, v21);
    v37 = f32_max_x86(as_f32((uint32_t)v32 ^ 0x80000000), as_f32((uint32_t)v32)) + -1.0f;
    *(uint32_u *)(v6 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), v36, v35);
    v38 = ((fn_t)v34)(v_shuffle64x2(v21, v21, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v33);
    if (v37 >= 0.0f) {
        v39 = 0;
    } else {
        v39 = v38;
    }
    *(uint32_u *)(v6 + 1284) = v39;
    if (!(as_f32((uint32_t)v32) > -1.0f)) {
        v40 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v32))) {
        v40 = 0x3fc90fdb;
    } else {
        v40 = asinf(v32);
    }
    *(uint32_u *)(v6 + 1288) = v40;
    *(uint32_u *)(v6 + 1292) = v33;
    v41 = (void *)(v6 + 1665);
    *(uint8_t *)v41 = *(uint8_t *)v41 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v43 = (struct s_1409582f0_37 *)sub_1450bb780(a1->f0x9c_32);
    v44 = (v43 != NULL) & v42;
    v45 = (rbp & 0xffffffffffffff00) | v44;
    if (v44 == 1) {
        v46 = v43->f0x214_16;
        v47 = (uint64_t)v46 & 0xff;
        if (v47 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v47 >> 6) << 3) + 5016) >> ((uint64_t)v46 & 0x3f)) & 1) {
                v45 = 0;
                goto L_b56;
            }
        }
        v48 = ((uint32_t)v46 & 0xffffff00) + v47 + 256;
        v49 = v46;
        v50 = v46;
        for (;;) {
            v51 = atomic_cas16((uint64_t)&v43->f0x214_8, (uint16_t)v49, v48);
            v52 = (uint16_t)v49 == v51;
            v49 = v52 ? v49 : (v49 & 0xffffffffffff0000) | v51;
            if (v52) break;
            v48 = (uint32_t)v49 + 256;
            v50 = v49;
        }
        *(uint64_u *)&local_180[16] = v31;
        *(uint32_u *)&local_180[12] = v45;
        if ((uint16_t)v50 > 255) {
            if ((uint8_t)v50 != 255) {
                v53 = v50;
            } else {
                do {
                    v54 = v43->f0x214_16;
                } while ((uint8_t)v54 == 255);
                v53 = v54;
            }
        } else {
            for (;;) {
            continue_1409586d8:
                v55 = *(uint64_u *)&g_14a9b3da8;
                v53 = v55 >> 32;
                if ((uint16_t)(v55 >> 32) == 64) continue;
                v56 = v55 >> 48;
                v57 = (uint32_t)(v55 + 1) | ((v56 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v56 << 1)) << 48));
                v58 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, v57);
                v59 = v55 == v58;
                if (!v59) {
                    v60 = v59 ? v55 : v58;
                    for (;;) {
                        v53 = v60 >> 32;
                        if ((uint16_t)(v60 >> 32) == 64) goto continue_1409586d8;
                        v61 = v60 >> 48;
                        v62 = (uint32_t)(v60 + 1) | ((v61 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v61 << 1)) << 48));
                        v63 = atomic_cas64((uint64_t)&g_14a9b3da8, v60, v62);
                        v64 = v60 == v63;
                        if (v60 != v63) {
                            v60 = v64 ? v60 : v63;
                        } else {
                            break;
                        }
                    }
                }
                if (v53 <= 63) break;
            }
            v65 = v53;
            v66 = v50 | 0x100;
            v67 = atomic_cas16((uint64_t)&v43->f0x214_8, (uint16_t)v66, (uint16_t)(v65 | 0x100));
            v68 = (uint16_t)v66 == v67;
            v69 = v68 ? (uint64_t)v66 : ((uint64_t)v66 & 0xffffffffffff0000) | v67;
            while (!v68) {
                v70 = atomic_cas16((uint64_t)&v43->f0x214_8, (uint16_t)v69, (uint16_t)(((uint32_t)v69 & 0xffffff00) | v65));
                v68 = (uint16_t)v69 == v70;
                v69 = v68 ? v69 : (v69 & 0xffffffffffff0000) | v70;
            }
        }
        v71 = (uint64_t)v53 * 24;
        v72 = v71 + (uint64_t)g_14a9b3708;
        v73 = (void *)g_14a9b3710 + v71;
        v74 = *(uint32_u *)v72;
        for (;;) {
            if ((v74 & 0x1ff0000) == 0) {
                v75 = atomic_cas32(v72, v74, v74 + 1);
                v76 = v74 == v75;
                if (v74 == v75) break;
                v74 = v76 ? (uint64_t)v74 : (uint64_t)v75;
            } else {
                v77 = v74;
                v78 = atomic_cas32(v72, v74, v74 + 256);
                v79 = v74 == v78;
                if (v74 != v78) {
                    v74 = v79 ? v77 : (uint64_t)v78;
                    continue;
                }
                v80 = ((uint32_t)*(uint64_u *)v73 >> 7) & 0xffffff;
                if (v80 != 0) {
                    v81 = *(uint64_u *)v73;
                    v82 = v80;
                    for (;;) {
                        if (v81 < 4294967296) {
                            pause();
                            v81 = *(uint64_u *)v73;
                        } else {
                            v83 = atomic_cas64((uint64_t)v73, (uint64_t)v81, (uint64_t)(v81 + -4294967296));
                            v84 = v81 == v83;
                            v85 = v84 ? v81 : v83;
                            if (v81 == v85) goto L_b54;
                            v81 = v85;
                        }
                        if (v82 == 1) break;
                        v82 = v82 - 1;
                    }
                }
                v86 = *(uint64_u *)v73;
                do {
                    *(uint64_u *)local_180 = v86;
                    for (; v86 <= 4294967295; v86 = *(uint64_u *)local_180) {
                        if ((uint8_t)sub_140006180(v73, 1, local_180) != 0) goto L_b54;
                    }
                    v87 = atomic_cas64((uint64_t)v73, (uint64_t)v86, (uint64_t)(v86 + -4294967296));
                    v88 = v86 == v87;
                    v86 = v88 ? v86 : v87;
                } while (*(uint64_u *)local_180 != (uint64_t)v86);
            L_b54:
                v74 = v77;
            }
        }
        v31 = *(uint64_u *)&local_180[16];
        v45 = *(uint32_u *)&local_180[12];
        v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
        *(uint64_u *)v89 = *(uint64_u *)v89 | ((uint64_t)1 << (v53 & 0x3f));
    }
    if (v43 == NULL) {
        v90 = (void *)(v6 + 1667);
        *(uint8_t *)v90 = *(uint8_t *)v90 & 0xdf;
        *(uint8_t *)v31 = 0;
        return;
    }
L_b56:
    sub_144e40a00(v43, &local_e8);
    v91 = local_e8;
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = (void *)(v6 + 1664);
    *(uint64_u *)v94 = (*(uint64_u *)v94 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > 1.0f) << 29);
    if ((uint8_t)v45 != 0) {
        v95 = v43->f0x214_16;
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v95 >> 6) << 3) + 5016;
        *(uint64_u *)v96 = *(uint64_u *)v96 & rol64(0xfffffffffffffffe, v95 & 0x3f);
        v97 = (uint8_t)v43->f0x214_16;
        v98 = v97 * 24;
        v99 = v98 + (uint64_t)g_14a9b3708;
        v100 = atomic_add32(v99, 0xffffffff);
        v101 = v100 - 1;
        if ((uint8_t)v101 == 0) {
            if ((v101 & 0xff0000) == 0) {
                if ((v101 & 0xff00) != 0) {
                    v102 = *(uint32_u *)v99;
                    for (;;) {
                        v103 = atomic_cas32(v99, v102, v102 & 0xffff00ff);
                        v104 = v102 == v103;
                        v105 = v104 ? (uint64_t)v102 : (uint64_t)v103;
                        if (v102 != v103) {
                            v102 = v105;
                        } else {
                            break;
                        }
                    }
                    v106 = (v105 >> 8) & 0xff;
                    if (v106 != 0) {
                        v107 = (void *)g_14a9b3710 + v98;
                        v108 = *(uint64_u *)v107;
                        v109 = (uint64_t)v106 << 32;
                        *(uint64_u *)local_180 = v108;
                        for (;;) {
                            if (v108 < 0) {
                                if ((uint8_t)sub_1400062d0(v107, v106, local_180) != 0) break;
                                v108 = *(uint64_u *)local_180;
                            } else {
                                v110 = atomic_cas64((uint64_t)v107, (uint64_t)v108, v108 + v109);
                                v111 = v108 == v110;
                                v108 = v111 ? v108 : v110;
                                if (*(uint64_u *)local_180 == (uint64_t)v108) break;
                                *(uint64_u *)local_180 = v108;
                            }
                        }
                    }
                }
            } else {
                v112 = (void *)g_14a9b3718 + v98;
                v113 = v101;
                for (;;) {
                    if (((uint32_t)v113 & 0xff0000) == 0) break;
                    v114 = atomic_cas32(v99, (uint32_t)v113, (uint32_t)(v113 - 0x10000));
                    v115 = (uint32_t)v113 == v114;
                    v116 = v115 ? (uint64_t)(uint32_t)v113 : (uint64_t)v114;
                    v117 = (uint32_t)v113 != v114;
                    if (v117) {
                        v113 = v116;
                    } else {
                        v118 = *(uint64_u *)v112;
                        for (;;) {
                            *(uint64_u *)local_180 = v118;
                            for (;;) {
                                if (v118 > -1) {
                                    v119 = atomic_cas64((uint64_t)v112, (uint64_t)v118, (uint64_t)(v118 + 4294967296));
                                    v120 = v118 == v119;
                                    v118 = v120 ? v118 : v119;
                                    if (*(uint64_u *)local_180 == (uint64_t)v118) goto break_b80;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v112, 1, local_180) != 0) goto break_b80;
                                v118 = *(uint64_u *)local_180;
                            }
                        }
                    }
                break_b80:
                    if (!v117) break;
                }
            }
        }
        v121 = v43->f0x215_8;
        v122 = v43->f0x214_8;
        v123 = (uint64_t)v121 - 1;
        v124 = ((uint32_t)v121 << 8) | v122;
        v125 = atomic_cas16((uint64_t)&v43->f0x214_8, (uint16_t)v124, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v123 == 0) | v122) | ((uint32_t)(uint8_t)v123 << 8)));
        v126 = (uint16_t)v124 == v125;
        v127 = v126 ? (uint64_t)v124 : ((uint64_t)v124 & 0xffffffffffff0000) | v125;
        if (v126) {
            v128 = v123;
        } else {
            for (;;) {
                v129 = (uint8_t)(v127 >> 8) - 1;
                v130 = atomic_cas16((uint64_t)&v43->f0x214_8, (uint16_t)v127, (uint16_t)(((uint8_t)(v127 >> 8) == 1 ? 255 : (uint32_t)v127 & 0xff) | ((uint32_t)v129 << 8)));
                v131 = (uint16_t)v127 == v130;
                if ((uint16_t)v127 != v130) {
                    v127 = v131 ? v127 : (v127 & 0xffffffffffff0000) | v130;
                } else {
                    v128 = v129;
                    break;
                }
            }
        }
        if (v128 == 0) {
            v132 = v97 << 32;
            v133 = *(uint16_u *)&g_14a9b3dac;
            v134 = *(uint16_u *)&g_14a9b3dae;
            v135 = *(uint32_u *)&g_14a9b3da8;
            do {
                v136 = v133;
                *(uint16_u *)(g_14a9b3d20 + (v97 << 1)) = v133;
                v137 = (uint32_t)v135;
                v138 = (v136 << 32) | ((uint64_t)v134 << 48) | v137;
                v139 = atomic_cas64((uint64_t)&g_14a9b3da8, v138, (v136 << 48) | v132 | v137);
                v140 = v138 == v139;
                v135 = v140 ? v138 : v139;
                v133 = v135 >> 32;
                v134 = v135 >> 48;
            } while (v138 != v139);
        }
    }
    *(uint8_t *)v31 = 0;
    return;
}
