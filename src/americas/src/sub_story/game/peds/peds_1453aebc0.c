#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453aebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453aebc0(struct s_1453aebc0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    void *rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v25, v58, v72, v77, v82, v83, v84, v89;
    void *v2, *v13, *v14, *v18, *v21, *v33, *v47, *v49, *v56, *v60, *v65, *v71;
    uint64_t v3, v4, v5, v9, v11, v12, v20, v22, v34, v37, v38, v43, v48, v53, v54, v55, v63, v64, v68,
        v75, v80, v86;
    struct s_1453aebc0_33 *v6, *v23, *v52, *v62;
    uint128_t v7, v15, v17, v35, v36, v46, v66, v67, v73, v74, v76, v78, v79, v81, v87, v88;
    uint32_t v8, v10, v45, v57, v61, v69, v85;
    struct s_1453aebc0_35 *v16;
    struct s_1453aebc0_44 *v19;
    struct s_1453aebc0_46 *v24;
    struct s_1453aebc0_45 *v26;
    struct s_1453aebc0_47 *v27;
    uint16_t v28, v30, v31, v50, v59;
    struct s_1453aebc0_48 *v29;
    struct s_1453aebc0_53 *v32;
    struct s_1453aebc0_37 *v39, *v42;
    struct s_1453aebc0_38 *v40, *v41;
    struct s_144e43960_0 *v44;
    struct s_1453aebc0_54 *v51;
    struct s_1453aebc0_56 *v70;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[80];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = (uint64_t)rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x44_32;
    *(uint64_u *)&local_128[16] = a4;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        *(ptr_u *)&local_128[48] = a2;
        *(ptr_u *)&local_128[40] = a3;
        v4 = (uint32_t)v1 << 4;
        __chkstk();
        v3 = (uint64_t)&local_178 - v4;
        __chkstk();
        v5 = v3 - v4;
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_128[32] = v3;
        *(uint64_u *)&local_128[24] = v5;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        rbx = (void *)v6 + 4840;
        *(ptr_u *)&local_d8[48] = (void *)v6 + 4976;
        *(ptr_u *)&local_d8[56] = rbx;
        v8 = (uint32_t)(uint16_t)v7 | 0x10000;
        *(uint32_u *)&local_d8[76] = v8;
        v9 = 0;
        v10 = v8;
        do {
            v11 = a1->f0x48_64 + v9 * 288;
            v12 = *(uint64_u *)(v11 + 48);
            v13 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            *(uint64_u *)&local_d8[40] = v12;
            v14 = v13 + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) {
                v15 = 0;
            } else {
                v16 = *(ptr_u *)v14;
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v17 = *(uint128_t *)v11;
                    *(uint64_u *)&local_d8[64] = v11;
                    local_158 = v17;
                    sub_1402b1ef0(&local_158, *(uint64_u *)&local_d8[40], local_128);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (*(uint16_u *)rbx == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint16_u *)*(uint64_u *)&local_d8[48] == 0) {
                            sub_1400716e0(&g_14a95deb8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v18 = *(ptr_u *)&local_d8[48];
                        *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                        v19 = (struct s_1453aebc0_44 *)v16->f0x38_64;
                        if (v19 == NULL) {
                            v20 = 0xffffffff;
                        } else {
                            v21 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_d8[32] = a1;
                            v22 = v19->f0xa8_64;
                            v23 = *(ptr_u *)v21;
                            *(ptr_u *)&local_128[56] = v19;
                            v24 = *(ptr_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v25 = v24->f0x8_8;
                            v20 = 0;
                            v26 = (void *)v23 + 4848;
                            for (;;) {
                                if (v25 == 0) {
                                    sub_1455db994();
                                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v25 = v27->f0x8_8;
                                }
                                v28 = v23->f0x12ea_16;
                                if (v20 >= v28) break;
                                if (v25 == 0) {
                                    sub_1455db994();
                                    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v25 = v29->f0x8_8;
                                }
                                if (v26->f0x0_64 == v22) {
                                    v26->f0x8_16 = v26->f0x8_16 + 1;
                                    a1 = *(ptr_u *)&local_d8[32];
                                    v10 = *(uint32_u *)&local_d8[76];
                                    rbx = *(ptr_u *)&local_d8[56];
                                    goto L_b6;
                                }
                                v20 = v20 + 1;
                                v26 = (void *)v26 + 16;
                            }
                            if (v25 != 0) {
                                a1 = *(ptr_u *)&local_d8[32];
                                rbx = *(ptr_u *)&local_d8[56];
                                v23->f0x12ea_16 = v28 + 1;
                                v30 = v28;
                            } else {
                                sub_1455db994();
                                v31 = v23->f0x12ea_16;
                                a1 = *(ptr_u *)&local_d8[32];
                                rbx = *(ptr_u *)&local_d8[56];
                                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v23->f0x12ea_16 = (uint32_t)v31 + 1;
                                if (v32->f0x8_8 != 0) {
                                    v30 = v31;
                                } else {
                                    sub_1455db994();
                                    v30 = v31;
                                }
                            }
                            v10 = *(uint32_u *)&local_d8[76];
                            v33 = *(ptr_u *)(*(uint64_u *)&local_128[56] + 168);
                            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v30 << 4);
                            *(ptr_u *)(v34 + 4848) = v33;
                            *(uint16_u *)(v34 + 4856) = 1;
                            sub_1400716e0(v33 + 8);
                            v20 = v30;
                        }
                    } else {
                        v20 = 0xffffffff;
                    }
                L_b6:
                    v35 = *(uint128_t *)local_128;
                    if (v16->f0x156_8 != 2) {
                        v16 = (struct s_1453aebc0_35 *)sub_1402c4ea0(v16);
                        v36 = 0;
                    } else {
                        local_e8 = v35;
                        v37 = *(uint64_u *)&local_d8[40];
                        v38 = v5 - 16;
                        *(uint32_u *)v38 = v10;
                        sub_140038650(v16, local_d8, v37, &local_e8, __unset(stack_28));
                        v36 = *(uint128_t *)local_d8;
                        sub_145411a60(local_d8, v16);
                        v39 = *(ptr_u *)&local_d8[16];
                        if (v39 != NULL) {
                            v40 = *(ptr_u *)v39->f0xa8_64;
                            v41 = (*(uint8_t *)(v40->f0x80_64 + 26) & 0x20) != 0 ? NULL : v40;
                            while ((void *)v39 != v41) {
                                v42 = (struct s_1453aebc0_37 *)v39->f0x88_64;
                                if (v42 != NULL) {
                                    v16 = (struct s_1453aebc0_35 *)v42->f0x80_64;
                                    local_168 = v35;
                                    v43 = v39->f0xb0_64;
                                    *(uint32_u *)v38 = v10;
                                    sub_140038650(v16, &local_178, v43, &local_168, __unset(stack_28));
                                    v39 = (struct s_1453aebc0_37 *)v39->f0x88_64;
                                    v36 = v_fadd32x4(v36, local_178);
                                } else {
                                    v39 = NULL;
                                }
                            }
                        }
                        sub_140735f40(local_d8);
                        rbx = *(ptr_u *)&local_d8[56];
                    }
                    v44 = (struct s_144e43960_0 *)v16->f0x28_64;
                    if (v44 != NULL) {
                        if (v16->f0x156_8 == 1) {
                            if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_d8[40]) != 0) goto L_b18;
                        }
                        local_148 = v35;
                        v45 = *(uint32_u *)&local_d8[76];
                        sub_144e43960(v44, local_d8, &local_148, v45);
                        v10 = v45;
                        v46 = *(uint128_t *)local_d8;
                        goto L_b22;
                    }
                L_b18:
                    v47 = (void *)v16->f0x20_64;
                    if (v47 == NULL) {
                        v10 = *(uint32_u *)&local_d8[76];
                        if (v16->f0x156_8 != 2) {
                            v46 = 0;
                        } else {
                            local_138 = v35;
                            sub_144e43a30(v16, local_d8, &local_138);
                            v46 = *(uint128_t *)local_d8;
                        }
                    } else {
                        local_e8 = *(uint128_t *)local_128;
                        VCALL(v47, 24)(v47, local_d8, *(uint64_u *)&local_d8[40], &local_e8);
                        v46 = *(uint128_t *)local_d8;
                        v10 = *(uint32_u *)&local_d8[76];
                    }
                L_b22:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v11 = *(uint64_u *)&local_d8[64];
                    if (*(uint16_u *)rbx == 0) {
                        if ((int32_t)v20 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v11 = *(uint64_u *)&local_d8[64];
                            }
                            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v20 << 4);
                            v49 = (void *)(v48 + 4856);
                            v50 = *(uint16_u *)v49;
                            *(uint16_u *)v49 = v50 - 1;
                            if (v50 == 1) {
                                v51 = *(ptr_u *)(v48 + 4848);
                                v52 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v53 = v51->f0x20_64;
                                if (v52->f0x1440_8 != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v54 = sub_1400063f0();
                                    v11 = *(uint64_u *)&local_d8[64];
                                    v52->f0x1438_64 = v54;
                                } else {
                                    v54 = v52->f0x1438_64;
                                }
                                rbx = *(ptr_u *)&local_d8[56];
                                if (v54 != v53) {
                                    sub_1402c59f0((void *)v51 + 8);
                                    v11 = *(uint64_u *)&local_d8[64];
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v11 = *(uint64_u *)&local_d8[64];
                                }
                                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v11 = *(uint64_u *)&local_d8[64];
                            v56 = *(ptr_u *)&local_d8[48];
                            v57 = (uint32_t)*(uint16_u *)v56 - 1;
                            v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v56 = v57;
                            if (v58 != 0) {
                                v59 = v57;
                            } else {
                                sub_1455db994();
                                v59 = *(uint16_u *)*(uint64_u *)&local_d8[48];
                                v11 = *(uint64_u *)&local_d8[64];
                            }
                        } else {
                            v60 = *(ptr_u *)&local_d8[48];
                            v61 = (uint32_t)*(uint16_u *)v60 - 1;
                            *(uint16_u *)v60 = v61;
                            v59 = v61;
                        }
                        if (v59 == 0) {
                            v62 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v63 = *(uint64_u *)&g_14a95ded0;
                            if (v62->f0x1440_8 != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v64 = sub_1400063f0();
                                v11 = *(uint64_u *)&local_d8[64];
                                v62->f0x1438_64 = v64;
                            } else {
                                v64 = v62->f0x1438_64;
                            }
                            rbx = *(ptr_u *)&local_d8[56];
                            if (v64 != v63) {
                                sub_1402c59f0(&g_14a95deb8);
                                v11 = *(uint64_u *)&local_d8[64];
                            }
                        }
                    }
                    v15 = v_fadd32x4(v46, v36);
                    v3 = *(uint64_u *)&local_128[32];
                }
            }
            v65 = (void *)(v11 + 256);
            v66 = *(uint128_t *)v65;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v66, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
                v66 = v15;
            }
            v2 = *(ptr_u *)&local_128[24];
            v67 = *(uint128_t *)*(uint64_u *)&local_128[16];
            rsi = v9 + 1;
            v68 = v9 << 4;
            *(uint128_t *)(v3 + v68) = v_fmul32x4(v67, v15);
            *(uint128_t *)(v2 + v68) = v_fmul32x4(v_fsub32x4(v15, v66), v67);
            *(uint128_t *)v65 = v15;
            v9 = rsi;
        } while (v9 < a1->f0x44_8);
        a2 = *(ptr_u *)&local_128[48];
        a3 = *(ptr_u *)&local_128[40];
    }
    v69 = a1->f0x54_32;
    if (v69 == 0) {
        return;
    }
    v70 = (struct s_1453aebc0_56 *)a1->f0x58_64;
    v71 = (void *)v70 + (uint64_t)v69 * 36;
    do {
        v72 = v70->f0xd_8;
        if (v72 == 255) {
            v73 = 0;
            v74 = 0;
        } else {
            v75 = (uint32_t)v72 << 4;
            v76 = v70->f0x1c_32;
            v73 = *(uint128_t *)(v3 + v75);
            v74 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(v2 + v75));
        }
        v77 = v70->f0x15_8;
        if (v77 == 255) {
            v78 = 0;
            v79 = 0;
        } else {
            v80 = (uint32_t)v77 << 4;
            v81 = v70->f0x1c_32;
            v78 = *(uint128_t *)(v3 + v80);
            v79 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(v2 + v80));
        }
        v82 = v70->f0xc_8;
        rsi = (rsi & 0xffffffffffffff00) | v82;
        v83 = v70->f0x14_8;
        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v83);
        if (v82 > v83) goto continue_b82;
        do {
            if ((uint8_t)rsi < a1->f0x14_8) {
                v84 = v70->f0xc_8;
                v85 = (uint8_t)rsi;
                v86 = v85 << 4;
                v87 = (uint128_t)as_u32((float)(int32_t)(v85 - v84) / (float)(int32_t)((uint32_t)(uint8_t)((uint8_t)(uint64_t)rbx - v84 + 1) - 1));
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                *(uint128_t *)(*(uint64_u *)a2 + v86) = v_fmuladd32x4(v_fsub32x4(v78, v73), v88, v73);
                *(uint128_t *)(*(uint64_u *)a3 + v86) = v_fmuladd32x4(v_fsub32x4(v79, v74), v88, v74);
                rbx = (void *)(uint64_t)v70->f0x14_8;
            }
            v89 = (uint8_t)rsi + 1;
            rsi = (rsi & 0xffffffffffffff00) | v89;
        } while (v89 <= (uint8_t)(uint64_t)rbx);
    continue_b82:
        v70 = (void *)v70 + 36;
    } while (v70 != v71);
    return;
}
