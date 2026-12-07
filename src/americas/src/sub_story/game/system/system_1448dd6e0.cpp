#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001c530.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/audio/audio_140092ca0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_14019bf00.h"
#include "americas/src/sub_story/game/peds/peds_14019bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403464c0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a35240.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/system/system_140dadbf0.h"
#include "americas/src/sub_story/game/network/network_140f64d90.h"
#include "americas/src/sub_story/game/peds/peds_141430f30.h"
#include "americas/src/sub_story/game/task/ai_14144ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e950.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_1420cb510.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a400.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a610.h"
#include "americas/src/sub_story/game/system/system_14212a8d0.h"
#include "americas/src/sub_story/game/system/system_14212a940.h"
#include "americas/src/sub_story/game/system/system_14212a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/scene/scene_142d1daa0.h"
#include "americas/src/sub_story/game/physics/physics_14300a910.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/frontend/frontend_1443518a0.h"
#include "americas/src/sub_story/game/system/system_144370310.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/system/system_1443791d0.h"
#include "americas/src/sub_story/game/system/system_1443794b0.h"
#include "americas/src/sub_story/game/system/system_144379570.h"
#include "americas/src/sub_story/game/system/system_14437a090.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f0a0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/system/system_1448e5850.h"
#include "americas/src/sub_story/game/system/system_1448e5930.h"
#include "americas/src/sub_story/game/system/system_1448e5a00.h"
#include "americas/src/sub_story/game/system/system_1448e5ad0.h"
#include "americas/src/sub_story/game/system/system_1448e6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df0ac0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23490.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144efb740.h"
#include "americas/src/sub_story/game/audio/audio_144efb930.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2b0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_144f838a0.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"
#include "americas/src/sub_story/game/audio/audio_144f83d90.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/camera/camera_144f8b880.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99380.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/animation/animation_145040440.h"
#include "americas/src/sub_story/game/task/ai_145041b10.h"
#include "americas/src/sub_story/game/stats/stats_14505aca0.h"
#include "americas/src/sub_story/game/audio/audio_14505b070.h"
#include "americas/src/sub_story/game/stats/stats_14505b080.h"
#include "americas/src/sub_story/game/stats/stats_14505b090.h"
#include "americas/src/sub_story/game/stats/stats_14505b0b0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/physics/physics_14507fa30.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145097740.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/task/ai_1450bbf20.h"
#include "americas/src/sub_story/game/task/ai_1450bbfb0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1451d8900.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/animation/animation_145218160.h"
#include "americas/src/sub_story/game/audio/audio_14528b500.h"
#include "americas/src/sub_story/game/streaming/streaming_14541ef70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6cb0.h"
#include "americas/src/sub_story/game/physics/physics_1455a32a0.h"
#include "americas/src/sub_story/game/network/network_1455d5340.h"
#include "americas/src/sub_story/game/network/network_1455d5360.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a2b30.h"
#include "americas/src/sub_story/game/system/system_145f31400.h"

void class_1463d2470::vf18(struct s_1448dd6e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7;
    uint8_t v4;
    uint64_t local_38;
    uint8_t local_30[16];

    if ((uint8_t)sub_144efb740(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0) {
        return;
    }
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        sub_1448dd7a0(this, ((struct s_1448dd7a0_1 *)(a2->f0x8_64))); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_144ff5200(((struct s_140779260_0 *)(local_30)));
    v2 = this->f0x6a8_64;
    v3 = v2 == 0 ? (uint64_t)local_30 : v2;
    v4 = *(uint8_t *)(v3 + 12);
    if (v4 != 1) {
        v5 = (uint64_t)local_30;
    } else {
        QueryPerformanceCounter(&local_38);
        v5 = local_38;
    }
    this->f0x6c0_8 = this->f0x6c0_8 & 0xfd;
    sub_1450b0d70(this);
    sub_145218160(this);
    if (v4 != 0) {
        QueryPerformanceCounter(&local_38);
        v6 = local_38 - v5;
        v7 = atomic_add64(v3, v6);
    }
    return;
}

void sub_1448dd7a0(struct class_1463d2470 *a1, struct s_1448dd7a0_1 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    uint64_t v1, v2, v4, v10, v13, v14, v15, v16, v22, v25, v27, v28, v30, v32, v35, v40, v50, v56, v57;
    uint8_t v3, v5, v23, v29, v33, v36, v37, v42, v43, v46, v47, v52, v53;
    struct s_14505aca0_1 *v6;
    void *v7, *v12, *v39, *v49;
    struct s_1448dd7a0_34 *v8;
    struct class_1465e5f40 *v9, *v11, *v38;
    uint32_t v17, v18;
    struct s_1448dd7a0_35 *v19, *v20, *v21, *v26, *v31;
    struct class_1465e5f40 *v24;
    struct s_1448dd7a0_38 *v34;
    struct s_1448dd7a0_42 *v41;
    uint16_t v44, v48, v54;
    struct s_1448dd7a0_40 *v45;
    struct s_1448dd7a0_41 *v51;
    struct s_144370310_0 *v55;
    uint8_t local_1b8[96];
    uint8_t local_e0[16];
    uint8_t local_d0[128];
    uint8_t local_50[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_50)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_50 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        QueryPerformanceCounter(local_e0);
        r13 = *(uint64_u *)local_e0;
    }
    v5 = a1->f0x6c0_8;
    if ((v5 & 4) == 0) {
        if ((v5 & 1) == 0) {
            if (__builtin_expect(!!(a1->f0x6b0_32 == 0x13187d06), 0)) {
                v6 = (struct s_14505aca0_1 *)sub_1448ddea0(a1, ((struct s_140034e90_1 *)(a2->f0x8_64)));
                if (v6 == NULL) goto L_b11;
                v7 = (void *)a2->f0x10_64;
                sub_14505aca0(a1, v6);
                v8 = (struct s_1448dd7a0_34 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
                sub_14438eef0(v8->f0x10_32, ((void *)(v8->f0x18_64)));
                v9 = (struct class_1465e5f40 *)a1->f0x690_64;
                v10 = v9->vt->vf3(v9);
                *(ptr_u *)&local_1b8[72] = a2;
                *(ptr_u *)&local_1b8[40] = v6;
                if ((uint8_t)v10 == 0) {
                    v11 = (struct class_1465e5f40 *)a1->f0x690_64;
                    *(uint32_u *)&local_1b8[80] = 16;
                    v12 = (void *)v11->f0x948_64;
                    *(ptr_u *)&local_1b8[56] = v11;
                    if ((uint8_t)sub_144df8330(v12, 8) == 0) {
                        if ((uint8_t)sub_144df8330(v12, 24) == 0) {
                            if ((uint8_t)sub_144df8330(v12, 29) == 0) {
                                v13 = 0;
                                goto L_b21;
                            }
                        }
                    }
                    *(uint32_u *)&local_1b8[84] = 1;
                    *(ptr_u *)&local_1b8[88] = (void *)sub_1448de1d0;
                    v13 = 1;
                L_b21:
                    if ((uint8_t)sub_144df8330(v12, 20) != 0) {
                        *(ptr_u *)(local_1b8 + ((uint64_t)(uint32_t)v13 << 3) + 88) = (void *)sub_1448de200;
                        v13 = (uint32_t)v13 + 1;
                    }
                    v14 = sub_144df8330(v12, 1);
                    *(uint64_u *)&local_1b8[64] = v2;
                    if ((uint8_t)v14 != 0) {
                        *(ptr_u *)(local_1b8 + ((uint64_t)(uint32_t)v13 << 3) + 88) = (void *)sub_1448de230;
                        v13 = (uint32_t)v13 + 1;
                    }
                    v15 = (uint32_t)(v13 + 1);
                    *(ptr_u *)(local_1b8 + ((uint64_t)(uint32_t)v13 << 3) + 88) = (void *)sub_1448de260;
                    if ((uint8_t)sub_144df8330(v12, 22) != 0) {
                        *(ptr_u *)(local_1b8 + (v15 << 3) + 88) = (void *)sub_1448de290;
                        v15 = (uint32_t)v13 + 2;
                    }
                    v16 = (uint32_t)(v15 + 1);
                    *(ptr_u *)(local_1b8 + ((uint64_t)(uint32_t)v15 << 3) + 88) = (void *)sub_1448de2c0;
                    if ((uint8_t)sub_144df8330(v12, 23) != 0) {
                        *(ptr_u *)(local_1b8 + (v16 << 3) + 88) = (void *)sub_1448de2f0;
                        v16 = (uint32_t)v15 + 2;
                    }
                    v17 = v16 + 1;
                    *(uint32_u *)&local_1b8[84] = v17;
                    *(ptr_u *)(local_1b8 + ((uint64_t)(uint32_t)v16 << 3) + 88) = (void *)sub_1448de320;
                    v18 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144dfd5e0)(v12, 23)))   + 180);
                    *(uint64_u *)&local_1b8[48] = r13;
                    *(uint8_t *)&local_1b8[39] = v3;
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        v4 = 0;
                        v19 = NULL;
                        v20 = NULL;
                        do {
                            v21 = (struct s_1448dd7a0_35 *)sub_144dd5cf0(72, 16);
                            if (v21 != NULL) {
                                *(v256_u *)&v21->f0x28_64 = v256(0, 0, 0, 0);
                                *(v256_u *)&v21->f0x8_16 = v256(0, 0, 0, 0);
                            }
                            v21->f0x0_64 = *(uint64_u *)(local_1b8 + (v4 << 3) + 88);
                            v22 = *(uint64_u *)&local_1b8[40];
                            v21->f0x8_32 = 0;
                            v21->f0xc_8 = 0;
                            v21->f0x20_64 = (uint64_t)a1;
                            v21->f0x28_64 = v22;
                            v21->f0x30_8 = 0;
                            v21->f0x38_32 = 0;
                            v21->f0x40_32 = 0;
                            v21->f0xc_8 = *(uint8_t *)(((char *)(v7)) + 12);
                            v21->f0xd_8 = 16;
                            if (v19 == NULL) {
                                v20 = v21;
                            } else {
                                v23 = v19->f0xa_8;
                                v19->f0xa_8 = v23 + 1;
                                *(ptr_u *)(((char *)((void *)v19)) + ((uint64_t)v23 << 3) + 16) = v21;
                                v21->f0x8_16 = 1;
                            }
                            v4 = v4 + 1;
                            v19 = v21;
                        } while (v17 != v4);
                    } else {
                        v24 = ((struct class_1465e5f40 *)(*(ptr_u *)&local_1b8[56]));
                        *(ptr_u *)&local_e0[8] = local_d0;
                        *(uint64_u *)local_e0 = 16;
                        sub_14212a400(((struct s_14212a400_0 *)(v24->f0x940_64)), v12, ((struct s_140003fc0_0 *)(local_e0)));
                        if (*(uint32_u *)&local_e0[4] == 0) {
                            v21 = NULL;
                            v20 = NULL;
                        } else {
                            v20 = NULL;
                            v21 = NULL;
                            v25 = 0;
                            do {
                                v4 = 0;
                                v26 = v21;
                                do {
                                    v21 = (struct s_1448dd7a0_35 *)sub_144dd5cf0(72, 16);
                                    if (v21 != NULL) {
                                        *(v256_u *)&v21->f0x28_64 = v256(0, 0, 0, 0);
                                        *(v256_u *)&v21->f0x8_16 = v256(0, 0, 0, 0);
                                    }
                                    v27 = *(uint64_u *)&local_1b8[40];
                                    v21->f0x0_64 = *(uint64_u *)(local_1b8 + (v4 << 3) + 88);
                                    v21->f0x8_32 = 0;
                                    v21->f0xc_8 = 0;
                                    v21->f0x20_64 = (uint64_t)a1;
                                    v21->f0x28_64 = v27;
                                    v21->f0x30_8 = 1;
                                    v28 = *(uint64_u *)&local_e0[8] + (v25 << 3);
                                    v21->f0x38_32 = *(uint32_u *)v28;
                                    v21->f0x40_32 = *(uint32_u *)(v28 + 4);
                                    v21->f0xc_8 = *(uint8_t *)(((char *)(v7)) + 12);
                                    v21->f0xd_8 = 16;
                                    if (v26 == NULL) {
                                        v20 = v21;
                                    } else {
                                        v29 = v26->f0xa_8;
                                        v26->f0xa_8 = v29 + 1;
                                        *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v29 << 3) + 16) = v21;
                                        v21->f0x8_16 = 1;
                                    }
                                    v4 = v4 + 1;
                                    v26 = v21;
                                } while (v17 != v4);
                                v25 = v25 + 1;
                            } while (v25 < *(uint32_u *)&local_e0[4]);
                        }
                        *(uint32_u *)&local_e0[4] = 0;
                        v30 = *(uint64_u *)&local_e0[8];
                        if (__builtin_expect(!!((uint64_t)local_d0 != v30 && v30 != 0), 0)) {
                            sub_144d9c130(v30);
                        }
                    }
                    if (!(*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[56] + 2376) + 0x6380) > 0.0f)) {
                        v31 = v21;
                        v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[39];
                        r13 = *(uint64_u *)&local_1b8[48];
                    } else {
                        v31 = (struct s_1448dd7a0_35 *)sub_144dd5cf0(72, 16);
                        r13 = *(uint64_u *)&local_1b8[48];
                        v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[39];
                        if (v31 != NULL) {
                            *(v256_u *)&v31->f0x28_64 = v256(0, 0, 0, 0);
                            *(v256_u *)&v31->f0x8_16 = v256(0, 0, 0, 0);
                        }
                        v31->f0x0_64 = (uint64_t)sub_1448de350;
                        v32 = *(uint64_u *)&local_1b8[40];
                        v31->f0x8_32 = 0;
                        v31->f0xc_8 = 0;
                        v31->f0x20_64 = (uint64_t)a1;
                        v31->f0x28_64 = v32;
                        v31->f0xc_8 = *(uint8_t *)(((char *)(v7)) + 12);
                        v31->f0xd_8 = 16;
                        v33 = v21->f0xa_8;
                        v21->f0xa_8 = v33 + 1;
                        *(ptr_u *)(((char *)((void *)v21)) + ((uint64_t)v33 << 3) + 16) = v31;
                        v31->f0x8_16 = 1;
                    }
                    v2 = *(uint64_u *)&local_1b8[64];
                } else {
                    v31 = (struct s_1448dd7a0_35 *)sub_144dd5cf0(72, 16);
                    *(v256_u *)&v31->f0x8_16 = v256(0, 0, 0, 0);
                    *(v256_u *)&v31->f0x28_64 = v256(0, 0, 0, 0);
                    v31->f0xc_8 = 0;
                    v31->f0x0_64 = (uint64_t)sub_1448de1b0;
                    v31->f0x8_32 = 0;
                    v31->f0x20_64 = (uint64_t)a1;
                    v31->f0x28_64 = (uint64_t)v6;
                    v31->f0xc_8 = *(uint8_t *)(((char *)(v7)) + 12);
                    v31->f0xd_8 = 16;
                    v20 = v31;
                }
                v34 = (struct s_1448dd7a0_38 *)sub_144dd5cf0(72, 16);
                if (v34 != NULL) {
                    *(v256_u *)&v34->f0x28_64 = v256(0, 0, 0, 0);
                    *(v256_u *)&v34->f0x8_16 = v256(0, 0, 0, 0);
                }
                v34->f0x0_64 = (uint64_t)sub_1448de370;
                v35 = *(uint64_u *)&local_1b8[40];
                v34->f0xc_8 = 0;
                v34->f0x8_32 = 0;
                v34->f0x20_64 = (uint64_t)a1;
                v34->f0x28_64 = v35;
                v36 = *(uint8_t *)(((char *)(v7)) + 12);
                v34->f0xc_8 = v36 == 0 ? 0 : (uint32_t)(uint8_t)(v36 - 1);
                v34->f0xd_8 = 16;
                v37 = v31->f0xa_8;
                v31->f0xa_8 = v37 + 1;
                *(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)v37 << 3) + 16) = v34;
                v34->f0x8_16 = 1;
                v38 = (struct class_1465e5f40 *)a1->f0x690_64;
                if (((uint8_t (*)(FD_ANYARGS))v38->vt->vf4)(v38)   == 0) {
                    v39 = ((char *)(v7)) + 10;
                    if (*(uint8_t *)v39 != 0) {
                        v40 = 0;
                        do {
                            v41 = ((struct s_1448dd7a0_42 *)(*(ptr_u *)(((char *)(v7)) + (v40 << 3) + 16)));
                            v40 = v40 + 1;
                            v42 = atomic_add8((uint64_t)&v34->f0xa_8, 1);
                            v43 = v42 + 1;
                            *(ptr_u *)(((char *)((void *)v34)) + ((uint64_t)v43 << 3) + 8) = v41;
                            v44 = atomic_add16((uint64_t)&v41->f0x8_16, 1);
                        } while (v40 < *(uint8_t *)v39);
                    }
                } else {
                    v45 = ((struct s_1448dd7a0_40 *)(*(ptr_u *)(*(uint64_u *)&local_1b8[72] + 24)));
                    v46 = atomic_add8((uint64_t)&v34->f0xa_8, 1);
                    v47 = v46 + 1;
                    *(ptr_u *)(((char *)((void *)v34)) + ((uint64_t)v47 << 3) + 8) = v45;
                    v48 = atomic_add16((uint64_t)&v45->f0x8_16, 1);
                    v49 = ((char *)(v7)) + 10;
                    if (*(uint8_t *)v49 != 0) {
                        v50 = 0;
                        do {
                            v51 = ((struct s_1448dd7a0_41 *)(*(ptr_u *)(((char *)(v7)) + (v50 << 3) + 16)));
                            v50 = v50 + 1;
                            v52 = atomic_add8((uint64_t)&v31->f0xa_8, 1);
                            v53 = v52 + 1;
                            *(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)v53 << 3) + 8) = v51;
                            v54 = atomic_add16((uint64_t)&v51->f0x8_16, 1);
                        } while (v50 < *(uint8_t *)v49);
                    }
                }
                sub_1450f6bb0(v20);
                goto L_b14;
            }
        } else if ((uint8_t)sub_1455d5340(((struct s_1406af0b0_32 *)(a1->f0x6a0_64))) != 0) {
            v55 = (struct s_144370310_0 *)sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            sub_144370310(v55, ((char *)((void *)a1)) + 1712, ((void *)(a2->f0x8_64)));
        }
        sub_144efb930(a1);
        sub_1448de390(a1, ((struct s_140034e90_1 *)(a2->f0x8_64)));
    }
L_b11:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
        a1->f0x6c0_8 = a1->f0x6c0_8 & 0xfb;
    }
    sub_1454d6c50(a1);
L_b14:
    if ((uint8_t)v4 != 0) {
        QueryPerformanceCounter(local_e0);
        v56 = *(uint64_u *)local_e0 - r13;
        v57 = atomic_add64(v2, v56);
    }
    return;
}

void *sub_1448ddea0(struct class_1463d2470 *a1, struct s_1448ddea0_1 *a2)
{
    void *v1, *v3, *v17, *v22;
    struct class_1465e5f40 *v2, *v20;
    struct s_1448ddea0_34 *v4;
    struct s_145077900_1 *v5;
    struct s_145061000_0 *v6;
    uint8_t v7, v8, v10, v12, v14, v18;
    uint32_t v9;
    uint64_t v11, v15;
    bool v13;
    struct s_1448ddea0_36 *v16;
    struct s_1448ddea0_37 *v19;
    struct s_1448ddea0_38 *v21;
    uint64_t local_48;

    if ((a1->f0x6c0_8 & 1) != 0) {
        if ((uint8_t)sub_1455d5340(((struct s_1406af0b0_32 *)(a1->f0x6a0_64))) != 0) {
            sub_144370310(((struct s_1402618a0_32 *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), ((char *)((void *)a1)) + 1712, a2);
        }
    }
    sub_144efb930(a1);
    a1->f0x6c0_8 = a1->f0x6c0_8 | 2;
    v1 = ((char *)((void *)a1)) + 136;
    if ((uint32_t)sub_144f99380(((struct s_1400fbe60_0 *)(v1))) == 0) {
        if ((int32_t)sub_144f1e2b0(a1->f0x444_32, a1->f0x454_32) < 1) {
            v2 = (struct class_1465e5f40 *)a1->f0x690_64;
            if (v2 == NULL) {
                return NULL;
            }
            sub_140dab9b0(((struct class_1465e5e40 *)(v2)));
            return NULL;
        }
    }
    v3 = ((char *)((void *)a1)) + 376;
    sub_144f838b0(((struct class_14669af08 *)(v3)), 0);
    v4 = (struct s_1448ddea0_34 *)sub_144df8430(v3);
    v5 = (struct s_145077900_1 *)sub_140092ca0(((struct s_1401ef860_0 *)(v4->f0x2a0_64)), 0x275822c4, 0);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_145061000_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v4)), v5);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = a1->f0x6c0_8;
    if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
        v8 = v7;
        v9 = 0;
        v10 = 1;
    } else {
        v11 = ((uint64_t)(((char *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 144));
        v12 = atomic_cas8(v11, 0, 1);
        v13 = v12 == 0;
        v14 = v13 ? 0 : (uint64_t)v12;
        v8 = a1->f0x6c0_8;
        v9 = ((uint32_t)v14 & 1) << 1;
        v10 = v14 ^ 1;
    }
    if ((v8 & 1) != 0) {
        sub_145061000(v6, v9);
    }
    v15 = a1->f0x428_64;
    if (v15 == 0) {
        return NULL;
    }
    local_48 = v15;
    v16 = (struct s_1448ddea0_36 *)sub_144dd5cf0(0x3bd0, 16);
    if (v16 != NULL) {
        sub_144e3f530(v16, ((struct s_140075a70_38 *)(a2->f0x8_64)), a2->f0x0_64);
        v16->f0x3b90_64 = 0;
        *(v256_u *)&v16->f0x3ba0_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v16)) + 0x3bac) = v256(0, 0, 0, 0);
        v16->f0x3bcc_32 = 0xffffffff;
        v16->f0x10_64 = a2->f0x10_64;
    }
    sub_14528b500(((struct s_1400fbe60_0 *)(v1)));
    v17 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v18 = *(uint8_t *)(((char *)(v17)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v18 != 255) {
        v19 = ((struct s_1448ddea0_37 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)v18 << 3) + 16)));
        if (v19 != NULL) {
            v21 = (struct s_1448ddea0_38 *)v19->f0x80_64;
            v20 = (struct class_1465e5f40 *)a1->f0x690_64;
            if (((v21 == NULL) | (v20 == NULL)) == 0 && (v21->f0x572_8 & 1) != 0) {
                sub_140dab9b0(((struct class_1465e5e40 *)(v20)));
            }
        }
    }
    if ((int32_t)a1->f0x184_32 <= 0) {
        if ((int32_t)sub_144f1e2b0(a1->f0x444_32, a1->f0x454_32) < 1) goto L_b26;
    }
    sub_141b0ffb0(a1);
    if (a1->f0x690_64 != 0) {
        v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(((char *)((void *)v16)) + 64)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint8_t *)(((char *)(v22)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v16, 1);
        v16->f0x3ba0_64 = (uint64_t)v6;
        v16->f0x3bcc_32 = v9;
        v16->f0x3ba8_64 = v15;
        return (void *)v16;
    }
L_b26:
    if ((v10 & a1->f0x6c0_8 & 1) != 0) {
        *(uint8_t *)(((char *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 144) = 0;
    }
    sub_144dd5ae0(v16);
    return NULL;
}

int8_t sub_1448de1b0(struct s_1448de1b0_0 *a1)
{
    sub_1448e6220(((struct s_1448e4870_0 *)(a1->f0x20_64)));
    return 1;
}

int8_t sub_1448de1d0(struct s_1448de1d0_0 *a1)
{
    sub_1448e5ad0(((struct s_1448e4870_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x38_32, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de200(struct s_1448de200_0 *a1)
{
    sub_1448e5a00(((struct s_1448e5a00_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de230(struct s_1448de230_0 *a1)
{
    sub_1448e5930(((struct s_1448e5930_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x38_32);
    return 1;
}

int8_t sub_1448de260(struct s_1448de260_0 *a1)
{
    sub_1448e5850(((struct s_1448e4870_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x38_32, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de290(struct s_1448de290_0 *a1)
{
    sub_1448e5780(((struct s_1448e5780_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de2c0(struct s_1448de2c0_0 *a1)
{
    sub_1448e4870(((struct s_1448e4870_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x38_32, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de2f0(struct s_1448de2f0_0 *a1)
{
    sub_1448e46c0(((struct s_1448e46c0_0 *)(a1->f0x20_64)), a1->f0x30_8 != 0, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de320(struct s_1448de320_0 *a1, uint64_t a2)
{
    sub_1448e21b0(((struct s_1448e21b0_0 *)(a1->f0x20_64)), (a2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x30_8 != 0), a1->f0x38_32, a1->f0x40_32);
    return 1;
}

int8_t sub_1448de350(struct s_1448de350_0 *a1)
{
    sub_1448e2010(((struct s_1448e2010_0 *)(a1->f0x20_64)));
    return 1;
}

int8_t sub_1448de370(struct s_1448de370_0 *a1)
{
    sub_1448e1e40(((struct class_1463d2470 *)(a1->f0x20_64)), ((struct s_1448e1e40_1 *)(a1->f0x28_64)));
    return 1;
}

__regs_t sub_1448de390(struct class_1463d2470 *a1, struct s_140276e60_0 *a2)
{
    void *v1, *v18, *v19, *v20, *v33, *v36, *v37, *v45, *v47;
    uint64_t v2, v11, v15, v16, v17, v25, v27, v30, v42, v44;
    uint128_t v3, v35;
    struct s_145077900_1 *v4;
    struct class_1465e5f40 *v5, *v23, *v40, *v43;
    struct s_144f838a0_0 *v6, *v38;
    struct s_1448de390_32 *v7;
    uint8_t v8, v9, v12, v14, v21, v26, v39, v46;
    uint32_t v10, v29, v31, v32, v34, v41;
    bool v13;
    struct s_1448de390_37 *v22;
    struct s_1448de390_38 *v24;
    struct s_14505b2f0_0 *v28;
    uint8_t local_170eb;
    uint8_t local_170ea[1];
    uint8_t local_170e9[65];
    uint128_t local_170a8;
    uint128_t local_17098;
    uint8_t local_17088[32];
    uint8_t local_17068[15192];
    uint8_t local_13508[33280];
    uint8_t local_b308[45744];

    __chkstk();
    a1->f0x6c0_8 = a1->f0x6c0_8 | 2;
    v1 = ((char *)((void *)a1)) + 136;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_144f99380)(v1,   &v3);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
        v4 = (struct s_145077900_1 *)sub_144f1e2b0(a1->f0x444_32, a1->f0x454_32);
        if ((int32_t)(uint64_t)v4 < 1) {
            v5 = (struct class_1465e5f40 *)a1->f0x690_64;
            if (v5 == NULL) {
                return __regs(  (uint64_t)v4,   v3);
            }
            return __tailcall(sub_140dab9b0(((struct class_1465e5e40 *)(v5))));
        }
    }
    v6 = ((struct class_14669af08 *)(((char *)((void *)a1)) + 376));
    sub_144f838b0(v6, 0);
    v7 = (struct s_1448de390_32 *)sub_144df8430(v6);
    v4 = (struct s_145077900_1 *)((void * (*)(FD_ANYARGS))sub_140092ca0)(v7->f0x2a0_64, 0x275822c4, 0,   &v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return __regs(  (uint64_t)v4,   v3);
    }
    v4 = (struct s_145077900_1 *)((void * (*)(FD_ANYARGS))sub_145077900)(v7, v4,   &v3);
    if (v4 == NULL) {
        return __regs(  (uint64_t)v4,   v3);
    }
    v8 = a1->f0x6c0_8;
    v9 = v8;
    if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
        local_170eb = 1;
        v10 = 0;
    } else {
        v11 = ((uint64_t)(((char *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 144));
        v12 = atomic_cas8(v11, 0, 1);
        v13 = v12 == 0;
        v14 = v13 ? 0 : (uint64_t)v12;
        local_170eb = v14 ^ 1;
        v9 = a1->f0x6c0_8;
        v10 = ((uint32_t)v14 & 1) << 1;
    }
    if ((v9 & 1) != 0) {
        sub_145061000(((struct s_14505aca0_38 *)(v4)), v10);
    }
    v15 = a1->f0x428_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        return __regs(  v15,   v3);
    }
    *(uint64_u *)&local_170e9[57] = v15;
    v16 = *(uint8_t *)&g_14a952378;
    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_17068[15184] = 0;
    v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_17068)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + v16 + 192) << 3) + 16) + 32)), a2, 1);
    v19 = *(ptr_u *)&local_17068[15184];
    ((void (*)(FD_ANYARGS))sub_14528b500)(v1,   &v3);
    v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v21 = *(uint8_t *)(((char *)(v20)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v21 != 255) {
        v22 = ((struct s_1448de390_37 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v21 << 3) + 16)));
        if (v22 != NULL) {
            v24 = (struct s_1448de390_38 *)v22->f0x80_64;
            v23 = (struct class_1465e5f40 *)a1->f0x690_64;
            *(ptr_u *)&local_170e9[33] = v22;
            *(ptr_u *)&local_170e9[41] = ((char *)((void *)a1)) + 1680;
            *(ptr_u *)&local_170e9[25] = v24;
            v25 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v24 != NULL);
            if (((v24 == NULL) | (v23 == NULL)) != 0) {
                *(uint64_u *)&local_170e9[9] = v25;
                goto L_b19;
            }
            v26 = v24->f0x572_8 & 1;
            *(uint64_u *)&local_170e9[9] = ((uint64_t)&a1->f0x690_64 & 0xffffffffffffff00) | 1;
            if (v26 == 0) goto L_b19;
            sub_140dab9b0(((struct class_1465e5e40 *)(v23)));
            goto L_b19;
        }
    }
    *(ptr_u *)&local_170e9[41] = ((char *)((void *)a1)) + 1680;
    *(uint64_u *)&local_170e9[9] = 0;
    *(uint64_u *)&local_170e9[25] = 0;
    *(uint64_u *)&local_170e9[33] = 0;
L_b19:
    if ((int32_t)a1->f0x184_32 <= 0) {
        v27 = sub_144f1e2b0(a1->f0x444_32, a1->f0x454_32);
        if ((int32_t)v27 < 1) goto L_b35;
    }
    sub_141b0ffb0(a1);
    sub_14505b340(((struct s_140150ff0_32 *)(v7)), ((uint64_t)(local_b308)), 0xb2b0);
    v28 = (struct s_14505b2f0_0 *)sub_144df8960(v6);
    *(ptr_u *)&local_170e9[49] = v28;
    sub_14505b2f0(v28, local_13508, 32);
    ((void (*)(FD_ANYARGS))sub_14505b070)(v7, ((struct class_14650f7a0 *)((struct class_14650f7a0 *)v7))->class_146544090__vf5_off1(), 32);
    v29 = a1->f0x6bc_32;
    *(ptr_u *)&local_170e9[1] = v19;
    sub_14505b390(v6, v19, v29, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1) {
        v30 = __clobbered_rcx;
    } else {
        v31 = a1->f0x184_32;
        v32 = a1->f0x6b0_32;
        v33 = (void *)a1->f0x188_64;
        *(uint32_u *)&local_170e9[21] = v7->f0x4_32;
        sub_14019bf00(v31, v33, v32, v17);
        sub_14505b0d0(v6, ((struct class_1465e5f40 *)(a1->f0x690_64)), 1);
        v34 = a1->f0x594_32;
        if ((uint8_t)sub_1450903f0(v34) == 0) {
            v30 = v34;
        } else {
            sub_14505b390(v6, ((void *)(*(uint64_u *)&local_170e9[1])), a1->f0x6bc_32, v31, *(uint32_u *)&local_170e9[21]);
            v30 = __clobbered_rcx;
        }
    }
    if ((a1->f0x6c0_8 & 1) != 0) {
        *(v256_u *)local_17088 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(a2, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_17088)), 1);
        v35 = *(uint128_t *)local_17088;
        v36 = *(ptr_u *)(((char *)((void *)v4)) + 40);
        local_170a8 = *(uint128_t *)&local_17088[16];
        local_17098 = v35;
        sub_14149e950(v36, &local_17098, &local_170a8);
        sub_14144ddb0(v7, ((struct s_14144ddb0_1 *)(*(uint64_u *)&local_170e9[1])), ((struct s_140006c10_32 *)(local_17088)));
        v30 = __clobbered_rcx;
    }
    if ((uint8_t)sub_144da4370((v30 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        sub_145060b70(v7, v6, ((void *)(*(uint64_u *)&local_170e9[1] + 16)), a2, a1->f0x6b0_32 != 0x13187d06, a1->f0x6bc_32, v10);
        sub_14505b410(((struct s_1400fbe60_0 *)(v1)));
    }
    sub_14505b2b0(v7->f0x4_32, ((void *)(v7->f0x8_64)), 0);
    v37 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_14505b6f0(((struct s_1400fbe60_0 *)(v1)), v6, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint8_t *)(((char *)(v37)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if ((a1->f0x6c0_8 & 1) != 0) {
        v38 = (struct s_144f838a0_0 *)__clobbered_rcx;
    } else if ((uint8_t)sub_14505b100(((struct s_140150ff0_33 *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))))))) == 0) {
        v38 = (struct s_144f838a0_0 *)__clobbered_rcx;
    } else {
        sub_144f838a0(v6);
        v38 = v6;
    }
    v39 = (uint8_t)sub_144da4370(((uint64_t)v38 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 578));
    sub_14019bf70(((struct s_140005a50_0 *)(local_17088)), ((void *)(*(uint64_u *)(*(uint64_u *)&local_170e9[57] + 24))), a1->f0x6bc_32, a1->f0x6b0_32, v39);
    v40 = (struct class_1465e5f40 *)a1->f0x690_64;
    sub_14505b760(((struct s_14505b760_0 *)(*(uint64_u *)(*(uint64_u *)&local_170e9[33] + 128))), local_170e9);
    v41 = a1->f0x40_32;
    sub_14505b090(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), local_170ea);
    v42 = *(uint64_u *)&local_170e9[1];
    v40->vt->vf5(v40, v42, v6, local_17088, local_170ea, v41, local_170e9);
    v43 = (struct class_1465e5f40 *)a1->f0x690_64;
    v43->vt->vf2(v43);
    if (*(uint8_t *)&local_170e9[9] == 0) {
        v44 = 0;
    } else {
        v44 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)&local_170e9[25] + 1176) != 0);
    }
    v45 = *(ptr_u *)*(uint64_u *)&local_170e9[41];
    VCALL(v45, 6)(v45, v42, v6, v44);
    sub_145040440(((struct s_1400fbe60_0 *)(v1)));
    sub_145041b10(v6);
    sub_1451d8900(v7);
    ((void (*)(FD_ANYARGS))sub_144f83d90)(*(uint64_u *)&local_170e9[49],   &v3,   &v27);
L_b35:
    v46 = local_170eb & a1->f0x6c0_8;
    if ((v46 & 1) == 0) {
        v4 = (struct s_145077900_1 *)((v27 & 0xffffffffffffff00) | v46);
    } else {
        v4 = (struct s_145077900_1 *)sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        *(uint8_t *)(((char *)((void *)v4)) + 144) = 0;
    }
    v47 = *(ptr_u *)&local_17068[15184];
    if (__builtin_expect(!!(v47 == NULL), 0)) {
        return __regs(  (uint64_t)v4,   v3);
    }
    VCALL(v47, 0)(v47, 0,   &v3,   &v4);
    return __regs(  (uint64_t)v4,   v3);
}

int32_t sub_1448de9b0(struct s_1448de9b0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_30[24];

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 24);
    VCALL(v1, 21)(v1, local_30);
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint32_u *)&local_30[20];
    if (v3 == ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)) {
        sub_145061660(((struct s_144375390_0 *)(a1->f0x8_64)), v1, *(uint32_u *)a1->f0x10_64);
    }
    return 0;
}

int32_t sub_1448dea10(struct s_1448dea10_0 *a1, uint32_t a2, struct s_1448dea10_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v10, v12, v14, v19, v21, v23, v24, v25, v28, v30, v31, v32, v33, v34, v35, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v66, v68, v70;
    struct s_1448dea10_32 *v3;
    struct s_1448dea10_34 *v4;
    struct s_1448dea10_35 *v5;
    uint64_t v6, v7, v11, v16, v18, v36, v37, v38, v40, v41, v54, v55, v57, v58, v65, v69;
    struct s_145064b40_0 *v8;
    int8_t v9, v20, v61, v62, v63;
    void *v13, *v17, *v22, *v26, *v29, *v56, *v64;
    struct s_1448dea10_36 *v15;
    uint128_t v27;
    struct s_1448dea10_37 *v39;
    struct s_1448dea10_38 *v59;
    struct s_1448dea10_39 *v60;
    struct s_1448dea10_41 *v67;
    uint32_t local_fc;
    uint8_t local_f8[80];
    uint8_t local_a0[88];

    if (a2 == 7) {
        v1 = a3->f0x28_32;
        v2 = (rbp & 0xffffffffffffff00) | ((v1 != 0) & (v1 != 13));
        if (v1 == 0 || v1 == 13) {
            return v2;
        }
        v3 = (struct s_1448dea10_32 *)a3->f0x20_64;
        *(ptr_u *)&local_f8[40] = a3;
        v4 = (struct s_1448dea10_34 *)v3->f0x28_64;
        v5 = ((struct s_140014c60_34 *)(*(ptr_u *)(v3->f0x0_64 + 8)));
        *(ptr_u *)&local_a0[24] = v5;
        v6 = v5->f0x18_64;
        v7 = sub_144da4370((uint32_t)(((uint64_t)v5 & 0xffffffffffffff00) | v4->f0x50_8));
        v8 = (struct s_145064b40_0 *)a1->f0x0_64;
        *(uint64_u *)local_f8 = v6;
        sub_145064b40(v8, ((struct s_1400155c0_1 *)(local_a0)), local_f8);
        v9 = *(uint8_t *)&local_a0[16];
        v10 = *(uint32_u *)&local_a0[12];
        local_fc = v2;
        *(ptr_u *)&local_f8[8] = v3;
        if (v9 == 0) {
            v11 = v10 >> 4;
            v12 = v10 & 0xf;
            v13 = *(ptr_u *)local_a0;
        } else {
            v13 = *(ptr_u *)local_a0;
            v14 = v10 & 0xf;
            v11 = v10 >> 4;
            *(uint64_u *)(((char *)(v13)) + v11 * 272 + (v14 << 4) + 16) = v6;
            v12 = v14;
        }
        *(uint64_u *)&local_f8[16] = v6;
        *(uint8_t *)(((char *)(v13)) + v11 * 272 + (v12 << 4) + 24) = v7;
        v15 = (struct s_1448dea10_36 *)a1->f0x8_64;
        v16 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v17 = ((char *)((void *)v15)) + 16;
        *(ptr_u *)&local_f8[72] = v15;
        *(ptr_u *)&local_a0[80] = v17;
        v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v19 = (v18 >> 33) ^ v18;
        v20 = (uint8_t)v19 & 0x7f;
        *(uint64_u *)&local_a0[32] = v19 >> 7;
        *(uint32_u *)&local_f8[32] = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
        *(ptr_u *)&local_a0[48] = ((char *)((void *)v15)) + 175;
        *(ptr_u *)&local_a0[40] = ((char *)((void *)v15)) + 79;
        v21 = v15->f0x0_32;
        if (__builtin_expect(!!(v21 == 0), 1)) {
            __trap("bp");
        }
        v22 = *(ptr_u *)&local_f8[16];
        v23 = v21 - 1;
        v24 = *(uint64_u *)&local_a0[32];
        for (;;) {
            v25 = v24 & v23;
            v26 = ((char *)(v17)) + (uint64_t)v25 * 3344;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    if (*(uint64_u *)(((char *)(v29)) + (uint64_t)v31 * 208) != (uint64_t)v22) goto continue_1448dec06;
                    v32 = v25 << 4;
                    v33 = v21 << 4;
                    v34 = v31 | v32;
                    if (v34 == v33) {
                        v35 = v33;
                        v36 = v32;
                        v37 = v23;
                        v38 = v34;
                        v39 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_f8[8]));
                        v2 = local_fc;
                        v40 = v35 >> 4;
                        v41 = v35 & 0xf;
                        goto break_b26;
                    }
                    v2 = local_fc;
                    v39 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_f8[8]));
                    v38 = v34;
                    do {
                        v36 = (uint32_t)v38 & 0xf;
                        v37 = (uint64_t)((uint32_t)v38 >> 4) * 3344 + (uint64_t)v17;
                        if (sub_overflow_s8(0, *(uint8_t *)(v36 + v37))) goto continue_1448df3e4;
                        v42 = v38;
                        v40 = v42 >> 4;
                        v41 = v42 & 0xf;
                        goto break_b26;
                    continue_1448df3e4:
                        v43 = (uint32_t)v38 + 1;
                        v38 = v43;
                    } while (v33 != v43);
                    v44 = v33;
                    v38 = v43;
                    v40 = v44 >> 4;
                    v41 = v44 & 0xf;
                    goto break_b26;
                continue_1448dec06:
                    v45 = (v30 - 1) & v30;
                    v30 = v45;
                } while (v30 != 0);
            }
            v46 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (v46 == 0) goto continue_1448dec1b;
            v47 = v15->f0x4_32;
            if (v47 == v21 * 1392 / 100) {
                __trap("bp");
            }
            v48 = ctz32(v46);
            v49 = v21 << 4;
            v50 = (v25 << 4) | v48;
            *(uint8_t *)(((char *)(v26)) + v48) = *(uint32_u *)&local_f8[32];
            v15->f0x4_32 = v47 + 1;
            if (v50 != v49) {
                v2 = local_fc;
                v39 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_f8[8]));
                v22 = *(ptr_u *)&local_f8[16];
                v51 = v50;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v51 >> 4) * 3344 + (v51 & 0xf)))) {
                        v52 = v51;
                        goto L_b58;
                    }
                    v53 = v51 + 1;
                    v51 = v53;
                } while (v49 != v51);
                v52 = v49;
            } else {
                v52 = v49;
                v22 = *(ptr_u *)&local_f8[16];
                v39 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_f8[8]));
                v2 = local_fc;
            }
        L_b58:
            v41 = v52 & 0xf;
            v40 = v52 >> 4;
            v37 = v41 * 208;
            v36 = v40 * 3344 + (uint64_t)v17;
            v54 = v37 + v36;
            *(ptr_u *)(v54 + 16) = v22;
            *(uint64_u *)(v54 + 32) = 1;
            *(uint64_u *)(v54 + 48) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + 48))) + 8) = 0x8080808080808080;
            *(uint64_u *)(v54 + 128) = 1;
            *(uint64_u *)(v54 + 144) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + 144))) + 8) = 0x8080808080808080;
            v38 = 1;
            break;
        continue_1448dec1b:
            v24 = v25 + 1;
        }
    break_b26:
        v55 = v41 * 208;
        v56 = ((char *)(v17)) + v40 * 3344;
        v57 = VCALL(v22, 4)(v22, v36, v37, v38);
        v58 = VCALL(v22, 26)(v22);
        if (v57 == 0) {
            v59 = ((struct s_1400f68b0_32 *)(*(ptr_u *)&local_f8[40]));
            v60 = NULL;
            v61 = 0;
        } else {
            v59 = ((struct s_1400f68b0_32 *)(*(ptr_u *)&local_f8[40]));
            if ((uint32_t)v58 == 0) {
                v62 = *(uint8_t *)(v57 + *(uint8_t *)&g_14a95df40 + 192);
                if (v62 == 255) {
                    v60 = NULL;
                    v61 = 0;
                } else {
                    v60 = ((struct s_140257b40_0 *)(*(ptr_u *)(v57 + ((uint64_t)v62 << 3) + 16)));
                    if (v60 == NULL) {
                        v61 = 0;
                    } else {
                        v61 = v60->f0x70_64 != 0;
                    }
                }
            } else if ((uint32_t)v58 != 2) {
                v60 = NULL;
                v61 = 0;
            } else {
                v63 = *(uint8_t *)(v57 + *(uint8_t *)&g_14a95df40 + 192);
                if (v63 == 255) {
                    v60 = NULL;
                    v61 = 0;
                } else {
                    v60 = ((struct s_140257b40_0 *)(*(ptr_u *)(v57 + ((uint64_t)v63 << 3) + 16)));
                    v61 = 0;
                }
            }
        }
        v64 = ((char *)(v56)) + v55 + 32;
        if (v59->f0x28_32 - 4 <= 6) {
            VCALL(v59, 24)(v59, local_f8);
            if ((uint32_t)v58 != 0) {
                if (v60 != NULL) {
                    v65 = v60->f0x68_64;
                    if (v65 != 0) {
                        if ((uint8_t)sub_1447b1d30(v65, *(uint32_u *)local_f8) != 0) goto L_1448df4cf;
                    }
                }
                if ((v61 & (*(uint32_u *)local_f8 == 0x325ec957)) != 1) goto L_b41;
            }
        L_1448df4cf:
            sub_14300a910(((struct s_140005030_32 *)(v64)), ((struct s_1400155c0_1 *)(local_a0)), local_f8);
            if (*(uint8_t *)&local_a0[16] == 1) {
                v66 = *(uint32_u *)&local_a0[12];
                *(uint32_u *)((uint64_t)(v66 >> 4) * 80 + *(uint64_u *)local_a0 + ((uint64_t)(v66 & 0xf) << 2) + 16) = *(uint32_u *)local_f8;
            }
        }
    L_b41:
        if (v39->f0x1c_32 != 2) {
            return v2;
        }
        v67 = ((struct s_1405c60e0_32 *)(*(ptr_u *)(*(uint64_u *)&local_a0[24] + 64)));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v67, 1))(v67)   != 3) {
            return v2;
        }
        v68 = v67->f0x50_32;
        *(uint32_u *)local_f8 = v68;
        if (v60 == NULL) {
            return v2;
        }
        v69 = v60->f0x68_64;
        if (v69 == 0) {
            return v2;
        }
        if ((uint8_t)sub_1447b1d30(v69, v68) == 0) {
            return v2;
        }
        sub_14300a910(((struct s_140005030_32 *)(v64)), ((struct s_1400155c0_1 *)(local_a0)), local_f8);
        if (*(uint8_t *)&local_a0[16] != 1) {
            return v2;
        }
        v70 = *(uint32_u *)&local_a0[12];
        *(uint32_u *)((uint64_t)(v70 >> 4) * 80 + *(uint64_u *)local_a0 + ((uint64_t)(v70 & 0xf) << 2) + 16) = v68;
        return v2;
    }
    return 0;
}

void *sub_1448df690(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = ((char *)(v2)) + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(((char *)(v25)) + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 272;
    } while (v13 != v12);
    return v2;
}

struct s_1448df820_1 *sub_1448df820(struct s_1448df820_0 *a1, struct s_1448df820_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v18;
    void *v7, *v16;
    uint64_t v8;
    uint8_t v17;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b9;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x8_64;
        v8 = v6 & v3;
        v9 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        if (((v11 >> 16) ^ v11) != v6) {
            if (v9 != -1) {
                for (;;) {
                    v8 = (uint32_t)(((v8 << 2) + 4) >> 2) & v3;
                    v12 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
                    v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                    if (((v14 >> 16) ^ v14) == v6) goto L_b12;
                    if (v12 == -1) break;
                }
            }
            v15 = a1->f0x4_32;
            v16 = ((char *)(v7)) + (v8 << 2);
            if (v15 == v1 * 75 / 100) goto continue_b9;
            *(uint32_u *)v16 = v2;
            a1->f0x4_32 = v15 + 1;
            v17 = 1;
            for (;;) {
                if (v1 == (uint32_t)v8) {
                    v8 = v1;
                    goto break_b8;
                }
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 2)) != -1) goto break_b8;
                v8 = (uint32_t)v8 + 1;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v8) {
            v17 = 0;
            v8 = v1;
            break;
        }
        do {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 2)) != -1), 0)) {
                v17 = 0;
                goto break_b8;
            }
            v18 = (uint32_t)v8 + 1;
            v8 = v18;
        } while (v1 != v18);
        v17 = 0;
        v8 = v1;
        break;
    continue_b9:
        sub_1448df9a0(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = (uint64_t)v7;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v17;
    return a2;
}

void sub_1448df9a0(struct s_1448df9a0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v9, *v10, *v16;
    uint32_t v2, v3, v5, v8, v11, v12, v13;
    uint64_t v7, v14, v15;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v5 = v3;
    do {
        if (v4 != NULL) {
            sub_144e089a0(v4);
        }
        sub_144e089a0(&local_44);
        *(uint32_u *)v4 = local_44;
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v2 != 0) {
        v6 = ((char *)(v1)) + ((uint64_t)v2 << 2);
        v7 = a1->f0x8_64;
        v8 = a1->f0x0_32 - 1;
        v9 = (void *)(v7 + 4);
        v10 = v1;
        do {
            v11 = *(uint32_u *)v10;
            if (v11 == -1) goto continue_b11;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = ((v13 >> 16) ^ v13) & v8;
            for (;;) {
                v15 = v14 << 2;
                v16 = (void *)(v7 + v15);
                if (*(uint32_u *)v16 == -1) break;
                v14 = v8 & (uint32_t)(((uint64_t)v9 + v15 - v7) >> 2);
            }
            *(uint32_u *)v16 = v11;
            sub_144e089a0(&local_48);
            *(uint32_u *)v10 = local_48;
        continue_b11:
            v10 = ((char *)(v10)) + 4;
        } while (v10 != v6);
    }
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct s_1448dfac0_0 *sub_1448dfac0(struct s_1448dfac0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_8 = a4;
    return a1;
}

struct class_14669ab70 *sub_1448dfad0(struct class_14669ab70 *a1, uint32_t a2)
{
    ((struct class_14669ab70 *)(a1))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

int8_t sub_1448dfb00(struct s_1448dfb00_0 *a1)
{
    struct s_1448dfb00_32 *v1;
    uint8_t v2;
    struct s_1448dfb00_33 *v3;

    v1 = (struct s_1448dfb00_32 *)a1->f0x20_64;
    if (v1 == NULL || a1->f0x5780_64 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14022a990_33 *)(*(ptr_u *)v1->f0x3b30_64));
        v2 = v3->f0x7d_8 != 255;
    }
    return v2;
}

struct s_14001cf40_32 *class_14669ab70::vf4(struct s_14001cf40_32 *a2, uint32_t a3, void *a4)
{
    float v1;
    uint8_t local_20[16];

    if (a3 == 2) {
        v1 = as_f32(this->f0x35fc_32);
    } else {
        if (a3 != 3) {
            VCALL(a4, 4)(a4);
            return a2;
        }
        v1 = as_f32(this->f0x37cc_32);
    }
    if (!(v1 > 1e-6f)) {
        VCALL(a4, 4)(a4);
        return a2;
    }
    VCALL(a4, 4)(a4, local_20);
    sub_14505ef20(((struct s_14001cf40_32 *)(local_20)), a2);
    return a2;
}

uint64_t class_14669ab70::vf5(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1448dfba0_32 *v1;
    uint64_t v2;

    if (!(a3 == 4)) {
        if (a3 != 5 || this->f0x637d_8 != 1) {
            VCALL(a4, 6)(a4);
            return a2;
        }
        v1 = (struct s_1448dfba0_32 *)(uint64_t)this->vt;
        v2 = 1;
    } else {
        if (this->f0x637c_8 != 1) {
            VCALL(a4, 6)(a4);
            return a2;
        }
        v1 = (struct s_1448dfba0_32 *)(uint64_t)this->vt;
        v2 = 0;
    }
    ((fn_t)v1->f0x30_64)(this, a2, v2);
    return a2;
}

void *sub_1448dfc00(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x90e3e72dabc834b7;
    return a2;
}

void sub_1448dfc20(struct s_1448dfc20_0 *a1, uint32_t a2)
{
    struct s_1448dfc20_32 *v1, *v3, *v5, *v12;
    uint32_t v2;
    uint64_t v4, v7, v8;
    int32_t v6;
    void *v9, *v10;
    v256_t v11;

    if (a2 < 65) {
        v1 = ((struct s_140b22650_33 *)(((char *)((void *)a1)) + 32));
    } else {
        v1 = (struct s_1448dfc20_32 *)sub_144d9c140(16, (uint64_t)a2 * 176);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1448dfc20_32 *)a1->f0x10_64;
        v4 = (uint64_t)v2 * 176 + (uint64_t)v3;
        v5 = v1;
        do {
            if (v5 == NULL) goto continue_b10;
            v5->f0x10_64 = v3->f0x10_64;
            *(uint128_t *)v5 = *(uint128_t *)v3;
            v6 = v3->f0x78_32;
            v5->f0x78_32 = v6;
            if (v6 != 0) {
                v7 = ((int64_t)v6 << 2) + ((int64_t)v6 << 3);
                v8 = 0;
                do {
                    v9 = ((char *)((void *)v3)) + v8;
                    v10 = ((char *)((void *)v5)) + v8;
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v9)) + 32);
                    *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
                    v8 = v8 + 12;
                } while (v7 != v8);
            }
            v5->f0x7c_32 = v3->f0x7c_32;
            v11 = *(v256_u *)(((char *)((void *)v3)) + 138);
            *(v256_u *)(((char *)((void *)v5)) + 128) = *(v256_u *)(((char *)((void *)v3)) + 128);
            *(v256_u *)(((char *)((void *)v5)) + 138) = v11;
        continue_b10:
            v3 = ((struct s_140b22650_33 *)(((char *)((void *)v3)) + 176));
            v5 = ((struct s_140b22650_33 *)(((char *)((void *)v5)) + 176));
        } while ((uint64_t)v3 != v4);
    }
    v12 = (struct s_1448dfc20_32 *)a1->f0x10_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1448dfd20(struct s_1448dfd20_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct class_1463d1380 *v1;
    uint64_t v2, v8;
    uint8_t v3;
    struct s_1448dfd20_32 *v4;
    uint32_t v5, v7, v10, v11, v14, v16, v17, v18, v19;
    void *v6, *v12, *v15;
    uint128_t v9, v13;
    uint8_t local_41;

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v2 = a1->f0x8210_64;
    v1->vt->vf5__purecall(v1, &local_41);
    v3 = *(uint8_t *)a3;
    if (v3 > local_41) {
        return 0;
    }
    v4 = (struct s_1448dfd20_32 *)sub_14045af80(v1);
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x10_64;
    v7 = v5 - 1;
    for (;;) {
        if (a1 == NULL) {
            if (v5 == 0) break;
        } else {
            v8 = sub_14437a090(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, v3, a4);
            if (v8 != 0) {
                return v8;
            }
            if (v5 == 0) {
                return v8;
            }
        }
        v9 = (uint8_t)v2 & 0x7f;
        v10 = (uint32_t)v2 >> 7;
        for (;;) {
            v11 = v10 & v7;
            v12 = ((char *)(v6)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v2) goto continue_1448dfe01;
                    v18 = (v11 << 4) | v17;
                    if (v18 != -1) goto break_1448dfe2b;
                    return 0;
                continue_1448dfe01:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                return 0;
            }
            v10 = v11 + 1;
        }
    break_1448dfe2b:
        v2 = *(uint64_u *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24);
        a1 = (struct s_1448dfd20_0 *)sub_144384910(v2);
    }
    return 0;
}

void sub_1448dfe60(struct s_1448dfe60_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v4, v26;
    struct s_1448dfe60_32 *v2, *v6, *v21, *v23;
    uint64_t v3, v5, v7, v9, v14, v22, v24, v25, v27;
    uint128_t v8, v12, v18, v20;
    v256_t v10, v11, v13, v16, v17, v19;
    void *v15, *v29;
    struct s_1448dfe60_33 *v28;

    v1 = a1->f0x0_32;
    v2 = (struct s_1448dfe60_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 129) {
        v5 = v4;
        v6 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 16));
    } else {
        v6 = (struct s_1448dfe60_32 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = v4;
        a4 = __clobbered_xmm3;
    }
    a1->f0x8_64 = (uint64_t)v6;
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(a4, a4);
    a1->f0x0_32 = v4;
    v9 = (v5 + 3) & 0xfffffffffffffffc;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = ((char *)((void *)v6)) + 48;
    do {
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 48) = 0;
        }
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 32) = 0;
        }
        v19 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v20 = extract64_256(v19, 128);
        if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v8) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
            *(uint64_u *)v15 = 0;
        }
        v14 = v14 + 4;
        v15 = ((char *)(v15)) + 64;
    } while (v9 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v21 = v2;
    do {
        v22 = v21->f0x0_64;
        if (v22 == 0) goto continue_b22;
        v23 = (struct s_1448dfe60_32 *)a1->f0x8_64;
        v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v26 = a1->f0x0_32 - 1;
        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
        v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v26;
        v28 = ((struct s_14001b020_1 *)(((char *)((void *)v23)) + (v27 << 4)));
        if (v28->f0x0_64 != 0) {
            v29 = ((char *)((void *)v23)) + 16;
            do {
                v27 = (uint32_t)(((v27 << 4) + (uint64_t)v29 - (uint64_t)v23) >> 4) & v26;
                v28 = ((struct s_14001b020_1 *)(((char *)((void *)v23)) + (v27 << 4)));
            } while (v28->f0x0_64 != 0);
        }
        v28->f0x0_64 = v22;
        v28->f0x8_32 = v21->f0x8_32;
        v21->f0x0_64 = 0;
    continue_b22:
        v21 = ((struct s_14001b020_1 *)(((char *)((void *)v21)) + 16));
    } while ((uint64_t)v21 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t sub_1448e00c0(struct s_1448e00c0_0 *a1)
{
    return a1->f0x18_32 == 0;
}

void *sub_1448e00d0(void *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_14212a610(a1, a2);
    return a2;
}

void *sub_1448e00f0(void *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_1448e00f0_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13;
    uint64_t v4, v8;
    struct s_1448e00f0_33 *v5;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[12];

    VCALL(a1, 4)(a1, local_58);
    v1 = *(uint32_u *)&local_58[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_88);
        v3 = *(uint128_t *)&local_88[16];
    }
    VCALL(a1, 6)(a1, local_68);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_68));
    v6 = *(uint32_u *)&local_68[8];
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_88);
        v7 = *(uint128_t *)&local_88[16];
    }
    v9 = v_fsub32x4(v7, v3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    return a2;
}

void *sub_1448e0230(void *a1, void *a2)
{
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[12];
    uint8_t local_30[12];

    VCALL(a1, 6)(a1, local_30);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[8], &local_58);
    VCALL(a1, 5)(a1, local_40);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[8], &local_68);
    *(uint128_t *)a2 = v_fadd32x4(local_68, local_58);
    return a2;
}

void *sub_1448e02a0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    return a2;
}

int32_t sub_1448e02b0(struct s_1448e02b0_0 *a1, struct s_1448e02b0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a2)) + 160;
    sub_144f8a000(((struct s_1409302a0_0 *)(v1)), a2, ((struct s_144f8a000_2 *)(a1->f0x0_64)));
    if (a1->f0x8_8 == 1) {
        sub_145097740(((struct s_1409302a0_0 *)(v1)), ((struct s_144df3710_0 *)(a2->f0x8_64)), a2->f0x10_32, ((struct s_144f8a000_2 *)(a1->f0x0_64)));
        sub_14541ef70(((struct s_1409302a0_0 *)(v1)), ((void *)(a2->f0x38_64)));
    }
    return 0;
}

void sub_1448e0300(struct s_1448e0300_0 *a1, struct s_1448e0300_1 *a2, struct s_1448e0300_2 *a3, uint32_t a4)
{
    uint8_t v1, v2, v4;
    uint64_t v3;
    uint8_t local_a1;
    uint8_t local_a0[16];
    uint8_t local_90[32];
    uint8_t local_70[16];
    uint8_t local_60[32];

    if ((uint8_t)sub_144df8cc0(((void *)(a1->f0x10_64)), a4, 8) != 0) {
        return;
    }
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_1448e14b0;
    *(ptr_u *)local_70 = &local_a1;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    local_a1 = 0;
    *(ptr_u *)&local_70[8] = a2;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1448e0f10(a3->f0x4_32, a3->f0x10_64, ((struct s_140007b80_0 *)(local_60)));
    v1 = local_a1;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = sub_1448e0d10(a3, a2->f0x8_32);
        if (v3 == 0) {
            v2 = local_a1;
        } else {
            *(ptr_u *)local_a0 = &local_a1;
            *(ptr_u *)local_90 = local_a0;
            *(ptr_u *)&local_90[8] = (void *)sub_1448e1510;
            *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a0[8] = a2;
            *(ptr_u *)&local_90[24] = (void *)sub_140004380;
            sub_1448e0e50(v3, 1, ((struct s_140007b80_0 *)(local_90)));
            v4 = local_a1;
            if (v4 != 0) {
                v2 = v4;
            } else {
                *(ptr_u *)local_a0 = &local_a1;
                *(ptr_u *)&local_a0[8] = a2;
                *(ptr_u *)local_90 = local_a0;
                *(ptr_u *)&local_90[8] = (void *)sub_1448e1510;
                *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                sub_1448e0e50(v3, 2, ((struct s_140007b80_0 *)(local_90)));
                v2 = local_a1;
            }
        }
    }
    if ((v2 & 1) != 0) {
        sub_145012710(a1, a4, 8);
    }
    return;
}

void sub_1448e0460(struct s_1448e0460_0 *a1, uint32_t a2, void *a3, struct s_1448e0460_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1448e0460_32 *v3;
    void *v4;
    struct s_1448e0460_33 *v5;
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1;
    uint8_t local_c0[40];
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a7;
    v2 = a6;
    local_c1 = a8;
    local_c2 = v1;
    if ((uint8_t)sub_144df8cc0(((void *)(a1->f0x10_64)), v2, a2) != 0) {
        return;
    }
    v3 = (struct s_1448e0460_32 *)a5;
    *(ptr_u *)local_c0 = &local_c3;
    *(ptr_u *)&local_c0[8] = a3;
    *(ptr_u *)&local_c0[16] = a4;
    *(ptr_u *)&local_c0[24] = &local_c2;
    local_c3 = 0;
    v4 = *(ptr_u *)a3;
    *(ptr_u *)&local_c0[32] = &local_c1;
    VCALL(v4, 3)(v4, local_88, 0);
    if (__builtin_expect(!!(a4->f0x8_32 == *(uint32_u *)&local_88[8]), 0)) {
        *(ptr_u *)local_58 = local_c0;
        *(ptr_u *)&local_58[8] = (void *)sub_1448e1410;
        *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1448e0f10(v3->f0x4_32, v3->f0x10_64, ((struct s_140007b80_0 *)(local_58)));
    } else {
        local_98 = *(uint128_u *)a3;
        v5 = (struct s_1448e0460_33 *)sub_1448e0f70(v3, ((struct s_14001cf40_32 *)(&local_98)));
        if (v5 != NULL) {
            *(ptr_u *)local_78 = local_c0;
            *(ptr_u *)&local_78[8] = (void *)sub_1448e1410;
            *(ptr_u *)&local_78[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_144df20e0(v3, v5->f0x11c_32, v5->f0x120_32, ((struct s_140007b80_0 *)(local_78)));
        }
    }
    if (local_c3 == 1) {
        sub_145012710(a1, v2, a2);
    }
    return;
}

void sub_1448e05d0(struct s_145012710_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint8_t local_51;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = ((uint128_t)a6 << 64) | a5;
    *(ptr_u *)local_50 = &local_51;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[8] = (void *)sub_1448e1310;
    local_51 = 0;
    *(uint128_u *)&local_50[8] = v1;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1448e0f10(a2, a3, ((struct s_140007b80_0 *)(local_38)));
    if (local_51 == 1) {
        sub_145012710(a1, a4, 8);
        sub_145012710(a1, a4, 19);
    }
    return;
}

void sub_1448e0660(struct s_1448e0660_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    void *v3;
    int32_t v4;

    v1 = a5;
    v2 = a2;
    if ((uint8_t)sub_144df8cc0(((void *)(a1->f0x10_64)), v1, v2) != 0) {
        return;
    }
    v3 = (void *)sub_141430f30(((void *)(a4)), a3);
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a3, v2);
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    do {
        if (*(float_u *)(VCALL(v3, 3)(v3, v5)   + 16) > 0.001f) {
            sub_145012710(a1, v1, a2);
        }
        v6 = v5 + 1;
        v5 = v6;
    } while ((uint32_t)v4 != v5);
    return;
}

void sub_1448e0700(struct s_145012710_0 *a1, uint32_t a2, struct s_1448e0b70_0 *a3, uint32_t a4)
{
    uint8_t local_49;
    uint64_t local_48;
    uint8_t local_40[32];

    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)&local_49;
    *(ptr_u *)&local_40[8] = (void *)sub_1448e1290;
    local_49 = 0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1448e0b70(a3, a2, ((struct s_140007b80_0 *)(local_40)));
    if (local_49 == 1) {
        sub_145012710(a1, a4, a2);
    }
    return;
}

void sub_1448e0780(uint64_t a1, struct s_1448e0780_1 *a2, struct s_1448e0780_2 *a3)
{
    uint64_t v1;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_90 = a2;
    *(ptr_u *)local_60 = local_90;
    *(uint64_u *)&local_90[8] = a1;
    *(ptr_u *)&local_60[8] = (void *)sub_1448e1160;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1448e0f10(a3->f0x4_32, a3->f0x10_64, ((struct s_140007b80_0 *)(local_60)));
    v1 = sub_1448e0d10(a3, a2->f0x8_32);
    if (v1 != 0) {
        *(ptr_u *)local_a0 = a2;
        *(ptr_u *)local_80 = local_a0;
        *(ptr_u *)&local_80[8] = (void *)sub_1448e11b0;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_a0[8] = a1;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        sub_1448e0e50(v1, 1, ((struct s_140007b80_0 *)(local_80)));
        *(ptr_u *)local_a0 = a2;
        *(ptr_u *)local_80 = local_a0;
        *(ptr_u *)&local_80[8] = (void *)sub_1448e11b0;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_a0[8] = a1;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        sub_1448e0e50(v1, 2, ((struct s_140007b80_0 *)(local_80)));
    }
    return;
}

void sub_1448e0870(uint64_t a1, void *a2, struct s_1448e0870_2 *a3, struct s_1448e0870_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3;
    struct s_1448e0870_32 *v4;
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[40];
    uint128_t local_88;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a5;
    v2 = a6;
    *(ptr_u *)&local_b0[8] = a3;
    *(ptr_u *)local_b0 = a2;
    *(ptr_u *)&local_b0[16] = &local_b2;
    *(ptr_u *)&local_b0[24] = &local_b1;
    *(uint64_u *)&local_b0[32] = a1;
    local_b1 = v2;
    v3 = *(ptr_u *)a2;
    local_b2 = v1;
    VCALL(v3, 3)(v3, local_70, 0, &local_b2);
    if (a3->f0x8_32 != *(uint32_u *)&local_70[8]) {
        local_88 = *(uint128_u *)a2;
        v4 = (struct s_1448e0870_32 *)sub_1448e0f70(a4, ((struct s_14001cf40_32 *)(&local_88)));
        if (v4 != NULL) {
            *(ptr_u *)local_60 = local_b0;
            *(ptr_u *)&local_60[8] = (void *)sub_1448e0eb0;
            *(ptr_u *)&local_60[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_144df20e0(a4, v4->f0x11c_32, v4->f0x120_32, ((struct s_140007b80_0 *)(local_60)));
        }
    } else {
        *(ptr_u *)local_40 = local_b0;
        *(ptr_u *)&local_40[8] = (void *)sub_1448e0eb0;
        *(ptr_u *)&local_40[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1448e0f10(a4->f0x4_32, a4->f0x10_64, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_1448e0990(uint64_t a1, uint32_t a2, struct s_1448e0b70_0 *a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1448e0b20;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1448e0b70(a3, a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_1448e09e0(uint64_t a1, uint32_t a2, struct s_1448e09e0_2 *a3)
{
    uint64_t v1, v2;

    if (a2 == 6) {
        v1 = 72;
    } else {
        if (a2 != 5) {
            return 0;
        }
        v1 = 104;
    }
    if (a3->f0x1c_32 != 1) {
        return 0;
    }
    v2 = a3->f0x0_64;
    ((fn_t)*(uint64_u *)(v2 + v1))(a3, v2);
    return 0;
}

void sub_1448e0a20(struct s_1448e0a20_0 *a1, struct s_1448e0a20_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 16) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)((void *)a1)) + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 16;
            if ((uint32_t)(v1 >> 32) < 17) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(8, v2 << 3);
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = ((char *)((void *)a1)) + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 16;
    return;
}

int32_t sub_1448e0b20(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)a1;
    *(ptr_u *)local_20 = &local_28;
    local_28 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_1448e0d20;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1448e0d60(a2, ((uint64_t)(local_20)));
    return 0;
}

void sub_1448e0b70(struct s_1448e0b70_0 *a1, uint32_t a2, struct s_1448e0b70_2 *a3)
{
    void *v1, *v8, *v12, *v15, *v23, *v26;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v20, v21, v24;
    uint128_t v9, v13;
    uint64_t v22, v25, v27, v28, v29, v30;

    v1 = *(ptr_u *)(a1->f0xbd8_64 + 664);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v2 << 4;
    } else {
        v4 = a2 * 0x85ebca6b;
        v5 = v2 - 1;
        v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = ((char *)(v1)) + 16;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 1424;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 88) != a2) goto continue_1448e0c0f;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v3 = v2 << 4;
                        goto L_b15;
                    }
                    v19 = v2 << 4;
                    if (v18 == v19) {
                        v3 = v18;
                        goto L_b15;
                    }
                    v3 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v3 >> 4) * 1424 + (v3 & 0xf)))) goto L_b15;
                        v20 = v3 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            goto L_b15;
                        }
                        v3 = v20;
                    }
                continue_1448e0c0f:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v2 << 4;
    }
L_b15:
    v22 = (uint64_t)(v3 >> 4) * 1424 + (v3 & 0xf) * 88;
    if (v22 == (uint64_t)(v2 & 0xfffffff) * 1424) {
        return;
    }
    v23 = ((char *)(v1)) + (v22 + 16);
    v24 = *(uint32_u *)(((char *)(v23)) + 24);
    if (v24 == 0) {
        return;
    }
    v25 = (uint64_t)v23 + ((uint64_t)v24 << 2) + 28;
    v26 = ((char *)(v23)) + 28;
    do {
        v27 = sub_1448e0d10(((struct s_14037f420_0 *)(a1)), *(uint32_u *)v26);
        if (v27 == 0) {
            v26 = ((char *)(v26)) + 4;
        } else {
            v28 = a3->f0x0_64;
            v29 = a3->f0x8_64;
            v26 = ((char *)(v26)) + 4;
            if (v28 == 0) {
                v30 = ((fn_t)v29)(v27);
            } else {
                v30 = ((fn_t)v29)(v28, v27);
            }
            if ((uint8_t)v30 != 0) break;
        }
    } while ((uint64_t)v26 != v25);
    return;
}

uint64_t sub_1448e0d10(struct s_144dfa080_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_144dfa080(a1, a2)));
}

int32_t sub_1448e0d20(void *a1, struct s_1448e0d20_1 *a2)
{
    if (a2->f0x10_f32 > 0.001f) {
        sub_1455a32a0(((struct s_140007210_32 *)(((char *)((void *)a2)) + 160)), ((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_1448e1570_34 *)(*(uint64_u *)a1)));
    }
    return 0;
}

void sub_1448e0d60(uint64_t a1, uint64_t a2)
{
    uint8_t local_61;
    uint8_t local_60[32];
    uint8_t local_40[16];

    *(uint64_u *)local_40 = a2;
    *(ptr_u *)local_60 = local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_1448e0e20;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    local_61 = 0;
    *(ptr_u *)&local_40[8] = &local_61;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1448e0e50(a1, 0, ((struct s_140007b80_0 *)(local_60)));
    if (local_61 == 0) {
        *(ptr_u *)local_60 = local_40;
        *(ptr_u *)&local_60[8] = (void *)sub_1448e0e20;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1448e0e50(a1, 1, ((struct s_140007b80_0 *)(local_60)));
        if (local_61 == 0) {
            *(ptr_u *)local_60 = local_40;
            *(ptr_u *)&local_60[8] = (void *)sub_1448e0e20;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1448e0e50(a1, 2, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    return;
}

uint64_t sub_1448e0e20(struct s_1448e0e20_0 *a1, uint64_t a2)
{
    struct s_1448e0e20_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1448e0e20_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    *(uint8_t *)a1->f0x8_64 = v4;
    return v4;
}

void sub_1448e0e50(uint64_t a1, uint32_t a2, struct s_1448e0e50_2 *a3)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)sub_144df3760(((void *)(a1)), a2);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = VCALL(v1, 3)(v1, v3);
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v4);
        } else {
            v7 = ((fn_t)v6)(v5, v4);
        }
        if ((uint8_t)v7 != 0) break;
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return;
}

int32_t sub_1448e0eb0(struct s_1448e0eb0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_48[32];
    uint8_t local_28[40];

    *(v256_u *)local_28 = *(v256_u *)a1;
    v1 = a1->f0x20_64;
    *(ptr_u *)local_48 = local_28;
    *(uint64_u *)&local_28[32] = v1;
    *(ptr_u *)&local_48[8] = (void *)sub_1448e1080;
    *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1448e0d60(a2, ((uint64_t)(local_48)));
    return 0;
}

void sub_1448e0f10(uint32_t a1, uint64_t a2, struct s_1448e0f10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 304;
    for (;;) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        v4 = v1 - 304;
        if (v2 == 0) {
            v5 = ((fn_t)v3)(a2);
        } else {
            v5 = ((fn_t)v3)(v2);
        }
        if ((uint8_t)v5 != 0 || v1 == 304) break;
        v1 = v4;
        a2 = a2 + 304;
    }
    return;
}

void *sub_1448e0f70(struct s_1448e0f70_0 *a1, struct s_1448e0f70_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_38[12];

    v1 = a2->f0x8_32;
    v2 = (void *)sub_1448e1000(a1->f0x4_32, ((void *)(a1->f0x10_64)), v1);
    v3 = (uint64_t)a1->f0x4_32 * 304 + a1->f0x10_64;
    if (__builtin_expect(!!((uint64_t)v2 == v3), 0)) {
        return NULL;
    }
    sub_144dfa150(v2, local_38);
    if (*(uint32_u *)&local_38[8] == v1) {
        return v2;
    }
    do {
        sub_144dfa150(v2, local_38);
        if ((uint8_t)sub_144f8a830(a2, ((struct s_14001cf40_32 *)(local_38))) != 0) {
            return v2;
        }
        v2 = ((char *)(v2)) + 304;
    } while ((uint64_t)v2 != v3);
    return NULL;
}

void *sub_1448e1000(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint8_t local_48[12];

    if (a1 != 0) {
        v1 = a1;
        do {
            v2 = v1 >> 1;
            v3 = ((char *)(a2)) + v2 * 304;
            sub_144dfa150(v3, local_48);
            v4 = *(uint32_u *)&local_48[8];
            v1 = v4 >= a3 ? v2 : ~v2 + v1;
            a2 = (void *)(v4 < a3 ? (uint64_t)v3 + 304 : (uint64_t)a2);
        } while ((int64_t)v1 > 0);
    }
    return a2;
}

int32_t sub_1448e1080(struct s_1448e1080_0 *a1, struct s_1448e1080_1 *a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_1448e10d0(a2, ((struct s_14001cf40_32 *)(a1->f0x0_64)), ((struct s_14001cf40_32 *)(a1->f0x8_64)), (a4 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x10_64, *(uint8_t *)a1->f0x18_64) != 0) {
        sub_1455a32a0(((struct s_140007210_32 *)(((char *)((void *)a2)) + 160)), ((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_1448e1570_34 *)(a1->f0x20_64)));
    }
    return 0;
}

int32_t sub_1448e10d0(struct s_1448e10d0_0 *a1, struct s_1448e10d0_1 *a2, struct s_144f8b8f0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_40[12];
    uint8_t local_30[16];

    if (a5 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x44_8) != 0), 0)) {
            return 0;
        }
    }
    sub_144f8bc00(((struct s_144df3710_0 *)(a1->f0x8_64)), ((struct s_140004ce0_1 *)(local_30)));
    sub_144df3710(((struct s_144df3710_0 *)(a1->f0x8_64)), a1->f0x20_32, ((struct s_140004ce0_1 *)(local_40)));
    if (!(a1->f0x10_f32 > 0.001f)) {
        return 0;
    }
    if ((uint8_t)a4 == 0) {
        v1 = sub_144f8b880(a2, a3, ((struct s_14001cf40_32 *)(local_40)), ((struct s_14001cf40_32 *)(local_30)));
        return v1;
    }
    v2 = a2->f0x8_32;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == *(uint32_u *)&local_40[8]);
}

int32_t sub_1448e1160(void *a1, uint64_t a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_20[32];

    v1 = *(uint128_u *)a1;
    *(ptr_u *)local_20 = &local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1448e1240;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_38 = v1;
    sub_1448e0d60(a2, ((uint64_t)(local_20)));
    return 0;
}

int32_t sub_1448e11b0(struct s_1448e11b0_0 *a1, struct s_1448e11b0_1 *a2)
{
    if ((uint8_t)sub_1448e1200(((struct s_144df3710_0 *)(a2->f0x8_64)), a2->f0x10_32, ((struct s_140014c20_0 *)(a1->f0x0_64))) != 0) {
        sub_1455a32a0(((struct s_140007210_32 *)(((char *)((void *)a2)) + 160)), ((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_1448e1570_34 *)(a1->f0x8_64)));
    }
    return 0;
}

int8_t sub_1448e1200(struct s_144f8bc00_0 *a1, float a2, struct s_1448e1200_2 *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_20[12];

    if (!(a2 > 0.001f)) {
        v1 = 0;
    } else {
        sub_144f8bc00(a1, ((struct s_140004ce0_1 *)(local_20)));
        v2 = *(uint32_u *)&local_20[8];
        v1 = v2 == a3->f0x8_32;
    }
    return v1;
}

int32_t sub_1448e1240(struct s_1448e1240_0 *a1, struct s_1448e1240_1 *a2)
{
    struct s_1448e10d0_1 *v1;

    v1 = (struct s_1448e10d0_1 *)a1->f0x0_64;
    if ((uint8_t)sub_1448e10d0(a2, v1, v1, 0, 0) != 0) {
        sub_1455a32a0(((struct s_140007210_32 *)(((char *)((void *)a2)) + 160)), ((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_1448e1570_34 *)(a1->f0x8_64)));
    }
    return 0;
}

int8_t sub_1448e1290(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(uint64_u *)a1;
    *(ptr_u *)local_28 = &local_30;
    local_30 = v1;
    *(ptr_u *)&local_28[8] = (void *)sub_1448e12f0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1448e0d60(a2, ((uint64_t)(local_28)));
    return *(uint8_t *)*(uint64_u *)a1;
}

int8_t sub_1448e12f0(void *a1, struct s_1448e12f0_1 *a2)
{
    bool v1;

    v1 = a2->f0x10_f32 > 0.001f;
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return v1;
}

int8_t sub_1448e1310(struct s_1448e1310_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_48[24];
    uint8_t local_28[32];

    *(uint128_t *)local_48 = *(uint128_u *)a1;
    v1 = a1->f0x10_64;
    *(ptr_u *)local_28 = local_48;
    *(uint64_u *)&local_48[16] = v1;
    *(ptr_u *)&local_28[8] = (void *)sub_1448e1370;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1448e0e50(a2, 0, ((struct s_140007b80_0 *)(local_28)));
    return *(uint8_t *)a1->f0x0_64;
}

int8_t sub_1448e1370(struct s_1448e1370_0 *a1, struct s_1448e1370_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1448e1370_33 *v4;
    uint8_t local_48[16];
    uint8_t local_38[12];
    uint8_t local_28[12];

    if (!(a2->f0x10_f32 > 0.001f) || a2->f0x28_32 - 1 > 1) {
        v1 = 0;
        v2 = (void *)a1->f0x0_64;
        *(uint8_t *)v2 = v1;
        return *(uint8_t *)v2;
    }
    sub_144df3710(((struct s_144df3710_0 *)(a2->f0x8_64)), a2->f0x20_32, ((struct s_140004ce0_1 *)(local_28)));
    if (*(uint32_u *)&local_28[8] != *(uint32_u *)(a1->f0x8_64 + 8)) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144f8bc00)(a2->f0x8_64, local_38,   &v3);
        v4 = (struct s_1448e1370_33 *)a1->f0x10_64;
        if (*(uint32_u *)&local_38[8] == v4->f0x8_32) {
            v1 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            sub_144f8bc00(((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_140004ce0_1 *)(local_48)));
            v1 = sub_144f8a830(v4, ((struct s_14001cf40_32 *)(local_48)));
        }
    }
    v2 = (void *)a1->f0x0_64;
    *(uint8_t *)v2 = v1;
    return *(uint8_t *)v2;
}

int8_t sub_1448e1410(struct s_1448e1410_0 *a1, uint64_t a2)
{
    uint8_t local_50[32];
    uint8_t local_30[40];

    *(v256_u *)local_30 = *(v256_u *)a1;
    *(uint64_u *)&local_30[32] = a1->f0x20_64;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_1448e1470;
    *(ptr_u *)&local_50[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1448e0d60(a2, ((uint64_t)(local_50)));
    return *(uint8_t *)a1->f0x0_64;
}

int32_t sub_1448e1470(struct s_1448e1470_0 *a1, struct s_1448e10d0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = sub_1448e10d0(a2, ((struct s_14001cf40_32 *)(a1->f0x8_64)), ((struct s_14001cf40_32 *)(a1->f0x10_64)), (a4 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x18_64, *(uint8_t *)a1->f0x20_64);
    *(uint8_t *)a1->f0x0_64 = v1;
    return v1;
}

int8_t sub_1448e14b0(void *a1, uint64_t a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = *(uint128_u *)a1;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1448e1540;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_38 = v1;
    sub_1448e0e50(a2, 0, ((struct s_140007b80_0 *)(local_28)));
    return *(uint8_t *)*(uint64_u *)a1;
}

int8_t sub_1448e1510(struct s_1448e1510_0 *a1, struct s_1448e1510_1 *a2)
{
    uint64_t v1;

    v1 = sub_1448e1200(((struct s_144df3710_0 *)(a2->f0x8_64)), a2->f0x10_32, ((struct s_140014c20_0 *)(a1->f0x8_64)));
    *(uint8_t *)a1->f0x0_64 = v1;
    return v1;
}

int32_t sub_1448e1540(struct s_1448e1540_0 *a1, struct s_1448e10d0_0 *a2)
{
    struct s_1448e10d0_1 *v1;
    uint64_t v2;

    v1 = (struct s_1448e10d0_1 *)a1->f0x8_64;
    v2 = sub_1448e10d0(a2, v1, v1, 0, 0);
    *(uint8_t *)a1->f0x0_64 = v2;
    return v2;
}

int32_t sub_1448e1570(struct s_1448e1570_0 *a1, struct s_1448e1570_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v8;
    struct s_1448e1570_33 *v3;
    uint64_t v5, v6, v7;
    struct s_1448e1570_34 *v9;
    uint32_t local_2c;

    v1 = (void *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 1) {
        return 0;
    }
    VCALL(v1, 3)(v1, &local_2c);
    v2 = local_2c;
    if (v2 == -1) {
        return 0;
    }
    v3 = ((struct s_140504830_0 *)(*(ptr_u *)(a1->f0x8_64 + 3032)));
    v4 = (void *)v3->f0x158_64;
    v5 = sub_1450135e0(v3->f0x154_32, v4, v2);
    if ((int32_t)v5 < 0) {
        return 0;
    }
    v6 = VCALL(v1, 2)(v1, v4, v2);
    if ((int32_t)v6 > 29) {
        if ((uint32_t)v6 == 31) {
            sub_145012710(((struct s_1400065c0_32 *)(a1->f0x0_64)), (uint32_t)v5, 26);
            sub_145012710(((struct s_1400065c0_32 *)(a1->f0x0_64)), (uint32_t)v5, 31);
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)v6 != 30), 0)) {
            return 0;
        }
        v7 = 25;
        v8 = 1;
    } else {
        if ((uint32_t)v6 == -1 || (uint32_t)v6 != 29) {
            return 0;
        }
        v7 = 24;
        v8 = 8;
    }
    sub_145012710(((struct s_1400065c0_32 *)(a1->f0x0_64)), (uint32_t)v5, v7);
    sub_145012710(((struct s_1400065c0_32 *)(a1->f0x0_64)), (uint32_t)v5, (uint32_t)v6);
    if (a1->f0x18_8 == 1) {
        v9 = (struct s_1448e1570_34 *)a1->f0x10_64;
        v9->f0x44_32 = v5;
        v9->f0x40_32 = v8;
        sub_1455a32a0(((struct s_140007210_32 *)(((char *)((void *)a2)) + 160)), ((struct s_144df3710_0 *)(a2->f0x8_64)), v9);
    }
    return 0;
}

void class_14669ab70::sub_1448e16a0(uint64_t x1)
{
    struct s_1448e16a0_32 *v1;
    struct s_1448e16a0_33 *v2;
    void *v3;
    uint8_t v4, v5;
    bool v6;

    v1 = (struct s_1448e16a0_32 *)sub_1451fece0(((struct s_1451fece0_0 *)(this->f0x10_64)), 6);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1448e16a0_33 *)VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_146dbf3b8;
    v4 = v2 == NULL;
    v5 = v4;
    if (((v2 == v3) | v4) == 0) {
        do {
            v2 = (struct s_1448e16a0_33 *)v2->f0x8_64;
            v6 = v2 == NULL;
            v5 = v6;
        } while (!v6 && v2 != v3);
    }
    if (v5 == 0) {
        this->f0x5768_32 = v1->f0x8_32;
        this->f0x5770_64 = v1->f0x10_64;
        this->f0x5778_32 = v1->f0x18_32;
    }
    return;
}

void class_14669ab70::sub_1448e1720(struct s_1448e1720_1 *a2)
{
    struct s_1448e1720_32 *v1;
    uint64_t v2, v16, v21, v34, v35, v37, v64, v68;
    struct class_1463d1380 *v3;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v17, v18, v20, v23, v25, v26, v29, v31, v32, v33, v39, v40,
        v42, v44, v45, v48, v50, v51, v52, v54, v55, v57, v58, v61, v63, v65, v66, v69, v71, v73, v74,
        v77, v79, v80, v81, v82;
    void *v6, *v11, *v14, *v19, *v22, *v27, *v30, *v38, *v41, *v46, *v49, *v59, *v62, *v70, *v75, *v78;
    uint128_t v8, v12, v24, v28, v43, v47, v56, v60, v72, v76;
    bool v36, v53, v67;
    uint64_t local_28;

    v1 = (struct s_1448e1720_32 *)a2->f0x2b0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->vt->vf12__purecall(this, &local_28);
        v2 = local_28;
        v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v4 = v3->f0x80_32;
        if (v4 == 0) {
            v5 = 0xffffffff;
            v6 = (void *)v3->f0x90_64;
        } else {
            v6 = (void *)v3->f0x90_64;
            v7 = v4 - 1;
            v8 = (uint8_t)v2 & 0x7f;
            v9 = (uint32_t)v2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v14)) + v16 * 24) == v2) {
                            v17 = v10;
                            v5 = (uint32_t)v16 | (v17 << 4);
                            goto break_b57;
                        }
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    } else {
        v19 = (void *)v1->f0x18_64;
        VCALL(v19, 15)(v19, &local_28);
        v2 = local_28;
        v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v20 = v3->f0x80_32;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v21 = 0xffffffff;
            v22 = (void *)v3->f0x90_64;
        } else {
            v22 = (void *)v3->f0x90_64;
            v23 = v20 - 1;
            v24 = (uint8_t)v2 & 0x7f;
            v25 = (uint32_t)v2 >> 7;
            for (;;) {
                v26 = v25 & v23;
                v27 = ((char *)(v22)) + (uint64_t)v26 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = ((char *)(v27)) + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint64_u *)(((char *)(v30)) + (uint64_t)v32 * 24) == v2) {
                            v21 = v32 | (v26 << 4);
                            goto break_b11;
                        }
                        v33 = (v31 - 1) & v31;
                        v31 = v33;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                    v21 = 0xffffffff;
                    break;
                }
                v25 = v26 + 1;
            }
        }
    break_b11:
        v34 = (uint32_t)v21 & 0xf;
        v35 = v34 * 3;
        v36 = (uint32_t)v21 == -1;
        v37 = (v36 ? 0 : (uint64_t)((uint32_t)v21 >> 4) * 400 + (uint64_t)v22 + v34 * 24 + 16) + 8;
        this->f0x10_64 = (uint32_t)v21 != -1 ? v37 : 0;
        if (!v36) goto L_b12;
        v38 = (void *)v1->f0x18_64;
        VCALL(v38, 16)(v38, &local_28, v35, v21);
        v2 = local_28;
        if (v2 == 0) {
            v37 = this->f0x10_64;
            if (v37 != 0) {
                v2 = 0;
                v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                goto L_b12;
            }
        } else {
            v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            v39 = v3->f0x80_32;
            if (v39 == 0) {
                v40 = 0xffffffff;
                v41 = (void *)v3->f0x90_64;
            } else {
                v41 = (void *)v3->f0x90_64;
                v42 = v39 - 1;
                v43 = (uint8_t)v2 & 0x7f;
                v44 = (uint32_t)v2 >> 7;
                for (;;) {
                    v45 = v44 & v42;
                    v46 = ((char *)(v41)) + (uint64_t)v45 * 400;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v48 != 0), 0)) {
                        v49 = ((char *)(v46)) + 16;
                        v50 = (uint16_t)v48;
                        do {
                            v51 = ctz32(v50);
                            if (*(uint64_u *)(((char *)(v49)) + (uint64_t)v51 * 24) == v2) {
                                v40 = v51 | (v45 << 4);
                                goto break_b37;
                            }
                            v52 = (v50 - 1) & v50;
                            v50 = v52;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                        v40 = 0xffffffff;
                        break;
                    }
                    v44 = v45 + 1;
                }
            }
        break_b37:
            v37 = (v40 == -1 ? 0 : (uint64_t)(v40 >> 4) * 400 + (uint64_t)v41 + (uint64_t)(v40 & 0xf) * 24 + 16) + 8;
            v53 = v40 != -1;
            this->f0x10_64 = v53 ? v37 : 0;
            if (v53) goto L_b12;
        }
        this->vt->vf12__purecall(this, &local_28);
        v2 = local_28;
        v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v54 = v3->f0x80_32;
        if (v54 == 0) {
            v5 = 0xffffffff;
            v6 = (void *)v3->f0x90_64;
        } else {
            v6 = (void *)v3->f0x90_64;
            v55 = v54 - 1;
            v56 = (uint8_t)v2 & 0x7f;
            v57 = (uint32_t)v2 >> 7;
            for (;;) {
                v58 = v57 & v55;
                v59 = ((char *)(v6)) + (uint64_t)v58 * 400;
                v60 = *(uint128_t *)v59;
                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v61 != 0), 0)) {
                    v62 = ((char *)(v59)) + 16;
                    v63 = (uint16_t)v61;
                    do {
                        v64 = ctz32(v63);
                        if (*(uint64_u *)(((char *)(v62)) + v64 * 24) == v2) {
                            v65 = v58;
                            v5 = (uint32_t)v64 | (v65 << 4);
                            goto break_b57;
                        }
                        v66 = (v63 - 1) & v63;
                        v63 = v66;
                    } while (v63 != 0);
                }
                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                    v5 = 0xffffffff;
                    break;
                }
                v57 = v58 + 1;
            }
        }
    }
break_b57:
    v67 = v5 == -1;
    v37 = v67 ? 0 : (v67 ? 0 : (uint64_t)(v5 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 24 + 16) + 8;
    this->f0x10_64 = v37;
    if (v37 == 0) {
        return;
    }
L_b12:
    for (;;) {
        v68 = sub_144384910(v2);
        if (v68 != 0) break;
        v69 = v3->f0x80_32;
        if (v69 == 0) {
            return;
        }
        v2 = *(uint64_u *)v37;
        v70 = (void *)v3->f0x90_64;
        v71 = v69 - 1;
        v72 = (uint8_t)v2 & 0x7f;
        v73 = (uint32_t)v2 >> 7;
        for (;;) {
            v74 = v73 & v71;
            v75 = ((char *)(v70)) + (uint64_t)v74 * 400;
            v76 = *(uint128_t *)v75;
            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v77 != 0) {
                v78 = ((char *)(v75)) + 16;
                v79 = (uint16_t)v77;
                do {
                    v80 = ctz32(v79);
                    if (*(uint64_u *)(((char *)(v78)) + (uint64_t)v80 * 24) == v2) goto break_1448e18c7;
                    v81 = (v79 - 1) & v79;
                    v79 = v81;
                } while (v79 != 0);
            }
            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                return;
            }
            v73 = v74 + 1;
        }
    break_1448e18c7:
        v82 = (v74 << 4) | v80;
        if (v82 == -1) {
            return;
        }
        v37 = (v82 == -1 ? 0 : (uint64_t)v70 + (uint64_t)(v82 >> 4) * 400 + (uint64_t)(v80 & 0xf) * 24 + 16) + 8;
    }
    this->f0x18_64 = v68;
    return;
}

int32_t class_14669aaf0::vf10(void *a2, void *a3, struct s_140005a50_0 *a4)
{
    uint32_t v1;

    v1 = a4->f0x0_32 - 9;
    if (v1 > 23) {
        return ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf10(a2, a3, a4);
    }
    if (__builtin_expect(!!(((uint32_t)0x840003 >> (v1 & 0x1f)) & 1), 0)) {
        return 0;
    }
    return ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf10(a2, a3, a4);
}

int8_t sub_1448e1c10(struct s_1448e1c10_0 *a1)
{
    struct s_1448e1c10_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_1448e1c10_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL || a1->f0x5780_64 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x3b30_64;
        v4 = *(ptr_u *)v3;
        if (*(uint8_t *)(((char *)(v4)) + 121) == 255) {
            return *(uint8_t *)(((char *)(v4)) + 126) != 255;
        }
        v2 = 1;
    }
    return v2;
}

void *sub_1448e1c40(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0xa71f91f6cdaab754;
    return a2;
}

void sub_1448e1c60(struct s_1448e1c60_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v11;
    struct s_1448e1c60_32 *v2, *v8;
    uint64_t v3, v6, v7, v9, v12, v13, v14;
    struct s_1448e1c60_34 *v4;
    struct s_1448e1c60_37 *v10;
    struct s_145010070_2 *v15;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[16];

    v1 = a5;
    local_e8 = a3;
    local_e0 = a4;
    sub_14001af40(a1, ((struct s_140004ce0_1 *)(local_d8)), 0);
    sub_14001af40(a1, ((struct s_140004ce0_1 *)(local_c8)), 1);
    v2 = (struct s_1448e1c60_32 *)a1->f0x20_64;
    v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v2->f0x3b30_64)), 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(v2, (uint8_t)v3, 0);
    *(ptr_u *)local_78 = (void *)&g_14669bc60;
    v4 = ((struct s_1448e1c60_34 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + 0x3b30)));
    v5 = *(uint32_u *)(g_14669f8c8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_78))) << 2));
    v6 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v4->f0x10_64 + 128))), v5);
    v7 = *(uint64_u *)&local_78[8];
    v8 = (struct s_1448e1c60_32 *)a1->f0x20_64;
    v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v8->f0x3b30_64)), 3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(v8, (uint8_t)v9, 1);
    *(ptr_u *)local_78 = (void *)&g_14669bc60;
    v10 = ((struct s_1448e1c60_37 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + 0x3b30)));
    v11 = *(uint32_u *)(g_14669f8c8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_78))) << 2));
    v12 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v10->f0x10_64 + 128))), v11);
    v13 = *(uint64_u *)&local_78[8];
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0xffffffff;
    v14 = local_e0;
    *(uint64_u *)local_a8 = v13;
    *(uint32_u *)&local_a8[8] = v12;
    v15 = (struct s_145010070_2 *)local_e8;
    *(uint64_u *)local_b8 = v7;
    *(uint32_u *)&local_b8[8] = v6;
    sub_145010070(a1, a2, v15, v14, v1, ((uint64_t)(local_b8)), ((uint64_t)(local_a8)), ((uint64_t)(local_d8)), ((uint64_t)(local_c8)), ((uint64_t)(local_98)), ((uint64_t)(local_88)));
    return;
}

void sub_1448e1e40(struct s_1448e1e40_0 *a1, struct s_1448e1e40_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v2, v7, v10, v14, v15;
    uint8_t v3, v9;
    void *v4, *v8, *v12, *v13;
    struct class_14650f7a0 *v5;
    struct s_1448e1e40_32 *v6;
    struct s_1448e1e40_35 *v11;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_50)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_50 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_58);
        r13 = local_58;
    }
    v4 = ((char *)((void *)a1)) + 376;
    v5 = (struct class_14650f7a0 *)sub_144df8430(v4);
    v6 = (struct s_1448e1e40_32 *)((struct class_14650f7a0 *)(v5))->class_146544090__vf5_off1();
    sub_14438f0a0(v6->f0x10_32, ((void *)(v6->f0x18_64)));
    v7 = a2->f0x3b90_64;
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v9 = *(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v9 == 255) {
        v10 = 0;
    } else {
        v11 = ((struct s_1448e1e40_35 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)v9 << 3) + 16)));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v11->f0x80_64 + 1176) != 0);
        }
    }
    v12 = (void *)a1->f0x690_64;
    VCALL(v12, 6)(v12, v7, v4, v10);
    sub_145040440(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 136)));
    sub_145041b10(((struct class_14669af08 *)(v4)));
    sub_1451d8900(v5);
    sub_144f83d90(((struct s_1400262f0_0 *)(sub_144df8960(v4))));
    if ((a1->f0x6c0_8 & 1) != 0 && a2->f0x3bcc_32 == 0) {
        *(uint8_t *)(((char *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 144) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
        a1->f0x6c0_8 = a1->f0x6c0_8 & 0xfb;
    }
    sub_1454d6c50(a1);
    sub_14438eef0(v6->f0x10_32, ((void *)(v6->f0x18_64)));
    v13 = (void *)a2->f0x3b90_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 0);
        a2->f0x3b90_64 = 0;
    }
    sub_144e3f340(((struct s_140034e90_1 *)(a2)));
    sub_144dd5ae0(((void *)(a2->f0x3bb0_64)));
    sub_144dd5ae0(((void *)(a2->f0x3bb8_64)));
    sub_144dd5ae0(a2);
    if (v3 != 0) {
        QueryPerformanceCounter(&local_58);
        v14 = local_58 - r13;
        v15 = atomic_add64(v2, v14);
    }
    return;
}

void sub_1448e2010(struct s_1448e2010_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v2, v5, v9, v10;
    uint8_t v3;
    struct s_1448e2010_32 *v4;
    struct s_1448e2010_34 *v6;
    struct s_1420cb510_0 *v7;
    uint128_t v8;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_48)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_48 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_60);
        r14 = local_60;
    }
    v4 = (struct s_1448e2010_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = a1->f0x690_64 + 2376;
    v6 = ((struct s_1448e2010_34 *)(*(ptr_u *)v5));
    v7 = (struct s_1420cb510_0 *)v6->f0x5788_64;
    if (v7 != NULL) {
        v8 = (uint32_t)sub_1448e2110(v6->f0x6380_32);
        local_58 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        sub_140f64d90(v7, ((void *)(v6->f0x20_64)), ((uint64_t)(&local_58)));
        sub_1420cb510(v7, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)v5 + 32))));
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_60);
        v9 = local_60 - r14;
        v10 = atomic_add64(v2, v9);
    }
    return;
}

uint128_t sub_1448e2110(float a1)
{
    float v1;

    v1 = 1.0f - a1 / *(float_u *)(*(uint64_u *)&g_14ab7ef10 + 1780);
    return ~insert128(0x3f800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

void sub_1448e2140(struct s_1448e2140_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 17) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1448e21b0(struct s_1448e21b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v10, v11;
    uint8_t v3;
    struct s_1448e21b0_32 *v4;
    struct s_1448e21b0_33 *v5;
    void *v6, *v7, *v8;
    struct s_1448e21b0_36 *v9;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_50)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_50 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_58);
        local_60 = local_58;
    }
    v4 = (struct s_1448e21b0_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = (struct s_1448e21b0_33 *)a1->f0x690_64;
    v6 = ((char *)((void *)v5)) + 2240;
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        sub_144df7ec0(((struct s_14001ae10_0 *)(v6)));
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576)) == 0) {
            v7 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v5->f0x948_64 + 32) + 0x3b30);
            if (*(uint8_t *)(((char *)(v7)) + 121) != 255 || *(uint8_t *)(((char *)(v7)) + 126) != 255 || *(uint8_t *)(((char *)(v7)) + 122) != 255 || *(uint8_t *)(((char *)(v7)) + 124) != 255) {
                sub_1448e2400(((struct s_14001ae10_0 *)(v6)));
            }
        }
    } else {
        sub_14212a8d0(((struct s_14001ae10_0 *)(v6)), a3, a4);
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576)) == 0), 0)) {
            v8 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v5->f0x948_64 + 32) + 0x3b30);
            if (*(uint8_t *)(((char *)(v8)) + 121) != 255 || *(uint8_t *)(((char *)(v8)) + 126) != 255 || *(uint8_t *)(((char *)(v8)) + 122) != 255 || *(uint8_t *)(((char *)(v8)) + 124) != 255) {
                sub_1448e2390(((struct s_14001ae10_0 *)(v6)), a3, a4);
            }
        }
        if (*(uint32_u *)(v5->f0x940_64 + 36) - 1 != a4) {
            v9 = (struct s_1448e21b0_36 *)v5->f0x948_64;
            sub_14505e8a0(((void *)(v9->f0x5780_64)), ((struct class_146696f80 *)(v9->f0x20_64)));
            sub_1455d5360(((struct s_140003fc0_0 *)(sub_144df8960(((void *)(*(uint64_u *)(v5->f0x940_64 + 16)))))));
        }
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_58);
        v10 = local_58 - local_60;
        v11 = atomic_add64(v2, v10);
    }
    return;
}

void sub_1448e2390(struct s_1448e2390_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569)) == 0) {
        v1 = a3;
    } else {
        v1 = sub_144dfd1f0(((void *)(a1->f0x88_64)), 27);
    }
    v2 = (uint32_t)v1 + 1;
    if (v2 >= a2) {
        v3 = a3 + 1;
        sub_1448e2460(a1, a2, v2 > a3 ? v3 : v2, v3); return;
    }
    return;
}

void sub_1448e2400(struct s_1448e2400_0 *a1)
{
    uint32_t v1;
    int64_t v2;

    v1 = *(uint32_u *)(a1->f0x80_64 + 36);
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569)) == 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_144dfd1f0(((void *)(a1->f0x88_64)), 27) + 1;
    }
    sub_1448e2460(a1, 0, v2, v1); return;
}

void sub_1448e2460(struct s_1448e2460_0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    struct s_1448e2460_32 *v1;
    uint32_t v2, v10;
    struct s_1448e2460_33 *v3;
    uint8_t v4;
    void *v5, *v6;
    uint64_t v7, v8;
    struct s_144df8ef0_0 *v9;

    v1 = (struct s_1448e2460_32 *)a1->f0x88_64;
    v2 = a2;
    if ((uint8_t)sub_144df8330(v1, 9) == 0) {
        if ((uint8_t)sub_144df8330(v1, 10) == 0) {
            sub_144df85f0(a1, v2, a4, 27); return;
        }
    }
    v3 = (struct s_1448e2460_33 *)a1->f0x80_64;
    if ((v1->f0x6384_8 & 2) != 0) {
        v4 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8);
    } else {
        v4 = 0;
    }
    if (a2 >= a3) {
        v2 = a3;
        sub_144df85f0(a1, v2, a4, 27); return;
    }
    do {
        v5 = (void *)sub_144df8320(((void *)(v3->f0x158_64)), v2);
        sub_144df8660(a1, v5, 27, 1);
        v6 = *(ptr_u *)(a1->f0x88_64 + 0x5ea0);
        v7 = sub_144df8cb0(v6, v2, 9);
        v8 = sub_144df8cb0(v6, v2, 10);
        if ((uint8_t)v7 != 0 || (uint8_t)v8 != 0) {
            v9 = (struct s_144df8ef0_0 *)sub_144df8970(v3->f0x20_32, ((void *)(v3->f0x30_64)), *(uint32_u *)v5);
            sub_144df8ef0(v9, 27, (uint32_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8), 0, v4);
            sub_144df8d30(a1, v2);
        }
        v10 = v2 + 1;
        v2 = v10;
    } while ((uint32_t)a3 != v2);
    v2 = a3;
    sub_144df85f0(a1, v2, a4, 27); return;
}

void sub_1448e25b0(struct s_1448e25b0_0 *a1, uint64_t a2, struct s_1448e25b0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1448e26b0_0 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_1448e26b0_0 *)sub_144df8960(((void *)(a2)));
    if (a1->f0xbe6_16 != 0) {
        v3 = a1->f0xbe4_16;
        do {
            sub_1448e26b0(v2, ((struct s_1448e26b0_1 *)(*(uint64_u *)(a3->f0x8_64 + (v3 << 3)))), a4, v1);
            v3 = v3 + 1;
        } while (v3 < a1->f0xbe6_16 + (uint64_t)a1->f0xbe4_16);
    }
    return;
}

void sub_1448e2630(struct s_1448e25b0_0 *a1, uint64_t a2, struct s_1448e25b0_2 *a3, struct s_1448e2630_3 *a4)
{
    void *v1;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (void *)a4->f0x8_64;
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v1, 50)(v1, a4->f0x10_8)   - 1));
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_50)), 0);
    sub_1448e25b0(a1, a2, a3, *(uint32_u *)&local_40[8], *(uint32_u *)&local_50[8]);
    return;
}

void sub_1448e26b0(struct s_1448e26b0_0 *a1, struct s_1448e26b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1448e26b0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v12, v17, v19, v20, v23, v25, v26, v30, v31, v32, v33, v55;
    void *v3, *v4, *v11, *v21, *v24, *v38, *v39, *v41, *v43, *v57;
    uint64_t v7, v13, v14, v15, v16, v27, v28, v29, v34, v37, v56, v58;
    struct s_1448e26b0_33 *v8;
    uint128_t v18, v22, v35, v36, v42, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    float v40, v45;
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint8_t local_108[12];
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];

    v1 = (struct s_1448e26b0_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 2 || v2 == 4) {
        return;
    }
    sub_144df3710(((struct s_144df3710_0 *)(v1)), a2->f0x20_32, ((struct s_140004ce0_1 *)(local_b8)));
    sub_144f8bc00(((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_140004ce0_1 *)(local_108)));
    sub_144f8a490(((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_140004ce0_1 *)(local_d8)));
    v3 = *(ptr_u *)local_108;
    VCALL(v3, 3)(v3, local_c8, a3);
    v4 = *(ptr_u *)local_108;
    VCALL(v4, 3)(v4, local_a8, a4);
    if (*(uint64_u *)local_108 == 0 || *(uint64_u *)local_d8 == 0) {
        return;
    }
    v5 = *(uint32_u *)&local_108[8];
    if (v5 == *(uint32_u *)&local_d8[8]) {
        return;
    }
    if (*(uint32_u *)&local_c8[8] == *(uint32_u *)&local_b8[8]) {
        v6 = v5;
    } else {
        if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_b8)), ((struct s_14001cf40_32 *)(local_c8))) == 0) {
            return;
        }
        v6 = *(uint32_u *)&local_108[8];
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_a8[8] != v6), 1)) {
        return;
    }
    v7 = sub_144f8a830(((struct s_14001cf40_32 *)(local_108)), ((struct s_14001cf40_32 *)(local_d8)));
    *(uint128_t *)local_118 = *(uint128_u *)local_d8;
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    do {
        v9 = *(uint32_u *)&local_118[8];
        if (v9 == *(uint32_u *)&local_108[8]) {
            return;
        }
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_144f8a830(((struct s_14001cf40_32 *)(local_118)), ((struct s_14001cf40_32 *)(local_108))) != 0) {
                return;
            }
        }
        *(uint32_u *)local_120 = a2->f0x2c_32;
        *(uint32_u *)&local_120[4] = v9;
        v10 = a1->f0x0_32;
        v11 = (void *)a1->f0x8_64;
        if (v10 == 0) {
            v12 = v10 << 4;
        } else {
            v13 = *(uint64_u *)local_120;
            v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = v10 - 1;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = (uint32_t)v16 >> 7;
            for (;;) {
                v20 = v19 & v17;
                v21 = ((char *)(v11)) + (uint64_t)v20 * 1040;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    for (;;) {
                        v26 = ctz32(v25);
                        v27 = *(uint64_u *)(((char *)(v24)) + (v26 << 6));
                        v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                        v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                        if (__builtin_expect(!!(((v29 >> 33) ^ v29) == v16), 1)) {
                            v30 = v26 | (v20 << 4);
                            if (v30 == -1) {
                                v12 = v10 << 4;
                                goto L_b31;
                            }
                            v31 = v10 << 4;
                            if (v30 == v31) {
                                v12 = v30;
                                goto L_b31;
                            }
                            v12 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v12 >> 4) * 1040 + (v12 & 0xf)))) goto L_b31;
                                v32 = v12 + 1;
                                if (v31 == v32) {
                                    v12 = v31;
                                    goto L_b31;
                                }
                                v12 = v32;
                            }
                        }
                        v33 = (v25 - 1) & v25;
                        if (v33 == 0) break;
                        v25 = v33;
                    }
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
            v12 = v10 << 4;
        }
    L_b31:
        v34 = (uint64_t)(v12 >> 4) * 1040 + ((v12 & 0xf) << 6);
        if (v34 != (uint64_t)(v10 & 0xfffffff) * 1040) {
            if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))), 0)) {
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
                *(uint128_t *)&local_f8[16] = 0;
                v35 = u128(0x3f80000000000000, 0x0);
                v36 = 0;
            } else {
                v37 = VCALL(v8, 30)(v8, v9);
                VCALL(v8, 34)(v8, (uint32_t)v37, local_f8);
                v35 = *(uint128_t *)local_f8;
                v36 = *(uint128_t *)&local_f8[16];
            }
            v38 = ((char *)(v11)) + (v34 + 16);
            v39 = ((char *)(v38)) + 48;
            v40 = *(float_u *)v39;
            v41 = ((char *)(v38)) + 32;
            v42 = *(uint128_t *)v41;
            v43 = ((char *)(v38)) + 16;
            v44 = *(uint128_t *)v43;
            v45 = v40 + a2->f0x10_f32;
            v46 = (uint128_t)as_u32(v40 / v45);
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = v_fmul32x4(v44, v35);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fmuladd32x4(v47, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), 0), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), v44), v44);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rsqrtps(v53);
            *(uint128_t *)v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
            *(uint128_t *)v41 = v_fmuladd32x4(v47, v_fsub32x4(v36, v42), v42);
            *(float_u *)v39 = v45;
        } else {
            sub_145f31400(a1, ((struct s_1400155c0_1 *)(local_f8)), local_120);
            v55 = *(uint32_u *)&local_f8[12];
            v56 = ((v55 & 0xf) << 6) + ((uint64_t)(v55 >> 4) * 1040 + *(uint64_u *)local_f8);
            v57 = (void *)(v56 + 32);
            *(uint32_u *)(v56 + 64) = a2->f0x10_32;
            if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))), 0)) {
                *(uint64_u *)v57 = 0;
                *(uint64_u *)(((char *)(v57)) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v56 + 48) = 0;
            } else {
                v58 = VCALL(v8, 30)(v8, v9);
                VCALL(v8, 34)(v8, (uint32_t)v58, v57);
            }
        }
        sub_14505ef20(((struct s_14001cf40_32 *)(local_118)), ((struct s_14001cf40_32 *)(local_f8)));
        *(uint128_t *)local_118 = *(uint128_u *)local_f8;
        v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
    } while (v8 != NULL);
    return;
}

uint64_t sub_1448e2ba0(struct s_1448e2ba0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v19, *v23, *v28;
    uint32_t v2, v17, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v20, v22;
    uint128_t v24;
    v256_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1040;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1040;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    do {
        v12 = ((char *)(v1)) + 16;
        v13 = 0;
        do {
            v14 = ((char *)(v1)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = ((char *)(v12)) + (v13 << 6);
            v16 = *(uint64_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v19 = (void *)a1->f0x8_64;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (v21 >> 7) & v17;
            for (;;) {
                v23 = ((char *)(v19)) + v22 * 1040;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v21 & 0x7f;
            v27 = *(v256_u *)v15;
            v28 = ((char *)(v23)) + (v26 << 6);
            *(v256_u *)(((char *)(v28)) + 48) = *(v256_u *)(((char *)(v15)) + 32);
            *(v256_u *)(((char *)(v28)) + 16) = v27;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v1 = ((char *)(v1)) + 1040;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

int32_t sub_1448e2d40(struct s_1448e2d40_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_129[1];
    uint8_t local_128[12];
    uint8_t local_118[48];
    uint8_t local_e0[40];
    uint8_t local_b8[48];
    uint8_t local_88[72];

    sub_144dfa150(a2, local_128);
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_b8)), local_128, local_128);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_e0)), local_128, local_128, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_88)), local_128, 0.0f);
    v1 = ((uint64_t)(sub_144df8430(((void *)(*(uint64_u *)(a1->f0x0_64 + 16))))));
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    v2 = *(uint8_t *)a1->f0x8_64;
    sub_144e07920(local_129);
    sub_1450bbf20(local_118, a2, ((uint64_t)(local_b8)), ((uint64_t)(local_e0)), ((uint64_t)(local_88)), v1, ((uint64_t)(local_129)), v2);
    if (*(float_u *)&local_118[32] > 0.001f) {
        sub_144e23490(((struct class_146696f80 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[8], local_118);
    }
    return 0;
}

int32_t sub_1448e2e50(struct s_140025160_0 *a1, void *a2, struct s_144e079f0_1 *a3, struct s_144e157b0_0 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_219[1];
    uint8_t local_218[40];
    uint8_t local_1f0[48];
    uint8_t local_1c0[72];
    uint8_t local_178[312];

    v1 = a6;
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_1f0)), a1, a1);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_218)), a1, a1, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_1c0)), a1, 0.0f);
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_178))->ctor_3(a2, ((uint64_t)(local_1f0)), ((uint64_t)(local_218)), ((uint64_t)(local_1c0)));
    sub_144e07920(local_219);
    sub_144e079f0(((struct s_14001cf40_0 *)(local_178)), a3, local_219, v1);
    v2 = sub_144e04200(a1, ((struct s_144e04200_1 *)(local_178)), a4, ((struct s_140005a50_0 *)(a5)));
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_178)));
    return v2;
}

int32_t sub_1448e2f30(void *a1, struct s_144e079f0_1 *a2, struct s_1448e2f30_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1448e2f30_32 *v1;
    uint32_t v2, v9;
    struct s_1448e2f30_33 *v3;
    struct s_144e05fa0_0 *v4;
    uint128_t v5;
    uint64_t v6, v7, v13;
    float v8;
    struct s_144e157b0_0 *v10;
    struct s_144e157b0_0 *v11;
    struct s_144df2390_0 *v12;
    struct s_144e157b0_0 *v14;
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    v1 = (struct s_1448e2f30_32 *)a5;
    if (v1->f0xc0_64 != 0 || v1->f0xc8_64 != 0 || v1->f0xd0_64 != 0) {
        VCALL(a1, 5)(a1, local_c8);
        v2 = *(uint32_u *)&local_c8[8];
        v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_c8));
        v4 = (struct s_144e05fa0_0 *)v3->f0x8_64;
        if (v2 == (uint32_t)sub_144e05fa0(v4)) {
            v5 = u128(0x3f80000000000000, 0x0);
        } else {
            v6 = VCALL(v3, 30)(v3, v2);
            VCALL(v3, 33)(v3, (uint32_t)v6, local_98);
            v5 = *(uint128_t *)local_98;
            v4 = (struct s_144e05fa0_0 *)__clobbered_rcx;
        }
        *(uint128_t *)(((char *)((void *)v1)) + 256) = v5;
        if ((a3->f0x6384_8 & 2) != 0) {
            v7 = (uint32_t)sub_144da4370(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(a6 + 193));
        } else {
            v7 = 0;
        }
        sub_144e07920(local_98);
        sub_144e079f0(v1, a2, local_98, (uint8_t)v7);
        sub_144e08210(&local_58, local_98, v1, 0, 1);
        v8 = as_f32(local_58);
        v9 = (v7 & 0xffffffffffffff00) | (uint8_t)(v8 > 0.001f);
        if (!(v8 > 0.001f)) {
            return v9;
        }
        v10 = (struct s_144e157b0_0 *)a8;
        v11 = (struct s_144e157b0_0 *)a7;
        local_68 = *(uint128_t *)&local_98[16];
        sub_14001d0a0(a3, a4, &local_68);
        sub_144e07990(((struct s_140026960_0 *)(a3)), a4);
        v12 = ((struct class_146696f80 *)(*(ptr_u *)local_c8));
        v13 = *(uint32_u *)&local_c8[8];
        local_78 = *(uint128_t *)local_98;
        sub_144df2390(v12, v13, &local_78);
        if (v11 != NULL) {
            VCALL(a1, 4)(a1, local_b8);
            sub_14505ef20(((struct s_14001cf40_32 *)(local_b8)), ((struct s_14001cf40_32 *)(local_a8)));
            sub_144e065a0(local_b8, ((struct s_14001cf40_32 *)(local_a8)), v11);
        }
        v14 = (struct s_144e157b0_0 *)a9;
        if (v10 != NULL) {
            VCALL(a1, 4)(a1, local_a8);
            sub_144e065a0(local_b8, ((struct s_14001cf40_32 *)(local_a8)), v10);
        }
        if (v14 != NULL) {
            sub_144e065a0(local_a8, ((struct s_14001cf40_32 *)(local_c8)), v14);
        }
    } else {
        v9 = 0;
    }
    return v9;
}

int32_t sub_1448e3150(void *a1, struct s_144e079f0_1 *a2, struct s_144df9f90_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint64_t v2;
    uint8_t local_30[12];

    VCALL(a1, 6)(a1, local_30);
    v1 = (void *)sub_144df9f90(a3, a4, *(uint32_u *)&local_30[8]);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1448e2e50(((struct s_14001cf40_32 *)(local_30)), v1, a2, ((struct s_1401a1530_0 *)(a5)), a6, a7);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int32_t sub_1448e31d0(void *a1, struct s_144e079f0_1 *a2, struct s_1448e31d0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10)
{
    uint128_t xmm7;
    void *v1, *v30;
    struct s_1448e31d0_32 *v2;
    uint32_t v3, v4, v11, v19, v22, v27, v41, v60, v74, v130;
    uint8_t v5, v9, v18, v20;
    struct s_1456a2b30_0 *v6;
    uint128_t v7, v8, v14, v23, v24, v25, v26, v28, v29, v32, v38, v39, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v62, v63, v65, v66, v67, v68, v69, v70,
        v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v131, v133,
        v134, v138;
    uint64_t v10, v15, v16, v21, v31, v33, v35, v53, v64, v71, v72, v75, v77, v127, v128, v132, v135,
        v136, v137, v140, v141;
    struct s_1448e31d0_34 *v12;
    struct s_144e05fa0_0 *v13;
    struct s_1448e31d0_36 *v17;
    struct s_1448e31d0_37 *v34;
    float v36, v139;
    bool v37;
    struct s_1448e31d0_38 *v40;
    struct s_1448e31d0_39 *v61;
    struct s_1448e31d0_40 *v73;
    struct s_1448e31d0_41 *v129;
    struct s_144e157b0_0 *v142;
    uint32_t local_444;
    uint8_t local_440[24];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[12];
    uint128_t local_3d8;
    uint8_t local_3c8[32];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[32];
    uint8_t local_338[68];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint32_t local_248;
    uint8_t local_230[12];
    uint8_t local_220[15];
    uint8_t local_211[89];
    uint8_t local_1b8[15];
    uint8_t local_1a9[89];
    uint8_t local_150[15];
    uint8_t local_141[89];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1448e31d0_32 *)a7;
    v3 = a6;
    v4 = a5;
    v5 = a9;
    *(uint64_u *)&local_440[16] = a4;
    VTCALL(v1, 10)(a1, &local_3d8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = (struct s_1456a2b30_0 *)sub_144e030a0(((void *)(*(uint64_u *)(((char *)(sub_144e03160(((struct s_144df9f90_0 *)(*(uint64_u *)&local_440[16])), v3))) + 8))), v4);
        v7 = *(uint32_u *)sub_144edcb00(v6);
        xmm7 = v_fmin_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (as_f32((uint32_t)xmm7) > 0.001f) {
            sub_1456a2b30(v6, local_3c8, &local_378);
            v8 = local_3d8;
            xmm7 = v_fmuladd32x4(v_fsub32x4(local_378, v8), xmm7, v8);
            local_378 = xmm7;
            v9 = 1;
            goto L_b6;
        }
    }
    if (__builtin_expect(!!(v2->f0xc0_64 != 0 || v2->f0xc8_64 != 0), 0)) {
        v9 = 0;
    } else {
        if (v2->f0xd0_64 == 0) {
            return 0;
        }
        v9 = 0;
    }
L_b6:
    v10 = a5;
    VCALL(a3, 5)(a3, local_440, v10, a1);
    VCALL(a3, 4)(a3, local_368, v10, a1);
    v11 = *(uint32_u *)&local_440[8];
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_440));
    v13 = (struct s_144e05fa0_0 *)v12->f0x8_64;
    if (v11 == (uint32_t)sub_144e05fa0(v13)) {
        v14 = u128(0x3f80000000000000, 0x0);
    } else {
        v15 = VCALL(v12, 30)(v12, v11);
        VCALL(v12, 33)(v12, (uint32_t)v15, local_338);
        v14 = *(uint128_t *)local_338;
        v13 = (struct s_144e05fa0_0 *)__clobbered_rcx;
    }
    *(uint128_t *)(((char *)((void *)v2)) + 256) = v14;
    if ((a3->f0x6384_8 & 2) != 0) {
        v16 = (uint32_t)sub_144da4370(((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)(a8 + 193));
    } else {
        v16 = 0;
    }
    sub_144e07920(local_338);
    sub_144e079f0(v2, a2, local_338, (uint8_t)v16);
    v17 = ((struct s_143861230_45 *)(*(ptr_u *)&g_14ab7ef10));
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    sub_144e08210(&local_248, local_428, v2, ((struct s_144e08210_3 *)(local_408)), v17->f0x249_8 ^ 1);
    v18 = (as_f32(local_248) > 0.001f) | v9;
    v19 = (v16 & 0xffffffffffffff00) | v18;
    if (v18 != 1) {
        return v19;
    }
    v20 = (*(float_u *)&local_408[16] > 0.001f) | v9;
    if (!(*(float_u *)&local_408[20] > 0.001f)) {
        if (!(*(float_u *)&local_408[24] > 0.001f)) {
            if (v20 != 0) goto L_b17;
            return v19;
        }
    }
    if (v20 == 0) {
        local_2c8 = *(uint128_t *)local_428;
        v21 = (uint64_t)&local_2c8;
        sub_144df2390(((struct class_146696f80 *)(*(uint64_u *)local_440)), *(uint32_u *)&local_440[8], ((void *)(v21)));
        goto L_b54;
    }
L_b17:
    v22 = a10;
    VCALL(a1, 11)(a1, &local_258, 0.001f);
    v23 = local_258;
    if (v9 == 0) {
        v24 = local_3d8;
        v25 = v_fmin_x86_32x4(v24, v_fmul32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
        xmm7 = v_fmax_x86_32x4(v24, v_fmul32x4(v23, u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)));
        *(uint128_t *)local_3c8 = v25;
        local_378 = xmm7;
    } else {
        v25 = *(uint128_t *)local_3c8;
    }
    v26 = rcpps(v23);
    v27 = a5;
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
    v29 = v_fmul32x4(v28, xmm7);
    if (v22 == 1) {
        v30 = *(ptr_u *)&g_14ab7ef10;
        if (*(uint8_t *)(((char *)(v30)) + 625) == 1) {
            if ((uint8_t)sub_144e03060(v27) != 0) {
                v31 = 628;
                goto L_b26;
            }
        }
        if (*(uint8_t *)(((char *)(v30)) + 626) != 1) goto L_b27;
        if ((uint8_t)sub_1436f4a70(v27) == 0) goto L_b27;
        v31 = 632;
    L_b26:
        v32 = *(uint32_u *)(((char *)(v30)) + v31);
        v29 = v_fmin_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29);
    }
L_b27:
    local_2e8 = v29;
    local_2d8 = v_fmul32x4(v28, v25);
    sub_144e07c80(((struct s_144e07c80_0 *)(a3)), v27, &local_2d8, &local_2e8);
    v33 = VCALL(a1, 3)(a1, __noarg, &local_2d8, &local_2e8);
    v34 = ((struct s_143861230_45 *)(*(ptr_u *)&g_14ab7ef10));
    local_444 = (uint8_t)v33 ^ 1;
    if (v34->f0x249_8 != 1) {
        v35 = sub_144e07900(((uint64_t)v34 & 0xffffffffffffff00) | a3->f0x637c_8, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x637d_8, v27);
        v36 = *(float_u *)&local_408[28];
        if (v36 > 0.001f) {
            *(uint64_u *)local_3e8 = 0;
            *(uint32_u *)&local_338[64] = 0;
            *(uint32_u *)&local_3e8[8] = 0xffffffff;
            v37 = !(0.999f > v36);
            if (!v37) {
                sub_14505ef20(((struct s_14001cf40_32 *)(local_440)), ((struct s_14001cf40_32 *)(local_3e8)));
                sub_1443794b0(((struct s_1400df830_33 *)(local_338)), ((struct s_140014c20_0 *)(local_368)), local_3e8);
            }
            v38 = *(uint128_t *)local_408;
            v39 = *(uint128_t *)local_428;
            v40 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_440));
            v41 = *(uint32_u *)&local_440[8];
            v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v44 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v45 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v46 = v_fmuladd32x4(v45, v44, v_fmul32x4(v43, v42));
            v47 = v_fadd32x4(v46, v46);
            v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v49 = *(uint32_u *)&local_428[12];
            v50 = v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fadd32x4(v38, *(uint128_u *)&local_428[16]));
            if (__builtin_expect(!!(v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v40->f0x8_64)))), 0)) {
                v51 = u128(0x3f80000000000000, 0x0);
                v52 = 0;
            } else {
                v53 = VCALL(v40, 30)(v40, v41, v47, v48);
                VCALL(v40, 33)(v40, (uint32_t)v53, local_358);
                v51 = *(uint128_t *)local_358;
                v52 = *(uint128_t *)&local_358[16];
            }
            v54 = v_fadd32x4(v50, v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v48, v42)));
            if (__builtin_expect(!!((uint8_t)v35 != 0), 1)) {
                v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v56 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v57 = v_fneg32x4(v56);
                v58 = v_fmuladd32x4(v57, v44, v_fmul32x4(v43, v55));
                v59 = v_fadd32x4(v58, v58);
                VCALL(a1, 6)(a1, local_230, v56, v59);
                v60 = *(uint32_u *)&local_230[8];
                v61 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_230));
                if (v60 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v61->f0x8_64)))) {
                    v62 = 0;
                    v63 = u128(0x3f80000000000000, 0x0);
                } else {
                    v64 = VCALL(v61, 30)(v61, v60);
                    VCALL(v61, 33)(v61, (uint32_t)v64, local_358);
                    v62 = *(uint128_t *)&local_358[16];
                    v63 = *(uint128_t *)local_358;
                }
                v65 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v55)), v_fadd32x4(v_fmul32x4(v59, v_shuffle32x4(v51, v51, 3, 3, 7, 7)), v_fadd32x4(v52, v38))), v62);
                v66 = v_shuffle32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                v68 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
                v69 = v_fmuladd32x4(v68, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
                v70 = v_fadd32x4(v69, v69);
                v38 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v63, v63, 3, 3, 7, 7), v65), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
            }
            local_298 = v38;
            local_2a8 = v54;
            sub_144e07da0(a3, v27, &local_2a8, &local_298, 1);
            v71 = (uint64_t)local_1a9 & 0xfffffffffffffff0;
            if (v71 != 0) {
                v72 = *(uint64_u *)&local_440[16];
                *(ptr_u *)v71 = a3;
                *(uint64_u *)(v71 + 8) = v72;
                *(uint32_u *)(v71 + 16) = v27;
                *(ptr_u *)(v71 + 24) = a1;
                *(ptr_u *)(v71 + 32) = &local_444;
                *(uint32_u *)(v71 + 40) = v3;
            }
            *(ptr_u *)&local_1a9[65] = (void *)sub_1448e40a0;
            *(ptr_u *)&local_1a9[73] = (void *)sub_1405591b0;
            *(ptr_u *)&local_1a9[81] = (void *)sub_140004380;
            sub_144e07ec0(((struct s_144e07d10_0 *)(a3)), v27, ((struct s_14006be10_32 *)(local_1b8)));
            sub_144e07990(((struct s_140026960_0 *)(a3)), v27);
            sub_144e07d10(((struct s_144e07d10_0 *)(a3)), v27);
            if (v37) {
                return v19;
            }
            v73 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_440));
            v74 = *(uint32_u *)&local_440[8];
            v75 = sub_144e05fa0(((struct class_146699e40 *)(v73->f0x8_64)));
            *(uint128_t *)&local_3c8[16] = v54;
            if (__builtin_expect(!!(v74 == (uint32_t)v75), 0)) {
                v76 = u128(0x3f80000000000000, 0x0);
            } else {
                v77 = VCALL(v73, 30)(v73, v74);
                VCALL(v73, 33)(v73, (uint32_t)v77, local_358);
                v76 = *(uint128_t *)local_358;
            }
            v78 = v_fmul32x4(v39, v76);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), 0), v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76);
            v81 = *(uint32_u *)&local_408[28];
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = v_fmul32x4(v80, v39);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = rcpps(v85);
            v87 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
            v88 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v85), v85, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v89 = rsqrtps(v88);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88);
            v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v90);
            v92 = rcpps(v91);
            v93 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
            v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v95 = v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v91);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmul32x4(v96, v96);
            v98 = v_fmuladd32x4(v82, v_fsub32x4(v80, v39), v39);
            v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v94 & ((v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v95)));
            v100 = v_fmul32x4(v98, v98);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v104 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v82));
            v105 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v82, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v87, v85), v_select32x4(v_fcmp_olt32x4(v93, v90), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v85, v87), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v90, v93), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)));
            v106 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v105));
            v107 = v_fmuladd32x4(v106, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v105);
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v110 = rcpps(v90);
            v111 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v106) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v109, v107), v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110));
            v112 = (uint32_t)v111;
            v113 = v_fmuladd32x4(v80, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v39));
            v114 = v_fmul32x4(v113, v113);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v118 = v_fcmp_ole32x4(v_fadd32x4(v39, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v80);
            v119 = (uint32_t)-(int32_t)((~(v118 & v_fcmp_ole32x4(v80, v_fadd32x4(v39, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v118, v118)) == 0);
            v120 = v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v102, v_fmul32x4(v103, v103)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), v_select32x4(v_fcmp_oeq32x4(v90, v93), v39, v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117))));
            v121 = *(uint128_t *)local_408;
            v122 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
            *(uint128_t *)local_428 = v120;
            v124 = v_fmuladd32x4(v123, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v122)));
            v125 = v_fadd32x4(v124, v124);
            *(uint128_t *)&local_428[16] = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v120, v120, 3, 3, 7, 7), v_fsub32x4(*(uint128_t *)&local_3c8[16], v121)), v_fmuladd32x4(v_fneg32x4(v123), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122)));
            sub_144379570(local_338, local_3e8, v82);
        }
        if ((uint8_t)v35 == 0) {
            local_388 = 0;
            v126 = *(uint128_t *)&local_428[16];
            local_398 = v126;
            sub_144e07da0(a3, v27, &local_398, &local_388, 0);
            local_3a8 = *(uint128_t *)local_428;
            sub_144e08060(a3, v27, &local_3a8, 0, 0x3f800000);
            v127 = (uint64_t)local_211 & 0xfffffffffffffff0;
            if (v127 != 0) {
                v128 = *(uint64_u *)&local_440[16];
                *(ptr_u *)v127 = a3;
                *(uint64_u *)(v127 + 8) = v128;
                *(uint32_u *)(v127 + 16) = v27;
                *(ptr_u *)(v127 + 24) = a1;
                *(ptr_u *)(v127 + 32) = &local_444;
                *(uint32_u *)(v127 + 40) = v3;
            }
            *(ptr_u *)&local_211[65] = (void *)sub_1448e40a0;
            *(ptr_u *)&local_211[73] = (void *)sub_1405591b0;
            *(ptr_u *)&local_211[81] = (void *)sub_140004380;
            sub_144e07ec0(((struct s_144e07d10_0 *)(a3)), v27, ((struct s_14006be10_32 *)(local_220)));
            sub_144e07990(((struct s_140026960_0 *)(a3)), v27);
            sub_144e07d10(((struct s_144e07d10_0 *)(a3)), v27);
            return v19;
        }
        v129 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_440));
        v130 = *(uint32_u *)&local_440[8];
        if (v130 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v129->f0x8_64)))) {
            v131 = 0;
        } else {
            v132 = VCALL(v129, 30)(v129, v130);
            VCALL(v129, 34)(v129, (uint32_t)v132, local_338);
            v131 = *(uint128_t *)&local_338[16];
        }
        v133 = *(uint128_t *)&local_428[16];
        local_388 = v131;
        local_398 = v133;
        sub_144e07da0(a3, v27, &local_398, &local_388, 0);
        v134 = *(uint128_t *)local_428;
        local_3a8 = v134;
        sub_144e08060(a3, v27, &local_3a8, 0, 0x3f800000);
        v135 = (uint64_t)local_211 & 0xfffffffffffffff0;
        if (v135 != 0) {
            v136 = *(uint64_u *)&local_440[16];
            *(ptr_u *)v135 = a3;
            *(uint64_u *)(v135 + 8) = v136;
            *(uint32_u *)(v135 + 16) = v27;
            *(ptr_u *)(v135 + 24) = a1;
            *(ptr_u *)(v135 + 32) = &local_444;
            *(uint32_u *)(v135 + 40) = v3;
        }
        *(ptr_u *)&local_211[65] = (void *)sub_1448e40a0;
        *(ptr_u *)&local_211[73] = (void *)sub_1405591b0;
        *(ptr_u *)&local_211[81] = (void *)sub_140004380;
        sub_144e07ec0(((struct s_144e07d10_0 *)(a3)), v27, ((struct s_14006be10_32 *)(local_220)));
        sub_144e07990(((struct s_140026960_0 *)(a3)), v27);
        sub_144e07d10(((struct s_144e07d10_0 *)(a3)), v27);
        local_2b8 = v134;
        v137 = (uint64_t)&local_2b8;
        sub_144df2390(((struct class_146696f80 *)(*(uint64_u *)local_440)), *(uint32_u *)&local_440[8], ((void *)(v137)));
    } else {
        local_268 = *(uint128_t *)local_408;
        v138 = *(uint128_t *)&local_428[16];
        local_278 = v138;
        sub_144e07da0(a3, v27, &local_278, &local_268, 0);
        v139 = 1.0f - *(float_u *)&local_408[28];
        local_288 = *(uint128_t *)local_428;
        sub_144e08060(a3, v27, &local_288, 1, v139);
        v140 = (uint64_t)local_141 & 0xfffffffffffffff0;
        if (v140 != 0) {
            v141 = *(uint64_u *)&local_440[16];
            *(ptr_u *)v140 = a3;
            *(uint64_u *)(v140 + 8) = v141;
            *(uint32_u *)(v140 + 16) = v27;
            *(ptr_u *)(v140 + 24) = a1;
            *(ptr_u *)(v140 + 32) = &local_444;
            *(uint32_u *)(v140 + 40) = v3;
        }
        *(ptr_u *)&local_141[65] = (void *)sub_1448e40a0;
        *(ptr_u *)&local_141[73] = (void *)sub_1405591b0;
        *(ptr_u *)&local_141[81] = (void *)sub_140004380;
        sub_144e07ec0(((struct s_144e07d10_0 *)(a3)), v27, ((struct s_14006be10_32 *)(local_150)));
        sub_144e07990(((struct s_140026960_0 *)(a3)), v27);
        sub_144e07d10(((struct s_144e07d10_0 *)(a3)), v27);
        if ((uint8_t)sub_144e07900((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x637c_8, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x637d_8, v27) == 0) {
            return v19;
        }
    }
L_b54:
    v142 = (struct s_144e157b0_0 *)sub_14001c530(a3, a5);
    if (v142 == NULL) {
        return v19;
    }
    sub_144e065a0(local_338, ((struct s_14001cf40_32 *)(local_440)), v142);
    return v19;
}

struct s_1448e40a0_0 *sub_1448e40a0(struct s_1448e40a0_0 *a1, struct s_1448e40a0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    struct s_1448e40a0_32 *v3;
    struct s_1448e40a0_34 *v4;
    struct s_14507fa30_1 *v5, *v12, *v19;
    uint64_t v6, v7, v9, v11, v14, v16, v18, v21;
    uint32_t v8, v10, v15, v17;
    int64_t v13, v20;
    float v22;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[20];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    v3 = (struct s_1448e40a0_32 *)a2->f0x18_64;
    v4 = ((struct s_1448e40a0_34 *)(*(ptr_u *)(v3->f0x8_64 + 0x3b30)));
    if (*(uint8_t *)(v4->f0x0_64 + 121) == 255) {
        return a1;
    }
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    v5 = (struct s_14507fa30_1 *)a2->f0x0_64;
    v6 = sub_144e03060(a2->f0x10_32);
    v7 = *(int32_u *)a2->f0x20_64;
    if ((uint8_t)v6 == 0) {
        if (*(float_u *)(((char *)((void *)v5)) + v7 * 368 + 0x395c) > 0.0f) {
            local_88 = v1;
            v8 = a2->f0x28_32;
            v9 = a2->f0x8_64;
            local_98 = v2;
            v10 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0.0)   << 2));
            v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v4->f0x10_64 + 128))), v10);
            *(uint64_u *)local_78 = v3->f0x8_64;
            *(uint32_u *)&local_78[8] = v11;
            v12 = (struct s_14507fa30_1 *)a2->f0x0_64;
            v13 = *(uint32_u *)a2->f0x20_64;
            local_e8 = (uint64_t)local_78;
            local_c8 = (uint64_t)&local_88;
            local_d0 = v8;
            local_d8 = v9;
            local_e0 = (uint64_t)&local_98;
            v14 = 0;
            sub_14507fa30(((struct s_140003340_34 *)(local_b8)), v12, v14, v13, local_e8, local_e0, local_d8, local_d0, local_c8);
        }
    } else if (*(float_u *)(((char *)((void *)v5)) + v7 * 464 + 0x35f4) > 0.0f) {
        local_88 = v1;
        v15 = a2->f0x28_32;
        v16 = a2->f0x8_64;
        local_98 = v2;
        v17 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0.0)   << 2));
        v18 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v4->f0x10_64 + 128))), v17);
        *(uint64_u *)local_78 = v3->f0x8_64;
        *(uint32_u *)&local_78[8] = v18;
        v19 = (struct s_14507fa30_1 *)a2->f0x0_64;
        v20 = *(uint32_u *)a2->f0x20_64;
        local_e8 = (uint64_t)local_78;
        local_c8 = (uint64_t)&local_88;
        local_d0 = v15;
        local_d8 = v16;
        local_e0 = (uint64_t)&local_98;
        v21 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
        sub_14507fa30(((struct s_140003340_34 *)(local_b8)), v19, v21, v20, local_e8, local_e0, local_d8, local_d0, local_c8);
    }
    v22 = *(float_u *)&local_b8[16];
    a1->f0x10_f32 = v22;
    if (v22 > 0.001f) {
        *(uint128_t *)a1 = *(uint128_t *)local_b8;
    }
    return a1;
}

struct s_1448e42c0_0 *sub_1448e42c0(struct s_1448e42c0_0 *a1, struct s_1448e42c0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    struct s_14507fa30_1 *v3;
    uint64_t v4, v7, v8, v9;
    int32_t v5;
    uint32_t v6;
    float v10;
    uint64_t local_a0;
    uint64_t local_88;
    uint8_t local_78[20];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    if (*(uint8_t *)a2->f0x20_64 != 1) {
        return a1;
    }
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    v3 = (struct s_14507fa30_1 *)a2->f0x0_64;
    v4 = sub_144e03060(a2->f0x18_32);
    v5 = *(uint32_u *)a2->f0x28_64;
    if ((uint8_t)v4 == 0) {
        if (!(*(float_u *)(((char *)((void *)v3)) + (int64_t)v5 * 368 + 0x395c) > 0.0f)) goto L_1448e43dd;
        local_48 = v1;
        v6 = a2->f0x30_32;
        v7 = a2->f0x8_64;
        local_58 = v2;
        v8 = a2->f0x10_64;
        local_a0 = (uint64_t)&local_58;
        local_88 = (uint64_t)&local_48;
        v9 = 0;
    } else {
        if (!(*(float_u *)(((char *)((void *)v3)) + (int64_t)v5 * 464 + 0x35f4) > 0.0f)) goto L_1448e43dd;
        local_48 = v1;
        v6 = a2->f0x30_32;
        v7 = a2->f0x8_64;
        local_58 = v2;
        v8 = a2->f0x10_64;
        local_a0 = (uint64_t)&local_58;
        local_88 = (uint64_t)&local_48;
        v9 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
    }
    sub_14507fa30(((struct s_140003340_34 *)(local_78)), v3, v9, (uint32_t)v5, v8, local_a0, v7, v6, local_88);
L_1448e43dd:
    v10 = *(float_u *)&local_78[16];
    a1->f0x10_f32 = v10;
    if (v10 > 0.001f) {
        *(uint128_t *)a1 = *(uint128_t *)local_78;
    }
    return a1;
}

int32_t sub_1448e4420(struct s_1448e4420_0 *a1, struct s_1448e4420_1 *a2)
{
    void *v1, *v3, *v8, *v9, *v13, *v16, *v17, *v27;
    uint32_t v2, v6, v7, v18, v22, v24, v26, v34, v35, v39, v41;
    bool v4;
    struct s_1448e4420_32 *v5;
    int32_t v10, v42, v43;
    uint64_t v11, v12, v28, v31, v33, v36, v37, v40;
    struct s_1448e4420_33 *v14;
    struct s_1448e4420_34 *v15;
    struct s_1448e4420_35 *v19;
    struct s_1448e4420_36 *v20;
    struct s_1448e4420_37 *v21, *v32, *v38;
    struct s_1448e4420_38 *v23;
    struct s_144e05fa0_0 *v25;
    struct s_1448e4420_39 *v29;
    struct s_144e05fa0_0 *v30;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];

    v1 = (void *)a1->f0x0_64;
    v2 = a2->f0xe8_32;
    *(ptr_u *)&local_70[24] = a2;
    v3 = (void *)a1->f0x18_64;
    *(ptr_u *)&local_70[16] = a1;
    v4 = v2 != *(uint32_u *)v1;
    if (*(int32_u *)v3 < 1) {
        return 0;
    }
    v5 = ((struct s_140026270_2 *)(*(ptr_u *)(*(uint64_u *)&local_70[16] + ((uint64_t)v4 << 3) + 8)));
    v6 = v5->f0x8_32 - v5->f0x0_32;
    *(ptr_u *)&local_70[32] = v5;
    *(uint32_u *)local_80 = v6 >> 3;
    v7 = 0;
    do {
        v8 = (void *)sub_144df3760(((void *)(*(uint64_u *)&local_70[24])), v7);
        v9 = *(ptr_u *)v8;
        *(ptr_u *)&local_70[40] = v8;
        v10 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v9, 2))(v8, v7);
        local_7c = v10;
        if (v10 < 1) goto continue_b35;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)&local_70[40];
            local_78 = v11;
            v14 = (struct s_1448e4420_33 *)VCALL(v13, 3)(v13, v11);
            sub_144df3710(((struct s_144df3710_0 *)(v14->f0x8_64)), v14->f0x20_32, ((struct s_140004ce0_1 *)(local_70)));
            v15 = ((struct s_140095400_0 *)(*(ptr_u *)&local_70[32]));
            v16 = (void *)v15->f0x0_64;
            v17 = (void *)v15->f0x8_64;
            if (__builtin_expect(!!(v16 != v17), 1)) {
                v18 = *(uint32_u *)&local_70[8];
                local_88 = (uint64_t)v17;
                local_74 = v18;
                do {
                    v19 = ((struct s_1448e4420_35 *)(*(ptr_u *)v16));
                    v20 = (struct s_1448e4420_36 *)v19->f0x10_64;
                    v21 = (struct s_1448e4420_37 *)v20->f0x0_64;
                    if (v21 == NULL) goto continue_b24;
                    v22 = v7;
                    if ((uint8_t)sub_144e05fb0(((struct s_1404f4210_35 *)(v19)), v7) != 0) goto continue_b24;
                    if ((v19->f0x30_8 & 2) != 0) {
                        if (v20->f0x8_32 != local_74) {
                            v17 = (void *)local_88;
                            goto continue_b24;
                        }
                        sub_144e06010(v19, v7, 1);
                        v22 = v7;
                        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
                    } else {
                        v23 = ((struct class_146696f80 *)(*(ptr_u *)local_70));
                        if ((void *)v21 != v23) {
                            sub_144e06010(v19, v7, 1);
                            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
                            v17 = (void *)local_88;
                            goto continue_b24;
                        }
                        v24 = *(uint32_u *)&local_70[8];
                        if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                            sub_144e06010(v19, v7, 1);
                            v22 = v7;
                            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
                        } else {
                            v25 = (struct s_144e05fa0_0 *)v21->f0x8_64;
                            local_8c = v12;
                            v26 = v20->f0x8_32;
                            if (v26 == (uint32_t)sub_144e05fa0(v25)) {
                                v12 = local_8c;
                                v17 = (void *)local_88;
                                v7 = v22;
                                goto continue_b24;
                            }
                            v27 = (void *)v23->f0x0_64;
                            v28 = *(uint64_u *)(((char *)(v27)) + 224);
                            if (__builtin_expect(!!(v28 != (uint64_t)sub_144e3bfa0), 0)) {
                                v29 = (struct s_1448e4420_39 *)((fn_t)v28)(v23);
                                v23 = ((struct class_146696f80 *)(*(ptr_u *)local_70));
                                if (v29 == NULL) {
                                    v30 = (struct s_144e05fa0_0 *)v23->f0x8_64;
                                    v12 = local_8c;
                                    if (v30 == NULL) {
                                        sub_144e06010(v19, v22, 1);
                                        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
                                        goto L_b23;
                                    }
                                    v31 = VCALL(v23, 30)(v23, *(uint32_u *)&local_70[8]);
                                    v32 = (struct s_1448e4420_37 *)v20->f0x0_64;
                                    v33 = VCALL(v32, 30)(v32, v20->f0x8_32);
                                    v34 = v31;
                                    goto L_b19;
                                }
                                v27 = (void *)v23->f0x0_64;
                                v35 = *(uint32_u *)&local_70[8];
                            } else {
                                v35 = v24;
                                v29 = ((struct s_1400247d0_1 *)(((char *)((void *)v23)) + 16));
                            }
                            v36 = *(uint64_u *)(((char *)(v27)) + 240);
                            v12 = local_8c;
                            if (__builtin_expect(!!(v36 != (uint64_t)sub_144e05fe0), 0)) {
                                v37 = ((fn_t)v36)(v23, v35);
                            } else {
                                v37 = sub_144e05fe0(v23, v35);
                            }
                            v38 = (struct s_1448e4420_37 *)v20->f0x0_64;
                            v34 = v37;
                            v39 = v20->f0x8_32;
                            v40 = *(uint64_u *)(v38->f0x0_64 + 240);
                            if (__builtin_expect(!!(v40 != (uint64_t)sub_144e05fe0), 0)) {
                                v33 = ((fn_t)v40)(v38, v39, sub_144e05fe0);
                                v30 = (struct s_144e05fa0_0 *)v29->f0x8_64;
                            } else {
                                v33 = ((int32_t (*)(FD_ANYARGS))sub_144e05fe0)(v38, v39, 224);
                                v30 = (struct s_144e05fa0_0 *)v29->f0x8_64;
                            }
                        L_b19:
                            if (__builtin_expect(!!((uint8_t)sub_144e06070(v30, (uint32_t)v33, v34) == 0), 1)) {
                                sub_144e06010(v19, v22, 1);
                                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
                            }
                        }
                    }
                L_b23:
                    v17 = (void *)local_88;
                    v7 = v22;
                continue_b24:
                    v16 = ((char *)(v16)) + 8;
                } while (v16 != v17);
            }
            v41 = local_78;
            if ((uint8_t)v12 == *(uint8_t *)local_80) break;
            v42 = v41 + 1;
            v11 = (uint32_t)v42;
        } while (v42 < (int32_t)local_7c);
    continue_b35:
        v43 = v7 + 1;
        v7 = v43;
    } while ((int32_t)v7 < *(int32_u *)*(uint64_u *)(*(uint64_u *)&local_70[16] + 24));
    return 0;
}

void sub_1448e46c0(struct s_1448e46c0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t r12;
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    struct s_1448e46c0_32 *v4;
    struct s_14001e700_0 *v5;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_48)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_48 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_50);
        r12 = local_50;
    }
    v4 = (struct s_1448e46c0_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = ((struct class_14669ab70 *)(*(ptr_u *)(a1->f0x690_64 + 2376)));
    if (a2 == 0) {
        sub_14001e700(v5);
    } else {
        sub_1448e4790(v5, a3);
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_50);
        v6 = local_50 - r12;
        v7 = atomic_add64(v2, v6);
    }
    return;
}

void sub_1448e4790(struct s_1448e4790_0 *a1, uint32_t a2)
{
    struct s_144df0470_0 *v1, *v3;
    uint64_t v2, v4;
    uint8_t local_30[24];

    if ((uint8_t)sub_144df8cc0(((void *)(*(uint64_u *)(((char *)(sub_144dfd5e0(a1))) + 16))), a2, 23) == 0) {
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144df8330)(a1, 4, 23)   != 0) {
        VCALL(a1, 7)(a1, local_30, 4);
        v1 = (struct s_144df0470_0 *)a1->f0x5780_64;
        sub_144df0470(v1, ((struct class_14669edf0 *)(local_30)));
        v2 = sub_1401d9110(4);
        sub_144df0ac0(((struct s_140f65b50_0 *)(v1)), ((struct class_146696f80 *)(a1->f0x20_64)), (uint32_t)v2);
    }
    if ((uint8_t)sub_144df8330(a1, 5) != 0) {
        VCALL(a1, 7)(a1, local_30, 5);
        v3 = (struct s_144df0470_0 *)a1->f0x5780_64;
        sub_144df0470(v3, ((struct class_14669edf0 *)(local_30)));
        v4 = sub_1401d9110(5);
        sub_144df0ac0(((struct s_140f65b50_0 *)(v3)), ((struct class_146696f80 *)(a1->f0x20_64)), (uint32_t)v4);
    }
    return;
}

void sub_1448e4870(struct s_1448e4870_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t r13;
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    struct s_1448e4870_32 *v4;
    void *v5;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_50)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_50 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_58);
        r13 = local_58;
    }
    v4 = (struct s_1448e4870_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = (void *)(a1->f0x690_64 + 2240);
    if (a2 == 0) {
        sub_144dfd190(((struct s_14001ae10_0 *)(v5)));
    } else {
        sub_14212a940(((struct s_14001ae10_0 *)(v5)), a3, a4);
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_58);
        v6 = local_58 - r13;
        v7 = atomic_add64(v2, v6);
    }
    return;
}

void sub_1448e4950(struct s_1448e4950_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x88_64 + 0x5ea0;
    v2 = *(ptr_u *)v1;
    if ((uint8_t)sub_144df8cb0(v2, a2, 4) != 0) {
        sub_144e00000(a1, a2, 4, 0);
        v2 = *(ptr_u *)v1;
    }
    if ((uint8_t)sub_144df8cb0(v2, a2, 5) != 0) {
        sub_144e00000(a1, a2, 5, 0);
        v2 = *(ptr_u *)v1;
    }
    if ((uint8_t)sub_144df8cb0(v2, a2, 6) == 0) {
        return;
    }
    sub_1448e4a10(((struct s_14001b040_33 *)(a1->f0x80_64)), ((struct s_1448e4a10_1 *)(a1->f0x88_64)), a2); return;
}

void sub_1448e4a10(struct s_1448e4a10_0 *a1, struct s_1448e4a10_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v40, v42, v44, v46, v47, v48;
    uint32_t v3, v22, v39;
    struct s_1448e4a10_32 *v4;
    uint64_t v6, v24, v26, v41, v43, v50;
    uint8_t v11, v45;
    void *v12, *v29;
    struct s_1448e4a10_33 *v21;
    struct s_1448e4a10_34 *v38;
    struct s_144df2390_0 *v49;
    uint128_t local_2a8;
    uint8_t local_298[12];
    uint8_t local_288[32];
    uint128_t local_268;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[12];
    uint8_t local_1f8[80];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (0.0f >= a2->f0x5778_f32) {
        return;
    }
    v1 = (uint128_t)as_u32(a2->f0x5774_f32 - a2->f0x5770_f32);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    VCALL(a2, 8)(a2, local_298, 6);
    v3 = *(uint32_u *)&local_298[8];
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_298));
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[8] = 0x3f80000000000000;
        *(uint128_t *)&local_288[16] = 0;
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_288);
        v5 = *(uint128_t *)local_288;
    }
    local_2a8 = v5;
    local_268 = 0;
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1443791d0(((struct s_1400b2080_32 *)(local_1f8)), local_298, 4, a1, a3, 1);
    v8 = *(uint128_t *)&local_1f8[64];
    v9 = rcpps(v2);
    if (!(as_f32((uint32_t)v8) > 0.001f)) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (void *)sub_144e03080(((void *)(a1->f0x190_64)), 4);
        VCALL(v12, 10)(v12, local_258);
        VCALL(v12, 11)(v12, &local_218);
        v13 = local_218;
        v14 = rcpps(v13);
        v15 = a2->f0x5770_32;
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0x3f8000003f800000, 0x3f8000003f800000))), v9, v_fneg32x4(v9)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), *(uint128_u *)local_258, v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
        if (!(as_f32((uint32_t)v16) > 0.0f)) {
            v10 = 0;
            v11 = 0;
        } else {
            v18 = *(uint128_t *)&local_1f8[16];
            v17 = a2->f0x5778_32;
            v19 = *(uint128_t *)&local_1f8[48];
            v20 = v_fmul32x4(v8, v_fmin_x86_32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v12, 4)(v12, local_208, 0.0);
            v21 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_208));
            v22 = *(uint32_u *)&local_208[8];
            if (v22 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v21->f0x8_64)))) {
                v23 = 0;
            } else {
                v24 = VCALL(v21, 30)(v21, v22);
                VCALL(v21, 33)(v21, (uint32_t)v24, local_258);
                v23 = *(uint128_t *)&local_258[16];
            }
            v25 = *(uint128_t *)local_288;
            local_f8 = *(uint128_t *)&local_288[16];
            local_e8 = v25;
            local_108 = v23;
            local_128 = v18;
            local_118 = v19;
            local_138 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v26 = sub_1448e5000(local_258, &local_e8, &local_f8, &local_108, ((uint64_t)(&local_118)), ((uint64_t)(&local_128)), ((uint64_t)(&local_138)));
            v27 = *(uint128_t *)local_258;
            local_228 = v20;
            local_238 = v27;
            sub_144e09710(&local_238, &local_228, &local_2a8, &local_268);
            v10 = v_fmax_x86_32x4(0, v20);
            v11 = v26;
        }
    }
    sub_1443791d0(((struct s_1400b2080_32 *)(local_1f8)), local_298, 5, a1, a3, 1);
    v28 = *(uint128_t *)&local_1f8[64];
    if (as_f32((uint32_t)v28) > 0.001f) {
        v29 = (void *)sub_144e03080(((void *)(a1->f0x190_64)), 5);
        VCALL(v29, 10)(v29, local_258);
        VCALL(v29, 11)(v29, &local_218);
        v30 = local_218;
        v31 = rcpps(v30);
        v32 = a2->f0x5770_32;
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v7, u128(0x3f8000003f800000, 0x3f8000003f800000))), v9, v_fneg32x4(v9)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), *(uint128_u *)local_258, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
        if (as_f32((uint32_t)v33) > 0.0f) {
            v34 = a2->f0x5778_32;
            v35 = *(uint128_t *)&local_1f8[48];
            v36 = v_fmul32x4(v28, v_fmin_x86_32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v37 = *(uint128_t *)&local_1f8[16];
            VCALL(v29, 4)(v29, local_208, 0.0);
            v38 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_208));
            v39 = *(uint32_u *)&local_208[8];
            if (__builtin_expect(!!(v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v38->f0x8_64)))), 0)) {
                v40 = 0;
            } else {
                v41 = VCALL(v38, 30)(v38, v39);
                VCALL(v38, 33)(v38, (uint32_t)v41, local_258);
                v40 = *(uint128_t *)&local_258[16];
            }
            v42 = *(uint128_t *)local_288;
            local_158 = *(uint128_t *)&local_288[16];
            local_148 = v42;
            local_168 = v40;
            local_178 = v35;
            local_188 = v37;
            local_198 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v43 = sub_1448e5000(local_258, &local_148, &local_158, &local_168, ((uint64_t)(&local_178)), ((uint64_t)(&local_188)), ((uint64_t)(&local_198)));
            v44 = *(uint128_t *)local_258;
            v45 = v11 | (uint8_t)v43;
            local_228 = v36;
            local_238 = v44;
            sub_144e09710(&local_238, &local_228, &local_2a8, &local_268);
            if (v45 == 0) {
                return;
            }
            v10 = v_fmax_x86_32x4(v10, v36);
            goto L_b16;
        }
    }
    if (v11 == 0) {
        return;
    }
L_b16:
    v46 = a2->f0x5768_32;
    v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmin_x86_32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)local_1f8 = v47;
    if (1.0f > as_f32((uint32_t)v47)) {
        v48 = *(uint128_t *)local_288;
        local_b8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
        local_c8 = v48;
        sub_144e09710(&local_c8, &local_b8, &local_2a8, local_1f8);
    }
    v49 = ((struct class_146696f80 *)(*(ptr_u *)local_298));
    v50 = *(uint32_u *)&local_298[8];
    local_d8 = local_2a8;
    sub_144df2390(v49, v50, &local_d8);
    return;
}

int8_t sub_1448e5000(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100;
    uint32_t v10;

    v1 = (void *)a7;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a5;
    v5 = *(uint128_t *)a6;
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fsub32x4(v2, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v6));
    if (v10 != 0) {
        *(uint128_t *)a1 = v3;
        return (uint8_t)v10 == 0;
    }
    v11 = *(uint128_t *)a3;
    v12 = v_fsub32x4(v2, v11);
    v13 = v_fsub32x4(v5, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rsqrtps(v18);
    v21 = rsqrtps(v19);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v18);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v19);
    v24 = v_fmul32x4(v22, v_fadd32x4(v23, v23));
    v25 = rcpps(v24);
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fmuladd32x4(v23, v23, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v22), v22, v6)))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v33 = v_fmuladd32x4(v32, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fmuladd32x4(v32, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v31));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v38 = rsqrtps(v37);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
    v40 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v41 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)), v_fmuladd32x4(v40, v34, v12));
    v42 = v_fadd32x4(v_fmuladd32x4(v40, v36, v13), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v31)));
    v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v42);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v49), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v55, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v56 = u128(0x3f80000000000000, 0x0);
    } else {
        v57 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v58 = (uint32_t)v57;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
        v61 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
        v62 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v59, v60), v_select32x4(v_fcmp_olt32x4(v59, v61), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v60, v61), 0x3f80000000000000, u128(0x3f800000, 0x0))), v52);
        v63 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7))), v_fadd32x4(v55, 0x3f800000), 0, 1, 2, 4);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
    }
    v68 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v29));
    v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
    v72 = v_fmul32x4(v69, v69);
    v73 = v_fmuladd32x4(v_fmul32x4(v72, v72), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v74 = rsqrtps(v71);
    v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v71);
    v76 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v73));
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_fadd32x4(v78, v78);
    v82 = *(uint128_t *)v1;
    v83 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v56);
    if (__builtin_expect(!!((v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v81) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v81 = v_fadd32x4(v81, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
        v68 = v68 | u128(0x8000000080000000, 0x8000000080000000);
    }
    v84 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v81, v68), v82 ^ u128(0x8000000080000000, 0x8000000080000000)), v82);
    v85 = v_fmul32x4(v84, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v86 = v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v87 = v_ftosi_rtz32x4(v86);
    v88 = v_sitof32x4(v87);
    v89 = v87 & u128(0x100000001, 0x100000001);
    v90 = v_fmuladd32x4(v88, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v88, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v84)));
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v93 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
    v94 = v_select32x4(v_eq32x4(v89, 0), v93, v92);
    v95 = v_select32x4(v_sub32x4(0, v89), v93, v92);
    v96 = (uint32_t)v3;
    v97 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v87 & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)), v83), v_select32x4(v_eq32x4(v_sub32x4(v87, v_eq32x4(v86, v86)) & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v98 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = v_shuffle32x4(v98, v97, 0, 5, 2, 7);
    v100 = v_shuffle32x4(v98, v97, 4, 1, 2, 7);
    v3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle64x2(v97, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v97, v40))));
    *(uint128_t *)a1 = v3;
    return (uint8_t)v10 == 0;
}

void sub_1448e5780(struct s_1448e5780_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t r12;
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    struct s_1448e5780_32 *v4;
    struct s_1448e5780_33 *v5;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_48)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_48 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_50);
        r12 = local_50;
    }
    v4 = (struct s_1448e5780_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = (struct s_1448e5780_33 *)a1->f0x690_64;
    if (a2 == 0) {
        sub_144dff670(((struct s_14001ae10_0 *)(((char *)((void *)v5)) + 2240)));
    } else {
        sub_14212a9b0(((struct class_14669ab70 *)(v5->f0x948_64)), a3);
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_50);
        v6 = local_50 - r12;
        v7 = atomic_add64(v2, v6);
    }
    return;
}
