#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14435f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14435f3b0_0 *sub_14435f3b0(struct s_14435f3b0_0 *a1, struct s_14435f3b0_1 *a2, uint64_t a3)
{
    struct s_14435f3b0_33 *v1, *v3, *v39;
    uint128_t v2, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v44, v45, v47, v48, v49, v50, v51;
    uint32_t v5, v26, v65, v66, v67, v73, v74;
    uint64_t v8, v27, v28, v37, v38, v46, v60, v62, v63, v68, v69, v70, v71;
    struct s_14435f3b0_35 *v29;
    struct s_14435f3b0_37 *v30, *v35;
    uint16_t v31, v32, v33, v34, v36;
    uint8_t v40, v53, v54, v55, v56, v57, v58, v59;
    struct s_14435f3b0_45 *v41;
    struct s_14435f3b0_46 *v42;
    float v43;
    struct s_14435f3b0_47 *v52;
    struct s_14435f3b0_48 *v61;
    void *v64;
    int32_t v72;
    bool v75;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    a1->f0x0_64 = 2;
    *(uint64_u *)((void *)a1 + 16) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 24) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 96) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 104) = 0x8080808080808080;
    a1->f0xb0_64 = 2;
    a1->f0xc8_64 = 2;
    v1 = (struct s_14435f3b0_33 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14536b740(v1, a2->f0x8_64, local_e8);
        v3 = (struct s_14435f3b0_33 *)a2->f0x0_64;
        v4 = *(uint128_t *)&local_e8[48];
        v5 = a2->f0x10_32;
        if (v5 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
            v6 = u128(0x3f80000000000000, 0x0);
            v7 = 0;
        } else {
            v8 = VCALL(v3, 30)(v3, v5);
            VCALL(v3, 33)(v3, (uint32_t)v8, local_a8);
            v6 = *(uint128_t *)local_a8;
            v7 = *(uint128_t *)&local_a8[16];
        }
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fneg32x4(v10);
        v12 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v13 = v_fadd32x4(v12, v12);
        v14 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v9));
        VCALL(v1, 17)(v1, local_e8, v14, v10);
        v15 = *(uint128_t *)&local_e8[16];
        v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fadd32x4(v7, v4)), v14));
        VCALL(v1, 17)(v1, local_a8);
        v17 = *(uint128_t *)&local_a8[48];
        v18 = (uint32_t)v16;
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_a8, v17)));
        v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v21));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v2 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    }
    *(uint128_t *)((void *)a1 + 224) = v2;
    a1->f0xf0_64 = 0xffffffff00000000;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    sub_144e3ba40(a2->f0x8_64, local_e8);
    v26 = *(uint32_u *)local_e8;
    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
        v28 = 0;
    } else {
        v29 = *(ptr_u *)v27;
        if (v29 == NULL) {
            v28 = 0;
        } else {
            v30 = *(ptr_u *)(v29->f0x8_64 + 32);
            if (v30 == NULL) {
                v28 = 0;
            } else if (v30->f0x10_8 != 6) {
                v31 = *(uint16_u *)&local_e8[6];
                v28 = VCALL(v30, 9)(v30, v31 != 0xffff ? (uint32_t)v31 : 0);
            } else {
                v32 = *(uint16_u *)&local_e8[4];
                if (v32 == 0xfffe) {
                    v33 = *(uint16_u *)&local_e8[6];
                    v28 = VCALL(v30, 9)(v30, v33 != 0xffff ? (uint32_t)v33 : 0);
                } else {
                    v34 = (uint16_t)sub_1403dc2f0(v29, v32);
                    if (v34 == 0xffff) {
                        v28 = 0;
                    } else if (v34 >= v30->f0x9a_16) {
                        v28 = 0;
                    } else {
                        v35 = *(ptr_u *)(v30->f0x70_64 + ((uint64_t)v34 << 3));
                        if (v35 == NULL) {
                            v28 = 0;
                        } else {
                            v36 = *(uint16_u *)&local_e8[6];
                            v28 = VCALL(v35, 9)(v35, v36 != 0xffff ? (uint32_t)v36 : 0);
                        }
                    }
                }
            }
        }
    }
    a1->f0x108_64 = v28;
    sub_14047fe70((void *)a1 + 272);
    a1->f0x118_32 = 0;
    *(uint64_u *)((void *)a1 + 284) = 0x7f7fffffbf800000;
    *(uint64_u *)((void *)a1 + 292) = 0xbf800000bf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v38 = *(uint64_u *)v37;
    if (v38 == 0) {
        a1->f0x12c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(uint64_u *)v37;
    }
    if (v38 == 0) {
        a1->f0x12d_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(uint64_u *)v37;
    }
    if (v38 == 0) {
        a1->f0x12e_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(uint64_u *)v37;
    }
    if (v38 == 0) {
        a1->f0x12f_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(uint64_u *)v37;
    }
    if (v38 == 0) {
        a1->f0x130_8 = 0;
    }
    a1->f0x131_16 = 1;
    a1->f0x12e_8 = a1->f0x12e_8 | 1;
    a1->f0x12f_8 = a1->f0x12f_8 | ((uint8_t)((uint32_t)a3 << 1) + 2);
    v39 = (struct s_14435f3b0_33 *)a2->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 53))(v39)   != 0) {
        v40 = (uint8_t)sub_14069e270(*(uint64_u *)(v39->f0x3b30_64 + 16));
        if (((v40 ^ 1) | (uint8_t)a3) == 0) {
            a1->f0x12f_8 = a1->f0x12f_8 | 1;
            if ((uint8_t)sub_14069fd50(*(uint64_u *)(v39->f0x3b30_64 + 16)) != 0) {
                if ((uint8_t)sub_14069fde0(*(uint64_u *)(v39->f0x3b30_64 + 16)) == 0) {
                    a1->f0x12f_8 = a1->f0x12f_8 & 0xfd;
                }
            }
        }
        a1->f0x118_32 = (uint32_t)sub_140937c20(*(uint64_u *)v39->f0x3b30_64);
        sub_141208e70(local_e8, v39);
        a1->f0x110_32 = *(uint32_u *)local_e8;
        a1->f0x114_8 = *(uint8_t *)&local_e8[4];
        a1->f0x115_8 = *(uint8_t *)&local_e8[5];
        if ((a1->f0x118_8 & 1) != 0) {
            v41 = (struct s_14435f3b0_45 *)sub_144f62370(*(uint64_u *)(v39->f0x3b30_64 + 8));
            v42 = (struct s_14435f3b0_46 *)sub_144f62370(*(uint64_u *)(v39->f0x3b30_64 + 8));
            if (v42->f0x7b_8 != 1) {
                v43 = 3.4028235e38f;
            } else {
                v44 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(v39->f0x3b30_64 + 8)) + 48);
                if ((uint32_t)sub_144e05fa0(v39->f0x8_64) == 0) {
                    v45 = 0;
                } else {
                    v46 = VCALL(v39, 30)(v39, 0);
                    VCALL(v39, 33)(v39, (uint32_t)v46, local_e8);
                    v45 = *(uint128_t *)&local_e8[16];
                }
                VCALL(v39, 17)(v39, local_e8);
                v47 = *(uint128_t *)&local_e8[16];
                v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v47, v_shuffle32x4(v47, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45);
                VCALL(v39, 17)(v39, local_a8, u128(0x3f8000003f800000, 0x3f8000003f800000),   &v42);
                v49 = (uint32_t)v48;
                v50 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
                v51 = v_shuffle64x2(v50, v50, 1, 2);
                v43 = as_f32((uint32_t)v51) - as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
            }
            a1->f0x120_32 = as_u32(v43);
            if (v40 != 0) {
                v52 = (struct s_14435f3b0_47 *)v41->f0x90_64;
                if (v52->f0x2fc_f32 > 0.0f) {
                    v53 = a1->f0x130_8 | 2;
                    a1->f0x130_8 = v53;
                    if (*(uint8_t *)(v41->f0x90_64 + 776) == 1) {
                        v54 = v53;
                        v55 = v54 | 4;
                        a1->f0x130_8 = v55;
                    }
                } else {
                    v56 = a1->f0x130_8;
                    if (v52->f0x308_8 != 0) {
                        v57 = v56;
                        v58 = v57 | 4;
                        a1->f0x130_8 = v58;
                    } else {
                        v59 = v56 | 1;
                        a1->f0x130_8 = v59;
                    }
                }
            }
            if (v41->f0x7b_8 == 1) {
                a1->f0xf0_64 = v41->f0x70_64;
            }
        }
    }
    v60 = a1->f0x108_64;
    if (v60 == -1) {
        return a1;
    }
    v61 = *(ptr_u *)&g_14a9b33c0;
    v62 = v60 & v61->f0x10_64;
    if (v62 >= v61->f0x18_32) {
        v62 = 0;
    }
    v63 = v61->f0x20_64 + v61->f0x1c_32 * v62;
    v64 = *(ptr_u *)(v63 + 16);
    v65 = *(uint32_u *)(v63 + 8) << 4;
    if (v65 == 0) {
        v66 = 0;
    } else {
        v66 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v66 >> 4) * 80 + (v66 & 0xf)))) break;
            v67 = v66 + 1;
            if (v65 == v67) {
                v66 = v65;
                break;
            }
            v66 = v67;
        }
    }
    v68 = (uint64_t)v65 * 5;
    v69 = (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2);
    if (v69 == v68) {
        return a1;
    }
    v70 = v68 + 16;
    v71 = v69 + 16;
    do {
        v72 = *(uint32_u *)(v64 + v71);
        if ((a1->f0x112_8 & 8) == 0) {
            if (v72 > -181098115) {
                if (v72 == -181098114 || v72 == 427632969) goto L_b73;
            } else if (v72 == -1863240303 || v72 == -325721921) goto L_b73;
        }
        *(uint32_u *)local_a8 = v72;
        sub_142b224d0(a1, local_e8, local_a8);
        if (*(uint8_t *)&local_e8[16] == 1) {
            v73 = *(uint32_u *)&local_e8[12];
            *(uint32_u *)((uint64_t)(v73 >> 4) * 80 + *(uint64_u *)local_e8 + ((uint64_t)(v73 & 0xf) << 2) + 16) = v72;
        }
    L_b73:
        if (v66 == v65) {
            v74 = v65;
            goto continue_b81;
        }
        v74 = v66 + 1;
        for (;;) {
            v75 = v74 == v65;
            if (v74 >= v65) {
                if (v75) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v74 >> 4) * 80 + (v74 & 0xf)))) goto continue_b81;
            v74 = v74 + 1;
        }
        v74 = v65;
    continue_b81:
        v71 = (uint64_t)(v74 >> 4) * 80 + ((uint64_t)(v74 & 0xf) << 2) + 16;
        v66 = v74;
    } while (v71 != v70);
    return a1;
}
