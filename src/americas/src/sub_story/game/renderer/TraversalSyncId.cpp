#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/peds/peds_1408e65f0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/peds/peds_1415173a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/network/network_141926370.h"
#include "americas/src/sub_story/game/system/system_141937a70.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/peds/peds_14197c500.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"
#include "americas/src/sub_story/game/peds/peds_141a03790.h"
#include "americas/src/sub_story/game/audio/audio_141aa8f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/system/system_141c09160.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86a50.h"
#include "americas/src/sub_story/game/peds/peds_14206fe30.h"
#include "americas/src/sub_story/game/peds/peds_142639da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710170.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/scene/scene_142968890.h"
#include "americas/src/sub_story/game/peds/peds_142b6aed0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142db2440.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1439a8a30.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1442c7410.h"
#include "americas/src/sub_story/game/peds/peds_1442c7460.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db30.h"
#include "americas/src/sub_story/game/physics/physics_14433e110.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1456f2c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8910.h"
#include "americas/src/sub_story/game/text/text_14582d910.h"
#include "americas/src/sub_story/game/task/ai_1458a6ac0.h"
#include "americas/src/sub_story/game/task/ai_1458a6ad0.h"
#include "americas/src/sub_story/game/task/ai_1458a6af0.h"
#include "americas/src/sub_story/game/task/ai_1458a6b30.h"
#include "americas/src/sub_story/game/text/text_1458a6be0.h"
#include "americas/src/sub_story/game/text/text_1458a6d50.h"
#include "americas/src/sub_story/game/text/text_1458a6d80.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66450.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42600.h"
#include "americas/src/sub_story/game/peds/peds_145d2b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9cd50.h"
#include "americas/src/sub_story/game/peds/peds_145d9d160.h"
#include "americas/src/sub_story/game/peds/peds_145d9d210.h"
#include "americas/src/sub_story/game/scene/scene_145d9d6b0.h"
#include "americas/src/sub_story/game/camera/camera_145d9d6c0.h"
#include "americas/src/sub_story/game/camera/camera_145d9d6f0.h"
#include "americas/src/sub_story/game/peds/peds_145de4bc0.h"
#include "americas/src/sub_story/game/stats/stats_145de5400.h"
#include "americas/src/sub_story/game/audio/audio_145de54c0.h"
#include "americas/src/sub_story/game/peds/peds_145ef7020.h"

uint64_t class_146523ca0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141bb6a60(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_141bb7750(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1458a6be0(this, a2);
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141bb8370(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_143a51a00(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a51600(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a514f0(this);
            return 0;
        case 2:
            return 1;
        case 3:
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_141bb7470)(this, __noarg, a3, 76);
                return 0;
            }
            if (a3 == 0) {
                return sub_141bb8a30(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1458a6b30(this);
            return 0;
        case 4:
            if (a3 == 0) {
                return sub_1458a6af0(this);
            }
            if (a3 != 1) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_141bb8750(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143a51bf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a51a70(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1458a6ad0(((struct class_1462e6510 *)(this->f0x10_64)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458a6ac0(this->f0x10_64);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_141bb6a60(struct class_146523ca0 *a1)
{
    struct class_14633ab50 *v1;
    struct s_141bb6a60_32 *v2;
    struct class_14633aab0 *v3;
    struct s_141bb6a60_33 *v4;
    uint32_t v5, v8, v9, v11, v15, v16, v35, v38, v39, v52, v58, v64, v70, v71, v76, v80, v81;
    uint64_t v6, v10, v12, v13, v17, v18, v23, v24, v34, v36, v41, v51, v56, v68, v73, v74, v77, v78,
        v82, v83;
    struct s_141bb6a60_35 *v7;
    struct s_141bb6a60_36 *v14;
    struct s_141bb6a60_37 *v19;
    struct s_141bb6a60_38 *v20;
    int32_t v21, v22, v46;
    int64_t v25, v26;
    void *v27, *v44, *v45, *v47, *v55, *v84;
    uint128_t v28, v65, v66, v67;
    float v29, v30;
    uint8_t v31, v57, v60, v61, v62, v72;
    struct s_141bb6a60_39 *v32, *v50;
    struct s_141bb6a60_34 *v33;
    struct s_141bb6a60_40 *v37;
    struct s_14462f2d0_1 *v40;
    struct s_141bb6a60_41 *v42;
    struct s_141bb6a60_42 *v43;
    struct s_141bb6a60_43 *v48;
    struct s_141bb6a60_44 *v49;
    struct s_141bb6a60_45 *v53;
    struct s_141bb6a60_46 *v54;
    struct s_141bb6a60_47 *v59;
    struct s_141bb6a60_48 *v63;
    uint8_t v69;
    struct s_14154c5b0_0 *v75;
    struct s_141bb6a60_49 *v79;
    uint8_t local_89;
    uint8_t local_88[12];
    uint8_t local_78[44];

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    v2 = (struct s_141bb6a60_32 *)a1->f0x10_64;
    v3 = (struct class_14633aab0 *)v1->f0x50_64;
    if (v3 != NULL) {
        if ((v3->f0x22c_8 & 2) != 0) {
            if ((a1->f0x96c_8 & 1) == 0) {
                v4 = (struct s_141bb6a60_33 *)sub_1450f21c0(v2->f0x9c_32);
                if (v4 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) goto L_b14;
                }
                v5 = *(uint32_u *)(a1->f0x488_64 + 808);
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 == 0x1ffff) {
                    sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, 0);
                } else {
                    v7 = ((struct s_141bb6a60_35 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 == NULL) {
                        sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, 0);
                    } else {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                            sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, 0);
                        } else {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) != v9) {
                                sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, 0);
                            } else {
                                v10 = v7->f0x0_64;
                                sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, v10 != 0);
                                if (__builtin_expect(!!(v10 != 0), 1)) {
                                    v11 = a1->f0x7e8_32;
                                    v12 = (uint64_t)v11 & 0x1ffff;
                                    if (__builtin_expect(!!(v12 == 0x1ffff), 1)) {
                                        v13 = 0;
                                        sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v13);
                                    } else {
                                        v14 = ((struct s_1401e8e10_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                                        if (v14 != NULL) {
                                            v15 = v14->f0x30_32;
                                            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                                            v17 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                                            sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v17);
                                        } else {
                                            v18 = 0;
                                            sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v18);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b14:
                v19 = (struct s_141bb6a60_37 *)sub_141bb7bc0(((struct s_1401e87d0_0 *)(a1)));
                if (v19 != NULL) {
                    *(uint64_u *)local_78 = v19->f0x40_64;
                    *(uint64_u *)&local_78[8] = 0xffffffff;
                    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_78[24] = 0;
                    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_78[40] = 0x1d52ef13;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
                    v20 = ((struct s_141bb6a60_38 *)(*(ptr_u *)local_78));
                    v21 = *(uint32_u *)&local_78[8];
                    v22 = v20->f0x1c_32 & 0x7fffffff;
                    if (((v21 >= *(int32_u *)&local_78[16]) & (v21 < v22)) != 0) {
                        v23 = v20->f0x20_64;
                        v24 = (uint64_t)&v20->f0x20_64 + v23;
                        if (((v24 == 0) | (v23 == 1)) == 0) {
                            v25 = (int32_t)(v21 + *(uint32_u *)&local_78[12]);
                            v26 = v25 / (uint32_t)v22;
                            if ((int32_t)v26 != v26) __trap("de");
                            v27 = (void *)(v24 + (uint64_t)(uint32_t)(v25 % (uint32_t)v22) * 80);
                            sub_143a53d60(((struct s_1401e87d0_0 *)(a1)), *(uint32_u *)(((char *)(v27)) + 72), *(uint32_u *)(((char *)(v27)) + 76));
                        }
                    }
                }
                a1->f0x96c_8 = a1->f0x96c_8 | 1;
                v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(a1->f0xd0_32, v1,   &v28);
    v29 = a1->f0x808_f32;
    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)a1->f0x810_32, v28) | (uint32_t)v_fcmp_ugt32x4(v28, (uint128_t)a1->f0x814_32)) & 1) != 0) {
        v30 = 1.0f;
    } else {
        v30 = as_f32(a1->f0x80c_32);
    }
    a1->f0x804_f32 = v30;
    if (v29 > 0.0f) {
        a1->f0x804_f32 = v30 * v29;
    }
    v31 = a1->f0x972_8;
    if ((v31 & 8) == 0 && as_f32((uint32_t)v28) > *(float_u *)&g_149aa3144) {
        v32 = (struct s_141bb6a60_39 *)a1->f0x498_64;
        if (v32 != NULL && v32->f0x40_32 - 1 <= 1) {
            a1->f0x972_8 = v31 | 8;
            if ((uint8_t)sub_141d5eb60(v2, *(uint32_u *)&g_149aa313c) != 0) {
                sub_1442e0970(((struct class_1462e6510 *)(v2)), 35, 2, *(uint32_u *)&g_149aa3140); return;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x971_8 & 0x40) != 0), 0)) {
        v33 = (struct s_141bb6a60_34 *)a1->f0x488_64;
        if ((int8_t)v33->f0x484_8 <= -1) {
            v34 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v34 != 0) {
                if ((*(uint8_t *)(v34 + 98) & 0x10) != 0 || (*(uint8_t *)(v34 + 238) & 0x10) != 0) goto L_141bb6dea;
            }
            v35 = v33->f0x328_32;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 != 0x1ffff) {
                v37 = ((struct s_141bb6a60_40 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v37 != NULL) {
                    v38 = v37->f0x30_32;
                    v39 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                    v40 = (struct s_14462f2d0_1 *)((((v35 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64 : 0);
                    sub_144631570(v2->f0x9c_32, v40, 0, 0xffffffff); return;
                }
            }
            v40 = NULL;
            sub_144631570(v2->f0x9c_32, v40, 0, 0xffffffff); return;
        }
    }
L_141bb6dea:
    if ((a1->f0x96c_8 & 0x10) == 0) {
        v41 = __clobbered_r8;
    } else {
        v42 = (struct s_141bb6a60_41 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v2->f0x9c_32))));
        v43 = ((struct s_141bb6a60_42 *)(*(ptr_u *)&g_14abbef18));
        if ((void *)v43 == v42) {
            v44 = (void *)v42->f0x18_64;
            if (v44 == NULL) {
                v41 = __clobbered_r8;
                a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                goto L_b50;
            }
            if ((*(uint8_t *)v44 & 0x40) != 0) {
                v41 = __clobbered_r8;
                a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                goto L_b50;
            }
        } else {
            v45 = (void *)v42->f0x18_64;
            if (v45 == NULL) {
                v46 = v42->f0x88_32;
                v41 = 0;
                for (;;) {
                    if ((int32_t)v41 < v46) {
                        v42 = (struct s_141bb6a60_41 *)v42->f0x80_64;
                        if (v42 != NULL) {
                            v45 = (void *)v42->f0x18_64;
                            v41 = (uint32_t)v41 + 1;
                            if (v45 != NULL) break;
                            continue;
                        }
                    }
                    v45 = (void *)v43->f0x18_64;
                    if (v45 != NULL) break;
                    a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                    goto L_b50;
                }
            } else {
                v41 = __clobbered_r8;
            }
            if ((*(uint8_t *)v45 & 0x40) != 0) {
                a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                goto L_b50;
            }
        }
        v47 = (void *)sub_1451cc460(v2->f0x9c_32);
        if (v47 == NULL) {
            v41 = __clobbered_r8;
            a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
        } else {
            v41 = (__clobbered_r8 & 0xffffffffffff0000) | 6;
            v48 = (struct s_141bb6a60_43 *)sub_1419389d0(v47, 3, 6);
            if (v48 == NULL) {
                a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
            } else {
                v49 = (struct s_141bb6a60_44 *)v48->f0x50_64;
                if (v49 == NULL) {
                    a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                } else if (0.0f >= v49->f0xb4_f32) {
                    a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
                }
            }
        }
    }
L_b50:
    local_89 = 0;
    v50 = (struct s_141bb6a60_39 *)a1->f0x498_64;
    if (v50 == NULL) {
        v51 = 0;
    } else {
        v51 = (v41 & 0xffffffffffffff00) | (uint8_t)(v50->f0x40_32 - 1 < 2);
    }
    if ((uint8_t)sub_143a52310(a1, ((uint64_t)(&local_89)), v51) == 0) {
        if (local_89 == 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
        v52 = v2->f0x9c_32;
        v53 = (struct s_141bb6a60_45 *)sub_1405295a0(v52);
        v54 = (struct s_141bb6a60_46 *)sub_144da6540(v52);
        if (v54 == NULL) {
            v55 = NULL;
        } else {
            v55 = (void *)v54->f0x1080_64;
        }
        if (v53 == NULL) {
            v56 = 0;
        } else {
            v56 = sub_1440e0590((__clobbered_rcx & 0xffffffffffffff00) | v53->f0x451_8, *(uint32_u *)(a1->f0x488_64 + 808));
        }
        if (v55 == NULL || (uint8_t)v56 != 0) {
            v57 = 0;
        } else {
            v58 = *(uint32_u *)(a1->f0x498_64 + 64);
            if (v58 > 5 || !(((uint32_t)42 >> (v58 & 0x1f)) & 1)) {
            } else if ((*(uint8_t *)(((char *)(v55)) + 28) & 0x40) != 0) {
                v57 = 1;
                goto L_b72;
            }
            if (v58 - 1 > 1) {
                v57 = 0;
            } else {
                v57 = *(uint8_t *)(((char *)(v55)) + 30) & 1;
            }
        }
    L_b72:
        v59 = (struct s_141bb6a60_47 *)sub_144d9f7c0(v52);
        if (v59 == NULL || (v59->f0x176_8 & 8) == 0) {
            v60 = 0;
        } else {
            v60 = (a1->f0x970_8 & 8) >> 3;
        }
        v61 = a1->f0x970_8;
        if ((v61 & 8) != 0) {
            if ((*(uint8_t *)(a1->f0x498_64 + 872) & 1) != 0) goto L_b79;
        }
        if (((((a1->f0x971_8 >> 2) & v57) | v60) & 1) != 0) {
        L_b79:
            v62 = v57 | v60;
            a1->f0x970_8 = v61 & 0xf7;
            v63 = (struct s_141bb6a60_48 *)sub_1450718b0(((struct s_1400016d0_33 *)(v2)), 1);
            if (v63 == NULL) {
                if ((v62 & 1) != 0) {
                    sub_143a512a0(a1, a1->f0x9a0_32);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
                }
            } else {
                sub_14501bda0(v63->f0x308_64, v63->f0x2a45_8, local_78, v63->f0x2b58_16, v63->f0x2b5a_8);
                v64 = *(uint32_u *)&g_14a9b3f50;
                v65 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v64) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v63->f0x308_64, v63->f0x2a45_8, local_88, v63->f0x2b54_16, v63->f0x2b56_8);
                v66 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v64), v65, 0, 4, 2, 3);
                v67 = v_fmul32x4(v66, v66);
                if ((((1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) | v62) & 1) != 0) {
                    sub_143a512a0(a1, a1->f0x9a0_32);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
                }
            }
        }
        v68 = sub_1402d9e50();
        v69 = a1->f0x96f_8;
        if ((uint8_t)v68 == 0) {
            v70 = a1->f0x828_32;
            if (v69 < 0) {
                if (v70 == -1) {
                    a1->f0x828_32 = (uint32_t)sub_143a53d80(a1);
                }
            } else if (v70 == -1) goto L_141bb715d;
            if ((uint8_t)sub_14582d910(a1) == 0) {
                a1->f0x818_f32 = a1->f0x818_f32 + *(float_u *)&g_14abbef4c;
                goto L_141bb715d;
            }
        } else {
            if (v69 > -1) goto L_141bb715d;
            if (a1->f0x828_32 != -1) goto L_141bb715d;
            if ((uint8_t)sub_14582d910(a1) == 0) {
                a1->f0x818_f32 = a1->f0x818_f32 + *(float_u *)&g_14abbef4c;
                goto L_141bb715d;
            }
            a1->f0x828_32 = (uint32_t)sub_143a53d80(a1);
        }
        a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x6b8_64 + 80))), 0x41410644, 1);
        if ((a1->f0x971_8 & 0x10) == 0) {
            v71 = a1->f0x974_32;
            if (v71 != 0) {
                ((struct class_14633ab50 *)(a1->f0x6b8_64))->sub_143a54050(v71, a1->f0x978_32);
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a1->f0x828_32);
        a1->f0x828_32 = 0xffffffff;
    L_141bb715d:
        if ((uint8_t)sub_1415173a0(a1) == 0) {
            if (a1->f0xd4_f32 > 5.0f) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            } else if (a1->f0x818_f32 > 0.25f) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            }
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        }
        v72 = a1->f0x96d_8;
        if ((v72 & 0x10) != 0) {
            a1->f0x96d_8 = v72 & 0xef;
            v73 = sub_142b6aed0(v2->f0x9c_32);
            *(ptr_u *)local_88 = v2;
            *(ptr_u *)local_78 = local_88;
            *(uint32_u *)&local_88[8] = v73;
            *(ptr_u *)&local_78[8] = (void *)sub_143a54170;
            *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        if ((uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401e8e10_1 *)(a1->f0x488_64))) != 0) {
            v74 = ((uint64_t)(sub_1450f21c0(v2->f0x9c_32)));
            if (v74 != 0) {
                v75 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v74)));
                sub_14154c5a0(local_78);
                if (__builtin_expect(!!(sub_14154c5b0(v75, *(uint32_u *)local_78) == 0), 0)) {
                    v76 = a1->f0x7e8_32;
                    v77 = (uint64_t)v76 & 0x1ffff;
                    if (v77 == 0x1ffff) {
                        v78 = 0;
                        sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v78);
                    } else {
                        v79 = ((struct s_141bb6a60_49 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3))));
                        if (v79 != NULL) {
                            v80 = v79->f0x30_32;
                            v81 = *(uint32_u *)(v79->f0x28_64 + (v77 << 2));
                            v82 = (((v76 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v80) ^ v80)) == 0 ? v79->f0x8_32 * (uint32_t)v77 + v79->f0x0_64 : 0;
                            sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v82);
                        } else {
                            v83 = 0;
                            sub_145b66450(a1, ((struct s_1400016d0_33 *)(v2)), 0, v83);
                        }
                    }
                }
            }
        }
        if ((*(uint8_t *)(a1->f0x498_64 + 848) & 3) != 0) {
            sub_143a54180(a1, ((struct s_1400016d0_33 *)(v2)));
        }
        *(ptr_u *)local_78 = local_88;
        *(ptr_u *)&local_78[8] = (void *)sub_142968890;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_88 = v2;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        sub_14206fe30(a1);
        return;
    }
    v84 = (void *)a1->f0x7d8_64;
    if (v84 != NULL) {
        VCALL(v84, 5)(v84, 0); return;
    }
    return;
}

void sub_141bb7470(struct class_146523ca0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141bb7470_32 *v1;
    uint8_t v2, v4;
    uint128_t v3;
    uint64_t v5, v6, v10, v12, v14;
    struct s_141bb7470_35 *v7;
    uint32_t v8;
    struct s_141bb7470_36 *v9;
    void *v11, *v16;
    struct s_14017c310_0 *v13;
    struct s_14154c5b0_0 *v15;
    uint8_t local_32;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141bb7470_32 *)a1->f0x10_64;
    local_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_143a52310(a1, ((uint64_t)(&local_32)), (a3 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(a1->f0x498_64 + 848) & 3) == 0)) == 0), 0)) {
        if (__builtin_expect(!!(local_32 == 1), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
        v2 = 1;
        if ((a1->f0x96f_8 & 4) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(a1->f0xd0_32, a1->f0x6b8_64,   &v3);
            if (!(as_f32((uint32_t)v3) >= 1.0f)) {
                v2 = (uint8_t)sub_141c09160(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 2112)));
            }
        }
        if ((uint8_t)sub_143a53790(a1, v2) == 0) {
            if ((v2 | (uint8_t)sub_141c09160(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 2112)))) != 0) {
                sub_143a53940(a1, v1); return;
            }
            v4 = 0;
        } else {
            if (__builtin_expect(!!(a1->f0x950_32 > 1), 0)) {
                local_31 = 0;
                v5 = sub_14433ffb0(a1->f0x958_32);
                v6 = sub_143a537d0(a1, v1, (uint32_t)v5, &local_31);
                if (local_31 == 1 && (a1->f0x96e_8 & 0x20) != 0) {
                    v7 = (struct s_141bb7470_35 *)sub_144e63d10(v1->f0x9c_32);
                    v6 = (uint32_t)v6;
                    if (v7 != NULL) {
                        v7->f0x237_8 = v7->f0x237_8 & 0xef;
                    }
                }
                v8 = v1->f0x9c_32;
                if ((uint8_t)v6 != 0) {
                    v9 = (struct s_141bb7470_36 *)sub_144d9f7c0(v8);
                    if (v9 != NULL) {
                        v9->f0xe90_32 = *(uint32_u *)&g_14abbef40;
                        v9->f0xe98_32 = 1;
                    }
                    sub_143a512a0(a1, (uint32_t)v5);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                    return;
                }
                v10 = sub_144fa1860(v8) + 3653;
                *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfb;
            } else {
                v11 = ((char *)((void *)a1)) + 2112;
                sub_141dd5030(((struct s_14158c260_34 *)(v11)), 0, 1, 0);
                if (__builtin_expect(!!((a1->f0x864_8 & 1) != 0), 1)) {
                    sub_145de54c0(((struct s_14158c260_34 *)(v11)));
                    v12 = sub_144e6ea40(v1->f0x9c_32);
                    if (v12 == 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
                    }
                    v13 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v12)));
                    local_30 = *(uint32_u *)(a1->f0x488_64 + 452);
                    sub_14017c310(v13, 0x435c1146, &local_30, 1);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
                }
            }
            if ((v2 | (uint8_t)sub_141c09160(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 2112)))) != 0) {
                sub_143a53940(a1, v1); return;
            }
            if ((uint8_t)sub_145d9d160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                sub_143a53940(a1, v1); return;
            }
            sub_145c42600(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 2272)), v1);
            v4 = 2;
        }
        a1->f0x96f_8 = a1->f0x96f_8 | v4;
        if ((uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401e8e10_1 *)(a1->f0x488_64))) == 0) {
            return;
        }
        v14 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
        if (v14 == 0) {
            return;
        }
        v15 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v14)));
        sub_14154c5a0(&local_2c);
        if (sub_14154c5b0(v15, local_2c) != 0) {
            return;
        }
        sub_145b66450(a1, v1, 0, 0); return;
    }
    v16 = (void *)a1->f0x7d8_64;
    if (v16 != NULL) {
        VCALL(v16, 5)(v16, 0); return;
    }
    return;
}

int32_t sub_141bb7750(struct class_146523ca0 *a1)
{
    struct s_141bb7750_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v14, v19, v20, v32, v35, v36;
    struct s_141bb7750_33 *v3;
    struct s_141bb7750_34 *v5;
    struct s_141bb7750_35 *v6;
    uint128_t v7;
    uint64_t v9, v21, v25, v26, v27, v30, v31, v33, v37;
    struct s_141bb7750_38 *v10;
    struct s_141bb7750_37 *v13, *v16, *v23;
    struct s_1458a6d80_0 *v15;
    struct s_141971180_0 *v17;
    struct s_141bb7750_36 *v18;
    uint8_t v22, v24;
    int32_t v28;
    float v29;
    struct s_141bb7750_39 *v34;
    uint8_t local_68[8];
    uint8_t local_58[25];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_141bb7750_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141bb7750_33 *)sub_144ef6280(v2);
    if (v3 != NULL) {
        v3->f0x13_8 = v3->f0x13_8 | 4;
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_141bb7750_34 *)sub_144e63d10(v4);
    v5->f0x234_8 = v5->f0x234_8 & 0xdf;
    sub_1411b3c40(((struct class_14653e240 *)(v5)), 0);
    v5->f0x222_8 = v5->f0x222_8 | 0x40;
    v5->f0x9b0_32 = 0xc9742400;
    v6 = (struct s_141bb7750_35 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_141a03550(((struct s_1401e87d0_0 *)(a1)), ((struct s_140005a50_0 *)(local_68)));
    v7 = atan2f((uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4]);
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint128_t *)local_58 = 0;
    *(uint8_t *)&local_58[24] = 2;
    sub_144e2d0f0(local_58, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32)));
    sub_144e2c700(v6, ((struct s_144e2c710_1 *)(local_58)));
    if (__builtin_expect(!!(a1->f0x950_32 == 0), 0)) {
        sub_141bb82d0(a1, v1);
    }
    v8 = *(uint32_u *)(a1->f0x488_64 + 808);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                if (v10->f0x0_64 != 0) goto L_b7;
            }
        }
    }
    v13 = (struct s_141bb7750_37 *)a1->f0x498_64;
    if (v13 == NULL) {
        v14 = 0x3f800000;
    } else {
        v14 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(v13->f0x40_32 - 1 < 2) << 2));
    }
    v6->f0x1280_32 = v14;
L_b7:
    sub_141bb7ef0(a1, v1);
    v15 = (struct s_1458a6d80_0 *)sub_14124c930(v1->f0x9c_32);
    if (v15 != NULL) {
        sub_1458a6d80(v15);
    }
    v16 = (struct s_141bb7750_37 *)a1->f0x498_64;
    if (v16 == NULL || v16->f0x40_32 - 1 >= 2) {
        v17 = (struct s_141971180_0 *)sub_1450dbe50(v1->f0x9c_32);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_141bb7750_36 *)a1->f0x488_64;
            v19 = (uint32_t)(uint8_t)sub_1404e3730(((uint64_t)v18 & 0xffffffffffffff00) | v18->f0x482_8) ^ 0xb;
            sub_142db2440(v17, v19);
        }
    }
    a1->f0x972_8 = a1->f0x972_8 & 0xf7;
    v20 = *(uint32_u *)&g_14abbef40;
    a1->f0x82c_32 = v20;
    a1->f0x834_32 = v20;
    a1->f0x7f4_32 = 0;
    sub_141bb7f80(((struct s_141bb7f80_0 *)(sub_141bb7bc0(((struct s_1401e87d0_0 *)(a1))))), ((char *)((void *)a1)) + 2036);
    v21 = sub_141c1d7c0(v1);
    v22 = a1->f0x96e_8;
    v23 = (struct s_141bb7750_37 *)a1->f0x498_64;
    v24 = (v22 & 0x20) >> 5;
    v25 = sub_1458a6d50(v23);
    if (((uint8_t)v21 & v24) == 0 && (uint8_t)v25 != 0) {
        v26 = sub_141bb7be0(v23, v22);
        v27 = sub_1458a6da0(v1, 27, (uint32_t)v26, 0, 0);
        a1->f0x972_8 = (a1->f0x972_8 & 0xfb) | ((uint8_t)v27 << 2);
    }
    if ((uint8_t)sub_145440dc0(v1->f0x9c_32) == 0) {
        v28 = (uint32_t)rand();
        v29 = *(float_u *)&g_149aa3948;
        v30 = (int64_t)v28 * 1374389535;
        a1->f0x808_f32 = f32_fma((float)(int32_t)(v28 - ((uint32_t)((int64_t)v30 >> 37) + (uint32_t)(v30 >> 63)) * 100) * 0.01f, *(float_u *)&g_149aa394c - v29, v29);
    }
    if (__builtin_expect(!!((uint8_t)sub_141bb7ca0(((struct s_1408e6660_32 *)(a1->f0x498_64)), a1->f0x96d_8) != 0), 0)) {
        sub_1409c4a90(v6, 0, 0);
    }
    v31 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v31 != 0) {
        sub_140424c90(((void *)(v31)));
    }
    sub_141bb7e00(a1);
    v32 = *(uint32_u *)(a1->f0x488_64 + 808);
    v33 = (uint64_t)v32 & 0x1ffff;
    if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        if (v34 != NULL) {
            v35 = v34->f0x30_32;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v37 = (((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
            sub_141bb7c20(v1, 0, v37);
            return 0;
        }
    }
    v37 = 0;
    sub_141bb7c20(v1, 0, v37);
    return 0;
}

uint64_t sub_141bb7bc0(struct s_141bb7bc0_0 *a1)
{
    return sub_141bb7cf0(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
}

int32_t sub_141bb7be0(struct s_141bb7be0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 0x20) == 0) {
        if (__builtin_expect(!!(a1 == NULL || a1->f0x40_32 - 1 >= 2), 1)) {
            return 4;
        }
    }
    v1 = a1->f0x350_32;
    if (((uint8_t)v1 & 1) != 0) {
        return 4;
    }
    return (uint32_t)((v1 & 4) == 0) + 1;
}

uint64_t sub_141bb7c20(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_30[16];
    uint8_t local_20[24];

    if (a2 == 0) {
        *(ptr_u *)local_30 = a1;
        *(uint64_u *)&local_30[8] = a3;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1442c7410;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_20;
    } else {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1442c7460;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_20;
    }
    *(uint64_u *)(v2 + 24) = v1;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(v2)))));
}

int8_t sub_141bb7ca0(struct s_141bb7ca0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((((a2 & 8) >> 3) & (uint8_t)sub_144e2c670(0x9f8a794c)) == 1), 0)) {
        v1 = a1->f0x40_32 - 5;
        if (v1 <= 1) {
            return a1->f0x374_32 == 0;
        }
    }
    return 0;
}

uint64_t sub_141bb7cf0(struct s_141bb7cf0_0 *a1, uint32_t a2)
{
    struct s_1402019d0_0 *v1;
    struct s_141bb7cf0_33 *v2;
    uint64_t v3, v8;
    uint32_t v4;
    struct s_141bb7cf0_34 *v5;
    void *v6, *v7;

    v1 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x6b8_64 + 80)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 == 3) {
            return ((uint64_t)(sub_1402019d0(v1, 0x51fe37d0)));
        }
        if (a2 == 1) {
            return a1->f0x4a8_64;
        }
        if (a2 != 0) {
            return 0;
        }
    }
    v2 = (struct s_141bb7cf0_33 *)a1->f0x7d8_64;
    if (v2 == NULL) {
        if ((uint8_t)sub_144e2c670(0x320cd115) != 0) {
            return a1->f0x4b0_64;
        }
    } else {
        v3 = v2->f0x780_64;
        v4 = v2->f0x7c8_32;
        v5 = (struct s_141bb7cf0_34 *)sub_141bb7df0(v3, v4);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x2a0_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (void *)v5->f0xf8_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                VCALL(v7, 5)(v7, v5->f0x1a0_64,   &v8);
            }
            return VCALL(v6, 37)(v6, (uint32_t)v8);
        }
        if (__builtin_expect(!!(sub_140813670(((void *)(v3)), v4) != 0), 0)) {
            return sub_145d2b750(v3, v4);
        }
    }
    return 0;
}

void *sub_141bb7df0(uint64_t a1, uint32_t a2)
{
    return (void *)(a2 == 2 ? a1 : 0);
}

void sub_141bb7e00(struct class_146523ca0 *a1)
{
    struct s_141bb7e00_32 *v1;
    struct s_141bb7e00_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_141bb7e00_34 *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141bb7e00_32 *)a1->f0x498_64;
    if (v1 != NULL) {
        if (v1->f0x40_32 - 1 < 2) {
            return;
        }
    }
    v2 = (struct s_141bb7e00_33 *)a1->f0x488_64;
    v3 = v2->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    local_18 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v3, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_38)), &local_18);
                    goto L_b4;
                }
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 48);
L_b4:
    local_28 = v_fadd32x4(local_38, u128(0x3f333333, 0x0));
    sub_141bb8030(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_28);
    return;
}

void sub_141bb7ef0(struct class_146523ca0 *a1, struct s_141bb7ef0_1 *a2)
{
    struct s_141bb7ef0_32 *v1;
    struct s_1415174e0_2 *v2;
    uint32_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141bb7ef0_32 *)a1->f0x10_64;
    v2 = (struct s_1415174e0_2 *)a1->f0x488_64;
    v3 = v1->f0x9c_32;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_1415174e0(&local_28, v3, v2, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_38;
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        local_38 = 0;
    } else {
        sub_144e40a00(v4, &local_38);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = local_38;
    return;
}

int32_t sub_141bb7f80(struct s_141bb7f80_0 *a1, void *a2)
{
    struct s_141bb7f80_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    struct s_141bb7f80_33 *v4;
    struct s_141bb7f80_34 *v9;

    if (a1 != NULL) {
        v1 = (struct s_141bb7f80_32 *)a1->f0x48_64;
        v2 = sub_144fc21d0(((void *)("TraversalSyncId")), 0);
        v3 = v1->f0x20_64;
        v4 = (struct s_141bb7f80_33 *)(v3 != 1 ? v3 + (uint64_t)v1 + 32 : 0);
        v5 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v5 == 0) {
            v6 = 0;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v1);
        }
        v7 = (v5 << 3) + (v5 << 6);
        while (v4->f0x40_32 != (uint32_t)v2) {
            if (v7 == 72) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v1);
            }
            v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
            v7 = v7 - 72;
        }
        v8 = sub_144fc21d0(((void *)("Id")), 0);
        v9 = (struct s_141bb7f80_34 *)sub_144d9e2f0(v4, (uint32_t)v8);
        if (v9 == NULL) {
            v6 = 1;
            v1 = NULL;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v1);
        }
        if (v9->f0x4_8 != 12) {
            v6 = 1;
            v1 = NULL;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v1);
        }
        *(uint32_u *)a2 = v9->f0x8_32;
        v6 = 1;
        v1 = (struct s_141bb7f80_32 *)1;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v1);
    }
    return 0;
}

void sub_141bb8030(struct s_141bb8030_0 *a1, void *a2)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v23;
    uint32_t v4, v7, v8, v14, v17, v18, v21, v22;
    uint64_t v5, v15, v19;
    struct s_141bb8030_32 *v6;
    struct s_141bb8030_33 *v10;
    uint128_t v11, v12, v13;
    struct s_141bb8030_34 *v16;
    struct s_141bb8030_35 *v20;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_80)));
    v2 = *(ptr_u *)&local_80[8];
    v3 = *(ptr_u *)&local_80[16];
    if (v2 == v3) {
        return;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141bb82b4;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_141bb82b4;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_141bb82b4;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_141bb82b4;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_141bb82b4;
        *(ptr_u *)local_80 = v2;
        v10 = ((struct s_140001440_32 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
        do {
            if ((uint8_t)sub_140bd1780(v10->f0x9c_32) != 0) {
                if (__builtin_expect(!!((uint32_t)sub_14105cf50(a1, &local_b0, 1) == 0 || local_b0 != (uint64_t)v10), 1)) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                    sub_144dc3790(&local_a8, &local_98);
                    v11 = v_fsub32x4(local_98, *(uint128_u *)a2);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.25f)), 0)) {
                        sub_14433e110(a1, v10);
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return;
                }
                v14 = *(uint32_u *)v2;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) != v18) {
                                v19 = 0;
                                goto continue_b21;
                            }
                            v19 = v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v19 = 0;
            continue_b21:
                if (v19 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v15 == 0x1ffff) {
                return;
            }
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                return;
            }
            v21 = *(uint32_u *)(v20->f0x28_64 + (v15 << 2));
            if (((v21 >> 17) & 0x3ff) != v14 >> 22) {
                return;
            }
            v22 = v20->f0x30_32;
            if ((v21 & v22) != v22) {
                return;
            }
            v23 = (void *)v20->f0x0_64;
            v10 = ((struct s_140001440_32 *)(((char *)(v23)) + v20->f0x8_32 * (uint32_t)v15));
        } while (v23 != NULL);
        return;
    continue_141bb82b4:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return;
}

void sub_141bb82d0(struct class_146523ca0 *a1, struct s_141bb82d0_1 *a2)
{
    struct s_141bb82d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_1c[4];

    v1 = (struct s_141bb82d0_32 *)sub_1408e65f0(((void *)(a1->f0x928_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x7ec_32 = 0xe185621;
        v2 = 0xe185621;
    } else {
        v3 = v1->f0x8_32;
        a1->f0x7f0_32 = v1->f0xc_32;
        a1->f0x7ec_32 = v3;
        v2 = v3;
    }
    sub_1431fd110(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144)), ((struct s_1401bd0b0_0 *)(local_1c)), v2);
    v4 = ((char *)((void *)a1)) + 2000;
    sub_140426f90(((struct s_1401bd0b0_0 *)(v4)), local_1c);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1c)));
    sub_145297970(((struct s_1401bd0b0_0 *)(v4)), 7);
    return;
}

void sub_141bb8370(struct class_146523ca0 *a1)
{
    struct class_14633ab50 *v1;
    uint64_t v2, v5;
    struct s_141bb8370_32 *v3;
    struct s_141bb8370_33 *v4;
    void *v6;
    struct s_141bb8370_36 *v7;
    uint32_t v8, v10, v22, v23;
    struct s_141bb8370_37 *v9;
    uint128_t v11, v12, v13, v14, v16, v17, v20, v21, v25;
    struct s_141bb8370_38 *v15;
    float v18, v19;
    struct s_141bb8370_39 *v24;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((a1->f0x96f_8 & 0x40) == 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_141bb8370_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v3->f0x9c_32, 6)   != 0) {
            sub_142639da0();
        }
    }
    v4 = (struct s_141bb8370_33 *)sub_141f86a50(((void *)(a1->f0x908_64)));
    if (v4 != NULL) {
        if (v4->f0x8_32 == 0x45504b6d) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v5 = sub_144fa1860(v3->f0x9c_32) + 3648;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    if ((*(uint8_t *)(a1->f0x498_64 + 848) & 8) == 0) {
        if (as_f32((uint32_t)sub_140de03c0(((struct s_1400016d0_33 *)(v3)))) > 0.5f) {
            a1->f0x80c_f32 = a1->f0x80c_f32 * 0.9f;
        }
    }
    sub_1458fcc10(a1);
    sub_140210500(((struct class_146657060 *)(v1)));
    v6 = (void *)a1->f0x908_64;
    if (v6 != NULL) {
        v7 = (struct s_141bb8370_36 *)sub_1418ed7f0(v6);
        if (v7 != NULL) {
            sub_140019da0(v7->f0x8_32, &local_e8);
            sub_140210b40(((struct class_14633aab0 *)(v1->f0x50_64)), &local_e8, ((void *)(&g_1466d6148)));
        }
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_141bb8370_37 *)sub_144e63d10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x237_8 = v9->f0x237_8 | 0x10;
        v10 = v3->f0x9c_32;
    }
    ((void (*)(FD_ANYARGS))sub_145d9d6b0)(*(uint32_u *)(a1->f0x488_64 + 452), v3->f0x20_64, v10,   &v11);
    sub_14143a190(((struct s_1400196d0_0 *)(v1)), ((void *)(&g_1465241d4)), v11);
    sub_14143a190(((struct s_1400196d0_0 *)(v1)), ((void *)(&g_1465241d0)), *(uint32_u *)(a1->f0x488_64 + 516));
    ((void (*)(FD_ANYARGS))sub_145d9d6c0)(a1->f0x908_64,   &v12);
    sub_14143a190(((struct s_1400196d0_0 *)(v1)), ((void *)(&g_1465241d8)), v12);
    v13 = sub_141c1d090(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32, *(uint32_u *)(a1->f0x488_64 + 644));
    sub_14143a190(((struct s_1400196d0_0 *)(v1)), ((void *)(&g_146523c78)), v13);
    sub_145d9d6f0(a1);
    sub_141bb7ef0(a1, ((struct class_1462e6510 *)(v3)));
    v14 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v15 = (struct s_141bb8370_38 *)a1->f0x488_64;
    local_b8 = v14;
    sub_144dc3790(&local_b8, &local_88);
    v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 48), local_88);
    local_c8 = v14;
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
    sub_144dc3790(&local_c8, local_98);
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_d8, &local_e8);
    local_78 = v21;
    sub_141c1d860(local_a8, ((struct s_1401e8e10_1 *)(v15)), &local_78, &local_e8);
    if ((uint8_t)sub_145ef7020(a1, ((struct s_1400947e0_0 *)(local_a8)), ((struct s_140014c20_0 *)(local_98)), v20) == 0) {
        v22 = *(uint32_u *)(a1->f0x498_64 + 824);
        a1->f0x7f8_32 = v22;
        if (v22 == 0) {
            sub_142822910(&local_e8, ((struct s_1400016d0_33 *)(v3)), 0x33247b79);
            v23 = local_e8;
            a1->f0x7f8_32 = v23;
            if (v23 == 0) {
                v24 = (struct s_141bb8370_39 *)sub_144fa1050(v3->f0x9c_32);
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1451ce040)(v24->f0x8_64,   &v25);
                }
                a1->f0x7f8_32 = 0.5f > f32_fma(0.5f, as_f32((uint32_t)as_u128(cosf(v25))), 0.5f) ? (uint32_t)0xb8ccc339 : 0x6fa34840;
            }
        }
        if ((uint8_t)sub_14197c8e0(a1->f0xd0_32, ((struct s_1408e6660_32 *)(a1->f0x498_64))) == 0) {
            if ((uint8_t)sub_1456f8910(a1) == 0) {
                v2 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        } else {
            sub_143a55750(a1, v1);
        }
        v2 = 2;
    } else {
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xdc74422c, 1);
        v2 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_141bb8750(struct class_146523ca0 *a1)
{
    uint64_t rdx;
    struct s_141bb8750_32 *v1;
    uint32_t v2, v5, v8, v9, v20, v21, v23, v24;
    struct s_141bb8750_33 *v3;
    struct s_141bb8750_34 *v4, *v25;
    uint64_t v6, v7, v11, v12, v13, v16, v18;
    uint128_t v10;
    struct s_141bb8750_36 *v14;
    uint8_t v15, v17;
    bool v19, v22;
    uint8_t local_38[16];

    v1 = (struct s_141bb8750_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141bb8750_33 *)sub_144d9f7c0(v2);
    if ((a1->f0x972_8 & 0x10) != 0) {
        if (a1->f0xd4_f32 > 3.0f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
        }
    } else {
        v4 = (struct s_141bb8750_34 *)a1->f0x498_64;
        if (v4 == NULL || v4->f0x40_32 - 1 >= 2) {
            if ((uint8_t)sub_141d5eb60(v1, *(uint32_u *)&g_149aa3158) != 0) {
                sub_1442e0970(((struct class_1462e6510 *)(a1->f0x10_64)), 35, 2, *(uint32_u *)&g_149aa315c);
                a1->f0x972_8 = a1->f0x972_8 | 0x10;
                return;
            }
            v5 = v1->f0x9c_32;
            v4 = (struct s_141bb8750_34 *)a1->f0x498_64;
        } else {
            v5 = v2;
        }
        v6 = sub_144e63d10(v5) + 564;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v7 = 0;
        } else {
            v7 = (rdx & 0xffffffffffffff00) | (uint8_t)(v4->f0x40_32 - 1 < 2);
        }
        v8 = (uint32_t)sub_1415b8ee0(v4->f0xc4_32, v7);
        if (v8 == 3) {
            v9 = 0x40000000;
            v10 = 0x40000000;
            v11 = (uint64_t)local_38;
            v12 = 0x500000000;
        } else if (v8 != 2) {
            v9 = 0;
            v11 = (uint64_t)local_38;
            v12 = 0x500000000;
            v10 = 0;
        } else {
            v9 = 0x3f800000;
            v10 = 0x3f800000;
            v11 = (uint64_t)local_38;
            v12 = 0x500000000;
        }
        *(uint32_u *)v11 = v9;
        v13 = v11 + 8;
        *(uint64_u *)v13 = v12;
        sub_1409c7a60(((struct s_140341340_1 *)(v11)), v10);
        v3->f0x1490_32 = *(uint32_u *)v11;
        v3->f0x1494_32 = 0x3f000000;
        v3->f0x1498_64 = *(uint64_u *)v13;
        v3->f0x14a0_32 = v9;
        v14 = (struct s_141bb8750_36 *)sub_1408e65f0(sub_1408e6580(((struct s_1408e6580_0 *)((uint8_t)sub_141ad1a10(a1) != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832))));
        if (v14 != NULL) {
            v15 = v14->f0xc_32 == 1;
        } else if ((uint8_t)sub_141ad1a10(a1) != 0) {
            v15 = 1;
        } else {
            v15 = (uint8_t)sub_144f14c70(v3->f0x14_32, 1);
        }
        if ((a1->f0x972_8 & 0x40) == 0) {
            v16 = sub_141926370(((struct s_1401e87d0_0 *)(a1)));
            if ((uint32_t)(v16 - 3) <= 1) {
                v17 = (uint32_t)v16 == 1;
                v18 = v15 != 0 ? (uint32_t)0x3593cf09 : 0xfff7e7a4;
                goto L_b29;
            }
            if ((uint32_t)v16 == 2) {
                v17 = 0;
                v18 = v15 != 0 ? (uint32_t)0x8c31a98 : 0xd827c3db;
                goto L_b29;
            }
        }
        if (v8 - 3 > 1) {
            v19 = v15 == 0;
            v20 = 0x3dfcd7a3;
            v21 = 0x199c0cec;
            v17 = 1;
            v18 = v19 ? v20 : v21;
        } else {
            v22 = v15 == 0;
            v23 = 0xecb32e00;
            v24 = 0x77bf1f58;
            v17 = 1;
            v18 = v22 ? v23 : v24;
        }
    L_b29:
        *(uint64_u *)&local_38[8] = 2;
        *(uint64_u *)local_38 = 0x3f000000bf800000;
        v25 = (struct s_141bb8750_34 *)a1->f0x498_64;
        if (__builtin_expect(!!(v25 != NULL && (v17 & (v25->f0x40_32 - 1 < 2) & (v8 == 1)) == 1), 0)) {
            *(uint32_u *)local_38 = 0x3dcccccd;
        }
        v3->f0x171_8 = v3->f0x171_8 | 2;
        sub_140e232d0(v3, v18, 3, 0.0, 0, 0, ((uint64_t)(local_38)));
        sub_145d9cd50(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    }
    return;
}

int32_t sub_141bb8a30(struct class_146523ca0 *a1)
{
    struct s_141bb8a30_32 *v1;
    struct s_141bb8a30_33 *v2;
    uint32_t v3, v6, v15, v28, v31, v32, v38, v42;
    struct s_141bb8a30_34 *v4;
    struct s_141bb8a30_35 *v5, *v23, *v27;
    float v7, v12, v13, v17, v18, v39;
    uint128_t v8, v9, v11, v16, v19, v22;
    uint64_t v10, v25, v29;
    bool v14;
    struct s_141bb8a30_36 *v20;
    struct class_14633ab50 *v21;
    struct s_1450cb0e0_0 *v24;
    struct s_14154c5b0_0 *v26;
    struct s_141bb8a30_37 *v30;
    void *v33, *v34;
    struct s_141bb8a30_38 *v35;
    struct s_141bb8a30_39 *v36;
    uint8_t v37;
    struct s_142d8ddb0_0 *v40;
    struct s_1439a8a30_0 *v41;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[101];
    uint64_t local_d8;
    uint8_t local_90[56];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    a1->f0x96d_8 = (a1->f0x96d_8 & 0xfd) | ((a1->f0x96f_8 >> 2) & 2);
    v1 = (struct s_141bb8a30_32 *)a1->f0x10_64;
    if ((a1->f0x96e_8 & 0x20) != 0) {
        v2 = (struct s_141bb8a30_33 *)a1->f0x498_64;
        if (v2 == NULL || v2->f0x40_32 - 1 >= 2) {
            if ((uint8_t)sub_141d5eb60(((struct class_146657060 *)(v1)), *(uint32_u *)&g_149aa3148) != 0) {
                sub_1442e0970(v1, 35, 2, *(uint32_u *)&g_149aa314c);
                return 0;
            }
        }
    }
    if ((uint8_t)sub_141825c40(((struct s_1400016d0_33 *)(v1))) != 0) {
        if ((uint8_t)sub_145de53a0() != 0) {
            sub_14433db30(v1);
            a1->f0x972_8 = a1->f0x972_8 | 0x10;
            return 0;
        }
    }
    v3 = a1->f0x950_32;
    v4 = (struct s_141bb8a30_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 != NULL) {
        if ((v4->f0x234_8 & 0x40) != 0) {
            sub_1456f2c80(((struct s_1400016d0_33 *)(v1)), 1);
            v4->f0x234_8 = v4->f0x234_8 & 0xbf;
        }
        sub_1411b3c40(v4, 1);
        if (v3 <= 1) {
            v4->f0x234_32 = v4->f0x234_32 & 0xfbffffdf;
        }
        v5 = (struct s_141bb8a30_35 *)a1->f0x488_64;
        v6 = v5->f0x2f4_32;
        v4->f0xb58_32 = v6;
        v7 = as_f32(v6);
    } else {
        v5 = (struct s_141bb8a30_35 *)a1->f0x488_64;
        v7 = as_f32(v5->f0x2f4_32);
    }
    *(uint64_u *)&local_1d8[8] = 0xffffffff;
    *(uint32_u *)&local_1d8[16] = 1;
    *(v256_u *)&local_1d8[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[76] = 0xbf800000;
    *(uint64_u *)&local_1d8[84] = 0xbf8000003e19999a;
    *(uint64_u *)&local_1d8[92] = 0;
    *(uint8_t *)&local_1d8[100] = 0;
    *(ptr_u *)local_1d8 = v1;
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v8);
    *(float_u *)&local_1d8[72] = as_f32((uint32_t)v8) + v7;
    if (v3 <= 1) {
        *(uint128_t *)local_1f8 = *(uint128_t *)(((char *)((void *)v5)) + 224);
        sub_1417b1710(v5->f0x328_32, v5->f0x330_64, ((struct s_140005a50_0 *)(local_1e8)), local_1f8);
        ((int32_t (*)(FD_ANYARGS))sub_140b74770)(v1, local_1e8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0,   &v9);
        v10 = sub_14025b360(local_1e8);
        v11 = sub_145918ff0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
        v12 = as_f32((uint32_t)v9) - *(float_u *)&local_1e8[8];
        *(uint32_u *)&local_1d8[8] = 1;
        v13 = f32_max_x86(0.0f, v12);
        v14 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0xccbebc20, v9) & (uint32_t)v_fcmp_olt32x4(v11, (uint128_t)as_u32(v13))) & 1) == 0;
        *(uint32_u *)&local_1d8[20] = v14 ? 0 : 2 - (uint32_t)(uint8_t)v10;
        if (a1->f0x950_32 != 0) {
            v15 = 0;
        } else {
            v15 = a1->f0x7ec_32;
        }
        v16 = *(uint128_t *)local_1e8;
        *(uint32_u *)&local_1d8[28] = v15;
        *(uint32_u *)&local_1d8[24] = a1->f0x7f0_32;
        *(uint128_t *)&local_1d8[32] = v16;
        v17 = *(float_u *)(a1->f0x488_64 + 644);
        if (v14) {
            v18 = v17;
        } else {
            v18 = v17 - v13;
        }
        *(float_u *)&local_1d8[68] = v18;
        ((void (*)(FD_ANYARGS))sub_145d9d210)(a1,   &v19);
        *(uint32_u *)&local_1d8[80] = v19;
        *(float_u *)&local_1d8[92] = v13;
        *(uint32_u *)local_1f8 = 0xbf800000;
        local_1fc = 0x5c373f83;
        if ((uint8_t)sub_141aa8f90(((void *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a1->f0x973_8 & 1) << 3) + 2328))), ((uint64_t)(&local_1fc)), ((uint64_t)(local_1f8))) != 0) {
            *(uint32_u *)&local_1d8[76] = *(uint32_u *)local_1f8;
        }
        v20 = (struct s_141bb8a30_36 *)sub_144fa1860(v1->f0x9c_32);
        if (v20 != NULL) {
            v20->f0xe45_8 = v20->f0xe45_8 | 8;
        }
    }
    sub_145de5400(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 2112)), ((struct s_141cac1d0_1 *)(local_1d8)));
    if (a1->f0x950_32 == 2) {
        v21 = (struct class_14633ab50 *)a1->f0x6b8_64;
        v22 = sub_141c1d090(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, *(uint32_u *)(a1->f0x488_64 + 644));
        sub_14042fa70(((struct class_14633aab0 *)(v21->f0x50_64)), 0xeb5dd1c1, v22);
    }
    v23 = (struct s_141bb8a30_35 *)a1->f0x488_64;
    if ((v23->f0x481_8 & 4) != 0) {
        ((struct class_146289f30 *)((struct class_146289f30 *)local_1d8))->ctor(((struct s_1400016d0_33 *)(v1)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_90)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_1d8)), ((struct s_140057960_0 *)(local_90)));
        *(ptr_u *)local_1d8 = (void *)&g_1467149b0;
        v24 = (struct s_1450cb0e0_0 *)local_d8;
        if (v24 != NULL) {
            sub_1450cb0e0(v24, &local_d8);
        }
        local_d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_1d8))->dtor();
        v23 = (struct s_141bb8a30_35 *)a1->f0x488_64;
    }
    if ((uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), v23) != 0) {
        v25 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
        if (v25 != 0) {
            v26 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v25)));
            sub_14154c5a0(local_1d8);
            if (sub_14154c5b0(v26, *(uint32_u *)local_1d8) != 0) {
                v27 = (struct s_141bb8a30_35 *)a1->f0x488_64;
                v28 = v27->f0x328_32;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 != 0x1ffff) {
                    v30 = ((struct class_146657060 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v30 != NULL) {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) == v32) {
                                v33 = (void *)v30->f0x0_64;
                                if (v33 != NULL) {
                                    v34 = ((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v34)) + 48) == 2) {
                                        v35 = (struct s_141bb8a30_38 *)sub_141bfe490(((struct s_1400016d0_33 *)(v34)), v27->f0x330_64, 0.0);
                                        if (v35 != NULL) {
                                            v36 = (struct s_141bb8a30_39 *)v35->f0x8_64;
                                            v37 = v36->f0x18_8;
                                            if ((v37 & 1) == 0) {
                                                v38 = v35->f0x58_32;
                                                if ((v38 & 0x40000) == 0) {
                                                    if ((v37 & 2) != 0 && (v37 & 4) == 0 && (v38 & 0x400000) == 0) goto L_b48;
                                                    v39 = v36->f0x8_f32;
                                                    if (0.0f > v39) goto L_b48;
                                                    if (0.01f > f32_min_x86(1.0f, v39)) goto L_b48;
                                                }
                                            }
                                            v40 = (struct s_142d8ddb0_0 *)sub_144f59270(((void *)(v25)));
                                            sub_14154c5a0(local_1d8);
                                            sub_142d8ddb0(v40, *(uint32_u *)local_1d8, 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b48:
    v41 = (struct s_1439a8a30_0 *)sub_144fc0590(v1->f0x9c_32);
    if (v41 == NULL) {
        v42 = 0;
    } else {
        sub_1439a8a30(v41);
        v42 = 0;
    }
    return v42;
}
