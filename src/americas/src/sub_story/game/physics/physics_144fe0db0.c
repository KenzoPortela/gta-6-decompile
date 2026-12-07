#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe0db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_140133bc0.h"
#include "americas/src/sub_story/game/task/ai_140133cf0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fe0db0(struct class_146545240 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v10, v12, v16, v31, v48, v52, v54, v69;
    void *v2, *v3, *v13, *v19, *v21, *v34, *v38, *v58;
    uint8_t v4, v6, v9;
    uint32_t v5, v18, v28, v30, v32, v55;
    struct s_144fe0db0_33 *v7;
    struct s_144fe0db0_34 *v8;
    uint128_t v11, v22, v24, v25, v26, v27, v29, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46,
        v50, v51, v59, v61, v62, v63, v64, v65, v66, v67;
    float v14, v15, v17;
    struct s_144fe0db0_38 *v20, *v57;
    struct s_144fe0db0_42 *v23, *v60;
    struct s_144fe0db0_39 *v33;
    struct s_144fe0db0_40 *v47;
    struct s_140fd18b0_0 *v49;
    struct s_144fe0db0_36 *v53;
    struct s_14153ded0_0 *v56;
    struct s_144fe1540_0 *v68;
    uint8_t local_248[48];
    uint8_t local_218[16];
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint64_t local_1e8;
    uint8_t local_1d8[8];
    uint8_t local_1b8[168];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = a1->f0x8_64;
    *(uint64_u *)local_1d8 = 3;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = v2 + 250;
    v4 = *(uint8_t *)v3;
    if (v4 > 11) {
        a1->f0x470_32 = 0x7f7fffff;
    } else if (v4 == 1) {
        a1->f0x470_32 = 0x7f7fffff;
    } else {
        v5 = *(uint32_u *)(v2 + 156);
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v2) {
            v6 = 1;
        } else if (sub_144eb3750(v5) != 0) {
            a3 = __clobbered_r8;
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_14517b680(v2);
            a3 = __clobbered_r8;
        }
        v7 = (struct s_144fe0db0_33 *)sub_144ec2d10(v5);
        v8 = (struct s_144fe0db0_34 *)sub_144fe39f0(v5);
        if (v6 != 0) {
            v9 = v7->f0x14e_8;
        } else {
            sub_144e40a00(a1, local_1b8);
            v10 = *(uint64_u *)(*(uint64_u *)v2 + 1136);
            if (v10 != (uint64_t)class_1461f7650__vf142) {
                ((fn_t)v10)(v2, &local_1e8, 0);
                a3 = __clobbered_r8;
            } else {
                class_1461f7650__vf142((struct class_1461f7650 *)v2, &local_1e8, 0);
                a3 = 0;
            }
            v11 = v_fmul32x4((uint128_t)local_1e8, (uint128_t)*(uint64_u *)local_1b8);
            v9 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        }
        if (v8 == NULL) {
            v12 = 0;
        } else {
            v12 = (a3 & 0xffffffffffffff00) | ((v8->f0x60_8 & 2) >> 1);
        }
        v13 = v2 + 232;
        v14 = as_f32((uint32_t)sub_144fe15b0(v2, (*(uint32_u *)v13 & 0x380000) == 0x180000, v12, v6, v9, local_1d8));
        a1->f0x470_f32 = v14;
        if (3.4028235e38f > v14) {
            if (v14 >= 0.0f) {
                if ((uint8_t)sub_140133bc0(v2, (*(uint32_u *)v13 & 0x380000) == 0x180000) != 0) {
                    v15 = a1->f0x470_f32;
                    if (v15 >= 0.0f) {
                        v16 = sub_140133cf0(a1, v15, (uint8_t)(*(uint8_t *)v3 - 5) < 2, local_c8);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v16 = (uint32_t)v16;
                        }
                        v17 = a1->f0x470_f32;
                        if (((uint8_t)v16 & (!f32_lessgreater(v17, 0.0f) & !f32_unordered(v17, 0.0f))) == 0) {
                            v18 = 0;
                            goto L_b14;
                        }
                        v19 = v2 + 56;
                        v20 = *(ptr_u *)v19;
                        sub_144e43930(v20, local_1b8);
                        v21 = (void *)v20->f0x20_64;
                        if (v21 == NULL) {
                            v22 = *(uint128_t *)((void *)v20 + 128);
                            v23 = *(ptr_u *)(v20->f0x8_64 + 32);
                            v24 = v23->f0x54_32;
                            v25 = v23->f0x58_32;
                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v27 = v23->f0x50_32;
                            *(uint128_t *)local_218 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 112), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 96), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)v20 + 80), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v22))));
                        } else {
                            VCALL(v21, 34)(v21, local_218, *(uint64_u *)local_1b8);
                        }
                        v28 = *(uint32_u *)&local_1d8[4];
                        local_1f8 = *(uint128_t *)local_218;
                        if (v28 == 0) {
                            v18 = 0;
                            goto L_b14;
                        }
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
                        v30 = (uint32_t)(uint16_t)v29 | 0x10000;
                        v31 = 0;
                        v18 = 0;
                        v32 = v28;
                        for (;;) {
                            v33 = *(ptr_u *)(local_248 + (v31 << 3) + 120);
                            if (v33 != NULL) {
                                v34 = (void *)v33->f0x18_64;
                                VCALL(v34, 13)(v34, local_218, &local_1f8);
                                v35 = *(uint128_t *)local_218;
                                v36 = local_1f8;
                                v37 = v_fcmp_oeq32x4(v36, v35);
                                if ((~(uint8_t)movemask32x4(v37) & 7) == 0) {
                                    v38 = (void *)v33->f0x18_64;
                                    if (v38 == NULL) {
                                        *(uint128_t *)local_1b8 = 0;
                                    } else {
                                        VCALL(v38, 4)(v38, local_1b8, v37);
                                        v35 = *(uint128_t *)local_218;
                                    }
                                    local_1f8 = *(uint128_t *)local_1b8;
                                    v36 = local_1f8;
                                }
                                v39 = v_fsub32x4(v35, v36);
                                *(uint32_u *)local_1b8 = 5;
                                *(uint16_u *)&local_1b8[4] = 257;
                                *(uint8_t *)&local_1b8[6] = 0;
                                *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
                                *(uint8_t *)&local_1b8[42] = 0;
                                *(uint16_u *)&local_1b8[40] = 256;
                                *(uint64_u *)&local_1b8[24] = 0x3f8000003f800000;
                                *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
                                *(uint8_t *)&local_1b8[44] = 0;
                                *(uint64_u *)&local_1b8[48] = 0x461c4000;
                                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = rsqrtps(v42);
                                v44 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
                                *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_1b8[143] = 0;
                                *(uint128_u *)&local_1b8[152] = 0;
                                sub_144e43930(*(uint64_u *)v19, &local_1b8[8]);
                                v45 = *(uint128_t *)local_218;
                                *(uint64_u *)&local_1b8[16] = 0xffffffff00000000;
                                v46 = v_fmuladd32x4(v44, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v45);
                                *(uint128_t *)&local_1b8[80] = v46;
                                *(uint128_t *)&local_1b8[96] = v46;
                                *(uint128_t *)&local_1b8[64] = v44;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, 0)) & 7) != 0) {
                                    v47 = *(ptr_u *)&g_14a95dee0;
                                    v48 = (uint64_t)a1 + (v31 << 2) + 1336;
                                    v49 = (struct s_140fd18b0_0 *)sub_14517ef70(v47->f0x20bb0_64, *(uint32_u *)v48);
                                    if (v49 == NULL) {
                                        sub_141236280((void *)v47 + 0x20ba0, &local_1fc, local_1b8);
                                        *(uint32_u *)v48 = local_1fc;
                                    } else {
                                        v50 = *(uint128_t *)&local_1b8[96];
                                        v51 = *(uint128_t *)&local_1b8[80];
                                        local_e8 = *(uint128_t *)&local_1b8[64];
                                        local_f8 = v50;
                                        local_108 = v51;
                                        sub_140fd18b0(v49, v30, &local_108, &local_f8, &local_e8);
                                    }
                                    v18 = v18 | ((uint32_t)1 << ((uint32_t)v31 & 0x1f));
                                }
                                v32 = *(uint32_u *)&local_1d8[4];
                            }
                            v31 = v31 + 1;
                            if (v31 >= v32) goto L_b14;
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = 0;
    } else {
        v18 = 0;
    }
L_b14:
    if (a1->f0x534_32 == 0) {
        return;
    }
    v52 = 0;
    do {
        v53 = *(ptr_u *)&g_14a95dee0;
        v54 = (uint64_t)a1 + (v52 << 2) + 1336;
        v55 = *(uint32_u *)v54;
        if ((v18 >> ((uint32_t)v52 & 0x1f)) & 1) {
            v56 = (struct s_14153ded0_0 *)sub_14517ef70(v53->f0x20bb0_64, v55);
            if (v56 == NULL) goto continue_b19;
            v57 = *(ptr_u *)(v2 + 56);
            sub_144e43930(v57, local_218);
            v58 = (void *)v57->f0x20_64;
            if (v58 == NULL) {
                v59 = *(uint128_t *)((void *)v57 + 128);
                v60 = *(ptr_u *)(v57->f0x8_64 + 32);
                v61 = v60->f0x54_32;
                v62 = v60->f0x58_32;
                v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v64 = v60->f0x50_32;
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)((void *)v57 + 112), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)((void *)v57 + 96), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)((void *)v57 + 80), v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v59))));
            } else {
                VCALL(v58, 34)(v58, local_1b8, *(uint64_u *)local_218);
            }
            sub_14153ded0(v56, &local_d8);
            v65 = v_fsub32x4(*(uint128_t *)local_1b8, local_d8);
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 0.25f)) goto continue_b19;
            v68 = (struct s_144fe1540_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            v69 = *(uint32_u *)v54;
        } else {
            v68 = (void *)v53 + 0x20ba0;
            v69 = v55;
        }
        sub_144fe1540(v68, v69);
        *(uint32_u *)v54 = 0;
    continue_b19:
        v52 = v52 + 1;
    } while (v52 < a1->f0x534_32);
    return;
}
