#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143931c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/peds/peds_143cb0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/scene/scene_1453505d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/network/network_1455c2540.h"

int32_t sub_143931c10(void *a1)
{
    uint64_t rdi;
    struct s_143931c10_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143931c10_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143931c10_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143931c10_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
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
    v3 = (struct s_143931c10_34 *)v1->f0x138_64;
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
        v9 = (struct s_143931c10_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143931ea0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143931c10_36 *)v1->f0xe0_64;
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
                    sub_143931fa0(v1, v17);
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
                    sub_143931fa0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143931c10_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143931ea0(struct s_143931ea0_0 *a1, struct s_143931ea0_1 *a2)
{
    struct s_143931ea0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143931ea0_32 *)a1->f0x8_64;
    sub_143931fa0(v1, a2->f0x20_32);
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
                    sub_143931fa0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143931fa0(struct s_143931fa0_0 *a1, int32_t a2)
{
    uint16_t v1, v4, v12, v52, v57, v60, v61, v71, v76, v90, v92;
    uint64_t v2, v3, v8, v9, v11, v17, v19, v20, v22, v23, v24, v36, v40, v43, v55, v59, v62, v63, v64,
        v65, v66, v75, v78, v80, v81, v82, v84, v85, v86, v87, v91, v94, v95, v100, v112;
    int32_t v5, v10;
    void *v6, *v18, *v21, *v34, *v39, *v96;
    uint32_t v7, v25, v26, v28, v29, v30, v32, v33, v41, v50, v51, v70, v79, v89, v97, v98, v101, v103,
        v105;
    struct s_1453505d0_0 *v13;
    struct s_144e7eea0_0 *v14, *v113;
    struct s_143931fa0_33 *v15;
    uint8_t v16, v48, v49, v54, v56, v68, v69, v73, v74;
    bool v27, v31, v38, v42, v44, v47, v53, v58, v67, v72, v77, v83, v88, v93, v99, v102, v107, v111;
    int64_t v35, v37, v45, v46, v104, v106, v108, v109, v110, v114;
    uint64_t local_a0;
    uint8_t local_96[38];
    uint8_t local_70[48];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v1 <= a2 ? (uint32_t)v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[10] = v1;
        *(uint64_u *)&local_70[16] = v2;
        v7 = a1->f0x110_32;
        v8 = *(uint64_u *)v6;
        *(uint32_u *)&local_96[6] = v4;
        *(ptr_u *)&local_70[40] = a1;
        *(uint64_u *)&local_70[32] = v3;
        *(uint32_u *)&local_96[2] = v7;
        *(uint64_u *)&local_96[14] = v4;
        *(uint64_u *)&local_96[22] = v8 + 5016;
        *(uint64_u *)&local_70[24] = v8 + 5008;
        v9 = 0;
        v10 = v7;
        v11 = v4;
        do {
            v12 = *(uint16_u *)(*(uint64_u *)v3 + (v9 << 1));
            *(uint16_u *)local_96 = v12;
            sub_143932580(((struct s_140040120_33 *)(local_70)), v12);
            v13 = ((struct class_14653e240 *)(*(ptr_u *)local_70));
            if (v13 != NULL) {
                sub_1453505d0(v13);
            }
            v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v14 == NULL) | (v10 < 5)) == 0) {
                sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v15 = ((struct s_140069300_35 *)(*(ptr_u *)local_70));
            if (v15 == NULL || *(uint8_t *)&local_70[9] != 1) goto continue_b73;
            *(uint64_u *)&local_96[30] = v9;
            v16 = v15->f0x214_16;
            v17 = rol64(0xfffffffffffffffe, v16 & 0x3f);
            v18 = *(ptr_u *)&local_96[22];
            v19 = (uint32_t)v16 >> 6 << 3;
            v20 = *(uint64_u *)&local_70[24] + v19;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            v21 = ((char *)(v18)) + v19;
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
                        v34 = ((char *)((void *)g_14a9b3710)) + v23;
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
                v39 = ((char *)((void *)g_14a9b3718)) + v23;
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
                                    if (local_a0 == (uint64_t)v45) goto break_b22;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v39, 1, &local_a0) != 0) goto break_b22;
                                v45 = local_a0;
                            }
                        }
                    }
                break_b22:
                    if (!v44) break;
                }
            }
            v48 = v15->f0x215_8;
            v49 = v15->f0x214_8;
            v50 = (uint64_t)v48 - 1;
            v51 = ((uint32_t)v48 << 8) | v49;
            v52 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v51, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v50 == 0) | v49) | ((uint32_t)(uint8_t)v50 << 8)));
            v53 = (uint16_t)v51 == v52;
            a1 = ((struct s_14013fff0_0 *)(*(ptr_u *)&local_70[40]));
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
            v3 = *(uint64_u *)&local_70[32];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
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
            if (*(uint8_t *)&local_70[8] != 0) {
                v10 = *(uint32_u *)&local_96[2];
                goto continue_b73;
            }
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
                continue_14393237f:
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
                            if ((uint16_t)(v84 >> 32) == 64) goto continue_14393237f;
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
            v96 = ((char *)((void *)g_14a9b3710)) + v94;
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
                                if (v104 == v108) goto L_b72;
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
                            if ((uint8_t)sub_140006180(v96, 1, &local_a0) != 0) goto L_b72;
                        }
                        v110 = atomic_cas64((uint64_t)v96, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                        v111 = v109 == v110;
                        v109 = v111 ? v109 : v110;
                    } while (local_a0 != (uint64_t)v109);
                L_b72:
                    v97 = v100;
                }
            }
            v10 = *(uint32_u *)&local_96[2];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            v112 = *(uint64_u *)&local_96[22] + ((uint64_t)((uint32_t)v74 >> 6) << 3);
            *(uint64_u *)v112 = *(uint64_u *)v112 | ((uint64_t)1 << (v74 & 0x3f));
        continue_b73:
            v9 = v9 + 1;
        } while (v9 != v11);
        v113 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v2 = *(uint64_u *)&local_70[16];
        v5 = *(uint32_u *)&local_96[10];
        v114 = *(uint32_u *)&local_96[6];
        if (((v113 != NULL) & (v10 < 5)) != 0) {
            sub_144e7eea0(v113, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v114);
        }
    }
    if (v5 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143932580(struct s_143932580_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_143932580_33 *v1;
    uint32_t v2, v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v86, v87, v95, v97, v99;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63,
        v66, v68, v69, v70, v72, v73, v74, v75, v79, v83, v84, v89, v90, v94;
    void *v4, *v10, *v22, *v27, *v85, *v91, *v92, *v93;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v88, v96, v101, v105;
    int64_t v23, v25, v33, v34, v98, v100, v102, v103, v104;
    uint8_t v36, v37, v43, v44, v56, v57, v61, v62, v82;
    uint8_t local_50[16];

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 532);
    v5 = *(uint16_u *)v4;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    v7 = (uint64_t)v5 & 0xff;
    if (v7 != 255) {
        v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
            return;
        }
        v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)(((char *)(v10)) + v8 + 5016);
        if ((v11 & v9) != 0) {
            *(uint64_u *)(((char *)(v10)) + 5016 + v8) = ~v9 & v11;
            v12 = (uint8_t)*(uint16_u *)v4;
            v13 = v12 * 24;
            v14 = v13 + (uint64_t)g_14a9b3708;
            v15 = atomic_add32(v14, 0xffffffff);
            v16 = v15 - 1;
            if ((uint8_t)v16 == 0) {
                if ((v16 & 0xff0000) == 0) {
                    if ((v16 & 0xff00) != 0) {
                        v17 = *(uint32_u *)v14;
                        for (;;) {
                            v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                            v19 = v17 == v18;
                            v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                            if (v17 != v18) {
                                v17 = v20;
                            } else {
                                break;
                            }
                        }
                        v21 = (v20 >> 8) & 0xff;
                        if (v21 != 0) {
                            v22 = ((char *)((void *)g_14a9b3710)) + v13;
                            v23 = *(uint64_u *)v22;
                            v24 = (uint64_t)v21 << 32;
                            *(uint64_u *)local_50 = v23;
                            for (;;) {
                                if (v23 < 0) {
                                    if ((uint8_t)sub_1400062d0(v22, v21, local_50) != 0) break;
                                    v23 = *(uint64_u *)local_50;
                                } else {
                                    v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                    v26 = v23 == v25;
                                    v23 = v26 ? v23 : v25;
                                    if (*(uint64_u *)local_50 == (uint64_t)v23) break;
                                    *(uint64_u *)local_50 = v23;
                                }
                            }
                        }
                    }
                } else {
                    v27 = ((char *)((void *)g_14a9b3718)) + v13;
                    v28 = v16;
                    for (;;) {
                        if (((uint32_t)v28 & 0xff0000) == 0) break;
                        v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                        v30 = (uint32_t)v28 == v29;
                        v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                        v32 = (uint32_t)v28 != v29;
                        if (v32) {
                            v28 = v31;
                        } else {
                            v33 = *(uint64_u *)v27;
                            for (;;) {
                                *(uint64_u *)local_50 = v33;
                                for (;;) {
                                    if (v33 > -1) {
                                        v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                        v35 = v33 == v34;
                                        v33 = v35 ? v33 : v34;
                                        if (*(uint64_u *)local_50 == (uint64_t)v33) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v27, 1, local_50) != 0) goto break_b59;
                                    v33 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b59:
                        if (!v32) break;
                    }
                }
            }
            v36 = *(uint8_t *)(v3 + 533);
            v37 = *(uint8_t *)v4;
            v38 = (uint64_t)v36 - 1;
            v39 = ((uint32_t)v36 << 8) | v37;
            v40 = atomic_cas16((uint64_t)v4, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
            v41 = (uint16_t)v39 == v40;
            v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
            if (v41) {
                v43 = v38;
            } else {
                for (;;) {
                    v44 = (uint8_t)(v42 >> 8) - 1;
                    v45 = atomic_cas16((uint64_t)v4, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                    v46 = (uint16_t)v42 == v45;
                    if ((uint16_t)v42 != v45) {
                        v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                    } else {
                        v43 = v44;
                        break;
                    }
                }
            }
            if (v43 == 0) {
                v47 = v12 << 32;
                v48 = *(uint16_u *)&g_14a9b3dac;
                v49 = *(uint16_u *)&g_14a9b3dae;
                v50 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v51 = v48;
                    *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                    v52 = (uint32_t)v50;
                    v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                    v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                    v55 = v53 == v54;
                    v50 = v55 ? v53 : v54;
                    v48 = v50 >> 32;
                    v49 = v50 >> 48;
                } while (v53 != v54);
            }
            v6 = 0;
        }
    }
    v56 = *(uint8_t *)(v3 + 533);
    v57 = *(uint8_t *)v4;
    v58 = ((uint32_t)v56 << 8) | v57;
    v59 = atomic_cas16((uint64_t)v4, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
    v60 = (uint16_t)v58 == v59;
    if (v60) {
        v61 = v56;
        v62 = v57;
    } else {
        v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
        for (;;) {
            v64 = atomic_cas16((uint64_t)v4, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
            v65 = (uint16_t)v63 == v64;
            if ((uint16_t)v63 != v64) {
                v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
            } else {
                break;
            }
        }
        v61 = (uint32_t)v63 >> 8;
        v62 = v63;
    }
    *(ptr_u *)&local_50[8] = a1;
    if (v61 == 0) {
        for (;;) {
        continue_1439327dd:
            v66 = *(uint64_u *)&g_14a9b3da8;
            v67 = v66 >> 32;
            if ((uint16_t)(v66 >> 32) == 64) continue;
            v68 = v66 >> 48;
            v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
            v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
            v71 = v66 == v70;
            if (!v71) {
                v72 = v71 ? v66 : v70;
                for (;;) {
                    v67 = v72 >> 32;
                    if ((uint16_t)(v72 >> 32) == 64) goto continue_1439327dd;
                    v73 = v72 >> 48;
                    v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                    v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                    v76 = v72 == v75;
                    if (v72 != v75) {
                        v72 = v76 ? v72 : v75;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v67 <= 63) break;
        }
        v77 = (uint8_t)v67;
        v78 = v77 | 0x100;
        v79 = (uint32_t)v62 | 0x100;
        for (;;) {
            v80 = atomic_cas16((uint64_t)v4, (uint16_t)v79, v78);
            v81 = (uint16_t)v79 == v80;
            v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
            if (v81) break;
            v78 = ((uint32_t)v79 & 0xffffff00) | v77;
        }
        v62 = v67;
        v82 = v6;
    } else {
        for (; v62 == 255; v62 = *(uint16_u *)v4) {
        }
        v82 = v6;
    }
    v83 = (uint64_t)v62 * 24;
    v84 = v83 + (uint64_t)g_14a9b3708;
    v85 = ((char *)((void *)g_14a9b3718)) + v83;
    v86 = *(uint32_u *)v84;
    for (;;) {
        if ((v86 & 0x10000ff) == 0) {
            v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
            v88 = v86 == v87;
            if (v86 == v87) {
                v89 = (uint64_t)1 << (v62 & 0x3f);
                v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
                v91 = (void *)(v90 + 5016);
                *(uint64_u *)v91 = *(uint64_u *)v91 | v89;
                v92 = (void *)(v90 + 5008);
                *(uint64_u *)v92 = *(uint64_u *)v92 | v89;
                v93 = *(ptr_u *)&local_50[8];
                *(uint8_t *)(((char *)(v93)) + 8) = v82;
                *(uint8_t *)(((char *)(v93)) + 9) = 1;
                break;
            }
            v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
        } else {
            v94 = v86;
            v95 = atomic_cas32(v84, v86, v86 + 0x10000);
            v96 = v86 == v95;
            if (v86 != v95) {
                v86 = v96 ? v94 : (uint64_t)v95;
                continue;
            }
            v97 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
            v98 = *(uint64_u *)v85;
            v99 = v97;
            while (v99 != 0) {
                if (v98 < 4294967296) {
                    pause();
                    v98 = *(uint64_u *)v85;
                } else {
                    v100 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v101 = v98 == v100;
                    v102 = v101 ? v98 : v100;
                    if (v98 == v102) goto L_b45;
                    v98 = v102;
                }
                v99 = v99 - 1;
            }
            v103 = *(uint64_u *)v85;
            do {
                *(uint64_u *)local_50 = v103;
                for (; v103 <= 4294967295; v103 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(v85, 1, local_50) != 0) goto L_b45;
                }
                v104 = atomic_cas64((uint64_t)v85, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                v105 = v103 == v104;
                v103 = v105 ? v103 : v104;
            } while (*(uint64_u *)local_50 != (uint64_t)v103);
        L_b45:
            v86 = v94;
        }
    }
    return;
}

void sub_143932ad0(struct s_143932ad0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143932ad0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab190));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1455c2540;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143932ba0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7de581d2);
    return;
}

int32_t sub_143932ba0(void *a1)
{
    uint64_t rdi;
    struct s_143932ba0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143932ba0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143932ba0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143932ba0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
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
    v3 = (struct s_143932ba0_34 *)v1->f0x138_64;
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
        v9 = (struct s_143932ba0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143932e30;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143932ba0_36 *)v1->f0xe0_64;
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
                    sub_143932f30(v1, v17);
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
                    sub_143932f30(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143932ba0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143932e30(struct s_143932e30_0 *a1, struct s_143932e30_1 *a2)
{
    struct s_143932e30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143932e30_32 *)a1->f0x8_64;
    sub_143932f30(v1, a2->f0x20_32);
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
                    sub_143932f30(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143932f30(struct s_143932f30_0 *a1, int32_t a2)
{
    uint16_t v1, v4, v12, v52, v57, v60, v61, v71, v76, v90, v92;
    uint64_t v2, v3, v8, v9, v11, v17, v19, v20, v22, v23, v24, v36, v40, v43, v55, v59, v62, v63, v64,
        v65, v66, v75, v78, v80, v81, v82, v84, v85, v86, v87, v91, v94, v95, v100, v112;
    int32_t v5, v10;
    void *v6, *v18, *v21, *v34, *v39, *v96;
    uint32_t v7, v25, v26, v28, v29, v30, v32, v33, v41, v50, v51, v70, v79, v89, v97, v98, v101, v103,
        v105;
    struct s_143cb0fb0_0 *v13;
    struct s_144e7eea0_0 *v14, *v113;
    struct s_143932f30_33 *v15;
    uint8_t v16, v48, v49, v54, v56, v68, v69, v73, v74;
    bool v27, v31, v38, v42, v44, v47, v53, v58, v67, v72, v77, v83, v88, v93, v99, v102, v107, v111;
    int64_t v35, v37, v45, v46, v104, v106, v108, v109, v110, v114;
    uint64_t local_a0;
    uint8_t local_96[38];
    uint8_t local_70[48];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v1 <= a2 ? (uint32_t)v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[10] = v1;
        *(uint64_u *)&local_70[16] = v2;
        v7 = a1->f0x110_32;
        v8 = *(uint64_u *)v6;
        *(uint32_u *)&local_96[6] = v4;
        *(ptr_u *)&local_70[40] = a1;
        *(uint64_u *)&local_70[32] = v3;
        *(uint32_u *)&local_96[2] = v7;
        *(uint64_u *)&local_96[14] = v4;
        *(uint64_u *)&local_96[22] = v8 + 5016;
        *(uint64_u *)&local_70[24] = v8 + 5008;
        v9 = 0;
        v10 = v7;
        v11 = v4;
        do {
            v12 = *(uint16_u *)(*(uint64_u *)v3 + (v9 << 1));
            *(uint16_u *)local_96 = v12;
            sub_143932580(((struct s_140040120_33 *)(local_70)), v12);
            v13 = ((struct class_14653e240 *)(*(ptr_u *)local_70));
            if (v13 != NULL) {
                sub_143cb0fb0(v13);
            }
            v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v14 == NULL) | (v10 < 5)) == 0) {
                sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v15 = ((struct s_140069300_35 *)(*(ptr_u *)local_70));
            if (v15 == NULL || *(uint8_t *)&local_70[9] != 1) goto continue_b73;
            *(uint64_u *)&local_96[30] = v9;
            v16 = v15->f0x214_16;
            v17 = rol64(0xfffffffffffffffe, v16 & 0x3f);
            v18 = *(ptr_u *)&local_96[22];
            v19 = (uint32_t)v16 >> 6 << 3;
            v20 = *(uint64_u *)&local_70[24] + v19;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            v21 = ((char *)(v18)) + v19;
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
                        v34 = ((char *)((void *)g_14a9b3710)) + v23;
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
                v39 = ((char *)((void *)g_14a9b3718)) + v23;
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
                                    if (local_a0 == (uint64_t)v45) goto break_b22;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v39, 1, &local_a0) != 0) goto break_b22;
                                v45 = local_a0;
                            }
                        }
                    }
                break_b22:
                    if (!v44) break;
                }
            }
            v48 = v15->f0x215_8;
            v49 = v15->f0x214_8;
            v50 = (uint64_t)v48 - 1;
            v51 = ((uint32_t)v48 << 8) | v49;
            v52 = atomic_cas16((uint64_t)&v15->f0x214_8, (uint16_t)v51, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v50 == 0) | v49) | ((uint32_t)(uint8_t)v50 << 8)));
            v53 = (uint16_t)v51 == v52;
            a1 = ((struct s_14013fff0_0 *)(*(ptr_u *)&local_70[40]));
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
            v3 = *(uint64_u *)&local_70[32];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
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
            if (*(uint8_t *)&local_70[8] != 0) {
                v10 = *(uint32_u *)&local_96[2];
                goto continue_b73;
            }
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
                continue_14393330f:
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
                            if ((uint16_t)(v84 >> 32) == 64) goto continue_14393330f;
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
            v96 = ((char *)((void *)g_14a9b3710)) + v94;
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
                                if (v104 == v108) goto L_b72;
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
                            if ((uint8_t)sub_140006180(v96, 1, &local_a0) != 0) goto L_b72;
                        }
                        v110 = atomic_cas64((uint64_t)v96, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                        v111 = v109 == v110;
                        v109 = v111 ? v109 : v110;
                    } while (local_a0 != (uint64_t)v109);
                L_b72:
                    v97 = v100;
                }
            }
            v10 = *(uint32_u *)&local_96[2];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            v112 = *(uint64_u *)&local_96[22] + ((uint64_t)((uint32_t)v74 >> 6) << 3);
            *(uint64_u *)v112 = *(uint64_u *)v112 | ((uint64_t)1 << (v74 & 0x3f));
        continue_b73:
            v9 = v9 + 1;
        } while (v9 != v11);
        v113 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v2 = *(uint64_u *)&local_70[16];
        v5 = *(uint32_u *)&local_96[10];
        v114 = *(uint32_u *)&local_96[6];
        if (((v113 != NULL) & (v10 < 5)) != 0) {
            sub_144e7eea0(v113, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v114);
        }
    }
    if (v5 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
