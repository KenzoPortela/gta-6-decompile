#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14033df90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14033df90(void *a1, void *a2, struct s_14033df90_2 *a3)
{
    uint128_t v1, v4, v5, v6, v11, v12, v13, v14, v15, v16, v17;
    uint16_t v2, v20, v22, v25, v28, v41, v44, v84, v89, v92, v93, v100, v113;
    void *v3, *v7, *v47, *v66, *v71;
    uint64_t v8, v9, v10, v21, v23, v29, v30, v31, v32, v34, v35, v36, v37, v43, v45, v46, v52, v55, v56,
        v57, v58, v68, v72, v75, v86, v91, v94, v95, v96, v97, v98, v101;
    uint8_t v18, v27, v53, v54, v80, v81, v87, v88;
    struct s_14033df90_35 *v19;
    uint32_t v24, v39, v40, v48, v49, v59, v60, v61, v62, v64, v65, v73, v82, v83, v102, v104, v106;
    bool v26, v33, v38, v42, v50, v63, v70, v74, v76, v79, v85, v90, v99, v103, v108, v112;
    struct s_14033df90_34 *v51;
    int64_t v67, v69, v77, v78, v105, v107, v109, v110, v111;
    uint8_t local_50[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint16_u *)&g_149090490;
    *(uint128_t *)a1 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149090488;
        v4 = *(uint32_u *)(v3 + 8);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v1, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v6 = v5;
            v7 = v3;
            v8 = 0;
            v5 = 0;
        } else {
            v9 = (uint64_t)v2 - 1;
            v8 = 0;
            v7 = v3;
            for (;;) {
                if (v9 == v8) {
                    v10 = (uint32_t)v2 - 1;
                    v11 = *(uint32_u *)(v3 + v10 * 12 + 4);
                    *(uint128_t *)a1 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    return;
                }
                v12 = *(uint32_u *)(v7 + 20);
                v6 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v7 = v7 + 12;
                v8 = v8 + 1;
                if ((v_fcmp_uge32x4(v1, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v5 = v6;
                } else {
                    break;
                }
            }
        }
        v13 = v_fsub32x4(v6, v5);
        v14 = *(uint32_u *)v7;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v13);
        v17 = (uint128_t)as_u32(*(float_u *)(v7 + 4) - as_f32((uint32_t)v15));
        *(uint128_t *)a1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(v5, v1)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15);
        if ((uint32_t)v8 == v2) {
            v10 = (uint32_t)v2 - 1;
            v11 = *(uint32_u *)(v3 + v10 * 12 + 4);
            *(uint128_t *)a1 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            return;
        }
    }
    if (a3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v19 = (struct s_14033df90_35 *)sub_144db7a10(a3->f0x9c_32);
    if (v19 != NULL && v18 != 0) {
        v20 = v19->f0x214_16;
        v21 = (uint64_t)v20 & 0xff;
        if (v21 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 5016) >> ((uint64_t)v20 & 0x3f)) & 1)) {
            v22 = ((uint32_t)v20 & 0xffffff00) + v21 + 256;
            v23 = v20;
            v24 = v20;
            for (;;) {
                v25 = atomic_cas16((uint64_t)&v19->f0x214_8, (uint16_t)v23, v22);
                v26 = (uint16_t)v23 == v25;
                v23 = v26 ? v23 : (v23 & 0xffffffffffff0000) | v25;
                if (v26) break;
                v22 = (uint32_t)v23 + 256;
                v24 = v23;
            }
            *(ptr_u *)&local_50[8] = a1;
            if ((uint16_t)v24 > 255) {
                if ((uint8_t)v24 != 255) {
                    v27 = v24;
                } else {
                    do {
                        v28 = v19->f0x214_16;
                    } while ((uint8_t)v28 == 255);
                    v27 = v28;
                }
            } else {
                for (;;) {
                continue_14033e154:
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
                            if ((uint16_t)(v34 >> 32) == 64) goto continue_14033e154;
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
                v41 = atomic_cas16((uint64_t)&v19->f0x214_8, (uint16_t)v40, (uint16_t)(v39 | 0x100));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                while (!v42) {
                    v44 = atomic_cas16((uint64_t)&v19->f0x214_8, (uint16_t)v43, (uint16_t)(((uint32_t)v43 & 0xffffff00) | v39));
                    v42 = (uint16_t)v43 == v44;
                    v43 = v42 ? v43 : (v43 & 0xffffffffffff0000) | v44;
                }
            }
            v45 = (uint64_t)v27 * 24;
            v46 = v45 + (uint64_t)g_14a9b3708;
            v47 = (void *)g_14a9b3710 + v45;
            v48 = *(uint32_u *)v46;
            for (;;) {
                if ((v48 & 0x1ff0000) == 0) {
                    v49 = atomic_cas32(v46, v48, v48 + 1);
                    v50 = v48 == v49;
                    if (v48 != v49) {
                        v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        continue;
                    }
                    v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v52 = (uint64_t)v51 + ((uint64_t)((uint32_t)v27 >> 6) << 3) + 5016;
                    *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v27 & 0x3f));
                    v53 = (*(uint16_u *)&g_149090490 != 0) & v19->f0x228_8;
                    v54 = v19->f0x214_16;
                    v55 = (uint64_t)v51 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
                    *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
                    v56 = (uint8_t)v19->f0x214_16;
                    v57 = v56 * 24;
                    v58 = v57 + (uint64_t)g_14a9b3708;
                    v59 = atomic_add32(v58, 0xffffffff);
                    v60 = v59 - 1;
                    if ((uint8_t)v60 == 0) {
                        if ((v60 & 0xff0000) == 0) {
                            if ((v60 & 0xff00) != 0) {
                                v61 = *(uint32_u *)v58;
                                for (;;) {
                                    v62 = atomic_cas32(v58, v61, v61 & 0xffff00ff);
                                    v63 = v61 == v62;
                                    v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                                    if (v61 != v62) {
                                        v61 = v64;
                                    } else {
                                        break;
                                    }
                                }
                                v65 = (v64 >> 8) & 0xff;
                                if (v65 != 0) {
                                    v66 = (void *)g_14a9b3710 + v57;
                                    v67 = *(uint64_u *)v66;
                                    v68 = (uint64_t)v65 << 32;
                                    *(uint64_u *)local_50 = v67;
                                    for (;;) {
                                        if (v67 < 0) {
                                            if ((uint8_t)sub_1400062d0(v66, v65, local_50) != 0) break;
                                            v67 = *(uint64_u *)local_50;
                                        } else {
                                            v69 = atomic_cas64((uint64_t)v66, (uint64_t)v67, v67 + v68);
                                            v70 = v67 == v69;
                                            v67 = v70 ? v67 : v69;
                                            if (*(uint64_u *)local_50 == (uint64_t)v67) break;
                                            *(uint64_u *)local_50 = v67;
                                        }
                                    }
                                }
                            }
                        } else {
                            v71 = (void *)g_14a9b3718 + v57;
                            v72 = v60;
                            for (;;) {
                                if (((uint32_t)v72 & 0xff0000) == 0) break;
                                v73 = atomic_cas32(v58, (uint32_t)v72, (uint32_t)(v72 - 0x10000));
                                v74 = (uint32_t)v72 == v73;
                                v75 = v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73;
                                v76 = (uint32_t)v72 != v73;
                                if (v76) {
                                    v72 = v75;
                                } else {
                                    v77 = *(uint64_u *)v71;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v77;
                                        for (;;) {
                                            if (v77 > -1) {
                                                v78 = atomic_cas64((uint64_t)v71, (uint64_t)v77, (uint64_t)(v77 + 4294967296));
                                                v79 = v77 == v78;
                                                v77 = v79 ? v77 : v78;
                                                if (*(uint64_u *)local_50 == (uint64_t)v77) goto break_b73;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v71, 1, local_50) != 0) goto break_b73;
                                            v77 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b73:
                                if (!v76) break;
                            }
                        }
                    }
                    v80 = v19->f0x215_8;
                    v81 = v19->f0x214_8;
                    v82 = (uint64_t)v80 - 1;
                    v83 = ((uint32_t)v80 << 8) | v81;
                    v84 = atomic_cas16((uint64_t)&v19->f0x214_8, (uint16_t)v83, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)));
                    v85 = (uint16_t)v83 == v84;
                    v86 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
                    if (v85) {
                        v87 = v82;
                    } else {
                        for (;;) {
                            v88 = (uint8_t)(v86 >> 8) - 1;
                            v89 = atomic_cas16((uint64_t)&v19->f0x214_8, (uint16_t)v86, (uint16_t)(((uint8_t)(v86 >> 8) == 1 ? 255 : (uint32_t)v86 & 0xff) | ((uint32_t)v88 << 8)));
                            v90 = (uint16_t)v86 == v89;
                            if ((uint16_t)v86 != v89) {
                                v86 = v90 ? v86 : (v86 & 0xffffffffffff0000) | v89;
                            } else {
                                v87 = v88;
                                break;
                            }
                        }
                    }
                    a1 = *(ptr_u *)&local_50[8];
                    if (v87 == 0) {
                        v91 = v56 << 32;
                        v92 = *(uint16_u *)&g_14a9b3dac;
                        v93 = *(uint16_u *)&g_14a9b3dae;
                        v94 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v95 = v92;
                            *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v92;
                            v96 = (uint32_t)v94;
                            v97 = (v95 << 32) | ((uint64_t)v93 << 48) | v96;
                            v98 = atomic_cas64((uint64_t)&g_14a9b3da8, v97, (v95 << 48) | v91 | v96);
                            v99 = v97 == v98;
                            v94 = v99 ? v97 : v98;
                            v92 = v94 >> 32;
                            v93 = v94 >> 48;
                        } while (v97 != v98);
                    }
                    if (v53 == 0) {
                        return;
                    }
                    v100 = *(uint16_u *)&g_149090490;
                    v10 = (uint32_t)v100 - 1;
                    v3 = *(ptr_u *)&g_149090488;
                    v11 = *(uint32_u *)(v3 + v10 * 12 + 4);
                    *(uint128_t *)a1 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    return;
                }
                v101 = v48;
                v102 = atomic_cas32(v46, v48, v48 + 256);
                v103 = v48 == v102;
                if (v48 != v102) {
                    v48 = v103 ? v101 : (uint64_t)v102;
                    continue;
                }
                v104 = ((uint32_t)*(uint64_u *)v47 >> 7) & 0xffffff;
                v105 = *(uint64_u *)v47;
                v106 = v104;
                while (v106 != 0) {
                    if (v105 < 4294967296) {
                        pause();
                        v105 = *(uint64_u *)v47;
                    } else {
                        v107 = atomic_cas64((uint64_t)v47, (uint64_t)v105, (uint64_t)(v105 + -4294967296));
                        v108 = v105 == v107;
                        v109 = v108 ? v105 : v107;
                        if (v105 == v109) goto L_b49;
                        v105 = v109;
                    }
                    v106 = v106 - 1;
                }
                v110 = *(uint64_u *)v47;
                do {
                    *(uint64_u *)local_50 = v110;
                    for (; v110 <= 4294967295; v110 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v47, 1, local_50) != 0) goto L_b49;
                    }
                    v111 = atomic_cas64((uint64_t)v47, (uint64_t)v110, (uint64_t)(v110 + -4294967296));
                    v112 = v110 == v111;
                    v110 = v112 ? v110 : v111;
                } while (*(uint64_u *)local_50 != (uint64_t)v110);
            L_b49:
                v48 = v101;
            }
        }
    }
    v113 = *(uint16_u *)&g_149090490;
    if ((v19->f0x228_8 & (v113 != 0)) != 0) {
        v100 = v113;
        v10 = (uint32_t)v100 - 1;
        v3 = *(ptr_u *)&g_149090488;
        v11 = *(uint32_u *)(v3 + v10 * 12 + 4);
        *(uint128_t *)a1 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        return;
    }
    return;
}
