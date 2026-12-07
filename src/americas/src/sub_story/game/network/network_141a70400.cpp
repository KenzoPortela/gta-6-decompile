#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_1408d8360.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/control/control_1413393b0.h"
#include "americas/src/sub_story/game/scene/scene_141339430.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d40.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/network/network_141a8e490.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/system/system_141c09390.h"
#include "americas/src/sub_story/game/system/system_141c09620.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac00.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac40.h"
#include "americas/src/sub_story/game/text/text_141cd9270.h"
#include "americas/src/sub_story/game/system/system_141d6cf60.h"
#include "americas/src/sub_story/game/camera/camera_14203a800.h"
#include "americas/src/sub_story/game/audio/audio_1420586f0.h"
#include "americas/src/sub_story/game/text/text_142108a30.h"
#include "americas/src/sub_story/game/task/ai_143625770.h"
#include "americas/src/sub_story/game/scene/scene_1437a3220.h"
#include "americas/src/sub_story/game/peds/peds_1437a3720.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/animation/animation_143c8bb70.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"
#include "americas/src/sub_story/game/task/ai_145e6a710.h"
#include "americas/src/sub_story/game/peds/peds_145ef4110.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28950.h"

void sub_141a70400(struct class_146660100 *a1, struct s_141a70400_1 *a2)
{
    uint64_t v1, v8, v17, v18, v21, v22, v23, v32, v38, v39, v42, v53, v59, v65, v75, v76, v81, v83, v85,
        v87, v93, v97;
    struct s_141a70400_32 *v2;
    uint8_t v3, v30, v31, v49;
    uint32_t v4, v10, v56, v92;
    uint32_t v5, v6, v11, v12, v14, v20, v24, v25, v26, v27, v33, v34, v36, v41, v45, v46, v50, v51, v55,
        v57, v58, v62, v63, v66, v67, v68, v69, v70, v71, v73, v74, v78, v79, v89;
    struct s_141a70400_33 *v7;
    bool v9;
    struct s_1450caf90_0 *v13;
    void *v15, *v16, *v19, *v37, *v40, *v64, *v98, *v102;
    uint128_t v28, v29;
    struct s_1450caf90_0 *v35;
    struct s_141a70400_43 *v43;
    struct s_1437b5720_1 *v44;
    struct s_141a70400_40 *v47;
    struct s_141a70400_41 *v48;
    struct s_141a70400_39 *v52;
    struct s_1452e2b10_0 *v54;
    struct s_141a70400_44 *v60;
    struct s_141a714c0_1 *v61;
    struct s_141a70400_46 *v72;
    struct s_1452e2b10_0 *v77;
    struct s_141a70400_42 *v80;
    struct s_1452e2b10_0 *v82;
    struct s_1452e2b10_0 *v84;
    struct s_1452e2b10_0 *v86;
    struct s_1452e2b10_0 *v88;
    struct s_141a70400_34 *v90;
    struct s_141a70400_35 *v91, *v100, *v104;
    struct s_141a70400_36 *v94;
    struct s_141a70400_37 *v95;
    struct s_141a70400_38 *v96;
    struct class_1463425e0 *v99;
    struct s_141a70400_45 *v101;
    struct class_1463425e0 *v103;
    uint8_t local_65c[12];
    uint32_t local_64c;
    uint8_t local_648[234];
    uint64_t local_558;
    uint8_t local_550[25];
    uint8_t local_528[652];
    uint8_t local_178[234];
    uint64_t local_88;
    uint8_t local_80[25];

    v1 = sub_141a71ec0(a1, a2);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v1 == 16) {
            v1 = ((uint64_t)((a1->f0xa87_8 & 0x20) == 0) << 2) + 12;
        }
        if ((uint32_t)v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            sub_141a71850(a1, (uint32_t)v1); return;
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        v2 = (struct s_141a70400_32 *)sub_1413c4a40(a1);
        if (v2 != NULL) {
            v3 = (v2->f0xc0_8 & 1) == 0;
        } else {
            v3 = 0;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
            if (a1->f0x3a0_8 != 1) {
                if (v3 != 0) goto L_b26;
                v4 = *(uint32_u *)&g_14abbef40;
            } else {
                if (a1->f0x3a1_8 != 0) {
                    v5 = *(uint32_u *)&g_14abbef40;
                    a1->f0x398_32 = v5;
                    a1->f0x3a1_8 = 0;
                    v6 = v5;
                    v4 = v5;
                } else {
                    v6 = a1->f0x398_32;
                    v4 = *(uint32_u *)&g_14abbef40;
                }
                if ((v3 | ((int32_t)(v6 + a1->f0x39c_32) > v4)) != 0) goto L_b26;
            }
            a1->f0x398_32 = v4;
            a1->f0x39c_32 = 1;
            a1->f0x3a0_8 = 1;
            v7 = (struct s_141a70400_33 *)sub_144eda700(a2->f0x9c_32);
            v8 = sub_141a715a0(a1, ((struct s_140001830_35 *)(v7)));
            v9 = v7 == NULL;
            if ((v9 | (uint8_t)v8) == 0) {
                v10 = v7->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v7, (uint32_t)v10) == 0) {
                    v11 = 0;
                } else {
                    v11 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)((void *)v7)) + (int64_t)v10 * 1744 + 0xfbfc) != 0);
                }
            } else {
                v11 = 0;
            }
            if (((uint8_t)v8 | (uint8_t)v11) == 1) {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_648))->ctor();
                *(ptr_u *)local_648 = (void *)&g_1466e4b68;
                *(uint128_t *)&local_648[48] = 0;
                *(uint128_t *)&local_648[64] = *(uint128_t *)(((char *)((void *)a1)) + 384);
                *(uint128_t *)&local_648[80] = 0;
                *(uint32_u *)&local_648[96] = a1->f0x1a0_32;
                *(uint32_u *)&local_648[100] = a1->f0x1a4_32;
                *(uint128_u *)&local_648[104] = 0;
                *(uint128_u *)&local_648[120] = *(uint128_u *)(((char *)((void *)a1)) + 440);
                v12 = a1->f0x1d8_32;
                *(uint128_u *)&local_648[136] = 0;
                *(uint32_u *)&local_648[152] = v12;
                *(uint128_t *)&local_648[160] = 0;
                *(uint8_t *)&local_648[176] = a1->f0x1f0_8;
                *(uint128_u *)&local_648[184] = 0;
                *(uint8_t *)&local_648[200] = a1->f0x208_8;
                *(uint128_t *)&local_648[208] = 0;
                *(uint32_u *)&local_648[224] = a1->f0x220_32;
                v13 = (struct s_1450caf90_0 *)a1->f0x230_64;
                local_558 = (uint64_t)v13;
                if (v13 != NULL) {
                    *(uint16_u *)&local_648[232] = (uint16_t)sub_1450caf90(v13, &local_558);
                }
                *(uint128_u *)local_550 = 0;
                v14 = a1->f0x23c_32;
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v15 = (void *)a1->f0x240_64;
                    sub_1418d8b20(((struct s_1409cd730_32 *)(local_550)), v14);
                    v16 = *(ptr_u *)&local_550[8];
                    v17 = (uint64_t)v14 << 2;
                    v18 = 0;
                    do {
                        v19 = ((char *)(v16)) + v18;
                        if (v19 != NULL) {
                            *(uint32_u *)v19 = *(uint32_u *)(((char *)(v15)) + v18);
                        }
                        v18 = v18 + 4;
                    } while (v17 != v18);
                    *(uint32_u *)&local_550[4] = v14;
                }
                *(uint8_t *)&local_550[24] = a1->f0x250_8;
                *(uint64_u *)&local_550[16] = a1->f0x248_64;
                v20 = *(uint32_u *)&local_648[96];
                v21 = (uint64_t)v20 & 0x1ffff;
                if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
                    v22 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v24 = *(uint32_u *)(v22 + 48);
                        v25 = *(uint32_u *)(*(uint64_u *)(v22 + 40) + (v21 << 2));
                        v23 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? *(uint32_u *)(v22 + 8) * (uint32_t)v21 + *(uint64_u *)v22 : 0;
                    }
                } else {
                    v23 = 0;
                }
                sub_141a71870((uint8_t)a1->f0x134_32, a1->f0xa85_8, a2->f0x9c_32, (uint8_t)v11, v23, ((uint64_t)(v2)));
                v26 = a1->f0x8d8_32;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    sub_141a716f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_528);
                    v27 = *(uint32_u *)local_528;
                } else {
                    *(uint32_u *)local_528 = v26;
                    v27 = v26;
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
                v28 = *(uint128_t *)&local_648[64];
                v29 = *(uint128_u *)&local_648[120];
                v31 = *(uint8_t *)&local_648[200];
                v30 = *(uint8_t *)&local_648[176];
                *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                v32 = *(uint64_u *)&local_648[96];
                *(uint128_t *)&local_178[48] = 0;
                *(uint128_t *)&local_178[64] = v28;
                *(uint128_t *)&local_178[80] = 0;
                *(uint64_u *)&local_178[96] = v32;
                v33 = *(uint32_u *)&local_648[152];
                *(uint128_u *)&local_178[104] = 0;
                *(uint128_u *)&local_178[120] = v29;
                *(uint128_u *)&local_178[136] = 0;
                *(uint32_u *)&local_178[152] = v33;
                *(uint128_t *)&local_178[160] = 0;
                *(uint8_t *)&local_178[176] = v30;
                v34 = *(uint32_u *)&local_648[224];
                *(uint128_u *)&local_178[184] = 0;
                *(uint8_t *)&local_178[200] = v31;
                *(uint128_t *)&local_178[208] = 0;
                *(uint32_u *)&local_178[224] = v34;
                v35 = (struct s_1450caf90_0 *)local_558;
                local_88 = (uint64_t)v35;
                if (v35 != NULL) {
                    *(uint16_u *)&local_178[232] = (uint16_t)sub_1450caf90(v35, &local_88);
                }
                *(uint128_u *)local_80 = 0;
                v36 = *(uint32_u *)&local_550[4];
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    *(uint64_u *)&local_65c[4] = *(uint64_u *)&local_550[8];
                    sub_1418d8b20(((struct s_1409cd730_32 *)(local_80)), v36);
                    v38 = (uint64_t)v36 << 2;
                    v37 = *(ptr_u *)&local_80[8];
                    v39 = 0;
                    do {
                        v40 = ((char *)(v37)) + v39;
                        if (v40 != NULL) {
                            *(uint32_u *)v40 = *(uint32_u *)(*(uint64_u *)&local_65c[4] + v39);
                        }
                        v39 = v39 + 4;
                    } while (v38 != v39);
                    *(uint32_u *)&local_80[4] = v36;
                }
                *(uint8_t *)&local_80[24] = *(uint8_t *)&local_550[24];
                *(uint64_u *)&local_80[16] = *(uint64_u *)&local_550[16];
                if ((uint32_t)sub_141a72bb0(a1, a2, ((struct class_1466e4b68 *)(local_178)), v27, (uint8_t)v11) != 0) {
                    if ((uint8_t)sub_1413c4b70(a1) != 0) {
                        sub_144fdb460(((struct s_1400028d0_0 *)(local_648)));
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 && a1->f0x938_32 == 0), 1)) {
                        if ((uint8_t)sub_141a71530(a1->f0x1a0_32, a1->f0x1f0_8) == 0) goto L_b24;
                    }
                    v41 = *(uint32_u *)&local_648[96];
                    v42 = (uint64_t)v41 & 0x1ffff;
                    if (v42 != 0x1ffff) {
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                        if (v43 == NULL) {
                            v44 = NULL;
                        } else {
                            v45 = v43->f0x30_32;
                            v46 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                            v44 = (struct s_1437b5720_1 *)((((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v45) ^ v45)) == 0 ? v43->f0x8_32 * (uint32_t)v42 + v43->f0x0_64 : 0);
                        }
                    } else {
                        v44 = NULL;
                    }
                    if (__builtin_expect(!!(((v2 == NULL) | (uint8_t)v11) == 0), 0)) {
                        v47 = (struct s_141a70400_40 *)v2->f0x5f0_64;
                        if (v47 != NULL) {
                            v48 = (struct s_141a70400_41 *)v2->f0x10_64;
                            if (__builtin_expect(!!(v48 != NULL), 0)) {
                                if (__builtin_expect(!!((uint8_t)sub_1413c4ae0(v47->f0x39_8, (uint8_t)v47->f0x678_32, v48->f0x9c_32) != 0), 0)) {
                                    if ((uint32_t)sub_141811db0(a2, v44, 0) == 0) goto L_b48;
                                    v49 = 1;
                                    goto L_b85;
                                }
                            }
                        }
                        v49 = (uint8_t)sub_141a71720(((struct s_1413a8250_32 *)(v47)));
                    } else {
                        v49 = (uint8_t)v11 ^ 1;
                    }
                    if (__builtin_expect(!!((uint32_t)sub_141811db0(a2, v44, 0) == 0), 1)) {
                        if (v49 != 0) {
                        L_b48:
                            sub_141a71740(local_528, a2->f0x9c_32);
                            if (sub_140ac2080(*(uint32_u *)local_528) != 0) {
                                sub_141a71a10(((struct s_141a71a10_0 *)(local_528)), a2, ((struct s_1400028d0_0 *)(local_648)));
                                if (__builtin_expect(!!((uint8_t)sub_141711170(a1, 10, 1) == 0), 1)) {
                                    v50 = 0;
                                } else {
                                    v51 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                                    if (!(v51 > 15 || !(((uint32_t)0xc406 >> (v51 & 0x1f)) & 1))) {
                                        v50 = 0;
                                    } else {
                                        v50 = 4096;
                                    }
                                }
                                *(uint32_u *)&local_528[304] = (*(uint32_u *)&local_528[304] & 0xffffefff) | v50;
                                v52 = (struct s_141a70400_39 *)sub_141a72990(a1, ((struct s_141a72990_1 *)(local_528)));
                                if (v52 != NULL) {
                                    v52->f0x18_32 = 1;
                                    v52->f0x1e0_32 = 11;
                                    if (__builtin_expect(!!((uint8_t)sub_1414bfbe0(v52->f0x28_32, ((void *)(v52->f0x30_64))) != 0), 0)) {
                                        if ((uint8_t)sub_144640650(a1, ((struct s_140a516f0_1 *)(((char *)((void *)v52)) + 48)), ((struct s_1400028d0_0 *)(local_648))) != 0) goto L_b147;
                                    }
                                }
                                *(ptr_u *)&local_528[16] = (void *)&g_1466e4b68;
                                *(uint32_u *)&local_528[268] = 0;
                                v53 = *(uint64_u *)&local_528[272];
                                if (v53 != 0) {
                                    sub_144d9c130(v53);
                                }
                                *(uint32_u *)&local_528[264] = 0;
                                *(uint64_u *)&local_528[272] = 0;
                                v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[256]));
                                if (v54 != NULL) {
                                    sub_1452e2b10(v54, *(uint16_u *)&local_528[248]);
                                }
                            }
                            if (a1->f0x424_f32 > 0.0f && a1->f0x40c_8 == 1) {
                                if (a1->f0x40d_8 == 0) {
                                    v56 = *(uint32_u *)&g_14abbef40;
                                    v55 = a1->f0x404_32;
                                } else {
                                    v57 = *(uint32_u *)&g_14abbef40;
                                    a1->f0x404_32 = v57;
                                    a1->f0x40d_8 = 0;
                                    v55 = v57;
                                    v56 = v57;
                                }
                                if ((int32_t)(v55 + a1->f0x408_32) > v56) goto L_b74;
                            }
                            v58 = *(uint32_u *)&local_648[96];
                            v59 = (uint64_t)v58 & 0x1ffff;
                            if (__builtin_expect(!!(v59 != 0x1ffff), 0)) {
                                v60 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
                                if (v60 == NULL) {
                                    v61 = NULL;
                                } else {
                                    v62 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                                    if (((v62 >> 17) & 0x3ff) != v58 >> 22) {
                                        v61 = NULL;
                                    } else {
                                        v63 = v60->f0x30_32;
                                        if ((v62 & v63) != v63) {
                                            v61 = NULL;
                                        } else {
                                            v64 = (void *)v60->f0x0_64;
                                            if (v64 == NULL) {
                                                v61 = NULL;
                                            } else {
                                                v61 = ((struct s_140001440_32 *)(((char *)(v64)) + (uint32_t)v59 * v60->f0x8_32));
                                                if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v61)) + 48) != 3), 0)) {
                                                    v61 = NULL;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v61 = NULL;
                            }
                            sub_141a71a10(((struct s_141a71a10_0 *)(local_528)), a2, ((struct s_1400028d0_0 *)(local_648)));
                            *(uint8_t *)&local_528[305] = *(uint8_t *)&local_528[305] | 4;
                            v65 = sub_141711170(a1, 10, 1);
                            v66 = a1->f0xd0_32;
                            if ((uint8_t)v65 == 0) {
                                v67 = 0;
                            } else {
                                v68 = (int32_t)(v66 << 7) >> 25;
                                if (!(v68 > 15 || !(((uint32_t)0xc406 >> (v68 & 0x1f)) & 1))) {
                                    v67 = 0;
                                } else {
                                    v67 = 4096;
                                }
                            }
                            v69 = (*(uint32_u *)&local_528[304] & 0xffffefff) | v67;
                            *(uint32_u *)&local_528[304] = v69;
                            v70 = (v69 & 0xfffeffdf) | ((uint32_t)(uint8_t)sub_141a714c0(a2, v61) << 5);
                            *(uint32_u *)&local_528[320] = a1->f0x5b4_32;
                            *(uint32_u *)&local_528[304] = ((uint32_t)(uint8_t)sub_1413c4a20(v66) << 16) | v70;
                            if (!v9) {
                                sub_141a71570(((struct s_141a71570_0 *)(((char *)((void *)v7)) + 3888)), local_65c);
                                v71 = *(uint32_u *)local_65c;
                                if (v71 != 0) {
                                    v72 = (struct s_141a70400_46 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 10);
                                    if (v72 != NULL) {
                                        v72->f0x18_32 = 1;
                                        v72->f0x1e4_8 = 1;
                                        VCALL(v72, 3)(v72, local_528, v71);
                                        if ((uint8_t)sub_1414bfbe0(v72->f0x28_32, ((void *)(v72->f0x30_64))) != 0) {
                                            if ((uint8_t)sub_144640650(a1, ((struct s_140a516f0_1 *)(((char *)((void *)v72)) + 48)), ((struct s_1400028d0_0 *)(local_648))) != 0) goto L_b147;
                                        }
                                    }
                                }
                            }
                            if ((a1->f0x133_8 & 0x10) != 0) {
                                *(uint32_u *)local_65c = 0x802c4396;
                            } else if ((a1->f0x135_8 & 8) != 0) {
                                *(uint32_u *)local_65c = 0x19576c64;
                            } else {
                                sub_141a719b0(a1->f0x928_32, (uint8_t)a1->f0x934_32, &local_64c);
                                v73 = local_64c;
                                *(uint32_u *)local_65c = v73;
                                if (v73 == 0) {
                                    v74 = a1->f0x8d8_32;
                                    *(uint32_u *)local_65c = v74;
                                    if (v74 == 0) {
                                        sub_141a716f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_65c);
                                    }
                                }
                            }
                            v75 = sub_141a738d0(a1, a2, local_65c);
                            *(ptr_u *)&local_528[16] = (void *)&g_1466e4b68;
                            *(uint32_u *)&local_528[268] = 0;
                            v76 = *(uint64_u *)&local_528[272];
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                                v75 = (uint32_t)v75;
                            }
                            *(uint32_u *)&local_528[264] = 0;
                            *(uint64_u *)&local_528[272] = 0;
                            v77 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[256]));
                            if (v77 != NULL) {
                                sub_1452e2b10(v77, *(uint16_u *)&local_528[248]);
                                v75 = (uint32_t)v75;
                            }
                            if ((uint8_t)v75 != 0) goto L_b151;
                        }
                    L_b74:
                        *(uint64_u *)local_528 = 0xa00000007;
                        *(uint32_u *)&local_528[8] = 5;
                        sub_141a73410(a1, a2, ((struct class_1466e4b68 *)(local_648)), ((struct s_1400f9050_37 *)(local_528)), 0, (uint8_t)v11);
                        if ((uint8_t)sub_141a71cc0(a1, ((struct s_140005a50_0 *)(local_528))) == 0) goto L_b24;
                        goto L_b151;
                    }
                L_b85:
                    if (v44 != NULL && v49 != 0) {
                        if ((uint32_t)sub_141811db0(a2, 0, 0) != 0) goto L_b24;
                        sub_141a71a10(((struct s_141a71a10_0 *)(local_528)), a2, ((struct s_1400028d0_0 *)(local_648)));
                        *(uint32_u *)&local_528[320] = a1->f0x5b4_32;
                        if ((uint8_t)sub_141711170(a1, 10, 1) == 0) {
                            v78 = 0;
                        } else {
                            v79 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                            if (__builtin_expect(!!(v79 > 15 || !(((uint32_t)0xc406 >> (v79 & 0x1f)) & 1)), 1)) {
                                v78 = 4096;
                            } else {
                                v78 = 0;
                            }
                        }
                        *(uint32_u *)&local_528[304] = (*(uint32_u *)&local_528[304] & 0xffffefff) | v78;
                        v80 = (struct s_141a70400_42 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 6);
                        if (v80 != NULL) {
                            v80->f0x18_32 = 1;
                            VCALL(v80, 3)(v80, local_528, 0xb72576c7);
                            if ((uint8_t)sub_1414bfbe0(v80->f0x28_32, ((void *)(v80->f0x30_64))) != 0) {
                                if ((uint8_t)sub_144640650(a1, ((struct s_140a516f0_1 *)(((char *)((void *)v80)) + 48)), ((struct s_1400028d0_0 *)(local_648))) != 0) goto L_b147;
                            }
                        }
                        *(ptr_u *)&local_528[16] = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_528[268] = 0;
                        v81 = *(uint64_u *)&local_528[272];
                        if (v81 != 0) {
                            sub_144d9c130(v81);
                        }
                        *(uint32_u *)&local_528[264] = 0;
                        *(uint64_u *)&local_528[272] = 0;
                        v82 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[256]));
                        if (v82 == NULL) goto L_b24;
                        sub_1452e2b10(v82, *(uint16_u *)&local_528[248]);
                        goto L_b24;
                    L_b147:
                        *(ptr_u *)&local_528[16] = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_528[268] = 0;
                        v83 = *(uint64_u *)&local_528[272];
                        if (v83 != 0) {
                            sub_144d9c130(v83);
                        }
                        *(uint32_u *)&local_528[264] = 0;
                        *(uint64_u *)&local_528[272] = 0;
                        v84 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[256]));
                        if (v84 == NULL) goto L_b151;
                        sub_1452e2b10(v84, *(uint16_u *)&local_528[248]);
                        goto L_b151;
                    }
                L_b24:
                    *(ptr_u *)local_648 = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_550[4] = 0;
                    v85 = *(uint64_u *)&local_550[8];
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    *(uint32_u *)local_550 = 0;
                    *(uint64_u *)&local_550[8] = 0;
                    v86 = (struct s_1452e2b10_0 *)local_558;
                    if (v86 == NULL) goto L_b26;
                    sub_1452e2b10(v86, *(uint16_u *)&local_648[232]);
                    goto L_b26;
                }
            L_b151:
                *(ptr_u *)local_648 = (void *)&g_1466e4b68;
                *(uint32_u *)&local_550[4] = 0;
                v87 = *(uint64_u *)&local_550[8];
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                *(uint32_u *)local_550 = 0;
                *(uint64_u *)&local_550[8] = 0;
                v88 = (struct s_1452e2b10_0 *)local_558;
                if (v88 == NULL) {
                    return;
                }
                sub_1452e2b10(v88, *(uint16_u *)&local_648[232]);
                return;
            }
        }
    L_b26:
        if ((uint8_t)sub_1450976b0(a2, 0, 0) != 0 || (a1->f0x68_32 >= 2 && a1->f0x28_64 != 0)) {
            return;
        }
        v89 = a2->f0x9c_32;
        v90 = (struct s_141a70400_34 *)sub_144da10f0(v89);
        v91 = (struct s_141a70400_35 *)v90->f0x658_64;
        v92 = v91->f0x10_32;
        if (v92 > -1) {
            v93 = *(uint64_u *)(((char *)((void *)v91)) + ((int64_t)v92 << 3) + 32);
            v94 = (struct s_141a70400_36 *)sub_141710040(((struct class_146628a10 *)(v90->f0x650_64)));
            if (v93 != 0) {
                return;
            }
        } else {
            v94 = (struct s_141a70400_36 *)sub_141710040(((struct class_146628a10 *)(v90->f0x650_64)));
        }
        if (v94 != NULL) {
            v95 = (struct s_141a70400_37 *)v94->f0x5f0_64;
            if (__builtin_expect(!!(v95 == NULL), 1)) {
                return;
            }
            v96 = (struct s_141a70400_38 *)v94->f0x10_64;
            if (v96 == NULL) {
                return;
            }
            if ((uint8_t)sub_1413c4ae0(v95->f0x39_8, (uint8_t)v95->f0x678_32, v96->f0x9c_32) == 0) {
                return;
            }
        }
        v97 = ((uint64_t)(sub_144f3a1d0(v89)));
        if (v97 == 0) {
            return;
        }
        v98 = (void *)(v97 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v98)), 0, 1) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_528))->ctor();
            if (*(uint8_t *)&local_528[624] == 0) {
                *(uint8_t *)&local_528[624] = 1;
            }
            if (*(uint32_u *)&local_528[648] != 99) {
                *(uint32_u *)&local_528[648] = 99;
            }
            v99 = (struct class_1463425e0 *)sub_14130ca10();
            if (v99 != NULL) {
                ((struct class_1463425e0 *)(v99))->ctor(((struct s_141416500_1 *)(local_528)));
            }
            v100 = (struct s_141a70400_35 *)v90->f0x658_64;
            VCALL(v100, 8)(v100, v99, 1);
            v101 = (struct s_141a70400_45 *)v90->f0x640_64;
            v102 = ((char *)((void *)v90)) + 1600;
        } else {
            *(uint128_t *)local_528 = *(uint128_t *)&g_14abb6900;
            *(uint32_u *)&local_528[16] = 1;
            *(uint8_t *)&local_528[22] = 0;
            *(uint64_u *)&local_528[24] = 0x300000002;
            *(uint32_u *)&local_528[32] = 0;
            *(uint8_t *)&local_528[36] = 0;
            *(uint16_u *)&local_528[37] = 257;
            *(uint32_u *)&local_528[39] = 0;
            *(uint16_u *)&local_528[43] = 0;
            *(uint64_u *)&local_528[64] = 0;
            *(uint128_t *)&local_528[48] = 0;
            *(uint16_u *)&local_528[20] = 1;
            v103 = (struct class_1463425e0 *)sub_141a73dd0(a2, ((struct s_141a73dd0_1 *)(local_528)));
            v104 = (struct s_141a70400_35 *)v90->f0x658_64;
            VCALL(v104, 8)(v104, v103, 1);
            v101 = (struct s_141a70400_45 *)v90->f0x640_64;
            v102 = ((char *)((void *)v90)) + 1600;
        }
        ((fn_t)v101->f0x28_64)(v102);
    }
    return;
}

uint64_t sub_141a714c0(void *a1, struct s_141a714c0_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_141a71500(a1, v1, 0, 137) != 0), 0)) {
            return sub_141a71e00(v1, 1);
        }
    }
    return 0;
}

int8_t sub_141a71500(void *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    bool v1;

    v1 = ((uint64_t)(sub_1415241e0(a2, a3, a4))) == (uint64_t)a1;
    return v1;
}

int8_t sub_141a71530(uint32_t a1, uint8_t a2)
{
    struct s_141a71530_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a71530_32 *)sub_1413397d0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 43) & 0x10) != 0), 0)) {
            return 1;
        }
        return (*(uint8_t *)(v2 + 183) & 0x10) >> 4;
    }
    return 0;
}

uint64_t sub_141a71570(struct s_141a71570_0 *a1, void *a2)
{
    struct s_141a71570_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a71570_32 *)sub_1420586f0(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        v1 = (struct s_141a71570_32 *)sub_145ef4110(((struct s_141cfa5a0_0 *)(a1->f0x0_64)), a1->f0xc_32);
        v2 = v1->f0x10_32;
    } else {
        v2 = 0;
    }
    *(uint32_u *)a2 = v2;
    return (uint64_t)v1;
}

int8_t sub_141a715a0(struct class_146660100 *a1, struct s_141a715a0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v9;
    uint64_t v2, v3, v6;
    bool v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a2->f0x10_64 & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141a716b0(a1) != 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_1406130f0(v1, 1);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_1415b8a60)(a1, 1);
    v4 = (a1->f0xa87_8 & 8) == 0;
    if (__builtin_expect(!!((uint8_t)v2 != 0 || ((uint8_t)v3 & v4) != 0), 0)) {
        v5 = v1;
    } else {
        if ((uint8_t)sub_141a71780(a1, ((struct s_1415b8ab0_32 *)(a2))) == 0) {
            return 0;
        }
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v6 = sub_1452cd3a0(v5);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
        return 1;
    }
    if ((a1->f0xa85_8 & 4) == 0) {
        return 0;
    }
    v7 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v7 > 15) {
        v6 = v7;
        return 1;
    }
    v8 = v7 & 0x1f;
    if (__builtin_expect(!!(lshr32(0xc01c, v8) & 1), 1)) {
        if (a1->f0x93c_32 <= 1 && (a1->f0x137_8 & 1) == 0) {
            return 0;
        }
        v6 = v7;
    } else if (lshr32(1026, v8) & 1 && a1->f0x93c_32 <= 1) {
        v9 = (a1->f0x134_32 & 0x1000000) | a1->f0x938_32;
        if (v9 == 0) {
            return 0;
        }
        v6 = v9;
    } else {
        v6 = v7;
    }
    return 1;
}

int8_t sub_141a716b0(struct class_146660100 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0xa87_8 & 8) != 0), 0)) {
        if ((uint8_t)sub_1415b8a60(a1) != 0) {
            v1 = sub_1401781c0(a1->f0x514_32);
            if ((uint8_t)v1 == 0) {
                return (a1->f0x130_8 & 8) == 0;
            }
        }
    }
    return 0;
}

void sub_141a716f0(struct s_141a716f0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141a716f0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_141a716f0_32 *)sub_144eda700(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xf88c_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_141a71720(struct s_141a71720_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x38_8 & 0x10) >> 4;
}

uint64_t sub_141a71740(void *a1, uint32_t a2)
{
    struct s_141a71740_32 *v1;

    v1 = (struct s_141a71740_32 *)sub_144eda700(a2);
    if (v1 == NULL || v1->f0x4c0_8 == 0) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x52c_32, a1)));
}

int32_t sub_141a71780(struct class_146660100 *a1, struct s_141a71780_1 *a2)
{
    uint64_t rsi;
    struct s_141a71780_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v7;
    struct s_141a71780_33 *v4;

    v1 = (struct s_141a71780_32 *)a1->f0x10_64;
    v2 = sub_145440dc0(v1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    v4 = (struct s_141a71780_33 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v4 != NULL) {
        v5 = sub_1408d26f0(v1, v4->f0x9c_32, 1);
        v6 = sub_1408d2610(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4->f0x9c_32);
        if ((uint8_t)v5 != 0 || (uint8_t)v6 != 0) {
            return 0;
        }
    }
    if (a2 != NULL && (a2->f0x10da9_8 & 4) != 0) {
        return v3;
    }
    v7 = a1->f0x540_32;
    if (v7 == 0xdd676155 || v7 == 0x5891fda9 || v7 == 0x933ccbb) {
        if (__builtin_expect(!!((uint8_t)sub_1408d1220(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328))) == 0), 0)) {
            v3 = 0;
        }
    }
    return v3;
}

uint64_t sub_141a71850(struct class_146660100 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != a2) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        return sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    }
    return v1;
}

void sub_141a71870(uint8_t a1, uint8_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141a71870_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141a71870_33 *v4;
    struct s_141a71870_34 *v5;
    uint8_t v6;
    struct s_141a71870_35 *v7;
    struct s_141a71870_36 *v8;
    struct s_141a71870_37 *v9;
    uint8_t local_68[64];

    if ((((a1 & 0x40) == 0) | (((uint8_t)sub_1452cd3a0(a3) ^ 1) | a4)) != 0) {
        return;
    }
    v1 = (struct s_141a71870_32 *)a5;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v2) != 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144eda700(a3)));
    v4 = (struct s_141a71870_33 *)sub_144eda700(v2);
    if (((v4 == NULL) | (v3 == 0)) != 0) {
        return;
    }
    v5 = (struct s_141a71870_34 *)a6;
    if ((uint8_t)sub_1413395b0(v4->f0x10c90_32, 1) == 0) {
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
        v6 = 0;
    } else {
        if (v5 == NULL) goto L_b16;
        v7 = (struct s_141a71870_35 *)v5->f0x5f0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_141a71870_36 *)v5->f0x10_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v6 = (uint8_t)sub_1413c4ae0(v7->f0x39_8, (uint8_t)v7->f0x678_32, v8->f0x9c_32);
            }
        }
    }
    v9 = (struct s_141a71870_37 *)v5->f0x128_64;
    if (v9 != NULL) {
        if ((((a2 & 2) == 0) | ((v9->f0x78_8 & 8) == 0)) == 0) {
            if ((v6 | (uint8_t)sub_141c09620(((void *)(v5->f0x180_64)), ((struct s_1413a8250_32 *)(v5->f0x5f0_64)))) == 0) {
                return;
            }
            goto L_b16;
        }
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
L_b16:
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x19a99da9, ((struct s_1404e9720_34 *)(local_68)));
    return;
}

void sub_141a719b0(uint32_t a1, uint8_t a2, void *a3)
{
    void *v1;

    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_1446406d0(a1, a2) == 0) {
        if ((uint8_t)sub_1446406e0(a1, a2) == 0) {
            if ((uint8_t)sub_1446406f0(a1, a2) == 0) {
                return;
            }
            v1 = (void *)&g_1466605c4;
        } else {
            v1 = (void *)&g_1466605c0;
        }
    } else {
        v1 = (void *)&g_1466605bc;
    }
    *(uint32_u *)a3 = *(uint32_u *)v1;
    return;
}

struct s_141a71a10_0 *sub_141a71a10(struct s_141a71a10_0 *a1, void *a2, struct s_141a71a10_2 *a3)
{
    uint32_t v1, v4;
    struct s_1450caf90_0 *v2;
    void *v3, *v5, *v6, *v9;
    uint64_t v7, v8, v10, v11;

    a1->f0x0_64 = (uint64_t)a2;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x10_64))->ctor();
    a1->f0x10_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a3)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_32 = a3->f0x60_32;
    a1->f0x74_32 = a3->f0x64_32;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0xffffff;
    *(uint128_u *)&a1->f0x88_64 = *(uint128_u *)(((char *)((void *)a3)) + 120);
    v1 = a3->f0x98_32;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xa8_32 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_8 = a3->f0xb0_8;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xd8_8 = a3->f0xc8_8;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_32 = a3->f0xe0_32;
    v2 = (struct s_1450caf90_0 *)a3->f0xf0_64;
    a1->f0x100_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        a1->f0xf8_16 = (uint16_t)sub_1450caf90(v2, ((char *)((void *)a1)) + 256);
    }
    v3 = ((char *)((void *)a1)) + 264;
    *(uint128_u *)v3 = 0;
    v4 = a3->f0xfc_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a3->f0x100_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v3)), v4);
        v6 = (void *)a1->f0x110_64;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            if (v9 != NULL) {
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v5)) + v8);
            }
            v8 = v8 + 4;
        } while (v7 != v8);
        a1->f0x10c_32 = v4;
    }
    a1->f0x120_8 = a3->f0x110_8;
    a1->f0x118_64 = a3->f0x108_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        a1->f0x130_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x134_32 = 0;
    }
    a1->f0x138_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x13c_32 = 0;
    }
    a1->f0x140_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x144_64 = 0;
    }
    a1->f0x14c_8 = 0;
    return a1;
}

int32_t sub_141a71cc0(struct class_146660100 *a1, struct s_141a71cc0_1 *a2)
{
    struct s_141a71cc0_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v13;
    void *v3;
    uint64_t v7, v8, v12, v14;
    struct s_141a71cc0_33 *v9;
    struct s_1437af280_1 *v10;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141a71cc0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0), 0)) {
        return 0;
    }
    qsort(((void *)(a1->f0x128_64)), a1->f0x124_32, 8, sub_145f28950);
    v2 = a1->f0x124_32;
    if (v2 == 0) {
        return 0;
    }
    local_50 = (uint64_t)v1;
    v3 = (void *)a1->f0x128_64;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    local_48 = (uint64_t)a1;
    v7 = (uint64_t)v2 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_141a71cc0_33 *)(*(ptr_u *)(((char *)(v3)) + v8)));
        v10 = (struct s_1437af280_1 *)v9->f0x30_64;
        if ((uint8_t)sub_1414bfbe0(v9->f0x28_32, v10) == 0) goto continue_b7;
        v11 = v9->f0x1e0_32;
        if (v4 != v11 && v5 != v11 && v6 != v11) goto continue_b7;
        if (v9->f0x1e4_8 == 1) {
            v12 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
            if (v12 != 0) {
                sub_1437af280(((struct s_141a71570_0 *)(v12 + 3888)), v10);
            }
        }
        v13 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        sub_140a516f0(((struct s_140a516f0_0 *)(a1)), ((struct s_140a516f0_1 *)(((char *)((void *)v9)) + 48)), ((struct s_1400028d0_0 *)(((char *)((void *)v9)) + 192)), 1, 0);
        v14 = sub_145b6dcc0(a1);
        sub_141a71850(a1, (uint32_t)v14);
        return v13;
    continue_b7:
        v8 = v8 + 8;
    } while (v7 != v8);
    return 0;
}

uint64_t sub_141a71e00(uint32_t a1, uint8_t a2)
{
    struct s_141a71e00_32 *v1;
    int32_t v2;
    void *v3;
    struct s_141a71e80_0 *v4;

    if ((uint8_t)sub_144f474e0(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_141a71e00_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) == 0) {
            return 0;
        }
        v3 = ((char *)((void *)v1)) + (int64_t)v2 * 1744 + 0xfed8;
    } else {
        v3 = ((char *)((void *)v1)) + 248;
    }
    v4 = ((struct s_1409a15b0_0 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        return sub_141a71e80(v4);
    }
    return 0;
}

uint64_t sub_141a71e80(struct s_141a71e80_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x7c_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (!((v1 >> 8) & 1)) {
        v3 = a1->f0x78_32;
        if (!((v3 >> 24) & 1)) {
            v4 = (a1->f0x80_32 & 0x102) | ((v3 & 0x210) | (v1 & 0x10219000));
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
        }
    }
    return v2;
}

uint64_t sub_141a71ec0(struct class_146660100 *a1, struct s_141a71ec0_1 *a2)
{
    struct s_14189ae60_1 *v1, *v40;
    uint32_t v2, v11, v12, v18, v19, v24, v25, v26, v36, v37, v45, v48, v68, v69, v73, v74;
    struct s_141a71ec0_33 *v3;
    bool v4, v10, v35, v57;
    struct s_141a71ec0_34 *v5;
    uint8_t v6, v34, v38, v60;
    struct s_141a71ec0_35 *v7;
    struct s_141a71ec0_36 *v8, *v21, *v27;
    uint16_t v9, v20, v29;
    struct s_141a71ec0_39 *v13;
    struct s_141a71ec0_40 *v14;
    struct s_141a71ec0_41 *v15;
    struct s_141a71ec0_42 *v16;
    struct s_141a71ec0_43 *v17;
    struct s_141a71ec0_47 *v22;
    struct s_141a71ec0_48 *v23;
    struct s_141a8e530_0 *v28;
    struct s_141a71ec0_45 *v30;
    uint64_t v31, v33, v39, v43, v70, v75;
    struct s_141a71ec0_46 *v32;
    uint128_t v41, v49, v50, v51, v52, v53, v54, v55, v56, v61, v63, v65, v66;
    void *v42, *v46, *v62;
    struct s_141a71ec0_49 *v44;
    struct s_141a71ec0_53 *v47;
    float v58, v64, v67;
    struct s_14026a8d0_0 *v59;
    struct s_141a71ec0_52 *v71;
    struct s_140a51600_1 *v72;
    uint32_t local_b10;
    uint8_t local_b0c[20];
    uint128_t local_af8;
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint8_t local_ac8[264];
    uint8_t local_9c0[136];
    uint8_t local_938[16];

    v1 = (struct s_14189ae60_1 *)a1->f0x5c0_64;
    if ((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(v1)), ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
        return sub_145b6dcc0(a1);
    }
    v2 = a1->f0x134_32;
    if (((uint8_t)v2 & 8) != 0) {
        if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
            return 9;
        }
    }
    v3 = (struct s_141a71ec0_33 *)sub_1413c4a40(a1);
    v4 = v3 == NULL;
    if (v4) {
        if (a1->f0x2f8_64 != 0) {
            return 13;
        }
    } else {
        v5 = (struct s_141a71ec0_34 *)v3->f0x5f0_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = (uint8_t)sub_141a71720(((struct s_1413a8250_32 *)(v5)));
        } else {
            v7 = (struct s_141a71ec0_35 *)v3->f0x10_64;
            if (v7 == NULL) {
                v6 = (uint8_t)sub_141a71720(((struct s_1413a8250_32 *)(v5)));
            } else if ((uint8_t)sub_1413c4ae0(v5->f0x39_8, (uint8_t)v5->f0x678_32, v7->f0x9c_32) != 0) {
                v6 = 1;
            } else {
                v6 = (uint8_t)sub_141a71720(((struct s_1413a8250_32 *)(v5)));
            }
        }
        if ((v3->f0xc0_8 & 1) != 0) {
            v8 = (struct s_141a71ec0_36 *)v3->f0x128_64;
            if (v8 != NULL) {
                v9 = v8->f0xb0_32;
                if ((v9 >> 13) & 1) goto L_141a72022;
                if ((v9 >> 14) & 1) {
                    if ((*(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) & 0x40) != 0) goto L_141a72022;
                    return 16;
                }
            }
            if ((*(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) & 0x40) != 0) {
                return 16;
            }
        }
    L_141a72022:
        v10 = a1->f0x2f8_64 == 0;
        if (__builtin_expect(!!((v10 & v6) == 0), 0)) {
            return (uint32_t)-(int32_t)v10 | 0xd;
        }
    }
    v11 = a1->f0x130_32;
    v12 = (v11 >> 14) & 1;
    if (((((uint8_t)v2 & 0x40) == 0) | (uint8_t)v12) != 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        if (__builtin_expect(!!(a1->f0xd4_f32 > *(float_u *)&g_149e3f158 && ((uint8_t)(v2 >> 25) & ((uint8_t)((v2 >> 6) & v12) ^ 1)) == 0), 1)) {
            v13 = (struct s_141a71ec0_39 *)sub_1450e1520(a2->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_141a71ec0_40 *)v13->f0x90_64;
                if (v14 != NULL) {
                    v15 = (struct s_141a71ec0_41 *)v14->f0x20_64;
                    if (v15 != NULL) {
                        v16 = (struct s_141a71ec0_42 *)v15->f0x28_64;
                        if (v16 != NULL) {
                            if (v16->f0x118_16 == 0) {
                                return 16;
                            }
                            v17 = ((struct s_141a71ec0_43 *)(*(ptr_u *)v16->f0x110_64));
                            if (v17 == NULL || (*(uint32_u *)(v17->f0x10_64 + 28) & 0xfffffffe) != 2) {
                                return 16;
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t)v11 & 2) == 0) {
        return ((uint64_t)((a1->f0xa87_8 & 0x20) == 0) << 2) + 12;
    }
    if (a1->f0x540_32 == 0x9dfc5cdb) {
        if ((a1->f0xa87_8 & 0x20) != 0) {
            return 12;
        }
    }
    v18 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v18) != 0) {
        if ((uint8_t)sub_144e52850(v18) == 0) {
            return 16;
        }
        if (v4) {
            if (__builtin_expect(!!((uint8_t)sub_1413c4920(a1, 0, 1, 1) == 0), 0)) {
                if ((uint8_t)sub_1408d8490(v18, 2000) != 0) {
                    v19 = v18;
                    sub_143625770(v19);
                    return 16;
                }
            }
            if (v1 != NULL) {
                return 0xffffffff;
            }
            if (((uint8_t)((v11 >> 10) & 1) | (uint8_t)sub_1415b8a60(a1)) != 1) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_140a468c0(a1, a2) != 0) {
                return 0xffffffff;
            }
            if ((a1->f0x133_8 & 0x10) == 0) {
                return 16;
            }
            return 0xffffffff;
        }
        if ((uint8_t)sub_140a468c0(a1, a2) == 0) {
            if ((uint8_t)sub_1415b8a60(a1) != 0) {
                v20 = a1->f0x130_32;
                if (__builtin_expect(!!(((uint32_t)a1->f0xd1_16 & 0x3c0) == 0), 1)) {
                    if ((v20 >> 12) & 1) {
                        a1->f0x134_8 = a1->f0x134_8 | 0x10;
                        return 16;
                    }
                    if ((v20 >> 13) & 1) {
                        v21 = (struct s_141a71ec0_36 *)v3->f0x128_64;
                        if (v21 == NULL || (v21->f0x78_8 & 0x10) == 0) {
                            a1->f0x134_8 = a1->f0x134_8 | 0x10;
                            return 16;
                        }
                    }
                }
                if ((v20 >> 11) & 1) {
                    return 16;
                }
                if ((uint8_t)sub_141a716b0(a1) != 0) {
                    v22 = (struct s_141a71ec0_47 *)sub_144da10f0(a2->f0x9c_32);
                    v23 = (struct s_141a71ec0_48 *)sub_145203960(((void *)(v22->f0x650_64)), ((void *)(v22->f0x660_64)), 16, 0);
                    if (v23 != NULL) {
                        if ((uint8_t)sub_140632350(((void *)(v23->f0x188_64)), v23->f0x358_32) != 0) {
                            return 16;
                        }
                    }
                }
            }
            if ((uint8_t)sub_1413c4920(a1, 0, 1, 1) == 0) {
                v24 = a2->f0x9c_32;
                if ((uint8_t)sub_1408d8490(v24, 2000) != 0) {
                    v19 = v24;
                    sub_143625770(v19);
                    return 16;
                }
            }
            v25 = a1->f0x130_32;
            if ((v25 >> 14) & 1) {
                if ((uint8_t)sub_14170f7f0(a1) == 0) {
                    v26 = a1->f0xa80_32;
                    if (v26 == -1) {
                        return 16;
                    }
                    v27 = (struct s_141a71ec0_36 *)v3->f0x128_64;
                    if (v27 == NULL || (v27->f0xbe_8 & 0x10) == 0) {
                        return 16;
                    }
                    v28 = (struct s_141a8e530_0 *)sub_1451cada0(a2->f0x9c_32);
                    if (v28 == NULL) {
                        return 16;
                    }
                    sub_141a8e530(v28, v26, -1.0f);
                    return 16;
                }
            }
            if ((v25 >> 10) & 1) {
                return 16;
            }
            v29 = v25;
        } else {
            v29 = a1->f0x130_32;
        }
        if ((v29 >> 11) & 1) {
            return 6;
        }
        return 0xffffffff;
    }
    v30 = (struct s_141a71ec0_45 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    v31 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v32 = (struct s_141a71ec0_46 *)sub_14026a8d0(a2, 0, 0, v31);
    if (v30 == NULL) {
        v33 = 0;
        v34 = 0;
    } else {
        v33 = ((uint64_t)(sub_14026a8d0(v30, 0, 0, v31)));
        v34 = (uint8_t)sub_14203a800(v30->f0x9c_32);
    }
    v35 = v32 == NULL;
    if (!v35) {
        if ((v34 | ((uint64_t)v32 == v33) | (uint8_t)sub_144ff6c80(v32->f0x30_8, v32->f0x9c_32)) != 1) {
            return 15;
        }
    }
    v36 = a1->f0xd0_32;
    if ((((a1->f0xa85_8 & 0x40) == 0) & ((v36 & 0x1fc0000) == 0x140000)) != 0) {
        return 0xffffffff;
    }
    v37 = ((int32_t)(v36 << 7) >> 25) - 1;
    if (v37 <= 14 && ((uint32_t)0x620f >> (v37 & 0x1f)) & 1) {
        return 0xffffffff;
    }
    v38 = (uint8_t)sub_1415b8a60(a1) ^ 1;
    if ((a1->f0x132_8 & 0x20) != 0) {
        v39 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v39 = (uint32_t)sub_1413393b0(a1);
    }
    if ((uint8_t)sub_1413c4920(a1, v39, v38, 0) != 0) {
        return 0xffffffff;
    }
    v40 = (struct s_14189ae60_1 *)a1->f0x5c0_64;
    if (v40 == NULL) {
        v41 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((a1->f0x133_8 & 2) == 0) {
            v42 = ((char *)((void *)a1)) + 320;
            if (__builtin_expect(!!((uint8_t)sub_142108a30(a1, a2, ((struct s_140955430_42 *)(v42))) != 0), 1)) {
                sub_140c29de0(local_938, a2->f0x9c_32);
                v43 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_938)));
                if (v43 != 0) {
                    v44 = ((struct s_1409d8420_32 *)(*(ptr_u *)v43));
                    if (v44 != NULL) {
                        if (v44->f0x17a_8 != 0) {
                            return 2;
                        }
                    }
                }
                v45 = a1->f0x540_32;
                if (v45 != 0x5891fda9) {
                    if (v45 == 0x933ccbb) {
                        return 2;
                    }
                    if (v45 != 0xdd676155) {
                        v46 = ((char *)((void *)a1)) + 1360;
                        local_af8 = *(uint128_t *)v46;
                        v47 = (struct s_141a71ec0_53 *)a1->f0x10_64;
                        if ((uint8_t)sub_144640770(v47, &local_af8, 10.0f) == 0) goto L_b126;
                        local_ae8 = *(uint128_t *)v46;
                        sub_145e6a710(a1, &local_ae8);
                        a1->f0x8e0_32 = 0x3f800000;
                        return 3;
                    }
                }
                v48 = (uint32_t)sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v42)));
                sub_141cd9270(a1, local_938, a2, ((struct s_1400028d0_0 *)(v42)), v48, 0);
                v49 = *(uint128_t *)local_938;
                *(uint128_t *)&local_b0c[4] = v_sub16x8(v49, v41);
                v50 = v_shuffle32x4(v_fsub32x4(v49, v41), *(uint128_u *)&local_b0c[4], 0, 1, 2, 7);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
                v53 = v_shuffle64x2(v52, v52, 1, 2);
                if (f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v53)) > 1.5f) {
                    return 2;
                }
                if (((((uint64_t)v32 != v33) | v35) & (a1->f0x93c_32 == 0)) != 0 || a1->f0x938_32 == 0) {
                    return 2;
                }
                v54 = v_shuffle32x4(v52, v52, 0, 1, -1, 4);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = (uint8_t)sub_144e72530(a2->f0x9c_32) != 0;
                if (v57) {
                    v58 = 1.0f;
                } else {
                    v58 = 36.0f;
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > v58 && (v57 || (a1->f0x133_8 & 0x20) == 0)) {
                    return 2;
                }
            }
        L_b126:
            if ((a1->f0x133_8 & 0x40) == 0) {
                return 0xffffffff;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 238) != 0) {
                return 0xffffffff;
            }
            v59 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v60 = (uint8_t)sub_141349460(a2, v59, __noarg, __noarg);
            }
            if ((uint8_t)sub_141711170(a1, 0xffffffff, 1) == 0) {
                if ((~v60 & ((a1->f0xa85_8 & 0x40) == 0)) != 0) {
                    return 5;
                }
            }
            if ((uint8_t)sub_1417110f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                return 0xffffffff;
            }
            return 0xffffffff;
        }
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = ((char *)((void *)a1)) + 2224;
        v63 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v61, v61, 1, 3)), 0x4200000042000000, v_fneg32x4(v41)), *(uint128_u *)v62);
        v64 = as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2));
        if (!(f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64) > 1.5f)) {
            v65 = v_fmul32x4(v63, v63);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = as_f32(rsqrtss((uint32_t)v66));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v66)), 0, 32) & insert128(v66, as_u32(f32_fma(f32_fma(v67 * v67 * as_f32((uint32_t)v66), -0.5f, 0.5f), v67, v67) * as_f32((uint32_t)v66)), 0, 32))) > 0.5f + a1->f0x8e0_f32)) {
                return 5;
            }
        }
        local_ad8 = *(uint128_t *)v62;
        sub_145e6a710(a1, &local_ad8);
        return 3;
    }
    v68 = a1->f0x540_32;
    if (v68 != 0x5891fda9) {
        if (v68 != 0xdd676155) {
            return 5;
        }
    }
    if ((uint8_t)sub_141711170(a1, 1, 1) != 0) {
        a1->f0xa86_8 = a1->f0xa86_8 | 2;
        return 1;
    }
    if ((uint8_t)sub_141339430(a1) != 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        local_b10 = 0;
    }
    v69 = a1->f0x1a0_32;
    v70 = (uint64_t)v69 & 0x1ffff;
    if (v70 != 0x1ffff) {
        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
        if (v71 == NULL) {
            v72 = NULL;
        } else {
            v73 = v71->f0x30_32;
            v74 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
            v72 = (struct s_140a51600_1 *)((((v69 >> 22) ^ ((v74 >> 17) & 0x3ff)) | ((v74 & v73) ^ v73)) == 0 ? v71->f0x8_32 * (uint32_t)v70 + v71->f0x0_64 : 0);
        }
    } else {
        v72 = NULL;
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_938)), a2, v72, &local_b10);
    sub_1406d5560(local_ac8, local_938);
    if ((uint8_t)sub_14189ae60(((struct s_1406d2d80_0 *)(local_ac8)), v40, local_b0c, ((struct s_140196350_32 *)(local_9c0)), 0) != 0) {
        v75 = sub_145b6dcc0(a1);
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
        return (uint32_t)v75;
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
    return 0xffffffff;
}

void *sub_141a72990(struct class_146660100 *a1, struct s_141a72990_1 *a2)
{
    uint32_t v1, v10, v17, v20;
    uint64_t v2, v6, v8, v13, v14, v16;
    struct s_141a72990_32 *v3;
    uint16_t v4, v11;
    struct s_141a72990_33 *v5, *v7;
    void *v9, *v12;
    int32_t v15, v21;
    float v18;
    struct s_141a72990_35 *v19;
    struct s_141a72990_36 *v22;
    uint8_t local_88[32];
    uint8_t local_68[64];

    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v1 = a1->f0x428_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141a72990_32 *)sub_1437a3720();
        v4 = v3->f0x10_16;
        if (v4 != 0) {
            v5 = (struct s_141a72990_33 *)v3->f0x8_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)((void *)v7)) + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v1 ? v8 : ~v8 + v6;
                v7 = (struct s_141a72990_33 *)(v10 < v1 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == v1) {
                v11 = v7->f0x10_16;
                if (v11 != 0) {
                    if (__builtin_expect(!!(v11 > 15), 0)) {
                        v2 = 0;
                        goto L_b16;
                    }
                    v12 = (void *)v7->f0x8_64;
                    v13 = (uint32_t)v11 << 2;
                    v14 = 0;
                    do {
                        v15 = *(uint32_u *)&local_68[60];
                        *(uint32_u *)&local_68[60] = v15 + 1;
                        v16 = v14 + 4;
                        *(uint32_u *)(local_88 + ((int64_t)v15 << 2) + 32) = *(uint32_u *)(((char *)(v12)) + v14);
                        v14 = v16;
                    } while (v13 != v14);
                    v17 = *(uint32_u *)&local_68[60];
                    if (v17 != 0) {
                        v2 = v17;
                        goto L_b13;
                    }
                    v2 = 0;
                    goto L_b16;
                }
            }
        }
        *(uint32_u *)&local_68[60] = 1;
        *(uint32_u *)local_68 = v1;
        v2 = 1;
    L_b13:
        if (a1->f0x40c_8 == 0) {
            v18 = a1->f0x424_f32;
            if (v18 > 0.0f) {
                a1->f0x404_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x408_32 = f32_to_i32_trunc(v18 * 1000.0f);
                a1->f0x40c_8 = 1;
            }
        }
    }
L_b16:
    if ((a1->f0x133_8 & 0x10) != 0) {
        if (!(a1->f0x424_f32 > 0.0f)) {
            if ((uint32_t)v2 != 15) {
                *(uint32_u *)&local_68[60] = v2 + 1;
                *(uint32_u *)(local_88 + ((int64_t)(int32_t)v2 << 2) + 32) = 0x802c4396;
                a2->f0x130_8 = a2->f0x130_8 | 1;
            }
        }
    }
    v19 = (struct s_141a72990_35 *)sub_144eda700(*(uint32_u *)(a2->f0x0_64 + 156));
    if ((uint8_t)sub_1413393b0(a1) != 0) {
        if (v19 != NULL) {
            v20 = v19->f0x10c90_32;
            if ((uint8_t)sub_141339580(v20, 0) != 0) goto L_141a72b50;
            if ((uint8_t)sub_1413395b0(v20, 0) != 0) goto L_141a72b50;
        }
        v21 = *(uint32_u *)&local_68[60];
        if (v21 != 15) {
            *(uint32_u *)&local_68[60] = v21 + 1;
            *(uint32_u *)(local_88 + ((int64_t)v21 << 2) + 32) = 0xf5c18e4c;
        }
    }
    if (v19 != NULL) {
    L_141a72b50:
        sub_1437a3220(v19->f0xf874_32, ((void *)(v19->f0xf878_64)), ((struct s_140036d30_32 *)(local_68)));
    }
    if (*(uint32_u *)&local_68[60] == 0) {
        v22 = NULL;
    } else {
        v22 = (struct s_141a72990_36 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 0);
        if (v22 != NULL) {
            v22->f0x18_32 = 1;
            VCALL(v22, 2)(v22, a2, local_68);
        }
    }
    return (void *)v22;
}

int32_t sub_141a72bb0(struct class_146660100 *a1, struct s_141a72bb0_1 *a2, struct class_1466e4b68 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v19, v21, v24, v30, v31, v35, v36;
    struct s_141a72bb0_32 *v2;
    int32_t v5, v20;
    struct s_141a72bb0_33 *v13;
    struct s_141a72bb0_34 *v14, *v15, *v16;
    struct s_141a72bb0_35 *v17;
    void *v18;
    uint64_t v22, v32, v38, v40;
    struct s_141a72bb0_36 *v23;
    uint128_t v25, v26, v27, v28, v29;
    struct s_141a72bb0_37 *v33;
    struct s_1437b5720_1 *v34;
    uint8_t v37;
    struct s_1452e2b10_0 *v39;
    struct s_1452e2b10_0 *v41;
    uint8_t local_190[12];
    uint64_t local_180;
    uint8_t local_178[269];

    if ((a1->f0x135_8 & 8) != 0) {
        v1 = 14;
    } else if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
        v1 = 3;
    } else if (a1->f0x5c0_64 != 0) {
        v1 = 11;
    } else {
        v2 = (struct s_141a72bb0_32 *)sub_1450718b0(a2, 1);
        if (v2 != NULL) {
            if (a1->f0x3f4_8 != 1) {
                v3 = *(uint32_u *)&g_14a4a0234;
            } else {
                if (a1->f0x3f5_8 == 0) {
                    v4 = a1->f0x3ec_32;
                    v5 = *(uint32_u *)&g_14abbef40;
                } else {
                    v6 = *(uint32_u *)&g_14abbef40;
                    a1->f0x3ec_32 = v6;
                    a1->f0x3f5_8 = 0;
                    v4 = v6;
                    v5 = v6;
                }
                if ((int32_t)(v4 + a1->f0x3f0_32) > v5) {
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)&g_14a4a0234;
                }
            }
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f24_16, v2->f0x2f26_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v7, 1) == 0) {
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f28_16, v2->f0x2f2a_8);
                v8 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v8, 1) == 0) {
                    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f2c_16, v2->f0x2f2e_8);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v9, 1) == 0) {
                        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f34_16, v2->f0x2f36_8);
                        v10 = *(uint32_u *)&g_14a9b3f50;
                        if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v10, 1) == 0) {
                            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f3c_16, v2->f0x2f3e_8);
                            v11 = *(uint32_u *)&g_14a9b3f50;
                            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v11, 1) == 0) {
                                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2f40_16, v2->f0x2f42_8);
                                v12 = *(uint32_u *)&g_14a9b3f50;
                                if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, v3, 0.5f, v12, 1) == 0) {
                                    v1 = 13;
                                    goto L_b55;
                                }
                            }
                        }
                    }
                }
            }
        }
        v13 = (struct s_141a72bb0_33 *)sub_1413c4a40(a1);
        if (v13 != NULL) {
            v14 = (struct s_141a72bb0_34 *)v13->f0x128_64;
            if (v14 != NULL && (v14->f0xb7_8 & 1) != 0) {
                v15 = (struct s_141a72bb0_34 *)v13->f0x5f0_64;
                if (v15 != NULL) {
                    if (v15->f0x11c_32 != 0 || v15->f0x13c_32 != 0) {
                        v1 = 6;
                        goto L_b55;
                    }
                }
            }
            v16 = (struct s_141a72bb0_34 *)v13->f0x5f0_64;
            if (v16 != NULL) {
                if (v16->f0x11c_32 != 0 || v16->f0x13c_32 != 0) goto L_b29;
                v17 = (struct s_141a72bb0_35 *)v13->f0x10_64;
                if (v17 != NULL) {
                    if ((uint8_t)sub_1413c4ae0(v16->f0x39_8, (uint8_t)v16->f0x678_32, v17->f0x9c_32) != 0) goto L_b29;
                }
            }
            if ((uint8_t)sub_1419c2ab0(((struct s_1413a8250_32 *)(v16)), v13->f0xa9b_8) == 0) {
                if ((uint8_t)sub_141c09620(((void *)(v13->f0x180_64)), ((struct s_1413a8250_32 *)(v16))) == 0) {
                    v1 = 7;
                    goto L_b55;
                }
            }
        }
    L_b29:
        *(uint32_u *)&local_178[40] = 0;
        *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
        *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[96] = 0x1ffff;
        *(uint128_u *)&local_178[100] = 0;
        *(uint128_u *)&local_178[112] = 0;
        *(uint32_u *)&local_178[128] = 0xffffff;
        *(uint8_t *)&local_178[268] = 0;
        *(uint128_u *)&local_178[136] = 0;
        *(uint32_u *)&local_178[152] = 0;
        *(uint128_t *)&local_178[160] = 0;
        *(uint8_t *)&local_178[176] = 0;
        *(uint128_u *)&local_178[184] = 0;
        *(uint8_t *)&local_178[200] = 0;
        *(uint32_u *)&local_178[224] = 0;
        *(uint128_t *)&local_178[208] = 0;
        *(uint128_t *)&local_178[240] = 0;
        *(uint64_u *)&local_178[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_178)));
        v18 = ((char *)((void *)a1)) + 1920;
        if ((uint8_t)sub_14501bbd0(a1->f0x7e0_32, a1->f0x830_8) != 0 && a1->f0x3f4_8 == 1) {
            if (a1->f0x3f5_8 == 0) {
                v19 = a1->f0x3ec_32;
                v20 = *(uint32_u *)&g_14abbef40;
            } else {
                v21 = *(uint32_u *)&g_14abbef40;
                a1->f0x3ec_32 = v21;
                a1->f0x3f5_8 = 0;
                v19 = v21;
                v20 = v21;
            }
            if ((int32_t)(v19 + a1->f0x3f0_32) > v20) {
                sub_14012ae30(((struct class_1466e4b68 *)(local_178)), ((struct s_1400028d0_0 *)(v18)));
                goto L_b42;
            }
        }
        if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
            v22 = 0x4000;
        } else {
            v23 = (struct s_141a72bb0_36 *)sub_1450718b0(a2, 1);
            if (v23 == NULL) {
                v22 = 0x4010;
            } else {
                sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, local_190, v23->f0x2b58_16, v23->f0x2b5a_8);
                v24 = *(uint32_u *)&g_14a9b3f50;
                v25 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_190))))), v24) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, &local_180, v23->f0x2b54_16, v23->f0x2b56_8);
                v26 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_180))))), v24);
                v27 = v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 4, 1, 5), v26, 0, 1, -1, 4);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v22 = ((uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.25f) << 4) | 0x4000;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1446395c0(a1->f0x130_32, ((struct class_1462e6510 *)(a2)), ((struct s_1400028d0_0 *)(local_178)), v22, 0) == 0), 0)) {
            v1 = 8;
        } else {
            sub_14012ae30(((struct class_1466e4b68 *)(v18)), ((struct s_1400028d0_0 *)(local_178)));
            v30 = *(uint32_u *)&g_14a4a0234;
            a1->f0x3ec_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x3f0_32 = v30;
            a1->f0x3f4_8 = 1;
        L_b42:
            if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(a3)), ((struct s_1400028d0_0 *)(local_178))) != 0) {
                v1 = 9;
            } else {
                v31 = *(uint32_u *)&local_178[96];
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                    if (v33 == NULL) {
                        v34 = NULL;
                    } else {
                        v35 = v33->f0x30_32;
                        v36 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        v34 = (struct s_1437b5720_1 *)((((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0);
                    }
                } else {
                    v34 = NULL;
                }
                if ((uint32_t)sub_141811db0(a2, v34, 0) != 0) {
                    v1 = 12;
                } else {
                    v37 = a5;
                    *(uint64_u *)local_190 = 0xd0000000e;
                    *(uint32_u *)&local_190[8] = 12;
                    if ((uint8_t)sub_141a73410(a1, a2, ((struct class_1466e4b68 *)(local_178)), ((struct s_1400f9050_37 *)(local_190)), a4, v37) == 0) {
                        v1 = (uint64_t)(uint8_t)sub_144640720(a1->f0x124_32, ((void *)(a1->f0x128_64)), ((struct s_140005a50_0 *)(local_190))) * 5 + 10;
                    } else {
                        sub_14012ae30(a3, ((struct s_1400028d0_0 *)(local_178)));
                        sub_141a71cc0(a1, ((struct s_140005a50_0 *)(local_190)));
                        v1 = 0;
                    }
                }
            }
        }
        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_178[252] = 0;
        v38 = *(uint64_u *)&local_178[256];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)&local_178[248] = 0;
        *(uint64_u *)&local_178[256] = 0;
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
        if (v39 != NULL) {
            sub_1452e2b10(v39, *(uint16_u *)&local_178[232]);
        }
    }
L_b55:
    a3->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    a3->f0xfc_32 = 0;
    v40 = a3->f0x100_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a3->f0xf8_32 = 0;
    a3->f0x100_64 = 0;
    v41 = (struct s_1452e2b10_0 *)a3->f0xf0_64;
    if (v41 != NULL) {
        sub_1452e2b10(v41, a3->f0xe8_16);
    }
    a3->f0xf0_64 = 0;
    return v1;
}

int8_t sub_141a73410(struct class_146660100 *a1, struct s_141a73410_1 *a2, struct class_1466e4b68 *a3, struct s_141a73410_3 *a4, uint32_t a5, uint8_t a6)
{
    struct s_141a73410_32 *v1;
    void *v2, *v5, *v22;
    int32_t v3;
    uint8_t v4, v8;
    uint64_t v6, v12, v17, v23, v27, v29;
    struct s_141a73410_33 *v7;
    struct s_141c09390_0 *v9, *v10;
    uint32_t v11, v13, v14, v15, v16, v20, v21, v24, v25;
    struct s_141a73410_35 *v18;
    struct s_141a714c0_1 *v19;
    struct s_141a73410_34 *v26;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v30;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[308];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (__builtin_expect(!!((uint8_t)sub_1413c4a20(a1->f0xd0_32) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_141a73410_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        if (a1->f0x5c0_64 != 0) {
            return 0;
        }
    } else {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)v1)) + 440;
            v6 = 0;
            v4 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 58) break;
                v6 = v6 + 1;
                v4 = v6 < (uint64_t)v3;
            } while (v6 != (uint64_t)v3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        if ((v4 & 1) != 0) {
            return 0;
        }
        if (a1->f0x5c0_64 != 0) {
            return 0;
        }
    }
    v8 = a6;
    *(ptr_u *)local_228 = a1;
    *(ptr_u *)local_218 = a1;
    *(ptr_u *)&local_228[8] = a4;
    *(ptr_u *)&local_218[8] = a4;
    v9 = (struct s_141c09390_0 *)sub_1413c4a40(a1);
    if (v9 != NULL) {
        *(ptr_u *)local_60 = local_218;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[8] = (void *)sub_144640690;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v10 = (struct s_141c09390_0 *)sub_141d6cf60(v9, a2, a3, ((struct s_140007b80_0 *)(local_60)), v8);
        if ((uint8_t)(uint64_t)v10 != 0) {
            return 1;
        }
        if (v8 != 0) {
            return 0;
        }
        if ((a1->f0xa85_8 & 2) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141c3ac00(a1->f0x124_32, ((void *)(a1->f0x128_64)), a4->f0x4_32) == 0), 1)) {
                *(ptr_u *)local_80 = local_228;
                *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_80[8] = (void *)sub_1446406b0;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                v10 = (struct s_141c09390_0 *)sub_141c09390(v9, a2, a3, ((struct s_140007b80_0 *)(local_80)));
                if ((uint8_t)(uint64_t)v10 != 0) {
                    return 1;
                }
            }
        }
    }
    v11 = a5;
    if ((v8 | (v11 == 0)) != 0) {
        return 0;
    }
    v12 = sub_1400028d0(((struct s_1400028d0_0 *)(a3)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)));
    if ((uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) == 0) {
        v13 = 0;
    } else if ((uint8_t)sub_141711170(a1, 10, (uint8_t)v12) == 0) {
        v13 = 0;
    } else {
        v14 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (__builtin_expect(!!(v14 > 15 || !(((uint32_t)0xc406 >> (v14 & 0x1f)) & 1)), 0)) {
            if ((uint8_t)v12 != 0) {
                v13 = 0xffffffff;
            } else {
                local_208 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_208, local_1e8);
                sub_141159b80(((struct s_1400028d0_0 *)(a3)), ((struct s_140005a50_0 *)(local_1f8)));
                v15 = (uint32_t)sub_1418a62e0(a2, local_1f8, local_1e8) + 1;
                if (v15 > 4) {
                    v13 = 0xffffffff;
                } else {
                    v13 = *(uint32_u *)(g_146663380 + ((uint64_t)v15 << 2));
                }
            }
        } else {
            v13 = 0;
        }
    }
    v16 = a3->f0x60_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            v19 = NULL;
        } else {
            v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v20 >> 17) & 0x3ff) != v16 >> 22) {
                v19 = NULL;
            } else {
                v21 = v18->f0x30_32;
                if ((v20 & v21) != v21) {
                    v19 = NULL;
                } else {
                    v22 = (void *)v18->f0x0_64;
                    if (v22 == NULL) {
                        v19 = NULL;
                    } else {
                        v19 = ((struct s_140001440_32 *)(((char *)(v22)) + (uint32_t)v17 * v18->f0x8_32));
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v19)) + 48) != 3), 0)) {
                            v19 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v19 = NULL;
    }
    sub_141a71a10(((struct s_141a71a10_0 *)(local_1d8)), a2, ((struct s_1400028d0_0 *)(a3)));
    v23 = sub_141a714c0(a2, v19);
    v24 = *(uint32_u *)&local_1d8[304];
    v25 = (v24 & 0xffffffdf) | ((uint32_t)(uint8_t)v23 << 5);
    *(uint32_u *)&local_1d8[304] = v25;
    *(uint32_u *)&local_1d8[304] = ((v13 ^ v24) & 0x1000) ^ (uint32_t)((v25 & 0xfffffff7) + ((uint64_t)(uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) << 3));
    v26 = (struct s_141a73410_34 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), a4->f0x8_32);
    if (v26 != NULL) {
        v26->f0x18_32 = 1;
        VCALL(v26, 3)(v26, local_1d8, v11);
        if ((uint8_t)sub_1414bfbe0(v26->f0x28_32, ((void *)(v26->f0x30_64))) != 0) {
            *(ptr_u *)&local_1d8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_1d8[268] = 0;
            v27 = *(uint64_u *)&local_1d8[272];
            if (__builtin_expect(!!(v27 == 0), 0)) {
                v10 = (struct s_141c09390_0 *)&g_1466e4b68;
            } else {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27,   &v10);
            }
            *(uint32_u *)&local_1d8[264] = 0;
            *(uint64_u *)&local_1d8[272] = 0;
            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[256]));
            if (v28 == NULL) {
                return 1;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v28, *(uint16_u *)&local_1d8[248],   &v10);
            return 1;
        }
    }
    *(ptr_u *)&local_1d8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_1d8[268] = 0;
    v29 = *(uint64_u *)&local_1d8[272];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_1d8[264] = 0;
    *(uint64_u *)&local_1d8[272] = 0;
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[256]));
    if (v30 != NULL) {
        sub_1452e2b10(v30, *(uint16_u *)&local_1d8[248]);
    }
    return 0;
}

int32_t sub_141a738d0(struct class_146660100 *a1, struct s_141a738d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v11, v15, v16, v19, v20, v21, v22, v23, v24, v25, v29;
    struct s_1450caf90_0 *v2;
    void *v4, *v8, *v17;
    uint64_t v5, v6, v7, v12, v18, v26, v27, v32, v34;
    struct s_143c8bb70_0 *v9;
    struct s_141a738d0_34 *v13;
    struct s_141a714c0_1 *v14;
    uint32_t v28;
    struct s_141a738d0_32 *v30;
    struct s_141a738d0_33 *v31;
    struct s_1452e2b10_0 *v33;
    struct s_1452e2b10_0 *v35;
    uint8_t local_348[32];
    uint8_t local_328[64];
    uint8_t local_2e4[8];
    uint8_t local_2c8[234];
    uint8_t local_1d8[33];
    uint8_t local_1a8[324];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_2c8))->ctor();
    *(ptr_u *)local_2c8 = (void *)&g_1466e4b68;
    *(uint128_t *)&local_2c8[48] = 0;
    *(uint128_t *)&local_2c8[64] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_2c8[80] = 0;
    *(uint32_u *)&local_2c8[96] = a1->f0x1a0_32;
    *(uint32_u *)&local_2c8[100] = a1->f0x1a4_32;
    *(uint128_u *)&local_2c8[104] = 0;
    *(uint128_u *)&local_2c8[120] = *(uint128_u *)(((char *)((void *)a1)) + 440);
    v1 = a1->f0x1d8_32;
    *(uint128_u *)&local_2c8[136] = 0;
    *(uint32_u *)&local_2c8[152] = v1;
    *(uint128_t *)&local_2c8[160] = 0;
    *(uint8_t *)&local_2c8[176] = a1->f0x1f0_8;
    *(uint128_u *)&local_2c8[184] = 0;
    *(uint8_t *)&local_2c8[200] = a1->f0x208_8;
    *(uint128_t *)&local_2c8[208] = 0;
    *(uint32_u *)&local_2c8[224] = a1->f0x220_32;
    v2 = (struct s_1450caf90_0 *)a1->f0x230_64;
    *(ptr_u *)local_1d8 = v2;
    if (v2 != NULL) {
        *(uint16_u *)&local_2c8[232] = (uint16_t)sub_1450caf90(v2, local_1d8);
    }
    *(uint128_u *)&local_1d8[8] = 0;
    v3 = a1->f0x23c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x240_64;
        v5 = (uint64_t)v3 << 2;
        v6 = sub_144d9c140(4, v5);
        *(uint64_u *)&local_1d8[16] = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_1d8[8] = v3;
        v7 = 0;
        do {
            v8 = (void *)(v6 + v7);
            if (v8 != NULL) {
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(v4)) + v7);
            }
            v7 = v7 + 4;
        } while (v5 != v7);
        *(uint32_u *)&local_1d8[12] = v3;
    }
    *(uint8_t *)&local_1d8[32] = a1->f0x250_8;
    *(uint64_u *)&local_1d8[24] = a1->f0x248_64;
    v9 = (struct s_143c8bb70_0 *)sub_144eda700(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = *(uint32_u *)&local_2c8[96];
        v12 = (uint64_t)v11 & 0x1ffff;
        if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                    v14 = NULL;
                } else {
                    v16 = v13->f0x30_32;
                    if ((v15 & v16) != v16) {
                        v14 = NULL;
                    } else {
                        v17 = (void *)v13->f0x0_64;
                        if (v17 == NULL) {
                            v14 = NULL;
                        } else {
                            v14 = ((struct s_140001440_32 *)(((char *)(v17)) + (uint32_t)v12 * v13->f0x8_32));
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v14)) + 48) != 3), 0)) {
                                v14 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v14 = NULL;
        }
        sub_141a71a10(((struct s_141a71a10_0 *)(local_1a8)), a2, ((struct s_1400028d0_0 *)(local_2c8)));
        *(uint8_t *)&local_1a8[305] = *(uint8_t *)&local_1a8[305] | 4;
        v18 = sub_141711170(a1, 10, 1);
        v19 = a1->f0xd0_32;
        if ((uint8_t)v18 == 0) {
            v20 = 0;
        } else {
            v21 = (int32_t)(v19 << 7) >> 25;
            if (!(v21 > 15 || !(((uint32_t)0xc406 >> (v21 & 0x1f)) & 1))) {
                v20 = 0;
            } else {
                v20 = 4096;
            }
        }
        v22 = (*(uint32_u *)&local_1a8[304] & 0xffffefff) | v20;
        *(uint32_u *)&local_1a8[304] = v22;
        v23 = (v22 & 0xfffeffdf) | ((uint32_t)(uint8_t)sub_141a714c0(a2, v14) << 5);
        *(uint32_u *)&local_1a8[320] = a1->f0x5b4_32;
        v24 = (uint32_t)(uint8_t)sub_1413c4a20(v19) << 16;
        *(v256_u *)&local_328[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_328 = v256(0, 0, 0, 0);
        *(uint64_u *)local_2e4 = 5;
        *(uint32_u *)&local_1a8[304] = v24 | v23;
        sub_143c8bb70(v9, ((struct s_140001550_33 *)(local_2e4)));
        v25 = *(uint32_u *)&local_2e4[4];
        if (v25 != 0) {
            v26 = (uint64_t)v25 << 2;
            v27 = 0;
            do {
                v28 = *(uint32_u *)&local_328[60];
                v29 = *(uint32_u *)(local_348 + v27 + 108);
                v27 = v27 + 4;
                *(uint32_u *)&local_328[60] = v28 + 1;
                *(uint32_u *)(local_348 + ((int64_t)v28 << 2) + 32) = v29;
            } while (v26 != v27);
            if (*(uint32_u *)&local_328[60] != 0) {
                v30 = (struct s_141a738d0_32 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 9);
                if (v30 != NULL) {
                    v30->f0x18_32 = 1;
                    VCALL(v30, 2)(v30, local_1a8, local_328);
                    if ((uint8_t)sub_1414bfbe0(v30->f0x28_32, ((void *)(v30->f0x30_64))) != 0) {
                        if ((uint8_t)sub_144640650(a1, ((struct s_140a516f0_1 *)(((char *)((void *)v30)) + 48)), ((struct s_1400028d0_0 *)(local_2c8))) != 0) {
                            v10 = ((uint64_t)&v30->f0x30_64 & 0xffffffffffffff00) | 1;
                            goto L_b21;
                        }
                    }
                }
            }
        }
        if (*(uint32_u *)a3 == 0) {
            v10 = 0;
        } else {
            v31 = (struct s_141a738d0_33 *)sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 8);
            if (v31 == NULL) {
                v10 = 0;
            } else {
                v31->f0x18_32 = 1;
                VCALL(v31, 3)(v31, local_1a8, *(uint32_u *)a3);
                if ((uint8_t)sub_1414bfbe0(v31->f0x28_32, ((void *)(v31->f0x30_64))) == 0) {
                    v10 = 0;
                } else if ((uint8_t)sub_144640650(a1, ((struct s_140a516f0_1 *)(((char *)((void *)v31)) + 48)), ((struct s_1400028d0_0 *)(local_2c8))) != 0) {
                    v10 = ((uint64_t)&v31->f0x30_64 & 0xffffffffffffff00) | 1;
                } else {
                    v10 = 0;
                }
            }
        }
    L_b21:
        *(ptr_u *)&local_1a8[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_1a8[268] = 0;
        v32 = *(uint64_u *)&local_1a8[272];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_1a8[264] = 0;
        *(uint64_u *)&local_1a8[272] = 0;
        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[256]));
        if (v33 != NULL) {
            sub_1452e2b10(v33, *(uint16_u *)&local_1a8[248]);
        }
    }
    *(ptr_u *)local_2c8 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_1d8[12] = 0;
    v34 = *(uint64_u *)&local_1d8[16];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0;
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
    if (v35 != NULL) {
        sub_1452e2b10(v35, *(uint16_u *)&local_2c8[232]);
    }
    return v10;
}
