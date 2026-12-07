#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be4600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/task/ai_141ac1cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/peds/peds_142646430.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144be4600(struct s_144be4600_0 *a1, struct s_144be4600_1 *a2)
{
    uint128_t v1, v11, v12, v13, v14, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v76,
        v79, v83, v84, v88, v93;
    int32_t v2, v3, v4, v5, v6;
    struct class_146659890 *v7;
    struct class_1466598d0 *v8;
    uint32_t v9, v80, v90, v95;
    uint64_t v10, v23, v31, v57, v58, v75, v77, v78, v81, v85, v86, v89, v91, v94;
    struct s_144be4600_35 *v15;
    struct s_144be4600_37 *v16;
    uint16_t v21, v22;
    struct s_144be4600_38 *v65;
    struct s_144e43940_1 *v74;
    void *v82;
    struct s_14462f2d0_1 *v87;
    struct class_146714550 *v92;
    uint8_t v96;
    struct class_146714550 *v97;
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint8_t local_2a0[32];
    uint8_t local_280[24];
    uint8_t local_268[60];
    uint8_t local_220[60];
    uint8_t local_1e0[24];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[24];
    uint8_t local_158[60];
    uint8_t local_118[60];

    if (a1 != NULL) {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v1 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_268[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_268[32] = v1;
        *(ptr_u *)local_268 = local_268;
        *(uint32_u *)&local_268[8] = 0;
        *(uint32_u *)&local_268[24] = 0;
        *(uint8_t *)&local_268[28] = 0;
        *(uint64_u *)&local_268[16] = 0xffffffff00000000;
        *(uint32_u *)&local_268[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_268)));
        v2 = a2->f0x4_32;
        v3 = a2->f0x8_32;
        v4 = a2->f0x0_32;
        v5 = v2 < 0 ? -1 : v2;
        v6 = v3 > -1 ? v3 : -1;
        if (v4 < -408367631) {
            if (v4 == -577697649) {
                if (sub_1450f21c0(a1->f0x9c_32) == 0) {
                    v7 = NULL;
                    v8 = NULL;
                } else {
                    sub_14016a100(((struct s_14016a100_0 *)(local_2a8)), a1, a2->f0x50_32);
                    v9 = *(uint32_u *)local_2a8;
                    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
                    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
                        v11 = 0x3f800000;
                        v12 = 0;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                    } else {
                        v15 = ((struct s_144be4600_35 *)(*(ptr_u *)v10));
                        if (v15 == NULL) {
                            v11 = 0x3f800000;
                            v12 = 0;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                        } else {
                            v16 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                            if (v16 == NULL) {
                                v17 = 0x3f800000;
                                v18 = 0x3f80000000000000;
                                v19 = u128(0x3f800000, 0x0);
                                v20 = 0;
                            } else if (v16->f0x10_8 != 6) {
                                v17 = 0x3f800000;
                                v18 = 0x3f80000000000000;
                                v19 = u128(0x3f800000, 0x0);
                                v20 = 0;
                            } else {
                                v21 = *(uint16_u *)&local_2a8[4];
                                if (v21 == 0xfffe) {
                                    v17 = 0x3f800000;
                                    v18 = 0x3f80000000000000;
                                    v19 = u128(0x3f800000, 0x0);
                                    v20 = 0;
                                } else {
                                    local_2b0 = (uint64_t)v15;
                                    v22 = (uint16_t)sub_1403dc2f0(v15, v21);
                                    if (v22 == 0xffff) {
                                        v15 = (struct s_144be4600_35 *)local_2b0;
                                        v17 = 0x3f800000;
                                        v18 = 0x3f80000000000000;
                                        v19 = u128(0x3f800000, 0x0);
                                        v20 = 0;
                                    } else {
                                        v15 = (struct s_144be4600_35 *)local_2b0;
                                        if (v22 >= v16->f0x9a_16) {
                                            v17 = 0x3f800000;
                                            v18 = 0x3f80000000000000;
                                            v19 = u128(0x3f800000, 0x0);
                                            v20 = 0;
                                        } else {
                                            v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                                            v17 = *(uint128_t *)v23;
                                            v18 = *(uint128_t *)(v23 + 16);
                                            v19 = *(uint128_t *)(v23 + 32);
                                            v20 = *(uint128_t *)(v23 + 48);
                                        }
                                    }
                                }
                            }
                            v24 = *(uint128_t *)(((char *)((void *)v15)) + 128);
                            v25 = *(uint128_t *)(((char *)((void *)v15)) + 80);
                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
                            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
                            v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
                            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                            v32 = ((uint128_t)v31 << 64) | v31;
                            v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
                            v34 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = rsqrtps(v36);
                            v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 96), 4, 5, 6, 3);
                            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
                            v40 = rcpps(v39);
                            v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
                            v42 = v_fmul32x4(v17, v41);
                            v43 = v_fmul32x4(v18, v41);
                            v44 = v_fmul32x4(v41, v19);
                            v45 = (uint32_t)v42;
                            v46 = (uint32_t)v43;
                            v47 = (uint32_t)v44;
                            v48 = (uint32_t)v20;
                            v49 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 112), 4, 5, 6, 3);
                            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
                            v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
                            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
                            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                            v11 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
                            v12 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
                            v13 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
                            v14 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
                        }
                    }
                    v54 = a2->f0x60_32;
                    v55 = a2->f0x64_32;
                    v56 = a2->f0x68_32;
                    v57 = a2->f0x70_64;
                    v58 = a2->f0x78_64;
                    *(uint64_u *)local_220 = v57;
                    *(uint64_u *)&local_220[8] = v58;
                    v59 = v_fmuladd32x4(v14, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v12)));
                    v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v61 = v_shuffle32x4(v59, v12, 0, 1, 2, 7);
                    v62 = v_fround_rtz32x4(v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60)));
                    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                    v64 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v12), 0, 1, 2, 7);
                    if (v57 == 0) {
                        v65 = NULL;
                    } else {
                        v65 = (struct s_144be4600_38 *)sub_140350170(((struct s_1404372d0_0 *)(local_220)));
                    }
                    v66 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (a2->f0x20_8 == 1) {
                        v68 = (uint32_t)v66;
                        v66 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))));
                    }
                    v69 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v69, 0)) & 7) == 0) {
                        v70 = 0;
                    } else {
                        v71 = (uint32_t)v69;
                        v70 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))));
                    }
                    sub_141c58180(local_280);
                    if (v65 == NULL) {
                        v72 = *(uint128_u *)local_280;
                        *(uint64_u *)&local_2a0[24] = *(uint64_u *)&local_280[16];
                        *(uint128_t *)&local_2a0[8] = v72;
                        *(uint64_u *)local_2a0 = 0xffffffff00000000;
                    } else {
                        v73 = *(uint128_u *)local_280;
                        v74 = (struct s_144e43940_1 *)v65->f0x38_64;
                        *(uint64_u *)&local_2a0[24] = *(uint64_u *)&local_280[16];
                        *(uint128_t *)&local_2a0[8] = v73;
                        if (v74 == NULL) {
                            *(uint64_u *)local_2a0 = 0xffffffff00000000;
                        } else {
                            sub_144e43930(v74, ((struct s_14016a100_0 *)(local_2a0)));
                        }
                    }
                    v75 = *(uint64_u *)local_2a0;
                    v76 = *(uint128_t *)&local_2a0[8];
                    *(ptr_u *)local_220 = local_220;
                    *(uint32_u *)&local_220[8] = 3;
                    *(uint32_u *)&local_220[24] = 0xbf800000;
                    *(uint8_t *)&local_220[28] = 0;
                    *(uint64_u *)&local_220[16] = v75;
                    v77 = *(uint64_u *)&local_2a0[24];
                    *(uint128_u *)&local_220[32] = v76;
                    *(uint64_u *)&local_220[48] = v77;
                    *(uint32_u *)&local_220[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_220)));
                    v78 = *(uint64_u *)&local_220[48];
                    v79 = *(uint128_u *)&local_220[32];
                    *(v256_u *)local_268 = *(v256_u *)local_220;
                    *(uint64_u *)&local_268[48] = v78;
                    v80 = *(uint32_u *)&local_220[56];
                    v81 = *(uint64_u *)local_2a8;
                    *(uint128_u *)&local_268[32] = v79;
                    *(uint32_u *)&local_268[56] = v80;
                    *(ptr_u *)local_268 = local_268;
                    sub_141c58180(local_170);
                    v82 = ((char *)((void *)a2)) + 64;
                    v83 = *(uint128_t *)v82;
                    local_198 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v64);
                    local_1a8 = v66;
                    local_188 = v83;
                    v7 = (struct class_146659890 *)sub_144631680(a1, v65, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(local_170)), v81, v5, v6);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, 0)) & 7) == 0) {
                        v8 = NULL;
                    } else {
                        sub_141c58180(local_1e0);
                        v84 = *(uint128_t *)v82;
                        local_1c8 = v70;
                        local_1b8 = v84;
                        v8 = (struct class_1466598d0 *)sub_141ac1cd0(a1, v65, &local_1c8, &local_1b8, ((uint64_t)(local_1e0)), v81, v5, v6, 0);
                    }
                }
            } else if (v4 != -560542189) {
                v7 = NULL;
                v8 = NULL;
            } else {
                v85 = a2->f0x70_64;
                v86 = a2->f0x78_64;
                *(uint64_u *)local_220 = v85;
                *(uint64_u *)&local_220[8] = v86;
                if (v85 == 0) {
                    v87 = NULL;
                } else {
                    v87 = (struct s_14462f2d0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_220)));
                }
                v7 = (struct class_146659890 *)sub_144630e00(v87, 0x25ae43ee, (uint32_t)v5, (uint32_t)v6);
                v8 = NULL;
            }
        } else if (v4 == -408367631) {
            v7 = (struct class_146659890 *)sub_1446321d0(a2->f0xc_32, (uint32_t)v5, (uint32_t)v6);
            v8 = NULL;
        } else if (v4 == 490213656) {
            v7 = (struct class_146659890 *)sub_1446310d0((uint32_t)v5, (uint32_t)v6, -1.0f, 0);
            v8 = NULL;
        } else if (v4 != 1128915499) {
            v7 = NULL;
            v8 = NULL;
        } else {
            v7 = (struct class_146659890 *)sub_1417dfec0((uint32_t)v5, (uint32_t)v6, -1.0f);
            v8 = NULL;
        }
        v88 = *(uint128_u *)&local_268[32];
        v89 = *(uint64_u *)&local_268[48];
        *(v256_u *)local_118 = *(v256_u *)local_268;
        *(uint64_u *)&local_118[48] = v89;
        v90 = *(uint32_u *)&local_268[56];
        *(uint128_t *)&local_118[32] = v88;
        *(uint32_u *)&local_118[56] = v90;
        *(ptr_u *)local_118 = local_118;
        if (v7 == NULL) {
            v91 = 0;
        } else {
            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
                v92 = (struct class_146714550 *)sub_140871a00();
                if (v92 != NULL) {
                    ((struct class_146209880 *)((struct class_146209880 *)v92))->ctor();
                    v92->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                    v92->f0x10_32 = 344;
                    v92->f0xa0_16 = 0;
                    v92->f0xa8_64 = (uint64_t)v7;
                    sub_140332520(((struct class_1462e6510 *)(a1)), ((struct s_1403315c0_1 *)(local_118)));
                    sub_140871790(a1->f0x9c_32, v92);
                    v91 = ((uint64_t)v92 & 0xffffffffffffff00) | 1;
                    goto L_b34;
                }
            }
            v7->vt->vf0(v7, 1);
            v91 = 0;
        }
    L_b34:
        v93 = *(uint128_u *)&local_268[32];
        v94 = *(uint64_u *)&local_268[48];
        *(v256_u *)local_158 = *(v256_u *)local_268;
        *(uint64_u *)&local_158[48] = v94;
        v95 = *(uint32_u *)&local_268[56];
        *(uint128_t *)&local_158[32] = v93;
        *(uint32_u *)&local_158[56] = v95;
        *(ptr_u *)local_158 = local_158;
        if (v8 == NULL) {
            v96 = 0;
            return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 | v96);
        }
        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
            v97 = (struct class_146714550 *)sub_140871a00();
            if (v97 != NULL) {
                ((struct class_146209880 *)((struct class_146209880 *)v97))->ctor();
                v97->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v97->f0x10_32 = 344;
                v97->f0xa0_16 = 0;
                v97->f0xa8_64 = (uint64_t)v8;
                sub_140332520(((struct class_1462e6510 *)(a1)), ((struct s_1403315c0_1 *)(local_158)));
                sub_140871790(a1->f0x9c_32, v97);
                v96 = 1;
                return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 | v96);
            }
        }
        v8->vt->vf0(v8, 1);
        v96 = 0;
        return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 | v96);
    }
    return 0;
}
