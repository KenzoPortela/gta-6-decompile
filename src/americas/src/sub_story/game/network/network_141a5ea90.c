#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5ea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/physics/physics_1420f1670.h"
#include "americas/src/sub_story/game/physics/physics_1420f20c0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141a5ea90(struct s_141a5ea90_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141a5ea90_33 *v1;
    uint16_t v2, v3, v4, v17, v45, v48, v67, v72;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v19, v22, v25, v26, v30, v31, v32, v36,
        v37, v40, v47, v52, v53, v55, v56, v59, v61, v63, v65, v69, v70, v73, v74, v75, v90;
    uint32_t v13, v18, v20, v24, v33, v34, v35, v39, v44, v46, v76, v82;
    bool v21;
    uint8_t v23, v50, v51, v81;
    v256_t v27, v28, v29;
    struct s_141a5ea90_35 *v38;
    struct s_141a5ea90_36 *v41;
    uint128_t v42, v77, v78, v79, v80, v84, v85, v86, v87, v88, v89;
    void *v43, *v54, *v57, *v58, *v62, *v66, *v71, *v83;
    struct s_141a5ea90_37 *v49;
    struct s_141a5ea90_40 *v60;
    struct s_141a5ea90_42 *v64;
    struct s_141a5ea90_45 *v68;
    uint8_t local_138[40];
    uint8_t local_110[24];
    uint8_t local_f8[20];
    uint8_t local_e4[92];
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
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = v1->f0x14_16;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        v5 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)local_138 - v5;
        v7 = v6;
    } else {
        v6 = 0;
        v7 = (uint64_t)local_138;
    }
    if (v3 == 0) {
        *(uint16_u *)(v7 - 16) = 0;
        v8 = (uint64_t)local_f8;
        v9 = 0;
        v10 = v7 - 48;
    } else {
        v11 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v7 - v11;
        *(uint16_u *)(v9 - 16) = v3;
        v8 = (uint64_t)local_f8;
        v10 = v9 - 48;
    }
    sub_14527dee0(v8, v6, v4, v9, __unset(stack_28));
    v12 = v10 + 48;
    v13 = a1->f0x60_32;
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            v16 = *(uint64_u *)&local_f8[8] + ((uint64_t)(uint16_t)v13 << 1);
            v17 = *(uint16_u *)v16;
            if (v17 < (uint16_t)*(uint32_u *)local_e4) {
                if (*(uint32_u *)(*(uint64_u *)&local_e4[4] + ((uint64_t)v17 << 2)) == v13) goto L_b16;
            }
            v18 = *(uint32_u *)&local_f8[16];
            if ((uint16_t)*(uint32_u *)local_e4 < (uint16_t)v18) {
                *(uint16_u *)v16 = *(uint32_u *)local_e4;
                v19 = *(uint32_u *)local_e4;
                for (;;) {
                    if ((uint32_t)v19 == v18) break;
                    v20 = atomic_cas32((uint64_t)local_e4, (uint32_t)v19, (uint32_t)(v19 + 1));
                    v21 = (uint32_t)v19 == v20;
                    v22 = v21 ? v19 : (uint64_t)v20;
                    if ((uint32_t)v19 == v20) {
                        *(uint32_u *)(*(uint64_u *)&local_e4[4] + ((uint64_t)(uint32_t)v22 << 2)) = v13;
                        break;
                    }
                    v19 = v22;
                }
            }
        }
    }
L_b16:
    v23 = a1->f0x68_8;
    *(uint64_u *)local_110 = v15;
    *(uint64_u *)&local_110[8] = 0xffffffff00000000;
    *(uint8_t *)&local_110[16] = 9;
    *(uint8_t *)&local_110[17] = v23;
    v24 = a1->f0x64_32;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = (uint64_t)v24 * 112;
        __chkstk();
        v25 = v12 - v26;
    }
    v27 = *(v256_u *)a1;
    v28 = *(v256_u *)((void *)a1 + 32);
    v29 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)(v25 + 80) = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)(v25 + 64) = v29;
    *(v256_u *)(v25 + 32) = v28;
    *(v256_u *)v25 = v27;
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_e4[36] = v24;
    *(uint64_u *)&local_e4[28] = v30 + 4840;
    *(uint64_u *)&local_e4[76] = v30 + 4976;
    *(uint64_u *)&local_e4[68] = v30 + 4842;
    *(uint64_u *)&local_e4[60] = v30 + 5176;
    v31 = 1;
    v32 = 0;
    v33 = v24;
    do {
        *(uint32_u *)&local_e4[88] = v31;
        v34 = *(uint32_u *)local_e4;
        *(uint64_u *)&local_138[32] = v32;
        sub_1420f1670(local_f8, v32 * 112 + v25);
        v35 = *(uint32_u *)local_e4;
        if ((uint16_t)v34 >= (uint16_t)v35) goto continue_b75;
        v36 = (uint64_t)v35 & 0xffff;
        v37 = (uint64_t)v34 & 0xffff;
        v38 = *(ptr_u *)&g_14abbf348;
        for (;;) {
            v39 = *(uint32_u *)(*(uint64_u *)&local_e4[4] + (v37 << 2));
            v40 = v38->f0x28_64 + ((uint32_t)(uint16_t)v39 << 4);
            if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) goto continue_b71;
            v41 = *(ptr_u *)v40;
            if (v41 == NULL) goto continue_b71;
            if ((v41->f0x1c_8 & 8) != 0 && (v41->f0x1a_8 & 0x40) != 0) {
                v42 = *(uint128_u *)local_110;
                *(uint64_u *)&local_138[16] = *(uint64_u *)&local_110[16];
                *(uint128_t *)local_138 = v42;
                if ((uint8_t)sub_140441670(v41, 0xffffffff00000000, local_138) != 0) {
                    v43 = *(ptr_u *)&local_e4[76];
                    if (*(uint16_u *)*(uint64_u *)&local_e4[28] != 0) {
                        v44 = 0xffffffff;
                    } else {
                        v45 = *(uint16_u *)v43;
                        if (v45 != 0) {
                            v46 = v45;
                        } else {
                            sub_1400716e0(&g_14a95deb8);
                            v43 = *(ptr_u *)&local_e4[76];
                            v46 = *(uint16_u *)v43;
                        }
                        *(uint16_u *)v43 = v46 + 1;
                        v47 = v41->f0x38_64;
                        *(uint64_u *)&local_e4[44] = v47;
                        if (v47 == 0) {
                            v44 = 0xffffffff;
                        } else {
                            v48 = *(uint16_u *)*(uint64_u *)&local_e4[68];
                            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v50 = v49->f0x8_8;
                            v51 = v50;
                            if (v48 == 0) {
                                v52 = 0;
                            } else {
                                v53 = *(uint64_u *)(*(uint64_u *)&local_e4[44] + 168);
                                if (v50 != 0) {
                                    v54 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v55 = 0;
                                    while (*(uint64_u *)v54 != v53) {
                                        v55 = v55 + 1;
                                        if (v48 == v55) {
                                            *(uint16_u *)*(uint64_u *)&local_e4[68] = v48 + 1;
                                            v52 = v48;
                                            goto L_b46;
                                        }
                                        v54 = v54 + 16;
                                    }
                                    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v55 << 4) + 4856;
                                    *(uint16_u *)v56 = *(uint16_u *)v56 + 1;
                                    v44 = (uint16_t)v55;
                                    goto L_b49;
                                }
                                v57 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_e4[52] = a1;
                                v51 = 0;
                                v58 = (void *)(*(uint64_u *)v57 + 4848);
                                v59 = 0;
                                do {
                                    if (v51 == 0) {
                                        sub_1455db994();
                                        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v51 = v60->f0x8_8;
                                        v43 = *(ptr_u *)&local_e4[76];
                                    }
                                    if (*(uint64_u *)v58 != v53) goto continue_141a5ee5d;
                                    a1 = *(ptr_u *)&local_e4[52];
                                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v59 << 4) + 4856;
                                    *(uint16_u *)v61 = *(uint16_u *)v61 + 1;
                                    v44 = (uint16_t)v59;
                                    goto L_b49;
                                continue_141a5ee5d:
                                    v59 = v59 + 1;
                                    v52 = *(uint16_u *)*(uint64_u *)&local_e4[68];
                                    v58 = v58 + 16;
                                } while (v59 < v52);
                                a1 = *(ptr_u *)&local_e4[52];
                            }
                            *(uint16_u *)*(uint64_u *)&local_e4[68] = v52 + 1;
                            if (v51 == 0) {
                                sub_1455db994();
                            }
                        L_b46:
                            v62 = *(ptr_u *)(*(uint64_u *)&local_e4[44] + 168);
                            v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v52 << 4);
                            *(ptr_u *)(v63 + 4848) = v62;
                            *(uint16_u *)(v63 + 4856) = 1;
                            sub_1400716e0(v62 + 8);
                            v44 = (uint16_t)v52;
                            v43 = *(ptr_u *)&local_e4[76];
                        }
                    }
                L_b49:
                    v64 = (struct s_141a5ea90_42 *)v41->f0x38_64;
                    if (v64 != NULL) {
                        v41 = *(ptr_u *)(*(uint64_u *)v64->f0xa8_64 + 128);
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_e4[28] == 0) {
                        if ((int32_t)v44 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v43 = *(ptr_u *)&local_e4[76];
                            }
                            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v44 << 4);
                            v66 = (void *)(v65 + 4856);
                            v67 = *(uint16_u *)v66;
                            *(uint16_u *)v66 = v67 - 1;
                            if (v67 == 1) {
                                v68 = *(ptr_u *)(v65 + 4848);
                                v69 = v68->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v70 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_e4[60] = v70;
                                } else {
                                    v70 = *(uint64_u *)*(uint64_u *)&local_e4[60];
                                }
                                if (v70 != v69) {
                                    sub_1402c59f0((void *)v68 + 8);
                                }
                                v71 = *(ptr_u *)&local_e4[68];
                                v43 = *(ptr_u *)&local_e4[76];
                                *(uint16_u *)v71 = *(uint16_u *)v71 - 1;
                            }
                        }
                        v72 = *(uint16_u *)v43;
                        *(uint16_u *)v43 = v72 - 1;
                        v33 = *(uint64_u *)&local_e4[36];
                        if (v72 == 1) {
                            v73 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v74 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_e4[60] = v74;
                            } else {
                                v74 = *(uint64_u *)*(uint64_u *)&local_e4[60];
                            }
                            if (v74 != v73) {
                                sub_1402c59f0(&g_14a95deb8);
                            }
                        }
                    } else {
                        v33 = *(uint64_u *)&local_e4[36];
                    }
                }
            }
            v75 = sub_1420f20c0(v41, local_110);
            v38 = *(ptr_u *)&g_14abbf348;
            if ((uint8_t)v75 == 0) goto continue_b71;
            v76 = *(uint32_u *)&local_e4[88];
            if (v76 >= v33) break;
            v77 = *(uint128_t *)((void *)v41 + 128);
            v78 = *(uint128_t *)((void *)v41 + 80);
            v79 = *(uint128_t *)((void *)v41 + 96);
            v80 = *(uint128_t *)((void *)v41 + 112);
            v81 = a1->f0x68_8;
            v82 = v41->f0x10_32;
            v83 = *(ptr_u *)(v41->f0x8_64 + 32);
            v84 = *(uint128_t *)(v83 + 32);
            v85 = v_fadd32x4(v84, *(uint128_u *)(v83 + 48));
            *(uint32_u *)&local_e4[88] = v76 + 1;
            v86 = v_fmul32x4(v85, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v88 = (uint32_t)v86;
            v89 = *(uint128_u *)((void *)v41 + 248);
            v90 = v25 + (uint64_t)v76 * 112;
            *(uint128_t *)v90 = v78;
            *(uint128_t *)(v90 + 16) = v79;
            *(uint128_t *)(v90 + 32) = v80;
            *(uint128_t *)(v90 + 48) = v_fmuladd32x4(v80, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v77))));
            *(uint128_t *)(v90 + 64) = v_fsub32x4(v84, v86);
            *(uint128_t *)(v90 + 80) = v_shuffle32x4(v89, v89, 2, 3, 0, 1);
            *(uint32_u *)(v90 + 96) = v82;
            *(uint32_u *)(v90 + 100) = 8;
            *(uint8_t *)(v90 + 104) = v81;
        continue_b71:
            v37 = v37 + 1;
            if (v37 == v36) break;
        }
    continue_b75:
        v31 = *(uint32_u *)&local_e4[88];
        v32 = *(uint64_u *)&local_138[32] + 1;
    } while (v32 < v31);
    sub_14527df60(local_f8);
    return;
}
