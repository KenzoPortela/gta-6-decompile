#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/scene/scene_140529920.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/scene/scene_143209330.h"
#include "americas/src/sub_story/game/task/ai_143c5a1b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1452eff50.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1405288e0(struct s_1405288e0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1405288e0_32 *v2;
    struct s_1405288e0_33 *v3;
    struct s_140528f00_1 *v4;
    struct s_1405288e0_34 *v6;
    struct s_1405288e0_35 *v7;
    struct s_1405288e0_36 *v8;
    float v9, v10, v11;
    uint128_t v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405288e0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 100000000.0f;
    }
    if (v2->f0x5e0_32 == 0) {
        return 100000000.0f;
    }
    v3 = (struct s_1405288e0_33 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v3->f0x264_32) != 0) {
        v4 = (struct s_140528f00_1 *)sub_144d9f7c0(v1);
        if (v4 != NULL) {
            return sub_140528f00(a1, v4, 0, 0);
        }
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v5 = 0x3f8ccccd;
    } else if ((uint8_t)sub_140b74700(v1) != 0) {
        v5 = 0x3ecccccd;
    } else {
        v6 = (struct s_1405288e0_34 *)sub_144d9f7c0(v1);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 100000000.0f;
        }
        v7 = (struct s_1405288e0_35 *)v6->f0xed0_64;
        if (v7 == NULL) {
            return 100000000.0f;
        }
        v8 = (struct s_1405288e0_36 *)v7->f0x50_64;
        if (v8 != NULL) {
            v9 = v8->f0x24_f32;
            if (__builtin_expect(!!(0.0f > v9), 0)) {
                v10 = v3->f0x2c_f32;
                v5 = as_u32(v10 + v10);
            } else {
                v11 = a1->f0x5c_f32 + 1.0f;
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32));
                v5 = as_u32(as_f32((uint32_t)v12) * v9);
            }
        } else {
            v5 = 0x4cbebc20;
        }
    }
    return as_f32(v5);
}

int32_t sub_140528a10(struct s_140528a10_0 *a1)
{
    uint64_t rdi;
    int8_t v1, v11, v38, v64, v65, v72, v73;
    struct s_140528a10_35 *v2;
    bool v3, v10, v17, v22, v26, v34, v47, v54, v58, v60, v63, v70, v75, v84, v87, v92, v96;
    uint16_t v4, v6, v9, v12, v25, v28, v69, v74, v77, v78;
    uint64_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v29, v30, v36, v39, v40, v41, v42, v52,
        v56, v59, v71, v76, v79, v80, v81, v82, v83, v85;
    uint32_t v8, v23, v24, v32, v33, v37, v43, v44, v45, v46, v48, v49, v57, v66, v67, v68, v86, v88,
        v90;
    void *v31, *v50, *v55;
    struct s_140528a10_34 *v35;
    int64_t v51, v53, v61, v62, v89, v91, v93, v94, v95;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140528a10_35 *)sub_144fa1860(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            return 0;
        }
    } else {
        v4 = v2->f0x20_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
            return (rdi & 0xffffffffffffff00) | ((v2->f0xe78_8 & 0x20) >> 5);
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v7, v6);
            v10 = (uint16_t)v7 == v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        if (__builtin_expect(!!((uint16_t)v8 > 255), 0)) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0x20_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_140528afb:
                v13 = *(uint64_u *)&g_14a9b3da8;
                v11 = v13 >> 32;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48));
                v16 = atomic_cas64((uint64_t)&g_14a9b3da8, v13, v15);
                v17 = v13 == v16;
                if (!v17) {
                    v18 = v17 ? v13 : v16;
                    for (;;) {
                        v11 = v18 >> 32;
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_140528afb;
                        v19 = v18 >> 48;
                        v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                        v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                        v22 = v18 == v21;
                        if (v18 != v21) {
                            v18 = v22 ? v18 : v21;
                        } else {
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v23 = v11;
            v24 = v8 | 0x100;
            v25 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v24, (uint16_t)(v23 | 0x100));
            v26 = (uint16_t)v24 == v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v27, (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23));
                v26 = (uint16_t)v27 == v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v11 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = (void *)g_14a9b3710 + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
            if ((v32 & 0x1ff0000) == 0) {
                v33 = atomic_cas32(v30, v32, v32 + 1);
                v34 = v32 == v33;
                if (v32 != v33) {
                    v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    continue;
                }
                v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v36 = (uint64_t)v35 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << (v11 & 0x3f));
                v37 = v2->f0xe78_32 & 0x20;
                v38 = v2->f0x20_16;
                v39 = (uint64_t)v35 + ((uint64_t)((uint32_t)v38 >> 6) << 3) + 5016;
                *(uint64_u *)v39 = *(uint64_u *)v39 & rol64(0xfffffffffffffffe, v38 & 0x3f);
                v40 = (uint8_t)v2->f0x20_16;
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
                                v52 = (uint64_t)v49 << 32;
                                v51 = *(uint64_u *)v50;
                                local_48 = v51;
                                for (;;) {
                                    if (v51 < 0) {
                                        if ((uint8_t)sub_1400062d0(v50, v49, &local_48) != 0) break;
                                        v51 = local_48;
                                    } else {
                                        v53 = atomic_cas64((uint64_t)v50, (uint64_t)v51, v51 + v52);
                                        v54 = v51 == v53;
                                        v51 = v54 ? v51 : v53;
                                        if (local_48 == (uint64_t)v51) break;
                                        local_48 = v51;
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
                                    local_48 = v61;
                                    for (;;) {
                                        if (v61 > -1) {
                                            v62 = atomic_cas64((uint64_t)v55, (uint64_t)v61, (uint64_t)(v61 + 4294967296));
                                            v63 = v61 == v62;
                                            v61 = v63 ? v61 : v62;
                                            if (local_48 == (uint64_t)v61) goto break_b60;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v55, 1, &local_48) != 0) goto break_b60;
                                        v61 = local_48;
                                    }
                                }
                            }
                        break_b60:
                            if (!v60) break;
                        }
                    }
                }
                v64 = v2->f0x21_8;
                v65 = v2->f0x20_8;
                v66 = v37 >> 5;
                v67 = (uint64_t)v64 - 1;
                v68 = ((uint32_t)v64 << 8) | v65;
                v69 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v68, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v67 == 0) | v65) | ((uint32_t)(uint8_t)v67 << 8)));
                v70 = (uint16_t)v68 == v69;
                v71 = v70 ? (uint64_t)v68 : ((uint64_t)v68 & 0xffffffffffff0000) | v69;
                if (__builtin_expect(!!(v70), 0)) {
                    v72 = v67;
                } else {
                    for (;;) {
                        v73 = (uint8_t)(v71 >> 8) - 1;
                        v74 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v71, (uint16_t)(((uint8_t)(v71 >> 8) == 1 ? 255 : (uint32_t)v71 & 0xff) | ((uint32_t)v73 << 8)));
                        v75 = (uint16_t)v71 == v74;
                        if ((uint16_t)v71 != v74) {
                            v71 = v75 ? v71 : (v71 & 0xffffffffffff0000) | v74;
                        } else {
                            v72 = v73;
                            break;
                        }
                    }
                }
                if (v72 != 0) {
                    return v66;
                }
                v76 = v40 << 32;
                v77 = *(uint16_u *)&g_14a9b3dac;
                v78 = *(uint16_u *)&g_14a9b3dae;
                v79 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v80 = v77;
                    *(uint16_u *)(g_14a9b3d20 + (v40 << 1)) = v77;
                    v81 = (uint32_t)v79;
                    v82 = (v80 << 32) | ((uint64_t)v78 << 48) | v81;
                    v83 = atomic_cas64((uint64_t)&g_14a9b3da8, v82, (v80 << 48) | v76 | v81);
                    v84 = v82 == v83;
                    v79 = v84 ? v82 : v83;
                    if (v82 == v83) {
                        return v66;
                    }
                    v78 = v79 >> 48;
                    v77 = v79 >> 32;
                }
            } else {
                v85 = v32;
                v86 = atomic_cas32(v30, v32, v32 + 256);
                v87 = v32 == v86;
                if (v32 != v86) {
                    v32 = v87 ? v85 : (uint64_t)v86;
                    continue;
                }
                v88 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                v89 = *(uint64_u *)v31;
                v90 = v88;
                while (v90 != 0) {
                    if (__builtin_expect(!!(v89 < 4294967296), 0)) {
                        pause();
                        v89 = *(uint64_u *)v31;
                    } else {
                        v91 = atomic_cas64((uint64_t)v31, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
                        v92 = v89 == v91;
                        v93 = v92 ? v89 : v91;
                        if (v89 == v93) goto L_b40;
                        v89 = v93;
                    }
                    v90 = v90 - 1;
                }
                v94 = *(uint64_u *)v31;
                do {
                    local_48 = v94;
                    for (; v94 <= 4294967295; v94 = local_48) {
                        if ((uint8_t)sub_140006180(v31, 1, &local_48) != 0) goto L_b40;
                    }
                    v95 = atomic_cas64((uint64_t)v31, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                    v96 = v94 == v95;
                    v94 = v96 ? v94 : v95;
                } while (local_48 != (uint64_t)v94);
            L_b40:
                v32 = v85;
            }
        }
    }
    return (rdi & 0xffffffffffffff00) | ((v2->f0xe78_8 & 0x20) >> 5);
}

float sub_140528f00(struct s_140528f00_0 *a1, struct s_140528f00_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v9, v12, v21;
    struct s_140528f00_32 *v2;
    uint64_t v3, v4, v8, v13, v14, v19, v22;
    int8_t v5, v6, v7, v10, v16, v20;
    uint128_t v11;
    struct s_140066b50_0 *v15;
    struct s_140528f00_33 *v17;
    struct s_140529920_0 *v18;
    float v23, v24, v25, v26;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140528f00_32 *)a2->f0x1640_64;
    local_72 = a3;
    v3 = sub_144f874e0(v1);
    v4 = sub_144eadc30(a1);
    v5 = 1;
    local_71 = v4;
    if ((uint8_t)v4 != 0) {
        v6 = 1;
    } else {
        v6 = *(float_u *)sub_144edcaf0(a2) > 0.0f;
    }
    if (a4 == 0) {
        v5 = (uint8_t)sub_14522e150(a1->f0x9c_32);
    }
    local_60 = (uint64_t)a2;
    local_73 = v3;
    if (v2 == NULL || v2->f0x52_8 == 0) {
        v7 = (uint8_t)sub_1452eff50(a2->f0x1d70_64, a2->f0x1d78_16, 1.5f);
    } else {
        v7 = 1;
    }
    v8 = sub_1405293f0(a1);
    v9 = a1->f0x9c_32;
    local_74 = v6;
    v10 = (v6 & v7) ^ 1;
    ((void (*)(FD_ANYARGS))sub_140529240)(v9,   &v11);
    v12 = a1->f0x9c_32;
    v13 = sub_144ef6280(v12);
    v14 = sub_144e6ea40(v12);
    local_70 = (uint64_t)a1;
    if (v14 == 0) {
        local_68 = 0;
        v15 = NULL;
    } else {
        v15 = (struct s_140066b50_0 *)sub_144e6e9f0(v14);
        local_68 = (uint64_t)v15;
    }
    v16 = (uint8_t)v8 & v10;
    v17 = (struct s_140528f00_33 *)sub_144dd79f0(v12);
    v18 = (struct s_140529920_0 *)sub_144e23bb0(v12);
    if ((uint8_t)v3 != 0) {
        v19 = sub_143209330(v12);
        v20 = 1;
        if ((v7 | (uint8_t)v19) != 0) goto L_b22;
        v21 = a1->f0x9c_32;
        v7 = v20;
    } else {
        if (v7 != 0) {
            v20 = 1;
            goto L_b22;
        }
        v21 = v12;
    }
    v22 = sub_1452effe0(v21, v16 ^ 1);
    v20 = 1;
    if ((uint8_t)v22 == 0 && (v13 == 0 || ((*(uint8_t *)(v13 + 124) & 1) == 0 && (*(uint8_t *)(v13 + 264) & 1) == 0))) {
        if (v15 != NULL) {
            if ((uint8_t)sub_140066b50(v15, 0x23c6d38e0) != 0) goto L_b22;
        }
        if (v17 != NULL && a2->f0x1d15_8 == 0) {
            if ((uint8_t)sub_140529320(v17->f0x11e8_64) != 0) goto L_b22;
        }
        if (v18 != NULL) {
            v20 = (uint8_t)sub_140529920(v18);
        } else {
            v20 = 0;
        }
    }
L_b22:
    if (((v16 ^ 1) | (uint8_t)v3) == 1) {
        local_71 = (uint8_t)v4 ^ 1;
        if ((uint8_t)v4 != 1) {
            if ((uint8_t)sub_1452f00f0(a1, 0) == 0) {
                if (v13 != 0) {
                    if ((*(uint8_t *)(v13 + 124) & 2) != 0 || (*(uint8_t *)(v13 + 264) & 2) != 0) goto L_140529173;
                }
                if (v15 != NULL) {
                    if ((uint8_t)sub_140066b50(v15, 0x2acb6a00d) != 0) goto L_140529173;
                }
                if (((v5 ^ 1) | v20 | (uint8_t)v3) == 0) {
                    if ((uint8_t)sub_143c5a1b0(a1->f0x9c_32) == 0) {
                        v23 = 0.66f;
                        v24 = as_f32((uint32_t)sub_1406e6040(a1)) * v23;
                        return v24;
                    }
                }
                if ((v20 | ((uint8_t)v3 ^ 1)) == 1) {
                    return sub_140529610(a2, a3);
                }
                if (v6 != 0) {
                    v25 = 0.45f;
                } else {
                    v25 = 0.64f;
                }
                v23 = as_f32((uint32_t)v11) + v25;
                v24 = as_f32((uint32_t)sub_1406e6040(a1)) * v23;
                return v24;
            }
        }
    }
L_140529173:
    if (v6 != 0) {
        v26 = 0.45f;
    } else {
        v26 = 0.64f;
    }
    v23 = as_f32((uint32_t)v11) + v26;
    v24 = as_f32((uint32_t)sub_1406e6040(a1)) * v23;
    return v24;
}

void sub_140529240(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140529280(a1) == 0), 1)) {
        (void)((uint8_t)sub_1405292c0(a1) != 0);
    }
    return;
}

int32_t sub_140529280(uint32_t a1)
{
    struct s_140529280_32 *v1;

    v1 = (struct s_140529280_32 *)sub_1450a16e0(a1);
    if (v1 == NULL || v1->f0x154_32 == 0) {
        return 0;
    }
    return sub_1401e8110(v1->f0x2d0_32, v1->f0x2d8_64, 0x721a0637);
}

int8_t sub_1405292c0(uint32_t a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_12;
    uint8_t local_11[1];

    v1 = (void *)sub_144f12500(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (sub_1452d3dc0(v1, 13, &local_12, local_11) & 0xffffffffffffff00) | 1;
        if (local_12 != 2) {
            sub_1452d3dc0(v1, 7, &local_12, local_11);
            v2 = local_12 == 2;
        }
    }
    return v2;
}

int32_t sub_140529320(void *a1)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_48[48];

    *(uint64_u *)local_48 = 0;
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    if (a1 != NULL) {
        v1 = a1 + 32;
        v2 = sub_140529380(v1, 3, local_48);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_145418dd0(v1, 3) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140529380(struct s_1405293b0_0 *a1, uint32_t a2, struct s_140529380_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1405293b0(a1, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && (a3->f0x0_32 & a2) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1405293b0(struct s_1405293b0_0 *a1, struct s_1405293b0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0xe8_8 & 2) != 0), 0)) {
        v1 = a1->f0xb0_32;
        a2->f0x4_32 = v1;
        if (v1 != -1) {
            a2->f0x0_32 = a1->f0xec_32;
            *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 16);
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a1 + 64);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1405293f0(struct s_1405293f0_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_1405293f0_32 *v2;
    struct s_1405293f0_33 *v3;
    uint64_t v4, v5, v9, v11;
    struct s_1405293f0_34 *v7;
    struct s_140066b50_0 *v10;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405293f0_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe40_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_1405293f0_33 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        if (sub_1452f0240(v3->f0x650_64) != 0) {
            return 0;
        }
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 124) & 1) != 0 || (*(uint8_t *)(v4 + 264) & 1) != 0) {
            return 0;
        }
    }
    v5 = sub_1405295a0(v1);
    if (v5 == 0) {
        v6 = v1;
    } else {
        if ((uint8_t)sub_1405295c0(v5 + 16) != 0) {
            return 0;
        }
        v6 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return 0;
    }
    v7 = (struct s_1405293f0_34 *)sub_141083560(a1);
    if (v7 == NULL) {
        return 0;
    }
    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_28, v7->f0x2b14_16, v7->f0x2b16_8);
    v8 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_28), 0, 0.5f, v8) == 0) {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_30, v7->f0x2ba8_16, v7->f0x2baa_8);
        if ((uint8_t)sub_1452d2970(sub_14501bc50(local_30), 0, 0.5f, v8) == 0) {
            return 0;
        }
    }
    v9 = sub_144e6ea40(a1->f0x9c_32);
    if (v9 != 0) {
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(v9);
        if ((uint8_t)sub_140066b50(v10, 0x120e0ddb) == 0) {
            v11 = sub_140066b50(v10, 0x23c6d38e0);
            return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
        }
    }
    return 0;
}
