#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143943b60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/system/system_143943540.h"
#include "americas/src/sub_story/game/physics/physics_143d50e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143943b60(void *a1)
{
    uint64_t rdi;
    struct s_143943b60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143943b60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143943b60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143943b60_35 *v27;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143943b60_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143943b60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143943df0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143943b60_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143943ef0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143943ef0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143943b60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143943df0(struct s_143943df0_0 *a1, struct s_143943df0_1 *a2)
{
    struct s_143943df0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143943df0_32 *)a1->f0x8_64;
    sub_143944520(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143944520(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143943ef0(struct s_143943ef0_0 *a1, int32_t a2)
{
    uint16_t v1, v6, v14, v59, v64, v67, v68, v78, v83, v97, v99;
    struct s_143943ef0_33 *v2, *v22;
    bool v3, v34, v38, v45, v49, v51, v54, v60, v65, v74, v79, v84, v90, v95, v100, v106, v109, v114,
        v118;
    void *v4, *v9, *v25, *v28, *v41, *v46, *v103;
    uint64_t v5, v10, v13, v18, v20, v24, v26, v27, v29, v30, v31, v43, v47, v50, v62, v66, v69, v70,
        v71, v72, v73, v82, v85, v87, v88, v89, v91, v92, v93, v94, v98, v101, v102, v107, v119;
    int32_t v7, v8, v120, v122;
    uint32_t v11, v12, v32, v33, v35, v36, v37, v39, v40, v48, v57, v58, v77, v86, v96, v104, v105, v108,
        v110, v112;
    struct s_143d50e20_0 *v15;
    uint8_t v16, v17, v19, v23, v55, v56, v61, v63, v75, v76, v80, v81;
    struct s_144e7eea0_0 *v21, *v121;
    int64_t v42, v44, v52, v53, v111, v113, v115, v116, v117;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_8a[50];
    uint8_t local_58[24];

    v1 = a1->f0x20_16;
    v2 = (struct s_143943ef0_33 *)(uint64_t)(uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(ptr_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24);
    v5 = (uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5;
    *(ptr_u *)&local_8a[10] = v4;
    v6 = *(uint16_u *)(v4 + v5 + 8);
    v7 = a1->f0x110_32;
    local_99 = v7 < 5;
    if (v6 == 0) {
        v8 = v1;
    } else {
        *(uint32_u *)&local_8a[18] = v7;
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_8a[42] = v2;
        *(uint64_u *)&local_8a[10] = *(uint64_u *)&local_8a[10] + v5;
        v10 = *(uint64_u *)v9;
        *(ptr_u *)&local_8a[34] = a1;
        *(uint32_u *)&local_8a[2] = v1;
        *(uint64_u *)&local_8a[26] = v10 + 5016;
        *(uint64_u *)&local_58[16] = v10 + 5008;
        v11 = 0;
        v8 = v1;
        v12 = v6;
        do {
            v13 = v11;
            v14 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_8a[10] + (v13 << 1));
            *(uint16_u *)local_8a = v14;
            sub_143943540(local_58, v14);
            v15 = *(ptr_u *)local_58;
            if (v15 == NULL) {
                v16 = local_99;
            } else {
                v17 = v8 <= *(int32_u *)&local_8a[42];
                ((__regs_t (*)(FD_ANYARGS))sub_143d50e20)(v15,   &v18);
                v19 = (uint8_t)v18 | v17;
                if (v19 == 0) {
                    v20 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, (uint8_t)v14 & 0x1f);
                    sub_1450036f0(a1, v14);
                    v16 = 0;
                    v12 = v12 - 1;
                    v13 = v11 - 1;
                } else {
                    v16 = local_99;
                }
            }
            v21 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if ((((v21 == NULL) | v16) & 1) == 0) {
                sub_144e7eea0(v21, (uint32_t)(int16_t)a1->f0x192_16, local_8a, 1);
            }
            v22 = *(ptr_u *)local_58;
            if (v22 == NULL || *(uint8_t *)&local_58[9] != 1) goto continue_b75;
            *(uint32_u *)&local_8a[6] = v12;
            v23 = v22->f0x214_16;
            v24 = rol64(0xfffffffffffffffe, v23 & 0x3f);
            v25 = *(ptr_u *)&local_8a[26];
            v26 = (uint32_t)v23 >> 6 << 3;
            v27 = *(uint64_u *)&local_58[16] + v26;
            *(uint64_u *)v27 = *(uint64_u *)v27 & v24;
            v28 = v25 + v26;
            *(uint64_u *)v28 = *(uint64_u *)v28 & v24;
            v29 = (uint8_t)v22->f0x214_16;
            v30 = v29 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = *(uint32_u *)v31;
            for (;;) {
                v33 = atomic_cas32(v31, v32, v32 & 0xfeffffff);
                v34 = v32 == v33;
                v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                if (v32 != v33) {
                    v32 = v35;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_8a[22] = v13;
            if ((v35 & 0xff0000) == 0) {
                if ((v35 & 0xff00) != 0) {
                    v36 = *(uint32_u *)v31;
                    for (;;) {
                        v37 = atomic_cas32(v31, v36, v36 & 0xffff00ff);
                        v38 = v36 == v37;
                        v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                        if (v36 != v37) {
                            v36 = v39;
                        } else {
                            break;
                        }
                    }
                    v40 = (v39 >> 8) & 0xff;
                    if (v40 != 0) {
                        v41 = (void *)g_14a9b3710 + v30;
                        v42 = *(uint64_u *)v41;
                        v43 = (uint64_t)v40 << 32;
                        local_98 = v42;
                        for (;;) {
                            if (v42 < 0) {
                                if ((uint8_t)sub_1400062d0(v41, v40, &local_98) != 0) break;
                                v42 = local_98;
                            } else {
                                v44 = atomic_cas64((uint64_t)v41, (uint64_t)v42, v42 + v43);
                                v45 = v42 == v44;
                                v42 = v45 ? v42 : v44;
                                if (local_98 == (uint64_t)v42) break;
                                local_98 = v42;
                            }
                        }
                    }
                }
            } else {
                v46 = (void *)g_14a9b3718 + v30;
                v47 = v35 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v47 & 0xff0000) == 0) break;
                    v48 = atomic_cas32(v31, (uint32_t)v47, (uint32_t)(v47 - 0x10000));
                    v49 = (uint32_t)v47 == v48;
                    v50 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                    v51 = (uint32_t)v47 != v48;
                    if (v51) {
                        v47 = v50;
                    } else {
                        v52 = *(uint64_u *)v46;
                        for (;;) {
                            local_98 = v52;
                            for (;;) {
                                if (v52 > -1) {
                                    v53 = atomic_cas64((uint64_t)v46, (uint64_t)v52, (uint64_t)(v52 + 4294967296));
                                    v54 = v52 == v53;
                                    v52 = v54 ? v52 : v53;
                                    if (local_98 == (uint64_t)v52) goto break_b24;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v46, 1, &local_98) != 0) goto break_b24;
                                v52 = local_98;
                            }
                        }
                    }
                break_b24:
                    if (!v51) break;
                }
            }
            v55 = v22->f0x215_8;
            v56 = v22->f0x214_8;
            v57 = (uint64_t)v55 - 1;
            v58 = ((uint32_t)v55 << 8) | v56;
            v59 = atomic_cas16((uint64_t)&v22->f0x214_8, (uint16_t)v58, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v57 == 0) | v56) | ((uint32_t)(uint8_t)v57 << 8)));
            v60 = (uint16_t)v58 == v59;
            v13 = *(uint32_u *)&local_8a[22];
            if (v60) {
                v61 = v57;
            } else {
                v62 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                for (;;) {
                    v63 = (uint8_t)(v62 >> 8) - 1;
                    v64 = atomic_cas16((uint64_t)&v22->f0x214_8, (uint16_t)v62, (uint16_t)(((uint8_t)(v62 >> 8) == 1 ? 255 : (uint32_t)v62 & 0xff) | ((uint32_t)v63 << 8)));
                    v65 = (uint16_t)v62 == v64;
                    if ((uint16_t)v62 != v64) {
                        v62 = v65 ? v62 : (v62 & 0xffffffffffff0000) | v64;
                    } else {
                        v61 = v63;
                        break;
                    }
                }
            }
            v8 = *(uint32_u *)&local_8a[2];
            v12 = *(uint32_u *)&local_8a[6];
            if (v61 == 0) {
                v66 = v29 << 32;
                v67 = *(uint16_u *)&g_14a9b3dac;
                v68 = *(uint16_u *)&g_14a9b3dae;
                v69 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v70 = v67;
                    *(uint16_u *)(g_14a9b3d20 + (v29 << 1)) = v67;
                    v71 = (uint32_t)v69;
                    v72 = (v70 << 32) | ((uint64_t)v68 << 48) | v71;
                    v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, (v70 << 48) | v66 | v71);
                    v74 = v72 == v73;
                    v69 = v74 ? v72 : v73;
                    v67 = v69 >> 32;
                    v68 = v69 >> 48;
                } while (v72 != v73);
            }
            if (*(uint8_t *)&local_58[8] != 0) {
                a1 = *(ptr_u *)&local_8a[34];
                goto continue_b75;
            }
            v75 = v22->f0x215_8;
            v76 = v22->f0x214_8;
            v77 = ((uint32_t)v75 << 8) | v76;
            v78 = atomic_cas16((uint64_t)&v22->f0x214_8, (uint16_t)v77, (uint16_t)(((uint32_t)(uint8_t)(v75 + 1) << 8) | v76));
            v79 = (uint16_t)v77 == v78;
            if (v79) {
                v80 = v75;
                v81 = v76;
            } else {
                v82 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                for (;;) {
                    v83 = atomic_cas16((uint64_t)&v22->f0x214_8, (uint16_t)v82, (uint16_t)((uint32_t)v82 + 256));
                    v84 = (uint16_t)v82 == v83;
                    if ((uint16_t)v82 != v83) {
                        v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                    } else {
                        break;
                    }
                }
                v80 = (uint32_t)v82 >> 8;
                v81 = v82;
            }
            if (v80 == 0) {
                for (;;) {
                continue_143944320:
                    v85 = *(uint64_u *)&g_14a9b3da8;
                    v86 = v85 >> 32;
                    if ((uint16_t)(v85 >> 32) == 64) continue;
                    v87 = v85 >> 48;
                    v88 = (uint32_t)(v85 + 1) | ((v87 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v87 << 1)) << 48));
                    v89 = atomic_cas64((uint64_t)&g_14a9b3da8, v85, v88);
                    v90 = v85 == v89;
                    if (!v90) {
                        v91 = v90 ? v85 : v89;
                        for (;;) {
                            v86 = v91 >> 32;
                            if ((uint16_t)(v91 >> 32) == 64) goto continue_143944320;
                            v92 = v91 >> 48;
                            v93 = (uint32_t)(v91 + 1) | ((v92 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v92 << 1)) << 48));
                            v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v91, v93);
                            v95 = v91 == v94;
                            if (v91 != v94) {
                                v91 = v95 ? v91 : v94;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v86 <= 63) break;
                }
                v96 = (uint8_t)v86;
                v97 = v96 | 0x100;
                v98 = (uint32_t)v81 | 0x100;
                for (;;) {
                    v99 = atomic_cas16((uint64_t)&v22->f0x214_8, (uint16_t)v98, v97);
                    v100 = (uint16_t)v98 == v99;
                    v98 = v100 ? v98 : (v98 & 0xffffffffffff0000) | v99;
                    if (v100) break;
                    v97 = ((uint32_t)v98 & 0xffffff00) | v96;
                }
                v81 = v86;
            } else {
                for (; v81 == 255; v81 = v22->f0x214_16) {
                }
            }
            v101 = (uint64_t)v81 * 24;
            v102 = v101 + (uint64_t)g_14a9b3708;
            v103 = (void *)g_14a9b3710 + v101;
            v104 = *(uint32_u *)v102;
            for (;;) {
            continue_b58:
                if ((v104 & 0x1ff0000) == 0) {
                    v105 = atomic_cas32(v102, v104, v104 + 1);
                    v106 = v104 == v105;
                    if (v104 == v105) break;
                    v104 = v106 ? (uint64_t)v104 : (uint64_t)v105;
                } else {
                    v107 = v104;
                    v108 = atomic_cas32(v102, v104, v104 + 256);
                    v109 = v104 == v108;
                    if (v104 != v108) {
                        v104 = v109 ? v107 : (uint64_t)v108;
                        continue;
                    }
                    v110 = ((uint32_t)*(uint64_u *)v103 >> 7) & 0xffffff;
                    v111 = *(uint64_u *)v103;
                    v112 = v110;
                    while (v112 != 0) {
                        if (v111 < 4294967296) {
                            pause();
                            v111 = *(uint64_u *)v103;
                        } else {
                            v113 = atomic_cas64((uint64_t)v103, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                            v114 = v111 == v113;
                            v115 = v114 ? v111 : v113;
                            if (v111 == v115) {
                                v104 = v107;
                                goto continue_b58;
                            }
                            v111 = v115;
                        }
                        v112 = v112 - 1;
                    }
                    v116 = *(uint64_u *)v103;
                    do {
                        local_98 = v116;
                        for (; v116 <= 4294967295; v116 = local_98) {
                            if ((uint8_t)sub_140006180(v103, 1, &local_98) != 0) {
                                v104 = v107;
                                goto continue_b58;
                            }
                        }
                        v117 = atomic_cas64((uint64_t)v103, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
                        v118 = v116 == v117;
                        v116 = v118 ? v116 : v117;
                    } while (local_98 != (uint64_t)v116);
                    v104 = v107;
                }
            }
            a1 = *(ptr_u *)&local_8a[34];
            v8 = *(uint32_u *)&local_8a[2];
            v12 = *(uint32_u *)&local_8a[6];
            v119 = *(uint64_u *)&local_8a[26] + ((uint64_t)((uint32_t)v81 >> 6) << 3);
            *(uint64_u *)v119 = *(uint64_u *)v119 | ((uint64_t)1 << (v81 & 0x3f));
        continue_b75:
            v120 = (uint32_t)v13 + 1;
            v11 = v120;
        } while ((int32_t)v11 < (int32_t)v12);
        v121 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v122 = *(uint32_u *)&local_8a[18];
        v2 = *(ptr_u *)&local_8a[42];
        if (v121 != NULL && v122 <= 4 && v12 != 0) {
            sub_144e7eea0(v121, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)*(uint64_u *)&local_8a[10], v12);
        }
    }
    if (v8 <= (int32_t)(uint64_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)(uint64_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143944520(struct s_143944520_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v10, v52, v57, v60, v61, v71, v76, v90, v92;
    uint64_t v2, v4, v8, v9, v13, v17, v19, v20, v22, v23, v24, v36, v40, v43, v55, v59, v62, v63, v64,
        v65, v66, v75, v78, v80, v81, v82, v84, v85, v86, v87, v91, v94, v95, v100, v112;
    bool v3, v27, v31, v38, v42, v44, v47, v53, v58, v67, v72, v77, v83, v88, v93, v99, v102, v107, v111;
    int32_t v6;
    void *v7, *v18, *v21, *v34, *v39, *v96;
    struct s_143d50e20_0 *v11;
    uint8_t v12, v16, v48, v49, v54, v56, v68, v69, v73, v74;
    struct s_144e7eea0_0 *v14, *v113;
    struct s_143944520_33 *v15;
    uint32_t v25, v26, v28, v29, v30, v32, v33, v41, v50, v51, v70, v79, v89, v97, v98, v101, v103, v105;
    int64_t v35, v37, v45, v46, v104, v106, v108, v109, v110, v114;
    uint64_t local_a0;
    uint8_t local_96[30];
    uint8_t local_78[56];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24) + ((uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[6] = a1->f0x110_32;
        v8 = *(uint64_u *)v7;
        *(uint32_u *)&local_96[10] = v5;
        *(uint64_u *)&local_78[24] = v2;
        *(ptr_u *)&local_96[22] = a1;
        *(uint32_u *)&local_96[2] = v1;
        *(uint64_u *)&local_78[40] = v4;
        *(uint64_u *)&local_78[16] = v8 + 5008;
        *(uint64_u *)&local_96[14] = v8 + 5016;
        *(uint64_u *)&local_78[32] = v5;
        v9 = 0;
        v6 = v1;
        do {
            v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
            *(uint64_u *)&local_78[48] = v9;
            *(uint16_u *)local_96 = v10;
            sub_143943540(local_78, v10);
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                v12 = v6 <= (int32_t)v2;
                ((__regs_t (*)(FD_ANYARGS))sub_143d50e20)(v11,   &v13);
                if (((uint8_t)v13 | v12) == 0) {
                    sub_140054d50(a1, v10, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            }
            v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v14 == NULL) | (*(int32_u *)&local_96[6] < 5)) == 0) {
                sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v15 = *(ptr_u *)local_78;
            if (v15 == NULL || *(uint8_t *)&local_78[9] != 1) goto continue_b74;
            v16 = v15->f0x214_16;
            v17 = rol64(0xfffffffffffffffe, v16 & 0x3f);
            v18 = *(ptr_u *)&local_96[14];
            v19 = (uint32_t)v16 >> 6 << 3;
            v20 = *(uint64_u *)&local_78[16] + v19;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            v21 = v18 + v19;
            *(uint64_u *)v21 = *(uint64_u *)v21 & v17;
            v22 = (uint8_t)v15->f0x214_16;
            v23 = v22 * 24;
            v24 = v23 + (uint64_t)g_14a9b3708;
            v25 = *(uint32_u *)v24;
            for (;;) {
                v26 = atomic_cas32(v24, v25, v25 & 0xfeffffff);
                v27 = v25 == v26;
                v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                if (v25 != v26) {
                    v25 = v28;
                } else {
                    break;
                }
            }
            if ((v28 & 0xff0000) == 0) {
                if ((v28 & 0xff00) != 0) {
                    v29 = *(uint32_u *)v24;
                    for (;;) {
                        v30 = atomic_cas32(v24, v29, v29 & 0xffff00ff);
                        v31 = v29 == v30;
                        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        if (v29 != v30) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    v33 = (v32 >> 8) & 0xff;
                    if (v33 != 0) {
                        v34 = (void *)g_14a9b3710 + v23;
                        v35 = *(uint64_u *)v34;
                        v36 = (uint64_t)v33 << 32;
                        local_a0 = v35;
                        for (;;) {
                            if (v35 < 0) {
                                if ((uint8_t)sub_1400062d0(v34, v33, &local_a0) != 0) break;
                                v35 = local_a0;
                            } else {
                                v37 = atomic_cas64((uint64_t)v34, (uint64_t)v35, v35 + v36);
                                v38 = v35 == v37;
                                v35 = v38 ? v35 : v37;
                                if (local_a0 == (uint64_t)v35) break;
                                local_a0 = v35;
                            }
                        }
                    }
                }
            } else {
                v39 = (void *)g_14a9b3718 + v23;
                v40 = v28 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v40 & 0xff0000) == 0) break;
                    v41 = atomic_cas32(v24, (uint32_t)v40, (uint32_t)(v40 - 0x10000));
                    v42 = (uint32_t)v40 == v41;
                    v43 = v42 ? (uint64_t)(uint32_t)v40 : (uint64_t)v41;
                    v44 = (uint32_t)v40 != v41;
                    if (v44) {
                        v40 = v43;
                    } else {
                        v45 = *(uint64_u *)v39;
                        for (;;) {
                            local_a0 = v45;
                            for (;;) {
                                if (v45 > -1) {
                                    v46 = atomic_cas64((uint64_t)v39, (uint64_t)v45, (uint64_t)(v45 + 4294967296));
                                    v47 = v45 == v46;
                                    v45 = v47 ? v45 : v46;
                                    if (local_a0 == (uint64_t)v45) goto break_b23;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v39, 1, &local_a0) != 0) goto break_b23;
                                v45 = local_a0;
                            }
                        }
                    }
                break_b23:
                    if (!v44) break;
                }
            }
            v48 = v15->f0x215_8;
            v49 = v15->f0x214_8;
            v50 = (uint64_t)v48 - 1;
            v51 = ((uint32_t)v48 << 8) | v49;
            v52 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v51, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v50 == 0) | v49) | ((uint32_t)(uint8_t)v50 << 8)));
            v53 = (uint16_t)v51 == v52;
            if (v53) {
                v54 = v50;
            } else {
                v55 = v53 ? (uint64_t)v51 : ((uint64_t)v51 & 0xffffffffffff0000) | v52;
                for (;;) {
                    v56 = (uint8_t)(v55 >> 8) - 1;
                    v57 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v55, (uint16_t)(((uint8_t)(v55 >> 8) == 1 ? 255 : (uint32_t)v55 & 0xff) | ((uint32_t)v56 << 8)));
                    v58 = (uint16_t)v55 == v57;
                    if ((uint16_t)v55 != v57) {
                        v55 = v58 ? v55 : (v55 & 0xffffffffffff0000) | v57;
                    } else {
                        v54 = v56;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_78[24];
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            if (v54 == 0) {
                v59 = v22 << 32;
                v60 = *(uint16_u *)&g_14a9b3dac;
                v61 = *(uint16_u *)&g_14a9b3dae;
                v62 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v63 = v60;
                    *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v60;
                    v64 = (uint32_t)v62;
                    v65 = (v63 << 32) | ((uint64_t)v61 << 48) | v64;
                    v66 = atomic_cas64((uint64_t)&g_14a9b3da8, v65, (v63 << 48) | v59 | v64);
                    v67 = v65 == v66;
                    v62 = v67 ? v65 : v66;
                    v60 = v62 >> 32;
                    v61 = v62 >> 48;
                } while (v65 != v66);
            }
            if (*(uint8_t *)&local_78[8] != 0) goto continue_b74;
            v68 = v15->f0x215_8;
            v69 = v15->f0x214_8;
            v70 = ((uint32_t)v68 << 8) | v69;
            v71 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v70, (uint16_t)(((uint32_t)(uint8_t)(v68 + 1) << 8) | v69));
            v72 = (uint16_t)v70 == v71;
            if (v72) {
                v73 = v68;
                v74 = v69;
            } else {
                v75 = v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71;
                for (;;) {
                    v76 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v75, (uint16_t)((uint32_t)v75 + 256));
                    v77 = (uint16_t)v75 == v76;
                    if ((uint16_t)v75 != v76) {
                        v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                    } else {
                        break;
                    }
                }
                v73 = (uint32_t)v75 >> 8;
                v74 = v75;
            }
            if (v73 == 0) {
                for (;;) {
                continue_143944910:
                    v78 = *(uint64_u *)&g_14a9b3da8;
                    v79 = v78 >> 32;
                    if ((uint16_t)(v78 >> 32) == 64) continue;
                    v80 = v78 >> 48;
                    v81 = (uint32_t)(v78 + 1) | ((v80 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v80 << 1)) << 48));
                    v82 = atomic_cas64((uint64_t)&g_14a9b3da8, v78, v81);
                    v83 = v78 == v82;
                    if (!v83) {
                        v84 = v83 ? v78 : v82;
                        for (;;) {
                            v79 = v84 >> 32;
                            if ((uint16_t)(v84 >> 32) == 64) goto continue_143944910;
                            v85 = v84 >> 48;
                            v86 = (uint32_t)(v84 + 1) | ((v85 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v85 << 1)) << 48));
                            v87 = atomic_cas64((uint64_t)&g_14a9b3da8, v84, v86);
                            v88 = v84 == v87;
                            if (v84 != v87) {
                                v84 = v88 ? v84 : v87;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v79 <= 63) break;
                }
                v89 = (uint8_t)v79;
                v90 = v89 | 0x100;
                v91 = (uint32_t)v74 | 0x100;
                for (;;) {
                    v92 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v91, v90);
                    v93 = (uint16_t)v91 == v92;
                    v91 = v93 ? v91 : (v91 & 0xffffffffffff0000) | v92;
                    if (v93) break;
                    v90 = ((uint32_t)v91 & 0xffffff00) | v89;
                }
                v74 = v79;
            } else {
                for (; v74 == 255; v74 = v15->f0x214_16) {
                }
            }
            v94 = (uint64_t)v74 * 24;
            v95 = v94 + (uint64_t)g_14a9b3708;
            v96 = (void *)g_14a9b3710 + v94;
            v97 = *(uint32_u *)v95;
            for (;;) {
                if ((v97 & 0x1ff0000) == 0) {
                    v98 = atomic_cas32(v95, v97, v97 + 1);
                    v99 = v97 == v98;
                    if (v97 == v98) break;
                    v97 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                } else {
                    v100 = v97;
                    v101 = atomic_cas32(v95, v97, v97 + 256);
                    v102 = v97 == v101;
                    if (v97 != v101) {
                        v97 = v102 ? v100 : (uint64_t)v101;
                        continue;
                    }
                    v103 = ((uint32_t)*(uint64_u *)v96 >> 7) & 0xffffff;
                    if (v103 != 0) {
                        v104 = *(uint64_u *)v96;
                        v105 = v103;
                        for (;;) {
                            if (v104 < 4294967296) {
                                pause();
                                v104 = *(uint64_u *)v96;
                            } else {
                                v106 = atomic_cas64((uint64_t)v96, (uint64_t)v104, (uint64_t)(v104 + -4294967296));
                                v107 = v104 == v106;
                                v108 = v107 ? v104 : v106;
                                if (v104 == v108) goto L_b73;
                                v104 = v108;
                            }
                            if (v105 == 1) break;
                            v105 = v105 - 1;
                        }
                    }
                    v109 = *(uint64_u *)v96;
                    do {
                        local_a0 = v109;
                        for (; v109 <= 4294967295; v109 = local_a0) {
                            if ((uint8_t)sub_140006180(v96, 1, &local_a0) != 0) goto L_b73;
                        }
                        v110 = atomic_cas64((uint64_t)v96, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                        v111 = v109 == v110;
                        v109 = v111 ? v109 : v110;
                    } while (local_a0 != (uint64_t)v109);
                L_b73:
                    v97 = v100;
                }
            }
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            v112 = *(uint64_u *)&local_96[14] + ((uint64_t)((uint32_t)v74 >> 6) << 3);
            *(uint64_u *)v112 = *(uint64_u *)v112 | ((uint64_t)1 << (v74 & 0x3f));
        continue_b74:
            v4 = *(uint64_u *)&local_78[40];
            v9 = *(uint64_u *)&local_78[48] + 1;
        } while (v9 != *(uint64_u *)&local_78[32]);
        v113 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v114 = *(uint32_u *)&local_96[10];
        if (((v113 != NULL) & (*(int32_u *)&local_96[6] < 5)) != 0) {
            sub_144e7eea0(v113, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v114);
        }
    }
    if (v6 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
