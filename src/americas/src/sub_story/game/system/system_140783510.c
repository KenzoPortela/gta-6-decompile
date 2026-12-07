#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140783510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_14399b020.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb12e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/physics/physics_145573b00.h"
#include "americas/src/sub_story/game/physics/physics_145573b30.h"
#include "americas/src/sub_story/game/network/network_1455c2c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140783510(struct s_140783510_0 *a1, uint64_t a2, uint64_t a3, struct s_140783510_3 *a4)
{
    uint16_t v1, v7, v19, v32, v34, v37, v40, v53, v56, v111, v114, v117;
    uint32_t v2, v10, v17, v18, v36, v51, v52, v60, v61, v64, v66, v67, v85, v86, v87, v88, v90, v91,
        v99, v108, v109, v110, v125, v126, v127, v128, v129, v131, v134, v150;
    void *v3, *v59, *v92, *v97;
    uint128_t v4, v5, v6, v77, v78, v79;
    struct s_145573b30_0 *v8;
    uint64_t v9, v11, v12, v15, v16, v24, v25, v33, v35, v41, v42, v43, v44, v46, v47, v48, v49, v55,
        v57, v58, v63, v75, v81, v82, v83, v84, v94, v98, v101, v118, v119, v138, v139, v143, v145, v146,
        v147, v148, v149, v152, v156;
    struct s_144f02e30_0 *v13;
    struct s_140783510_33 *v14;
    struct s_140783510_34 *v20;
    struct s_140783510_35 *v21;
    struct s_140783510_36 *v22;
    struct s_140783510_38 *v23, *v27, *v29, *v116, *v120, *v121;
    uint8_t v26, v28, v30, v31, v39, v76, v80, v106, v107, v113, v133, v135, v136, v137, v141, v142, v151,
        v154, v155, v157, v158;
    bool v38, v45, v50, v54, v62, v65, v70, v74, v89, v96, v100, v102, v105, v112, v115, v122;
    int64_t v68, v69, v71, v72, v73, v93, v95, v103, v104;
    struct s_140783510_39 *v123;
    struct s_140783510_40 *v124;
    struct s_140783510_41 *v130;
    struct s_140783510_42 *v132;
    struct s_140783510_43 *v140;
    struct s_1405cbca0_1 *v144;
    struct s_1405cbca0_2 *v153;
    struct s_1450af8d0_0 *v159;
    uint8_t local_108;
    uint8_t local_fa;
    uint8_t local_f9;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_cc[20];
    uint8_t local_b8[96];
    uint128_t local_58;

    v1 = a1->f0x10_32;
    *(uint64_u *)&local_b8[16] = a3;
    if ((uint8_t)sub_145573b00(v1) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        local_58 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_58, local_e8);
        v3 = (void *)a1 + 208;
        v4 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            a1->f0xbc_32 = v2;
        } else if (a1->f0xbc_32 >= 2001) {
            if (v2 < a1->f0xc0_32 + 200) {
                return;
            }
        }
        a1->f0xc0_32 = v2;
        *(uint128_t *)v3 = *(uint128_t *)local_e8;
    }
    v7 = a1->f0x10_32;
    *(ptr_u *)&local_b8[56] = a1;
    v8 = (struct s_145573b30_0 *)sub_144ee7140(v7);
    *(ptr_u *)local_b8 = v8;
    *(uint32_u *)local_cc = (uint32_t)sub_145573b30(v8);
    v9 = sub_145464da0(a2);
    v10 = *(uint32_u *)(a2 + 156);
    v11 = v9 == 0 ? a2 : v9;
    v12 = sub_144f02de0(v10);
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v11 + 156));
    *(uint64_u *)&local_b8[88] = v12;
    if (v12 == 0 || v13 == NULL) {
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v14 = (struct s_140783510_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f02e30)(v13, 1, 0, 0);
        if (v14 == NULL) {
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
        } else {
            v19 = v14->f0x12e8_16;
            v18 = ((uint32_t)v19 >> 8) & 1;
            v15 = (uint32_t)sub_140c0e5c0(((uint64_t)264 & 0xffffffffffffff00) | v14->f0x124c_8);
            v20 = (struct s_140783510_34 *)v14->f0x1250_64;
            v17 = ((uint32_t)v19 >> 9) & 1;
            if (v20 == NULL || v20->f0x480_32 != 13) {
                v16 = 0;
                v11 = v19;
            } else {
                v16 = v20->f0x9a9_8;
                v11 = v19;
            }
        }
    }
    *(ptr_u *)&local_b8[48] = v14;
    *(uint64_u *)&local_b8[72] = v15;
    *(uint64_u *)&local_b8[80] = v16;
    *(uint32_u *)&local_b8[28] = v17;
    *(uint64_u *)&local_b8[40] = sub_144dd79f0(v10);
    v21 = (struct s_140783510_35 *)sub_144dd7540(v10);
    *(uint64_u *)&local_b8[64] = sub_144f03110(v10);
    v22 = (struct s_140783510_36 *)sub_145418fa0(v10, 1);
    *(uint64_u *)&local_b8[8] = a2;
    *(ptr_u *)&local_cc[4] = a4;
    local_f4 = v18;
    *(ptr_u *)&local_cc[12] = v22;
    if (v22 == NULL) {
        if (a4 != NULL) {
            local_fa = 1;
            v23 = (struct s_140783510_38 *)sub_144eea730(a4, 1, 0);
            if ((uint8_t)(uint64_t)v23 != 0) {
                v24 = __clobbered_rcx;
                v25 = __clobbered_rdx;
                v26 = a4->f0x1d14_8;
                goto L_b88;
            }
        }
        v27 = (struct s_140783510_38 *)sub_140c24b30(a2, *(uint64_u *)&local_b8[16], v21);
        local_fa = (uint8_t)(uint64_t)v27;
        v24 = __clobbered_rcx;
        v25 = __clobbered_rdx;
    } else {
        local_f0 = (uint64_t)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v29 = (struct s_140783510_38 *)sub_1450bb780(v22->f0x9c_32);
        v30 = (v29 != NULL) & v28;
        v31 = v30;
        if (v30 != 1) {
            v27 = v29;
            v24 = __clobbered_rcx;
            v25 = __clobbered_rdx;
        } else {
            v32 = v29->f0x214_16;
            v33 = (uint64_t)v32 & 0xff;
            if (v33 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v33 >> 6) << 3) + 5016) >> ((uint64_t)v32 & 0x3f)) & 1) {
                    v31 = 0;
                    goto L_b59;
                }
            }
            v34 = ((uint32_t)v32 & 0xffffff00) + v33 + 256;
            v35 = v32;
            v36 = v32;
            for (;;) {
                v37 = atomic_cas16((uint64_t)&v29->f0x214_8, (uint16_t)v35, v34);
                v38 = (uint16_t)v35 == v37;
                v35 = v38 ? v35 : (v35 & 0xffffffffffff0000) | v37;
                if (v38) break;
                v34 = (uint32_t)v35 + 256;
                v36 = v35;
            }
            if ((uint16_t)v36 > 255) {
                if ((uint8_t)v36 != 255) {
                    v39 = v36;
                } else {
                    do {
                        v40 = v29->f0x214_16;
                    } while ((uint8_t)v40 == 255);
                    v39 = v40;
                }
            } else {
                for (;;) {
                continue_140783865:
                    v41 = *(uint64_u *)&g_14a9b3da8;
                    v39 = v41 >> 32;
                    if ((uint16_t)(v41 >> 32) == 64) continue;
                    v42 = v41 >> 48;
                    v43 = (uint32_t)(v41 + 1) | ((v42 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v42 << 1)) << 48));
                    v44 = atomic_cas64((uint64_t)&g_14a9b3da8, v41, v43);
                    v45 = v41 == v44;
                    if (!v45) {
                        v46 = v45 ? v41 : v44;
                        for (;;) {
                            v39 = v46 >> 32;
                            if ((uint16_t)(v46 >> 32) == 64) goto continue_140783865;
                            v47 = v46 >> 48;
                            v48 = (uint32_t)(v46 + 1) | ((v47 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v47 << 1)) << 48));
                            v49 = atomic_cas64((uint64_t)&g_14a9b3da8, v46, v48);
                            v50 = v46 == v49;
                            if (v46 != v49) {
                                v46 = v50 ? v46 : v49;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v39 <= 63) break;
                }
                v51 = v39;
                v52 = v36 | 0x100;
                v53 = atomic_cas16((uint64_t)&v29->f0x214_8, (uint16_t)v52, (uint16_t)(v51 | 0x100));
                v54 = (uint16_t)v52 == v53;
                v55 = v54 ? (uint64_t)v52 : ((uint64_t)v52 & 0xffffffffffff0000) | v53;
                while (!v54) {
                    v56 = atomic_cas16((uint64_t)&v29->f0x214_8, (uint16_t)v55, (uint16_t)(((uint32_t)v55 & 0xffffff00) | v51));
                    v54 = (uint16_t)v55 == v56;
                    v55 = v54 ? v55 : (v55 & 0xffffffffffff0000) | v56;
                }
            }
            v57 = (uint64_t)v39 * 24;
            v58 = v57 + (uint64_t)g_14a9b3708;
            v59 = (void *)g_14a9b3710 + v57;
            v60 = *(uint32_u *)v58;
            v25 = (uint64_t)g_14a9b3708;
            for (;;) {
            continue_b41:
                if ((v60 & 0x1ff0000) == 0) {
                    v61 = atomic_cas32(v58, v60, v60 + 1);
                    v62 = v60 == v61;
                    if (v60 == v61) break;
                    v60 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                } else {
                    v63 = v60;
                    v64 = atomic_cas32(v58, v60, v60 + 256);
                    v65 = v60 == v64;
                    if (v60 != v64) {
                        v60 = v65 ? v63 : (uint64_t)v64;
                        continue;
                    }
                    v66 = ((uint32_t)*(uint64_u *)v59 >> 7) & 0xffffff;
                    if (v66 == 0) {
                        v67 = v66;
                    } else {
                        v68 = *(uint64_u *)v59;
                        v25 = v66;
                        for (;;) {
                            if (v68 < 4294967296) {
                                pause();
                                v68 = *(uint64_u *)v59;
                            } else {
                                v69 = atomic_cas64((uint64_t)v59, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                                v70 = v68 == v69;
                                v71 = v70 ? v68 : v69;
                                if (v68 == v71) {
                                    v60 = v63;
                                    goto continue_b41;
                                }
                                v68 = v71;
                            }
                            v67 = (uint32_t)v25 - 1;
                            if ((uint32_t)v25 != 1) {
                                v25 = v67;
                            } else {
                                break;
                            }
                        }
                    }
                    v72 = *(uint64_u *)v59;
                    do {
                        *(uint64_u *)local_e8 = v72;
                        for (; v72 <= 4294967295; v72 = *(uint64_u *)local_e8, v67 = __clobbered_rdx) {
                            if ((uint8_t)sub_140006180(v59, 1, local_e8) != 0) {
                                v25 = __clobbered_rdx;
                                v60 = v63;
                                goto continue_b41;
                            }
                        }
                        v73 = atomic_cas64((uint64_t)v59, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                        v74 = v72 == v73;
                        v72 = v74 ? v72 : v73;
                    } while (*(uint64_u *)local_e8 != (uint64_t)v72);
                    v25 = v67;
                    v60 = v63;
                }
            }
            a2 = *(uint64_u *)&local_b8[8];
            a4 = *(ptr_u *)&local_cc[4];
            v22 = *(ptr_u *)&local_cc[12];
            v24 = (uint64_t)1 << (v39 & 0x3f);
            v11 = (uint32_t)v39 >> 6;
            v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v75 = (uint64_t)v27 + (v11 << 3) + 5016;
            *(uint64_u *)v75 = *(uint64_u *)v75 | v24;
        }
        if (v29 == NULL) {
            local_fa = 1;
            v21 = (struct s_140783510_35 *)local_f0;
            v18 = local_f4;
            goto L_b85;
        }
    L_b59:
        v76 = v29 == NULL;
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v29, local_e8,   &v27);
        v77 = *(uint128_t *)local_e8;
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        local_fa = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
        if (((v31 ^ 1) | v76) != 0) {
            v24 = __clobbered_rcx;
            v25 = __clobbered_rdx;
            v11 = (uint64_t)local_e8;
            v21 = (struct s_140783510_35 *)local_f0;
            v18 = local_f4;
        } else {
            v80 = v29->f0x214_16;
            v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v80 >> 6) << 3) + 5016;
            *(uint64_u *)v81 = *(uint64_u *)v81 & rol64(0xfffffffffffffffe, v80 & 0x3f);
            v82 = (uint8_t)v29->f0x214_16;
            v83 = v82 * 24;
            v84 = v83 + (uint64_t)g_14a9b3708;
            v85 = atomic_add32(v84, 0xffffffff);
            v86 = v85 - 1;
            if ((uint8_t)v86 == 0) {
                if ((v86 & 0xff0000) == 0) {
                    if ((v86 & 0xff00) == 0) {
                        v11 = (uint64_t)local_e8;
                    } else {
                        v87 = *(uint32_u *)v84;
                        for (;;) {
                            v88 = atomic_cas32(v84, v87, v87 & 0xffff00ff);
                            v89 = v87 == v88;
                            v90 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                            if (v87 != v88) {
                                v87 = v90;
                            } else {
                                break;
                            }
                        }
                        v91 = (v90 >> 8) & 0xff;
                        if (v91 == 0) {
                            v11 = (uint64_t)local_e8;
                        } else {
                            v92 = (void *)g_14a9b3710 + v83;
                            v93 = *(uint64_u *)v92;
                            v94 = (uint64_t)v91 << 32;
                            *(uint64_u *)local_e8 = v93;
                            for (;;) {
                                if (v93 < 0) {
                                    if ((uint8_t)sub_1400062d0(v92, v91, local_e8) != 0) {
                                        v11 = (uint64_t)local_e8;
                                        break;
                                    }
                                    v93 = *(uint64_u *)local_e8;
                                } else {
                                    v95 = atomic_cas64((uint64_t)v92, (uint64_t)v93, v93 + v94);
                                    v96 = v93 == v95;
                                    v93 = v96 ? v93 : v95;
                                    if (*(uint64_u *)local_e8 == (uint64_t)v93) {
                                        v11 = (uint64_t)local_e8;
                                        break;
                                    }
                                    *(uint64_u *)local_e8 = v93;
                                }
                            }
                        }
                    }
                } else {
                    v97 = (void *)g_14a9b3718 + v83;
                    v98 = v86;
                    for (;;) {
                        if (((uint32_t)v98 & 0xff0000) == 0) {
                            v11 = 0x100000000;
                            break;
                        }
                        v99 = atomic_cas32(v84, (uint32_t)v98, (uint32_t)(v98 - 0x10000));
                        v100 = (uint32_t)v98 == v99;
                        v101 = v100 ? (uint64_t)(uint32_t)v98 : (uint64_t)v99;
                        v102 = (uint32_t)v98 != v99;
                        if (v102) {
                            v98 = v101;
                        } else {
                            v103 = *(uint64_u *)v97;
                            for (;;) {
                                *(uint64_u *)local_e8 = v103;
                                for (;;) {
                                    if (v103 > -1) {
                                        v104 = atomic_cas64((uint64_t)v97, (uint64_t)v103, (uint64_t)(v103 + 4294967296));
                                        v105 = v103 == v104;
                                        v103 = v105 ? v103 : v104;
                                        if (*(uint64_u *)local_e8 == (uint64_t)v103) goto break_b80;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v97, 1, local_e8) != 0) goto break_b80;
                                    v103 = *(uint64_u *)local_e8;
                                }
                            }
                        }
                    break_b80:
                        if (!v102) {
                            v11 = 0x100000000;
                            break;
                        }
                    }
                }
            } else {
                v11 = (uint64_t)local_e8;
            }
            v106 = v29->f0x215_8;
            v107 = v29->f0x214_8;
            v108 = (uint64_t)v106 - 1;
            v109 = ((uint32_t)v106 << 8) | v107;
            v110 = (uint32_t)(uint8_t)v108 << 8;
            v111 = atomic_cas16((uint64_t)&v29->f0x214_8, (uint16_t)v109, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v108 == 0) | v107) | v110));
            v112 = (uint16_t)v109 == v111;
            v27 = (struct s_140783510_38 *)(v112 ? (uint64_t)v109 : ((uint64_t)v109 & 0xffffffffffff0000) | v111);
            v21 = (struct s_140783510_35 *)local_f0;
            if (v112) {
                v24 = v108;
                v25 = v110;
            } else {
                for (;;) {
                    v113 = (uint8_t)((uint64_t)v27 >> 8) - 1;
                    v114 = atomic_cas16((uint64_t)&v29->f0x214_8, (uint16_t)(uint64_t)v27, (uint16_t)(((uint8_t)((uint64_t)v27 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v27 & 0xff) | ((uint32_t)v113 << 8)));
                    v115 = (uint16_t)(uint64_t)v27 == v114;
                    v116 = (struct s_140783510_38 *)(v115 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v114);
                    if ((uint16_t)(uint64_t)v27 != v114) {
                        v27 = v116;
                    } else {
                        v24 = ((uint64_t)((uint32_t)(uint64_t)v27 >> 8) & 0xffffffffffffff00) | v113;
                        v27 = v116;
                        v25 = 255;
                        break;
                    }
                }
            }
            a4 = *(ptr_u *)&local_cc[4];
            v22 = *(ptr_u *)&local_cc[12];
            if ((uint8_t)v24 == 0) {
                v18 = local_f4;
                v25 = v82 << 32;
                v24 = *(uint16_u *)&g_14a9b3dac;
                v117 = *(uint16_u *)&g_14a9b3dae;
                v27 = (struct s_140783510_38 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                do {
                    v118 = (uint16_t)v24;
                    *(uint16_u *)(g_14a9b3d20 + (v82 << 1)) = v24;
                    v119 = (uint32_t)(uint64_t)v27;
                    v120 = (struct s_140783510_38 *)((v118 << 32) | ((uint64_t)v117 << 48) | v119);
                    v121 = (struct s_140783510_38 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v120, (v118 << 48) | v25 | v119);
                    v122 = v120 == v121;
                    v27 = v122 ? v120 : v121;
                    v24 = (uint64_t)v27 >> 32;
                    v117 = (uint64_t)v27 >> 48;
                } while (v120 != v121);
            } else {
                v18 = local_f4;
            }
        }
    }
L_b85:
    if (a4 == NULL) {
        v26 = 0;
    } else {
        v26 = a4->f0x1d14_8;
    }
L_b88:
    v123 = *(ptr_u *)&local_b8[64];
    if (v123 == NULL) {
        v124 = NULL;
    } else {
        v125 = v123->f0x50_32;
        if (v125 == 0x1ffff) {
            v25 = v125;
            v124 = NULL;
        } else {
            v24 = *(uint64_u *)&g_14abb6918;
            v126 = v125 & 0x1ffff;
            v127 = *(uint32_u *)(*(uint64_u *)(v24 + 40) + ((uint64_t)v126 << 2));
            if ((~v127 & *(uint32_u *)(v24 + 48)) != 0) {
                v25 = v125;
                v124 = NULL;
            } else {
                v128 = v125 & 0xfffe0000;
                if ((v127 & 0x7fe0000) != v128) {
                    v25 = v128;
                    v124 = NULL;
                } else {
                    v124 = (struct s_140783510_40 *)(v126 * *(uint32_u *)(v24 + 8) + *(uint64_u *)v24);
                    v25 = v128;
                }
            }
        }
    }
    local_f8 = (v24 & 0xffffffffffffff00) | 1;
    if (v26 == 0) {
        if (v124 == NULL) {
            local_f8 = 0;
        } else {
            v129 = v124->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v129) == 0) {
                v11 = v129;
                local_f8 = 0;
            } else if ((uint8_t)sub_14501cbf0(v129) == 0) {
                v11 = v129;
                local_f8 = 0;
            } else {
                v130 = (struct s_140783510_41 *)sub_144d9f7c0(v129);
                local_f8 = ((uint64_t)v130 & 0xffffffffffffff00) | v130->f0x1d14_8;
                v11 = v129;
            }
        }
    }
    *(ptr_u *)&local_b8[32] = v124;
    v131 = *(uint32_u *)(a2 + 156);
    v132 = (struct s_140783510_42 *)sub_144e371c0(v131);
    if (v21 == NULL) {
        v133 = 0;
    } else {
        v134 = v21->f0x10_32;
        if (((uint8_t)v134 & 0x20) == 0) {
            v135 = (v21->f0x8e8_64 != 0) & (uint8_t)(v134 >> 11);
            v133 = (v22 == NULL) & v135;
        } else {
            v136 = 1;
            if (v21->f0x898_64 == 0) {
                v136 = (v21->f0x8e8_64 != 0) & (uint8_t)(v134 >> 11);
            }
            v133 = (v22 == NULL) & v136;
        }
    }
    if (v132 == NULL) {
        v137 = 0;
    } else {
        v137 = (v132->f0x63_8 & 2) >> 1;
    }
    v138 = sub_144e23920(v131);
    local_f9 = (uint8_t)sub_144eb12e0(v131);
    v139 = sub_144e63d10(v131);
    v140 = *(ptr_u *)&local_b8[56];
    local_f0 = v139;
    if ((uint8_t)sub_1455c2c90(v140->f0xc4_8, v137, (uint8_t)v18) != 0) {
        v141 = local_fa;
        v142 = v137 & v141;
        v143 = sub_144ef6280(v131);
        v144 = *(ptr_u *)&local_b8[8];
        v145 = *(uint64_u *)&local_b8[40];
        v146 = *(uint64_u *)&local_cc[4];
        v147 = *(uint64_u *)&local_b8[16];
        sub_14399b020(v140, v144, local_b8, local_cc, v147, v146, v145, v143, *(uint64_u *)&local_b8[64], local_f0, v22 != NULL, v133, v142, (uint8_t)local_f8, (uint8_t)v138, local_f9);
        v148 = *(uint64_u *)&local_b8[48];
        v149 = *(uint64_u *)&local_cc[12];
        v150 = *(uint32_u *)((void *)v140 + ((uint64_t)v141 << 2) + 180);
        v22 = *(ptr_u *)&local_cc[12];
        v18 = local_f4;
        v151 = *(uint64_u *)&local_b8[72];
        v152 = local_f0;
        v153 = *(ptr_u *)&local_b8[32];
        v154 = *(uint64_u *)&local_b8[80];
        v155 = *(uint32_u *)&local_b8[28];
        v156 = *(uint64_u *)&local_b8[88];
        local_108 = local_f9;
        if ((uint8_t)sub_1405cbca0(v140, v144, v153, local_b8, local_cc, v150, v156, v147, v146, v145, v152, v143, v149, v148, (uint8_t)local_f4, v155, v154, v151, (uint8_t)local_f8, (uint8_t)v138, __unset(stack_a8)) == 0) {
            sub_144ee71e0(*(uint64_u *)local_b8, 4);
            return;
        }
    }
    v157 = local_f9;
    if (local_f0 == 0) {
        return;
    }
    v158 = local_fa;
    v159 = *(ptr_u *)&local_b8[56];
    sub_144ee71e0(*(uint64_u *)local_b8, *(uint32_u *)((void *)v159 + ((uint64_t)v158 << 2) + 180));
    sub_1450af8d0(v159, *(uint64_u *)&local_b8[8], *(uint64_u *)&local_b8[32], local_b8, *(uint64_u *)&local_cc[4], *(uint64_u *)&local_b8[40], local_f0, *(uint64_u *)&local_b8[16], v22, *(uint64_u *)&local_b8[48], v158 ^ 1, (uint8_t)local_f8, (uint8_t)v18, (uint8_t)v138, v157);
    return;
}
