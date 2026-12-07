#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/peds/peds_1451a0360.h"
#include "americas/src/sub_story/game/peds/peds_1451a0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1451a0c50.h"
#include "americas/src/sub_story/game/peds/peds_1451a0cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402dd990(void)
{
    uint64_t v1, v2, v8, v10, v15, v16, v17, v21, v22, v23, v24, v27, v30, v32, v34, v36;
    void *v3, *v6;
    float v4, v14, v20;
    bool v5, v28;
    int32_t v7, v13;
    uint32_t v9, v38;
    uint8_t v11;
    uint128_t v12, v18, v19;
    struct s_1402dd990_36 *v25;
    struct s_1402dd990_39 *v26;
    struct s_1402dd990_40 *v29;
    struct s_1402dd990_41 *v31;
    struct s_1402dd990_42 *v33;
    struct s_1402dd990_43 *v35;
    struct s_1402dd990_38 *v37;
    uint8_t local_b9[9];
    uint8_t local_b0[24];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[12];

    if (*(uint64_u *)&g_147c84630 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147c86158;
    v2 = (v1 << 11) + (v1 << 2);
    *(uint32_u *)&g_147c8514c = 0;
    v3 = (void *)g_147c85950 + v2;
    *(uint32_u *)v3 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0), 1)) {
        return;
    }
    v4 = *(float_u *)&g_14a91d744;
    v5 = f32_unordered(v4, 0.0f);
    if (f32_lessgreater(v4, 0.0f) || v5) {
        return;
    }
    v6 = (void *)&g_147c85150 + v2;
    sub_1451a0360();
    v7 = *(uint32_u *)&g_147c8514c;
    if (v7 > 0) {
        *(ptr_u *)local_78 = (void *)&g_147c8464c;
        *(uint32_u *)&local_78[8] = v7;
        sub_1402ded00(local_78);
    }
    if (*(int32_u *)v3 <= 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v9 = *(uint32_u *)v8;
    if (((uint8_t)v9 & 6) != 0) {
        v10 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint32_u *)v8;
        } else {
            v11 = v9;
        }
        if ((v11 & 0x20) == 0) {
            v10 = 88;
        } else {
            v10 = 92;
        }
    }
    v12 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v10) * 1840);
    v13 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v13 < 1), 0)) {
        v14 = 0.0f;
    } else {
        v15 = (int64_t)v13 << 4;
        v16 = 0;
        v14 = 0.0f;
        do {
            v17 = v16 + 16;
            v18 = v_fsub32x4(v12, (uint128_t)*(uint64_u *)(v6 + v16));
            v19 = v_fmul32x4(v18, v18);
            v14 = f32_max_x86(v14, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            v16 = v17;
        } while (v15 != v16);
    }
    if (*(uint16_u *)&g_14a91d390 == 0) {
        return;
    }
    v20 = f32_sqrt(v14);
    v21 = 0;
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(*(uint64_u *)&g_14a91d388 + v21);
        *(uint64_u *)local_b0 = 0x1ffff;
        *(ptr_u *)&local_b0[8] = (void *)&g_14a91d310;
        *(uint64_u *)&local_b0[16] = v22;
        v25 = (struct s_1402dd990_36 *)sub_140058310(local_b0, v24, local_b9, 0, 0, 0);
        if (v25 != NULL && *(uint16_u *)(v25->f0x0_64 + 64) != 0) {
            local_98 = v12;
            sub_1402dde10(v25, local_88, &local_98);
            v25->f0x3f8_f32 = v20;
            if (__builtin_expect(!!(*(uint8_t *)local_b9 == 1), 0)) {
                sub_140b6c9d0(v25);
                v25->f0x3bc_32 = v25->f0x3bc_32 | 0x5000080;
                v26 = *(ptr_u *)(v25->f0x0_64 + 72);
                *(ptr_u *)&local_b9[1] = v26;
                if (v26 == NULL) {
                    v27 = 0xffffffff;
                } else {
                    v27 = sub_144e90430(v26->f0x0_64, v26->f0x8_16, 0x50032cdc);
                }
                v28 = v22 > 3;
                if (__builtin_expect(!!(v28), 1)) {
                    __trap("bp");
                }
                v29 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df08 + v23) = v27;
                *(ptr_u *)&local_b9[1] = v29;
                if (v29 == NULL) {
                    v30 = 0xffffffff;
                } else {
                    v30 = sub_144e90430(v29->f0x0_64, v29->f0x8_16, 0x847b0052);
                }
                if (v28) {
                    __trap("bp");
                }
                v31 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df28 + v23) = v30;
                *(ptr_u *)&local_b9[1] = v31;
                if (v31 == NULL) {
                    v32 = 0xffffffff;
                } else {
                    v32 = sub_144e90430(v31->f0x0_64, v31->f0x8_16, 0x5d0d7ad0);
                }
                if (v28) {
                    __trap("bp");
                }
                v33 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df48 + v23) = v32;
                *(ptr_u *)&local_b9[1] = v33;
                if (v33 == NULL) {
                    v34 = 0xffffffff;
                } else {
                    v34 = sub_144e90430(v33->f0x0_64, v33->f0x8_16, 0x2c8e37f9);
                }
                if (v28) {
                    __trap("bp");
                }
                v35 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df68 + v23) = v34;
                if (v35 == NULL) {
                    v36 = 0xffffffff;
                } else {
                    v36 = sub_144e90430(v35->f0x0_64, v35->f0x8_16, 0x7ec731e0);
                }
                if (v28) {
                    __trap("bp");
                }
                *(uint32_u *)*(uint64_u *)(g_14638df88 + v23) = v36;
            }
            v37 = (struct s_1402dd990_38 *)sub_144ed1510(v25->f0x8_32);
            if (v37 != NULL && v37->f0x380_32 == 1) {
                v38 = v37->f0x60a8_32;
                if (__builtin_expect(!!(v38 != 0xffff), 1)) {
                    if (__builtin_expect(!!(v22 > 3), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)*(uint64_u *)(g_14638dfa8 + v23) = v38;
                    goto continue_b27;
                }
            }
        }
        *(uint32_u *)v3 = 0;
    continue_b27:
        v22 = v22 + 1;
        v21 = v21 + 36;
        v23 = v23 + 8;
    } while (v22 < *(uint16_u *)&g_14a91d390);
    return;
}

void sub_1402dde10(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = a1 + 448;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    *(uint64_u *)(a1 + 400) = 0x3f800000;
    *(uint64_u *)(a1 + 408) = 0;
    *(uint64_u *)(a1 + 416) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 424) = 0;
    *(uint64_u *)(a1 + 432) = 0;
    *(uint64_u *)(a1 + 440) = 0x3f800000;
    *(uint128_t *)v1 = 0;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    return;
}

void sub_1402dde70(struct s_1402dde70_0 *a1, struct s_1402dde70_1 *a2, struct s_1402dde70_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v17, v19, v20, v22, v33, v35, v36,
        v37, v38, v41, v42, v43, v45, v54, v55, v59;
    float v8, v9, v13, v18, v28, v29, v30, v31, v39, v44, v46, v47, v48, v49, v62, v63;
    uint32_t v16, v26, v27, v57, v61;
    uint8_t v21;
    uint64_t v23, v24, v34, v52, v53, v60, v64, v65, v66;
    void *v25, *v32, *v50, *v56;
    int32_t v40, v51, v58;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint128_t local_f8;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a5;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmuladd32x4(v4, v_fsub32x4((uint128_t)a3->f0x8_64, v2), v2);
    v6 = v_fmuladd32x4(v4, v_fsub32x4((uint128_t)a3->f0x0_64, v1), v1);
    v7 = v_fmul32x4(v5, v5);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = (uint128_t)as_u32(v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f));
    v11 = v8 > 0.0f;
    v12 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5);
    v13 = a2->f0x10_f32;
    v14 = sub_1402de3b0(f32_fma(as_f32((uint32_t)v4), a3->f0x10_f32 - v13, v13), a4);
    a1->f0x20_32 = v14;
    v15 = sub_1402de360(v14);
    a1->f0x0_f32 = a1->f0x0_f32 - as_f32((uint32_t)v15);
    v16 = 1;
    do {
        sub_1402de410(v16, a1, &local_118, local_10c, &local_110, &local_11c, &local_114);
        v17 = a1->f0x1c_32;
        v18 = 0.3f + as_f32(local_110);
        v19 = insert128(0x3e99999a, as_u32(v18), 0, 32);
        v20 = *(uint32_u *)local_10c;
        v21 = a6;
        v22 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6);
        *(uint128_t *)&local_10c[4] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        if (v21 != 0) {
            v23 = *(uint32_u *)&g_147c86158;
            v24 = (v23 << 11) + (v23 << 2);
            v25 = (void *)g_147c85950 + v24;
            v26 = *(uint32_u *)v25;
            if (__builtin_expect(!!(v26 != 128), 1)) {
                v27 = local_114;
                v28 = as_f32(local_118);
                v29 = as_f32(local_11c);
                v30 = *(float_u *)&g_14a91d39c;
                v31 = *(float_u *)(*(uint64_u *)&g_14a91d320 + (uint64_t)v27 * 48 + 24);
                v32 = (void *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
                v33 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 1, 6, 4), v19, 0, 1, 4, 3);
                local_f8 = v_shuffle32x4(v33, 0x41200000, 0, 1, 2, 4);
                v34 = sub_144e3bfd0(v32, &local_f8);
                if (__builtin_expect(!!(v31 >= v28 && v29 >= v30 && (uint32_t)v34 != 0), 0)) {
                    v35 = *(uint128_t *)(v32 + 240);
                    v36 = v_fsub32x4(v35, v33);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    if (!(v39 > 2500.0f)) {
                        if (__builtin_expect(!!(!(v39 > 100.0f)), 1)) {
                            v40 = 2;
                        } else {
                            v41 = v_fsub32x4(v22, v35);
                            v42 = v_fmul32x4(v41, v41);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = as_f32(rsqrtss((uint32_t)v43));
                            v45 = v_fmul32x4(v12, v41);
                            v46 = v44 * -0.5f * f32_fma(v44, as_f32((uint32_t)v43) * v44, -3.0f);
                            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                            v48 = f32_max_x86(f32_fma(-v47, v46, -0.0f), v47 * v46);
                            v49 = v48 + v48;
                            v40 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v49);
                        }
                    } else {
                        v40 = 0;
                    }
                    v51 = ~(v40 >> 31) & v40;
                    v50 = (void *)&g_147c85150 + v24;
                    v52 = (uint32_t)-v51;
                    v53 = v26;
                    for (;;) {
                        *(uint32_u *)v25 = v53 + 1;
                        v54 = (uint128_t)as_u32((float)(int32_t)v52 * 0.5f);
                        v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 0, 6, 7));
                        v56 = v50 + ((int64_t)(int32_t)v53 << 4);
                        *(uint64_u *)v56 = v_shuffle32x4(v_fsub32x4(v22, v55), v_fadd32x4(v22, v55), 0, 5, 2, 7);
                        *(uint32_u *)(v56 + 8) = v16;
                        *(uint32_u *)(v56 + 12) = v27;
                        v57 = *(uint32_u *)v25;
                        if (v57 == 128) break;
                        if ((int32_t)v52 >= v51) break;
                        v52 = (uint32_t)(v52 + 1);
                        v53 = v57;
                    }
                }
            }
        }
        if (a7 == 0) goto continue_b7;
        v58 = *(uint32_u *)&g_147c8514c;
        if (v58 == 64) goto continue_b7;
        if (!(as_f32(local_11c) > 0.0f)) goto continue_b7;
        *(uint32_u *)&g_147c8514c = v58 + 1;
        v59 = *(uint128_t *)&local_10c[4];
        v60 = (int64_t)v58 * 44;
        *(uint64_u *)(g_147c8464c + v60) = v22;
        *(float_u *)(g_147c84654 + v60) = v18;
        *(uint64_u *)(g_147c84658 + v60) = v_fmul32x4(v12, v59);
        v61 = local_118;
        *(float_u *)(g_147c84660 + v60) = as_f32((uint32_t)v59) * 0.0f;
        *(uint32_u *)(g_147c8466c + v60) = v61;
        v63 = a2->f0x0_f32 - a3->f0x0_f32;
        v62 = a3->f0x4_f32 - a2->f0x4_f32;
        v64 = v60 + (uint64_t)g_147c84664;
        *(float_u *)v64 = v62;
        v65 = v60 + (uint64_t)g_147c84668;
        *(float_u *)v65 = v63;
        if (__builtin_expect(!!(0.0f >= f32_fma(v63, a2->f0xc_f32, v62 * a2->f0x8_f32)), 0)) {
            *(uint32_u *)v64 = as_u32(v62) ^ 0x80000000;
            *(uint32_u *)v65 = as_u32(v63) ^ 0x80000000;
        }
        v66 = *(uint64_u *)&g_14a91d320 + (uint64_t)local_114 * 48;
        *(uint32_u *)(g_147c84670 + v60) = *(uint32_u *)(v66 + 16);
        *(uint32_u *)(g_147c84674 + v60) = *(uint32_u *)(v66 + 24);
    continue_b7:
        v16 = v16 + 1;
    } while (v16 != 4);
    return;
}

float sub_1402de360(uint128_t a1)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)sub_1451a0bc0(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.01f), 0, 32)));
    v2 = v1 + v1;
    v3 = f32_fma(as_f32((uint32_t)sub_1451a0bc0(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.896f), 0, 32))), 0.05f, v2);
    return v3;
}

uint128_t sub_1402de3b0(uint128_t a1, uint8_t a2)
{
    float v1, v2;
    uint128_t v3;

    if (a2 == 0) {
        v1 = f32_fma(as_f32((uint32_t)a1), 0.5f, 0.5f);
        v2 = f32_round_trunc(v1);
        v3 = insert128(0x40000000, as_u32(f32_fma(v1 - v2 + as_f32((uint32_t)-(int32_t)(v1 < v2) & 0x3f800000), 2.0f, -1.0f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a1 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 512.0f), 0, 32);
    }
    return a1;
}

void sub_1402de410(int32_t a1, struct s_1402de410_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v12, v13;
    uint32_t v4, v5;
    void *v6, *v7, *v11;
    int32_t v8, v9, v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[12];
    uint8_t local_50[16];

    v1 = a2->f0x0_f32;
    v2 = f32_round_trunc(v1);
    v3 = as_f32((uint32_t)-(int32_t)(v1 < v2) & 0x3f800000);
    local_60 = as_u32((float)a1 + v2 - (v1 + v3));
    v4 = (uint32_t)f32_to_i64_trunc(v2 - v3) + a1;
    sub_1402de6a0(local_50, a2, v4);
    sub_1402de7e0(&local_6c, a2, local_50, v4, &local_60, &local_64);
    v5 = local_6c;
    v6 = (void *)a7;
    v7 = (void *)a6;
    *(uint32_u *)a3 = v5;
    v8 = *(uint32_u *)&local_50[12];
    v9 = (uint32_t)*(uint16_u *)&g_14a91d328 - 1;
    v10 = v8 < v9 ? v8 : v9;
    *(uint32_u *)v6 = v10;
    v11 = (void *)a5;
    sub_1402de950((uint32_t)v10, v5, local_60, local_64, a2, a4, v11, v7);
    v12 = (float)*(int32_u *)v6;
    *(uint32_u *)local_5c = *(uint32_u *)a3;
    *(uint32_u *)&local_5c[4] = 0;
    *(float_u *)&local_5c[8] = v12;
    sub_1402de590(a2, local_50, local_5c, &local_6c, &local_70);
    v13 = as_f32(local_6c);
    *(float_u *)a4 = v13 * *(float_u *)a4;
    *(float_u *)v11 = v13 * *(float_u *)v11;
    *(float_u *)v7 = *(float_u *)v7 * as_f32(local_70);
    *(float_u *)a4 = *(float_u *)a4 / a2->f0x4_f32;
    *(float_u *)v11 = *(float_u *)v11 / a2->f0x4_f32;
    return;
}

void sub_1402de590(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de590_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_10[12];

    v1 = a5;
    *(uint32_u *)&local_10[8] = a3->f0x8_32;
    *(uint64_u *)local_10 = a3->f0x0_64;
    sub_1402de5c0(a1, a2, local_10, a4, v1);
    return;
}

void sub_1402de5c0(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de5c0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v14;
    bool v9, v13;

    v1 = (void *)a5;
    v2 = f32_to_i32_trunc(a3->f0x8_f32);
    v3 = a3->f0x0_f32;
    if (__builtin_expect(!!(v2 > 3), 1)) {
        __trap("bp");
    }
    v4 = a2->f0x4_f32;
    v5 = f32_fma(f32_max_x86(f32_min_x86((v3 - *(float_u *)*(uint64_u *)(g_14674bd90 + ((uint64_t)v2 << 3))) * 33.333336f, 1.0f), 0.0f), 1.0f - v4, v4);
    *(float_u *)a4 = v5;
    v6 = v5 * a1->f0x24_f32;
    *(float_u *)a4 = v6;
    v7 = a3->f0x0_f32;
    v8 = f32_max_x86(f32_min_x86(v7, 1.0f), 0.0f);
    v9 = f32_unordered(v7, v8);
    if (f32_lessgreater(v7, v8)) {
        *(uint32_u *)a4 = 0;
        v10 = a3->f0x0_f32;
        v6 = 0.0f;
    } else if (v9) {
        *(uint32_u *)a4 = 0;
        v10 = a3->f0x0_f32;
        v6 = 0.0f;
    } else {
        v11 = a3->f0x4_f32;
        v12 = f32_max_x86(f32_min_x86(v11, 1.0f), 0.0f);
        v13 = f32_unordered(v11, v12);
        if (f32_lessgreater(v11, v12)) {
            *(uint32_u *)a4 = 0;
            v10 = a3->f0x0_f32;
            v6 = 0.0f;
        } else if (v13) {
            v10 = a3->f0x0_f32;
            *(uint32_u *)a4 = 0;
            v6 = 0.0f;
        } else {
            v10 = v7;
        }
    }
    v14 = f32_max_x86(f32_min_x86(v10 * 8.329955f, 1.0f), 0.0f) * v6;
    *(float_u *)a4 = v14;
    *(float_u *)v1 = v14;
    return;
}

uint64_t sub_1402de5e0(void)
{
    return sub_1402de5e7();
}

void sub_1402de6a0(struct s_1402de6a0_0 *a1, struct s_1402de6a0_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t v1, v3;
    uint32_t v2, v4, v7;
    float v5, v6, v8;
    uint8_t local_38[16];

    v1 = insert128(xmm0, as_u32((float)(int32_t)(a3 & 0x7ff)), 0, 32);
    v2 = (uint32_t)sub_1402de7a0(a2->f0x2c_32, v1);
    a1->f0xc_32 = v2;
    v3 = sub_1451a0c50(v1);
    v4 = a2->f0x28_32;
    if ((a2->f0x38_8 & 1) != 0) {
        v5 = 2.0f;
    } else {
        v5 = 4.0f;
    }
    if (v4 == 3) {
        v5 = 0.0f;
    }
    if (v2 == 2) {
        v5 = 6.0f;
    }
    sub_1402deaf0(local_38, f32_fma(a2->f0x20_f32, 0.00390625f, as_f32((uint32_t)v3)), insert128(0xbe000000, as_u32(f32_fma(v5 + as_f32((uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v3)) & 0x3f800000), -0.125f, 0.9375f)), 0, 32));
    v6 = as_f32((uint32_t)sub_1451a0bc0(a2->f0x20_32)) * 0.05f;
    v7 = *(uint32_u *)&local_38[12];
    a1->f0x0_f32 = v6 + *(float_u *)local_38;
    v8 = v6 + *(float_u *)&local_38[4];
    a1->f0x4_32 = v7;
    a1->f0x8_f32 = v8;
    return;
}

int32_t sub_1402de7a0(uint32_t a1, uint128_t a2)
{
    return sub_1402de7d0(a1, f32_to_i64_trunc(as_f32((uint32_t)sub_1451a0c50(a2)) * 4.0f));
}

int32_t sub_1402de7d0(uint32_t a1, uint32_t a2)
{
    return (a1 >> (a2 & 0x1f)) & 1 ? a2 : ctz32(a1);
}

void sub_1402de7e0(struct s_1402de7e0_0 *a1, struct s_1402de7e0_1 *a2, struct s_1402de7e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(float_u *)v2;
    v4 = f32_fma(f32_max_x86(f32_min_x86(v3, 1.0f), 0.0f), 0.5f, 0.5f) * a3->f0x0_f32;
    v5 = v4 + v3;
    v6 = f32_max_x86(v5, 0.0f);
    v7 = insert128(0x3f000000, as_u32(v6), 0, 32);
    *(uint32_u *)v1 = (uint32_t)sub_1451a0cb0(insert128(0x3f800000, as_u32(1.0f + v6), 0, 32));
    v8 = as_f32((uint32_t)sub_1451a0cb0(v7));
    *(float_u *)v2 = v8;
    if (a2->f0x38_8 == 1) {
        v9 = 1.0f - a3->f0x4_f32;
        v8 = f32_fma(v9 * v9 * 0.3f, 1.0f - f32_max_x86(f32_min_x86(v8, 1.0f), 0.0f), v8);
        *(float_u *)v2 = v8;
    }
    v10 = f32_max_x86(f32_min_x86(as_f32(as_u32(v5) ^ 0x80000000), 1.0f), 0.0f) / (1.0f - v4);
    v11 = f32_fma(-a2->f0x1c_f32, 0.1f, v8) / (v8 - *(float_u *)v1);
    a1->f0x0_f32 = (f32_fma(v4, f32_fma(v10, v10, -1.0f), 3.164977f - (float)(int64_t)(uint64_t)a4) + a2->f0x0_f32) * 0.24009736f;
    a1->f0x4_f32 = v11;
    return;
}

void sub_1402de950(uint32_t a1, uint128_t a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5, *v8, *v14, *v16, *v17;
    struct s_1402de950_32 *v4;
    uint64_t v6;
    uint128_t v7;
    uint32_t v9, v12, v13;
    float v10, v15, v18, v19, v20, v21, v22;
    int64_t v11;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_1402de950_32 *)a5;
    v5 = *(ptr_u *)&g_14a91d320;
    v6 = (uint64_t)a1 * 48;
    v7 = sub_1402dead0(a2);
    v8 = v5 + v6;
    v9 = *(uint16_u *)(v8 + 40);
    v10 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32))) * ((float)(int32_t)v9 + -1.0f);
    v11 = f32_to_i64_trunc(v10);
    if (v9 > (uint32_t)v11) {
        v12 = v11 + 1;
        v13 = v9 - 1;
        v14 = *(ptr_u *)(v8 + 32);
        v15 = v10 - f32_round_trunc(v10);
        v16 = v14 + ((uint64_t)(v12 < v13 ? v12 : v13) << 4);
        v17 = v14 + ((uint64_t)(uint32_t)v11 << 4);
        v18 = *(float_u *)v17;
        v19 = f32_fma(f32_fma(v15, *(float_u *)v16 - v18, v18), a3 - a4, a4) * 10.0f / v4->f0x4_f32;
        v4->f0x1c_f32 = v19;
        if (__builtin_expect(!!(v4->f0x38_8 == 0), 0)) {
            v4->f0x1c_f32 = v19 - *(float_u *)&g_147c84490;
        }
        v20 = *(float_u *)(v17 + 12);
        *(float_u *)v1 = f32_fma(v15, *(float_u *)(v16 + 12) - v20, v20) / (v4->f0x8_f32 * 0.001f);
        v21 = *(float_u *)(v17 + 4);
        *(float_u *)v2 = f32_fma(v15, *(float_u *)(v16 + 4) - v21, v21);
        v22 = *(float_u *)(v17 + 8);
        *(float_u *)v3 = f32_fma(v15, *(float_u *)(v16 + 8) - v22, v22);
    }
    return;
}

float sub_1402dead0(float a1)
{
    return f32_max_x86(a1 * 0.2f, f32_fma(a1, 1.2f, -0.2f));
}

void sub_1402deaf0(void *a1, float a2, float a3)
{
    float v1, v2, v4, v5, v6, v8;
    int32_t v3, v7;
    uint128_t v9, v14, v15, v16, v17;
    uint32_t v10, v11;
    uint64_t v12, v13;
    uint128_t local_98;

    sub_1402dec90();
    if (__builtin_expect(!!(*(uint64_u *)&g_147ed0430 == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = f32_fma((float)*(int32_u *)&g_147ed0438, a2, -0.5f);
        v2 = f32_round_floor(v1);
        v3 = f32_to_i32_trunc(v2);
        v4 = v1 - v2;
        v5 = f32_fma((float)*(int32_u *)&g_147ed043c, a3, -0.5f);
        v6 = f32_round_floor(v5);
        v7 = f32_to_i32_trunc(v6);
        v8 = v5 - v6;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, ((uint64_t)(uint32_t)v7 << 32) + (uint32_t)v3, 1);
        v9 = local_98;
        v10 = v7 + 1;
        v12 = (uint32_t)v3 + ((uint64_t)v10 << 32);
        v11 = v3 + 1;
        v13 = ((uint64_t)v10 << 32) | v11;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, ((uint64_t)(uint32_t)v7 << 32) | v11, 1);
        v14 = local_98;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, v12, 1);
        v15 = local_98;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, v13, 1);
        v16 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
        v17 = v_fmuladd32x4(v16, v_fsub32x4(v14, v9), v9);
        *(uint128_u *)a1 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v16, v_fsub32x4(local_98, v15), v15), v17), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v17);
    }
    return;
}

void sub_1402dec90(void)
{
    struct s_1402dec90_32 *v1;

    if (*(uint64_u *)&g_147ed0430 == 0) {
        v1 = *(ptr_u *)&g_147c84480;
        if (v1 != NULL) {
            *(uint64_u *)&g_147ed0440 = *(uint64_u *)(g_147ec88e8 + ((uint32_t)((uint64_t)(v1->f0x40_8 == 9) * 5) << 4));
            *(uint64_u *)&g_147ed0438 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
            *(uint64_u *)&g_147ed0430 = sub_144fd2940(v1->f0x18_64, v1->f0x20_64);
        }
    }
    return;
}

void sub_1402ded00(void *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8de78;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8de78, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                *(uint128_u *)&g_149e8e198 = *(uint128_u *)a1;
                sub_140465670(&g_149e8de78); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_149e8de78, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149e8de88 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_149e8de88;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_149e8de88;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_149e8de88, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_149e8de88;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e8de88, 1, &local_38) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_149e8de88, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
