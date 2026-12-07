#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_140437050.h"
#include "americas/src/sub_story/game/peds/peds_140437100.h"
#include "americas/src/sub_story/game/peds/peds_140437190.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/script/script_14084bc00.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce98c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a470.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe560.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/scene/scene_14159e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2160.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f62210.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4a70.h"

void sub_14197a730(struct s_14197a730_0 *a1)
{
    uint64_t rbp;
    struct s_14197a730_32 *v1, *v5, *v53, *v57;
    struct s_14197a730_33 *v2;
    bool v3, v28;
    struct s_14197a730_34 *v4;
    uint32_t v6, v7, v12, v19, v21, v22, v27, v31, v33, v55;
    uint8_t v8, v9, v13, v14, v17, v18, v26, v51, v52, v58;
    uint64_t v10, v15, v16, v24, v49, v54, v56;
    uint128_t v11, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48;
    struct s_14197a730_35 *v20;
    void *v23, *v25, *v30;
    struct s_1413b7360_0 *v29;
    struct s_14197a730_36 *v32;
    v256_t v46;
    struct s_14197a730_37 *v50;
    uint8_t local_d6;
    uint8_t local_d5;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[64];

    v1 = (struct s_14197a730_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14197a730_33 *)v1->f0x0_64;
    if (a1->f0xc4_32 == 1) {
        sub_14197ae30(a1, a1->f0xcc_64);
        sub_14114a230(a1, v2, 0);
        sub_140437190(a1);
    }
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_14197a730_34 *)sub_144e59150(v2->f0x9c_32);
        if (v4 != NULL) {
            if ((v4->f0x10_8 & 2) != 0) {
                if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32) != 0) {
                    return;
                }
                if (*(uint32_u *)(a1->f0x28_64 + 12) != 1) {
                    return;
                }
                sub_14114a230(a1, v2, 0);
                sub_140437190(a1); return;
            }
        }
    }
    v5 = (struct s_14197a730_32 *)a1->f0x28_64;
    v6 = v5->f0x8_32;
    v7 = v5->f0xc_32;
    v8 = ((uint8_t)v6 & 0xa) != 0;
    v9 = v8;
    v10 = sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32);
    local_cc = v6;
    v11 = v_eq32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0) & u128(0x800000010, 0xc00000001), 0);
    v12 = movemask32x4(v11);
    v13 = ((uint8_t)v12 & 2) >> 1;
    if (((uint8_t)v12 & 1) == 0) {
        v14 = 0;
    } else {
        if (v7 == 6) {
            v15 = sub_1433ec9f0(a1->f0xc4_32);
        } else {
            v15 = v7;
        }
        v14 = (uint32_t)v15 < 2;
    }
    v16 = a1->f0xcc_64;
    local_d5 = v10;
    v17 = v13 & (uint8_t)v10;
    v18 = v17;
    sub_14197ae30(a1, v16);
    sub_14525fbb0(local_c8);
    a1->f0xcc_64 = *(uint64_u *)local_c8;
    v19 = a1->f0xc0_32;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0) {
            if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                v23 = (void *)v20->f0x0_64;
                if (v23 != NULL) {
                    v24 = v21 * v20->f0x8_32;
                    local_d6 = v8;
                    v25 = ((char *)(v23)) + v24;
                    v26 = ((a1->f0xfc_8 & 1) == 0) | v3;
                    v27 = (rbp & 0xffffffffffffff00) | v26;
                    v28 = v26 != 0;
                    if (v28) {
                        local_d0 = 0;
                        local_d4 = 0;
                    } else {
                        sub_1403696c0(a1, local_c8);
                        local_d0 = *(uint32_u *)local_c8;
                        if (v14 != 0) {
                            local_d4 = 0;
                        } else {
                            v29 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v25)) + 156));
                            local_d4 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                            if (v29 != NULL) {
                                sub_1413b7360(v29, v2, 2, 0);
                            }
                        }
                    }
                    v30 = ((char *)(v25)) + 156;
                    v31 = *(uint32_u *)v30;
                    if (sub_144eaa5a0(v31) != 0) {
                        sub_1412f69b0(((struct s_1401eadd0_0 *)(sub_14523f870(v31))), -4.0f, 0, 0);
                    } else {
                        sub_14197adf0(a1);
                    }
                    v32 = (struct s_14197a730_36 *)sub_144ed8740(*(uint32_u *)v30);
                    v33 = local_d4;
                    if (v32 != NULL) {
                        if ((uint8_t)sub_144ffea40(v32->f0x54_32) == 0) {
                            sub_145461e90(((struct s_1400016d0_33 *)(v25)), 1, 0);
                        }
                    } else {
                        sub_145461e90(((struct s_1400016d0_33 *)(v25)), 1, 0);
                    }
                    if (v14 != 0) {
                        sub_14197baf0(((struct s_1400016d0_33 *)(v25)), v27);
                        v9 = local_d6;
                    } else {
                        if (((uint8_t)(v11 >> 64) & 1) == 0) {
                            v34 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
                                v35 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                                v36 = a1->f0xbc_32;
                                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                                v38 = v_fadd32x4(v35, v35);
                                v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                                v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                                v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                                v42 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                                v43 = v_fmuladd32x4(v40, v38, v_fmul32x4(v41, v37));
                                v44 = v_fmuladd32x4(v_fneg32x4(v37), v42, v_fmul32x4(v39, v38));
                                v45 = v_fmuladd32x4(v_fneg32x4(v42), v40, v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v46 = *(v256_u *)(((char *)(v25)) + 64);
                                *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)(v25)) + 96);
                                *(v256_u *)local_c8 = v46;
                                *(uint128_t *)local_c8 = v_shuffle32x4(v44, v_shuffle32x4(v45, v43, 0, 5, 2, 3), 4, 5, 2, 3);
                                v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v34));
                                v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                                *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
                                *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
                                *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_shuffle32x4(v45, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
                                VCALL(v25, 46)(v25, local_c8, 1, 1, 1);
                            }
                        }
                        v50 = (struct s_14197a730_37 *)sub_144dd11e0(*(uint32_u *)v30);
                        if (v50 != NULL) {
                            ((struct class_146535450 *)((struct class_146535450 *)v50))->vf48(*(uint8_t *)&g_149fedda8);
                            if (*(int8_t *)(a1->f0x10_64 + 20) < 0) {
                                ((struct class_146528920 *)((struct class_146528920 *)v50))->vf59(1, 0, 0);
                            }
                            v50->f0x305_8 = v50->f0x305_8 & 0xf7;
                        }
                        if (v7 == 0) {
                            v9 = local_d6;
                        } else {
                            v51 = local_d5;
                            if (v51 == 0) {
                                v52 = 0;
                            } else {
                                v52 = (*(uint8_t *)(a1->f0x28_64 + 8) & 0x20) >> 5;
                            }
                            if ((uint32_t)sub_14197b000(a1, ((struct s_1400016d0_33 *)(v25)), (v52 ^ 1) & v51, local_d0, (uint16_t)v33)   == 0) {
                                v9 = 1;
                                if (v52 == 0) {
                                    v18 = 0;
                                    goto L_b31;
                                }
                                sub_1415c2160(a1, ((struct class_1462e68f0 *)(v25)));
                                v18 = 0;
                                goto L_b31;
                            }
                            v53 = (struct s_14197a730_32 *)a1->f0x28_64;
                            if (v53 == NULL) {
                                v54 = 0;
                                v9 = local_d6;
                            } else {
                                v55 = v53->f0xc_32;
                                v9 = local_d6;
                                if (v55 == 6) {
                                    v54 = sub_1433ec9f0(a1->f0xc4_32);
                                } else {
                                    v54 = v55;
                                }
                            }
                            v18 = v17 & (((uint32_t)v54 & 0xfffffffe) != 4);
                        }
                    }
                    if (!v28) {
                        sub_14114a470(v2, v25, (uint16_t)local_d4);
                    }
                    if (v18 != 0) {
                        v56 = sub_14197b340(a1, v2, ((struct s_1400016d0_33 *)(v25)));
                        v18 = 1;
                        if ((uint32_t)v56 == 0) {
                            sub_14114a230(a1, v2, 0);
                            sub_140437190(a1);
                        }
                    }
                L_b31:
                    v57 = (struct s_14197a730_32 *)a1->f0x28_64;
                    if (v57->f0x58_64 == (uint64_t)v25) {
                        sub_14159e7c0(((struct s_14159e7c0_0 *)(((char *)((void *)v57)) + 48)), 0, 0, 0);
                    }
                }
            }
        }
    }
    sub_14114a230(a1, v2, 0);
    if (v7 == 0 && v18 == 0) {
        v58 = local_d5 & (uint8_t)((local_cc & 4) >> 2);
        local_d5 = v58;
        if (v58 != 0) {
            sub_140437100(a1);
        }
    }
    if (v9 != 0) {
        if (((uint8_t)(v11 >> 96) & 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32) != 0) {
        sub_140437050(a1);
    } else {
        sub_140437190(a1);
    }
    return;
}

void sub_14197adf0(struct s_14197adf0_0 *a1)
{
    sub_14197aec0(a1->f0xc0_32);
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x140_64))) != 0) {
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320)));
    }
    return;
}

void sub_14197ae30(struct s_14197ae30_0 *a1, uint64_t a2)
{
    uint8_t local_40[16];
    uint8_t local_30[28];

    sub_140073530(((struct class_14670d520 *)(local_40)), a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        if (sub_14197b120(((struct s_140014c20_0 *)(local_40)), *(uint32_u *)a1->f0x10_64) != 0) {
            *(uint64_u *)&local_30[16] = 0x200000000;
            *(uint64_u *)&local_30[8] = 0;
            *(uint32_u *)&local_30[24] = 0;
            *(uint32_u *)local_30 = *(uint32_u *)a1->f0x10_64;
            *(uint8_t *)&local_30[19] = 1;
            sub_14197b5b0(((struct s_140014c20_0 *)(local_40)), ((struct s_14197b5b0_1 *)(local_30)));
        }
        ((struct class_14670d520 *)((struct class_14670d520 *)local_40))->vf3();
    }
    return;
}

int32_t sub_14197aec0(uint32_t a1)
{
    struct s_14197aec0_32 *v1;
    uint32_t v2, v3, v6, v9, v10;
    void *v4;
    uint64_t v5;
    struct s_14197aec0_33 *v7;
    struct s_14197aec0_35 *v8;
    struct s_141063c80_0 *v11;
    struct s_14197aec0_34 *v12;
    uint8_t local_24[4];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint64_t)v4 + v2 * v1->f0x8_32 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_14197aec0_33 *)sub_1452feab0(v6);
    if (v7 != NULL) {
        v8 = (struct s_14197aec0_35 *)sub_144f3ea60(((void *)(v7->f0x70_64)), 1, 0);
        if (v8 == NULL) {
            v8 = (struct s_14197aec0_35 *)sub_144f3ea60(((void *)(v7->f0x78_64)), 1, 0);
            if (v8 == NULL) {
                v9 = v6;
                v10 = 0;
                goto L_b6;
            }
            v7 = NULL;
        }
        if (v8->f0xa70_32 != 0) {
            v9 = v6;
            v10 = 0;
        } else {
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if ((v8->f0xc0_8 & 4) != 0) {
                v9 = v6;
            } else {
                v8->f0x519_8 = v8->f0x519_8 | 2;
                ((int32_t (*)(FD_ANYARGS))sub_1411fe560)(v8, 1, 0, local_24);
                v9 = *(uint32_u *)v5;
            }
        }
    } else {
        v9 = v6;
        v10 = 0;
    }
L_b6:
    v11 = (struct s_141063c80_0 *)sub_1405e5f00(v9);
    if (v11 != NULL) {
        sub_141063c80(v11, 0, 0);
        v9 = *(uint32_u *)v5;
    }
    v12 = (struct s_14197aec0_34 *)sub_1452feab0(v9);
    if (v12 != NULL) {
        v12->f0x158_32 = 0x1ffff;
    }
    return v10;
}

int32_t sub_14197b000(struct s_14197b000_0 *a1, struct s_1433ed110_2 *a2, uint8_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_14197b000_32 *v2;
    struct s_14197b000_33 *v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v7, v10, v11, v12, v13;
    uint8_t v9;

    v1 = a5;
    v2 = (struct s_14197b000_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_14197b000_33 *)v2->f0x0_64;
    v4 = v2->f0xc_32;
    if (v4 != 6) {
        v5 = v4;
    } else {
        v5 = sub_1433ec9f0(a1->f0xc4_32);
        a4 = (uint32_t)a4;
    }
    v6 = (uint32_t)v5 - 1;
    if (v6 > 4) {
        return 2;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = sub_14197b340(a1, v3, a2);
        v8 = v7;
        v9 = 1;
        break;
    case 1:
        v10 = sub_1433eca10(a1, v3->f0x9c_32, ((struct class_1462e68f0 *)(a2)));
        v8 = v10;
        v9 = 0;
        break;
    case 2:
        v11 = sub_1433ed110(v3, *(uint32_u *)a1->f0x10_64, a2, a3);
        v8 = v11;
        v9 = 1;
        break;
    case 3:
        v12 = sub_1433ed1c0(a1, v3, a2, a4);
        v8 = v12;
        v9 = 0;
        break;
    case 4:
        v13 = sub_1433ed5a0(a1, v3, a2, a4);
        v8 = v13;
        v9 = 0;
        break;
    default:
        __unreachable();
    }
    if (v8 != 0) {
        return v8;
    }
    if (v9 == 0) {
        sub_14114a130(a1, 0, 0);
    } else {
        sub_14114a470(v3, a2, v1);
    }
    sub_14114a230(a1, v3, 0);
    sub_140437100(a1);
    sub_140437190(a1);
    return 0;
}

void *sub_14197b120(struct s_14197b120_0 *a1, uint32_t a2)
{
    struct s_14197b120_32 *v1;
    void *v2, *v5, *v10, *v13, *v22;
    struct s_14197b120_33 *v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v17, v20, v21, v23;
    uint128_t v7, v11;
    uint64_t v18;
    struct s_14197b120_34 *v19;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14197b120_32 *)local_30;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    sub_140240750(((struct class_1463cd830 *)(v1)), &local_30, a2, 1, 0);
    v3 = (struct s_14197b120_33 *)local_30;
    if (v3 == NULL) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 4) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    v3->f0x100_8 = 1;
    v4 = v1->f0x998_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x9a0_64;
        v6 = v4 - 1;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 5520;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 344) != a2) goto continue_14197b23d;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b25;
                    v17 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 5520 + (uint64_t)(v15 & 0xf) * 344 + 352);
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 == 0x1ffff) goto break_b25;
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    if (v19 == NULL) goto break_b25;
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto break_b25;
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) goto break_b25;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) goto break_b25;
                    v2 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
                    if (*(uint8_t *)(((char *)(v2)) + 48) != 4) goto break_b25;
                    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                    return v2;
                continue_14197b23d:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b25:
    v2 = (void *)sub_144892d90(v3->f0x110_32);
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_14197b340(struct s_14197b340_0 *a1, struct s_14197b340_1 *a2, struct s_14197b340_2 *a3)
{
    uint32_t v1, v8, v9, v10, v11, v12, v13, v14, v15, v23;
    uint64_t v2;
    struct s_14197b340_33 *v3;
    uint8_t v4, v6, v18, v19, v20, v21;
    struct s_14197b340_34 *v5;
    struct s_14197b340_35 *v7;
    struct s_14197b340_2 *v16;
    struct s_14197b340_37 *v17;
    struct s_14197b340_38 *v22;
    struct s_14197b340_39 *v24;
    uint8_t local_40[17];
    uint8_t local_2c;

    v1 = a3->f0xb4_32;
    if ((v1 & 0x3e) != 44) {
        if ((uint8_t)sub_144fbbe40(v1, a3->f0xcc_32) == 0) {
            return 2;
        }
    } else {
        sub_14509ce30(a3, 0, 0, 0);
        if (a1->f0x100_32 != 4) {
            sub_1415c2160(a1, ((struct class_1462e68f0 *)(a3)));
        } else {
            sub_1415c21d0(a1, ((struct class_1462e68f0 *)(a3)), 4);
        }
        v2 = sub_141215f80(((struct s_14114a330_1 *)(a1->f0xe8_64)));
        a3->f0x100_8 = (a3->f0x100_8 & 0xef) | ((uint8_t)v2 << 4);
    }
    v3 = (struct s_14197b340_33 *)sub_144fa4e80(a3->f0x9c_32);
    if (v3 != NULL) {
        sub_14003d990(v3->f0x10_32, v3->f0x108_32, &local_2c);
        if ((local_2c & 4) != 0) {
            return 0;
        }
    }
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = a3->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v9 = (((uint32_t)v4 & 0x1f) << 17) | v8;
    v10 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000;
    v11 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v12 = (((uint32_t)v6 & 0x1f) << 17) | v11;
    v13 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v14 = v9 | v10;
    v15 = v12 | v13;
    v16 = (struct s_14197b340_2 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v18 = v17->f0x8_8;
    v19 = v18;
    if (v16 == NULL) {
        v20 = 0;
        v21 = 1;
    } else {
        if (v18 == 0) {
            sub_1455db994();
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3 = v16;
            v19 = v22->f0x8_8;
        }
        v23 = v16->f0x98_32 & 0x40;
        v20 = v23 >> 1;
        v21 = v23 == 0;
    }
    *(uint32_u *)local_40 = v14;
    *(uint32_u *)&local_40[4] = v15;
    *(uint32_u *)&local_40[8] = 0;
    if (v19 == 0) {
        sub_1455db994();
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint8_t *)&local_40[12] = v20;
        if (v24->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_40[12] = v20;
    }
    *(uint16_u *)&local_40[13] = 256;
    *(uint8_t *)&local_40[15] = 0;
    *(uint8_t *)&local_40[16] = v21;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_40)));
    return 0;
}

void sub_14197b5b0(struct s_14197b5b0_0 *a1, struct s_14197b5b0_1 *a2)
{
    struct s_14197b5b0_32 *v1;
    uint32_t v2, v8, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v37, v38, v39, v40, v43, v49, v50;
    struct s_14197b5b0_33 *v3;
    uint64_t v4, v5, v26, v32, v34, v42, v44, v45, v47, v51, v54, v55, v56, v57, v58, v59, v60;
    void *v6, *v9, *v16, *v19, *v33, *v35, *v41, *v46, *v52, *v53;
    struct s_14197b5b0_34 *v7;
    uint128_t v13, v17, v36, v48;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_48, a1->f0x8_32, 1);
    v1 = (struct s_14197b5b0_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    v2 = a2->f0x0_32;
    sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_48, v2, 1, 1);
    v3 = (struct s_14197b5b0_33 *)local_48;
    if (v3 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v4 = sub_144dd0bd0(v3->f0x110_32);
    v5 = a2->f0x8_64;
    if (v5 != 0 && v4 != v5) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v1->f0x8_64 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v6, 6))(v3)   != 2) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 3) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 4) {
                    sub_1407cf8c0(v3, 0, 6, 0, 0);
                }
            } else {
                sub_140cea7c0(v3, 0, 6, 0, 0);
            }
        } else {
            sub_140ce9d70(v3, 0, 6, 0, 0);
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 14))(v3)   == 0) {
            VCALL(v3, 15)(v3);
        }
        sub_140ce98c0(v1, v3, ((struct s_140ce98c0_2 *)(a2)));
        if (a2->f0x12_8 == 1 && v1->f0xaa8_32 != 0) {
            v7 = (struct s_14197b5b0_34 *)v1->f0xab8_64;
            if (v7 != NULL) {
                v7->f0x150_8 = 1;
            }
        }
    }
    v8 = v1->f0x998_32;
    if (v8 == 0) {
        v9 = (void *)v1->f0x9a0_64;
        v10 = v8 << 4;
        v11 = v10;
    } else {
        v9 = (void *)v1->f0x9a0_64;
        v12 = v8 - 1;
        v13 = (uint8_t)v2 & 0x7f;
        v14 = v2 >> 7;
        for (;;) {
            v15 = v14 & v12;
            v16 = ((char *)(v9)) + (uint64_t)v15 * 5520;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 344) != v2) goto continue_14197b7e7;
                    v22 = v21 | (v15 << 4);
                    if (v22 == -1) {
                        v10 = v8 << 4;
                        v11 = v10;
                        goto L_b34;
                    }
                    v23 = v8 << 4;
                    if (v22 == v23) {
                        v11 = v22;
                        v10 = v22;
                        goto L_b34;
                    }
                    v11 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf)))) {
                            v10 = v23;
                            goto L_b34;
                        }
                        v24 = v11 + 1;
                        if (v23 == v24) {
                            v10 = v23;
                            v11 = v10;
                            goto L_b34;
                        }
                        v11 = v24;
                    }
                continue_14197b7e7:
                    v25 = (v20 - 1) & v20;
                    v20 = v25;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
        v10 = v8 << 4;
        v11 = v10;
    }
L_b34:
    v26 = (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf) * 344;
    if (v26 == (uint64_t)(v8 & 0xfffffff) * 5520) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    sub_14084bc00(v1, ((struct s_14084bc00_1 *)(((char *)(v9)) + (v26 + 16) + 8)));
    if (v11 == v10) {
        v27 = v10 >> 4;
        v28 = v27;
        v29 = v10 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf)))) goto continue_14197b875;
            v30 = v11;
            v27 = v30 >> 4;
            v28 = v27;
            v29 = v30 & 0xf;
            goto L_b45;
        continue_14197b875:
            v31 = v11 + 1;
            v11 = v31;
        } while (v10 != v11);
        v27 = v10 >> 4;
        v28 = v27;
        v29 = v10 & 0xf;
    }
    for (;;) {
    L_b45:
        v32 = v27;
        v33 = (void *)v1->f0x9a0_64;
        v34 = v32 * 5520;
        v35 = ((char *)(v33)) + v34;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
        v38 = v37 == 0 ? 16 : ctz32(v37);
        if (v27 != v28) {
            if (v38 == 0) break;
            v39 = v1->f0x998_32;
            local_4c = v29;
            v40 = v39 + 0x1ffffff;
            v41 = ((char *)(v35)) + 16;
            v42 = 0;
            while ((v43 = (*(uint32_u *)v41 >> 7) & v40, (v28 < v43 ? v39 : 0) + (v28 - v43) > v27 - v43 + (v27 < v43 ? v39 : 0))) {
                v42 = v42 + 1;
                if (v38 == v42) {
                    v44 = v38;
                    v29 = local_4c;
                    goto L_b54;
                }
                v41 = ((char *)(v41)) + 344;
            }
            v45 = local_4c;
            v46 = ((char *)(v33)) + (uint64_t)v28 * 5520;
            *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v35)) + v42);
            v47 = v45 * 344 + (uint64_t)v46;
            *(uint32_u *)(v47 + 16) = *(uint32_u *)v41;
            sub_145ed4a70(((struct s_145ed4a70_0 *)(v47 + 24)), ((struct s_145ed4a70_0 *)(((char *)(v41)) + 8)));
            v35 = (void *)(v1->f0x9a0_64 + v34);
            v48 = *(uint128_t *)v35;
            v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
            v44 = v49 == 0 ? 16 : ctz32(v49);
        } else {
            v44 = v38;
            v42 = v29;
        }
        v50 = v44 - 1;
        if (v50 != (uint32_t)v42) {
            v51 = (uint32_t)v42;
            *(uint8_t *)(((char *)(v35)) + v51) = *(uint8_t *)(((char *)(v35)) + v50);
            v52 = ((char *)(v35)) + (uint64_t)v50 * 344;
            v53 = ((char *)(v35)) + v51 * 344;
            *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)(((char *)(v52)) + 16);
            sub_145ed4a70(((struct s_145ed4a70_0 *)(((char *)(v53)) + 24)), ((struct s_145ed4a70_0 *)(((char *)(v52)) + 24)));
            v28 = v32;
            v29 = v50;
        } else {
            v28 = v32;
            v29 = v42;
        }
    L_b54:
        if ((uint32_t)v44 != 16) {
            v33 = (void *)v1->f0x9a0_64;
            break;
        }
        v27 = (v27 + 1) & (v1->f0x998_32 - 1);
    }
    v54 = v29;
    v55 = v54 * 344;
    v56 = (uint64_t)v28 * 5520 + (uint64_t)v33;
    *(uint8_t *)(v54 + v56) = 128;
    v57 = v55 + v56;
    v58 = *(uint64_u *)(v57 + 344);
    if (v58 != 0) {
        ((fn_t)v58)((v57 + 263) & 0xfffffffffffffff0, v55, v33);
    }
    v59 = *(uint64_u *)(v57 + 240);
    if (v59 != 0) {
        ((fn_t)v59)((v57 + 159) & 0xfffffffffffffff0);
    }
    v60 = *(uint64_u *)(v57 + 136);
    if (v60 != 0) {
        ((fn_t)v60)((v57 + 55) & 0xfffffffffffffff0);
    }
    v1->f0x99c_32 = v1->f0x99c_32 - 1;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_14197baf0(struct s_14197baf0_0 *a1, uint32_t a2)
{
    struct s_14197baf0_33 *v1;
    struct s_14197baf0_34 *v2;
    struct s_142696bd0_0 *v3;
    struct s_14197baf0_35 *v4;
    uint32_t v5, v7;
    struct s_144f82c90_0 *v6;
    struct s_14197bed0_0 *v8;
    uint64_t v9, v10, v11, v12, v15, v16, v19, v20, v23;
    uint128_t v13, v14, v17, v18, v21, v22, v25, v28, v29, v30, v31, v32, v36, v37, v38;
    void *v24, *v33;
    float v26, v27, v34, v35;
    struct s_14197bee0_0 *v39;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14197baf0_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_14197baf0_34 *)sub_144e258f0(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450f0660(((struct s_1401f2f70_45 *)(v2->f0x1a8_64)), v2->f0x1b8_8) != 0) {
            v3 = (struct s_142696bd0_0 *)sub_144e258f0(a1);
            sub_142696bd0(v3);
        }
    }
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        sub_14531dd40(a1, 0, 0, 0);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf104();
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(0, 0, 0);
    }
    v4 = (struct s_14197baf0_35 *)sub_14522c450(a1->f0x9c_32);
    if (v4 != NULL && v4->f0x10_64 != 0) {
        sub_1413f8450(a1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_144f82c90_0 *)sub_144faf160(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144f82c90(v6) == 0) {
            v7 = v5;
        } else {
            sub_140156410(v5);
            v7 = a1->f0x9c_32;
        }
    } else {
        v7 = v5;
    }
    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v7) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
    v8 = (struct s_14197bed0_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v8 != NULL) {
        sub_14197bed0(v8);
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    if (!(*(float_u *)&g_14abbef4c > 0.0f)) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = v_fmul32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v10, (uint16_t)v11, 16, 16), (uint16_t)v12, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))), u128(0x39f001e039f001e0, 0x39f001e039f001e0));
        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)a1, local_78,   &v14);
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 3.051851e-5f);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v14) * -0.5f);
        v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        v21 = insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v19, 32, 32), (uint32_t)v20, 64, 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v22 = v_fmuladd32x4(v_sitof32x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0) & u128(0x7fff00007fff, 0x7fff00007fff)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v23 = *(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8);
        local_88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        sub_143be3810(v23, &local_88);
    } else {
        v24 = *(ptr_u *)(a1->f0x38_64 + 8);
        v25 = VCALL(v24, 16)(v24, 0.0);
        v26 = as_f32((uint32_t)v25) * 0.95f;
        v27 = v26 * v26;
        if (0.0f > v27) {
            v28 = rsqrtps(0);
            v29 = v_fmul32x4(0, v_fmul32x4(v28, v28));
            v30 = (uint128_t)as_u32(as_f32((uint32_t)v25) * 0.0f);
            v31 = 0;
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
        } else {
            v31 = insert128(v25, as_u32(v27), 0, 32);
            v29 = 0;
            v32 = 0;
        }
        v33 = *(ptr_u *)(a1->f0x38_64 + 8);
        v34 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v33, 17))(v33, v31, v29));
        v35 = v34 * 0.95f;
        if (0.0f > v35 * v35) {
            v36 = rsqrtps(0);
            v37 = (uint128_t)as_u32(v34 * 0.0f);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(0, v_fmul32x4(v36, v36)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
        } else {
            v38 = 0;
        }
        v39 = (struct s_14197bee0_0 *)sub_1450bb780(a1->f0x9c_32);
        local_58 = v38;
        local_68 = v32;
        sub_14197bee0(v39, &local_68, &local_58);
    }
    return;
}
