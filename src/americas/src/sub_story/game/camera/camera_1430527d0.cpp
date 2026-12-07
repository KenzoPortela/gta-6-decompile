#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/task/ai_140c40600.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b370.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fae0.h"
#include "americas/src/sub_story/game/control/control_141a18f20.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb700.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/scene/scene_141da9340.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_1424c5d40.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_142559210.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1426f6860.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/scene/scene_142c07310.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/peds/peds_143031850.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/task/ai_143be3aa0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d870.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/peds/peds_145c0bb00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37d40.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"
#include "americas/src/sub_story/game/stats/stats_145d28790.h"
#include "americas/src/sub_story/game/audio/audio_145da9cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2470.h"

int32_t class_1463bf710::vf94()
{
    uint32_t v1, v2, v6, v11, v12, v17, v18, v19, v21, v22, v24, v28, v29, v30, v33, v37, v39;
    void *v3, *v4, *v8, *v13, *v14, *v23, *v34;
    uint64_t v5, v7, v25, v27, v40;
    struct s_1430527d0_35 *v9;
    struct s_1430527d0_32 *v10;
    uint8_t v15, v31;
    struct s_1430527d0_33 *v16;
    struct s_1430527d0_34 *v20;
    struct s_1430527d0_37 *v26;
    struct s_1430527d0_36 *v32;
    uint128_t v35;
    uint16_t v36;
    struct s_14120a580_1 *v38;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (this->f0x1ec_8 == 1) {
        v1 = this->f0x158_32;
        if (this->f0x224_32 == v1) {
            v2 = v1;
        } else {
            v3 = (void *)this->f0x1f0_64;
            if (v1 == 0) {
                VTCALL(v3, 2)(((char *)((void *)this)) + 496, v1);
            } else {
                VTCALL(v3, 1)(((char *)((void *)this)) + 496, v1);
            }
            v2 = this->f0x158_32;
        }
        if (v2 != 0) {
            v4 = ((char *)((void *)this)) + 552;
            local_a0 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(((char *)((void *)this)) + (v5 << 2) + 348);
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v8 = v4;
                    v9 = NULL;
                } else {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v10 == NULL) {
                        v8 = v4;
                        v9 = NULL;
                    } else {
                        v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
                        if (((v11 >> 17) & 0x3ff) != v6 >> 22) {
                            v8 = v4;
                            v9 = NULL;
                        } else {
                            v12 = v10->f0x30_32;
                            if ((v11 & v12) != v12) {
                                v8 = v4;
                                v9 = NULL;
                            } else {
                                v13 = (void *)v10->f0x0_64;
                                if (v13 == NULL) {
                                    v8 = v4;
                                    v9 = NULL;
                                } else {
                                    v14 = ((char *)(v13)) + (uint32_t)v7 * v10->f0x8_32;
                                    v15 = *(uint8_t *)(((char *)(v14)) + 48);
                                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                                    v17 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                                    v8 = (void *)(local_a0 + v5 * 24);
                                    v18 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                                    v19 = v18 & 0x1ffff;
                                    if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
                                        v9 = NULL;
                                    } else {
                                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                                        if (v20 == NULL) {
                                            v9 = NULL;
                                        } else {
                                            v21 = v20->f0x30_32;
                                            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2));
                                            if (__builtin_expect(!!((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) != 0), 0)) {
                                                v9 = NULL;
                                            } else {
                                                v9 = (struct s_1430527d0_35 *)(v19 * v20->f0x8_32 + v20->f0x0_64);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v23 = ((char *)(v8)) + 16;
                v24 = *(uint32_u *)v23;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v26 == NULL), 1)) {
                        v27 = 0;
                    } else {
                        v28 = v26->f0x30_32;
                        v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if ((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0) {
                            v27 = (uint32_t)v25 * v26->f0x8_32 + v26->f0x0_64;
                        } else {
                            v27 = 0;
                        }
                    }
                } else {
                    v27 = 0;
                }
                if (v27 != (uint64_t)v9) {
                    if (v9 == NULL) {
                        v30 = 0x1ffff;
                    } else {
                        v31 = v9->f0x30_8;
                        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                        v33 = (uint32_t)(((uint64_t)v9 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                        v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)v23 = v30;
                }
                v34 = ((char *)(v8)) + 20;
                v35 = *(uint32_u *)v34;
                local_88 = 0;
                local_78 = v35;
                if ((uint8_t)sub_144fdb170(&local_78, &local_88) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 24;
            } while (v2 != v5);
        }
        this->f0x1ec_8 = 0;
    }
    v36 = this->f0x148_16;
    v37 = (uint32_t)v36 & 8;
    if (((uint8_t)v36 & 1) != (uint8_t)(v37 >> 3)) {
        this->f0x148_16 = (v37 >> 3) | ((uint32_t)v36 & 0xfffffffe);
    }
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)this)) + 976);
    sub_1451b9ca0(((char *)((void *)this)) + 992, local_68);
    this->f0x414_32 = this->f0x3dc_32;
    *(uint64_u *)local_68 = 0;
    local_98 = 0;
    sub_141a8b6c0(this, local_68, &local_98);
    v38 = ((struct s_1403c5e10_32 *)(*(ptr_u *)local_68));
    sub_14120a580(&local_8c, v38);
    v39 = local_8c;
    if (this->f0x320_32 != v39) {
        this->f0x320_32 = v39;
    }
    v40 = ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_14305b7c0(((struct s_141316ce0_2 *)(v38)), local_98);
    if (this->f0x338_16 != (uint16_t)v40) {
        this->f0x338_16 = v40;
    }
    return v40;
}

uint64_t class_1463bf710::vf95()
{
    void *v1, *v3, *v14, *v16, *v25, *v28, *v31, *v39;
    uint128_t v2, v4;
    int32_t v5, v18;
    uint64_t v6, v7, v9, v10, v15, v20, v24, v27, v38, v44;
    uint32_t v8, v12, v13, v19, v22, v23, v26, v29, v30, v34, v35, v36, v37, v40, v41;
    struct s_143052b50_32 *v11;
    int64_t v17;
    struct s_143052b50_34 *v21;
    uint8_t v32;
    struct s_143052b50_35 *v33;
    struct s_143052b50_33 *v42;
    struct s_141316ce0_2 *v43;

    v1 = ((char *)((void *)this)) + 1008;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 976;
    v4 = v_shuffle32x4(v2, *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint128_t *)v3 = v4;
    v5 = this->f0x224_32;
    if (__builtin_expect(!!(v5 >= 1), 0)) {
        v6 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)((void *)this)) + v7 + 568);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    if ((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
                        v10 = (uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64;
                    } else {
                        v10 = 0;
                    }
                }
            }
            if ((uint8_t)sub_145b61340(this, ((void *)(v10))) != 0) goto continue_143052c1d;
            v14 = ((char *)((void *)this)) + 348;
            this->f0x158_32 = 0;
            v15 = 0;
            v16 = ((char *)((void *)this)) + 568;
            v17 = 0;
            v18 = v5;
            do {
                if ((uint32_t)v15 > 2) goto continue_b24;
                v19 = *(uint32_u *)v16;
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 != 0x1ffff) {
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v21 != NULL), 1)) {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                        if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                            v23 = v21->f0x30_32;
                            if ((v22 & v23) == v23) {
                                v24 = (uint32_t)v20 * v21->f0x8_32;
                                v25 = (void *)v21->f0x0_64;
                                v26 = v15 + 1;
                                v27 = (uint64_t)(uint32_t)v15 << 2;
                                v28 = ((char *)(v14)) + v27;
                                this->f0x158_32 = v26;
                                *(uint32_u *)(((char *)((void *)this)) + v27 + 348) = 0x1ffff;
                                if (v25 == NULL) {
                                    v29 = v26;
                                    v30 = 0x1ffff;
                                    *(uint32_u *)v28 = v30;
                                    v18 = this->f0x224_32;
                                    v15 = v29;
                                    goto continue_b24;
                                }
                                v31 = ((char *)(v25)) + v24;
                                v32 = *(uint8_t *)(((char *)(v31)) + 48);
                                v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                                v34 = (uint32_t)(((uint64_t)v31 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                                v35 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                                v36 = v26;
                                *(uint32_u *)v28 = v35;
                                v18 = this->f0x224_32;
                                v15 = v36;
                                goto continue_b24;
                            }
                        }
                    }
                }
                v37 = v15 + 1;
                this->f0x158_32 = v37;
                v38 = (uint64_t)(uint32_t)v15 << 2;
                *(uint32_u *)(((char *)((void *)this)) + v38 + 348) = 0x1ffff;
                v39 = ((char *)(v14)) + v38;
                v40 = v37;
                v41 = 0x1ffff;
                *(uint32_u *)v39 = v41;
                v18 = this->f0x224_32;
                v15 = v40;
            continue_b24:
                v17 = v17 + 1;
                v16 = ((char *)(v16)) + 24;
            } while (v17 < v18);
            v2 = *(uint128_t *)v1;
            v4 = *(uint128_t *)v3;
            break;
        continue_143052c1d:
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    *(uint128_t *)v3 = v_shuffle32x4(v2, v4, 0, 1, 2, 7);
    this->f0x3dc_32 = this->f0x414_32;
    v42 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
    v43 = (struct s_141316ce0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v42->f0x10_64)), v42->f0x18_16, this->f0x320_32);
    this->f0x300_64 = (uint64_t)v43;
    v44 = ((struct class_1463c0030 *)(v42))->sub_14305b780(v43, (uint32_t)(int16_t)this->f0x338_16);
    this->f0x308_64 = v44;
    if (__builtin_expect(!!(v44 == 0 || this->f0x300_64 == 0), 1)) {
        return v44;
    }
    sub_14590c7d0(((struct s_14034fa30_0 *)(((char *)((void *)this)) + 1264)), ((void *)(v44)));
    return sub_145ed2470(this);
}

int32_t class_1463bf710::vf118(uint32_t a2, uint64_t a3)
{
    struct s_143052e20_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11;
    struct s_143052e20_33 *v3;
    uint64_t v5, v8;
    struct s_143052e20_34 *v9;
    void *v12, *v13;
    struct s_143052e20_35 *v14;
    uint32_t local_4c;
    uint64_t local_48;

    if ((((uint32_t)a3 != 1) | (a2 == 8)) == 0 && ((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143053080(this, 0) != 0), 1)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 0);
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    v1 = (struct s_143052e20_32 *)this->f0x10_64;
    local_4c = a3;
    v2 = v1->f0x9c_32;
    local_48 = (uint64_t)v1;
    v3 = (struct s_143052e20_33 *)sub_144e371c0(v2);
    if (v3 != NULL) {
        v3->f0x62_8 = 1;
    }
    v4 = this->f0x158_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(uint32_u *)(((char *)((void *)this)) + (v5 << 2) + 348);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b17;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b17;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b17;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b17;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b17;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v13)) + 48) != 3) goto continue_b17;
            v14 = (struct s_143052e20_35 *)sub_144e371c0(*(uint32_u *)(((char *)(v13)) + 156));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v14->f0x62_8 = 1;
                v6 = this->f0x158_32;
            }
        continue_b17:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    if (__builtin_expect(!!((int32_t)a2 < 0), 1)) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_141a8be80)(this, 112);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                ((void (*)(FD_ANYARGS))sub_143053140)(this, 112);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            break;
        case 8:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        case 1: case 2: case 3: case 4: case 5:
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
            break;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_14581e2f0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143053180(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                return 0;
            }
            sub_14581e0b0(this, v1);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_14581d910)(this, 112);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_14581d9d0)(this, 112);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int8_t class_1463bf710::vf121()
{
    uint16_t v1;

    v1 = this->f0x148_16;
    if (((uint8_t)v1 & 2) == 0) {
        if (this->f0x158_32 != 0) {
            return 1;
        }
        this->f0x148_16 = v1 | 2;
    }
    return 0;
}

int32_t sub_143053080(struct class_1463bf710 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a2 == 7) {
        return v1;
    }
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 == 0) {
        if ((a1->f0x4f2_8 & 1) == 0) {
            return 0;
        }
    } else if (((v2 ^ 0x180000) | ((uint32_t)a2 ^ 8)) == 0) {
        if ((a1->f0x151_8 & 8) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_141a8b6e0(a1, 7.0f) == 0), 1)) {
                return 0;
            }
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1406ca270((uint32_t)a2) == 0), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_145d28790(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 1264))) == 0), 0)) {
        v1 = 0;
    } else {
        local_28 = 0;
        local_30 = 0;
        sub_141a8b6c0(a1, &local_28, &local_30);
        if (local_28 == 0) {
            v1 = 0;
        } else if (local_30 == 0) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_143053140(struct class_1463bf710 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0x4f2_8 & 1) == 0 && a1->f0x300_64 != 0), 0)) {
        sub_14581de60(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_143053180(struct class_1463bf710 *a1, struct s_143053410_1 *a2)
{
    struct s_143053180_32 *v1;
    uint64_t local_30;
    uint64_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_28 = 0;
    local_30 = 0;
    sub_141a8b6c0(a1, &local_28, &local_30);
    if (local_28 == 0 || local_30 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 8);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141a8b8d0(a1, 1) == 0) {
        sub_141a8b9d0(a1, a2);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0x130_8 & 0x40) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 8);
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_143053180_32 *)sub_141a8b6b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x424_32);
    if ((v1 == NULL || (v1->f0xc_8 & 0x20) == 0) && (a1->f0x148_8 & 0x10) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 8);
        sub_144ecf9b0(); return;
    }
    sub_141a8b9d0(a1, a2);
    sub_144ecf9b0(); return;
}

struct s_143053230_16 *sub_143053230(struct s_143053230_0 *a1)
{
    struct s_143053230_16 *v1;
    uint32_t v2;

    v1 = (struct s_143053230_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (!((v2 >> 16) & 1)) {
            v1->f0x180_32 = v2 | 0x10000;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((struct s_1409a12c0_33 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 16)));
            }
        }
    }
    return v1;
}

uint64_t sub_1430532a0(struct class_1463bf710 *a1, struct s_143053410_1 *a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x148_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 1)) {
        return v1;
    }
    if ((v1 >> 9) & 1) {
        sub_143053310(a1);
        v2 = a1->f0x148_16;
    } else {
        v2 = v1;
    }
    if (((uint8_t)~v2 & 0x18) != 0) {
        a1->f0x148_16 = v2 | 0x18;
    }
    sub_14581e5c0(a1, a2, 1);
    return sub_143053410(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
}

void sub_143053310(struct class_1463bf710 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v10;
    struct s_143053310_32 *v2;
    uint64_t v3;
    struct s_145a0d710_1 *v5;
    uint128_t v7;

    v1 = a1->f0x148_32;
    if ((v1 >> 11) & 1) {
        return;
    }
    v2 = (struct s_143053310_32 *)a1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((v1 >> 9) & 1), 1)) {
        v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v3 == 0) {
            v4 = v1;
        } else {
            sub_1409d4f50(((struct s_140030170_0 *)(v3 + 8144)), 64);
            v4 = a1->f0x148_16;
        }
    } else {
        v5 = (struct s_145a0d710_1 *)a1->f0x308_64;
        v6 = a1->f0x424_32;
        ((void (*)(FD_ANYARGS))sub_145a0d710)(v2, v5, v6, a1->f0x440_32,   &v7);
        v8 = (uint32_t)sub_1406151a0(a1);
        sub_145a0d870(v2, v6, ((struct s_142c12900_0 *)(v5)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, (uint32_t)v7, v8);
        v9 = a1->f0x148_32;
        if ((v9 >> 9) & 1) {
            v4 = v9;
        } else {
            v10 = v9 | 0x200;
            a1->f0x148_16 = v10;
            v4 = v10;
        }
    }
    if (!((v4 >> 11) & 1)) {
        a1->f0x148_16 = v4 | 0x800;
    }
    return;
}

uint64_t sub_143053410(struct class_1463bf710 *a1, struct s_143053410_1 *a2, uint8_t a3)
{
    struct s_143053410_32 *v1, *v5;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    local_28 = (uint64_t)a1;
    sub_1430534b0(((struct s_1405f0ff0_0 *)(local_38)), &local_28);
    v1 = (struct s_143053410_32 *)a1->f0x8a8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(uint64_u *)local_38;
    a1->f0x8a0_64 = v4;
    v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_38[8]));
    a1->f0x8a8_64 = (uint64_t)v5;
    *(uint64_u *)local_48 = v4;
    *(ptr_u *)&local_48[8] = v5;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
    }
    return sub_143053520(a2->f0x9c_32, a3, ((struct s_143053520_2 *)(local_48)));
}

uint64_t sub_1430534b0(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_146719cb0 *v1;
    uint64_t v2;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = *(uint64_u *)a2;
    v1->f0x10_64 = v2 != 0 ? v2 + 256 : v2;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_146719cb0_vtbl *)((void *)&g_146719cb0));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v1)) + 16, v1)));
}

uint64_t sub_143053520(uint32_t a1, uint8_t a2, struct s_143053520_2 *a3)
{
    struct s_143053520_32 *v1;
    struct s_140315990_0 *v2;
    struct class_1467137a0 *v3;
    bool v4;
    uint64_t v5;
    struct s_143053520_33 *v6, *v10;
    uint32_t v7, v8, v9, v11;

    v1 = (struct s_143053520_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_140315990_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            v3 = (struct class_1467137a0 *)sub_144f97130(24);
            v4 = v3 == NULL;
            if (!v4) {
                v5 = a3->f0x0_64;
                v6 = (struct s_143053520_33 *)a3->f0x8_64;
                if (v6 == NULL) {
                    v3->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
                    *(uint128_u *)&v3->f0x8_64 = 0;
                    if (v5 != 0) {
                        v3->f0x8_64 = v5;
                    }
                } else {
                    v7 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
                    v3->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
                    *(uint128_u *)&v3->f0x8_64 = 0;
                    if (v5 != 0) {
                        v3->f0x8_64 = v5;
                        v3->f0x10_64 = (uint64_t)v6;
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
                    }
                    v9 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v6, 2)(v6, ((char *)((void *)v6)) + 12, &g_1467137a0);
                    }
                }
            }
            if (a2 == 0) {
                v1 = (struct s_143053520_32 *)sub_140315750(v2, 0x1427ca27, v3);
            } else {
                v1 = (struct s_143053520_32 *)sub_140315990(v2, 0xdcda302, v3);
                if (!v4 && (uint8_t)(uint64_t)v1 == 0) {
                    v1 = (struct s_143053520_32 *)v3->vt->vf0_deleting_dtor(v3, 1);
                }
            }
        }
    }
    v10 = (struct s_143053520_33 *)a3->f0x8_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
        if (v11 == 1) {
            return VCALL(v10, 2)(v10);
        }
    }
    return (uint64_t)v1;
}

uint128_t sub_143053630(struct class_1463bf710 *a1)
{
    struct s_143053630_32 *v1;
    float v2, v3;

    v1 = (struct s_143053630_32 *)sub_141a8b6b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x424_32);
    if (v1 != NULL) {
        v2 = v1->f0x108_f32;
        if (v2 >= 0.0f) {
            return (uint128_t)as_u32(v2);
        }
    }
    v3 = a1->f0x42c_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v3));
}

void sub_143053690(struct s_141318fa0_0 *a1, void *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v5, v14, v15;
    uint8_t v3;
    uint32_t v4, v7, v8;
    struct s_143053690_32 *v6;
    struct s_143053690_33 *v11;
    struct s_143053690_34 *v12;
    struct s_143031850_2 *v13;
    uint64_t local_58;

    v1 = ((char *)(a2)) + 4;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0), 0)) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 8);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b9;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        v11 = (struct s_143053690_33 *)sub_141564050(((struct s_1400016d0_33 *)(v10)));
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_143053690_34 *)v11->f0x150_64;
        if (v12 == NULL) goto continue_b9;
        v13 = (struct s_143031850_2 *)v12->f0xb0_64;
        local_58 = (uint64_t)v11;
        if ((uint8_t)sub_145c37d40(((struct s_1400016d0_33 *)(v10)), v13) == 0) {
            sub_141318fa0(a1, ((struct s_1400016d0_33 *)(v10)), 0, 0, 0, 0);
        } else {
            if ((v3 & 1) == 0) {
                v14 = v11->f0x7f0_64;
                if (!((v14 >> 44) & 1)) {
                    v11->f0x7f0_64 = v14 | 0x100000000000;
                    sub_143031850(a1, v10, v13);
                }
            }
            v15 = v11->f0x7f0_64;
            v3 = 1;
            if (!((v15 >> 45) & 1)) {
                v11->f0x7f0_64 = v15 | 0x300000000000;
                sub_14099c860(((struct s_1400016d0_33 *)(v10)), 0);
            }
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)v1);
    return;
}

void sub_143053820(struct class_1463bf710 *a1, struct s_140fc3930_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 672;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0), 0)) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v1)), a2, 1.1920929e-7f) != 0) {
            sub_143053a20(((struct s_140afd4b0_33 *)(((char *)((void *)a1)) + 1264)), ((struct s_14048a690_39 *)(v1))); return;
        }
    }
    sub_140fc3930(((struct s_1400ff690_0 *)(v1)), a2);
    sub_143053a20(((struct s_140afd4b0_33 *)(((char *)((void *)a1)) + 1264)), ((struct s_14048a690_39 *)(v1))); return;
}

uint64_t sub_143053880(struct s_144fa06b0_0 *a1, struct s_1430538f0_0 *a2, struct s_1430538f0_1 *a3)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t local_28[16];

    v1 = ((uint64_t)(sub_145311e80(a1)));
    if ((uint8_t)v1 != 0) {
        v2 = ((float (*)(FD_ANYARGS))sub_1430538f0)(a2, a3,   &v1);
        if (as_f32((uint32_t)v2) > 0.0f) {
            v3 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            v1 = sub_144fa06a0(a1, local_28);
        }
    }
    return v1;
}

float sub_1430538f0(struct s_1430538f0_0 *a1, struct s_1430538f0_1 *a2)
{
    float v1, v5, v6, v7, v8;
    void *v2;
    uint128_t v3, v4;

    if (!(a2->f0x12c_f32 > 0.0f)) {
        return 0.0f;
    }
    if (a1 == NULL) {
        v1 = 0.0f;
        return v1 * a2->f0x12c_f32;
    }
    if ((a2->f0x158_32 & 0x200000) == 0) {
        v1 = 0.0f;
        return v1 * a2->f0x12c_f32;
    }
    v2 = (void *)sub_1451585e0(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0.0f;
    } else {
        v3 = sub_145158630(v2, 10, 0);
        v4 = sub_1451586a0(1);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v3) >= as_f32((uint32_t)v4))), 0)) {
            v1 = 0.0f;
            return v1 * a2->f0x12c_f32;
        }
        v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)sub_1451586a0(4)));
        if (!(v5 > 0.0f)) {
            v1 = 0.0f;
        } else {
            v6 = v5 - as_f32((uint32_t)v4);
            v7 = *(float_u *)&g_148efebf4;
            if (v6 >= 1e-6f) {
                v8 = (as_f32((uint32_t)v3) - as_f32((uint32_t)v4)) / v6;
                v1 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), 1.0f - v7, v7);
            } else {
                v1 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= as_f32((uint32_t)v3)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v7)));
            }
        }
    }
    return v1 * a2->f0x12c_f32;
}

void sub_143053a20(struct s_143053a20_0 *a1, struct s_143053a20_1 *a2)
{
    a1->f0x2d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x50_64 = a2->f0x30_64;
    return;
}

void sub_143053a60(struct s_143053a60_0 *a1, struct s_143053a60_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144fa4cb0_1 *v1;
    uint64_t v2, v6, v12, v18, v23;
    uint8_t v3, v21;
    struct s_143053a60_32 *v4;
    int32_t v5, v11, v14, v15, v19, v20;
    uint128_t v7, v8, v9, v10, v22;
    struct s_145072400_0 *v13, *v16, *v17;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[32];

    a1->f0x4_32 = 0;
    v1 = (struct s_144fa4cb0_1 *)a9;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a7;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if (v1 != NULL) {
        v4 = (struct s_143053a60_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
        if (v4 != NULL) {
            if ((v4->f0xa3_8 & 0x40) != 0) {
                v5 = a2->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v5) != 0) {
                    v6 = ((uint64_t)(sub_144da6540(v5)));
                    if (v6 != 0) {
                        v7 = *(uint128_t *)(v6 + 0x3320);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                            local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_f8, &local_b8);
                            v8 = v_fsub32x4(v7, local_b8);
                            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                            if (as_f32((uint32_t)a4) * as_f32((uint32_t)a4) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                                v11 = a1->f0x4_32;
                                if (v11 != a1->f0x0_32) {
                                    v12 = v11;
                                    v13 = (struct s_145072400_0 *)a1->f0x8_64;
                                } else {
                                    v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                                    v13 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)v14 << 6);
                                    v15 = a1->f0x4_32;
                                    v16 = (struct s_145072400_0 *)a1->f0x8_64;
                                    if (v15 != 0) {
                                        v17 = v13;
                                        v18 = (uint64_t)v15 << 6;
                                        do {
                                            if (v17 != NULL) {
                                                sub_145072400(v17, ((struct s_1404e9720_34 *)(v16)));
                                            }
                                            v17 = ((struct s_1400ff690_0 *)(((char *)((void *)v17)) + 64));
                                            v16 = ((struct s_1400ff690_0 *)(((char *)((void *)v16)) + 64));
                                            v18 = v18 - 64;
                                        } while (v18 != 0);
                                        v16 = (struct s_145072400_0 *)a1->f0x8_64;
                                    }
                                    if (v16 != NULL) {
                                        sub_144d9c130(((uint64_t)(v16)));
                                    }
                                    a1->f0x8_64 = (uint64_t)v13;
                                    a1->f0x0_32 = v14;
                                    v12 = a1->f0x4_32;
                                }
                                a1->f0x4_32 = v12 + 1;
                                if (v13 != NULL) {
                                    *(uint128_t *)local_d8 = v7;
                                    sub_14060d1c0(((struct s_14060d1c0_0 *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v12 << 6))), local_d8);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v19 = a6;
    v20 = a5;
    v21 = a8;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        sub_143057e10(a1, a2, a3, a4, v20, v19);
    }
    if (v21 != 0) {
        sub_143058170(a1, a2, a3, a4, v20, v19);
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), 0, ((uint64_t)(sub_143058640)), 0, 0);
        *(ptr_u *)&local_d8[24] = (void *)sub_142da7cc0;
        v22 = *(uint128_u *)local_d8;
        v23 = *(uint64_u *)&local_d8[16];
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_d8[24];
        *(uint64_u *)&local_a8[16] = v23;
        *(uint128_u *)local_a8 = v22;
        local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_108, local_e8);
        sub_142fea920(local_e8, a3, a4, v20, v19, ((uint64_t)(local_a8)), ((uint64_t)(a1)));
    }
    return;
}

struct s_143053d60_0 *sub_143053d60(struct s_143053d60_0 *a1, struct s_143053d60_1 *a2)
{
    uint32_t v1;
    struct s_145072400_1 *v2;
    uint64_t v3;
    struct s_145072400_0 *v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_145072400_1 *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 6;
    v4 = (struct s_145072400_0 *)sub_144d9c140(16, v3);
    a1->f0x8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    do {
        if (v4 != NULL) {
            sub_145072400(v4, v2);
        }
        v4 = ((struct s_1400ff690_0 *)(((char *)((void *)v4)) + 64));
        v2 = ((struct s_1404e9720_34 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    } while (v3 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

int32_t sub_143053de0(struct s_143053de0_0 *a1, struct s_1430553b0_1 *a2, uint128_t a3, struct s_143053de0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v5, v10, v11, v12;
    struct s_145072400_1 *v4;
    struct s_145072400_0 *v6;
    struct s_143053de0_32 *v8;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a5;
    v2 = a6;
    sub_145118560(a1);
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)local_88 = 0;
    v3 = a4->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145072400_1 *)a4->f0x8_64;
        v5 = (uint64_t)v3 << 6;
        v6 = (struct s_145072400_0 *)sub_144d9c140(16, v5);
        *(ptr_u *)&local_88[8] = v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_88 = v3;
        do {
            if (v6 != NULL) {
                sub_145072400(v6, v4);
            }
            v6 = ((struct s_1400ff690_0 *)(((char *)((void *)v6)) + 64));
            v4 = ((struct s_1404e9720_34 *)(((char *)((void *)v4)) + 64));
            v5 = v5 - 64;
        } while (v5 != 0);
        *(uint32_u *)&local_88[4] = v3;
    }
    sub_143054f50(((struct s_140003fc0_0 *)(local_88)), ((struct s_143053de0_3 *)(local_78)), a2, a3, v1, v2);
    v7 = *(uint32_u *)&local_78[4];
    v8 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_78[8]));
    if (v7 == 0) {
        v9 = (uint32_t)sub_145311e80(a1);
    } else {
        a1->f0xd_64 = v8->f0xd_64;
        *(uint128_t *)a1 = *(uint128_t *)v8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 24)));
        a1->f0x30_64 = v8->f0x30_64;
        v9 = (uint32_t)sub_145311e80(a1);
        v10 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
        v11 = 0;
        do {
            *(uint64_u *)(((char *)((void *)v8)) + v11 + 64) = 5;
            v11 = v11 + 96;
        } while (v10 != v11);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a4->f0x4_32 = 0;
    v12 = a4->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a4->f0x0_32 = 0;
    a4->f0x8_64 = 0;
    return v9;
}

void sub_143053f70(struct s_143053f70_0 *a1, void *a2, struct s_144fa06b0_0 *a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v3, v11, v12, v13, v14, v16, v26, v29, v51, v70;
    uint32_t v2, v25, v28;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10, *v18, *v22, *v27, *v54;
    uint16_t v15;
    struct s_143053f70_36 *v17, *v19;
    uint128_t v20, v21, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v49,
        v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_143053f70_34 *v23;
    float v24;
    bool v43, v46;
    struct s_143053f70_35 *v44;
    uint8_t v45;
    struct s_140c86180_0 *v50;
    struct s_140c86180_1 *v52;
    uint8_t local_1698[32];
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint8_t local_1648[52];
    uint128_t local_1608;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint128_t local_15d8;
    uint128_t local_15c8;
    uint128_t local_15b8;
    uint128_t local_15a8;
    uint128_t local_1598;
    uint8_t local_1588[16];
    uint8_t local_1578[40];
    uint8_t local_1550[8];
    uint8_t local_1548[2032];
    uint8_t local_d48[40];
    uint8_t local_d20[1133];
    uint8_t local_8a8[400];
    uint8_t local_718[572];
    uint8_t local_4d8[1040];

    __chkstk();
    v1 = sub_143054c30(local_4d8, a1);
    *(uint32_u *)&local_8a8[368] = 0;
    *(uint128_u *)&local_8a8[376] = 0;
    *(ptr_u *)&local_8a8[392] = local_718;
    *(uint32_u *)&local_8a8[384] = 6;
    *(uint64_u *)&local_718[48] = 128;
    *(uint32_u *)&local_718[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1578)));
    if (*(uint8_t *)(*(uint64_u *)local_1578 + 30) != 3) {
        memcpy(local_d48, local_1578, 1264);
    } else {
        v2 = *(uint32_u *)&local_1578[36];
        *(v256_u *)local_d48 = *(v256_u *)local_1578;
        *(uint64_u *)&local_d48[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_d48[32] = v2;
            }
            memcpy(local_d20, local_1550, v3);
            *(uint32_u *)&local_d48[36] = v2;
        }
        v4 = *(v256_u *)&local_1548[1016];
        v5 = *(v256_u *)&local_1548[1093];
        v6 = *(v256_u *)&local_1548[1080];
        *(v256_u *)&local_d20[1056] = *(v256_u *)&local_1548[1048];
        v7 = *(v256_u *)&local_1548[1136];
        *(v256_u *)&local_d20[1101] = v5;
        *(v256_u *)&local_d20[1088] = v6;
        *(v256_u *)&local_d20[1024] = v4;
        v8 = *(v256_u *)&local_1548[1168];
        *(v256_u *)local_8a8 = v7;
        v9 = *(v256_u *)&local_1548[1184];
        *(v256_u *)&local_8a8[32] = v8;
        *(v256_u *)&local_8a8[48] = v9;
    }
    *(ptr_u *)local_1578 = local_1548;
    *(uint128_u *)&local_1578[8] = 0;
    *(uint64_u *)&local_1578[24] = 0x20ffffffff;
    *(uint32_u *)&local_1578[32] = 0;
    *(uint8_t *)&local_1578[36] = 0;
    *(ptr_u *)local_d48 = local_8a8;
    *(ptr_u *)&local_8a8[376] = local_1578;
    *(v256_u *)&local_1548[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1548 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[40] = 0xffff;
    *(v256_u *)&local_1548[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[104] = 0xffff;
    *(v256_u *)&local_1548[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[168] = 0xffff;
    *(v256_u *)&local_1548[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[232] = 0xffff;
    *(v256_u *)&local_1548[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[296] = 0xffff;
    *(v256_u *)&local_1548[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[360] = 0xffff;
    *(v256_u *)&local_1548[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[424] = 0xffff;
    *(v256_u *)&local_1548[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[488] = 0xffff;
    *(v256_u *)&local_1548[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[552] = 0xffff;
    *(v256_u *)&local_1548[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[616] = 0xffff;
    *(v256_u *)&local_1548[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[680] = 0xffff;
    *(v256_u *)&local_1548[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[744] = 0xffff;
    *(v256_u *)&local_1548[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[808] = 0xffff;
    *(v256_u *)&local_1548[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[872] = 0xffff;
    *(v256_u *)&local_1548[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[936] = 0xffff;
    *(v256_u *)&local_1548[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1000] = 0xffff;
    *(v256_u *)&local_1548[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1064] = 0xffff;
    *(v256_u *)&local_1548[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1128] = 0xffff;
    *(v256_u *)&local_1548[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1192] = 0xffff;
    *(v256_u *)&local_1548[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1256] = 0xffff;
    *(v256_u *)&local_1548[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1320] = 0xffff;
    *(v256_u *)&local_1548[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1384] = 0xffff;
    *(v256_u *)&local_1548[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1448] = 0xffff;
    *(v256_u *)&local_1548[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1512] = 0xffff;
    *(v256_u *)&local_1548[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1576] = 0xffff;
    *(v256_u *)&local_1548[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1640] = 0xffff;
    *(v256_u *)&local_1548[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1704] = 0xffff;
    *(v256_u *)&local_1548[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1768] = 0xffff;
    *(v256_u *)&local_1548[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1832] = 0xffff;
    *(v256_u *)&local_1548[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1896] = 0xffff;
    *(v256_u *)&local_1548[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[1960] = 0xffff;
    *(v256_u *)&local_1548[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1548[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1548[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1548[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1578[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1578[24], 255);
        *(uint16_u *)&local_1578[30] = 0;
        *(uint32_u *)&local_1578[32] = 0;
        v10 = *(ptr_u *)local_1578;
        if (v10 == NULL) goto L_b46;
        memset(v10, 0, (uint32_t)*(uint16_u *)&local_1578[28] << 6);
        if (*(uint16_u *)&local_1578[28] != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = *(uint64_u *)local_1578 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < *(uint16_u *)&local_1578[28]);
        }
    }
    v14 = *(uint64_u *)local_1578;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b46:
        sub_144ec6720();
        v15 = *(uint16_u *)&local_1578[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_143053f70_36 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_1578 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_1578[36] = 1;
        v14 = *(uint64_u *)local_1578;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d48)), ((void *)(v14)), *(uint16_u *)&local_1578[28], 0);
    *(ptr_u *)(*(uint64_u *)local_d48 + 16) = local_1578;
    sub_144fa06a0(a3, local_1698);
    v21 = *(uint128_t *)a2;
    v20 = *(uint128_t *)local_1698;
    v22 = (void *)sub_144febb80(local_d48);
    local_15e8 = v20;
    local_15d8 = v21;
    sub_1451ae4b0(v22, &local_15d8, &local_15e8);
    *(uint64_u *)&local_d20[1104] = 0x10000;
    *(uint64_u *)&local_d20[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_d20[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_d48)), local_4d8, (uint32_t)v1, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_d48)), 0) != 0) {
        if (__builtin_expect(!!(*(uint16_u *)&local_1578[30] != 0), 1)) {
            v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v24 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
            *(ptr_u *)&local_1698[24] = a3;
            v25 = 0;
            do {
                v26 = *(uint64_u *)local_1578 + ((uint64_t)v25 << 6);
                v27 = (void *)(v26 + 32);
                v28 = *(uint32_u *)v27;
                v29 = v23->f0x28_64 + ((uint32_t)(uint16_t)v28 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16) && *(uint64_u *)v29 != 0), 0)) {
                    v30 = *(uint128_t *)v26;
                    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                        v31 = v_shuffle32x4(v_fsub32x4(v30, *(uint128_u *)a2), 0, 0, 1, 6, 3);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = rsqrtps(v34);
                        local_1668 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_1668, &local_1658);
                        v36 = v_shuffle32x4(v_fsub32x4(v30, local_1658), 0, 0, 1, 6, 3);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = rsqrtps(v39);
                        v41 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), 0x3f800000)), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                        v25 = v25 + v43;
                        if (v43) continue;
                    }
                    v44 = (struct s_143053f70_35 *)sub_140aaaec0(v28);
                    v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if (v44 != NULL) {
                        v45 = v44->f0x30_8;
                        if ((v45 & 0xfe) == 2) {
                            if (v45 != 3) break;
                            v46 = (uint32_t)sub_1451ee010(*(uint64_u *)v27) == 0;
                            v25 = v25 + v46;
                            if (v46) continue;
                            break;
                        }
                    }
                    local_1678 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_1678, local_1648);
                    v47 = v_fsub32x4(*(uint128_t *)local_1648, v30);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))))) break;
                }
                v25 = v25 + 1;
            } while (v25 < *(uint16_u *)&local_1578[30]);
            v50 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_1698[24]));
            if (v25 < *(uint16_u *)&local_1578[30]) {
                v51 = (uint64_t)v25 << 6;
                v52 = (struct s_140c86180_1 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1578 + v51 + 32));
                if (a5 != 0) {
                    v53 = *(uint128_t *)(*(uint64_u *)local_1578 + v51);
                    *(uint128_t *)local_1698 = v53;
                    if (v52 != NULL) {
                        if ((uint8_t)sub_14509d110(v52) != 0) {
                            sub_145071840(((struct s_1400ff690_0 *)(local_1648)));
                            v54 = ((char *)((void *)a1)) + 112;
                            local_15f8 = *(uint128_t *)v54;
                            sub_144dc3790(&local_15f8, local_1588);
                            if ((uint8_t)sub_143054cf0(((struct s_1400ff690_0 *)(local_1648)), v52, local_1588) != 0 && *(uint32_u *)&local_1648[48] != 0) {
                                v55 = *(uint128_t *)a2;
                                v56 = (uint64_t)v_fsub32x4(v53, v55);
                                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                v60 = rsqrtps(v59);
                                v61 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), 0x3f800000);
                                v62 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 2, 4, 7), 0x3f800000));
                                sub_144fa06a0(((struct s_1401013c0_1 *)(local_1648)), &local_1598);
                                v63 = v_fsub32x4(local_1598, v55);
                                v64 = (uint32_t)v63;
                                v65 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v61, v62, 5, 1, -1, -1), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v61, 0, 4, -1, -1), v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                                v66 = v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(0, v62, v55));
                                local_1608 = *(uint128_t *)v54;
                                sub_144dc3790(&local_1608, &local_15a8);
                                v67 = v_fsub32x4(local_15a8, v66);
                                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) >= v24) {
                                    *(uint128_t *)local_1698 = v66;
                                }
                            }
                        }
                        if ((uint8_t)sub_14509d110(v52) != 0) goto L_143054a3c;
                    }
                    local_15c8 = *(uint128_t *)local_1698;
                    sub_145338810(((struct s_1401013c0_1 *)(v50)), &local_15c8);
                    goto L_b37;
                }
                if (v52 == NULL) goto L_b37;
                if ((uint8_t)sub_14509d110(v52) == 0) goto L_b37;
            L_143054a3c:
                local_15b8 = *(uint128_t *)local_1698;
                sub_140c86180(v50, v52, &local_15b8, 1);
            }
        }
    }
L_b37:
    sub_144e510e0(((struct class_1463708a0 *)(local_1578)));
    *(uint64_u *)&local_718[48] = 128;
    *(uint32_u *)&local_8a8[388] = 0;
    v70 = *(uint64_u *)&local_8a8[392];
    if (__builtin_expect(!!((uint64_t)local_718 != v70 && v70 != 0), 1)) {
        sub_144d9c130(v70);
    }
    *(uint32_u *)&local_8a8[384] = 6;
    *(uint64_u *)&local_8a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_d48)));
    return;
}

int32_t sub_143054c30(void *a1, struct s_143054c30_1 *a2)
{
    struct s_143054c30_32 *v1;
    uint16_t v2;
    struct s_143054c30_1 *v3;
    uint64_t v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (struct s_143054c30_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        local_28 = (uint64_t)a2;
    } else {
        v2 = v1->f0x10_32;
        v3 = (struct s_143054c30_1 *)v1->f0x8e8_64;
        if (((v3 == NULL) | !((v2 >> 11) & 1)) == 0) {
            local_28 = (uint64_t)v3;
            local_38 = 0x4200e1934c2;
            local_30 = 0xffffffffffffffff;
            a2 = v3;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf86(a1, &local_1c, 128, local_38, local_30, local_28);
            return local_1c;
        }
        v4 = v1->f0x898_64;
        if (((v4 != 0) & ((uint8_t)v2 >> 5)) != 1) {
            local_28 = (uint64_t)a2;
        } else {
            local_28 = v4;
        }
    }
    local_38 = 0x4200e1934c2;
    local_30 = 0xffffffffffffffff;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf86(a1, &local_1c, 128, local_38, local_30, local_28);
    return local_1c;
}

int32_t sub_143054cf0(struct s_141029040_0 *a1, struct s_143054cf0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143054cf0_32 *v1;
    uint64_t v2, v3, v6, v8, v10;
    uint128_t v4, v11, v14, v15, v16, v17;
    void *v5, *v12;
    uint32_t v7, v9, v18;
    uint16_t v13;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[80];
    uint32_t local_84;
    uint8_t local_80[8];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0), 0)) {
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_143054cf0_32 *)VCALL(a2, 82)(a2);
        if (v1 == NULL) {
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        if (v1->f0x1c_32 == 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        v2 = (uint32_t)(((uint64_t)v1->f0x6c_16 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)&local_f8 - v2;
        *(uint64_u *)&local_d8[72] = v3;
        if ((uint8_t)sub_140ea0a30(a2, ((void *)(v3)), &local_84, 0) == 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_147f04550))) != 0) {
            v4 = *(uint128_t *)&g_148efec40;
        } else {
            v4 = 0;
        }
        if (a3 == NULL) {
            v5 = *(ptr_u *)&local_d8[72];
            *(uint32_u *)local_d8 = 0;
            v6 = sub_1405f0b70(v1, *(uint16_u *)v5, local_d8);
            v7 = v6;
            if ((uint8_t)v6 == 0) {
                return v7;
            }
            v8 = *(uint32_u *)local_d8;
            local_f8 = v4;
            sub_141029040(a1, a2, v8, &local_f8);
            return v7;
        }
        v9 = local_84;
        if (v9 == 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)&local_80[4] = 0;
        v10 = 0;
        v11 = 0x7f7fffff;
        do {
            v12 = *(ptr_u *)&local_d8[72];
            *(uint32_u *)local_80 = 0;
            v13 = *(uint16_u *)(((char *)(v12)) + (v10 << 1));
            sub_1405f0b70(v1, v13, local_80);
            *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            sub_145026220(((struct class_146699e40 *)(VCALL(a2, 21)(a2, __noarg, local_80))), v13, local_d8);
            v14 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_d8[48]);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v11) >= as_f32((uint32_t)v17)) {
                *(uint32_u *)&local_80[4] = *(uint32_u *)local_80;
            }
            v10 = v10 + 1;
            v11 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)!(as_f32((uint32_t)v17) <= as_f32((uint32_t)v11)), 0, 32), v11, v17);
        } while (v9 != v10);
        v18 = *(uint32_u *)&local_80[4];
        if (v18 != 0) {
            local_e8 = v4;
            sub_141029040(a1, a2, v18, &local_e8);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 0);
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143054f50(struct s_143054f50_0 *a1, struct s_143054f50_1 *a2, struct s_1430553b0_1 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_143054f50_32 *v1, *v21, *v24, *v26, *v27, *v36;
    uint32_t v2, v7, v10, v13, v14, v19, v22, v23, v34, v35;
    uint64_t v3, v4, v8, v11, v18, v20, v25, v28, v29, v30, v31, v37;
    struct s_143057db0_0 *v5;
    struct s_143054f50_33 *v6;
    void *v9, *v15, *v16, *v17, *v32, *v33;
    struct s_143054f50_34 *v12;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint8_t local_98[8];
    uint8_t local_90[24];

    v1 = (struct s_143054f50_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            *(uint64_u *)(((char *)((void *)v1)) + v4 + 64) = 5;
            v4 = v4 + 96;
        } while (v3 != v4);
    }
    v5 = (struct s_143057db0_0 *)a6;
    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (v5 == NULL) {
        v6 = ((struct s_141acb700_33 *)(*(ptr_u *)&g_148efed98));
        v5 = (struct s_143057db0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x70_64)), v6->f0x78_16, 0xdcdca385);
        if (v5 == NULL) goto L_b45;
    }
    if (a1->f0x4_32 != 0) {
        v7 = a5;
        local_110 = (uint64_t)a1;
        local_118 = (uint64_t)a2;
        local_108 = (uint64_t)a3;
        local_100 = (uint64_t)v5;
        v8 = 0;
        do {
            v9 = (void *)((v8 << 6) + a1->f0x8_64);
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v9))) == 0) goto continue_b42;
            v10 = *(uint32_u *)(((char *)(v9)) + 40);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                                if (v16 == a3) goto continue_b42;
                                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v16)), ((struct s_140001830_35 *)(&g_148ef9ae0))) != 0) goto continue_b42;
                            }
                        }
                    }
                }
            }
            local_f8 = 0;
            if ((uint8_t)sub_1430553b0(((struct s_1401013c0_1 *)(v9)), a3, v5, a4, v7, ((uint64_t)(&local_f8))) == 0) goto continue_b42;
            v17 = ((char *)(v9)) + 24;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), 0);
            *(uint64_u *)local_98 = 5;
            sub_143055b50(((struct s_140189130_33 *)(local_d8)));
            *(uint64_u *)&local_d8[13] = *(uint64_u *)(((char *)(v9)) + 13);
            *(uint128_t *)local_d8 = *(uint128_t *)v9;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(v17)));
            v18 = *(uint64_u *)(((char *)(v9)) + 48);
            local_e8 = 0;
            *(uint64_u *)&local_c0[24] = v18;
            sub_143055b90(((struct s_1411c5b50_34 *)(local_98)), v5, ((struct s_1401013c0_1 *)(v9)), a4, ((uint64_t)(a3)), ((uint64_t)(&local_e8)));
            v19 = a2->f0x4_32;
            if (v19 != a2->f0x0_32) {
                v20 = v19;
                v21 = (struct s_143054f50_32 *)a2->f0x8_64;
            } else {
                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (struct s_143054f50_32 *)sub_144d9c140(16, ((uint64_t)v22 << 5) + ((uint64_t)v22 << 6));
                v23 = a2->f0x4_32;
                v24 = (struct s_143054f50_32 *)a2->f0x8_64;
                if (v23 != 0) {
                    v25 = ((uint64_t)v23 << 5) + ((uint64_t)v23 << 6);
                    v26 = v21;
                    v27 = v24;
                    v28 = v25;
                    do {
                        if (v26 == NULL) goto continue_b27;
                        sub_145072400(((struct s_1400ff690_0 *)(v26)), v27);
                        v26->f0x40_64 = 5;
                        v29 = v27->f0x40_64;
                        if ((((uint32_t)v29 > 5) | ((uint32_t)(v29 >> 32) == 0)) != 0) {
                            v30 = v29;
                        } else {
                            if ((uint32_t)(v29 >> 32) >= 6) {
                                v26->f0x40_32 = (uint32_t)(v29 >> 32);
                            }
                            memcpy(((char *)((void *)v26)) + 72, ((char *)((void *)v27)) + 72, (uint64_t)(uint32_t)(v29 >> 32) << 2);
                            v30 = v27->f0x40_64;
                        }
                        v26->f0x40_64 = v30;
                        v27->f0x40_64 = 5;
                    continue_b27:
                        v26 = ((struct s_1404e9720_34 *)(((char *)((void *)v26)) + 96));
                        v27 = ((struct s_1404e9720_34 *)(((char *)((void *)v27)) + 96));
                        v28 = v28 - 96;
                    } while (v28 != 0);
                    v31 = 0;
                    do {
                        *(uint64_u *)(((char *)((void *)v24)) + v31 + 64) = 5;
                        v31 = v31 + 96;
                    } while (v25 != v31);
                    v24 = ((struct s_1404e9720_34 *)(*(ptr_u *)(local_118 + 8)));
                    a1 = (struct s_143054f50_0 *)local_110;
                }
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                a2 = (struct s_143054f50_1 *)local_118;
                a2->f0x8_64 = (uint64_t)v21;
                a2->f0x0_32 = v22;
                v20 = a2->f0x4_32;
                a3 = (struct s_1430553b0_1 *)local_108;
            }
            a2->f0x4_32 = v20 + 1;
            if (v21 != NULL) {
                v32 = ((char *)((void *)v21)) + (uint64_t)(uint32_t)v20 * 96;
                sub_145072400(((struct s_1400ff690_0 *)(v32)), ((struct s_1404e9720_34 *)(local_d8)));
                v33 = ((char *)(v32)) + 64;
                v34 = *(uint32_u *)&local_98[4];
                *(uint64_u *)v33 = 5;
                if (v34 != 0) {
                    if (v34 >= 6) {
                        *(uint32_u *)v33 = v34;
                    }
                    memcpy(((char *)(v32)) + 72, local_90, (uint64_t)v34 << 2);
                    *(uint32_u *)(((char *)(v32)) + 68) = v34;
                }
            }
            v5 = (struct s_143057db0_0 *)local_100;
        continue_b42:
            v8 = v8 + 1;
        } while (v8 < a1->f0x4_32);
    }
    v35 = a2->f0x4_32;
    if (v35 >= 2) {
        v36 = (struct s_143054f50_32 *)a2->f0x8_64;
        sub_143056300(v36, ((struct s_1404e9720_34 *)(((char *)((void *)v36)) + (uint64_t)v35 * 96)), v35);
    }
L_b45:
    a1->f0x4_32 = 0;
    v37 = a1->f0x8_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_1430553b0(struct s_1430553b0_0 *a1, struct s_1430553b0_1 *a2, struct s_143057db0_0 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1430553b0_32 *v1;
    uint32_t v2, v5, v6, v17, v18, v54;
    uint64_t v3, v53;
    struct s_1430553b0_33 *v4;
    void *v7, *v9, *v19, *v20;
    float v8, v13, v21, v23, v24, v25, v29, v30, v31, v33, v69, v70, v72, v73, v88, v90, v91, v92, v94,
        v95;
    struct s_1430553b0_34 *v10;
    uint128_t v11, v12, v14, v15, v22, v27, v28, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v71, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v93;
    struct s_1430553b0_35 *v16;
    struct s_1430553b0_36 *v26;
    struct s_1430553b0_37 *v32;
    struct s_1430553b0_38 *v55;
    struct s_1430553b0_39 *v74;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a3 == NULL) {
        v1 = ((struct s_141acb700_33 *)(*(ptr_u *)&g_148efed98));
        a3 = (struct s_143057db0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x70_64)), v1->f0x78_16, 0xdcdca385);
        if (a3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_88);
    sub_144fa06a0(a1, local_98);
    v2 = a1->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL && (*(uint8_t *)(((char *)(v7)) + v4->f0x8_32 * (uint32_t)v3 + 52) & 1) == 0) {
                    return 0;
                }
            }
        }
    }
    v8 = as_f32(a5);
    v9 = (void *)a6;
    v10 = (struct s_1430553b0_34 *)sub_143057db0(a3, 0);
    if (v10 != NULL) {
        v11 = *(uint128_t *)v9;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0), 0)) {
            v11 = local_88;
        }
        v12 = v_fsub32x4(*(uint128_t *)local_98, v11);
        v13 = v10->f0x4_f32;
        v14 = v_fmul32x4(v12, v12);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (v13 >= 0.0f && v13 * v13 > as_f32((uint32_t)v15)) {
            return 0;
        }
        if ((uint32_t)v3 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v16 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v3 << 2));
                if (((v17 >> 17) & 0x3ff) == v2 >> 22) {
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) == v18) {
                        v19 = (void *)v16->f0x0_64;
                        if (v19 != NULL) {
                            v20 = *(ptr_u *)(((char *)(v19)) + v16->f0x8_32 * (uint32_t)v3 + 32);
                            if (v20 == NULL) {
                                v21 = -1.0f;
                            } else {
                                v22 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + 64), *(uint128_u *)(((char *)(v20)) + 48));
                                v21 = as_f32((uint32_t)v22) * as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
                            }
                            if (v21 > *(float_u *)&g_1499f7430) {
                                a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * *(float_u *)&g_1499f7434), 0, 32);
                            }
                        }
                    }
                }
            }
        }
        v23 = v10->f0x8_f32;
        if (v23 >= 0.0f) {
            v24 = f32_min_x86(as_f32((uint32_t)a4), v23);
            if (0.0f > v24) {
                a4 = 0;
                goto L_b27;
            }
            a4 = insert128(a4, as_u32(v24), 0, 32);
        }
        if (!(as_f32((uint32_t)a4) >= 0.0f)) goto L_b28;
    L_b27:
        v25 = as_f32((uint32_t)a4) * v8;
        if (as_f32((uint32_t)v15) > v25 * v25) {
            return 0;
        }
    }
L_b28:
    v26 = (struct s_1430553b0_36 *)sub_143057db0(a3, 2);
    if (v26 != NULL) {
        v27 = *(uint128_t *)v9;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) == 0) {
            v27 = local_88;
        }
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        v29 = v26->f0x8_f32;
        v30 = as_f32((uint32_t)(insert128(v28, as_u32(as_f32((uint32_t)v28) - *(float_u *)&local_98[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v29 >= 0.0f && v30 > v29) {
            return 0;
        }
        v31 = v26->f0x4_f32;
        if (v31 >= 0.0f && v31 > v30) {
            return 0;
        }
    }
    v32 = (struct s_1430553b0_37 *)sub_143057db0(a3, 1);
    if (v32 != NULL) {
        v33 = v32->f0x8_f32;
        if (v33 >= 0.0f) {
            v34 = v_fsub32x4(*(uint128_t *)local_98, local_88);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v39, v34), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v48 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
            v49 = rsqrtps(v48);
            v50 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
            v51 = v_fmul32x4(v46, v46);
            v52 = v_fmuladd32x4(v_fmul32x4(v51, v51), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if (as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fneg32x4(v52), v50, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v52, v50))) > v8 * 0.017453292f * v33) {
                return 0;
            }
        }
    }
    v53 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, 1);
    v54 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v53 == 0) {
        return v54;
    }
    v55 = (struct s_1430553b0_38 *)sub_143057db0(a3, 3);
    if (v55 != NULL) {
        if (!(v55->f0x4_f32 >= 0.0f)) {
            if (!(v55->f0x8_f32 >= 0.0f)) goto L_b44;
        }
        v56 = *(uint128_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_1453aaf60)(1, 3)))   + 48);
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)), *(uint128_u *)local_98);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fcmp_olt32x4(0, v61) & v_fmul32x4(v58, rsqrtps(v61));
        v63 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fcmp_olt32x4(0, v66) & v_fmul32x4(rsqrtps(v66), v63);
        v68 = sub_144f7b090(v67, v_shuffle32x4(v67, v67, 1, 1, 7, 7));
        v69 = as_f32((uint32_t)v68) - as_f32((uint32_t)sub_144f7b090(v62, v_shuffle32x4(v62, v62, 1, 1, 7, 7)));
        v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v71 = fmodf(v70 + v69, 6.2831855f);
        v72 = as_f32((uint32_t)v71) - v70;
        v73 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v73 > v55->f0x8_f32 * 0.017453292f || v55->f0x4_f32 * 0.017453292f > v73) {
            return 0;
        }
    }
L_b44:
    v74 = (struct s_1430553b0_39 *)sub_143057db0(a3, 4);
    if (v74 == NULL) {
        return v54;
    }
    if (!(v74->f0x4_f32 >= 0.0f)) {
        if (!(v74->f0x8_f32 >= 0.0f)) {
            return v54;
        }
    }
    v75 = *(uint128_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_1453aaf60)(1, 4)))   + 48);
    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v77 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v76, v76, 1, 3)), 0x4200000042000000, v_fneg32x4(v75)), *(uint128_u *)local_98);
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fcmp_olt32x4(0, v80) & v_fmul32x4(v77, rsqrtps(v80));
    v82 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fcmp_olt32x4(0, v85) & v_fmul32x4(rsqrtps(v85), v82);
    v87 = v_shuffle32x4(v86, v86, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v87) > -1.0f)) {
        v88 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v87))) {
        v88 = 1.5707964f;
    } else {
        v88 = as_f32((uint32_t)as_u128(asinf(v87)));
    }
    v89 = v_shuffle64x2(v81, v81, 1, 2);
    if (!(as_f32((uint32_t)v89) > -1.0f)) {
        v90 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v89))) {
        v90 = 1.5707964f;
    } else {
        v90 = as_f32((uint32_t)as_u128(asinf(v89)));
    }
    v91 = v88 - v90;
    v92 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v91), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v93 = fmodf(v92 + v91, 6.2831855f);
    v94 = as_f32((uint32_t)v93) - v92;
    v95 = as_f32((uint32_t)v_select32x4(insert128(v93, (uint32_t)-(int32_t)(v94 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v93, as_u32(v94), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v95 > v74->f0x8_f32 * 0.017453292f || v74->f0x4_f32 * 0.017453292f > v95) {
        v54 = 0;
    }
    return v54;
}

void sub_143055b50(struct s_143055b50_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x44_32;
    v3 = 0;
    do {
        v4 = v2;
        if (v3 >= v4) {
            v5 = v2 + 1;
            a1->f0x44_32 = v5;
            *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 72) = 0;
            v2 = v5;
        } else {
            *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 72) = 0;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_143055b90(struct s_143055b90_0 *a1, struct s_143057db0_0 *a2, struct s_144fa06b0_0 *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_143055b90_32 *v2;
    uint64_t v3;
    float v4, v8, v10, v11, v13, v30, v45, v46, v48, v53, v54, v55, v70, v72, v73, v74, v76, v81, v82,
        v83;
    uint128_t v5, v6, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v49, v50, v51, v52, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v75, v77, v78, v79, v80;
    struct s_143055b90_33 *v7;
    struct s_143055b90_34 *v12;
    struct s_143055b90_35 *v31;
    struct s_143055b90_36 *v56;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_145311e80(a3) == 0) {
        return;
    }
    v1 = (void *)a6;
    v2 = (struct s_143055b90_32 *)a5;
    sub_144fa06a0(a3, local_98);
    v3 = ((uint64_t)(sub_143057db0(a2, 0)));
    if (v3 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
            *(uint128_t *)local_a8 = *(uint128_t *)v1;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, local_a8);
        }
        v4 = *(float_u *)v3;
        if (v4 > 0.0f) {
            v5 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_a8);
            v6 = v_fmul32x4(v5, v5);
            a1->f0x8_f32 = (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) / (a4 * a4)) * v4;
        }
    }
    v7 = (struct s_143055b90_33 *)sub_143057db0(a2, 2);
    if (v7 != NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
            *(uint128_t *)local_a8 = *(uint128_t *)v1;
        } else {
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, local_a8);
        }
        if (v7->f0x0_f32 > 0.0f) {
            v8 = *(float_u *)&local_a8[8] - *(float_u *)&local_98[8];
            v9 = sub_14154b500(v2);
            v10 = v7->f0x8_f32;
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v9);
            a1->f0x10_f32 = (1.0f - as_f32(as_u32(v8) & 0x7fffffff) / (v11 * v11)) * v7->f0x0_f32;
        }
    }
    v12 = (struct s_143055b90_34 *)sub_143057db0(a2, 1);
    if (v12 != NULL) {
        v13 = v12->f0x0_f32;
        if (v13 > 0.0f) {
            v14 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), *(uint128_u *)local_98);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), *(uint128_u *)(((char *)((void *)v2)) + 80)), v16), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
            v26 = rsqrtps(v25);
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
            v28 = v_fmul32x4(v23, v23);
            v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v30 = v12->f0x8_f32;
            a1->f0xc_f32 = (1.0f - as_f32((uint32_t)v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27))) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), (uint128_t)as_u32(v30 * 0.017453292f), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))) * v13;
        }
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v2->f0x9c_32, 1)   == 0) {
        return;
    }
    v31 = (struct s_143055b90_35 *)sub_143057db0(a2, 3);
    if (v31 != NULL) {
        if (v31->f0x0_f32 > 0.0f) {
            v32 = *(uint128_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_1453aaf60)(1, 3)))   + 48);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)), *(uint128_u *)local_98);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, rsqrtps(v37));
            v39 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(rsqrtps(v42), v39);
            v44 = sub_144f7b090(v43, v_shuffle32x4(v43, v43, 1, 1, 7, 7));
            v45 = as_f32((uint32_t)v44) - as_f32((uint32_t)sub_144f7b090(v38, v_shuffle32x4(v38, v38, 1, 1, 7, 7)));
            v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v47 = fmodf(v46 + v45, 6.2831855f);
            v48 = as_f32((uint32_t)v47) - v46;
            v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v50 = v31->f0x4_64;
            v51 = v_select32x4(v_fcmp_olt32x4(0, v50), v_fmul32x4(v50, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0x40490fdb00000000);
            v52 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
            v53 = as_f32((uint32_t)v52) - as_f32((uint32_t)v51);
            if (v53 >= 1e-6f) {
                v54 = (as_f32((uint32_t)v49) - as_f32((uint32_t)v51)) / v53;
                v55 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v54), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v54), 0, 32)));
            } else {
                v55 = as_f32((uint32_t)(~insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) <= as_f32((uint32_t)v49)), 0, 32) & 0x3f800000));
            }
            a1->f0x14_f32 = v55 * v31->f0x0_f32;
        }
    }
    v56 = (struct s_143055b90_36 *)sub_143057db0(a2, 4);
    if (v56 == NULL) {
        return;
    }
    if (!(v56->f0x0_f32 > 0.0f)) {
        return;
    }
    v57 = *(uint128_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_1453aaf60)(1, 4)))   + 48);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v58, v58, 1, 3)), 0x4200000042000000, v_fneg32x4(v57)), *(uint128_u *)local_98);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fcmp_olt32x4(0, v62) & v_fmul32x4(v59, rsqrtps(v62));
    v64 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 16);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fcmp_olt32x4(0, v67) & v_fmul32x4(rsqrtps(v67), v64);
    v69 = v_shuffle32x4(v68, v68, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v69) > -1.0f)) {
        v70 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v69))) {
        v70 = 1.5707964f;
    } else {
        v70 = as_f32((uint32_t)as_u128(asinf(v69)));
    }
    v71 = v_shuffle64x2(v63, v63, 1, 2);
    if (!(as_f32((uint32_t)v71) > -1.0f)) {
        v72 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v71))) {
        v72 = 1.5707964f;
    } else {
        v72 = as_f32((uint32_t)as_u128(asinf(v71)));
    }
    v73 = v70 - v72;
    v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v73), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v75 = fmodf(v74 + v73, 6.2831855f);
    v76 = as_f32((uint32_t)v75) - v74;
    v77 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v75, as_u32(v76), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v78 = v56->f0x4_64;
    v79 = v_select32x4(v_fcmp_olt32x4(0, v78), v_fmul32x4(v78, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0x40490fdb00000000);
    v80 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
    v81 = as_f32((uint32_t)v80) - as_f32((uint32_t)v79);
    if (v81 >= 1e-6f) {
        v82 = (as_f32((uint32_t)v77) - as_f32((uint32_t)v79)) / v81;
        v83 = as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v82), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v82), 0, 32)));
    } else {
        v83 = as_f32((uint32_t)(~insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) <= as_f32((uint32_t)v77)), 0, 32) & 0x3f800000));
    }
    a1->f0x18_f32 = v83 * v56->f0x0_f32;
    return;
}

int8_t sub_1430562c0(struct s_143057cb0_0 *a1, struct s_143057cb0_0 *a2)
{
    uint128_t v1, v2;

    ((__regs_t (*)(FD_ANYARGS))sub_143057cb0)(a1,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_143057cb0)(a2,   &v2);
    return as_f32((uint32_t)v1) > as_f32((uint32_t)v2);
}

void sub_143056300(struct s_143056300_0 *a1, struct s_143056300_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v17, v19, v27, v31, v32, v33, v34, v36, v40, v42,
        v49, v54, v55, v57, v63, v65, v66, v67, v72, v73, v74, v75, v76, v77, v79, v80, v86, v87, v90,
        v94, v104, v107;
    struct s_143056300_0 *v2, *v7, *v14, *v15, *v16, *v24, *v25, *v46, *v47, *v58, *v88, *v89, *v95, *v96,
        *v111;
    struct s_1430578e0_1 *v3, *v6;
    void *v18, *v23, *v26, *v28, *v29, *v30, *v35, *v41, *v48, *v50, *v51, *v52, *v53, *v56, *v59, *v60,
        *v61, *v62, *v64, *v68, *v69, *v70, *v71, *v82, *v83, *v84, *v85, *v98, *v106;
    uint32_t v20, v21, v22, v37, v38, v39, v43, v44, v45, v92, v93, v97, v99, v100, v101, v102, v109,
        v110;
    struct s_143056300_33 *v78;
    int64_t v81;
    struct s_143056300_32 *v91, *v103, *v105;
    struct s_1453c60b0_0 *v108;
    uint64_t local_d0;
    uint8_t local_c8[21];
    uint8_t local_b0[32];
    uint8_t local_88[8];
    uint8_t local_80[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3167), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_80[48] = a2;
                v3 = ((struct s_1404e9720_34 *)(((char *)((void *)v2)) - 96));
                local_d0 = (uint64_t)v2;
                *(ptr_u *)&local_80[32] = a1;
                *(uint64_u *)&local_80[56] = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5) * -6148914691236517205) >> 1) * 96;
                a2 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + v5));
                if ((int64_t)v4 < 3841) {
                    v6 = v3;
                    v7 = a1;
                } else {
                    v8 = ((v4 >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v9 = v8 << 1;
                    v10 = (v8 << 5) + (v8 << 6);
                    a1 = (struct s_143056300_0 *)(*(uint64_u *)&local_80[32] + v10);
                    sub_1430578e0(((struct s_1404e9720_34 *)(*(uint64_u *)&local_80[32])), a1, ((struct s_1404e9720_34 *)(v8 * 192 + *(uint64_u *)&local_80[32])));
                    v11 = -v8;
                    v12 = (v11 << 5) + (v11 << 6);
                    sub_1430578e0(((struct s_1404e9720_34 *)(((char *)((void *)a2)) + v12)), a2, ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + v10)));
                    v6 = ((struct s_1404e9720_34 *)(((char *)((void *)v3)) + v12));
                    v7 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_80[32]));
                    sub_1430578e0(((struct s_1404e9720_34 *)(((char *)((void *)v3)) + (((-v9 << 1) - v9) << 5))), v6, v3);
                }
                sub_1430578e0(a1, a2, v6);
                v13 = local_d0;
                while ((uint64_t)a2 > (uint64_t)v7) {
                    v14 = ((struct s_1404e9720_34 *)(((char *)((void *)a2)) - 96));
                    if ((uint8_t)sub_1430562c0(v14, a2) != 0) break;
                    if ((uint8_t)sub_1430562c0(a2, v14) != 0) break;
                    a2 = v14;
                }
                a1 = ((struct s_1404e9720_34 *)(((char *)((void *)v7)) + v5 + 96));
                while ((uint64_t)a1 < v13) {
                    if ((uint8_t)sub_1430562c0(a1, a2) != 0) break;
                    if ((uint8_t)sub_1430562c0(a2, a1) != 0) break;
                    a1 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 96));
                }
                v15 = a1;
                v16 = a2;
                for (;;) {
                    for (; (uint64_t)v15 < v13; v15 = ((struct s_1404e9720_34 *)((uint64_t)v15 + 96))) {
                        if ((uint8_t)sub_1430562c0(a2, v15) != 0) continue;
                        if ((uint8_t)sub_1430562c0(v15, a2) != 0) break;
                        if (v15 != a1) {
                            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), a1);
                            *(uint64_u *)local_88 = 5;
                            v17 = a1->f0x40_64;
                            if ((((uint32_t)v17 > 5) | ((uint32_t)(v17 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v17 >> 32) >= 6) {
                                    *(uint32_u *)local_88 = (uint32_t)(v17 >> 32);
                                }
                                memcpy(local_80, ((char *)((void *)a1)) + 72, (uint64_t)(uint32_t)(v17 >> 32) << 2);
                                v17 = a1->f0x40_64;
                            }
                            *(uint64_u *)local_88 = v17;
                            v18 = ((char *)((void *)v15)) + 24;
                            a1->f0x40_64 = 5;
                            *(uint128_t *)a1 = *(uint128_t *)v15;
                            a1->f0xd_64 = v15->f0xd_64;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(v18)));
                            a1->f0x30_64 = v15->f0x30_64;
                            a1->f0x40_64 = 5;
                            v19 = v15->f0x40_64;
                            if ((((uint32_t)v19 > 5) | ((uint32_t)(v19 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v19 >> 32) >= 6) {
                                    a1->f0x40_32 = (uint32_t)(v19 >> 32);
                                }
                                memcpy(((char *)((void *)a1)) + 72, ((char *)((void *)v15)) + 72, (uint64_t)(uint32_t)(v19 >> 32) << 2);
                                v19 = v15->f0x40_64;
                            }
                            a1->f0x40_64 = v19;
                            v15->f0x40_64 = 5;
                            *(uint128_t *)v15 = *(uint128_t *)local_c8;
                            v15->f0xd_64 = *(uint64_u *)&local_c8[13];
                            sub_1453c60b0(((struct s_1400028d0_0 *)(v18)), ((struct s_1400028d0_0 *)(local_b0)));
                            v15->f0x30_64 = *(uint64_u *)&local_b0[24];
                            if ((void *)v15 != local_c8) {
                                v15->f0x40_64 = 5;
                                v20 = *(uint32_u *)&local_88[4];
                                v21 = *(uint32_u *)local_88;
                                if (((v21 > 5) | (v20 == 0)) != 0) {
                                    v22 = v21;
                                } else {
                                    if (__builtin_expect(!!(v20 < 6), 1)) {
                                        v22 = v21;
                                    } else {
                                        v15->f0x40_32 = v20;
                                        v22 = *(uint32_u *)local_88;
                                    }
                                    memcpy(((char *)((void *)v15)) + 72, local_80, (uint64_t)v20 << 2);
                                }
                                v15->f0x40_32 = v22;
                                v15->f0x44_32 = v20;
                            }
                        }
                        a1 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 96));
                    }
                    if (__builtin_expect(!!((uint64_t)v16 > (uint64_t)v7), 1)) {
                        *(ptr_u *)&local_80[40] = a1;
                        v23 = ((char *)((void *)v16)) - 32;
                        do {
                            v16 = ((struct s_1404e9720_34 *)(((char *)(v23)) - 64));
                            if ((uint8_t)sub_1430562c0(v16, a2) != 0) goto continue_b87;
                            v24 = ((struct s_1404e9720_34 *)(((char *)(v23)) + 32));
                            if (__builtin_expect(!!((uint8_t)sub_1430562c0(a2, v16) != 0), 1)) {
                                v16 = v24;
                                goto L_b90;
                            }
                            v25 = ((struct s_1404e9720_34 *)(((char *)((void *)a2)) - 96));
                            if (v24 != a2) {
                                sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v25);
                                *(uint64_u *)local_88 = 5;
                                v26 = ((char *)((void *)a2)) - 32;
                                v27 = *(uint64_u *)v26;
                                if (__builtin_expect(!!((((uint32_t)v27 > 5) | ((uint32_t)(v27 >> 32) == 0)) == 0), 1)) {
                                    if ((uint32_t)(v27 >> 32) >= 6) {
                                        *(uint32_u *)local_88 = (uint32_t)(v27 >> 32);
                                    }
                                    memcpy(local_80, ((char *)((void *)a2)) - 24, (uint64_t)(uint32_t)(v27 >> 32) << 2);
                                    v27 = *(uint64_u *)v26;
                                }
                                *(uint64_u *)local_88 = v27;
                                v28 = ((char *)(v23)) - 40;
                                *(uint64_u *)v26 = 5;
                                v29 = ((char *)(v23)) - 51;
                                *(uint64_u *)(((char *)((void *)a2)) - 83) = *(uint64_u *)v29;
                                *(uint128_t *)v25 = *(uint128_t *)v16;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) - 72)), ((struct s_1400028d0_0 *)(v28)));
                                v30 = ((char *)(v23)) - 16;
                                *(uint64_u *)(((char *)((void *)a2)) - 48) = *(uint64_u *)v30;
                                *(uint64_u *)v26 = 5;
                                v31 = *(uint64_u *)v23;
                                if ((((uint32_t)v31 > 5) | ((uint32_t)(v31 >> 32) == 0)) == 0) {
                                    if ((uint32_t)(v31 >> 32) >= 6) {
                                        *(uint32_u *)v26 = (uint32_t)(v31 >> 32);
                                    }
                                    memcpy(((char *)((void *)a2)) - 24, ((char *)(v23)) + 8, (uint64_t)(uint32_t)(v31 >> 32) << 2);
                                    v31 = *(uint64_u *)v23;
                                }
                                *(uint64_u *)v26 = v31;
                                *(uint64_u *)v23 = 5;
                                *(uint64_u *)v29 = *(uint64_u *)&local_c8[13];
                                *(uint128_t *)v16 = *(uint128_t *)local_c8;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v28)), ((struct s_1400028d0_0 *)(local_b0)));
                                a1 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_80[40]));
                                *(uint64_u *)v30 = *(uint64_u *)&local_b0[24];
                                if ((void *)v23 != local_88) {
                                    *(uint64_u *)v23 = 5;
                                    v32 = *(uint64_u *)local_88;
                                    if ((((uint32_t)v32 > 5) | ((uint32_t)(v32 >> 32) == 0)) != 0) {
                                        v33 = v32;
                                    } else {
                                        if ((uint32_t)(v32 >> 32) >= 6) {
                                            *(uint32_u *)v23 = (uint32_t)(v32 >> 32);
                                        }
                                        memcpy(((char *)(v23)) + 8, local_80, (uint64_t)(uint32_t)(v32 >> 32) << 2);
                                        v33 = *(uint64_u *)local_88;
                                    }
                                    *(uint64_u *)v23 = v33;
                                }
                            }
                            a2 = v25;
                        continue_b87:
                            v23 = ((char *)(v23)) - 96;
                        } while ((uint64_t)v16 > (uint64_t)v7);
                    }
                L_b90:
                    if ((uint64_t)v15 == local_d0 && v16 == v7) break;
                    if (v16 == v7) {
                        if (a1 != v15) {
                            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), a2);
                            *(uint64_u *)local_88 = 5;
                            v34 = a2->f0x40_64;
                            if ((((uint32_t)v34 > 5) | ((uint32_t)(v34 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v34 >> 32) >= 6) {
                                    *(uint32_u *)local_88 = (uint32_t)(v34 >> 32);
                                }
                                memcpy(local_80, ((char *)((void *)a2)) + 72, (uint64_t)(uint32_t)(v34 >> 32) << 2);
                                v34 = a2->f0x40_64;
                            }
                            *(uint64_u *)local_88 = v34;
                            a2->f0x40_64 = 5;
                            v35 = ((char *)((void *)a1)) + 24;
                            *(uint128_t *)a2 = *(uint128_t *)a1;
                            a2->f0xd_64 = a1->f0xd_64;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(v35)));
                            a2->f0x30_64 = a1->f0x30_64;
                            if (a1 != a2) {
                                a2->f0x40_64 = 5;
                                v36 = a1->f0x40_64;
                                if ((((uint32_t)v36 > 5) | ((uint32_t)(v36 >> 32) == 0)) == 0) {
                                    if ((uint32_t)(v36 >> 32) >= 6) {
                                        a2->f0x40_32 = (uint32_t)(v36 >> 32);
                                    }
                                    memcpy(((char *)((void *)a2)) + 72, ((char *)((void *)a1)) + 72, (uint64_t)(uint32_t)(v36 >> 32) << 2);
                                    v36 = a1->f0x40_64;
                                }
                                a2->f0x40_64 = v36;
                                a1->f0x40_64 = 5;
                            }
                            a1->f0xd_64 = *(uint64_u *)&local_c8[13];
                            *(uint128_t *)a1 = *(uint128_t *)local_c8;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(v35)), ((struct s_1400028d0_0 *)(local_b0)));
                            a1->f0x30_64 = *(uint64_u *)&local_b0[24];
                            if ((void *)local_c8 != a1) {
                                a1->f0x40_64 = 5;
                                v37 = *(uint32_u *)&local_88[4];
                                v38 = *(uint32_u *)local_88;
                                if (((v38 > 5) | (v37 == 0)) != 0) {
                                    v39 = v38;
                                } else {
                                    if (__builtin_expect(!!(v37 < 6), 1)) {
                                        v39 = v38;
                                    } else {
                                        a1->f0x40_32 = v37;
                                        v39 = *(uint32_u *)local_88;
                                    }
                                    memcpy(((char *)((void *)a1)) + 72, local_80, (uint64_t)v37 << 2);
                                }
                                a1->f0x40_32 = v39;
                                a1->f0x44_32 = v37;
                            }
                        }
                        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), a2);
                        *(uint64_u *)local_88 = 5;
                        v40 = a2->f0x40_64;
                        if ((((uint32_t)v40 > 5) | ((uint32_t)(v40 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v40 >> 32) >= 6) {
                                *(uint32_u *)local_88 = (uint32_t)(v40 >> 32);
                            }
                            memcpy(local_80, ((char *)((void *)a2)) + 72, (uint64_t)(uint32_t)(v40 >> 32) << 2);
                            v40 = a2->f0x40_64;
                        }
                        *(uint64_u *)local_88 = v40;
                        a2->f0x40_64 = 5;
                        v41 = ((char *)((void *)v15)) + 24;
                        *(uint128_t *)a2 = *(uint128_t *)v15;
                        a2->f0xd_64 = v15->f0xd_64;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(v41)));
                        a2->f0x30_64 = v15->f0x30_64;
                        if (v15 != a2) {
                            a2->f0x40_64 = 5;
                            v42 = v15->f0x40_64;
                            if ((((uint32_t)v42 > 5) | ((uint32_t)(v42 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v42 >> 32) >= 6) {
                                    a2->f0x40_32 = (uint32_t)(v42 >> 32);
                                }
                                memcpy(((char *)((void *)a2)) + 72, ((char *)((void *)v15)) + 72, (uint64_t)(uint32_t)(v42 >> 32) << 2);
                                v42 = v15->f0x40_64;
                            }
                            a2->f0x40_64 = v42;
                            v15->f0x40_64 = 5;
                        }
                        v15->f0xd_64 = *(uint64_u *)&local_c8[13];
                        *(uint128_t *)v15 = *(uint128_t *)local_c8;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(v41)), ((struct s_1400028d0_0 *)(local_b0)));
                        v15->f0x30_64 = *(uint64_u *)&local_b0[24];
                        if ((void *)local_c8 != v15) {
                            v15->f0x40_64 = 5;
                            v43 = *(uint32_u *)&local_88[4];
                            v44 = *(uint32_u *)local_88;
                            if (((v44 > 5) | (v43 == 0)) != 0) {
                                v45 = v44;
                            } else {
                                if (__builtin_expect(!!(v43 < 6), 1)) {
                                    v45 = v44;
                                } else {
                                    v15->f0x40_32 = v43;
                                    v45 = *(uint32_u *)local_88;
                                }
                                memcpy(((char *)((void *)v15)) + 72, local_80, (uint64_t)v43 << 2);
                            }
                            v15->f0x40_32 = v45;
                            v15->f0x44_32 = v43;
                        }
                        a2 = ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 96));
                        a1 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 96));
                        v15 = ((struct s_1404e9720_34 *)(((char *)((void *)v15)) + 96));
                        v46 = v7;
                    } else {
                        v46 = ((struct s_1404e9720_34 *)(((char *)((void *)v16)) - 96));
                        if ((uint64_t)v15 == local_d0) {
                            v47 = ((struct s_1404e9720_34 *)(((char *)((void *)a2)) - 96));
                            if (v16 != a2) {
                                sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v46);
                                *(uint64_u *)local_88 = 5;
                                v48 = ((char *)((void *)v16)) - 32;
                                v49 = *(uint64_u *)v48;
                                if (__builtin_expect(!!((((uint32_t)v49 > 5) | ((uint32_t)(v49 >> 32) == 0)) == 0), 1)) {
                                    if ((uint32_t)(v49 >> 32) >= 6) {
                                        *(uint32_u *)local_88 = (uint32_t)(v49 >> 32);
                                    }
                                    memcpy(local_80, ((char *)((void *)v16)) - 24, (uint64_t)(uint32_t)(v49 >> 32) << 2);
                                    v49 = *(uint64_u *)v48;
                                }
                                *(uint64_u *)local_88 = v49;
                                v50 = ((char *)((void *)a2)) - 72;
                                *(uint64_u *)v48 = 5;
                                v51 = ((char *)((void *)a2)) - 83;
                                *(uint64_u *)(((char *)((void *)v16)) - 83) = *(uint64_u *)v51;
                                *(uint128_t *)v46 = *(uint128_t *)v47;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v16)) - 72)), ((struct s_1400028d0_0 *)(v50)));
                                v52 = ((char *)((void *)a2)) - 48;
                                *(uint64_u *)(((char *)((void *)v16)) - 48) = *(uint64_u *)v52;
                                *(uint64_u *)v48 = 5;
                                v53 = ((char *)((void *)a2)) - 32;
                                v54 = *(uint64_u *)v53;
                                if ((((uint32_t)v54 > 5) | ((uint32_t)(v54 >> 32) == 0)) == 0) {
                                    if ((uint32_t)(v54 >> 32) >= 6) {
                                        *(uint32_u *)v48 = (uint32_t)(v54 >> 32);
                                    }
                                    memcpy(((char *)((void *)v16)) - 24, ((char *)((void *)a2)) - 24, (uint64_t)(uint32_t)(v54 >> 32) << 2);
                                    v54 = *(uint64_u *)v53;
                                }
                                *(uint64_u *)v48 = v54;
                                *(uint64_u *)v53 = 5;
                                *(uint64_u *)v51 = *(uint64_u *)&local_c8[13];
                                *(uint128_t *)v47 = *(uint128_t *)local_c8;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(v50)), ((struct s_1400028d0_0 *)(local_b0)));
                                *(uint64_u *)v52 = *(uint64_u *)&local_b0[24];
                                if ((void *)local_88 != v53) {
                                    *(uint64_u *)v53 = 5;
                                    v55 = *(uint64_u *)local_88;
                                    if (__builtin_expect(!!((((uint32_t)v55 > 5) | ((uint32_t)(v55 >> 32) == 0)) == 0), 1)) {
                                        if ((uint32_t)(v55 >> 32) >= 6) {
                                            *(uint32_u *)v53 = (uint32_t)(v55 >> 32);
                                        }
                                        memcpy(((char *)((void *)a2)) - 24, local_80, (uint64_t)(uint32_t)(v55 >> 32) << 2);
                                        v55 = *(uint64_u *)local_88;
                                    }
                                    *(uint64_u *)v53 = v55;
                                }
                                v7 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_80[32]));
                            }
                            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v47);
                            *(uint64_u *)local_88 = 5;
                            v56 = ((char *)((void *)a2)) - 32;
                            v57 = *(uint64_u *)v56;
                            if (__builtin_expect(!!((((uint32_t)v57 > 5) | ((uint32_t)(v57 >> 32) == 0)) == 0), 1)) {
                                if ((uint32_t)(v57 >> 32) >= 6) {
                                    *(uint32_u *)local_88 = (uint32_t)(v57 >> 32);
                                }
                                memcpy(local_80, ((char *)((void *)a2)) - 24, (uint64_t)(uint32_t)(v57 >> 32) << 2);
                                v57 = *(uint64_u *)v56;
                            }
                            *(uint64_u *)local_88 = v57;
                            v58 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) - 96));
                            *(uint64_u *)v56 = 5;
                            v59 = ((char *)((void *)a1)) - 72;
                            v60 = ((char *)((void *)a1)) - 83;
                            *(uint64_u *)(((char *)((void *)a2)) - 83) = *(uint64_u *)v60;
                            *(uint128_t *)v47 = *(uint128_t *)v58;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) - 72)), ((struct s_1400028d0_0 *)(v59)));
                            v61 = ((char *)((void *)a1)) - 48;
                            *(uint64_u *)(((char *)((void *)a2)) - 48) = *(uint64_u *)v61;
                            if (a1 != a2) {
                                *(uint64_u *)v56 = 5;
                                v62 = ((char *)((void *)a1)) - 32;
                                v63 = *(uint64_u *)v62;
                                if ((((uint32_t)v63 > 5) | ((uint32_t)(v63 >> 32) == 0)) == 0) {
                                    if ((uint32_t)(v63 >> 32) >= 6) {
                                        *(uint32_u *)v56 = (uint32_t)(v63 >> 32);
                                    }
                                    memcpy(((char *)((void *)a2)) - 24, ((char *)((void *)a1)) - 24, (uint64_t)(uint32_t)(v63 >> 32) << 2);
                                    v63 = *(uint64_u *)v62;
                                }
                                *(uint64_u *)v56 = v63;
                                *(uint64_u *)v62 = 5;
                            }
                            v64 = ((char *)((void *)a1)) - 32;
                            *(uint64_u *)v60 = *(uint64_u *)&local_c8[13];
                            *(uint128_t *)v58 = *(uint128_t *)local_c8;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(v59)), ((struct s_1400028d0_0 *)(local_b0)));
                            *(uint64_u *)v61 = *(uint64_u *)&local_b0[24];
                            if ((void *)local_88 == v64) {
                                a1 = v58;
                                a2 = v47;
                                v16 = v46;
                                goto continue_b146;
                            }
                            *(uint64_u *)v64 = 5;
                            v65 = *(uint64_u *)local_88;
                            if ((((uint32_t)v65 > 5) | ((uint32_t)(v65 >> 32) == 0)) != 0) {
                                v66 = v65;
                            } else {
                                if ((uint32_t)(v65 >> 32) >= 6) {
                                    *(uint32_u *)v64 = (uint32_t)(v65 >> 32);
                                }
                                memcpy(((char *)((void *)a1)) - 24, local_80, (uint64_t)(uint32_t)(v65 >> 32) << 2);
                                v66 = *(uint64_u *)local_88;
                            }
                            *(uint64_u *)v64 = v66;
                            a1 = v58;
                            a2 = v47;
                            v16 = v46;
                            goto continue_b146;
                        }
                        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v15);
                        *(uint64_u *)local_88 = 5;
                        v67 = v15->f0x40_64;
                        if (__builtin_expect(!!((((uint32_t)v67 > 5) | ((uint32_t)(v67 >> 32) == 0)) == 0), 1)) {
                            if ((uint32_t)(v67 >> 32) >= 6) {
                                *(uint32_u *)local_88 = (uint32_t)(v67 >> 32);
                            }
                            memcpy(local_80, ((char *)((void *)v15)) + 72, (uint64_t)(uint32_t)(v67 >> 32) << 2);
                            v67 = v15->f0x40_64;
                        }
                        *(uint64_u *)local_88 = v67;
                        v15->f0x40_64 = 5;
                        v68 = ((char *)((void *)v16)) - 72;
                        *(uint128_t *)v15 = *(uint128_t *)v46;
                        v69 = ((char *)((void *)v16)) - 83;
                        v15->f0xd_64 = *(uint64_u *)v69;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v15)) + 24)), ((struct s_1400028d0_0 *)(v68)));
                        v70 = ((char *)((void *)v16)) - 48;
                        v71 = ((char *)((void *)v16)) - 32;
                        v15->f0x30_64 = *(uint64_u *)v70;
                        if ((void *)v71 != &v15->f0x40_32) {
                            v15->f0x40_64 = 5;
                            v72 = *(uint64_u *)v71;
                            if ((((uint32_t)v72 > 5) | ((uint32_t)(v72 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v72 >> 32) >= 6) {
                                    v15->f0x40_32 = (uint32_t)(v72 >> 32);
                                }
                                memcpy(((char *)((void *)v15)) + 72, ((char *)((void *)v16)) - 24, (uint64_t)(uint32_t)(v72 >> 32) << 2);
                                v72 = *(uint64_u *)v71;
                            }
                            v15->f0x40_64 = v72;
                            *(uint64_u *)v71 = 5;
                        }
                        *(uint64_u *)v69 = *(uint64_u *)&local_c8[13];
                        *(uint128_t *)v46 = *(uint128_t *)local_c8;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(v68)), ((struct s_1400028d0_0 *)(local_b0)));
                        v7 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_80[32]));
                        *(uint64_u *)v70 = *(uint64_u *)&local_b0[24];
                        if ((void *)local_88 != v71) {
                            *(uint64_u *)v71 = 5;
                            v73 = *(uint64_u *)local_88;
                            if ((((uint32_t)v73 > 5) | ((uint32_t)(v73 >> 32) == 0)) != 0) {
                                v74 = v73;
                            } else {
                                if ((uint32_t)(v73 >> 32) >= 6) {
                                    *(uint32_u *)v71 = (uint32_t)(v73 >> 32);
                                }
                                memcpy(((char *)((void *)v16)) - 24, local_80, (uint64_t)(uint32_t)(v73 >> 32) << 2);
                                v74 = *(uint64_u *)local_88;
                            }
                            *(uint64_u *)v71 = v74;
                        }
                        v15 = ((struct s_1404e9720_34 *)(((char *)((void *)v15)) + 96));
                    }
                    v16 = v46;
                continue_b146:
                    v13 = local_d0;
                }
                v75 = *(uint64_u *)&local_80[56];
                a3 = (v75 >> 2) + (v75 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)v7) >= (int64_t)(*(uint64_u *)&local_80[48] - (uint64_t)a1)) {
                    sub_143056300(a1, ((struct s_1404e9720_34 *)(local_d0)), a3);
                    a1 = v7;
                } else {
                    sub_143056300(v7, a2, a3);
                    a2 = (struct s_143056300_0 *)local_d0;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 3168) goto L_b1;
                v2 = a2;
            } while (a3 != 0);
        }
        v76 = v1 / 192;
        v77 = v1 / 96;
        v78 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + v76 * 96 - 96));
        v79 = v76 + 1;
        do {
            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v78);
            *(uint64_u *)local_88 = 5;
            v80 = v78->f0x40_64;
            if ((((uint32_t)v80 > 5) | ((uint32_t)(v80 >> 32) == 0)) != 0) goto continue_b190;
            if ((uint32_t)(v80 >> 32) >= 6) {
                *(uint32_u *)local_88 = (uint32_t)(v80 >> 32);
            }
            memcpy(local_80, ((char *)((void *)v78)) + 72, (uint64_t)(uint32_t)(v80 >> 32) << 2);
            v80 = v78->f0x40_64;
        continue_b190:
            *(uint64_u *)local_88 = v80;
            v78->f0x40_64 = 5;
            sub_143057570(a1, v79 - 2, v77, ((struct s_1404e9720_34 *)(local_c8)));
            v79 = v79 - 1;
            v78 = ((struct s_1404e9720_34 *)(((char *)((void *)v78)) - 96));
        } while (v79 > 1);
        v81 = (uint64_t)a2 - (uint64_t)a1;
        if (__builtin_expect(!!(v81 < 97), 0)) {
            return;
        }
        v82 = ((char *)((void *)a1)) + 24;
        v83 = ((char *)((void *)a1)) + 72;
        v84 = ((char *)((void *)a2)) - 32;
        for (;;) {
            v85 = ((char *)(v84)) - 64;
            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(v85)));
            *(uint64_u *)local_88 = 5;
            v86 = *(uint64_u *)v84;
            if ((((uint32_t)v86 > 5) | ((uint32_t)(v86 >> 32) == 0)) == 0) {
                if ((uint32_t)(v86 >> 32) >= 6) {
                    *(uint32_u *)local_88 = (uint32_t)(v86 >> 32);
                }
                memcpy(local_80, ((char *)(v84)) + 8, (uint64_t)(uint32_t)(v86 >> 32) << 2);
                v86 = *(uint64_u *)v84;
            }
            *(uint64_u *)local_88 = v86;
            *(uint64_u *)v84 = 5;
            *(uint64_u *)(((char *)(v84)) - 51) = a1->f0xd_64;
            *(uint128_t *)v85 = *(uint128_t *)a1;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v84)) - 40)), ((struct s_1400028d0_0 *)(v82)));
            *(uint64_u *)(((char *)(v84)) - 16) = a1->f0x30_64;
            if ((void *)v84 == &a1->f0x40_32) goto continue_143057521;
            *(uint64_u *)v84 = 5;
            v87 = a1->f0x40_64;
            if ((((uint32_t)v87 > 5) | ((uint32_t)(v87 >> 32) == 0)) == 0) {
                if ((uint32_t)(v87 >> 32) >= 6) {
                    *(uint32_u *)v84 = (uint32_t)(v87 >> 32);
                }
                memcpy(((char *)(v84)) + 8, v83, (uint64_t)(uint32_t)(v87 >> 32) << 2);
                v87 = a1->f0x40_64;
            }
            *(uint64_u *)v84 = v87;
            a1->f0x40_64 = 5;
        continue_143057521:
            v81 = v81 - 96;
            sub_143057570(a1, 0, (v81 >> 5) * -6148914691236517205, ((struct s_1404e9720_34 *)(local_c8)));
            if (__builtin_expect(!!(v81 <= 96), 1)) {
                return;
            }
            v84 = ((char *)(v84)) - 96;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v88 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 96));
    if (v88 == a2) {
        return;
    }
    local_d0 = (uint64_t)a2;
    *(ptr_u *)&local_80[40] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_80[32] = ((char *)((void *)a1)) + 72;
    v89 = a1;
    v90 = 0xffffffffffffffa0;
    v91 = ((struct s_143056300_32 *)(((char *)((void *)a1)) + 120));
    do {
        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v88);
        v92 = v89->f0xa4_32;
        v93 = v89->f0xa0_32;
        if (((v93 > 5) | (v92 == 0)) == 0) {
            memcpy(local_80, ((char *)((void *)v89)) + 168, (uint64_t)v92 << 2);
        }
        *(uint32_u *)local_88 = v93;
        *(uint32_u *)&local_88[4] = v92;
        v89->f0xa0_64 = 5;
        if ((uint8_t)sub_1430562c0(((struct s_1404e9720_34 *)(local_c8)), a1) == 0) {
            v94 = sub_1430562c0(((struct s_1404e9720_34 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)v88)) - 96)));
            v95 = v88;
            while ((uint8_t)v94 != 0) {
                v95->f0xd_64 = *(uint64_u *)(((char *)((void *)v95)) - 83);
                v96 = ((struct s_1404e9720_34 *)(((char *)((void *)v95)) - 96));
                *(uint128_t *)v95 = *(uint128_t *)v96;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v95)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v95)) - 72)));
                v95->f0x30_64 = *(uint64_u *)(((char *)((void *)v95)) - 48);
                v95->f0x40_64 = 5;
                v97 = *(uint32_u *)(((char *)((void *)v95)) - 28);
                v98 = ((char *)((void *)v95)) - 32;
                v99 = *(uint32_u *)v98;
                if (((v99 > 5) | (v97 == 0)) != 0) goto continue_14305657e;
                if (v97 >= 6) {
                    v95->f0x40_32 = v97;
                }
                memcpy(((char *)((void *)v95)) + 72, ((char *)((void *)v95)) - 24, (uint64_t)v97 << 2);
            continue_14305657e:
                v95->f0x40_32 = v99;
                v95->f0x44_32 = v97;
                *(uint64_u *)v98 = 5;
                v94 = sub_1430562c0(((struct s_1404e9720_34 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)v95)) - 192)));
                v95 = v96;
            }
            v95->f0xd_64 = *(uint64_u *)&local_c8[13];
            *(uint128_t *)v95 = *(uint128_t *)local_c8;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v95)) + 24)), ((struct s_1400028d0_0 *)(local_b0)));
            v95->f0x30_64 = *(uint64_u *)&local_b0[24];
            if ((void *)local_c8 == v95) goto continue_b30;
            v95->f0x40_64 = 5;
            v100 = *(uint32_u *)&local_88[4];
            v101 = *(uint32_u *)local_88;
            if (__builtin_expect(!!(((v101 > 5) | (v100 == 0)) != 0), 0)) {
                v102 = v101;
            } else {
                if (v100 < 6) {
                    v102 = v101;
                } else {
                    v95->f0x40_32 = v100;
                    v102 = *(uint32_u *)local_88;
                }
                memcpy(((char *)((void *)v95)) + 72, local_80, (uint64_t)v100 << 2);
            }
            v95->f0x40_32 = v102;
            v95->f0x44_32 = v100;
        } else {
            v103 = v91;
            v104 = v90;
            do {
                v105 = ((struct s_143056300_32 *)(((char *)((void *)v103)) - 96));
                *(uint64_u *)(((char *)((void *)v103)) - 11) = *(uint64_u *)(((char *)((void *)v103)) - 107);
                *(uint128_t *)(((char *)((void *)v103)) - 24) = *(uint128_t *)(((char *)((void *)v103)) - 120);
                sub_1453c60b0(((struct s_1400028d0_0 *)(v103)), ((struct s_1400028d0_0 *)(v105)));
                v103->f0x18_64 = *(uint64_u *)(((char *)((void *)v103)) - 72);
                v103->f0x28_64 = 5;
                v106 = ((char *)((void *)v103)) - 56;
                v107 = *(uint64_u *)v106;
                if ((((uint32_t)v107 > 5) | ((uint32_t)(v107 >> 32) == 0)) != 0) goto continue_b12;
                if ((uint32_t)(v107 >> 32) >= 6) {
                    v103->f0x28_32 = (uint32_t)(v107 >> 32);
                }
                memcpy(((char *)((void *)v103)) + 48, ((char *)((void *)v103)) - 48, (uint64_t)(uint32_t)(v107 >> 32) << 2);
                v107 = *(uint64_u *)v106;
            continue_b12:
                v103->f0x28_64 = v107;
                *(uint64_u *)v106 = 5;
                v103 = v105;
                v104 = v104 + 96;
            } while (v104 != 0);
            v108 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_80[40]));
            a1->f0xd_64 = *(uint64_u *)&local_c8[13];
            *(uint128_t *)a1 = *(uint128_t *)local_c8;
            sub_1453c60b0(v108, ((struct s_1400028d0_0 *)(local_b0)));
            a1->f0x30_64 = *(uint64_u *)&local_b0[24];
            if ((void *)local_c8 == a1) goto continue_b30;
            v109 = *(uint32_u *)&local_88[4];
            v110 = *(uint32_u *)local_88;
            if (((v110 > 5) | (v109 == 0)) == 0) {
                memcpy(((void *)(*(uint64_u *)&local_80[32])), local_80, (uint64_t)v109 << 2);
            }
            a1->f0x40_32 = v110;
            a1->f0x44_32 = v109;
        }
    continue_b30:
        v111 = ((struct s_1404e9720_34 *)(((char *)((void *)v88)) + 96));
        v89 = v88;
        v90 = v90 - 96;
        v91 = ((struct s_143056300_32 *)(((char *)((void *)v91)) + 96));
        v88 = v111;
    } while ((uint64_t)v88 != local_d0);
    return;
}

void sub_143057570(void *a1, int64_t a2, uint64_t a3, struct s_143057570_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5, v11, v16, v22, v25, v26;
    void *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v18, *v19, *v20, *v21, *v23, *v24;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if ((uint8_t)sub_1430562c0(((struct s_1404e9720_34 *)(((char *)(a1)) + v6 * 96)), ((struct s_1404e9720_34 *)(((char *)(a1)) + v3 * 96))) == 0) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 96;
            v8 = ((char *)(a1)) + v4 * 96;
            *(uint128_t *)v8 = *(uint128_t *)v7;
            *(uint64_u *)(((char *)(v8)) + 13) = *(uint64_u *)(((char *)(v7)) + 13);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v8)) + 24)), ((struct s_1400028d0_0 *)(((char *)(v7)) + 24)));
            *(uint64_u *)(((char *)(v8)) + 48) = *(uint64_u *)(((char *)(v7)) + 48);
            if (v3 == v4) goto continue_143057687;
            v9 = ((char *)(v8)) + 64;
            *(uint64_u *)v9 = 5;
            v10 = ((char *)(v7)) + 64;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!((((uint32_t)v11 > 5) | ((uint32_t)(v11 >> 32) == 0)) == 0), 0)) {
                if ((uint32_t)(v11 >> 32) >= 6) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                memcpy(((char *)(v8)) + 72, ((char *)(v7)) + 72, (uint64_t)(uint32_t)(v11 >> 32) << 2);
                v11 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v11;
            *(uint64_u *)v10 = 5;
        continue_143057687:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0) {
        if (v3 == v2) {
            v12 = ((char *)(a1)) + v2 * 96;
            v13 = ((char *)(a1)) + v1 * 96;
            *(uint64_u *)(((char *)(v12)) + 13) = *(uint64_u *)(((char *)(v13)) + 13);
            *(uint128_t *)v12 = *(uint128_t *)v13;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v12)) + 24)), ((struct s_1400028d0_0 *)(((char *)(v13)) + 24)));
            *(uint64_u *)(((char *)(v12)) + 48) = *(uint64_u *)(((char *)(v13)) + 48);
            if (v1 == v2) {
                v3 = v1;
            } else {
                v14 = ((char *)(v12)) + 64;
                *(uint64_u *)v14 = 5;
                v15 = ((char *)(v13)) + 64;
                v16 = *(uint64_u *)v15;
                if ((((uint32_t)v16 > 5) | ((uint32_t)(v16 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v16 >> 32) >= 6) {
                        *(uint32_u *)v14 = (uint32_t)(v16 >> 32);
                    }
                    memcpy(((char *)(v12)) + 72, ((char *)(v13)) + 72, (uint64_t)(uint32_t)(v16 >> 32) << 2);
                    v16 = *(uint64_u *)v15;
                }
                *(uint64_u *)v14 = v16;
                *(uint64_u *)v15 = 5;
                v3 = v1;
            }
        }
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = ((char *)(a1)) + v17 * 96;
            if ((uint8_t)sub_1430562c0(((struct s_1404e9720_34 *)(v18)), a4) == 0) break;
            v19 = ((char *)(a1)) + v3 * 96;
            *(uint64_u *)(((char *)(v19)) + 13) = *(uint64_u *)(((char *)(v18)) + 13);
            *(uint128_t *)v19 = *(uint128_t *)v18;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v19)) + 24)), ((struct s_1400028d0_0 *)(((char *)(v18)) + 24)));
            *(uint64_u *)(((char *)(v19)) + 48) = *(uint64_u *)(((char *)(v18)) + 48);
            if (v17 == v3) goto continue_143057824;
            v20 = ((char *)(v19)) + 64;
            *(uint64_u *)v20 = 5;
            v21 = ((char *)(v18)) + 64;
            v22 = *(uint64_u *)v21;
            if (__builtin_expect(!!((((uint32_t)v22 > 5) | ((uint32_t)(v22 >> 32) == 0)) == 0), 0)) {
                if ((uint32_t)(v22 >> 32) >= 6) {
                    *(uint32_u *)v20 = (uint32_t)(v22 >> 32);
                }
                memcpy(((char *)(v19)) + 72, ((char *)(v18)) + 72, (uint64_t)(uint32_t)(v22 >> 32) << 2);
                v22 = *(uint64_u *)v21;
            }
            *(uint64_u *)v20 = v22;
            *(uint64_u *)v21 = 5;
        continue_143057824:
            if (v17 <= a2) goto L_b33;
            v3 = v17;
        }
    }
    v17 = v3;
L_b33:
    v23 = ((char *)(a1)) + v17 * 96;
    *(uint64_u *)(((char *)(v23)) + 13) = a4->f0xd_64;
    *(uint128_t *)v23 = *(uint128_t *)a4;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v23)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)));
    *(uint64_u *)(((char *)(v23)) + 48) = a4->f0x30_64;
    if (v23 == a4) {
        return;
    }
    v24 = ((char *)(v23)) + 64;
    *(uint64_u *)v24 = 5;
    v25 = a4->f0x40_64;
    if ((((uint32_t)v25 > 5) | ((uint32_t)(v25 >> 32) == 0)) != 0) {
        v26 = v25;
    } else {
        if ((uint32_t)(v25 >> 32) >= 6) {
            *(uint32_u *)v24 = (uint32_t)(v25 >> 32);
        }
        memcpy(((char *)(v23)) + 72, ((char *)((void *)a4)) + 72, (uint64_t)(uint32_t)(v25 >> 32) << 2);
        v26 = a4->f0x40_64;
    }
    *(uint64_u *)v24 = v26;
    a4->f0x40_64 = 5;
    return;
}

void sub_1430578e0(struct s_1430578e0_0 *a1, struct s_1430578e0_1 *a2, struct s_1430578e0_2 *a3)
{
    uint32_t v1, v2, v6, v7, v11, v12;
    bool v3, v8, v13;
    void *v4, *v9, *v14;
    uint64_t v5, v10, v15;
    uint8_t local_a8[21];
    uint8_t local_90[48];
    uint8_t local_60[32];

    if ((uint8_t)sub_1430562c0(a2, a1) != 0) {
        sub_145072400(((struct s_1400ff690_0 *)(local_a8)), a2);
        v1 = a2->f0x44_32;
        v2 = a2->f0x40_32;
        v3 = ((v2 > 5) | (v1 == 0)) != 0;
        if (!v3) {
            memcpy(local_60, ((char *)((void *)a2)) + 72, (uint64_t)v1 << 2);
        }
        *(uint32_u *)&local_90[40] = v2;
        *(uint32_u *)&local_90[44] = v1;
        a2->f0x40_64 = 5;
        v4 = ((char *)((void *)a1)) + 24;
        *(uint128_t *)a2 = *(uint128_t *)a1;
        a2->f0xd_64 = a1->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(v4)));
        a2->f0x30_64 = a1->f0x30_64;
        if ((void *)a1 != a2) {
            a2->f0x40_64 = 5;
            v5 = a1->f0x40_64;
            if ((((uint32_t)v5 > 5) | ((uint32_t)(v5 >> 32) == 0)) == 0) {
                if ((uint32_t)(v5 >> 32) >= 6) {
                    a2->f0x40_32 = (uint32_t)(v5 >> 32);
                }
                memcpy(((char *)((void *)a2)) + 72, ((char *)((void *)a1)) + 72, (uint64_t)(uint32_t)(v5 >> 32) << 2);
                v5 = a1->f0x40_64;
            }
            a2->f0x40_64 = v5;
            a1->f0x40_64 = 5;
        }
        a1->f0xd_64 = *(uint64_u *)&local_a8[13];
        *(uint128_t *)a1 = *(uint128_t *)local_a8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(v4)), ((struct s_1400028d0_0 *)(local_90)));
        a1->f0x30_64 = *(uint64_u *)&local_90[24];
        if ((void *)local_a8 != a1) {
            if (!v3) {
                memcpy(((char *)((void *)a1)) + 72, local_60, (uint64_t)v1 << 2);
            }
            a1->f0x40_32 = v2;
            a1->f0x44_32 = v1;
        }
    }
    if ((uint8_t)sub_1430562c0(a3, a2) == 0) {
        return;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), a3);
    v6 = a3->f0x44_32;
    v7 = a3->f0x40_32;
    v8 = ((v7 > 5) | (v6 == 0)) != 0;
    if (!v8) {
        memcpy(local_60, ((char *)((void *)a3)) + 72, (uint64_t)v6 << 2);
    }
    *(uint32_u *)&local_90[40] = v7;
    *(uint32_u *)&local_90[44] = v6;
    a3->f0x40_64 = 5;
    v9 = ((char *)((void *)a2)) + 24;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    a3->f0xd_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(v9)));
    a3->f0x30_64 = a2->f0x30_64;
    if ((void *)a2 != a3) {
        a3->f0x40_64 = 5;
        v10 = a2->f0x40_64;
        if ((((uint32_t)v10 > 5) | ((uint32_t)(v10 >> 32) == 0)) == 0) {
            if ((uint32_t)(v10 >> 32) >= 6) {
                a3->f0x40_32 = (uint32_t)(v10 >> 32);
            }
            memcpy(((char *)((void *)a3)) + 72, ((char *)((void *)a2)) + 72, (uint64_t)(uint32_t)(v10 >> 32) << 2);
            v10 = a2->f0x40_64;
        }
        a3->f0x40_64 = v10;
        a2->f0x40_64 = 5;
    }
    a2->f0xd_64 = *(uint64_u *)&local_a8[13];
    *(uint128_t *)a2 = *(uint128_t *)local_a8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v9)), ((struct s_1400028d0_0 *)(local_90)));
    a2->f0x30_64 = *(uint64_u *)&local_90[24];
    if ((void *)local_a8 != a2) {
        if (!v8) {
            memcpy(((char *)((void *)a2)) + 72, local_60, (uint64_t)v6 << 2);
        }
        a2->f0x40_32 = v7;
        a2->f0x44_32 = v6;
    }
    if ((uint8_t)sub_1430562c0(a2, a1) == 0) {
        return;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), a2);
    v11 = a2->f0x44_32;
    v12 = a2->f0x40_32;
    v13 = ((v12 > 5) | (v11 == 0)) != 0;
    if (!v13) {
        memcpy(local_60, ((char *)((void *)a2)) + 72, (uint64_t)v11 << 2);
    }
    *(uint32_u *)&local_90[40] = v12;
    *(uint32_u *)&local_90[44] = v11;
    a2->f0x40_64 = 5;
    v14 = ((char *)((void *)a1)) + 24;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    a2->f0xd_64 = a1->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v9)), ((struct s_1400028d0_0 *)(v14)));
    a2->f0x30_64 = a1->f0x30_64;
    if ((void *)a1 != a2) {
        a2->f0x40_64 = 5;
        v15 = a1->f0x40_64;
        if ((((uint32_t)v15 > 5) | ((uint32_t)(v15 >> 32) == 0)) == 0) {
            if ((uint32_t)(v15 >> 32) >= 6) {
                a2->f0x40_32 = (uint32_t)(v15 >> 32);
            }
            memcpy(((char *)((void *)a2)) + 72, ((char *)((void *)a1)) + 72, (uint64_t)(uint32_t)(v15 >> 32) << 2);
            v15 = a1->f0x40_64;
        }
        a2->f0x40_64 = v15;
        a1->f0x40_64 = 5;
    }
    a1->f0xd_64 = *(uint64_u *)&local_a8[13];
    *(uint128_t *)a1 = *(uint128_t *)local_a8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v14)), ((struct s_1400028d0_0 *)(local_90)));
    a1->f0x30_64 = *(uint64_u *)&local_90[24];
    if ((void *)local_a8 != a1) {
        if (!v13) {
            memcpy(((char *)((void *)a1)) + 72, local_60, (uint64_t)v11 << 2);
        }
        a1->f0x40_32 = v12;
        a1->f0x44_32 = v11;
    }
    return;
}

__regs_t sub_143057cb0(struct s_143057cb0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t rax;
    uint32_t v1;
    uint128_t v2, v8, v9, v14, v16, v17, v21, v22;
    void *v3;
    v256_t v4, v5, v6, v10, v11, v12, v13, v15, v18, v19, v20;
    uint64_t v7;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 72;
        v4 = concat256_128(ymm5h, xmm5);
        rax = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
            v13 = xor256(v12, v_eq32x8(v4, v4));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v3,   v7,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
            v7 = v7 + 8;
            v18 = concat256_128(v9, v8);
            v19 = v_fadd32x8(concat256_128(v16, v17), v18);
            v8 = trunc128_256(v19);
            v9 = extract128_256(v19, 128);
        } while (rax != v7);
        v20 = v_select32x8(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v18, v19);
        v21 = v_fadd32x4(v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    }
    return __regs(  rax,   v2);
}

void *sub_143057db0(struct s_143057db0_0 *a1, int32_t a2)
{
    uint16_t v1;
    struct s_143057db0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_143057db0_32 *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_143057db0_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a2) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_143057e10(struct s_143057e10_0 *a1, struct s_144fe0120_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v3, v8, v11, v14, v16;
    struct s_145072400_0 *v4, *v6, *v7;
    uint32_t v5;
    uint128_t v9, v17, v18, v19, v20, v21, v22, v23, v24;
    float v10, v12, v13;
    void *v15;
    uint8_t local_4198[48];
    uint128_t local_4168;
    uint128_t local_4158;
    uint128_t local_4148;
    uint128_t local_4138;
    uint8_t local_4128[64];
    uint8_t local_40e8[16384];

    __chkstk();
    local_4138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4138, &local_4148);
    v1 = sub_144f8d270(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), &local_4148, a4, local_40e8, 1024, 0);
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v3 = (uint32_t)v1;
    v4 = (struct s_145072400_0 *)sub_144d9c140(16, v3 << 6);
    v5 = a1->f0x4_32;
    v6 = (struct s_145072400_0 *)a1->f0x8_64;
    if (v5 != 0) {
        v7 = v4;
        v8 = (uint64_t)v5 << 6;
        do {
            if (v7 != NULL) {
                sub_145072400(v7, ((struct s_1404e9720_34 *)(v6)));
            }
            v7 = ((struct s_1400ff690_0 *)(((char *)((void *)v7)) + 64));
            v6 = ((struct s_1400ff690_0 *)(((char *)((void *)v6)) + 64));
            v8 = v8 - 64;
        } while (v8 != 0);
        v6 = (struct s_145072400_0 *)a1->f0x8_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v1;
    if ((int32_t)v1 < 1) {
        return;
    }
    v9 = local_4148;
    v10 = a3 * a3;
    v11 = v3 << 4;
    v12 = 0.017453292f * as_f32(a5);
    v13 = 0.017453292f * as_f32(a6);
    v14 = 0;
    do {
        v15 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4198 + v14 + 176) - 32) & 0xfffffffffffffff0);
        if (v15 == NULL) goto continue_b25;
        v16 = sub_144e3fa30(*(uint32_u *)(((char *)(v15)) + 156));
        if (v15 == a2 || (uint8_t)v16 != 0) goto continue_b25;
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(v15)), a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto continue_b25;
        if (((uint64_t)(sub_1411c4f40(((struct s_1400016d0_33 *)(v15))))) == (uint64_t)a2) goto continue_b25;
        local_4158 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_4158, &local_4168);
        v17 = v_fsub32x4(local_4168, v9);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v20) >= v10)) goto continue_b25;
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v23 = v_shuffle32x4(v22, v22, 2, 3, 4, 5);
        if (!(as_f32((uint32_t)v23) > -1.0f)) {
            v24 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v23))) {
            v24 = 0x3fc90fdb;
        } else {
            v24 = asinf(v23);
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v24) > v12 && v13 > as_f32((uint32_t)v24)), 0)) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_4128)), ((struct s_1400016d0_33 *)(v15)));
            sub_143058740(a1, ((struct s_1404e9720_34 *)(local_4128)));
        }
    continue_b25:
        v14 = v14 + 16;
    } while (v11 != v14);
    return;
}

void sub_143058170(struct s_143058740_0 *a1, struct s_143058170_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    struct s_140373390_0 *v1;
    void *v2, *v3, *v13, *v45;
    float v4, v5, v6, v7, v14, v16, v34;
    uint32_t v8, v11, v12, v18, v36, v39, v40, v43, v44;
    uint64_t v9, v35, v37, v41;
    struct s_143058170_32 *v10;
    struct s_143058170_33 *v15;
    struct s_1400746e0_0 *v17;
    struct s_145026220_0 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_143058170_34 *v38;
    struct s_143058170_35 *v42;
    uint32_t local_1d4;
    uint8_t local_1d0[8];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_140[24];
    uint128_t local_128;

    v1 = (struct s_140373390_0 *)sub_144f20050(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140373390(v1, ((struct s_140064f50_2 *)(local_140)));
    v2 = *(ptr_u *)&local_140[8];
    v3 = *(ptr_u *)&local_140[16];
    if (v2 == v3) {
        return;
    }
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    v6 = a3 * a3;
    v7 = a4 * a4;
    do {
        v8 = *(uint32_u *)v2;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_14305829a;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_14305829a;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto continue_14305829a;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_14305829a;
        *(ptr_u *)local_140 = v2;
        v14 = v4 * 0.017453292f;
        v15 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
        v16 = v5 * 0.017453292f;
        do {
            if (v15->f0x30_8 == 2) {
                if ((uint8_t)sub_1407b6c90(v15) != 0) {
                    v17 = (struct s_1400746e0_0 *)VCALL(v15, 21)(v15);
                    if (v17 != NULL) {
                        *(uint32_u *)local_1d0 = 0xffffffff;
                        sub_1400746e0(v17, 0xa4f43033, local_1d0);
                        v18 = *(uint32_u *)local_1d0;
                        if (v18 != -1) {
                            *(float_u *)&local_1d0[4] = v16;
                            local_1d4 = v18;
                            *(v256_u *)local_188 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_188[20] = 0x3f800000;
                            *(uint32_u *)&local_188[40] = 0x3f800000;
                            v19 = (struct s_145026220_0 *)VCALL(v15, 21)(v15, v18);
                            sub_145026220(v19, local_1d4, local_188);
                            v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            local_1b8 = v20;
                            sub_144dc3790(&local_1b8, &local_128);
                            v21 = *(uint128_t *)&local_188[48];
                            v22 = local_128;
                            local_1c8 = v20;
                            sub_144dc3790(&local_1c8, &local_198);
                            v23 = v_fsub32x4(v21, local_198);
                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = rsqrtps(v26);
                            v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                            v29 = v_shuffle32x4(v28, v28, 2, 3, 4, 5);
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v29) > -1.0f)), 1)) {
                                v30 = 0xbfc90fdb;
                            } else if (!(1.0f > as_f32((uint32_t)v29))) {
                                v30 = 0x3fc90fdb;
                            } else {
                                v30 = asinf(v29);
                            }
                            v16 = *(float_u *)&local_1d0[4];
                            if (v14 > as_f32((uint32_t)v30)) {
                                v31 = v_fsub32x4(v22, v21);
                                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                                if (v7 >= v34 && v34 >= v6 && as_f32((uint32_t)v30) > v16) {
                                    v35 = local_1d4;
                                    local_1a8 = *(uint128_t *)&g_148efec20;
                                    sub_141fd3110(((struct s_1400ff690_0 *)(&local_128)), v15, v35, &local_1a8);
                                    sub_143058740(a1, ((struct s_1404e9720_34 *)(&local_128)));
                                }
                            }
                        }
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return;
                }
                v36 = *(uint32_u *)v2;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                            v40 = v38->f0x30_32;
                            if ((v39 & v40) != v40) {
                                v41 = 0;
                                goto continue_b32;
                            }
                            v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                            goto continue_b32;
                        }
                    }
                }
                v41 = 0;
            continue_b32:
                if (v41 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == 0x1ffff) {
                return;
            }
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                return;
            }
            v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
            if (((v43 >> 17) & 0x3ff) != v36 >> 22) {
                return;
            }
            v44 = v42->f0x30_32;
            if ((v43 & v44) != v44) {
                return;
            }
            v45 = (void *)v42->f0x0_64;
            v15 = ((struct s_1400016d0_33 *)(((char *)(v45)) + v42->f0x8_32 * (uint32_t)v37));
        } while (v45 != NULL);
        break;
    continue_14305829a:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return;
}

int8_t sub_143058640(struct s_143054cf0_1 *a1, void *a2, struct s_143058640_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9;
    struct s_145072400_0 *v3, *v6, *v7;
    uint8_t local_78[72];

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    if ((uint8_t)sub_143054cf0(((struct s_1400ff690_0 *)(local_78)), a1, a2) == 0) {
        return 1;
    }
    v1 = a3->f0x4_32;
    if (v1 != a3->f0x0_32) {
        v2 = v1;
        v3 = (struct s_145072400_0 *)a3->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)v4 << 6);
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            v6 = v3;
            v7 = (struct s_145072400_0 *)a3->f0x8_64;
            v8 = (uint64_t)v5 << 6;
            do {
                if (v6 != NULL) {
                    sub_145072400(v6, ((struct s_1404e9720_34 *)(v7)));
                }
                v6 = ((struct s_1400ff690_0 *)(((char *)((void *)v6)) + 64));
                v7 = ((struct s_1400ff690_0 *)(((char *)((void *)v7)) + 64));
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        v9 = a3->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v4;
        v2 = a3->f0x4_32;
    }
    a3->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 6))), ((struct s_1404e9720_34 *)(local_78)));
    }
    return 1;
}

void sub_143058740(struct s_143058740_0 *a1, struct s_145072400_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9;
    struct s_145072400_0 *v3, *v6, *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_145072400_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)v4 << 6);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = v3;
            v7 = (struct s_145072400_0 *)a1->f0x8_64;
            v8 = (uint64_t)v5 << 6;
            do {
                if (v6 != NULL) {
                    sub_145072400(v6, ((struct s_1404e9720_34 *)(v7)));
                }
                v6 = ((struct s_1400ff690_0 *)(((char *)((void *)v6)) + 64));
                v7 = ((struct s_1400ff690_0 *)(((char *)((void *)v7)) + 64));
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 6))), a2); return;
}

void sub_143058820(struct s_143058820_0 *a1)
{
    uint32_t v1, v4, v5, v8, v12, v13, v23, v31, v33, v36, v38, v48, v50, v57, v61, v67;
    uint64_t v2, v9, v30, v37, v41, v46, v49;
    struct s_143058820_32 *v3;
    void *v6, *v7, *v14, *v17, *v35, *v53, *v54;
    struct s_143058820_34 *v10, *v55;
    struct s_143058820_33 *v11;
    struct s_143058820_35 *v15;
    bool v16, v29, v34;
    struct s_143058820_36 *v18;
    uint128_t v19, v44, v58, v59;
    struct s_143058820_37 *v20;
    struct s_143058820_38 *v21;
    struct s_143058820_39 *v22;
    struct s_143058820_40 *v24;
    struct s_143058820_41 *v25;
    uint16_t v26, v52, v62;
    struct s_14399c030_0 *v27;
    struct s_1439a7700_0 *v28;
    struct s_143058820_42 *v32, *v56, *v60;
    uint8_t v39, v47, v63;
    struct s_143058820_43 *v40;
    struct s_143058820_44 *v42;
    struct s_1425259c0_0 *v43;
    struct s_143058820_45 *v45;
    struct s_143058820_50 *v51;
    struct s_140b08940_0 *v64;
    struct s_143058820_47 *v65;
    struct s_143058820_48 *v66;
    struct s_143058820_49 *v68;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_143058820_34 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = ((char *)(v7)) + 156;
    v15 = (struct s_143058820_35 *)sub_1450bb780(*(uint32_u *)v14);
    v16 = v10 == NULL;
    if (!v16 && v15 != NULL) {
        if ((uint8_t)sub_143be3aa0(v15->f0x14c_32, ((void *)(v15->f0x150_64)), v10, 0x69f6488f) == 0) {
            if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
                sub_1413b7360(v15, ((struct s_1400016d0_33 *)(v10)), 1, 0x69f6488f);
            } else if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v7)), 4) == 0) {
                sub_1413b7360(v15, ((struct s_1400016d0_33 *)(v10)), 1, 0x69f6488f);
            }
        }
    }
    v17 = ((char *)(v7)) + 48;
    if (*(uint8_t *)v17 != 3) {
        sub_141a0fae0(((struct class_1462e6510 *)(v7)), 1.0f);
    }
    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v7)) + 56)));
    if (v18 != NULL) {
        if (v15 != NULL) {
            VCALL(v15, 59)(v15, 0, 0, 0);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 22))(v18)   != 0) {
            v19 = *(uint128_t *)(((char *)(v7)) + 80);
            local_78 = v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v19, *(uint128_u *)(((char *)(v7)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            VCALL(v18, 175)(v18, &local_78, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18->f0x1b8_8 = v18->f0x1b8_8 | 1;
        }
        v18->f0x18_8 = v18->f0x18_8 & 0xdf;
        v20 = (struct s_143058820_37 *)sub_1450bb780(*(uint32_u *)v14);
        if (v20 != NULL) {
            sub_145da9cd0(v20->f0x8_64);
        } else {
            sub_1402b4400(v18, &g_14ab440c8);
        }
    }
    if (!v16 && v10->f0x30_8 == 3 && *(uint8_t *)v17 == 4) {
        v21 = (struct s_143058820_38 *)sub_144eaa5a0(*(uint32_u *)v14);
        if (v21 != NULL) {
            v22 = (struct s_143058820_39 *)v21->f0x28_64;
            if (v22 != NULL) {
                v23 = v10->f0x9c_32;
                v24 = (struct s_143058820_40 *)v22->f0x28_64;
                if ((uint8_t)sub_144e238f0(v23) != 0 && v24 != NULL) {
                    v25 = (struct s_143058820_41 *)v24->f0x10_64;
                    v26 = v25->f0x348_32;
                    if (((uint8_t)v26 & 0x10) != 0) {
                        if (!((v26 >> 10) & 1)) goto L_b38;
                    } else if (!((v26 >> 10) & 1) || (v25->f0x34c_32 & 0x20) == 0) goto L_b38;
                    v27 = (struct s_14399c030_0 *)sub_1407ba8d0(v23);
                    if (v27 == NULL) goto L_b42;
                    *(ptr_u *)local_68 = &local_c8;
                    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_68[8] = (void *)sub_143059110;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_14399c030(v27, ((struct s_140007b80_0 *)(local_68)));
                    goto L_b42;
                }
            }
        }
    L_b38:
        if ((uint8_t)sub_144e238f0(v10->f0x9c_32) == 0) {
            if ((uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(v7))) == 1) {
                v28 = (struct s_1439a7700_0 *)sub_1407ba8d0(v10->f0x9c_32);
                if (v28 != NULL) {
                    sub_1439a7700(v28, ((struct s_14003d350_38 *)(v7)));
                }
            }
        }
    }
L_b42:
    local_c8 = 0;
    v29 = v15 == NULL;
    if (!v29) {
        sub_144e40a00(v15, &local_c8);
    }
    if (__builtin_expect(!!((uint8_t)sub_14196eca0(((struct class_1462e6510 *)(v7)), ((struct s_1400016d0_33 *)(v10)), 0) == 0), 0)) {
        v30 = sub_141316830(((struct s_1400016d0_33 *)(v7)));
        if (!v16 && (uint8_t)v30 != 0) {
            v31 = a1->f0x60_32;
            v32 = (struct s_143058820_42 *)a1->f0x50_64;
            v33 = v31 | 2;
            if (__builtin_expect(!!(v32 != NULL), 1)) {
                v34 = (v32->f0x158_32 >> 9) & 1;
                v35 = ((char *)((void *)a1)) + 16;
                local_f8 = (uint64_t)v35;
                v36 = v34 ? v33 : v31 | 0x22;
                *(uint32_u *)local_f0 = v36;
                v37 = (uint64_t)&local_b8;
                v38 = v36;
            } else {
                v35 = ((char *)((void *)a1)) + 16;
                *(uint32_u *)local_f0 = v33;
                local_f8 = (uint64_t)v35;
                v37 = (uint64_t)&local_b8;
                v32 = NULL;
                v38 = v33;
            }
            sub_141acaed0(((struct s_1400016d0_33 *)(v7)), ((struct s_1400044d0_16 *)(&local_c8)), ((void *)(v37)), ((struct s_1408d4c40_32 *)(v32)), local_f8, *(uint64_u *)local_f0);
            sub_145c0bb00(v10, ((struct s_1400016d0_33 *)(v7)), 48, v38, ((uint64_t)(v35)), a1->f0x50_64);
            v39 = 1;
            goto L_b66;
        }
    }
    local_b8 = 0;
    sub_141acaed0(((struct s_1400016d0_33 *)(v7)), ((struct s_1400044d0_16 *)(&local_c8)), &local_b8, ((struct s_1408d4c40_32 *)(a1->f0x50_64)), ((uint64_t)(((char *)((void *)a1)) + 16)), a1->f0x60_32);
    if ((uint8_t)sub_14196eca0(((struct class_1462e6510 *)(v7)), ((struct s_1400016d0_33 *)(v10)), 0) == 0) {
        sub_14176b3c0(((struct class_1462e6510 *)(v7)), v10, 52);
        v39 = 1;
    } else {
        v40 = (struct s_143058820_43 *)sub_14523f870(*(uint32_u *)v14);
        if (v40 == NULL) {
            sub_14176b3c0(((struct class_1462e6510 *)(v7)), v10, 52);
            v39 = 1;
        } else {
            v41 = ((uint64_t)(sub_143059140(((struct s_1400016d0_33 *)(v10)), ((struct s_1401eb240_34 *)(sub_1401ec990(v40))), 52, 0)));
            if (v41 == 0 || v41 == (uint64_t)v7) {
                v42 = (struct s_143058820_44 *)sub_14504f500(*(uint32_u *)v14);
                if (v42 == NULL) {
                    v39 = 1;
                } else {
                    v42->f0x21_8 = v42->f0x21_8 | 1;
                    v39 = 1;
                }
            } else {
                v39 = 0;
            }
            v43 = (struct s_1425259c0_0 *)sub_145050850(v40->f0x754_32, ((void *)(v40->f0x758_64)), 0xf8c4fcf4);
            if (v43 != NULL) {
                sub_1425259c0(v43, 1);
            }
            if (v39 == 0) {
                sub_14176b3c0(((struct class_1462e6510 *)(v7)), v10, 52);
                v39 = 1;
            }
        }
    }
    if (!v29) {
        local_88 = local_b8;
        v44 = local_c8;
        local_98 = v44;
        sub_145232c20(((struct s_1401f7500_45 *)(v15)), &local_98, &local_88);
    }
    if (*(uint8_t *)v17 == 3) {
        v45 = (struct s_143058820_45 *)sub_144e63d10(*(uint32_u *)v14);
        if (v45 != NULL) {
            *(uint128_t *)(((char *)((void *)v45)) + 1568) = local_c8;
            if ((int8_t)v45->f0x234_8 > -1) {
                *(uint128_t *)(((char *)((void *)v45)) + 1584) = local_b8;
            } else {
                v46 = v45->f0x8_64 & 0xfffffffffffffff0;
                v47 = *(uint8_t *)(v46 + 48);
                if ((uint8_t)sub_144dd12a0(v47, *(uint32_u *)(v46 + 156), local_a8) != 0) {
                    v48 = *(uint32_u *)local_a8;
                    v49 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v47 << 3)) + 16) + ((uint64_t)(v48 >> 5) << 2);
                    v50 = atomic_or32(v49, (uint32_t)1 << ((uint8_t)v48 & 0x1f));
                }
                *(uint128_t *)(((char *)((void *)v45)) + 1584) = local_b8;
            }
        }
    }
L_b66:
    if (__builtin_expect(!!(((v39 ^ 1) | v16) == 0 && v10->f0x30_8 == 3 && *(uint8_t *)v17 == 4), 0)) {
        v51 = (struct s_143058820_50 *)sub_145cad850(v10->f0x9c_32, v7, 1);
        if (v51 != NULL) {
            v52 = v51->f0x140_16;
            v53 = (void *)v51->f0x138_64;
            if ((uint64_t)v7 == ((uint64_t)(sub_140a09cc0(v53, v52)))) {
                sub_143059280(v53, v52, ((struct s_1400016d0_33 *)(v10)), 0, 1);
            }
            if ((uint8_t)sub_140d8aa30(v51, 0) == 0) {
                sub_143059400(v51, 4, v10);
                if ((v51->f0xd0_32 & 0x3c000) == 0x4000) {
                    sub_1424bc510(((struct s_1400016d0_33 *)(v10)));
                }
            }
        }
        v54 = ((char *)((void *)a1)) + 16;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v54))) != 0) {
            v55 = (struct s_143058820_34 *)sub_1450da490(*(uint32_u *)v14);
            if (__builtin_expect(!!(v55 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 33, 1, 1, 1, 1, 5);
                v55 = (struct s_143058820_34 *)sub_1450da490(*(uint32_u *)v14);
                if (v55 == NULL) goto L_b69;
            }
            if ((a1->f0x61_8 & 1) == 0) {
                sub_1440ba830(((struct s_14003c8e0_0 *)(v55)), ((struct s_1401013c0_1 *)(v54)));
            } else {
                v56 = (struct s_143058820_42 *)a1->f0x50_64;
                if (v56 == NULL) {
                    sub_1440ba830(((struct s_14003c8e0_0 *)(v55)), ((struct s_1401013c0_1 *)(v54)));
                } else if ((v56->f0x15b_8 & 0x20) != 0) {
                    v57 = v56->f0x128_32;
                    sub_140f998e0(&local_b8, v10, 1);
                    v58 = local_b8;
                    v59 = v_fsub32x4(local_c8, v58);
                    local_b8 = v58;
                    *(uint128_t *)local_a8 = v59;
                    sub_1440ba910(((struct s_14003c8e0_0 *)(v55)), ((struct s_1401013c0_1 *)(v54)), local_a8, &local_b8, v57);
                    v10 = v55;
                } else {
                    sub_1440ba830(((struct s_14003c8e0_0 *)(v55)), ((struct s_1401013c0_1 *)(v54)));
                }
            }
        }
    }
L_b69:
    v60 = (struct s_143058820_42 *)a1->f0x50_64;
    if (v60 != NULL) {
        v61 = v60->f0x158_32;
        if (__builtin_expect(!!(((uint8_t)v61 & 0x30) == 0), 0)) {
            v62 = v61;
            v63 = (v60->f0x15d_8 & 4) >> 2;
        } else {
            v64 = (struct s_140b08940_0 *)sub_1450da490(*(uint32_u *)v14);
            if (v64 == NULL) {
                v62 = v61;
                v63 = 0;
            } else {
                sub_140b08940(v64, 1, 0);
                v62 = *(uint32_u *)(a1->f0x50_64 + 344);
                v63 = 0;
            }
        }
        if ((v62 >> 13) & 1) {
            if (*(uint8_t *)v17 == 4) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, 0, 0, 0);
                if (!v29) {
                    VCALL(v15, 59)(v15, 1, 2, 0);
                }
            }
        } else if (v63 != 0 && *(uint8_t *)v17 == 4) {
            v65 = (struct s_143058820_47 *)sub_1450da490(*(uint32_u *)v14);
            if (v65 != NULL) {
                v66 = (struct s_143058820_48 *)sub_144e258f0(((struct s_1400016d0_33 *)(v7)));
                if (v66 != NULL) {
                    v66->f0x1d4_32 = *(uint32_u *)&g_148efec60;
                }
                v67 = v65->f0x14_32;
                if (!((v67 >> 14) & 1)) {
                    v65->f0x14_32 = v67 | 0x4000;
                    if ((v65->f0x28_64 | v65->f0x18_64) != 0) {
                        ((fn_t)v65->f0x30_64)(((char *)((void *)v65)) + 24, 46);
                    }
                }
            }
        }
    }
    v68 = (struct s_143058820_49 *)a1->f0x58_64;
    if (v68 == NULL || (v68->f0x2c_8 & 1) == 0) {
        if ((uint8_t)sub_141316830(((struct s_1400016d0_33 *)(v7))) == 0) {
            return;
        }
        if ((uint8_t)sub_1411693a0(*(uint32_u *)v14, 41) == 0) {
            return;
        }
    }
    sub_14099c860(((struct s_1400016d0_33 *)(v7)), 0);
    return;
}

void sub_1430590c0(struct s_1430590c0_0 *a1, struct s_1430590c0_1 *a2)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = ((char *)((void *)a2)) + 16;
        a1->f0x0_64 = a2->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(v1)), ((struct s_1404e9720_34 *)(v2)));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        a1->f0x60_32 = a2->f0x60_32;
    }
    return;
}

struct s_1439a76e0_0 *sub_143059110(uint64_t a1, struct s_143059110_1 *a2)
{
    struct s_1439a76e0_0 *v1;

    v1 = (struct s_1439a76e0_0 *)sub_1407ba8d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1439a1230_0 *)(sub_1439a76e0(v1, 2, 0)));
}

void *sub_143059140(struct s_143059140_0 *a1, struct s_143059140_1 *a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint8_t v5;
    struct s_143059140_34 *v6;
    struct s_143059140_35 *v7;
    void *v8;
    uint8_t local_49;
    uint128_t local_48;

    if (a2->f0x0_64 == 0) {
        return NULL;
    }
    if (a2->f0x8_64 == 0) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
        v2 = ((uint64_t)(sub_1451cada0(v3)));
        if (v2 == 0) {
            return NULL;
        }
        v4 = v3;
    } else {
        v4 = v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = a1->f0x9c_32;
    }
    v5 = a4 << 5;
    local_49 = v5 | 0x18;
    v6 = (struct s_143059140_34 *)sub_1450da490(v4);
    if (v6 != NULL) {
        v7 = (struct s_143059140_35 *)v6->f0xb48_64;
        if (v7 != NULL && (v7->f0x6_8 & 0x20) != 0) {
            local_49 = v5 | 0x1c;
        }
    }
    local_48 = 0;
    v8 = (void *)sub_145bb2730(((struct s_140407090_0 *)(v2 + 5136)), a2, &local_49, &local_48, a3, 0, 0);
    return v8;
}

void sub_143059280(void *a1, uint32_t a2, struct s_143059280_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v13, v24;
    uint64_t v2, v3, v4, v5, v14, v16;
    uint32_t v6, v8, v9, v10, v17, v19, v20, v21;
    struct s_143059280_33 *v7;
    void *v11, *v12, *v15, *v22, *v23;
    struct s_143059280_32 *v18;

    v1 = a5;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140e14650(a1, a2);
    }
    if ((uint16_t)a2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v3 == 0) {
        v4 = (uint32_t)(uint16_t)a2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(a1)) + v5);
            if (v6 == 0x1ffff) goto continue_b17;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) goto continue_b17;
            v11 = (void *)v7->f0x0_64;
            v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
            v13 = (uint64_t)v12 == v2;
            if (v11 == NULL) goto continue_b17;
            if (__builtin_expect(!!((v13 & v1) == 0), 0)) {
                sub_1418d1ff0(((struct s_140551590_0 *)(v12)), a3, 0, a4);
            }
        continue_b17:
            v5 = v5 + 4;
        } while (v4 != v5);
    } else {
        v14 = (uint32_t)(uint16_t)a2 << 2;
        v15 = (void *)(v3 + 400);
        v16 = 0;
        do {
            v17 = *(uint32_u *)(((char *)(a1)) + v16);
            if (v17 == 0x1ffff) goto continue_b7;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((v17 ^ v20) > 0x1ffff || (v21 = v18->f0x30_32, (v20 & v21) != v21)) goto continue_b7;
            v22 = (void *)v18->f0x0_64;
            v23 = ((char *)(v22)) + v19 * v18->f0x8_32;
            v24 = (uint64_t)v23 == v2;
            if (v22 == NULL) goto continue_b7;
            if ((v24 & v1) != 0) goto continue_b7;
            if (__builtin_expect(!!(sub_1406d91d0(((struct s_140007210_32 *)(v15)), *(uint32_u *)(((char *)(v23)) + 216)) == 0), 0)) {
                sub_1418d1ff0(((struct s_140551590_0 *)(v23)), a3, 0, a4);
            }
        continue_b7:
            v16 = v16 + 4;
        } while (v14 != v16);
    }
    return;
}

void sub_143059400(struct s_143059400_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    sub_143059460(((void *)(a1->f0x138_64)), a1->f0x140_16, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(a3)), a2);
    sub_14176ac80(a1);
    a1->f0x778_32 = a2;
    v1 = a1->f0x530_64;
    if ((v1 >> 30) & 1) {
        a1->f0x530_64 = v1 & 0xffffffffbfffffff;
    }
    return;
}

void sub_143059460(void *a1, uint32_t a2, struct s_143059460_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v9, v10, v19, v21, v22, v23;
    uint64_t v2, v3, v4, v5, v14, v15, v16, v18, v27, v28;
    struct s_143059460_33 *v7;
    void *v11, *v12, *v17, *v24, *v25;
    uint8_t v13, v26;
    struct s_143059460_32 *v20;

    v1 = a5;
    v2 = sub_140e14650(a1, a2);
    if (__builtin_expect(!!((uint16_t)a2 == 0), 0)) {
        return;
    }
    v3 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (uint32_t)(uint16_t)a2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(a1)) + v5);
            if (v6 == 0x1ffff) goto continue_b22;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff) goto continue_b22;
            v10 = v7->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b22;
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) goto continue_b22;
            v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
            v13 = v1 == 24;
            v14 = sub_141a19110(((struct s_141a19110_0 *)(v12)), a3, 1, 0);
            if (__builtin_expect(!!((v13 & ((uint64_t)v12 != v2)) != 0 || (uint8_t)v14 == 0), 1)) {
                sub_141cd6bd0(((struct s_140551590_0 *)(v12)), a3, 1);
            } else {
                v15 = sub_1457d7b30(*(uint32_u *)(((char *)(v12)) + 348), *(uint64_u *)(((char *)(v12)) + 520));
                sub_141a19200(((struct s_140551590_0 *)(v12)), a3, (uint8_t)v15, a4, v1, 0, 0);
            }
        continue_b22:
            v5 = v5 + 4;
        } while (v4 != v5);
    } else {
        v16 = (uint32_t)(uint16_t)a2 << 2;
        v17 = (void *)(v3 + 400);
        v18 = 0;
        do {
            v19 = *(uint32_u *)(((char *)(a1)) + v18);
            if (v19 == 0x1ffff) goto continue_b4;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((v19 ^ v22) > 0x1ffff) goto continue_b4;
            v23 = v20->f0x30_32;
            if ((v22 & v23) != v23) goto continue_b4;
            v24 = (void *)v20->f0x0_64;
            if (v24 == NULL) goto continue_b4;
            v25 = ((char *)(v24)) + v21 * v20->f0x8_32;
            v26 = v1 == 24;
            v27 = sub_141a19110(((struct s_141a19110_0 *)(v25)), a3, 1, 0);
            if (__builtin_expect(!!((v26 & ((uint64_t)v25 != v2)) != 0 || (uint8_t)v27 == 0), 0)) {
                sub_141cd6bd0(((struct s_140551590_0 *)(v25)), a3, 1);
            } else if (sub_1406d91d0(((struct s_140007210_32 *)(v17)), *(uint32_u *)(((char *)(v25)) + 216)) == 0) {
                v28 = sub_1457d7b30(*(uint32_u *)(((char *)(v25)) + 348), *(uint64_u *)(((char *)(v25)) + 520));
                sub_141a19200(((struct s_140551590_0 *)(v25)), a3, (uint8_t)v28, a4, v1, 0, 0);
            }
        continue_b4:
            v18 = v18 + 4;
        } while (v16 != v18);
    }
    return;
}

int32_t sub_1430596a0(uint32_t a1, void *a2)
{
    void *v1;
    uint32_t v2;

    if (a1 == 0x78a66d2a) {
        return 0;
    }
    if (__builtin_expect(!!(a1 != 0x67f7ba9f), 0)) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        if (a2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(a2)) + 48))) != 0) {
            if ((*(uint8_t *)(((char *)(a2)) + 178) & 0xc) == 12) {
                return 1;
            }
        }
        if ((uint8_t)sub_1424c5d40(*(uint8_t *)(((char *)(a2)) + 1), *(uint8_t *)(((char *)(a2)) + 1553)) != 0) {
            return 2;
        }
    }
    v1 = ((char *)(a2)) + 1296;
    v2 = (uint32_t)(uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) << 1;
    return v2;
}

uint64_t sub_143059720(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x1ff1cf >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 21)) & 1);
}

uint64_t sub_143059740(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x17ffef7fefed >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 45)) & 1);
}

uint64_t sub_143059760(struct s_143059760_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12;
    struct s_143059760_34 *v2;
    struct s_143059760_33 *v3;
    struct s_143059760_35 *v7;
    void *v10;
    uint64_t v11, v13, v17, v18;
    struct s_143059760_36 *v14;
    uint8_t v15;
    struct s_143059760_37 *v16;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143059760_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return (uint64_t)v2;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = v2->f0x9c_32;
    v13 = ((uint64_t)(sub_1451cada0(v12)));
    v14 = (struct s_143059760_36 *)sub_1450e1520(v12);
    v15 = v13 == 0;
    if (((v14 == NULL) | v15) != 0) {
        return ((uint64_t)v14 & 0xffffffffffffff00) | v15;
    }
    v16 = (struct s_143059760_37 *)sub_1450bb780(*(uint32_u *)(((char *)(v10)) + v11 + 156));
    if (v16 != NULL) {
        VCALL(v16, 59)(v16, 0, 0, 0);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_14197bee0(v16, &local_88, &local_78);
    }
    v17 = v14->f0x88_64;
    v18 = v13 + 5136;
    local_a8 = *(uint128_u *)(v17 != 0 ? v17 : (uint64_t)&g_14abb6900);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_a9 = 24;
    local_98 = 0;
    sub_142562e90(((void *)(v18)), &local_a8, &local_a9, &local_98);
    *(uint64_u *)local_68 = 0x300000002;
    *(uint8_t *)&local_68[12] = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[13] = 257;
    *(uint32_u *)&local_68[15] = 0;
    *(uint16_u *)&local_68[19] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    v2 = (struct s_143059760_34 *)sub_1457b85a0(((uint64_t)(((char *)((void *)v14)) + 16)), 0, ((struct s_140532b80_3 *)(local_68)));
    return (uint64_t)v2;
}

void sub_143059980(struct s_143059980_0 *a1, struct s_143059980_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    }
    return;
}

void sub_1430599a0(struct s_1430599a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2;
    struct s_1430599a0_32 *v3;
    struct s_1430599a0_33 *v7;
    void *v10, *v11;
    struct s_1416ff9f0_0 *v12;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (__builtin_expect(!!(((v10 == NULL) | (v2 == 0)) == 0), 1)) {
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            sub_14176b370(((struct class_1462e6510 *)(v11)), ((void *)(v2)), 0);
            v12 = (struct s_1416ff9f0_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v11)) + 156));
            if (v12 != NULL) {
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_1416ff9f0(v12, &local_28);
            }
        }
    }
    return;
}

void sub_143059aa0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143059aa0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142f88f60(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0); return;
            }
        }
    }
    return;
}

void sub_143059b00(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 17);
        if (v1 != NULL) {
            sub_14374b3f0(v1, 1); return;
        }
    }
    return;
}

void sub_143059b30(struct s_143059b30_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint32_t v2;
    uint8_t local_c0[168];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        v2 = a1->f0xd8_32;
        if (v2 != 0) {
            if ((a1->f0x208_32 & 0x64) == 36) {
                ((struct class_14622bed0 *)((struct class_14622bed0 *)local_c0))->ctor(v2);
                v1->vt->vf1(v1, local_c0, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
                a1->f0x208_8 = a1->f0x208_8 & 0xfb;
            }
        }
    }
    return;
}

void sub_143059ba0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143059ba0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        v5 = v4 & 0x7fe0000;
        if (v5 == (v1 & 0xfffe0000)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 0); return;
            }
        }
    }
    return;
}

uint64_t sub_143059c00(struct s_143059c00_0 *a1)
{
    struct s_143059c00_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143059c00_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_1407393d0(v1, 2, 1, 1);
        v2 = v1->f0x10_32;
        if ((v2 >> 8) & 1) {
            v1 = (struct s_143059c00_33 *)(uint64_t)v2;
        } else {
            v1->f0x10_32 = v2 | 0x100;
            v3 = v1->f0x28_64 | v1->f0x18_64;
            if (v3 != 0) {
                return ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 8);
            }
            v1 = (struct s_143059c00_33 *)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_143059c70(struct s_143059c70_0 *a1)
{
    struct s_143059c70_33 *v1;
    uint32_t v2;

    v1 = (struct s_143059c70_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x0_8 == 1) {
        v2 = v1->f0x180_32;
        if (!((v2 >> 16) & 1)) {
            v1->f0x180_32 = v2 | 0x10000;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                ((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 16);
            }
        }
    }
    if (a1->f0x1_8 == 1) {
        sub_141b1cda0(v1, 1);
    }
    if (a1->f0x2_8 == 1) {
        sub_141500bb0(v1, 2, 1, 1, 0);
    }
    return;
}

void sub_143059d10(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_143059d10_32 *v2;
    void *v5;
    uint64_t v7, v8;
    uint8_t local_48[48];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
            v7 = ((uint64_t)(sub_1451cada0(v6)));
            v8 = ((uint64_t)(sub_1450e1520(v6)));
            if (((v8 == 0) | (v7 == 0)) == 0) {
                sub_142562c20(((struct s_140407090_0 *)(v7 + 5136)), 0, 0, 0);
                *(uint64_u *)local_48 = 0x300000002;
                *(uint32_u *)&local_48[8] = 0;
                *(uint8_t *)&local_48[12] = 0;
                *(uint16_u *)&local_48[13] = 257;
                *(uint32_u *)&local_48[15] = 0;
                *(uint16_u *)&local_48[19] = 0;
                *(uint128_u *)&local_48[24] = 0;
                *(uint64_u *)&local_48[40] = 0;
                sub_1457b85a0(v8 + 16, 0, ((struct s_140532b80_3 *)(local_48)));
            }
        }
    }
    return;
}

void sub_143059e10(struct s_143059e10_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2;
    struct s_143059e10_32 *v3;
    struct s_143059e10_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (((v2 == 0) | (v10 == NULL)) == 0) {
                sub_14176b370(((struct class_1462e6510 *)(((char *)(v10)) + v8 * v7->f0x8_32)), ((void *)(v2)), 0); return;
            }
        }
    }
    return;
}

void sub_143059ec0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143059ec0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(4, 0, 0); return;
        }
    }
    return;
}

void sub_143059f20(struct s_143059f20_0 *a1)
{
    a1->f0x208_8 = a1->f0x208_8 | 0x80;
    return;
}

void sub_143059f30(struct s_143059f30_0 *a1)
{
    a1->f0x208_8 = a1->f0x208_8 & 0x7f;
    return;
}

void sub_143059f40(struct s_143059f40_0 *a1, void *a2)
{
    sub_140c40600(a1->f0xd0_64, (uint8_t)a1->f0xfc_32, a2, (uint8_t)((a1->f0x208_32 >> 18) & 1)); return;
}

void sub_143059f70(struct s_143059f70_0 *a1, struct s_14305a930_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_143059f70_32 *v1;
    uint64_t v2;
    bool v3;
    float v4, v8, v9, v15, v19;
    uint128_t v5, v6, v7, v13, v14, v16, v17, v18, v20;
    uint32_t v10, v12;
    uint8_t v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_143059f70_32 *)a5;
    sub_141acaed0(a1, ((struct s_1400044d0_16 *)(a3)), ((void *)(a4)), ((struct s_1408d4c40_32 *)(v1)), 0, 0);
    v2 = ((uint64_t)(sub_145311e80(a2)));
    if ((uint8_t)v2 != 0) {
        v3 = v1 == NULL;
        if (!v3) {
            v4 = v1->f0x120_f32;
            if (v4 > 0.0f) goto L_b4;
        }
        v5 = *(uint128_t *)a3;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v4 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) * *(float_u *)&g_148efebb4;
        if (v3) {
            v10 = 0;
            v11 = 0;
            v12 = 0x3e99999a;
            goto L_b9;
        }
    L_b4:
        if (v1->f0x124_f32 >= 0.0f) {
            if (v1->f0xfc_f32 > 0.0f) {
                *(uint64_u *)local_88 = 0x3f800000;
                *(uint64_u *)&local_88[8] = 0;
                *(uint64_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                *(uint64_u *)&local_88[32] = 0;
                *(uint64_u *)&local_88[40] = 0x3f800000;
                sub_144fa06a0(a2, &local_98);
                local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v13 = local_a8;
                local_d8 = local_98;
                local_c8 = v13;
                v14 = sub_1404f74a0(&local_c8, &local_d8, local_88);
                v15 = as_f32((uint32_t)sub_142559210(v14, 0.0, v1->f0xfc_f32 * 0.017453292f));
                v2 = __clobbered_rax;
                v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v1->f0x124_f32 + -1.0f, 1.0f) * v4;
            }
        }
        v11 = v1->f0x15c_8 & 1;
        v10 = v1->f0x108_32;
        v12 = v1->f0x128_32;
    L_b9:
        sub_14305a590(local_88, a1, a2, 0.0, v4, v12, v11, v10);
        *(uint128_t *)a3 = *(uint128_t *)local_88;
        sub_14305a8e0(a3, a1->f0x9c_32);
    }
    v16 = *(uint128_t *)a3;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > 10000.0f) {
        v20 = (uint128_t)as_u32(10000.0f / v19);
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16);
    }
    return;
}

void sub_14305a220(void *a1, struct s_14305a220_1 *a2, void *a3, struct s_14305a220_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v8, v9, v10, v15, v16, v17, v18, v19;
    bool v20;

    if (a4 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 0.0f)) {
        return;
    }
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = a4->f0xf8_f32;
    v9 = a4->f0xfc_f32;
    v10 = as_f32((uint32_t)v_fdiv32x4(v_shuffle64x2(v1, v1, 1, 2), v7));
    v11 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v12);
    v14 = rsqrtps(v13);
    v15 = v10 * v10 * as_f32((uint32_t)v12);
    v16 = f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13), v_fmul32x4(v14, v14), u128(0xbf000000bf000000, 0xbf000000bf000000)), v14, v_fneg32x4(v14))), f32_fma(v15, f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), -0.058063675f, 0.61657274f), -1.3692656f), f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), -0.41861972f, 4.296965f), -4.481793f)) * as_f32((uint32_t)v_fmuladd32x4(v12, v11, v_fneg32x4(v11))), f32_fma(v15, f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), 0.22480115f, -1.1894282f), 1.4181067f), f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), 2.1733725f, -6.5378485f), 5.4817924f)) * v10) * 57.295776f;
    if (__builtin_expect(!!(v8 > v16 || v16 > v9), 1)) {
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17;
        v20 = 1.1754944e-38f <= v17;
        a2->f0x8_f32 = as_f32((uint32_t)-(int32_t)v20 & as_u32(v19)) * as_f32((uint32_t)as_u128(tanf(as_f32((uint32_t)v_select32x4(insert128(0xbd6dd42d, (uint32_t)-(int32_t)(v16 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v16)))) * 0.017453292f)));
        v21 = *(uint128_t *)a2;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = (uint32_t)v7;
        v1 = v_fmul32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
        *(uint128_t *)a2 = v1;
    }
    v27 = *(uint128_t *)(((char *)((void *)a4)) + 272);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f)) {
        return;
    }
    if ((a4->f0x15c_8 & 2) != 0) {
        v30 = *(uint128_t *)(((char *)(a1)) + 64);
        v31 = *(uint128_t *)(((char *)(a1)) + 80);
        v32 = *(uint128_t *)(((char *)(a1)) + 96);
    } else {
        v33 = (uint64_t)v1;
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v31 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), 0x3f800000);
        v30 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), 0x3f800000));
        v32 = u128(0x3f800000, 0x0);
    }
    v38 = (uint32_t)v27;
    *(uint128_t *)a3 = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30)));
    return;
}

void sub_14305a590(void *a1, void *a2, struct s_14305a930_1 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v16, v17;
    uint64_t v8, v12, v15, v18;
    float v13;
    uint8_t v14;
    uint8_t local_308[80];
    uint32_t local_2b8;
    uint8_t local_2b4[44];
    uint128_t local_288;
    uint8_t local_278[128];
    uint8_t local_1f8[292];

    v1 = *(uint128_t *)(((char *)(a2)) + 64);
    v2 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 80), 4, 5, 6, 3);
    v3 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 96), 4, 5, 6, 3);
    VCALL(a2, 65)(a2, local_1f8);
    v4 = *(uint128_t *)local_1f8;
    local_2b8 = 0x3f800000;
    *(uint128_u *)local_2b4 = 0;
    *(uint32_u *)&local_2b4[16] = 0x42c80000;
    *(uint8_t *)&local_2b4[20] = 0;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = v_fround_rtz32x4(v_fmul32x4(v6, v4));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    v9 = v_fround_rtz32x4(v_fmul32x4(v6, 0));
    *(uint64_u *)&local_2b4[28] = 0x3f800000;
    *(uint64_u *)&local_2b4[36] = 0;
    *(uint128_t *)local_308 = v1;
    *(uint128_t *)&local_308[16] = v2;
    *(uint128_t *)&local_308[32] = v3;
    *(uint128_t *)&local_308[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    sub_144fa06a0(a3, &local_288);
    v10 = local_288;
    v11 = v_fround_rtz32x4(v_fmul32x4(v6, v10));
    v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)&local_308[64] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    if (a4 > 0.0f) {
        *(float_u *)&local_2b4[12] = a4;
    }
    v13 = as_f32(a5);
    v14 = a7;
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v16 = ((uint128_t)v15 << 64) | v15;
    if (v13 > 0.0f) {
        *(float_u *)&local_2b4[16] = v13;
    }
    v17 = a6;
    if (v14 != 0) {
        v17 = sub_14305a930(a2, a3, v17, a8);
    }
    sub_143b12fe0(v17, &local_2b8, local_2b4);
    *(uint8_t *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[16] = 0x3f800000;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)&local_1f8[40] = 0;
    *(uint64_u *)&local_1f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[48] = 0;
    *(uint64_u *)&local_1f8[56] = 0x3f800000;
    *(uint128_t *)&local_1f8[64] = 0;
    *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v_fmul32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000)), v16, 0, 1, -1, 4);
    *(uint32_u *)&local_1f8[96] = 0x3f800000;
    *(uint128_u *)&local_1f8[100] = 0;
    *(uint32_u *)&local_1f8[116] = 0x42c80000;
    *(uint8_t *)&local_1f8[120] = 0;
    *(uint64_u *)&local_1f8[128] = 0x3f800000;
    *(uint64_u *)&local_1f8[136] = 0;
    *(uint32_u *)&local_1f8[144] = 0;
    *(v256_u *)&local_1f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[172] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[204] = 0x7f7fffff;
    *(uint64_u *)&local_1f8[208] = 0;
    *(uint64_u *)&local_1f8[216] = 0x3f800000;
    *(uint64_u *)&local_1f8[232] = 0;
    *(uint64_u *)&local_1f8[224] = 0x3f80000000000000;
    *(v256_u *)&local_1f8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[260] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[64] = v256(0, 0, 0, 0);
    sub_142c074e0(((struct s_142c074e0_0 *)(local_1f8)), local_308, local_278);
    *(uint128_t *)a1 = *(uint128_t *)&local_278[80];
    v18 = *(uint64_u *)&local_278[120];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

void sub_14305a8e0(void *a1, uint32_t a2)
{
    struct s_14305a8e0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_14305a8e0_32 *)sub_144de6230(a2);
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        sub_140f998e0(&local_28, v1, 1);
        *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a1, local_28);
    }
    return;
}

float sub_14305a930(void *a1, struct s_14305a930_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v6, v7, v10, v36;
    float v4, v5, v8, v9, v11, v12, v13, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    uint32_t v14, v17, v18, v21, v22, v25, v26;
    uint64_t v15, v23;
    struct s_14305a930_32 *v16;
    void *v19, *v27;
    uint8_t v20;
    struct s_14305a930_33 *v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    }
    if ((uint8_t)sub_14305ad00(a1, a2, &local_d8, a4) == 0) {
        v1 = 0;
    } else {
        v2 = v_shuffle32x4(v_fmul32x4(local_d8, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
        if (!(v4 > 0.0f)) {
            a3 = 0;
            v1 = (uint128_t)as_u32(v4);
        } else {
            v5 = v4 * as_f32((uint32_t)a3);
            if (!(as_f32((uint32_t)a3) > 0.0f)) {
                a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a3)), a3, (uint128_t)as_u32(f32_min_x86(0.0f, v5)));
                v1 = (uint128_t)as_u32(v4);
            } else {
                a3 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v5)), 0, 32);
                v1 = (uint128_t)as_u32(v4);
            }
        }
    }
    if (a1 == NULL) {
        return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    }
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    sub_144fa06a0(a2, &local_88);
    local_a8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v6 = local_98;
    local_c8 = local_88;
    local_b8 = v6;
    v7 = sub_1404f74a0(&local_b8, &local_c8, local_78);
    if (as_f32((uint32_t)v7) >= 0.0f) {
        v8 = *(float_u *)&g_148efec04;
        if (v8 >= 0.0f) {
            v9 = *(float_u *)&g_148efec08;
            if (!(as_f32((uint32_t)v1) > 0.0f)) {
                v10 = (uint128_t)as_u32(v9);
            } else {
                v11 = *(float_u *)&g_148efec0c;
                v12 = f32_fma(v11 - v9, as_f32((uint32_t)v1), v9);
                if (!(v11 > v9)) {
                    v10 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v12 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v9, v12)));
                } else {
                    v10 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v12 < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v11, v12)));
                }
            }
            if (v8 > 0.0f) {
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * f32_min_x86(1.0f, as_f32((uint32_t)v7) / (v8 * 0.017453292f))), 0, 32);
            }
            a3 = insert128(v10, as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)a3)), 0, 32);
        }
        v13 = *(float_u *)&g_148efec30;
        if (v13 > 0.0f) {
            v14 = a2->f0x28_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 != NULL) {
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                        v18 = v16->f0x30_32;
                        if ((v17 & v18) == v18) {
                            v19 = (void *)v16->f0x0_64;
                            if (v19 != NULL) {
                                v20 = *(uint8_t *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32 + 48);
                                if (a2->f0x30_32 == 0xa4f43033) {
                                    v21 = as_u32(v13 + as_f32((uint32_t)a3));
                                } else {
                                    v21 = a3;
                                }
                                if (v20 != 2) {
                                    v21 = a3;
                                }
                                a3 = v21;
                            }
                        }
                    }
                }
            }
        }
        if (!(*(float_u *)&g_148efec50 > 0.0f)) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v22 = a2->f0x28_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v26 = v24->f0x30_32;
        if ((v25 & v26) == v26) {
            v27 = (void *)v24->f0x0_64;
            if (v27 != NULL) {
                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32)), ((struct s_140001830_35 *)(&g_147f04550))) != 0) {
                    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + *(float_u *)&g_148efec50), 0, 32);
                }
            }
        }
    } else {
        v28 = *(float_u *)&g_148efec10;
        if (!(v28 >= 0.0f)) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v29 = *(float_u *)&g_148efec14;
        if (!(v29 >= 0.0f)) {
            return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
        }
        v30 = v29 * 0.017453292f;
        v31 = v28 * 0.017453292f;
        v32 = as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v33 = v30 - v31;
        if (v33 >= 1e-6f) {
            v34 = (v32 - v31) / v33;
            if (0.0f > v34) {
                return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            }
            v35 = f32_min_x86(1.0f, v34);
            if (!(v35 > 0.0f)) {
                return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            }
            v36 = insert128(0x3f800000, as_u32(v35), 0, 32);
        } else {
            if (!(v32 >= v30)) {
                return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            }
            v36 = 0x3f800000;
        }
        v37 = f32_fma(-as_f32((uint32_t)a3), as_f32((uint32_t)v36), as_f32((uint32_t)a3));
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a3))), 0)) {
            a3 = ~insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v37)), 0, 32);
        } else {
            a3 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < as_f32((uint32_t)a3)), 0, 32), a3, (uint128_t)as_u32(f32_min_x86(0.0f, v37)));
        }
    }
    return f32_max_x86(as_f32((uint32_t)a3), 0.0f);
}

int32_t sub_14305ad00(void *a1, struct s_14305ad00_1 *a2, void *a3, float a4)
{
    uint32_t v1, v4, v5, v9, v11;
    uint64_t v2, v10, v12;
    struct s_14305ad00_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    float v32;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;

    *(uint64_u *)a3 = 0x8000000080000000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x80000000bf800000;
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 4) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v7)), ((struct s_140001830_35 *)(&g_147f04550))) != 0) {
            return 1;
        }
        v9 = a2->f0x30_32;
        if (v9 == 0) {
            return 0;
        }
        if (VCALL(v7, 21)(v7)   == 0) {
            return 0;
        }
        v10 = sub_1400746e0(((struct class_146699e40 *)(VCALL(v7, 21)(v7))), v9, &local_18c);
        v11 = local_18c;
        if (((v11 != -1) & (uint8_t)v10) != 1) {
            return 0;
        }
        if (*(uint8_t *)&g_148efebfc == 1) {
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_128 = 0x3f800000;
            *(uint32_u *)&local_128[20] = 0x3f800000;
            *(uint32_u *)&local_128[40] = 0x3f800000;
            VCALL(v7, 29)(v7, v11, local_128);
            *(uint128_t *)a3 = *(uint128_t *)&local_128[16];
        }
        v12 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v7)), ((struct s_140001830_35 *)(&g_147f04570)));
        if (a1 == NULL || (uint8_t)v12 == 0) {
            return 1;
        }
        sub_144fa06a0(a2, local_128);
        local_148 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_148, &local_138);
        v13 = *(uint128_t *)a3;
        v14 = (uint64_t)v_fsub32x4(*(uint128_t *)local_128, local_138);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = (uint64_t)v13;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = *(uint32_u *)&g_148efec00;
        local_168 = v13;
        local_158 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        local_178 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), u128(0x80000000bf800000, 0x8000000080000000)));
        sub_145180510(local_128, &local_158, &local_168, &local_178);
        *(uint128_t *)a3 = *(uint128_t *)local_128;
        return 1;
    }
    if (v8 == 3 && a1 != NULL) {
        sub_144fa06a0(a2, local_128);
        local_188 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_188, &local_e8);
        v25 = v_fsub32x4(*(uint128_t *)local_128, local_e8);
        v26 = (uint64_t)v25;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25), u128(0x8000000080000000, 0x8000000080000000));
        v32 = as_f32((uint32_t)as_u128(atan2f(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3))));
        v33 = (uint128_t)as_u32(v32 * 0.63661975f);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = v35 & u128(0x100000001, 0x100000001);
        v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
        v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
        v44 = v_eq32x4(v42, v42);
        v45 = (uint128_t)as_u32(a4 * 0.63661975f);
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = (uint128_t)as_u32(a4);
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v54 = v48 & u128(0x100000001, 0x100000001);
        v55 = v_select32x4(v_eq32x4(v54, 0), v53, v52);
        v56 = v_select32x4(v_sub32x4(0, v54), v53, v52);
        *(uint128_t *)a3 = v_fmuladd32x4(v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, v44) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v48, v44) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000))));
        return ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14305b330(void *a1, uint64_t a2, uint64_t a3, struct s_140a35080_2 *a4)
{
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(a2)));
    sub_144ed0120(local_128, 1, ((void *)(a3)));
    sub_140a35080(a1, ((struct s_1400704c0_1 *)(local_128)), a4);
    return;
}

void sub_14305b3e0(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v4, v12;
    uint32_t v5, v8, v9, v13, v16, v17;
    uint64_t v6, v10, v11, v14, v18;
    struct s_14305b3e0_32 *v7;
    struct s_14305b3e0_33 *v15;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a3 - 1;
    *(uint64_u *)&local_54[12] = a3;
    *(uint64_u *)&local_54[4] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = *(uint32_u *)(((char *)(a1)) + (v4 << 3) + 4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v7 != NULL), 1)) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                        v10 = v7->f0x0_64;
                        if (v10 != 0) {
                            sub_140dcf0a0(&local_58, ((void *)(v10 + (uint32_t)v6 * v7->f0x8_32)), ((struct s_1400016d0_33 *)(a5)));
                            if (local_58 == 0x6fb74c59) {
                                v3 = (v4 << 1) + 2;
                                goto continue_b10;
                            }
                        }
                    }
                }
            }
            v3 = (v4 << 1) + 1;
        continue_b10:
            *(uint32_u *)(((char *)(a1)) + (v4 << 2)) = *(uint32_u *)(((char *)(a1)) + (v3 << 2));
            v4 = v3;
        } while (v4 < v2);
    }
    v11 = *(uint64_u *)&local_54[12];
    if (((uint8_t)v11 & 1) == 0 && v3 == v2) {
        v3 = *(uint64_u *)&local_54[4];
        *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)(((char *)(a1)) + (v11 << 2) - 4);
    }
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        v12 = v3;
        *(uint32_u *)(((char *)(a1)) + (v12 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v13 = *(uint32_u *)a4;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b22;
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_b22;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) goto continue_b22;
        v18 = v15->f0x0_64;
        if (v18 != 0) {
            sub_140dcf0a0(local_54, ((void *)(v18 + (uint32_t)v14 * v15->f0x8_32)), ((struct s_1400016d0_33 *)(a5)));
            if (*(uint32_u *)local_54 == 0x6fb74c59) {
                v12 = v3;
                *(uint32_u *)(((char *)(a1)) + (v12 << 2)) = *(uint32_u *)a4;
                return;
            }
        }
    continue_b22:
        v12 = (v3 - 1) >> 1;
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = *(uint32_u *)(((char *)(a1)) + (v12 << 2));
        v3 = v12;
    } while (v3 > a2);
    *(uint32_u *)(((char *)(a1)) + (v12 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_14305b5a0(void *a1, void *a2, void *a3, struct s_140dcf0a0_2 *a4)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v13, v14, v16, v17, v19, v20, v22, v23;
    uint64_t v2, v7, v10, v15, v18, v24;
    struct s_14305b5a0_32 *v4;
    struct s_14305b5a0_33 *v12;
    struct s_14305b5a0_34 *v21;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = v1;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
                v3 = v1;
            } else {
                v7 = v4->f0x0_64;
                if (v7 == 0) {
                    v3 = v1;
                } else {
                    sub_140dcf0a0(&local_3c, ((void *)(v7 + (uint32_t)v2 * v4->f0x8_32)), a4);
                    if (local_3c == 0x6fb74c59) goto L_b8;
                    v3 = *(uint32_u *)a1;
                }
            }
        }
    }
    v8 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a1 = v8;
L_b8:
    v9 = *(uint32_u *)a2;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = v9;
    } else {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = v9;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            if (((v13 >> 17) & 0x3ff) != v9 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
                v11 = v9;
            } else {
                v15 = v12->f0x0_64;
                if (v15 == 0) {
                    v11 = v9;
                } else {
                    sub_140dcf0a0(&local_38, ((void *)(v15 + (uint32_t)v10 * v12->f0x8_32)), a4);
                    if (local_38 == 0x6fb74c59) {
                        return;
                    }
                    v11 = *(uint32_u *)a2;
                }
            }
        }
    }
    v16 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v11;
    *(uint32_u *)a2 = v16;
    v17 = *(uint32_u *)a1;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v19 = v17;
        v20 = v16;
    } else {
        v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v19 = v17;
            v20 = v16;
        } else {
            v22 = *(uint32_u *)(v21->f0x28_64 + (v18 << 2));
            if (((v22 >> 17) & 0x3ff) != v17 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
                v19 = v17;
                v20 = v16;
            } else {
                v24 = v21->f0x0_64;
                if (v24 == 0) {
                    v19 = v17;
                    v20 = v16;
                } else {
                    sub_140dcf0a0(&local_34, ((void *)(v24 + (uint32_t)v18 * v21->f0x8_32)), a4);
                    if (local_34 == 0x6fb74c59) {
                        return;
                    }
                    v20 = *(uint32_u *)a2;
                    v19 = *(uint32_u *)a1;
                }
            }
        }
    }
    *(uint32_u *)a2 = v19;
    *(uint32_u *)a1 = v20;
    return;
}

uint64_t class_1463c0030::sub_14305b780(struct s_141316ce0_2 *a2, int32_t a3)
{
    uint8_t local_138[40];
    uint8_t local_110[264];

    if (((a3 < 0) | (a2 == NULL)) == 0) {
        if ((int32_t)this->sub_141316ce0(((struct s_1405a6a00_1 *)(local_110)), a2) > a3) {
            return *(uint64_u *)(local_138 + ((uint64_t)(uint32_t)a3 << 3) + 48);
        }
    }
    return 0;
}

int32_t class_1463c0030::sub_14305b7c0(struct s_141316ce0_2 *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_138[32];
    uint8_t local_118[264];

    if (((a3 == 0) | (a2 == NULL)) != 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)this->sub_141316ce0(((struct s_1405a6a00_1 *)(local_118)), a2);
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint64_u *)(local_138 + (v2 << 3) + 40) != a3) {
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
