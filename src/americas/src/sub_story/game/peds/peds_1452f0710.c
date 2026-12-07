#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_140529bd0.h"
#include "americas/src/sub_story/game/scene/scene_140529c40.h"
#include "americas/src/sub_story/game/scene/scene_140529c70.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145205340.h"
#include "americas/src/sub_story/game/task/ai_145361cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452f0710(struct class_1465261c0 *a1, void *a2)
{
    void *v1, *v4, *v15, *v17, *v18, *v21, *v22, *v24, *v52;
    struct s_1452f0710_33 *v2, *v3, *v46;
    struct s_1452f0710_34 *v5, *v13;
    uint64_t v6, v7, v8, v14, v16, v32, v45, v49;
    bool v9, v20, v26, v33;
    uint32_t v10, v11, v12, v19, v27, v29, v30, v31, v34, v35, v36, v37, v38, v42, v51, v53;
    uint8_t v23;
    float v25;
    uint32_t v28, v43, v47, v50;
    uint128_t v39, v40, v41;
    uint16_t v44, v48;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;

    sub_140004b40(&g_1491f9470);
    v1 = (void *)((uint64_t)a2 + 0x1da6e8);
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0xc_32 == 0 ? v2 : NULL;
    }
    v4 = (void *)((uint64_t)a2 + 0x1c8230);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)((uint64_t)a2 + 0x1ca048)) != 0) {
        sub_145361cc0(v4, 0);
        v5 = (struct s_1452f0710_34 *)a1->f0x18_64;
        while (v5 != NULL) {
            if ((v5->f0x681_8 & 2) == 0 || v5->f0x692_8 != 0) goto continue_b6;
            v5->f0x691_8 = 1;
            mfence();
            sub_1452f1170((void *)v5 + 32, (void *)v5 + 672);
            mfence();
            v5->f0x691_8 = 0;
            v5->f0x541_8 = 1;
            v5->f0x579_8 = 1;
            v5->f0x5b1_8 = 1;
            v5->f0x5e9_8 = 1;
            v5->f0x681_8 = v5->f0x681_8 & 0xfd;
            sub_1452f1180(v5);
            if (__builtin_expect(!!(sub_overflow_s16(0, v5->f0x670_16)), 0)) {
                v6 = v5->f0x680_64;
                v7 = 0x200000000;
            } else {
                if ((uint8_t)movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)v5->f0x672_64, u128(0x80007fff80007fff, 0x80007fff80007fff)))) != 0) {
                    v6 = v5->f0x680_64;
                } else {
                    v6 = v5->f0x680_64;
                    if (v5->f0x67a_16 != 0x7fff) {
                        v8 = 0;
                        v5->f0x680_64 = (v6 & 0xfffffffdffffffff) | v8;
                        goto continue_b6;
                    }
                }
                v7 = 0x200000000;
            }
            v5->f0x680_64 = (v6 & 0xfffffffdffffffff) | v7;
        continue_b6:
            v5 = (struct s_1452f0710_34 *)v5->f0x528_64;
        }
    }
    local_a0 = (uint64_t)v4;
    v9 = v3 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v3->f0xd8_32;
        v12 = v3->f0xd0_32;
        v10 = (((v11 >> 5) & 0x10) | (uint32_t)(((v12 >> 9) & 1) + ((uint64_t)(((v11 & 0x20000000) | (v12 & 0x100)) != 0) << 1))) + ((uint64_t)(v3->f0xdc_32 & 0x4000) << 3) + 2;
    }
    v13 = (struct s_1452f0710_34 *)a1->f0x18_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        sub_1452f1420(local_a0);
        sub_144d9dab0(&g_1491f9470); return;
    }
    local_a4 = v10;
    do {
        v14 = v13->f0x680_64;
        v15 = (void *)((uint64_t)a2 + 0x1da6dc);
        v16 = *(int32_u *)v15;
        if (__builtin_expect(!!(((uint8_t)v14 & 1) == 0), 0)) {
            *(uint8_t *)((void *)v13 + v16 * 56 + 1344) = 0;
        } else {
            v17 = (void *)v13 + v16 * 24;
            v18 = v17 + 1564;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 & 0xffffffe7;
            v20 = ((uint32_t)*(uint8_t *)(v17 + 1572) >> (*(uint32_u *)v15 & 0x1f)) & 1;
            v21 = (void *)v13 + v16 * 56;
            v22 = v21 + 1344;
            *(uint8_t *)v22 = v20;
            if (v13->f0x690_8 != 0) {
                v23 = 0;
            } else {
                v23 = v20;
            }
            if (__builtin_expect(!!((v14 & 0x200000000) != 0), 0)) {
                v23 = 0;
            }
            v24 = v21 + 1328;
            *(uint8_t *)v22 = v23;
            if (((uint32_t)v14 & 0x200000) != 0) {
                v25 = v13->f0x28c_f32;
                *(uint32_u *)v18 = (v19 & 0xffffffa7) | ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25)) << 6);
                *(uint8_t *)v22 = 1;
            }
            if (((uint32_t)v14 & 0x20000000) != 0 && (v9 || (v3->f0xd3_8 & 4) == 0)) {
                *(uint8_t *)v22 = 0;
            }
            if (((v13->f0x694_8 != 0) & ((v14 & 0x100000100) == 0x100000000)) == 0) {
                *(uint8_t *)v22 = 0;
            }
            v26 = v3 != NULL;
            if (__builtin_expect(!!(v26), 0)) {
                v27 = v3->f0xd0_32;
                if ((v27 & 0x40000000) == 0 || ((uint32_t)v14 & 0x40401000) != 0 || (((uint8_t)v14 & 2) != 0 && (v3->f0xd9_8 & 4) != 0)) {
                    v28 = v27;
                } else {
                    *(uint8_t *)v22 = 0;
                    v28 = v3->f0xd0_32;
                }
                if (v28 >= 0 || !((v14 >> 12) & 1)) {
                    v29 = v3->f0xd4_32;
                    if (((uint8_t)v29 & 1) == 0 || ((uint32_t)v14 & 0x2000) == 0) {
                        if ((v3->f0xdd_8 & 4) == 0 || !((v14 >> 36) & 1)) {
                            if (((uint8_t)v29 & 4) == 0 || !((v14 >> 40) & 1)) {
                                if (((uint8_t)v29 & 2) == 0 || !((v14 >> 14) & 1)) {
                                    if ((v29 & 0x20000) == 0 || ((uint32_t)v14 & 0x8000) == 0) {
                                        v30 = v3->f0xd8_32;
                                        if (((uint8_t)v30 & 2) != 0) {
                                            if (((uint32_t)v14 & 0x10000) != 0) goto L_b123;
                                        }
                                        if ((int8_t)v30 >= 0 || ((uint8_t)v14 & 4) == 0) {
                                            if ((v30 & 0x100) != 0) {
                                                if (((uint32_t)v14 & 8) != 0) goto L_b123;
                                            }
                                            v31 = v3->f0x6f04_32;
                                            if (v31 != 0) {
                                                if ((v31 & v13->f0x688_16) != 0) goto L_b123;
                                            }
                                            if (((v29 & 0x2000000) | (v30 & 0x40000000)) == 0 || ((uint32_t)v14 & 0x40) == 0) goto L_b63;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b123:
                *(uint8_t *)v22 = 0;
            L_b63:
                v32 = v14 & 0x40000;
                v33 = v32 != 0;
                if (v33) {
                    v34 = v13->f0x68c_32;
                    if ((v34 & v10) == 0) {
                        *(uint8_t *)v22 = 0;
                    }
                    v35 = v3->f0xd8_32;
                    if (__builtin_expect(!!((v35 & 0x2000000) == 0 || (v34 & 0x80) == 0), 0)) {
                        if ((v35 & 0x4000000) == 0) goto L_b65;
                    } else {
                        *(uint8_t *)v22 = 0;
                        if ((v3->f0xdb_8 & 4) == 0) goto L_b65;
                    }
                    if ((v13->f0x68d_8 & 2) != 0) {
                        *(uint8_t *)v22 = 0;
                    }
                } else if ((v3->f0xdb_8 & 4) != 0) {
                    v36 = v3->f0xdc_32;
                    goto L_b67;
                }
            L_b65:
                v37 = v3->f0xdc_32;
                if ((v37 & 0x2000) == 0 || !v33 || (v13->f0x68d_8 & 0x20) == 0) {
                    v36 = v37;
                } else {
                    *(uint8_t *)v22 = 0;
                    v36 = v3->f0xdc_32;
                }
            L_b67:
                if (__builtin_expect(!!((v36 & 0x4000) != 0), 0)) {
                    if (v32 == 0) goto L_b73;
                    if ((v13->f0x68d_8 & 0x40) != 0) {
                        *(uint8_t *)v22 = 0;
                    }
                }
                if ((int8_t)v3->f0xd5_8 <= -1 && v33 && (v13->f0x68e_8 & 1) != 0) {
                    *(uint8_t *)v22 = 0;
                }
                v38 = v3->f0xdc_32;
                if (__builtin_expect(!!((v38 & 0x4000000) != 0), 1)) {
                    if (v32 == 0) {
                        v36 = v38;
                        goto L_b73;
                    }
                    if ((v13->f0x68e_8 & 0x10) == 0) {
                        v36 = v38;
                    } else {
                        *(uint8_t *)v22 = 0;
                        v36 = v3->f0xdc_32;
                    }
                } else {
                    v36 = v38;
                }
                if (__builtin_expect(!!((v36 & 0x2000000) != 0 && v33 && (v13->f0x68e_8 & 8) != 0), 0)) {
                    v36 = v3->f0xdc_32;
                    *(uint8_t *)v22 = 0;
                }
            L_b73:
                if ((int8_t)v36 < 0) {
                    if (v32 == 0) goto L_b77;
                    if ((v13->f0x68d_8 & 0x10) != 0) {
                        v39 = v_fsub32x4(*(uint128_t *)((void *)v13 + 48), *(uint128_u *)((void *)v3 + 288));
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (49.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                            *(uint8_t *)v22 = 0;
                            v36 = v3->f0xdc_32;
                        }
                    }
                }
                if (((uint8_t)v36 & 0x20) != 0 && v33 && (v13->f0x68d_8 & 4) != 0) {
                    *(uint8_t *)v22 = 0;
                    v36 = v3->f0xdc_32;
                }
                if ((v36 & 0x8000000) != 0 && v32 != 0 && (v13->f0x68e_8 & 0x20) != 0) {
                    *(uint8_t *)v22 = 0;
                }
            L_b77:
                if ((v3->f0xdb_8 & 0x10) != 0 && ((uint32_t)v14 & 0x1800000) == 0x1800000) {
                    *(uint8_t *)v22 = 0;
                }
                if ((int8_t)v13->f0x68d_8 < 0) {
                    v42 = v3->f0xe0_32;
                    if (v42 != 0x1ffff && v42 == v13->f0x67c_32) {
                        *(uint8_t *)v22 = 0;
                    }
                }
                v43 = v3->f0x55a0_32;
                if (v43 != 0 && v43 >= 1) {
                    v44 = (((uint32_t)(uint64_t)v13 - *(uint32_u *)(*(uint64_u *)&g_14924f9a0 + 32)) >> 5) * 0x521d;
                    v45 = 0;
                    while (*(uint16_u *)((void *)v3 + (v45 << 1) + 0x55a4) != v44) {
                        v45 = v45 + 1;
                        if ((uint32_t)v43 == v45) goto L_b30;
                    }
                    *(uint8_t *)v22 = 1;
                }
            } else {
                v32 = (uint32_t)v14 & 0x40000;
            }
        L_b30:
            if (v32 != 0 && (v13->f0x68e_8 & 4) == 0 && (!v26 || v3->f0xb8_32 == 0x1ffff)) {
                *(uint8_t *)v22 = 0;
            }
            v46 = *(ptr_u *)v1;
            if (v46 != NULL) {
                v47 = v46->f0x34_32;
                if (__builtin_expect(!!(v47 != 0 && v47 >= 1), 0)) {
                    v48 = (((uint32_t)(uint64_t)v13 - *(uint32_u *)(*(uint64_u *)&g_14924f9a0 + 32)) >> 5) * 0x521d;
                    v49 = 0;
                    while (*(uint16_u *)((void *)v46 + (v49 << 1) + 56) != v48) {
                        v49 = v49 + 1;
                        if ((uint32_t)v47 == v49) goto L_b33;
                    }
                    *(uint8_t *)v22 = 0;
                }
            }
        L_b33:
            if (*(int32_u *)&g_149247e48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149247e48);
                if (*(uint32_u *)&g_149247e48 != -1) {
                    v10 = local_a4;
                } else {
                    *(uint32_u *)&g_149247e44 = 32;
                    sub_1455db934(&g_149247e48);
                    v10 = local_a4;
                }
            }
            if (((uint32_t)v13->f0x682_16 & 0x8004) != 0) {
                v50 = *(uint32_u *)&g_149247e44;
                if ((int16_t)v13->f0x672_16 - (int32_t)(int16_t)v13->f0x670_16 >= v50) {
                    v51 = *(uint32_u *)v18 | 0x20;
                } else if ((int16_t)v13->f0x676_16 - (int32_t)(int16_t)v13->f0x674_16 >= v50) {
                    v51 = *(uint32_u *)v18 | 0x20;
                } else if ((int16_t)v13->f0x67a_16 - (int32_t)(int16_t)v13->f0x678_16 < v50) {
                    v51 = *(uint32_u *)v18 & 0xffffffdf;
                } else {
                    v51 = *(uint32_u *)v18 | 0x20;
                }
            } else {
                v51 = *(uint32_u *)v18 & 0xffffffdf;
            }
            *(uint32_u *)v18 = v51;
            v52 = v21 + 1345;
            if (*(uint8_t *)v52 != 1 || *(uint8_t *)v22 != 1) goto continue_b20;
            local_98 = *(uint128_t *)((void *)v13 + 48);
            v53 = (uint32_t)sub_140529bd0(&local_98);
            if (v53 != 0) {
                if (*(uint64_u *)(v21 + 1360) != 0) {
                    sub_145205340(*(uint64_u *)((uint64_t)a2 + 0x1ca040), v24);
                }
                *(uint32_u *)v24 = v53;
                *(uint64_u *)(v21 + 1332) = v13->f0x670_64;
                *(uint32_u *)(v21 + 1340) = v13->f0x678_32;
                sub_1452f12f0(*(uint64_u *)((uint64_t)a2 + 0x1ca040), v24);
            }
            v10 = local_a4;
            if (*(uint64_u *)(v21 + 1360) != 0) {
                *(uint8_t *)v52 = 0;
            }
        }
    continue_b20:
        v13 = (struct s_1452f0710_34 *)v13->f0x528_64;
    } while (v13 != NULL);
    sub_1452f1420(local_a0);
    sub_144d9dab0(&g_1491f9470); return;
}

void sub_1452f1170(void *a1, void *a2)
{
    memcpy(a1, a2, 640); return;
}

void sub_1452f1180(struct s_1452f1180_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v5, v6, v7, v11;
    uint64_t v3, v4, v13;
    float v8, v9;
    int32_t v10, v12;

    v1 = a1->f0x290_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    } else {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        v5 = u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
        do {
            v6 = *(uint64_u *)((void *)a1 + v4 + 64);
            v4 = v4 + 16;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 5, 5);
            v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v5, v7), v_fcmp_olt32x4(v7, v5), 0, 5, 2, 7), v5, v7);
        } while (v3 != v4);
        v2 = v_fadd32x4(v5, u128(0x3f800000bf800000, 0x3f800000bf800000));
    }
    v8 = a1->f0x2c_f32 + 1.0f;
    v9 = a1->f0x3c_f32 + -1.0f;
    v10 = f32_to_i32_trunc(f32_round_ceil(v9));
    v11 = v_ftosi_rtz32x4(v_fround_rup32x4(v2));
    v12 = f32_to_i32_trunc(f32_round_ceil(v8));
    v13 = v_truncsats32to16x4(v11);
    a1->f0x678_16 = v10;
    a1->f0x670_64 = v13;
    a1->f0x67a_16 = v12;
    if (as_f32((uint32_t)v_sitof32x4(v11)) > as_f32((uint32_t)v2)) {
        a1->f0x670_16 = (uint32_t)v11 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v13 >> 32) > as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) {
        a1->f0x674_16 = (uint16_t)(v13 >> 32) - 1;
    }
    if (__builtin_expect(!!((float)(int32_t)(int16_t)v10 > v9), 0)) {
        a1->f0x678_16 = v10 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v13 >> 16)) {
        a1->f0x672_16 = (uint16_t)(v13 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v13 >> 48)) {
        a1->f0x676_16 = (uint16_t)(v13 >> 48) + 1;
    }
    if (__builtin_expect(!!(v8 > (float)(int32_t)(int16_t)v12), 0)) {
        a1->f0x67a_16 = v12 + 1;
    }
    return;
}

void sub_1452f12f0(struct s_1452f12f0_0 *a1, struct s_1452f12f0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v12;
    int32_t v2, v10;
    uint64_t v4, v14, v15;
    void *v6;
    struct s_1452f12f0_32 *v9;
    struct s_1452f12f0_33 *v13;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x10_32;
        if (v2 > 159) {
            return;
        }
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = a1->f0x18_64;
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while (v3 != v4);
        }
        a1->f0x38_8 = 1;
        v5 = v2;
        v6 = (void *)a1 + 16;
        v7 = v3;
    } else {
        v8 = a2->f0x0_32;
        v9 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v8 % v1) << 3));
        for (;;) {
            if (v9 == NULL) {
                v10 = a1->f0x10_32;
                if (v10 > 159) {
                    return;
                }
                v5 = v10;
                v6 = (void *)a1 + 16;
                v7 = v1;
                break;
            }
            if (v8 == v9->f0x0_32) goto L_b9;
            v9 = (struct s_1452f12f0_32 *)v9->f0x28_64;
        }
    }
    v11 = v5 + 1;
    *(uint32_u *)v6 = v11;
    if (v11 == v7) {
        sub_142571400(a1);
        v7 = a1->f0x8_32;
    }
    v12 = a2->f0x0_32;
    v13 = (struct s_1452f12f0_33 *)a1->f0x28_64;
    v14 = (uint64_t)(v12 % v7) << 3;
    v15 = *(uint64_u *)(a1->f0x0_64 + v14);
    a1->f0x28_64 = v13->f0x0_64;
    v13->f0x0_32 = v12;
    sub_140529c70((void *)v13 + 8);
    v13->f0x28_64 = v15;
    *(ptr_u *)(a1->f0x0_64 + v14) = v13;
    v9 = *(ptr_u *)(a1->f0x0_64 + v14);
    v9->f0x8_32 = a2->f0x0_32;
L_b9:
    sub_140529c40((void *)v9 + 8, a2);
    v9->f0x20_8 = 1;
    return;
}

void sub_1452f1420(struct s_1452f1420_0 *a1)
{
    struct s_1452f1420_32 *v1, *v12;
    int32_t v2, v7, v8;
    void *v3, *v9, *v15;
    uint64_t v4, v11;
    struct s_1452f1420_33 *v5;
    uint32_t v6, v13, v14;
    int64_t v10;
    struct s_1452f1420_34 *v16, *v17;
    uint8_t local_2c8[672];

    v1 = (struct s_1452f1420_32 *)a1->f0x1e10_64;
    v2 = v1->f0x8_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    v6 = 0;
    v7 = v2;
    do {
        if (__builtin_expect(!!(v5->f0x18_64 == 0), 0)) {
            *(uint32_u *)(local_2c8 + ((int64_t)(int32_t)v6 << 2) + 32) = v5->f0x8_32;
            v6 = v6 + 1;
        } else if (v5->f0x20_8 == 1) {
            v5->f0x20_8 = 0;
            sub_1452f1560((void *)v5 + 8);
            v7 = v1->f0x8_32;
        }
        v5 = (struct s_1452f1420_33 *)v5->f0x28_64;
        if (v5 != NULL) continue;
        v8 = v4 + 1;
        if (v8 >= v7) continue;
        v9 = (void *)v1->f0x0_64;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v5 = *(ptr_u *)(v9 + (v10 << 3) - 8);
            if (v5 != NULL) break;
            if (v10 < v7) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v4 = v10 - 1;
    } while (v5 != NULL);
    if (__builtin_expect(!!((int32_t)v6 <= 0), 1)) {
        return;
    }
    if (*(uint32_u *)(a1->f0x1e10_64 + 8) == 0) {
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_1452f1420_32 *)a1->f0x1e10_64;
        v13 = v12->f0x8_32;
        if (v13 != 0) {
            v14 = *(uint32_u *)(local_2c8 + (v11 << 2) + 32);
            v15 = (void *)(v12->f0x0_64 + ((uint64_t)(v14 % v13) << 3));
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                if (__builtin_expect(!!(v14 != v16->f0x0_32), 0)) {
                    for (;;) {
                        v17 = (struct s_1452f1420_34 *)v16->f0x28_64;
                        if (v17 == NULL) goto L_b29;
                        if (v14 == v17->f0x0_32) {
                            v15 = (void *)v16 + 40;
                            break;
                        }
                        v16 = v17;
                    }
                } else {
                    v17 = v16;
                }
                *(uint64_u *)v15 = v17->f0x28_64;
                v17->f0x0_64 = v12->f0x28_64;
                v12->f0x28_64 = (uint64_t)v17;
                v12->f0x10_32 = v12->f0x10_32 - 1;
            }
        }
    L_b29:
        v11 = v11 + 1;
        if (v11 == v6) break;
    }
    return;
}

void sub_1452f1560(struct s_1452f1560_0 *a1)
{
    struct s_1452f1560_32 *v1;
    int16_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (struct s_1452f1560_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0xc_32 = 0x83007d00;
    a1->f0x4_64 = 0x83007d0083007d00;
    v2 = 0x7d00;
    v3 = 0x7d00;
    v4 = 0x7d00;
    v5 = 0x8300;
    v6 = 0x8300;
    v7 = 0x8300;
    do {
        v8 = v1->f0x4_16;
        if (v8 < v2) {
            a1->f0x4_16 = v8;
            v2 = v8;
        }
        v9 = v1->f0x8_16;
        if (__builtin_expect(!!(v9 < v3), 0)) {
            a1->f0x8_16 = v9;
            v3 = v9;
        }
        v10 = v1->f0xc_16;
        if (__builtin_expect(!!(v10 < v4), 0)) {
            a1->f0xc_16 = v10;
            v4 = v10;
        }
        v11 = v1->f0x6_16;
        if (v11 > v5) {
            a1->f0x6_16 = v11;
            v5 = v11;
        }
        v12 = v1->f0xa_16;
        if (v12 > v6) {
            a1->f0xa_16 = v12;
            v6 = v12;
        }
        v13 = v1->f0xe_16;
        if (v13 > v7) {
            a1->f0xe_16 = v13;
            v7 = v13;
        }
        v1 = (struct s_1452f1560_32 *)v1->f0x30_64;
    } while (v1 != NULL);
    return;
}
