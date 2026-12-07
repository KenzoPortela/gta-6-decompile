#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1406ad5e0.h"
#include "americas/src/sub_story/game/control/control_1406ad700.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_140c32770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/camera/camera_140f09a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/scene/scene_140f47150.h"
#include "americas/src/sub_story/game/system/system_140f471a0.h"
#include "americas/src/sub_story/game/scene/scene_14101e730.h"
#include "americas/src/sub_story/game/audio/audio_1411d9480.h"
#include "americas/src/sub_story/game/scene/scene_141666700.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/scene/scene_142016a90.h"
#include "americas/src/sub_story/game/scene/scene_14208e6a0.h"
#include "americas/src/sub_story/game/network/network_1420a4b20.h"
#include "americas/src/sub_story/game/physics/physics_142117140.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_143810240.h"
#include "americas/src/sub_story/game/scene/scene_143810270.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/physics/physics_143868140.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/scene/scene_143be31a0.h"
#include "americas/src/sub_story/game/scene/scene_143cf5360.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad490.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"

void class_1465431d0::vf33(uint64_t a2, uint32_t a3, struct class_146208640 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v5, v7, v9, v12, v13, v14, v15, v16, v17, v18, v20;
    struct s_143cf2640_32 *v2;
    int32_t v3;
    void *v4, *v11;
    struct s_143cf2640_34 *v6;
    struct s_143cf2640_33 *v8;
    struct s_140f471a0_0 *v10;
    struct s_143cf2640_35 *v19;
    uint32_t v21;
    uint64_t local_90;
    uint8_t local_88[12];

    v1 = this->f0x8_64;
    local_90 = a2;
    v2 = (struct s_143cf2640_32 *)sub_14515d910(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    this->f0x584_8 = this->f0x584_8 | 2;
    if (v2 != NULL) {
        v3 = v2->f0x94_32;
        if (v3 >= 1) {
            if (a4 == NULL) {
                v4 = (void *)v2->f0x98_64;
                v5 = 0;
                do {
                    v6 = ((struct s_143cf2640_34 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                    if (v6->f0x11ae_16 == (uint16_t)a3) {
                        v6->f0x119a_8 = v6->f0x119a_8 | 8;
                    }
                    v5 = v5 + 1;
                } while ((uint32_t)v3 != v5);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_143cf2640_33 *)(*(ptr_u *)(v2->f0x98_64 + (v7 << 3))));
                    if (v8->f0x11ae_16 != (uint16_t)a3) goto continue_b12;
                    v8->f0x119a_8 = v8->f0x119a_8 | 8;
                    sub_140f470f0(((struct s_140007c20_0 *)(a4->f0x170_64)));
                    if ((v8->f0x119b_8 & 2) != 0) {
                        v9 = sub_140554af0(a4, (uint16_t)a3);
                        sub_1455cea70(((struct s_140038650_32 *)(a4->f0x8_64)), (uint16_t)v9, 0);
                        sub_1454b6460(((struct s_140038650_32 *)(a4->f0x8_64)), (uint16_t)v9, 0);
                        v10 = (struct s_140f471a0_0 *)a4->f0x170_64;
                        if (v10 != NULL) {
                            v11 = ((char *)((void *)v10)) + 112;
                            *(uint128_t *)v11 = v_shuffle32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v11, 0, 1, 2, 7);
                            v12 = a4->f0x170_64 + 128;
                            *(uint128_t *)v12 = v_shuffle32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v12, 0, 1, 2, 7);
                            v13 = a4->f0x170_64 + 144;
                            *(uint128_t *)v13 = v_shuffle32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v13, 0, 1, 2, 7);
                            v14 = a4->f0x170_64 + 160;
                            *(uint128_t *)v14 = v_shuffle32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v14, 0, 1, 2, 7);
                            v15 = a4->f0x170_64 + 176;
                            *(uint128_t *)v15 = v_shuffle32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), *(uint128_u *)v15, 0, 1, 2, 7);
                            v16 = a4->f0x170_64 + 192;
                            *(uint128_t *)v16 = v_shuffle32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v16, 0, 1, 2, 7);
                        }
                    }
                    v17 = VCALL(a4, 129)(a4, v8->f0x11aa_16);
                    if ((uint16_t)v17 != 0xffff) {
                        sub_1454b6460(((struct s_140038650_32 *)(a4->f0x8_64)), (uint16_t)v17, 0);
                    }
                    v18 = VCALL(a4, 129)(a4, v8->f0x11ac_16);
                    if ((uint16_t)v18 != 0xffff) {
                        sub_1454b6460(((struct s_140038650_32 *)(a4->f0x8_64)), (uint16_t)v18, 0);
                    }
                continue_b12:
                    v7 = v7 + 1;
                } while ((uint32_t)v3 != v7);
            }
        }
    }
    v19 = (struct s_143cf2640_35 *)a9;
    v20 = a8;
    v21 = v19->f0x8_32;
    *(uint64_u *)local_88 = v19->f0x0_64;
    *(uint32_u *)&local_88[8] = v21;
    ((struct class_146545240 *)((struct class_146545240 *)this))->vf33(((struct s_14002cd70_0 *)(local_90)), a3, a4, a5, a6, a7, v20, ((uint64_t)(local_88)));
    return;
}

int32_t class_146545240::vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3)
{
    uint64_t v1, v2, v14, v15, v16, v17, v34, v47, v66;
    uint32_t v3, v6, v8, v20, v22, v23, v25;
    struct s_143cf28e0_32 *v4;
    struct s_143cf28e0_33 *v5;
    struct s_143cf28e0_34 *v7;
    struct s_143cf28e0_35 *v9;
    struct s_143cf28e0_36 *v10;
    struct s_143cf28e0_37 *v11;
    int32_t v12;
    struct s_144e25a70_0 *v13;
    struct s_143cf28e0_38 *v18;
    uint8_t v19, v30;
    float v21, v60, v65;
    void *v24, *v26, *v51;
    struct s_143cf28e0_40 *v27;
    struct s_143cf28e0_41 *v28;
    struct s_143cf28e0_42 *v29;
    uint16_t v31, v32, v33, v45, v46;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59,
        v61, v62, v63, v64, v67, v68;
    struct s_143cf28e0_43 *v43;
    struct s_143cf28e0_45 *v44;
    struct s_143cf28e0_46 *v50;
    uint8_t local_150[72];
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf49(a2, a3) == 0) {
        return 0;
    }
    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_143cf28e0_32 *)sub_144e2a320(v3);
    if ((v4 == NULL || (v4->f0x1e4_8 & 4) == 0) && (this->f0x222_8 & 0x10) != 0) {
        return 0;
    }
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v5 = (struct s_143cf28e0_33 *)a3->f0x0_64;
    if (v5 == NULL) {
        return v6;
    }
    v7 = (struct s_143cf28e0_34 *)v5->f0x48_64;
    if (((v7 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0) {
        return v6;
    }
    if (v7->f0x30_8 != 3) {
        return v6;
    }
    v8 = v7->f0x9c_32;
    v9 = (struct s_143cf28e0_35 *)sub_1450f21c0(v8);
    if ((uint8_t)sub_144e238f0(v8) != 0) {
        return v6;
    }
    if ((v5->f0x1d_8 & 2) != 0 || (v9 != NULL && (int32_t)(v9->f0x4ac_32 << 28) > 536870912)) {
        return v6;
    }
    v10 = (struct s_143cf28e0_36 *)sub_144e63d10(v8);
    if (v10 == NULL || (v10->f0x235_8 & 0x40) != 0) {
        return v6;
    }
    v11 = (struct s_143cf28e0_37 *)sub_144f1bf10(v3);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return 0;
    }
    v12 = v11->f0x24_32;
    v13 = (struct s_144e25a70_0 *)sub_144e98af0(v1);
    if (v12 < 1) {
        return 0;
    }
    v14 = ((int64_t)v12 << 6) + ((int64_t)v12 << 7);
    v15 = 0;
    v16 = 0;
    do {
        v17 = v11->f0x30_64 + v15;
        v18 = ((struct s_14092e6e0_34 *)(*(ptr_u *)(v17 + 8)));
        v19 = v18->f0x18_8;
        if ((v19 & 1) == 0) {
            v20 = *(uint32_u *)(v17 + 88);
            if ((v20 & 0x40000) == 0) {
                if ((v19 & 2) != 0 && (v19 & 4) == 0 && (v20 & 0x400000) == 0) goto continue_b21;
                v21 = v18->f0x8_f32;
                if (0.0f > v21) goto continue_b21;
                if (0.01f > f32_min_x86(1.0f, v21)) goto continue_b21;
            }
        }
        v22 = v18->f0x30_32;
        *(uint64_u *)&local_150[8] = v16;
        *(ptr_u *)&local_150[32] = v13;
        sub_144e25ab0(v13, ((struct s_1402c5990_0 *)(local_150)), v22);
        v23 = *(uint32_u *)local_150;
        v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v25 = v23 >> 16;
        v26 = ((char *)(v24)) + ((uint32_t)(uint16_t)v23 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)(v23 >> 16)), 0)) {
            v16 = *(uint64_u *)&local_150[8];
            v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
        } else {
            v27 = ((struct s_143cf28e0_40 *)(*(ptr_u *)v26));
            if (__builtin_expect(!!(v27 == NULL), 1)) {
                v16 = *(uint64_u *)&local_150[8];
                v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
            } else {
                v28 = (struct s_143cf28e0_41 *)v27->f0x8_64;
                *(uint64_u *)&local_150[24] = (uint16_t)v23;
                v29 = (struct s_143cf28e0_42 *)v28->f0x20_64;
                if (v29 == NULL) {
                    v16 = *(uint64_u *)&local_150[8];
                    v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
                } else {
                    *(ptr_u *)&local_150[16] = v29;
                    v30 = v29->f0x10_8;
                    if (__builtin_expect(!!(v30 != 6), 0)) {
                        v31 = v25;
                    } else {
                        v32 = *(uint16_u *)&local_150[4];
                        if (v32 != 0xfffe) {
                            v33 = (uint16_t)sub_1403dc2f0(v27, v32);
                            if (v33 == 0xffff) {
                                v16 = *(uint64_u *)&local_150[8];
                                v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
                                goto continue_b21;
                            }
                            if (v33 >= *(uint16_u *)(*(uint64_u *)&local_150[16] + 154)) {
                                v16 = *(uint64_u *)&local_150[8];
                                v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
                                goto continue_b21;
                            }
                            v34 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_150[16] + 112) + ((uint64_t)v33 << 3));
                            *(uint64_u *)&local_150[16] = v34;
                            if (v34 == 0) {
                                v16 = *(uint64_u *)&local_150[8];
                                v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
                                goto continue_b21;
                            }
                            v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v31 = *(uint16_u *)(((char *)(v24)) + ((uint32_t)*(uint64_u *)&local_150[24] << 4) + 8);
                        } else {
                            v31 = v25;
                        }
                    }
                    v35 = *(uint128_t *)(v2 + 112);
                    v36 = *(uint128_t *)(v2 + 64);
                    v37 = *(uint128_t *)(v2 + 80);
                    v38 = *(uint128_t *)(v2 + 96);
                    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_150[40] = 0;
                    *(uint128_t *)&local_150[56] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v35);
                    if (v31 != (uint16_t)(v23 >> 16)) {
                        v40 = 0x3f800000;
                        v41 = 0x3f80000000000000;
                        v42 = u128(0x3f800000, 0x0);
                    } else {
                        v43 = ((struct s_143cf28e0_43 *)(*(ptr_u *)(((char *)(v24)) + ((uint32_t)*(uint64_u *)&local_150[24] << 4))));
                        if (v43 == NULL) {
                            v40 = 0x3f800000;
                            v41 = 0x3f80000000000000;
                            v42 = u128(0x3f800000, 0x0);
                        } else {
                            v44 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                            if (v44 == NULL) {
                                v40 = 0x3f800000;
                                v41 = 0x3f80000000000000;
                                v42 = u128(0x3f800000, 0x0);
                            } else if (v44->f0x10_8 != 6) {
                                v40 = 0x3f800000;
                                v41 = 0x3f80000000000000;
                                v42 = u128(0x3f800000, 0x0);
                            } else {
                                v45 = *(uint16_u *)&local_150[4];
                                if (v45 == 0xfffe) {
                                    v40 = 0x3f800000;
                                    v41 = 0x3f80000000000000;
                                    v42 = u128(0x3f800000, 0x0);
                                } else {
                                    v46 = (uint16_t)sub_1403dc2f0(v43, v45);
                                    if (v46 == 0xffff) {
                                        v40 = 0x3f800000;
                                        v41 = 0x3f80000000000000;
                                        v42 = u128(0x3f800000, 0x0);
                                    } else if (v46 >= v44->f0x9a_16) {
                                        v40 = 0x3f800000;
                                        v41 = 0x3f80000000000000;
                                        v42 = u128(0x3f800000, 0x0);
                                    } else {
                                        v47 = v44->f0x78_64 + ((uint32_t)v46 << 6);
                                        v40 = *(uint128_t *)v47;
                                        v41 = *(uint128_t *)(v47 + 16);
                                        v42 = *(uint128_t *)(v47 + 32);
                                        *(uint128_t *)&local_150[40] = *(uint128_t *)(v47 + 48);
                                    }
                                }
                            }
                        }
                    }
                    v48 = (uint32_t)v40;
                    v49 = *(uint128_t *)&local_150[40];
                    v50 = ((struct s_1408c1cd0_41 *)(*(ptr_u *)&local_150[16]));
                    v51 = (void *)v10->f0x928_64;
                    v52 = v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v36)));
                    v53 = (uint32_t)v41;
                    v54 = v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v36)));
                    v55 = (uint32_t)v42;
                    v56 = v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v36)));
                    v57 = (uint32_t)v49;
                    v58 = v50->f0x40_32;
                    v59 = v50->f0x48_32;
                    v60 = v50->f0x14_f32;
                    v61 = v50->f0x44_32;
                    v62 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)&local_150[56])))))));
                    v63 = VCALL(v51, 8)(v51, v56, v54, v52);
                    local_108 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    sub_144dc3790(&local_108, &local_f8);
                    v64 = v_fadd32x4(v62, local_f8);
                    v65 = as_f32((uint32_t)v63) + v60;
                    v66 = *(uint64_u *)&local_150[8];
                    v67 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v16 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 | (v65 * v65 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))));
                    v13 = ((struct class_146208640 *)(*(ptr_u *)&local_150[32]));
                }
            }
        }
    continue_b21:
        v15 = v15 + 192;
    } while (v14 != v15);
    if (((uint8_t)v16 & 1) != 0) {
        return v6;
    }
    return 0;
}

void class_146545240::vf53(struct s_14002cd70_0 *a2)
{
    uint64_t rbp;
    struct s_143cf2e40_33 *v1;
    struct s_143cf2e40_34 *v2;
    uint32_t v3, v4, v6, v11, v14, v20, v24, v25, v26, v27, v29, v30, v38, v47, v48, v67, v76, v86, v94,
        v95, v98, v100, v102, v119, v133, v134, v136, v137, v138, v140, v141, v149, v158, v159, v178,
        v187, v197, v205, v206, v209, v211, v213, v221, v223, v228, v230;
    uint64_t v5, v15, v16, v17, v19, v21, v22, v23, v33, v37, v40, v51, v56, v59, v60, v61, v62, v63,
        v72, v75, v77, v78, v79, v81, v82, v83, v84, v88, v91, v92, v97, v109, v110, v116, v118, v121,
        v122, v126, v130, v131, v132, v144, v148, v151, v162, v167, v170, v171, v172, v173, v174, v183,
        v186, v188, v189, v190, v192, v193, v194, v195, v199, v202, v203, v208, v220, v225;
    uint8_t v7, v8, v10, v12, v45, v46, v52, v53, v65, v66, v70, v71, v125, v156, v157, v163, v164, v176,
        v177, v181, v182;
    struct s_143cf2e40_37 *v9;
    uint16_t v13, v49, v54, v57, v58, v68, v73, v87, v89, v160, v165, v168, v169, v179, v184, v198, v200;
    struct s_143cf2e40_36 *v18, *v124;
    bool v28, v35, v39, v41, v44, v50, v55, v64, v69, v74, v80, v85, v90, v96, v99, v104, v108, v135,
        v139, v146, v150, v152, v155, v161, v166, v175, v180, v185, v191, v196, v201, v207, v210, v215,
        v219, v231;
    void *v31, *v36, *v93, *v111, *v112, *v127, *v128, *v129, *v142, *v147, *v204, *v229;
    int64_t v32, v34, v42, v43, v101, v103, v105, v106, v107, v143, v145, v153, v154, v212, v214, v216,
        v217, v218;
    uint128_t v113, v115;
    int32_t v114, v227;
    struct s_143cf2e40_38 *v117;
    struct s_145047db0_1 *v120;
    struct s_14504fd40_0 *v123;
    struct s_143cf2e40_40 *v222;
    struct s_143cf2e40_41 *v224;
    struct s_143cf2e40_43 *v226;
    uint32_t local_d0;
    uint8_t local_cc[4];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[72];
    uint64_t local_70;

    *(ptr_u *)&local_b8[64] = a2;
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf53(a2);
    v1 = (struct s_143cf2e40_33 *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143cf2e40_34 *)sub_144da0df0(v1->f0x9c_32);
    v3 = this->f0x220_32;
    this->f0x220_32 = v3 & 0xffff7fff;
    if (v2 == NULL) {
        v4 = v3 & 0xffff7bff;
        this->f0x220_32 = v4;
        v5 = v4;
        v6 = 0;
    } else {
        v7 = v2->f0x28_32;
        if ((v7 & 4) != 0) {
            v5 = (v3 & 0xffff7bff) | ((uint32_t)((uint8_t)sub_144f80b40(((struct s_140001440_32 *)(v2->f0x20_64)), v7) ^ 1) << 10);
        } else {
            v5 = v3 & 0xffff7bff;
        }
        this->f0x220_32 = v5;
        v6 = (rbp & 0xffffffffffffff00) | (uint8_t)((v2->f0x28_8 & 6) == 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v9 = (struct s_143cf2e40_37 *)sub_14515d910(v1->f0x9c_32);
    local_c0 = (uint64_t)v1;
    v10 = (v9 != NULL) & v8;
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    if (__builtin_expect(!!(v10 != 1), 0)) {
        *(uint32_u *)local_cc = 0;
        v12 = v11;
    } else {
        v13 = v9->f0x14c_16;
        v14 = (v5 & 0xffffffffffffff00) | 1;
        v15 = (uint64_t)v13 & 0xff;
        if (!(v15 != 255)) {
            v20 = v11;
        } else {
            v16 = (uint64_t)((uint32_t)v15 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v16 + 5008) >> ((uint64_t)v13 & 0x3f)) & 1) {
                *(uint32_u *)local_cc = 0;
                v12 = 0;
                goto L_b48;
            }
            v17 = (uint64_t)1 << ((uint8_t)v13 & 0x3f);
            v18 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v19 = *(uint64_u *)(((char *)((void *)v18)) + v16 + 5016);
            if ((v19 & v17) == 0) {
                v20 = v11;
            } else {
                local_d0 = v11;
                *(uint32_u *)local_c8 = v6;
                *(uint64_u *)(((char *)((void *)v18)) + 5016 + v16) = ~v17 & v19;
                v21 = (uint8_t)v9->f0x14c_16;
                v22 = v21 * 24;
                v23 = v22 + (uint64_t)g_14a9b3708;
                v24 = atomic_add32(v23, 0xffffffff);
                v25 = v24 - 1;
                if ((uint8_t)v25 == 0) {
                    if ((v25 & 0xff0000) == 0) {
                        if ((v25 & 0xff00) != 0) {
                            v26 = *(uint32_u *)v23;
                            for (;;) {
                                v27 = atomic_cas32(v23, v26, v26 & 0xffff00ff);
                                v28 = v26 == v27;
                                v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                                if (v26 != v27) {
                                    v26 = v29;
                                } else {
                                    break;
                                }
                            }
                            v30 = (v29 >> 8) & 0xff;
                            if (v30 != 0) {
                                v31 = ((char *)((void *)g_14a9b3710)) + v22;
                                v32 = *(uint64_u *)v31;
                                v33 = (uint64_t)v30 << 32;
                                *(uint64_u *)local_b8 = v32;
                                for (;;) {
                                    if (v32 < 0) {
                                        if ((uint8_t)sub_1400062d0(v31, v30, local_b8) != 0) break;
                                        v32 = *(uint64_u *)local_b8;
                                    } else {
                                        v34 = atomic_cas64((uint64_t)v31, (uint64_t)v32, v32 + v33);
                                        v35 = v32 == v34;
                                        v32 = v35 ? v32 : v34;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v32) break;
                                        *(uint64_u *)local_b8 = v32;
                                    }
                                }
                            }
                        }
                    } else {
                        v36 = ((char *)((void *)g_14a9b3718)) + v22;
                        v37 = v25;
                        for (;;) {
                            if (((uint32_t)v37 & 0xff0000) == 0) break;
                            v38 = atomic_cas32(v23, (uint32_t)v37, (uint32_t)(v37 - 0x10000));
                            v39 = (uint32_t)v37 == v38;
                            v40 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
                            v41 = (uint32_t)v37 != v38;
                            if (__builtin_expect(!!(v41), 1)) {
                                v37 = v40;
                            } else {
                                v42 = *(uint64_u *)v36;
                                for (;;) {
                                    *(uint64_u *)local_b8 = v42;
                                    for (;;) {
                                        if (v42 > -1) {
                                            v43 = atomic_cas64((uint64_t)v36, (uint64_t)v42, (uint64_t)(v42 + 4294967296));
                                            v44 = v42 == v43;
                                            v42 = v44 ? v42 : v43;
                                            if (*(uint64_u *)local_b8 == (uint64_t)v42) goto break_b164;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v36, 1, local_b8) != 0) goto break_b164;
                                        v42 = *(uint64_u *)local_b8;
                                    }
                                }
                            }
                        break_b164:
                            if (!v41) break;
                        }
                    }
                }
                v45 = v9->f0x14d_8;
                v46 = v9->f0x14c_8;
                v47 = (uint64_t)v45 - 1;
                v48 = ((uint32_t)v45 << 8) | v46;
                v49 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v48, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v47 == 0) | v46) | ((uint32_t)(uint8_t)v47 << 8)));
                v50 = (uint16_t)v48 == v49;
                v51 = v50 ? (uint64_t)v48 : ((uint64_t)v48 & 0xffffffffffff0000) | v49;
                if (__builtin_expect(!!(v50), 0)) {
                    v52 = v47;
                } else {
                    for (;;) {
                        v53 = (uint8_t)(v51 >> 8) - 1;
                        v54 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v51, (uint16_t)(((uint8_t)(v51 >> 8) == 1 ? 255 : (uint32_t)v51 & 0xff) | ((uint32_t)v53 << 8)));
                        v55 = (uint16_t)v51 == v54;
                        if ((uint16_t)v51 != v54) {
                            v51 = v55 ? v51 : (v51 & 0xffffffffffff0000) | v54;
                        } else {
                            v52 = v53;
                            break;
                        }
                    }
                }
                v20 = local_d0;
                if (v52 == 0) {
                    v56 = v21 << 32;
                    v57 = *(uint16_u *)&g_14a9b3dac;
                    v58 = *(uint16_u *)&g_14a9b3dae;
                    v59 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v60 = v57;
                        *(uint16_u *)(g_14a9b3d20 + (v21 << 1)) = v57;
                        v61 = (uint32_t)v59;
                        v62 = (v60 << 32) | ((uint64_t)v58 << 48) | v61;
                        v63 = atomic_cas64((uint64_t)&g_14a9b3da8, v62, (v60 << 48) | v56 | v61);
                        v64 = v62 == v63;
                        v59 = v64 ? v62 : v63;
                        v57 = v59 >> 32;
                        v58 = v59 >> 48;
                    } while (v62 != v63);
                }
                v6 = *(uint32_u *)local_c8;
                v14 = 0;
            }
        }
        v65 = v9->f0x14d_8;
        v66 = v9->f0x14c_8;
        v67 = ((uint32_t)v65 << 8) | v66;
        v68 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v67, (uint16_t)(((uint32_t)(uint8_t)(v65 + 1) << 8) | v66));
        v69 = (uint16_t)v67 == v68;
        if (__builtin_expect(!!(v69), 0)) {
            v70 = v65;
            v71 = v66;
        } else {
            v72 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
            for (;;) {
                v73 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v72, (uint16_t)((uint32_t)v72 + 256));
                v74 = (uint16_t)v72 == v73;
                if ((uint16_t)v72 != v73) {
                    v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                } else {
                    break;
                }
            }
            v70 = (uint32_t)v72 >> 8;
            v71 = v72;
        }
        *(uint32_u *)local_c8 = v6;
        *(uint32_u *)local_cc = v14;
        local_d0 = v20;
        if (__builtin_expect(!!(v70 == 0), 0)) {
            for (;;) {
            continue_143cf301e:
                v75 = *(uint64_u *)&g_14a9b3da8;
                v76 = v75 >> 32;
                if ((uint16_t)(v75 >> 32) == 64) continue;
                v77 = v75 >> 48;
                v78 = (uint32_t)(v75 + 1) | ((v77 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v77 << 1)) << 48));
                v79 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v78);
                v80 = v75 == v79;
                if (!v80) {
                    v81 = v80 ? v75 : v79;
                    for (;;) {
                        v76 = v81 >> 32;
                        if ((uint16_t)(v81 >> 32) == 64) goto continue_143cf301e;
                        v82 = v81 >> 48;
                        v83 = (uint32_t)(v81 + 1) | ((v82 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v82 << 1)) << 48));
                        v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v81, v83);
                        v85 = v81 == v84;
                        if (v81 != v84) {
                            v81 = v85 ? v81 : v84;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v76 <= 63) break;
            }
            v86 = (uint8_t)v76;
            v88 = (uint32_t)v71 | 0x100;
            v87 = v86 | 0x100;
            for (;;) {
                v89 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v88, v87);
                v90 = (uint16_t)v88 == v89;
                v88 = v90 ? v88 : (v88 & 0xffffffffffff0000) | v89;
                if (v90) break;
                v87 = ((uint32_t)v88 & 0xffffff00) | v86;
            }
            v71 = v76;
        } else {
            for (; v71 == 255; v71 = v9->f0x14c_16) {
            }
        }
        v91 = (uint64_t)v71 * 24;
        v92 = v91 + (uint64_t)g_14a9b3708;
        v93 = ((char *)((void *)g_14a9b3718)) + v91;
        v94 = *(uint32_u *)v92;
        for (;;) {
            if ((v94 & 0x10000ff) == 0) {
                v95 = atomic_cas32(v92, v94, v94 | 0x1000000);
                v96 = v94 == v95;
                if (v94 == v95) break;
                v94 = v96 ? (uint64_t)v94 : (uint64_t)v95;
            } else {
                v97 = v94;
                v98 = atomic_cas32(v92, v94, v94 + 0x10000);
                v99 = v94 == v98;
                if (__builtin_expect(!!(v94 != v98), 1)) {
                    v94 = v99 ? v97 : (uint64_t)v98;
                    continue;
                }
                v100 = ((uint32_t)*(uint64_u *)v93 >> 7) & 0xffffff;
                if (v100 != 0) {
                    v101 = *(uint64_u *)v93;
                    v102 = v100;
                    for (;;) {
                        if (__builtin_expect(!!(v101 < 4294967296), 0)) {
                            pause();
                            v101 = *(uint64_u *)v93;
                        } else {
                            v103 = atomic_cas64((uint64_t)v93, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                            v104 = v101 == v103;
                            v105 = v104 ? v101 : v103;
                            if (v101 == v105) goto L_b46;
                            v101 = v105;
                        }
                        if (v102 == 1) break;
                        v102 = v102 - 1;
                    }
                }
                v106 = *(uint64_u *)v93;
                do {
                    *(uint64_u *)local_b8 = v106;
                    for (; v106 <= 4294967295; v106 = *(uint64_u *)local_b8) {
                        if ((uint8_t)sub_140006180(v93, 1, local_b8) != 0) goto L_b46;
                    }
                    v107 = atomic_cas64((uint64_t)v93, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
                    v108 = v106 == v107;
                    v106 = v108 ? v106 : v107;
                } while (*(uint64_u *)local_b8 != (uint64_t)v106);
            L_b46:
                v94 = v97;
            }
        }
        v1 = (struct s_143cf2e40_33 *)local_c0;
        v12 = local_d0;
        v109 = (uint64_t)1 << (v71 & 0x3f);
        v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v71 >> 6 << 3);
        v111 = (void *)(v110 + 5016);
        *(uint64_u *)v111 = *(uint64_u *)v111 | v109;
        v112 = (void *)(v110 + 5008);
        *(uint64_u *)v112 = *(uint64_u *)v112 | v109;
        v6 = *(uint32_u *)local_c8;
    }
    if (__builtin_expect(!!(v9 != NULL), 1)) {
    L_b48:
        ((void (*)(FD_ANYARGS))sub_143cf3ec0)(v9,   &v113);
        v114 = v9->f0x94_32;
        if (v114 >= 1) {
            v115 = insert128(v113, as_u32((float)(int32_t)(uint32_t)(uint8_t)v6), 0, 32);
            v116 = 0;
            do {
                v117 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v9->f0x98_64 + (v116 << 3))));
                v117->f0x1190_64 = v117->f0x1190_64 & 0xffffffffffefffff;
                *(uint128_t *)local_b8 = 0;
                if ((this->f0x224_8 & 0x40) != 0) {
                    if ((uint8_t)sub_145372610(((void *)(v9->f0xc0_64)), (uint32_t)v116, local_b8) == 0) goto continue_b53;
                }
                sub_1406ad700(v117, local_b8, v115);
            continue_b53:
                v116 = v116 + 1;
            } while ((uint64_t)v114 != v116);
        }
        if ((this->f0x224_8 & 0x40) != 0) {
            v118 = *(uint64_u *)&local_b8[64] + 28;
            *(uint8_t *)v118 = *(uint8_t *)v118 | 2;
        }
        v1 = (struct s_143cf2e40_33 *)local_c0;
        if (v1->f0xfa_8 <= 8) {
            v119 = v1->f0x9c_32;
            v120 = (struct s_145047db0_1 *)sub_144ec2d10(v119);
            v121 = ((uint64_t)(sub_145048680(v119)));
            sub_14518cca0(local_b8);
            v1 = (struct s_143cf2e40_33 *)local_c0;
            sub_1402c1830(this, ((struct class_1462e6510 *)(local_c0)), v120, v9, v121, ((uint64_t)(local_b8)));
            v122 = sub_144eb3780(v1->f0x9c_32);
            if (v122 == 0) {
                v123 = NULL;
            } else {
                v123 = (struct s_14504fd40_0 *)sub_144eb37f0(((void *)(v122 + 64)));
            }
            sub_1402c47a0(((struct class_14653e240 *)(this)), v9, ((struct s_1402c47a0_2 *)(local_b8)), v123, (uint8_t)v6, *(uint32_u *)&g_14abbef4c);
        }
        if (__builtin_expect(!!(v12 != 0), 1)) {
            v124 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v125 = v9->f0x14c_16;
            v126 = rol64(0xfffffffffffffffe, v125 & 0x3f);
            v127 = ((char *)((void *)v124)) + ((uint32_t)v125 >> 6 << 3);
            v128 = ((char *)(v127)) + 5016;
            *(uint64_u *)v128 = *(uint64_u *)v128 & v126;
            v129 = ((char *)(v127)) + 5008;
            *(uint64_u *)v129 = *(uint64_u *)v129 & v126;
            *(ptr_u *)local_c8 = ((char *)((void *)v124)) + 5016;
            v130 = (uint8_t)v9->f0x14c_16;
            v131 = v130 * 24;
            v132 = v131 + (uint64_t)g_14a9b3708;
            v133 = *(uint32_u *)v132;
            for (;;) {
                v134 = atomic_cas32(v132, v133, v133 & 0xfeffffff);
                v135 = v133 == v134;
                v136 = v135 ? (uint64_t)v133 : (uint64_t)v134;
                if (v133 != v134) {
                    v133 = v136;
                } else {
                    break;
                }
            }
            if ((v136 & 0xff0000) == 0) {
                if ((v136 & 0xff00) != 0) {
                    v137 = *(uint32_u *)v132;
                    for (;;) {
                        v138 = atomic_cas32(v132, v137, v137 & 0xffff00ff);
                        v139 = v137 == v138;
                        v140 = v139 ? (uint64_t)v137 : (uint64_t)v138;
                        if (v137 != v138) {
                            v137 = v140;
                        } else {
                            break;
                        }
                    }
                    v141 = (v140 >> 8) & 0xff;
                    if (v141 != 0) {
                        v142 = ((char *)((void *)g_14a9b3710)) + v131;
                        v143 = *(uint64_u *)v142;
                        v144 = (uint64_t)v141 << 32;
                        *(uint64_u *)local_b8 = v143;
                        for (;;) {
                            if (v143 < 0) {
                                if ((uint8_t)sub_1400062d0(v142, v141, local_b8) != 0) break;
                                v143 = *(uint64_u *)local_b8;
                            } else {
                                v145 = atomic_cas64((uint64_t)v142, (uint64_t)v143, v143 + v144);
                                v146 = v143 == v145;
                                v143 = v146 ? v143 : v145;
                                if (*(uint64_u *)local_b8 == (uint64_t)v143) break;
                                *(uint64_u *)local_b8 = v143;
                            }
                        }
                    }
                }
            } else {
                v147 = ((char *)((void *)g_14a9b3718)) + v131;
                v148 = v136 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v148 & 0xff0000) == 0) break;
                    v149 = atomic_cas32(v132, (uint32_t)v148, (uint32_t)(v148 - 0x10000));
                    v150 = (uint32_t)v148 == v149;
                    v151 = v150 ? (uint64_t)(uint32_t)v148 : (uint64_t)v149;
                    v152 = (uint32_t)v148 != v149;
                    if (v152) {
                        v148 = v151;
                    } else {
                        v153 = *(uint64_u *)v147;
                        for (;;) {
                            *(uint64_u *)local_b8 = v153;
                            for (;;) {
                                if (v153 > -1) {
                                    v154 = atomic_cas64((uint64_t)v147, (uint64_t)v153, (uint64_t)(v153 + 4294967296));
                                    v155 = v153 == v154;
                                    v153 = v155 ? v153 : v154;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v153) goto break_b76;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v147, 1, local_b8) != 0) goto break_b76;
                                v153 = *(uint64_u *)local_b8;
                            }
                        }
                    }
                break_b76:
                    if (!v152) break;
                }
            }
            v156 = v9->f0x14d_8;
            v157 = v9->f0x14c_8;
            v158 = (uint64_t)v156 - 1;
            v159 = ((uint32_t)v156 << 8) | v157;
            v160 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v159, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v158 == 0) | v157) | ((uint32_t)(uint8_t)v158 << 8)));
            v161 = (uint16_t)v159 == v160;
            v162 = v161 ? (uint64_t)v159 : ((uint64_t)v159 & 0xffffffffffff0000) | v160;
            if (__builtin_expect(!!(v161), 0)) {
                v163 = v158;
            } else {
                for (;;) {
                    v164 = (uint8_t)(v162 >> 8) - 1;
                    v165 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v162, (uint16_t)(((uint8_t)(v162 >> 8) == 1 ? 255 : (uint32_t)v162 & 0xff) | ((uint32_t)v164 << 8)));
                    v166 = (uint16_t)v162 == v165;
                    if ((uint16_t)v162 != v165) {
                        v162 = v166 ? v162 : (v162 & 0xffffffffffff0000) | v165;
                    } else {
                        v163 = v164;
                        break;
                    }
                }
            }
            v1 = (struct s_143cf2e40_33 *)local_c0;
            if (v163 == 0) {
                v167 = v130 << 32;
                v168 = *(uint16_u *)&g_14a9b3dac;
                v169 = *(uint16_u *)&g_14a9b3dae;
                v170 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v171 = v168;
                    *(uint16_u *)(g_14a9b3d20 + (v130 << 1)) = v168;
                    v172 = (uint32_t)v170;
                    v173 = (v171 << 32) | ((uint64_t)v169 << 48) | v172;
                    v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v173, (v171 << 48) | v167 | v172);
                    v175 = v173 == v174;
                    v170 = v175 ? v173 : v174;
                    v168 = v170 >> 32;
                    v169 = v170 >> 48;
                } while (v173 != v174);
            }
            if (*(uint8_t *)local_cc == 0) {
                v176 = v9->f0x14d_8;
                v177 = v9->f0x14c_8;
                v178 = ((uint32_t)v176 << 8) | v177;
                v179 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v178, (uint16_t)(((uint32_t)(uint8_t)(v176 + 1) << 8) | v177));
                v180 = (uint16_t)v178 == v179;
                if (__builtin_expect(!!(v180), 0)) {
                    v181 = v176;
                    v182 = v177;
                } else {
                    v183 = v180 ? (uint64_t)v178 : ((uint64_t)v178 & 0xffffffffffff0000) | v179;
                    for (;;) {
                        v184 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v183, (uint16_t)((uint32_t)v183 + 256));
                        v185 = (uint16_t)v183 == v184;
                        if ((uint16_t)v183 != v184) {
                            v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
                        } else {
                            break;
                        }
                    }
                    v181 = (uint32_t)v183 >> 8;
                    v182 = v183;
                }
                if (__builtin_expect(!!(v181 != 0), 0)) {
                    for (; v182 == 255; v182 = v9->f0x14c_16) {
                    }
                } else {
                    for (;;) {
                    continue_143cf35ee:
                        v186 = *(uint64_u *)&g_14a9b3da8;
                        v187 = v186 >> 32;
                        if ((uint16_t)(v186 >> 32) == 64) continue;
                        v188 = v186 >> 48;
                        v189 = (uint32_t)(v186 + 1) | ((v188 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v188 << 1)) << 48));
                        v190 = atomic_cas64((uint64_t)&g_14a9b3da8, v186, v189);
                        v191 = v186 == v190;
                        if (!v191) {
                            v192 = v191 ? v186 : v190;
                            for (;;) {
                                v187 = v192 >> 32;
                                if ((uint16_t)(v192 >> 32) == 64) goto continue_143cf35ee;
                                v193 = v192 >> 48;
                                v194 = (uint32_t)(v192 + 1) | ((v193 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v193 << 1)) << 48));
                                v195 = atomic_cas64((uint64_t)&g_14a9b3da8, v192, v194);
                                v196 = v192 == v195;
                                if (v192 != v195) {
                                    v192 = v196 ? v192 : v195;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v187 <= 63) break;
                    }
                    v197 = (uint8_t)v187;
                    v199 = (uint32_t)v182 | 0x100;
                    v198 = v197 | 0x100;
                    for (;;) {
                        v200 = atomic_cas16((uint64_t)&v9->f0x14c_8, (uint16_t)v199, v198);
                        v201 = (uint16_t)v199 == v200;
                        v199 = v201 ? v199 : (v199 & 0xffffffffffff0000) | v200;
                        if (v201) break;
                        v198 = ((uint32_t)v199 & 0xffffff00) | v197;
                    }
                    v182 = v187;
                }
                v202 = (uint64_t)v182 * 24;
                v203 = v202 + (uint64_t)g_14a9b3708;
                v204 = ((char *)((void *)g_14a9b3710)) + v202;
                v205 = *(uint32_u *)v203;
                for (;;) {
                    if ((v205 & 0x1ff0000) == 0) {
                        v206 = atomic_cas32(v203, v205, v205 + 1);
                        v207 = v205 == v206;
                        if (v205 == v206) break;
                        v205 = v207 ? (uint64_t)v205 : (uint64_t)v206;
                    } else {
                        v208 = v205;
                        v209 = atomic_cas32(v203, v205, v205 + 256);
                        v210 = v205 == v209;
                        if (__builtin_expect(!!(v205 != v209), 0)) {
                            v205 = v210 ? v208 : (uint64_t)v209;
                            continue;
                        }
                        v211 = ((uint32_t)*(uint64_u *)v204 >> 7) & 0xffffff;
                        if (v211 != 0) {
                            v212 = *(uint64_u *)v204;
                            v213 = v211;
                            for (;;) {
                                if (v212 < 4294967296) {
                                    pause();
                                    v212 = *(uint64_u *)v204;
                                } else {
                                    v214 = atomic_cas64((uint64_t)v204, (uint64_t)v212, (uint64_t)(v212 + -4294967296));
                                    v215 = v212 == v214;
                                    v216 = v215 ? v212 : v214;
                                    if (v212 == v216) goto L_b138;
                                    v212 = v216;
                                }
                                if (v213 == 1) break;
                                v213 = v213 - 1;
                            }
                        }
                        v217 = *(uint64_u *)v204;
                        do {
                            *(uint64_u *)local_b8 = v217;
                            for (; v217 <= 4294967295; v217 = *(uint64_u *)local_b8) {
                                if ((uint8_t)sub_140006180(v204, 1, local_b8) != 0) goto L_b138;
                            }
                            v218 = atomic_cas64((uint64_t)v204, (uint64_t)v217, (uint64_t)(v217 + -4294967296));
                            v219 = v217 == v218;
                            v217 = v219 ? v217 : v218;
                        } while (*(uint64_u *)local_b8 != (uint64_t)v217);
                    L_b138:
                        v205 = v208;
                    }
                }
                v1 = (struct s_143cf2e40_33 *)local_c0;
                v220 = *(uint64_u *)local_c8 + ((uint64_t)((uint32_t)v182 >> 6) << 3);
                *(uint64_u *)v220 = *(uint64_u *)v220 | ((uint64_t)1 << (v182 & 0x3f));
            }
        }
    }
    v221 = v1->f0x9c_32;
    v222 = (struct s_143cf2e40_40 *)sub_144f80af0(v221);
    if (v222 == NULL) {
        v223 = v221;
    } else {
        v224 = (struct s_143cf2e40_41 *)sub_144dd1230(v221);
        if (__builtin_expect(!!(v224 == NULL || (v224->f0x10_8 & 1) == 0), 0)) {
            v223 = v221;
        } else {
            v225 = *(uint64_u *)&local_b8[64] + 28;
            *(uint8_t *)v225 = (*(uint8_t *)v225 & 0xfd) | (((~v222->f0x7e8_8 & 3) != 0) << 1);
            v223 = v1->f0x9c_32;
        }
    }
    v226 = (struct s_143cf2e40_43 *)sub_14518cf60(v223);
    if (v226 != NULL) {
        v227 = v226->f0x24_32;
        if (v227 >= 1) {
            v228 = 0;
            do {
                v229 = (void *)sub_144f2e340(((void *)(v226->f0x28_64)), v228);
                VCALL(v229, 15)(v229);
                v230 = v228 + 1;
                v228 = v230;
            } while ((uint32_t)v227 != v228);
        }
    }
    if ((uint8_t)sub_140606dc0(v1, 0) != 0) {
        *(ptr_u *)&local_b8[8] = (void *)sub_143cf3f20;
        *(ptr_u *)local_b8 = &local_70;
        local_70 = (uint64_t)v1;
        *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_b8)));
    }
    v231 = sub_14518cf10(v1->f0x9c_32) == 0;
    if (!(((this->f0x220_8 & 8) == 0) ^ v231)) {
        sub_140f09a90(this, v231);
    }
    sub_1420a4b20(((void *)(*(uint64_u *)&g_14a9b3db0)), v1, 1);
    return;
}

int32_t class_146545240::vf55()
{
    uint64_t v1;

    v1 = sub_140688e20(this->f0x2c_32);
    if ((uint8_t)v1 == 0) {
        return sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 360))), this);
    }
    return v1;
}

int32_t class_146545240::vf61(struct s_1401936f0_32 *a2)
{
    uint64_t v1, v3, v4;
    struct s_143cf3b90_32 *v2;
    int32_t v5;
    int64_t v6, v7, v8;
    struct s_143cf3b90_34 *v9;
    uint8_t v10, v11, v12;
    struct s_143cf3b90_36 *v13;
    struct s_143cf3b90_35 *v14;

    v1 = this->f0x8_64;
    sub_145464ab0(a2);
    v2 = (struct s_143cf3b90_32 *)a2->f0x30_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    for (;;) {
        if ((int32_t)v4 < v5) {
            v7 = (int32_t)v4;
            v6 = v5;
            v4 = (uint32_t)v4 + 1;
            do {
                if ((uint8_t)sub_1405ef4b0(*(uint32_u *)(v3 + 156)) != 0) {
                    *(uint32_u *)(a2->f0x38_64 + 44) = 0;
                }
                v8 = v7 + 1;
                a2->f0x8_32 = v4;
                if (v8 < v6) {
                    v9 = (struct s_143cf3b90_34 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v2)) + (v7 << 1) + 114) * v9->f0x14_32 + v9->f0x8_64;
                }
                v4 = (uint32_t)v4 + 1;
                v7 = v8;
            } while (v6 != v7);
            v2 = (struct s_143cf3b90_32 *)a2->f0x30_64;
            if (v2 == NULL) {
                return 0;
            }
        }
        v2 = (struct s_143cf3b90_32 *)v2->f0x20_64;
        a2->f0x30_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
        a2->f0x8_32 = 0;
        v10 = v2->f0x8b_8;
        a2->f0xc_32 = v10;
        if (v10 == 0) {
            v2 = (struct s_143cf3b90_32 *)v2->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v2 == NULL) goto break_143cf3cd5;
                    v11 = v2->f0x8b_8;
                    v4 = (v4 & 0xffffffffffffff00) | v11;
                    if (v11 != 0) break;
                    v2 = (struct s_143cf3b90_32 *)v2->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v2 == NULL) goto break_143cf3cd5;
                    v12 = v2->f0x8b_8;
                    v4 = (v4 & 0xffffffffffffff00) | v12;
                    if (v12 != 0 && v2->f0x4c_8 != 1) break;
                    v2 = (struct s_143cf3b90_32 *)v2->f0x20_64;
                }
            }
            v13 = (struct s_143cf3b90_36 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v13->f0x14_32 + v13->f0x8_64;
            a2->f0xc_32 = (uint8_t)v4;
            a2->f0x30_64 = (uint64_t)v2;
            v5 = (uint8_t)v4;
            v4 = 0;
        } else {
            v14 = (struct s_143cf3b90_35 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v14->f0x14_32 + v14->f0x8_64;
            v4 = 0;
            v5 = v10;
        }
    }
break_143cf3cd5:
    a2->f0x8_32 = v10;
    a2->f0x30_64 = 0;
    return 0;
}

void sub_143cf3d00(struct s_143cf3d00_0 *a1)
{
    struct s_143cf3d00_35 *v1;
    uint32_t v2;

    v1 = ((struct s_1400763f0_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 24) + 8) + 32)));
    if (v1 != NULL) {
        if (v1->f0x88_64 == 0) {
            sub_1453c6260(v1, 0xffffffffffffffff, 0xffffffffffffffff, 0);
        }
        sub_1405ed890(a1);
    }
    v2 = a1->f0x10_32;
    if ((v2 >> 8) & 1) {
        a1->f0x10_32 = v2 & 0xfffffeff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 8); return;
        }
    }
    return;
}

uint64_t sub_143cf3d90(struct s_143cf3d90_0 *a1, struct s_143cf3d90_1 *a2, struct s_143cf3d90_2 *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v11;
    struct s_143cf3d90_32 *v5;
    float v6, v7, v9, v10;
    bool v8, v12;
    uint128_t v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 == NULL;
    if (__builtin_expect(!!((((uint16_t)a4 == 0xffff) | v1) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v3 = (uint16_t)a4;
    v2 = (void *)a2->f0x70_64;
    v4 = v3 << 3;
    v5 = ((struct class_14667b440 *)(*(ptr_u *)(((char *)(v2)) + v4)));
    if (v5->f0x10_8 != 8) {
        return (uint64_t)v2;
    }
    v6 = v5->f0x2c_f32;
    v7 = a3->f0x1298_f32 * 0.5f;
    v8 = f32_unordered(v6, v7);
    if (__builtin_expect(!!(!f32_lessgreater(v6, v7) && !v8), 1)) {
        v9 = v5->f0x14_f32;
        v10 = a3->f0x1290_f32;
        if (v9 == v10) {
            return (uint64_t)v2;
        }
    }
    v11 = *(uint64_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + v4);
    if (v11 == 0) {
        sub_140274ee0(a1, a4);
        v7 = a3->f0x1298_f32 * 0.5f;
        v5 = ((struct class_14667b440 *)(*(ptr_u *)(a2->f0x70_64 + v4)));
    } else {
        v12 = v11 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x168_64 + v3 * 6) * 5) << 4) + 48);
        if (!v12) {
            sub_140274ee0(a1, a4);
            v7 = a3->f0x1298_f32 * 0.5f;
            v5 = ((struct class_14667b440 *)(*(ptr_u *)(a2->f0x70_64 + v4)));
        }
    }
    local_28 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    sub_142117140(v5, &local_28);
    v13 = (uint128_t)as_u32(f32_fma(a3->f0x1298_f32, -0.5f, a3->f0x1290_f32));
    local_38 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v2 = (void *)sub_14101e730(v5, &local_38);
    return (uint64_t)v2;
}

void sub_143cf3ec0(struct s_143cf3ec0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_143cf3ec0_32 *v4;

    if (__builtin_expect(!!(a1->f0x114_8 != 1), 1)) {
        return;
    }
    a1->f0x113_32 = 0;
    a1->f0x110_32 = 0;
    v1 = a1->f0x64_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        do {
            v4 = ((struct s_143cf3ec0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            v3 = v3 + 1;
            v4->f0xad8_8 = 1;
            v4->f0xad0_64 = 0x3f8000007f7fffff;
        } while ((uint64_t)v1 != v3);
    }
    return;
}

uint64_t sub_143cf3f20(void *a1)
{
    return ((uint64_t)(sub_145a4ef00(((struct s_1400016d0_33 *)(*(uint64_u *)a1)))));
}

void sub_143cf3f30(struct s_143cf3f30_0 *a1, int16_t a2, uint8_t a3)
{
    struct s_143cf3f30_32 *v1;
    struct s_143cf3f30_33 *v2;
    struct s_143cf3f30_36 *v3;
    uint64_t v4, v6, v58, v60;
    struct s_143cf3f30_45 *v5;
    uint32_t v7, v61;
    uint8_t v8, v62;
    void *v9, *v10, *v11, *v63, *v65;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55;
    struct s_143cf3f30_37 *v56;
    struct s_143cf3f30_38 *v57;
    struct s_143cf3f30_47 *v59;
    struct s_143cf3f30_41 *v64, *v66;
    uint8_t local_198[9];
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_168[48];
    uint8_t local_128[48];

    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_180)), (uint16_t)a2);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_198)), local_180);
    v1 = ((struct s_143cf3f30_32 *)(*(ptr_u *)local_198));
    if (v1 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_198)));
        return;
    }
    v2 = (struct s_143cf3f30_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x26e_8 & 2) == 0) {
            v3 = (struct s_143cf3f30_36 *)((uint64_t)*(uint8_t *)&local_198[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 48) + 24));
        } else {
            v4 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_198[8] * 432 + 386));
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)local_198));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            v8 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v4 << 32) | v6 | 0xffff000000000000);
            if (v8 == 255) {
                v3 = (struct s_143cf3f30_36 *)((uint64_t)*(uint8_t *)&local_198[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 48) + 24));
            } else {
                v9 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v8 << 3) + 1048);
                if (v9 == NULL) {
                    v3 = (struct s_143cf3f30_36 *)((uint64_t)*(uint8_t *)&local_198[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 48) + 24));
                } else {
                    v3 = ((struct s_14002cc50_32 *)(((char *)(v9)) + 16));
                }
            }
        }
    } else {
        v3 = (struct s_143cf3f30_36 *)((uint64_t)*(uint8_t *)&local_198[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 48) + 24));
    }
    if (__builtin_expect(!!(v3->f0x8c_8 != 0), 0)) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_198)));
        return;
    }
    sub_140d1fc40(((struct s_14036d750_0 *)(local_198)), local_128);
    sub_140d1f410(((struct s_14036d750_0 *)(local_198)), local_168);
    if (a3 == 0) {
        v10 = *(ptr_u *)(a1->f0x1a8_64 + 64);
        if (v10 != NULL) {
            v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v10 + 8) + ((uint64_t)(uint32_t)a2 << 3));
            if (v11 != NULL) {
                sub_14536cad0(((struct s_14536cad0_0 *)(local_198)), ((struct s_14536cad0_1 *)(*(uint64_u *)v11)));
            }
        }
    } else {
        v12 = *(uint128_t *)local_168;
        v13 = *(uint128_t *)&local_168[16];
        v14 = *(uint128_t *)&local_168[32];
        v15 = *(uint128_t *)local_128;
        v16 = *(uint128_t *)&local_128[16];
        v17 = *(uint128_t *)&local_128[32];
        v18 = v_shuffle32x4(v_fmul32x4(v12, v15), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v13, v15), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v14, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v12, v16), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v14, v16), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v23, 0, 2, 4, 6), v_shuffle32x4(v26, v23, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v13, v16), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v18, v28, 0, 2, 4, 6), v_shuffle32x4(v18, v28, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v_fmul32x4(v12, v17), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v14, v17), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v13, v17), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v20, 0, 2, 4, 6), v_shuffle32x4(v33, v20, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v34, v30, 0, 2, 4, 6), v_shuffle32x4(v34, v30, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v30, v34, 0, 2, 4, 6), v_shuffle32x4(v30, v34, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v36, v25, 0, 2, 4, 6), v_shuffle32x4(v36, v25, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v39, v39, 0, 1, 7, 4);
        v43 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v34, v27, 0, 2, 4, 6), v_shuffle32x4(v34, v27, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7)), 2, 0, 5, 4);
        v44 = v_fadd32x4(v_shuffle32x4(v39, v39, 1, 3, 4, 5), v_shuffle32x4(v38, v38, 1, 2, 7, 5));
        v45 = v_fsub32x4(v43, v40);
        v46 = v_fadd32x4(v43, v40);
        v47 = v_fadd32x4(v42, v44);
        v48 = (uint32_t)v_fcmp_olt32x4(0, v47);
        v49 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v42, v44), v47, 0, 1, 2, 7));
        v50 = rsqrtps(v49);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = (uint32_t)v51;
        v53 = v_shuffle32x4(v46, v45, 0, 5, 2, 3);
        v54 = v_shuffle32x4(v46, v45, 4, 1, 2, 3);
        local_178 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v45, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v41) & v_fcmp_olt32x4(v37, v41), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v45, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v37), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v49, 0, 5, 2, 3), v_shuffle32x4(v51, v51, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v49, 4, 1, 2, 3)))));
        v55 = sub_1402d2730(((struct s_140006c10_32 *)(&local_178)));
        sub_14536c280(((struct s_142685b40_38 *)(local_128)));
        sub_1406a2820(((struct s_1406a2820_0 *)(local_128)), v55, v55, 0.0f);
        sub_14536cad0(((struct s_14536cad0_0 *)(local_198)), ((struct s_14536cad0_1 *)(local_128)));
        v56 = ((struct s_143cf3f30_37 *)(*(ptr_u *)local_198));
        v57 = (struct s_143cf3f30_38 *)v56->f0x20_64;
        if (__builtin_expect(!!(v57 != NULL && (v57->f0x26e_8 & 2) != 0), 0)) {
            v58 = sub_1401c0010(v56, *(uint16_u *)(*(uint64_u *)(v56->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_198[8] * 432 + 386));
            v59 = ((struct s_140003340_34 *)(*(ptr_u *)local_198));
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v61 = v59->f0x10_32;
                v60 = v61 + (v61 == 0);
            }
            v62 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v57)), ((uint64_t)(uint16_t)v58 << 32) | v60 | 0xffff000000000000);
            if (v62 != 255) {
                v63 = *(ptr_u *)(((char *)((void *)v57)) + ((uint64_t)v62 << 3) + 1048);
                if (v63 != NULL) {
                    v64 = ((struct s_1400ce2c0_32 *)(((char *)(v63)) + 16));
                    v64->f0x170_32 = 0;
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_198)));
                    return;
                }
            }
        }
        v65 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 48) + 24);
        if (v65 != NULL) {
            v66 = ((struct s_1400ce2c0_32 *)(((char *)(v65)) + (uint64_t)*(uint8_t *)&local_198[8] * 432));
            v66->f0x170_32 = 0;
        }
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_198)));
    return;
}

void sub_143cf43f0(struct s_143cf43f0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    if ((v1 & 0x900) == 256) {
        sub_143cf3d00(a1);
        v2 = a1->f0x10_32;
    } else {
        v2 = v1;
    }
    if ((v2 >> 9) & 1) {
        a1->f0x10_32 = v2 & 0xfffffdff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 9); return;
        }
    }
    return;
}

void sub_143cf4450(struct s_143cf4450_0 *a1, float a2, uint128_t a3, float a4)
{
    int32_t v1;
    float v2, v4, v8;
    void *v3;
    uint64_t v5, v6, v7;

    v1 = a1->f0x94_32;
    if (v1 >= 1) {
        v2 = as_f32((uint32_t)a3) / a4;
        v3 = (void *)a1->f0x98_64;
        v4 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), insert128(0x3eb33334, as_u32(f32_fma(f32_min_x86(1.0f, v2), 0.35000002f, 1.25f)), 0, 32))) * a2;
        v5 = 0;
        do {
            v6 = v5 + 1;
            v7 = *(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 3040;
            v8 = *(float_u *)v7;
            *(float_u *)v7 = f32_fma(v4, v8, v8);
            v5 = v6;
        } while ((uint64_t)v1 != v5);
    }
    a1->f0x183_8 = 1;
    return;
}

void sub_143cf44d0(struct s_143cf44d0_0 *a1, float a2, uint128_t a3, float a4)
{
    float v1;

    if (__builtin_expect(!!((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) & 0xfd) != 0), 0)) {
        return;
    }
    v1 = as_f32((uint32_t)a3) / a4;
    sub_1411d9480(a1, f32_fma(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x4020000040200000, 0x4020000040200000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1) + 2.5f), 0, 32))), a2 * 9.8f, 9.8f)); return;
}

void sub_143cf4530(struct s_143cf4530_0 *a1)
{
    sub_143cf4550(((struct s_140104bc0_38 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 8, a1->f0x4c_32); return;
}

void sub_143cf4550(struct s_143cf4550_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v5, v6;
    struct class_1461fa1c0 *v2;
    int32_t v3;
    int64_t v4;
    struct s_14518d390_0 *v7;
    struct s_143cf4550_32 *v8;
    float v9;
    uint8_t local_78[16];
    uint8_t local_68[32];

    if (!(a1->f0x110_f32 >= 0.0f)) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)sub_144dc3fc0(*(uint32_u *)(v1 + 156)) != 0) {
            *(ptr_u *)local_68 = local_78;
            *(ptr_u *)&local_68[8] = (void *)sub_143cf4710;
            *(ptr_u *)local_78 = a1;
            *(uint64_u *)&local_78[8] = v1;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    v2 = (struct class_1461fa1c0 *)a1->f0xc0_64;
    v3 = a1->f0x94_32;
    if (!(((v3 > 0) & (v2 == NULL)) != 1)) {
        v2 = (struct class_1461fa1c0 *)sub_141666700();
        a1->f0xc0_64 = (uint64_t)v2;
    } else {
        if (((v3 == 0) & (v2 != NULL)) == 1) {
            v2->vt->vf1_deleting_dtor(v2, 1);
            a1->f0xc0_64 = 0;
            goto L_b9;
        }
    }
    if (v2 != NULL) {
        sub_1406ad5e0(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((uint64_t)(a2)), a3, v2);
    }
L_b9:
    if ((int32_t)a1->f0x94_32 >= 1) {
        v4 = 0;
        do {
            v5 = a1->f0xc0_64;
            v6 = v4 << 3;
            v7 = ((struct s_14518d390_0 *)(*(ptr_u *)(a1->f0x98_64 + v6)));
            if (v5 != 0) {
                v8 = (struct s_143cf4550_32 *)sub_14518d390(v7);
                if (v8 != NULL) {
                    v8->f0x138_64 = v5;
                    v8->f0x140_32 = v4;
                }
            }
            sub_1455ad490(v7);
            v9 = a1->f0x110_f32;
            if (v9 >= 0.0f) {
                *(float_u *)(*(uint64_u *)(a1->f0x98_64 + v6) + 2772) = 1.0f - v9;
            }
            sub_1454e28f0(((struct s_14002cd70_0 *)(v7)));
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x94_32);
    }
    sub_143cf4770(a1);
    a1->f0x58_8 = a1->f0x58_8 & 0xef;
    return;
}

void sub_143cf4710(struct s_143cf4710_0 *a1)
{
    struct s_143cf4710_33 *v1;
    uint32_t v2;
    struct s_143cf4710_35 *v3;

    v1 = (struct s_143cf4710_33 *)a1->f0x0_64;
    v2 = *(uint32_u *)(((char *)(sub_144e72cf0(*(uint32_u *)(a1->f0x8_64 + 156)))) + 156);
    v3 = (struct s_143cf4710_35 *)sub_14515d910(v2);
    if (v3 != NULL) {
        if (v3->f0x114_8 == 0) {
            if (!(v3->f0x110_f32 >= 0.0f)) {
                return;
            }
        }
        v1->f0x114_8 = 1;
        sub_143cf3ec0(v1); return;
    }
    return;
}

void sub_143cf4770(struct s_143cf4770_0 *a1)
{
    int32_t v1, v2, v44, v45;
    void *v3, *v4, *v23, *v46, *v47;
    uint32_t v5, v13, v50, v54, v55, v57;
    uint8_t v6, v10, v17, v21;
    float v7, v9, v34, v35, v36, v38, v48, v49;
    struct s_143cf4770_32 *v8;
    uint64_t v11, v15, v52;
    struct s_143cf4770_33 *v12;
    bool v14;
    struct s_143cf4770_34 *v16;
    struct s_143cf4770_36 *v18;
    uint16_t v19, v20;
    struct s_143cf4770_37 *v22, *v41;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v39, v40, v42, v43;
    struct s_143cf4770_40 *v37;
    struct s_143cf4770_41 *v51;
    struct s_143cf4770_42 *v53;
    struct s_143cf4770_38 *v56;
    uint8_t local_158[8];
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[56];
    uint8_t local_f8[56];

    v1 = a1->f0x64_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = (void *)a1->f0x68_64;
    v5 = 0;
    v6 = 0;
    v7 = 0.0f;
    do {
        v8 = (struct s_143cf4770_32 *)sub_144f2e340(v4, v5);
        v9 = v8->f0x44_f32;
        v10 = f32_lessgreater(0.0f, v9) | f32_unordered(0.0f, v9) | v6;
        v6 = v10;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_143cf4770_33 *)(*(ptr_u *)(((char *)(v3)) + (v11 << 3))));
            if (v12->f0x1180_64 == (uint64_t)v8 && (v12->f0x1198_8 & 0x20) == 0) {
                v7 = 1.0f + v7;
                break;
            }
            v11 = v11 + 1;
            if ((uint64_t)v2 == v11) break;
        }
        v13 = v5 + 1;
        v5 = v13;
    } while (v5 != (uint32_t)v1);
    v14 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v14), 1)) {
        return;
    }
    v15 = a1->f0x8_64 & 0xfffffffffffffff0;
    v16 = (struct s_143cf4770_34 *)sub_144e4f2a0(*(uint32_u *)(v15 + 156));
    if (v16 == NULL) {
        v17 = 0;
    } else if (*(uint64_u *)(v15 + 56) == 0) {
        v17 = 0;
    } else {
        v18 = ((struct s_143cf4770_36 *)(*(ptr_u *)*(uint64_u *)(v16->f0x20_64 + 248)));
        v19 = v18->f0x464_16;
        v20 = v18->f0x40_16;
        v21 = (v20 != -1) & ((v19 != -1) & (v16->f0x38_64 != 0));
        if (__builtin_expect(!!(((~v21 | v10) & 1) == 0), 1)) {
            VCALL(v16, 27)(v16, (uint32_t)v19, local_f8);
            VCALL(v16, 27)(v16, (uint32_t)v20, local_138);
            v22 = (struct s_143cf4770_37 *)v16->f0x38_64;
            sub_144e43930(v22, ((struct s_14016a100_0 *)(local_158)));
            v23 = (void *)v22->f0x20_64;
            if (v23 == NULL) {
                v24 = *(uint128_t *)(*(uint64_u *)(v22->f0x8_64 + 32) + 80);
            } else {
                VCALL(v23, 34)(v23, local_148, *(uint64_u *)local_158);
                v25 = *(uint128_t *)(((char *)((void *)v22)) + 80);
                v26 = *(uint128_t *)(((char *)((void *)v22)) + 128);
                v27 = *(uint128_t *)(((char *)((void *)v22)) + 96);
                v28 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                v29 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)), *(uint128_u *)local_148);
                v32 = v_shuffle32x4(v25, v28, 0, 4, 1, 5);
                v33 = (uint32_t)v31;
                v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v28, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v29, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v32, v29, 0, 4, 1, 5))));
            }
            v34 = *(float_u *)&local_f8[52];
            v35 = v34 - *(float_u *)&local_138[52];
            local_14c = 0x3f800000;
            *(uint32_u *)local_158 = 0x3f800000;
            sub_143868140(((struct s_143868140_0 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_158, &local_14c);
            v36 = *(float_u *)local_158;
            v37 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
            v38 = as_f32(local_14c);
            v39 = v_shuffle32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v38), 0x3f800000, (uint128_t)as_u32(v38)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v36), 0x3f800000, (uint128_t)as_u32(v36)), 0, 4, 1, 5);
            sub_144e43930(v37, ((struct s_14016a100_0 *)(local_148)));
            v40 = VCALL(v37, 7)(v37, *(uint64_u *)local_148, 0, 0, 0);
            v41 = (struct s_143cf4770_37 *)v16->f0x38_64;
            sub_144e43930(v41, ((struct s_14016a100_0 *)(local_148)));
            v42 = v_fdiv32x4(v_shuffle32x4(VCALL(v41, 7)(v41, *(uint64_u *)local_148, 0, 0, 0), v40, 0, 4, 2, 3), v39);
            v43 = v_fcmp_une32x4(v42, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            if ((~v_shuffle32x4(v43, v43, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                return;
            }
            v44 = a1->f0x64_32;
            if (v44 < 1) {
                return;
            }
            v45 = a1->f0x94_32;
            if (v45 < 1) {
                return;
            }
            v46 = (void *)a1->f0x98_64;
            v47 = (void *)a1->f0x68_64;
            v48 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
            v49 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v48) & insert128(v42, as_u32(as_f32((uint32_t)v42) * as_f32((uint32_t)-(int32_t)f32_lessgreater(v35, 0.0f) & 0x7fffffff & as_u32((v34 - as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) / v35)) / v48), 0, 32))) / v7;
            v50 = 0;
            do {
                v51 = (struct s_143cf4770_41 *)sub_144f2e340(v47, v50);
                v52 = 0;
                do {
                    v53 = ((struct s_143cf4770_33 *)(*(ptr_u *)(((char *)(v46)) + (v52 << 3))));
                    if (v53->f0x1180_64 == (uint64_t)v51 && (v53->f0x1198_8 & 0x20) == 0) {
                        v51->f0x44_f32 = v49;
                        break;
                    }
                    v52 = v52 + 1;
                } while ((uint64_t)v45 != v52);
                v54 = v50 + 1;
                v50 = v54;
            } while (v50 != (uint32_t)v44);
            return;
        }
        v17 = v21;
    }
    if (v17 == 0 && ((v10 ^ 1) & 1) == 0) {
        v55 = 0;
        do {
            v56 = (struct s_143cf4770_38 *)sub_144f2e340(v4, v55);
            v57 = v55 + 1;
            v56->f0x44_32 = 0;
            v55 = v57;
        } while ((uint32_t)v1 != v55);
    }
    return;
}

void class_146545240::vf33(struct s_14002cd70_0 *a2, uint32_t a3, struct class_146208640 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    int64_t v1, v30;
    uint64_t v2, v12, v14, v15, v16, v19, v21, v24, v29, v34;
    uint32_t v3, v7, v13, v23, v35;
    void *v4, *v17, *v18, *v20, *v22, *v33;
    uint8_t v5, v26;
    struct s_143cf4bd0_32 *v6;
    struct s_140f47150_1 *v8;
    bool v9;
    struct s_143cf4bd0_35 *v10;
    int16_t v11;
    struct s_142016a90_1 *v25;
    struct s_143cf4bd0_44 *v27;
    struct s_143cf4bd0_45 *v28;
    struct s_143cf4bd0_46 *v31;
    int32_t v32;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[12];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a3;
    v2 = a5;
    v3 = a2->f0x10_32;
    v4 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v5 = a7 ^ 1;
    v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + 56)));
    local_88 = v3;
    v7 = v6->f0x10_32;
    local_84 = v7;
    if (((v7 != v3) | v5) == 0) {
        if (v2 != 0) {
            *(uint64_u *)local_70 = v2;
            *(ptr_u *)&local_70[8] = v4;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_143cf4f70;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
        }
        v8 = (struct s_140f47150_1 *)sub_14515d910(*(uint32_u *)(((char *)(v4)) + 156));
        if (v8 != NULL) {
            sub_14532f2d0(v8, (uint16_t)a3);
            sub_140f47150(this->f0x8_64, v8);
        }
    }
    if ((((uint8_t)(*(uint8_t *)(((char *)(v4)) + 250) - 7) < 254) | a6) == 0) {
        if ((uint16_t)sub_1403ddb10(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + 32) + 248) + 896), *(uint32_u *)(((char *)(v4)) + 156)) == (uint16_t)a3) {
            sub_143810270(((struct s_140001440_32 *)(v4)), a4);
        }
    }
    v9 = a4 == NULL;
    if (!v9) {
        sub_143be31a0(a4, (uint16_t)a3);
        v10 = (struct s_143cf4bd0_35 *)a4->f0x170_64;
        if (v10 != NULL) {
            v11 = *(uint16_u *)(a4->f0x1a8_64 + 54);
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(a4, 129))(a4, (uint32_t)v12)   != 0xffff) break;
                    v13 = (uint32_t)v12 + 1;
                    if (v11 == (uint16_t)v13) goto L_b22;
                    v12 = v13;
                }
            }
            if ((uint16_t)v12 < v11) {
                for (;;) {
                    v14 = (uint32_t)v12;
                    v15 = ((uint16_t (*)(FD_ANYARGS))VCALL(a4, 129))(a4, v14);
                    v16 = *(uint64_u *)(*(uint64_u *)(v10->f0x108_64 + 112) + (v15 << 3));
                    if (v16 != 0) {
                        v17 = (void *)v10->f0x168_64;
                        if (v16 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v17)) + v15 * 6) * 5) << 4) + 48)) {
                            v18 = (void *)a4->f0x0_64;
                            local_90 = *(uint64_u *)(a4->f0x8_64 + 32);
                            v19 = VTCALL(v18, 129)(a4, v14, v17);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_90 + 112) + ((uint64_t)(uint16_t)v19 << 3)) + 16) == 4) {
                                v20 = (void *)a4->f0x0_64;
                                local_90 = *(uint64_u *)(a4->f0x8_64 + 32);
                                v21 = VTCALL(v20, 129)(a4, v14);
                                v22 = *(ptr_u *)(*(uint64_u *)(local_90 + 112) + ((uint64_t)(uint16_t)v21 << 3));
                                VCALL(v22, 27)(v22);
                            }
                        }
                    }
                    do {
                        v23 = v12 + 1;
                        if ((uint16_t)v23 >= v11) goto L_b22;
                        v24 = VCALL(a4, 129)(a4, v23);
                        v12 = (uint32_t)v12 + 1;
                    } while ((uint16_t)v24 == 0xffff);
                }
            }
        }
    }
L_b22:
    v25 = (struct s_142016a90_1 *)a5;
    v26 = a6;
    if (((v25 == NULL) | v26) == 0) {
        sub_142016a90(((struct s_1400016d0_33 *)(v4)), v25, a3);
    }
    if (local_84 == local_88) {
        v27 = (struct s_143cf4bd0_44 *)sub_144ebbf10(*(uint32_u *)(((char *)(v4)) + 156));
        if (!v9 && v27 != NULL) {
            if ((uint8_t)sub_143cf4fe0(v27->f0x2c4_32, ((struct class_1465468e0 *)(v27->f0x2c8_64)), (uint16_t)a3) != 0) {
                sub_143cf5030(v27, a4, (uint16_t)a3);
            }
        }
    }
    v28 = (struct s_143cf4bd0_45 *)a9;
    v29 = a8;
    if ((uint16_t)a3 == 0xffff) {
        v30 = 0xffffffff;
    } else {
        v31 = (struct s_143cf4bd0_46 *)a2->f0x170_64;
        v32 = v31->f0x1c4_32;
        if (v32 < 1) {
            v30 = 0xffffffff;
        } else {
            v33 = (void *)(v31->f0x1c8_64 + 4);
            v34 = 0;
            do {
                if (*(uint16_u *)(((char *)(v33)) - 2) == (uint16_t)a3 && (*(uint8_t *)v33 & 4) != 0) {
                    v30 = (uint32_t)v34;
                    goto L_b37;
                }
                v34 = v34 + 1;
                v33 = ((char *)(v33)) + 6;
            } while ((uint64_t)v32 != v34);
            v30 = 0xffffffff;
        }
    }
L_b37:
    sub_14208e6a0(this->f0x8_64, a2, v30, a4);
    v35 = v28->f0x8_32;
    *(uint64_u *)local_80 = v28->f0x0_64;
    *(uint32_u *)&local_80[8] = v35;
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf33(a2, v1, ((struct s_14002cd70_0 *)(a4)), ((uint64_t)(v25)), v26, a7, v29, ((uint64_t)(local_80)));
    return;
}

uint64_t sub_143cf4f70(struct s_143cf4f70_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_144f4e390(a1->f0x8_64, 4);
    VCALL(v1, 60)(v1, 4, (uint32_t)v2, 0);
    v3 = (void *)a1->f0x0_64;
    v4 = sub_144f4e390(a1->f0x8_64, 3);
    return VCALL(v3, 60)(v3, 3, (uint32_t)v4, 0);
}

int32_t sub_143cf4fe0(uint32_t a1, struct s_14382f050_0 *a2, uint16_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 - 1;
        for (;;) {
            v1 = sub_14382f050(a2, a3);
            v3 = v2 - 1;
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != 0) {
                a2 = ((struct class_1465468e0 *)(((char *)((void *)a2)) + 1344));
                v2 = v3;
            } else {
                break;
            }
        }
    }
    return v1;
}

void sub_143cf5030(struct s_143cf5030_0 *a1, struct s_143cf5030_1 *a2, uint16_t a3)
{
    struct s_14382f050_0 *v1;
    uint32_t v2;
    uint64_t v3, v6, v9, v11, v12, v14, v15, v16, v17, v36;
    uint128_t v4, v5, v10, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    void *v7, *v8;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_14382f050_0 *)a1->f0x2c8_64;
    v2 = (uint32_t)sub_143cf5360(a1->f0x2c4_32, v1, a3);
    if (v2 != -1) {
        v3 = (uint64_t)v2 * 1344;
        v4 = *(uint32_u *)(((char *)((void *)v1)) + v3 + 12);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = sub_144fb1a90(((struct s_14002cd70_0 *)(a2)), a3);
        v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        VCALL(v7, 29)(v7, (uint32_t)v6, local_d8);
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        VCALL(v8, 29)(v8, *(uint32_u *)(a1->f0x2c8_64 + v3 + 56), local_118);
        v9 = sub_144fb1a90(((struct s_14002cd70_0 *)(a2)), a3);
        sub_140c32770(((struct s_140007c20_0 *)(a2->f0x170_64)), (uint32_t)v9, 8);
        v10 = v_fsub32x4(*(uint128_t *)&local_118[48], *(uint128_u *)&local_d8[48]);
        v11 = a1->f0x2c8_64 + v3;
        sub_140cd81a0(*(uint32_u *)(v11 + 48), *(uint32_u *)(v11 + 56), &local_128, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = v_fmul32x4(v5, local_128);
        v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        v17 = a1->f0x8_64 & 0xfffffffffffffff0;
        v18 = *(uint128_t *)(v17 + 64);
        v19 = *(uint128_t *)(v17 + 80);
        v20 = *(uint128_t *)(v17 + 96);
        v21 = (uint128_t)as_u32(f32_fma(6.103702e-5f, (float)(int32_t)((uint32_t)v14 & 0x7fff), -1.0f) * as_f32((uint32_t)v5));
        v22 = (uint128_t)as_u32(f32_fma(6.103702e-5f, (float)(int32_t)((uint32_t)v15 & 0x7fff), -1.0f) * as_f32((uint32_t)v5));
        v23 = (uint128_t)as_u32(f32_fma(6.103702e-5f, (float)(int32_t)((uint32_t)v16 & 0x7fff), -1.0f) * as_f32((uint32_t)v5));
        v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = rsqrtps(v28);
        v31 = rsqrtps(v29);
        v32 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        local_138 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v19), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
        local_148 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)))), u128(0xbecccccdbecccccd, 0xbecccccdbecccccd));
        sub_14444b900(a2, &local_148, &local_138);
        v36 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v36 != 0 && (uint8_t)(*(uint8_t *)(v36 + 250) - 5) <= 1) {
            sub_143810240(*(uint32_u *)(v36 + 156), v2);
        }
    }
    return;
}
