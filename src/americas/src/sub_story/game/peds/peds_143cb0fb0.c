#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb0fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1453d0340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143cb0fb0(struct s_143cb0fb0_0 *a1)
{
    void *v1, *v38, *v78, *v83;
    uint64_t v2, v5, v11, v13, v19, v20, v21, v22, v24, v25, v26, v27, v33, v35, v36, v37, v42, v55, v57,
        v60, v64, v65, v67, v68, v69, v70, v80, v84, v87, v98, v103, v106, v107, v108, v109, v110;
    uint8_t v3, v8, v9, v17, v66, v92, v93, v99, v100;
    float v4, v58;
    struct s_143cb0fb0_38 *v6;
    struct s_143cb0fb0_37 *v7;
    uint16_t v10, v12, v15, v18, v31, v34, v96, v101, v104, v105;
    uint32_t v14, v29, v30, v39, v40, v43, v45, v47, v54, v71, v72, v73, v74, v76, v77, v85, v94, v95;
    bool v16, v23, v28, v32, v41, v44, v49, v53, v75, v82, v86, v88, v91, v97, v102, v111;
    int64_t v46, v48, v50, v51, v52, v79, v81, v89, v90;
    struct s_143cb0fb0_39 *v56;
    uint128_t v59, v61, v62, v63;
    uint8_t local_b9;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = a1->f0x648_f32;
    if (v4 != -1000000.0f) {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5 == 0) {
            v6 = NULL;
            v7 = NULL;
            v8 = 0;
        } else {
            v9 = *(uint8_t *)v2;
            v7 = (struct s_143cb0fb0_37 *)sub_1450f21c0(*(uint32_u *)(v5 + 156));
            if (v7 == NULL || v9 == 0) {
                if (v7 != NULL) {
                    v8 = 0;
                    v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
                } else {
                    v6 = NULL;
                    v7 = NULL;
                    v8 = 0;
                }
            } else {
                v10 = v7->f0x58e_16;
                v11 = (uint64_t)v10 & 0xff;
                if (v11 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                        v8 = 0;
                        v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
                        goto L_b51;
                    }
                }
                v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
                v13 = v10;
                v14 = v10;
                for (;;) {
                    v15 = atomic_cas16((uint64_t)&v7->f0x58e_8, (uint16_t)v13, v12);
                    v16 = (uint16_t)v13 == v15;
                    v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
                    if (v16) break;
                    v12 = (uint32_t)v13 + 256;
                    v14 = v13;
                }
                *(uint64_u *)&local_b8[24] = v2;
                local_b9 = v3;
                if ((uint16_t)v14 > 255) {
                    if ((uint8_t)v14 != 255) {
                        v17 = v14;
                    } else {
                        do {
                            v18 = v7->f0x58e_16;
                        } while ((uint8_t)v18 == 255);
                        v17 = v18;
                    }
                } else {
                    for (;;) {
                    continue_143cb115f:
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        v17 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) continue;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (!v23) {
                            v24 = v23 ? v19 : v22;
                            for (;;) {
                                v17 = v24 >> 32;
                                if ((uint16_t)(v24 >> 32) == 64) goto continue_143cb115f;
                                v25 = v24 >> 48;
                                v26 = (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48));
                                v27 = atomic_cas64((uint64_t)&g_14a9b3da8, v24, v26);
                                v28 = v24 == v27;
                                if (v24 != v27) {
                                    v24 = v28 ? v24 : v27;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v17 <= 63) break;
                    }
                    v29 = v17;
                    v30 = v14 | 0x100;
                    v31 = atomic_cas16((uint64_t)&v7->f0x58e_8, (uint16_t)v30, (uint16_t)(v29 | 0x100));
                    v32 = (uint16_t)v30 == v31;
                    v33 = v32 ? (uint64_t)v30 : ((uint64_t)v30 & 0xffffffffffff0000) | v31;
                    while (!v32) {
                        v34 = atomic_cas16((uint64_t)&v7->f0x58e_8, (uint16_t)v33, (uint16_t)(((uint32_t)v33 & 0xffffff00) | v29));
                        v32 = (uint16_t)v33 == v34;
                        v33 = v32 ? v33 : (v33 & 0xffffffffffff0000) | v34;
                    }
                }
                v35 = v17;
                *(uint64_u *)&local_b8[16] = v35;
                v36 = v35 * 24;
                v37 = v36 + (uint64_t)g_14a9b3708;
                v38 = (void *)g_14a9b3710 + v36;
                v39 = *(uint32_u *)v37;
                for (;;) {
                continue_b33:
                    if ((v39 & 0x1ff0000) == 0) {
                        v40 = atomic_cas32(v37, v39, v39 + 1);
                        v41 = v39 == v40;
                        if (v39 == v40) break;
                        v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                    } else {
                        v42 = v39;
                        v43 = atomic_cas32(v37, v39, v39 + 256);
                        v44 = v39 == v43;
                        if (v39 != v43) {
                            v39 = v44 ? v42 : (uint64_t)v43;
                            continue;
                        }
                        v45 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                        v46 = *(uint64_u *)v38;
                        v47 = v45;
                        while (v47 != 0) {
                            if (v46 < 4294967296) {
                                pause();
                                v46 = *(uint64_u *)v38;
                            } else {
                                v48 = atomic_cas64((uint64_t)v38, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                                v49 = v46 == v48;
                                v50 = v49 ? v46 : v48;
                                if (v46 == v50) {
                                    v39 = v42;
                                    goto continue_b33;
                                }
                                v46 = v50;
                            }
                            v47 = v47 - 1;
                        }
                        v51 = *(uint64_u *)v38;
                        do {
                            *(uint64_u *)local_b8 = v51;
                            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_b8) {
                                if ((uint8_t)sub_140006180(v38, 1, local_b8) != 0) {
                                    v39 = v42;
                                    goto continue_b33;
                                }
                            }
                            v52 = atomic_cas64((uint64_t)v38, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                            v53 = v51 == v52;
                            v51 = v53 ? v51 : v52;
                        } while (*(uint64_u *)local_b8 != (uint64_t)v51);
                        v39 = v42;
                    }
                }
                v54 = *(uint64_u *)&local_b8[16];
                v2 = *(uint64_u *)&local_b8[24];
                v3 = local_b9;
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v54 >> 6) << 3) + 5016;
                *(uint64_u *)v55 = *(uint64_u *)v55 | ((uint64_t)1 << ((uint8_t)v54 & 0x3f));
                v8 = 1;
                v6 = (struct s_143cb0fb0_38 *)v7->f0x28_64;
            }
        }
    L_b51:
        v56 = (struct s_143cb0fb0_39 *)a1->f0x860_64;
        if ((v56->f0x10_32 != 0 && v56->f0x156_8 == 1) || (v6 != NULL && v6->f0x156_8 == 1 && v6->f0x10_32 != 0)) {
            v57 = sub_144ef6280(*(uint32_u *)(v5 + 156));
            if (v57 != 0) {
                if ((*(uint8_t *)(v57 + 32) & 0x40) != 0) {
                    v58 = 1e16f;
                    goto L_b62;
                }
                if ((*(uint8_t *)(v57 + 172) & 0x40) != 0) {
                    v58 = 1e16f;
                    goto L_b62;
                }
            }
            if ((int32_t)a1->f0x220_32 < 0) {
                v58 = 1e16f;
            } else {
                v58 = 400.0f;
            }
        L_b62:
            local_88 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_88, local_68);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v59);
            v60 = ((uint64_t)(as_f32((uint32_t)v59) >= v58) << 2) + 1;
            sub_144e40a00(a1, &local_78);
            v61 = local_78;
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if ((*(uint16_u *)(v5 + 248) + *(uint32_u *)&g_14abbef44) % ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v60 : (uint32_t)(v60 * 5)) == 0) {
                v64 = a1->f0x680_16;
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)&local_b8[8] = 0x3f800000;
                local_98 = *(uint128_t *)((void *)a1 + 1600);
                sub_1407b5af0((void *)a1 + 1712, &local_98, local_b8, v64);
                if (*(uint8_t *)(a1->f0x928_64 + 12) == 4) {
                    v65 = a1->f0x720_16;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)&local_b8[8] = 0x3f800000;
                    local_98 = *(uint128_t *)((void *)a1 + 1760);
                    sub_1407b5af0((void *)a1 + 1872, &local_98, local_b8, v65);
                }
            }
        }
        if (((v8 ^ 1) | (v7 == NULL)) == 0) {
            local_b9 = v3;
            v66 = v7->f0x58e_16;
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v66 >> 6) << 3) + 5016;
            *(uint64_u *)v67 = *(uint64_u *)v67 & rol64(0xfffffffffffffffe, v66 & 0x3f);
            v68 = (uint8_t)v7->f0x58e_16;
            v69 = v68 * 24;
            v70 = v69 + (uint64_t)g_14a9b3708;
            v71 = atomic_add32(v70, 0xffffffff);
            v72 = v71 - 1;
            if ((uint8_t)v72 == 0) {
                if ((v72 & 0xff0000) == 0) {
                    if ((v72 & 0xff00) != 0) {
                        v73 = *(uint32_u *)v70;
                        for (;;) {
                            v74 = atomic_cas32(v70, v73, v73 & 0xffff00ff);
                            v75 = v73 == v74;
                            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            if (v73 != v74) {
                                v73 = v76;
                            } else {
                                break;
                            }
                        }
                        v77 = (v76 >> 8) & 0xff;
                        if (v77 != 0) {
                            v78 = (void *)g_14a9b3710 + v69;
                            v79 = *(uint64_u *)v78;
                            v80 = (uint64_t)v77 << 32;
                            *(uint64_u *)local_b8 = v79;
                            for (;;) {
                                if (v79 < 0) {
                                    if ((uint8_t)sub_1400062d0(v78, v77, local_b8) != 0) break;
                                    v79 = *(uint64_u *)local_b8;
                                } else {
                                    v81 = atomic_cas64((uint64_t)v78, (uint64_t)v79, v79 + v80);
                                    v82 = v79 == v81;
                                    v79 = v82 ? v79 : v81;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v79) break;
                                    *(uint64_u *)local_b8 = v79;
                                }
                            }
                        }
                    }
                } else {
                    v83 = (void *)g_14a9b3718 + v69;
                    v84 = v72;
                    for (;;) {
                        if (((uint32_t)v84 & 0xff0000) == 0) break;
                        v85 = atomic_cas32(v70, (uint32_t)v84, (uint32_t)(v84 - 0x10000));
                        v86 = (uint32_t)v84 == v85;
                        v87 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                        v3 = v86;
                        v88 = (uint32_t)v84 != v85;
                        if (v88) {
                            v84 = v87;
                        } else {
                            v89 = *(uint64_u *)v83;
                            for (;;) {
                                *(uint64_u *)local_b8 = v89;
                                for (;;) {
                                    if (v89 > -1) {
                                        v90 = atomic_cas64((uint64_t)v83, (uint64_t)v89, (uint64_t)(v89 + 4294967296));
                                        v91 = v89 == v90;
                                        v89 = v91 ? v89 : v90;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v89) goto break_b88;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v83, 1, local_b8) != 0) goto break_b88;
                                    v89 = *(uint64_u *)local_b8;
                                }
                            }
                        }
                    break_b88:
                        if (!v88) break;
                    }
                }
            }
            v92 = v7->f0x58f_8;
            v93 = v7->f0x58e_8;
            v94 = (uint64_t)v92 - 1;
            v95 = ((uint32_t)v92 << 8) | v93;
            v96 = atomic_cas16((uint64_t)&v7->f0x58e_8, (uint16_t)v95, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v94 == 0) | v93) | ((uint32_t)(uint8_t)v94 << 8)));
            v97 = (uint16_t)v95 == v96;
            v98 = v97 ? (uint64_t)v95 : ((uint64_t)v95 & 0xffffffffffff0000) | v96;
            if (v97) {
                v99 = v94;
            } else {
                for (;;) {
                    v100 = (uint8_t)(v98 >> 8) - 1;
                    v101 = atomic_cas16((uint64_t)&v7->f0x58e_8, (uint16_t)v98, (uint16_t)(((uint8_t)(v98 >> 8) == 1 ? 255 : (uint32_t)v98 & 0xff) | ((uint32_t)v100 << 8)));
                    v102 = (uint16_t)v98 == v101;
                    if ((uint16_t)v98 != v101) {
                        v98 = v102 ? v98 : (v98 & 0xffffffffffff0000) | v101;
                    } else {
                        v99 = v100;
                        break;
                    }
                }
            }
            v3 = local_b9;
            if (v99 == 0) {
                v103 = v68 << 32;
                v104 = *(uint16_u *)&g_14a9b3dac;
                v105 = *(uint16_u *)&g_14a9b3dae;
                v106 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v107 = v104;
                    *(uint16_u *)(g_14a9b3d20 + (v68 << 1)) = v104;
                    v108 = (uint32_t)v106;
                    v109 = (v107 << 32) | ((uint64_t)v105 << 48) | v108;
                    v110 = atomic_cas64((uint64_t)&g_14a9b3da8, v109, (v107 << 48) | v103 | v108);
                    v111 = v109 == v110;
                    v106 = v111 ? v109 : v110;
                    v104 = v106 >> 32;
                    v105 = v106 >> 48;
                } while (v109 != v110);
            }
        }
    } else {
        sub_1453d0340((void *)a1 + 1712);
        sub_1453d0340((void *)a1 + 1872);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
