#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/physics/physics_1420b2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_14404a2a0.h"
#include "americas/src/sub_story/game/network/network_14404ad70.h"
#include "americas/src/sub_story/game/scene/scene_14411b700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146535930::vf186(int16_t a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1408be6b0_0 *v1;
    struct s_1418cec60_0 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29;
    struct s_1418ce950_34 *v7;
    float v26, v30, v31;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_1408be6b0_0 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1418cec60_0 *)sub_1408be6b0(v1);
        if (v2 != NULL) {
            v3 = a5;
            v4 = *(uint32_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 8);
            v5 = sub_14010a630(((struct class_146208640 *)(this)), v4);
            v6 = *(uint128_t *)(((char *)((void *)this)) + 128);
            v7 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(this->f0x8_64 + 32)));
            v8 = v7->f0x54_32;
            v9 = v7->f0x58_32;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v7->f0x50_32;
            v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)this)) + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 80), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))))), *(uint128_u *)a3);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = *(uint128_t *)a4;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            sub_145026220(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(this->f0x170_64)), this->f0x1a0_64))), (uint32_t)v5, local_b8);
            v22 = *(uint128_t *)a4;
            local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), u128(0x3f800000, 0x0)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32(rsqrtss((uint32_t)v25));
            sub_1418cec60(v2, this, v4, ((uint64_t)(local_b8)), ((uint64_t)(&local_c8)), (uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32)), 0);
            if (v3 - 6 <= 0xfffffffd) {
                v27 = *(uint128_t *)a4;
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                local_d8 = *(uint128_t *)&local_b8[48];
                sub_1418cec00(this, v4, &local_d8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32));
            }
        }
    }
    return;
}

void sub_1418cec00(struct class_146535930 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_20 = 0xffffffff00000000;
    local_18 = v1;
    sub_140298410(((struct s_14002cd70_0 *)(a1)), 0, 1, a4, 0x3f800000, ((uint64_t)(&local_20)), ((uint64_t)(&local_18)), 0, a2, 1);
    return;
}

void sub_1418cec60(struct s_1418cec60_0 *a1, struct class_146535930 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t xmm11;
    uint64_t v1, v5, v6, v7, v8, v14, v18, v24, v33, v37, v38, v46, v56, v57, v72, v77;
    struct s_1418cec60_33 *v2;
    struct s_1418cec60_35 *v3;
    struct s_1418cec60_36 *v4, *v9;
    uint32_t v10, v11, v16, v22, v25, v27, v28, v31, v35, v39, v42, v45, v48, v49, v62, v63, v68, v69,
        v74, v80;
    uint8_t v12, v13, v70, v71, v76;
    struct s_1418cec60_37 *v15;
    void *v17, *v19, *v20, *v23, *v36, *v40, *v41, *v50, *v51, *v58, *v75, *v78, *v81, *v83;
    v256_t v21, v82;
    struct s_1418cec60_38 *v26;
    struct s_1418cec60_39 *v29;
    struct s_140d6ce60_0 *v30;
    struct s_1418cec60_49 *v32;
    struct s_1418cec60_40 *v34;
    uint16_t v43;
    struct s_1418cec60_42 *v44;
    struct s_1418cec60_48 *v47;
    uint128_t v52, v53, v54, v55;
    struct s_145302dc0_1 *v59;
    struct s_1418cec60_46 *v60;
    struct s_1418cec60_47 *v61;
    struct s_1450cb0e0_0 *v64;
    struct s_1450cb0e0_0 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1418cec60_50 *v73;
    struct s_1418cec60_51 *v79;
    uint8_t local_2d8;
    uint8_t local_2d7;
    uint8_t local_2d6[42];
    uint8_t local_2ac[20];
    uint8_t local_294[4];
    uint8_t local_290[24];
    uint8_t local_278[48];
    uint8_t local_248[32];
    uint8_t local_228[80];
    uint8_t local_1d8[28];
    uint8_t local_1b8[176];
    uint8_t local_100[8];
    uint32_t local_f8;

    v1 = a1->f0x8_64;
    *(uint64_u *)&local_2ac[4] = a4;
    *(uint32_u *)&local_2d6[2] = a3;
    *(ptr_u *)&local_2ac[12] = a2;
    v2 = (struct s_1418cec60_33 *)sub_145310cd0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1418cec60_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v3->f0x124c_8 == 1) {
        sub_1420b2180(a1);
    }
    v4 = (struct s_1418cec60_36 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x84_8 & 8) == 0) {
        return;
    }
    sub_141bad100(v2);
    v5 = sub_14526d350(v2, 4);
    v6 = sub_141763920(v2, 2);
    v7 = (uint32_t)v6;
    v8 = sub_141749210(((void *)(v2->f0x20_64)), 3);
    *(uint8_t *)&local_2d6[1] = v5;
    if (((uint8_t)v5 | (uint8_t)v6 | (uint8_t)v8) != 1) {
        return;
    }
    sub_143354390(((struct class_146208640 *)(*(uint64_u *)&local_2ac[12])), *(uint32_u *)&local_2d6[2], &local_2d7, &local_2d8);
    *(ptr_u *)&local_2d6[30] = v2;
    *(ptr_u *)&local_290[16] = a1;
    *(ptr_u *)&local_278[40] = v4;
    if ((uint8_t)v8 != 0) {
        v9 = (struct s_1418cec60_36 *)v2->f0x20_64;
        v10 = *(uint32_u *)&local_2d6[2];
        *(uint8_t *)&local_2d6[38] = v6;
        *(ptr_u *)&local_2d6[22] = v3;
        sub_14411b700(((struct s_14001b020_1 *)(local_100)), v9);
        v11 = local_f8;
        *(uint64_u *)&local_2d6[14] = v11;
        if (v11 != 0) {
            v12 = local_2d8 & 1;
            v13 = local_2d7 & 1;
            *(uint64_u *)&local_2d6[6] = *(uint64_u *)local_100;
            v14 = 0;
            do {
                v15 = ((struct s_141748ce0_35 *)(*(ptr_u *)(*(uint64_u *)&local_2d6[6] + (v14 << 3))));
                if (v15->f0x8_32 != 3) goto continue_b16;
                v16 = v15->f0x14_32;
                if (v16 == 0) goto continue_b16;
                v17 = (void *)v15->f0x18_64;
                v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
                for (;;) {
                    v19 = ((char *)(v17)) + 36;
                    sub_140057720(((struct class_146208640 *)(*(uint64_u *)&local_2ac[12])), *(uint32_u *)v19, local_290, local_278);
                    if ((uint8_t)sub_14404a2a0((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x20_8, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2d6[30])), v10, *(uint32_u *)v19, v13, v12, 0.0f >= *(float_u *)local_290) != 0) {
                        v20 = *(ptr_u *)&local_2ac[4];
                        *(uint64_u *)local_248 = *(uint64_u *)&local_2d6[30];
                        *(ptr_u *)&local_248[8] = v15;
                        *(ptr_u *)&local_248[16] = v17;
                        v21 = *(v256_u *)v20;
                        *(v256_u *)&local_228[32] = *(v256_u *)(((char *)(v20)) + 32);
                        *(v256_u *)local_228 = v21;
                        sub_143384960(((struct s_143384960_0 *)(local_248)));
                    }
                    v7 = v18 - 48;
                    if (v18 != 48) {
                        v17 = ((char *)(v17)) + 48;
                        v18 = v7;
                    } else {
                        break;
                    }
                }
            continue_b16:
                v14 = v14 + 1;
            } while (v14 != *(uint64_u *)&local_2d6[14]);
        }
        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_2d6[38];
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d6[30]));
        v3 = ((struct s_1418cec60_35 *)(*(ptr_u *)&local_2d6[22]));
        a1 = ((struct s_140007210_32 *)(*(ptr_u *)&local_290[16]));
    }
    if ((uint8_t)v7 != 0) {
        sub_145335c50(((struct s_14001b020_1 *)(local_290)), v2);
        v22 = *(uint32_u *)&local_290[8];
        if (v22 != 0) {
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_278[32] = ((char *)((void *)v3)) + 4684;
            *(uint64_u *)&local_278[24] = *(uint64_u *)v23 + 4256;
            v24 = 0;
            v25 = v22;
            do {
                v26 = ((struct s_140026270_2 *)(*(ptr_u *)(*(uint64_u *)local_290 + (v24 << 3))));
                if (v26->f0x8_32 != 2) goto continue_b70;
                v27 = v26->f0x0_32;
                *(ptr_u *)&local_2d6[14] = v26;
                if (v27 == 0) goto continue_b70;
                v28 = (uint32_t)sub_140606ef0(v27);
                v29 = (struct s_1418cec60_39 *)sub_1451e6790(v2->f0x9c_32);
                if (v29 == NULL || (uint8_t)(v2->f0x30_8 - 2) > 2) {
                    *(uint64_u *)&local_2d6[22] = 0;
                    *(uint64_u *)&local_2d6[6] = 0;
                } else {
                    v30 = (struct s_140d6ce60_0 *)v29->f0x10_64;
                    v31 = *(uint32_u *)&g_14abbef40;
                    if (v31 - (uint32_t)sub_140d6ce60(v30) > 4999) {
                        *(uint64_u *)&local_2d6[6] = 0;
                    } else {
                        *(uint64_u *)&local_2d6[6] = ((uint64_u)(sub_14146d7d0(v30)));
                    }
                    sub_14146d8a0(v30, ((struct s_140001830_35 *)(local_248)));
                    v32 = (struct s_1418cec60_49 *)sub_1452f7180(*(uint32_u *)&local_248[4]);
                    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d6[30]));
                    if (v32 == NULL) {
                        *(uint64_u *)&local_2d6[22] = 0;
                    } else {
                        v33 = v32->f0x10_64;
                        *(uint64_u *)&local_2d6[22] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)(v33 + 840) & 0x10) == 0) {
                            *(uint64_u *)&local_2d6[22] = (v33 & 0xffffffffffffff00) | ((*(uint8_t *)(v33 + 844) & 0x20) >> 5);
                        }
                    }
                }
                v34 = ((struct s_1418cec60_40 *)(*(ptr_u *)&local_2d6[14]));
                v35 = v34->f0x14_32;
                if (v35 == 0) goto continue_b70;
                v36 = (void *)v34->f0x18_64;
                *(uint64_u *)&local_278[16] = v24;
                v37 = (uint64_t)v35 << 6;
                *(uint32_u *)&local_2d6[38] = v28;
                v38 = 0;
                v39 = v28;
                do {
                    v40 = ((char *)(v36)) + v38;
                    v41 = ((char *)(v40)) + 36;
                    sub_140057720(((struct class_146208640 *)(*(uint64_u *)&local_2ac[12])), *(uint32_u *)v41, local_2ac, local_294);
                    if ((uint8_t)sub_14404ad70((__clobbered_rcx & 0xffffffffffffff00) | v34->f0x20_8, v2, *(uint32_u *)&local_2d6[2], *(uint32_u *)v41, local_2d7, local_2d8, 0.0f >= *(float_u *)local_2ac) == 0) goto continue_b63;
                    v42 = v2->f0xb0_32;
                    if (*(uint8_t *)(((char *)(sub_140c65040(v39))) + 132) == 0) {
                        if (v2->f0x30_8 != 4) {
                            v43 = v42;
                        } else {
                            v44 = (struct s_1418cec60_42 *)sub_144dd11e0(v2->f0x9c_32);
                            if (v44 == NULL) {
                                v43 = v42;
                            } else {
                                v45 = v44->f0x27c_32;
                                v46 = (uint64_t)v45 & 0x1ffff;
                                if (v46 != 0x1ffff) {
                                    v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                                    if (v47 == NULL) {
                                        v43 = v42;
                                    } else {
                                        v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                                        if (((v48 >> 17) & 0x3ff) != v45 >> 22) {
                                            v43 = v42;
                                        } else {
                                            v49 = v47->f0x30_32;
                                            if ((v48 & v49) != v49) {
                                                v43 = v42;
                                            } else {
                                                v50 = (void *)v47->f0x0_64;
                                                if (v50 == NULL) {
                                                    v43 = v42;
                                                } else {
                                                    v43 = v42 | *(uint32_u *)(((char *)(v50)) + (uint32_t)v46 * v47->f0x8_32 + 176);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v43 = v42;
                                }
                            }
                        }
                        if ((v43 >> 11) & 1) {
                            v34 = ((struct s_1418cec60_40 *)(*(ptr_u *)&local_2d6[14]));
                            goto continue_b63;
                        }
                    }
                    if (*(uint64_u *)&local_2d6[6] == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint8_t *)*(uint64_u *)&local_278[32] != 1) {
                            *(uint64_u *)&local_2d6[6] = 0;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)&local_2d6[6] = *(uint64_u *)*(uint64_u *)&local_278[24];
                        }
                    }
                    v51 = *(ptr_u *)&local_2ac[4];
                    v52 = *(uint32_u *)v40;
                    v53 = *(uint32_u *)(((char *)(v40)) + 4);
                    v54 = *(uint32_u *)(((char *)(v40)) + 8);
                    v55 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(v51)) + 32), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)(v51)) + 16), v_fmuladd32x4(*(uint128_t *)v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)(v51)) + 48))));
                    *(uint8_t *)local_2d6 = 1;
                    if (*(uint8_t *)(((char *)(sub_140c65040(v39))) + 132) == 0) {
                        v56 = *(uint64_u *)(v2->f0x0_64 + 728);
                        if (a7 == 0) {
                            v57 = (uint64_t)local_2d6;
                        } else {
                            v57 = 0;
                        }
                        ((fn_t)v56)(v2, v39, v57);
                    }
                    v58 = (void *)sub_144d9c140(1, 2);
                    *(uint16_u *)v58 = 256;
                    *(uint32_u *)local_248 = v39;
                    *(uint128_t *)&local_248[16] = v55;
                    *(uint128_u *)&local_228[12] = 0;
                    *(uint128_t *)local_228 = 0;
                    *(uint64_u *)&local_228[28] = 0x3f8000003f800000;
                    *(uint32_u *)&local_228[36] = 0;
                    *(uint64_u *)&local_228[40] = 0xbf800000bf800000;
                    *(uint64_u *)&local_228[48] = 0x100000000;
                    *(uint64_u *)&local_228[64] = 0;
                    *(uint64_u *)&local_228[72] = 0x3f800000;
                    *(uint32_u *)&local_1d8[16] = 0;
                    *(uint128_t *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[20] = 0xffffffff;
                    sub_141c58180(local_1b8);
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d6[6]));
                    *(uint32_u *)&local_1b8[24] = 0xfffcffff;
                    *(uint32_u *)&local_1b8[32] = 0;
                    *(uint128_u *)&local_1b8[36] = v_eq32x4(xmm11, xmm11);
                    *(v256_u *)&local_1b8[108] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1b8[88] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1b8[52] = 8;
                    *(uint64_u *)&local_1b8[124] = 0x3f8000003f800000;
                    *(uint32_u *)&local_1b8[132] = 0x3f800000;
                    *(uint64_u *)&local_1b8[144] = 0;
                    *(uint8_t *)&local_1b8[152] = 255;
                    *(uint128_u *)&local_1b8[154] = 0;
                    *(uint32_u *)&local_1b8[172] = 0xffffffff;
                    sub_145302dc0(&local_228[8], v59);
                    *(uint128_t *)&local_228[64] = *(uint128_t *)(*(uint64_u *)&local_2ac[4] + 32);
                    *(uint32_u *)&local_1d8[16] = *(uint32_u *)v41;
                    sub_145302dc0(local_228, v2);
                    v60 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&local_278[40]));
                    *(uint32_u *)&local_1b8[24] = v2->f0xa0_32;
                    *(uint8_t *)&local_1b8[160] = a7 != 0 ? 0 : (uint32_t)(*(uint8_t *)local_2d6 ^ 1);
                    *(uint8_t *)&local_1b8[165] = *(uint64_u *)&local_2d6[22];
                    sub_141b3d770(local_100, v60->f0x68_32);
                    *(uint32_u *)&local_1b8[172] = *(uint32_u *)local_100;
                    v61 = ((struct s_14002dec0_2 *)(*(ptr_u *)&local_2d6[14]));
                    *(uint32_u *)&local_228[28] = *(uint32_u *)(((char *)(v40)) + 44);
                    if ((v61->f0x20_8 & 1) != 0) {
                        *(uint32_u *)&local_1b8[48] = *(uint32_u *)(((char *)(v40)) + 56);
                    }
                    *(ptr_u *)local_278 = v58;
                    *(uint32_u *)&local_278[8] = 1;
                    sub_144e8f9c0(((struct s_1405a6a00_1 *)(local_100)), v2, ((struct s_140004ce0_1 *)(local_278)));
                    v62 = *(uint32_u *)&local_100[4];
                    v63 = *(uint32_u *)local_100;
                    if (((v63 > 8) | (v62 == 0)) == 0) {
                        memcpy(&local_1b8[60], &local_f8, (uint64_t)v62 << 3);
                    }
                    *(uint32_u *)&local_1b8[52] = v63;
                    *(uint32_u *)&local_1b8[56] = v62;
                    v34 = ((struct s_1418cec60_40 *)(*(ptr_u *)&local_2d6[14]));
                    *(uint32_u *)&local_1b8[124] = *(uint32_u *)(((char *)(v40)) + 40);
                    *(uint64_u *)&local_1b8[128] = *(uint64_u *)(((char *)(v40)) + 48);
                    *(uint8_t *)&local_1b8[136] = v34->f0x20_8 >> 7;
                    sub_141c581a0(((struct s_141c581a0_0 *)(local_248)), 0, 6);
                    *(uint64_u *)&local_1b8[52] = 8;
                    v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
                    if (v64 != NULL) {
                        sub_1450cb0e0(v64, local_1d8);
                    }
                    *(uint64_u *)local_1d8 = 0;
                    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d6[30]));
                    v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[16]));
                    if (v65 != NULL) {
                        sub_1450cb0e0(v65, &local_228[16]);
                    }
                    *(uint64_u *)&local_228[16] = 0;
                    v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[8]));
                    if (v66 != NULL) {
                        sub_1450cb0e0(v66, &local_228[8]);
                    }
                    *(uint64_u *)&local_228[8] = 0;
                    v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
                    if (v67 != NULL) {
                        sub_1450cb0e0(v67, local_228);
                    }
                    sub_144d9c130(((uint64_t)(v58)));
                    v39 = *(uint32_u *)&local_2d6[38];
                continue_b63:
                    v38 = v38 + 64;
                } while (v37 != v38);
                v24 = *(uint64_u *)&local_278[16];
                v25 = *(uint32_u *)&local_290[8];
            continue_b70:
                v24 = v24 + 1;
            } while (v24 < v25);
        }
        a1 = ((struct s_140007210_32 *)(*(ptr_u *)&local_290[16]));
    }
    if (*(uint8_t *)&local_2d6[1] == 0) {
        return;
    }
    if ((uint8_t)sub_1412219a0(a1->f0x8_64) != 0) {
        return;
    }
    sub_145335be0(((struct s_14001b020_1 *)(local_100)), v2);
    v68 = local_f8;
    *(uint64_u *)&local_2d6[14] = v68;
    if (v68 == 0) {
        return;
    }
    v69 = a6;
    v70 = local_2d8 & 1;
    v71 = local_2d7 & 1;
    *(uint64_u *)&local_2d6[6] = *(uint64_u *)local_100;
    v72 = 0;
    do {
        v73 = ((struct s_141748ce0_34 *)(*(ptr_u *)(*(uint64_u *)&local_2d6[6] + (v72 << 3))));
        if (v73->f0xc_32 != 4) goto continue_b91;
        v74 = v73->f0x2c_32;
        if (v74 == 0) goto continue_b91;
        v75 = (void *)v73->f0x30_64;
        v76 = 0;
        v77 = (uint64_t)v74 << 6;
        do {
            v78 = ((char *)(v75)) + 36;
            sub_140057720(((struct class_146208640 *)(*(uint64_u *)&local_2ac[12])), *(uint32_u *)v78, local_290, local_278);
            if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v73->f0x38_8, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2d6[30])), *(uint32_u *)&local_2d6[2], *(uint32_u *)v78, v71, v70, 0.0f >= *(float_u *)local_290, 0) == 0) goto continue_b90;
            v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d6[30]));
            if ((v76 & 1) == 0 && v79->f0x30_8 == 2) {
                if ((uint8_t)sub_143353f20(v79, *(uint32_u *)&local_2d6[2]) != 0) {
                    return;
                }
            }
            v80 = *(uint32_u *)&local_2d6[2];
            v81 = *(ptr_u *)&local_2ac[4];
            *(ptr_u *)local_248 = v79;
            *(ptr_u *)&local_248[8] = v73;
            *(ptr_u *)&local_248[16] = v75;
            *(uint32_u *)&local_248[24] = v80;
            v82 = *(v256_u *)v81;
            v83 = (void *)a5;
            *(v256_u *)&local_228[32] = *(v256_u *)(((char *)(v81)) + 32);
            *(v256_u *)local_228 = v82;
            *(uint128_t *)&local_228[64] = *(uint128_t *)v83;
            *(uint32_u *)local_1d8 = v69;
            sub_141851c50(((struct s_141851c50_0 *)(local_248)));
            v76 = 1;
        continue_b90:
            v75 = ((char *)(v75)) + 64;
            v77 = v77 - 64;
        } while (v77 != 0);
    continue_b91:
        v72 = v72 + 1;
    } while (v72 != *(uint64_u *)&local_2d6[14]);
    return;
}
