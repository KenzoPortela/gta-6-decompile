#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/peds/peds_140424630.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_140931680.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/system/system_140f22c50.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/peds/peds_141c39130.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e470.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/task/ai_14283ab00.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/scene/scene_142e610b0.h"
#include "americas/src/sub_story/game/scene/scene_142e614b0.h"
#include "americas/src/sub_story/game/scene/scene_142e614d0.h"
#include "americas/src/sub_story/game/scene/scene_142e61570.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14383a140.h"
#include "americas/src/sub_story/game/camera/camera_14383a830.h"
#include "americas/src/sub_story/game/animation/animation_14383a9d0.h"
#include "americas/src/sub_story/game/camera/camera_14383ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/camera/camera_14383ae20.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_1438486a0.h"
#include "americas/src/sub_story/game/camera/camera_1438488b0.h"
#include "americas/src/sub_story/game/camera/camera_143849500.h"
#include "americas/src/sub_story/game/camera/camera_143849510.h"
#include "americas/src/sub_story/game/camera/camera_143849810.h"
#include "americas/src/sub_story/game/peds/peds_143c03a50.h"
#include "americas/src/sub_story/game/system/system_1443c09d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa74b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1610.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/scene/scene_145430270.h"
#include "americas/src/sub_story/game/scene/scene_145430280.h"
#include "americas/src/sub_story/game/scene/scene_145430570.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145430ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_14096a6c0(struct s_14096a6c0_0 *a1)
{
    struct s_14096a6c0_34 *v1;
    struct s_14096a6c0_35 *v2;
    void *v3, *v6;
    struct s_140971c60_0 *v4;
    struct s_14096a6c0_36 *v5;
    bool v7;
    uint64_t v8, v11, v12, v14, v15, v22, v23, v31, v32, v39;
    uint8_t v9;
    int32_t v10, v20, v30;
    struct s_14096acf0_1 *v13;
    uint32_t v16, v18, v19, v27, v29, v36, v38, v41, v42;
    uint128_t v17;
    struct s_14096a6c0_37 *v21;
    v256_t v24, v25, v26, v28, v33, v34, v35;
    struct s_14096a6c0_38 *v37;
    struct s_14096a6c0_39 *v40;
    uint8_t local_3b8[64];
    uint8_t local_378[112];
    uint128_t local_308;
    uint8_t local_2f8[188];
    uint8_t local_230[388];

    if (a1->f0xa8_64 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148feed90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148feed90);
        if (*(uint32_u *)&g_148feed90 == -1) {
            *(uint64_u *)&g_148fec980 = 48;
            atexit(sub_143849500);
            sub_1455db934(&g_148feed90);
        }
    }
    v1 = (struct s_14096a6c0_34 *)a1->f0xa8_64;
    v2 = (struct s_14096a6c0_35 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)&g_148fec984 = 0;
        *(ptr_u *)&local_3b8[48] = (void *)&g_148fec980;
        v3 = (void *)&g_148fec984;
        v4 = (struct s_140971c60_0 *)&g_148fec990;
    } else {
        v5 = (struct s_14096a6c0_36 *)v2->f0x10a0_64;
        v6 = (void *)v5 + 432;
        v7 = v5 == NULL;
        v8 = v7 ? (uint64_t)&g_148fec980 : (uint64_t)v6;
        v4 = (struct s_140971c60_0 *)(v8 + 16);
        v3 = (void *)(v8 + 4);
        *(uint32_u *)v3 = 0;
        if (v7) {
            *(ptr_u *)&local_3b8[48] = (void *)&g_148fec980;
        } else {
            v9 = v5->f0x10_8 & 4;
            *(ptr_u *)&local_3b8[48] = v6;
            if (v9 != 0) {
                return NULL;
            }
        }
    }
    *(uint32_u *)&local_230[384] = 0;
    sub_14096ac80(v1, local_230);
    v10 = *(uint32_u *)&local_230[384];
    if (v10 == 0) {
        return NULL;
    }
    sub_14096b170(a1->f0xa8_64, &local_308, local_230);
    v11 = sub_144dc05e0(*(uint32_u *)(a1->f0xa8_64 + 156), 0, 0);
    *(uint8_t *)&local_3b8[47] = 1;
    if (v11 != 0 && *(uint8_t *)(v11 + 48) == 2) {
        *(uint8_t *)&local_3b8[47] = (uint8_t)(*(uint8_t *)(v11 + 250) - 12) < 253;
    }
    *(uint8_t *)&local_3b8[47] = *(uint8_t *)&local_3b8[47] & *(uint8_t *)&g_149e41da7;
    *(ptr_u *)&local_3b8[56] = (void *)local_3b8 + ((int64_t)v10 << 3) + 392;
    v12 = (uint64_t)local_230;
    do {
        v13 = *(ptr_u *)v12;
        v14 = sub_14096adb0(a1, v13, 0);
        v15 = sub_14096ac90(a1, v13, (uint32_t)v14);
        if (__builtin_expect(!!((uint8_t)sub_14096acc0((uint32_t)v14, *(uint8_t *)&local_3b8[47]) != 0), 0)) {
            v16 = *(uint32_u *)&g_149e41dc0;
            v17 = local_308;
            *(uint64_u *)local_378 = 0x3f800000;
            *(uint64_u *)&local_378[40] = 0x3f8000003f800000;
            *(uint16_u *)&local_378[52] = 256;
            *(uint8_t *)&local_378[54] = 1;
            *(uint32_u *)&local_378[8] = v16;
            *(uint64_u *)&local_378[56] = a1->f0xa8_64;
            *(ptr_u *)&local_378[64] = v13;
            *(uint128_t *)&local_378[96] = 0;
            *(uint128_t *)&local_378[80] = v17;
            *(uint64_u *)&local_378[12] = 0x40c0000000000000;
            *(uint64_u *)&local_378[24] = 0x404000003f800000;
            *(uint64_u *)&local_378[32] = 0x400000003f000000;
            if ((uint8_t)sub_1409725e0(a1, v13) != 0) {
                v18 = 0;
            } else {
                v18 = 0x3f000000;
            }
            *(uint32_u *)&local_378[20] = v18;
            *(uint32_u *)&local_378[48] = 0x3e800000;
            sub_14096acf0(local_2f8, v13, (uint32_t)v14, (uint32_t)v15, local_378);
            sub_140972910(local_2f8);
            v19 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v19 + 1;
            v20 = *(uint32_u *)&local_2f8[36];
            v21 = (void *)v4 + (uint64_t)v19 * 192;
            *(uint32_u *)((void *)v21 + 36) = v20;
            if (v20 != 0) {
                v22 = (int64_t)v20 << 2;
                v23 = 0;
                do {
                    *(uint32_u *)((void *)v21 + v23) = *(uint32_u *)(local_3b8 + v23 + 192);
                    v23 = v23 + 4;
                } while (v22 != v23);
            }
            v24 = *(v256_u *)&local_2f8[48];
            v25 = *(v256_u *)&local_2f8[80];
            v26 = *(v256_u *)&local_2f8[112];
            *(v256_u *)((void *)v21 + 129) = *(v256_u *)&local_2f8[129];
            *(v256_u *)((void *)v21 + 112) = v26;
            *(v256_u *)((void *)v21 + 80) = v25;
            *(v256_u *)((void *)v21 + 48) = v24;
            *(uint64_u *)((void *)v21 + 176) = *(uint64_u *)&local_2f8[176];
            v27 = *(uint32_u *)&local_2f8[184];
        } else {
            v28 = *(v256_t *)&g_146172480;
            *(uint64_u *)&local_378[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_378[40] = 0x3f8000003f800000;
            *(uint32_u *)&local_378[48] = 0;
            *(uint16_u *)&local_378[52] = 256;
            *(uint8_t *)&local_378[54] = 1;
            *(uint128_u *)&local_378[56] = 0;
            *(v256_u *)local_378 = v28;
            *(v256_u *)&local_378[80] = v256(0, 0, 0, 0);
            sub_14096acf0(local_2f8, v13, (uint32_t)v14, (uint32_t)v15, local_378);
            v29 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v29 + 1;
            v30 = *(uint32_u *)&local_2f8[36];
            v21 = (void *)v4 + (uint64_t)v29 * 192;
            *(uint32_u *)((void *)v21 + 36) = v30;
            if (v30 != 0) {
                v31 = (int64_t)v30 << 2;
                v32 = 0;
                do {
                    *(uint32_u *)((void *)v21 + v32) = *(uint32_u *)(local_3b8 + v32 + 192);
                    v32 = v32 + 4;
                } while (v31 != v32);
            }
            v33 = *(v256_u *)&local_2f8[48];
            v34 = *(v256_u *)&local_2f8[80];
            v35 = *(v256_u *)&local_2f8[112];
            *(v256_u *)((void *)v21 + 129) = *(v256_u *)&local_2f8[129];
            *(v256_u *)((void *)v21 + 112) = v35;
            *(v256_u *)((void *)v21 + 80) = v34;
            *(v256_u *)((void *)v21 + 48) = v33;
            *(uint64_u *)((void *)v21 + 176) = *(uint64_u *)&local_2f8[176];
            v27 = *(uint32_u *)&local_2f8[184];
        }
        v12 = v12 + 8;
        v21->f0xb8_32 = v27;
    } while (v12 != *(uint64_u *)&local_3b8[56]);
    v36 = *(uint32_u *)v3;
    if (v36 == 0) {
        return NULL;
    }
    sub_140971c60(v4, (void *)v4 + (uint64_t)v36 * 192, v36);
    v37 = *(ptr_u *)&local_3b8[48];
    if (v37->f0xc4_32 == 1 || *(uint8_t *)&g_149e41da7 == 1) {
        v38 = v37->f0xc0_32;
        v39 = (uint64_t)v38 & 0x1ffff;
        if (v39 != 0x1ffff) {
            v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
            if (v40 != NULL) {
                v41 = v40->f0x30_32;
                v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                return (void *)((((v38 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_14096ac80(struct s_145430280_0 *a1, uint64_t a2)
{
    sub_145430280(a1, a2); return;
}

int32_t sub_14096ac90(struct s_14096adb0_0 *a1, struct s_14096adb0_1 *a2, uint64_t a3)
{
    if ((uint32_t)a3 != 4 && (uint32_t)a3 != 192 && (uint32_t)a3 != 78) {
        return sub_14096adb0(a1, a2, (a3 & 0xffffffffffffff00) | 1);
    }
    return a3;
}

int8_t sub_14096acc0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 != 1 && (a2 == 0 || a1 == 4 || a1 == 192 || a1 == 78)), 0)) {
        v1 = 0;
    }
    return v1;
}

struct s_14096acf0_0 *sub_14096acf0(struct s_14096acf0_0 *a1, struct s_14096acf0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t v5;
    struct s_14096acf0_32 *v6;
    uint32_t v7;

    v1 = (void *)a5;
    a1->f0x24_32 = 0;
    v2 = *(v256_u *)(v1 + 32);
    v3 = *(v256_u *)(v1 + 64);
    v4 = *(v256_u *)(v1 + 80);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 112) = v3;
    *(v256_u *)((void *)a1 + 80) = v2;
    *(v256_u *)((void *)a1 + 128) = v4;
    a1->f0xa0_8 = a1->f0xa0_8 & 0xfe;
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_32 = 9;
    a1->f0xb0_32 = 0x1ffff;
    v5 = a2->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    a1->f0xb0_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    a1->f0xb4_32 = a3;
    a1->f0xb8_32 = a4;
    return a1;
}

int32_t sub_14096adb0(struct s_14096adb0_0 *a1, struct s_14096adb0_1 *a2, uint32_t a3)
{
    struct s_14096adb0_32 *v1;
    uint32_t v2, v4;
    struct s_14096adb0_33 *v3;
    uint128_t v5, v6;
    float v7, v8, v9;
    bool v10;
    uint64_t v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if ((uint8_t)a3 == 0) {
        v1 = (struct s_14096adb0_32 *)a1->f0xa8_64;
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v3 = (struct s_14096adb0_33 *)sub_144dd7540(v2);
            if (v3 != NULL) {
                v4 = v3->f0x38_32;
                if ((uint8_t)sub_14096afb0(v4, v3->f0x544_32, 1) == 0) {
                    if (((v4 & 0x200) | (v3->f0x10_32 & 0x200000)) == 0) {
                        sub_145071840(local_88);
                        sub_145430620(local_88, v1, a2, 0xffffffff, 0);
                        local_b8 = *(uint128_t *)(a1->f0xa8_64 + 112);
                        sub_144dc3790(&local_b8, &local_98);
                        sub_144fa06a0(local_88, &local_a8);
                        v5 = v_fsub32x4(local_a8, local_98);
                        v6 = v_fmul32x4(v5, v5);
                        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                        v8 = as_f32(rsqrtss(as_u32(v7)));
                        v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
                        v10 = 1.1754944e-38f <= v7;
                        if (!(as_f32((uint32_t)sub_140101490(*(uint32_u *)(a1->f0xa8_64 + 156), a2)) > as_f32((uint32_t)-(int32_t)v10 & as_u32(v9)))) {
                            return 4;
                        }
                        if ((uint8_t)sub_14096afd0(*(uint32_u *)(a1->f0xa8_64 + 156), a2) != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_14096b8d0(a1->f0xa8_64, a2, 1) == 0), 1)) {
                                return 192;
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = sub_14096b050(a2, (uint8_t)a3);
    if (__builtin_expect(!!((uint32_t)v11 != 1), 1)) {
        return v11;
    }
    if (__builtin_expect(!!((uint8_t)sub_14096b000(a2->f0x30_8, a2->f0x9c_32) != 0), 0)) {
        return 166;
    }
    v12 = sub_144e238f0(*(uint32_u *)(a1->f0xa8_64 + 156));
    v11 = sub_14096cbe0(a1, a2, (uint32_t)v12, a3);
    return v11;
}

int32_t sub_14096afb0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1;

    if (a3 == 0) {
        v1 = (rax & 0xffffffffffffff00) | (uint8_t)(a2 == 2);
    } else if ((int8_t)a1 < 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = (a1 & 0x20) >> 5;
    }
    return v1;
}

int8_t sub_14096afd0(uint32_t a1, struct s_14062d540_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e41e3c != 1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14062d540(a1, a2, 0, 0);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_14096b000(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (a1 == 2) {
        v1 = (void *)sub_144e68150(a2);
        if (v1 != NULL) {
            v2 = sub_145430270(v1, 0);
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
            if ((uint8_t)sub_145430270(v1, 1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_14096b050(struct s_14096b050_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    struct s_14096b050_34 *v4;
    uint64_t local_18;

    if (sub_145430d20(a1) == 0) {
        v1 = 135;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(v2 == 3), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144e72530(a1->f0x9c_32) == 0), 1)) {
                return 137;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_18 = 16;
            if ((uint8_t)sub_143042b90(a1, &local_18) != 0) {
                return 139;
            }
            v3 = a1->f0x9c_32;
            if ((uint32_t)sub_144e92640(sub_144da10f0(v3) + 288, 428) != -1) {
                return 140;
            }
            v4 = (struct s_14096b050_34 *)((void * (*)(FD_ANYARGS))sub_144db7b80)(v3, 172);
            if (v4 != NULL) {
                v5 = v4->f0x14_32;
                if ((uint8_t)sub_1401781c0(v5) != 0) {
                    return 141;
                }
                if (((uint8_t)v5 & 0x10) != 0) {
                    return 142;
                }
            }
        } else if (((v2 != 2) | a2) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145430cf0(a1, 16) != 0), 0)) {
                return 143;
            }
        }
        v1 = 1;
    }
    return v1;
}

void sub_14096b170(struct s_14096b170_0 *a1, void *a2, struct s_14096b170_2 *a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14096b170_33 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    struct class_1462e6510 *v14;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x30_8;
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd12a0(v1, v2, local_78) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_78 << 4));
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_78);
    v3 = (struct s_14096b170_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1.6f;
    } else {
        if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 0)) {
            sub_14002fc40(v3);
        }
        v4 = v3->f0x1438_f32;
    }
    v5 = *(uint128_t *)a2;
    v6 = (uint128_t)as_u32(v4 * v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v9), v_fmul32x4(v11, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v9, 0), v_fmul32x4(v11, 0), v5));
    if (a3->f0x180_32 != 0) {
        v12 = *(uint128_t *)local_78;
        v13 = 0;
        do {
            v14 = *(ptr_u *)((void *)a3 + (v13 << 3));
            local_68 = v12;
            sub_14096b310(v14, &local_68, a2);
            v13 = v13 + 1;
        } while (v13 < a3->f0x180_32);
    }
    return;
}

void sub_14096b310(struct class_1462e6510 *a1, struct s_14096b310_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = (void *)a1 + 112;
    local_f8 = *(uint128_t *)v1;
    v2 = *(uint128_t *)a3;
    sub_144dc3790(&local_f8, local_d8);
    v3 = *(uint32_u *)&local_d8[8];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v4, *(uint128_u *)a2, 4, 5, 2, 7);
    class_1462e6510__vf70(a1, local_d8);
    v6 = *(uint128_t *)local_d8;
    v7 = *(uint128_t *)&local_d8[16];
    v8 = *(uint128_t *)v1;
    v9 = *(uint128_t *)((void *)a1 + 80);
    v10 = *(uint128_t *)((void *)a1 + 96);
    v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = *(uint128_t *)((void *)a1 + 64);
    v17 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v8);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v19, v_fmul32x4(v11, v18));
    v21 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v12));
    v22 = v_fmuladd32x4(v_fneg32x4(v18), v13, v_fmul32x4(v14, v19));
    v23 = v_shuffle32x4(v_fmul32x4(v20, v10), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rcpps(v25);
    v27 = v_shuffle32x4(v21, v20, 0, 4, 1, 5);
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
    v29 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v30 = v_fmul32x4(v28, v_shuffle32x4(v27, v29, 0, 4, 1, 5));
    v31 = v_fmul32x4(v28, v_shuffle32x4(v27, v29, 2, 6, 3, 7));
    v32 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v33 = (uint32_t)v17;
    v34 = a2->f0x4_32;
    v35 = v_fmuladd32x4(v32, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30)));
    v36 = a2->f0x0_32;
    v37 = v_fmuladd32x4(v32, v4, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35))));
    v38 = v_fcmp_ole32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v39 = (uint32_t)v38;
    if ((v_shuffle32x4(v39, v39, 0, 0, 0, 0) & v_shuffle32x4(v38, v38, 1, 1, 5, 5) & v_shuffle32x4(v38, v38, 2, 2, 6, 6)) != 0) {
        v40 = 0;
        v41 = *(uint128_t *)a3;
    } else {
        v42 = v_fadd32x4(v5, v_shuffle32x4(v2, 0, 0, 1, 6, 3));
        v43 = (uint32_t)v42;
        local_e8 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v32, v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v31, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v30, v35 ^ u128(0x8000000080000000, 0x8000000080000000)))), v37);
        local_118 = v6;
        local_108 = v37;
        local_128 = v7;
        if ((uint32_t)sub_14096b640(&local_108, &local_e8, &local_118, &local_128, &local_12c) != 0) {
            v44 = local_12c;
            v41 = *(uint128_t *)a3;
            v40 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41);
        } else {
            v40 = *(uint128_t *)a3;
            v41 = v40;
        }
    }
    v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) {
        *(uint128_t *)a3 = v40;
    }
    return;
}

int32_t sub_14096b640(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    void *v5;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[24];

    v1 = *(uint128_t *)a4;
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = *(uint128_t *)a2;
    local_58 = v_fsub32x4(*(uint128_t *)a1, v2);
    local_48 = v3;
    local_68 = v_fsub32x4(v1, v2);
    v4 = sub_1451c8880(&local_58, &local_48, &local_68, &local_78, local_18, local_38, local_28);
    if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
        v5 = (void *)a5;
        if (v5 != NULL) {
            *(uint32_u *)v5 = local_78;
        }
    }
    return v4;
}

uint64_t sub_14096b6e0(struct s_14096b6e0_0 *a1, struct s_14096b6e0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4, v14;
    struct s_14096b6e0_33 *v3;
    uint8_t v8;
    struct s_14096b6e0_32 *v9;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) + 1;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 != (uint64_t)a2) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v7 = 0x1ffff;
        } else {
            v8 = a2->f0x30_8;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x28_32 = v7;
    }
    a1->f0x30_32 = 0;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | a4;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x34_32 = 0;
    v11 = *(uint128_t *)a1;
    if (3000.0f >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11))) {
        v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        if (3000.0f >= f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12))) {
            v13 = v_shuffle64x2(v11, v11, 1, 2);
            if (3000.0f >= f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13))) {
                return 0;
            }
        }
    }
    v14 = sub_1457d1ec0(&g_146ddf668, 5, 603, 0xbea92203);
    v15 = *(uint128_t *)a1;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x4b0698a44b0698a4, 0x4b0698a44b0698a4), v18), v_fmul32x4(v20, u128(0x4539a0004539a000, 0x4539a0004539a000)), v_select32x4(v_fcmp_olt32x4(v18, 0), v_fmul32x4(v20, 0), v15));
    return v14;
}

int32_t sub_14096b8d0(struct s_14096b8d0_0 *a1, struct s_14096b8d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v10, v13, v16, v19;
    uint128_t v2, v4, v6, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v3, *v8;
    float v5, v36;
    uint32_t v9, v11, v12, v14, v15, v17, v18, v20;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_14096c010(&local_188, a2, a1);
    v1 = sub_144eb4210(a2->f0x9c_32);
    if (v1 != 0) {
        local_b8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_b8, &local_78);
        v2 = local_78;
        v3 = (void *)(v1 + 192);
        local_c8 = v2;
        if (__builtin_expect(!!((uint8_t)sub_144ed86f0(v3, &local_c8) == 0), 1)) {
            local_d8 = v2;
            v4 = sub_14096bda0(v3, &local_d8);
            if (a3 != 0) {
                v5 = 1e16f;
            } else {
                v5 = 9.0f;
            }
            if (!(v5 >= as_f32((uint32_t)v4))) {
                return 0;
            }
        }
        v6 = local_188;
        local_98 = 0;
        local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_a8 = v6;
        v7 = sub_144fa74b0(&local_a8, &local_98, &local_88, 0, 0);
        if ((uint8_t)v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        sub_14096be20(local_178, a2, v3, a3);
        v8 = (void *)a2 + 112;
        v9 = *(uint32_u *)&local_178[12];
        v10 = *(uint64_u *)local_178;
        local_e8 = *(uint128_t *)v8;
        sub_144dc3790(&local_e8, local_1c8);
        v11 = *(uint32_u *)&local_1c8[8];
        *(uint64_u *)local_1b8 = v10;
        local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1a8 = 0;
        *(uint32_u *)&local_1b8[8] = v11;
        *(uint32_u *)&local_1b8[12] = v9;
        v7 = sub_144fa74b0(local_1b8, &local_1a8, &local_198, 0, 0);
        if ((uint8_t)v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v12 = *(uint32_u *)&local_178[28];
        v13 = *(uint64_u *)&local_178[16];
        local_f8 = *(uint128_t *)v8;
        sub_144dc3790(&local_f8, local_1c8);
        v14 = *(uint32_u *)&local_1c8[8];
        *(uint64_u *)local_1b8 = v13;
        local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1a8 = 0;
        *(uint32_u *)&local_1b8[8] = v14;
        *(uint32_u *)&local_1b8[12] = v12;
        v7 = sub_144fa74b0(local_1b8, &local_1a8, &local_198, 0, 0);
        if ((uint8_t)v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v15 = *(uint32_u *)&local_178[44];
        v16 = *(uint64_u *)&local_178[32];
        local_108 = *(uint128_t *)v8;
        sub_144dc3790(&local_108, local_1c8);
        v17 = *(uint32_u *)&local_1c8[8];
        *(uint64_u *)local_1b8 = v16;
        local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1a8 = 0;
        *(uint32_u *)&local_1b8[8] = v17;
        *(uint32_u *)&local_1b8[12] = v15;
        v7 = sub_144fa74b0(local_1b8, &local_1a8, &local_198, 0, 0);
        if ((uint8_t)v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v18 = *(uint32_u *)&local_178[60];
        v19 = *(uint64_u *)&local_178[48];
        local_118 = *(uint128_t *)v8;
        sub_144dc3790(&local_118, local_1c8);
        v20 = *(uint32_u *)&local_1c8[8];
        *(uint64_u *)local_1b8 = v19;
        local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1a8 = 0;
        *(uint32_u *)&local_1b8[8] = v20;
        *(uint32_u *)&local_1b8[12] = v18;
        v7 = sub_144fa74b0(local_1b8, &local_1a8, &local_198, 0, 0);
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) == 0) {
            return 0;
        }
        v7 = sub_144ebbeb0(a2);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
        local_128 = *(uint128_t *)v8;
        sub_144dc3790(&local_128, local_1c8);
        v21 = v_fsub32x4(*(uint128_t *)local_1c8, v2);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = *(uint128_t *)((void *)a1 + 80);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30))), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.5f)) {
            return 0;
        }
        return (v7 & 0xffffffffffffff00) | 1;
    }
    local_138 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_138, local_178);
    v33 = v_fsub32x4(*(uint128_t *)local_178, local_188);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (a3 != 0) {
        v36 = 1e16f;
    } else {
        v36 = 9.0f;
    }
    if (v36 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
        return sub_144ebbeb0(a2);
    }
    return 0;
}

float sub_14096bda0(struct s_14096bda0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    float v3, v9, v11, v12, v13, v14;
    uint32_t v10;

    v1 = a1->f0x20_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x30_f32;
    v4 = (uint64_t)v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v5 = v_shuffle64x2(v4, v4, 0, 0);
    v6 = v_fmul32x4(v_shuffle64x2(v1, v1, 0, 0), v5);
    v7 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v5);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32(as_u32(v3) ^ 0x80000000) > as_f32((uint32_t)v8)), 1)) {
        v9 = v3 + as_f32((uint32_t)v8);
        v10 = as_u32(v9 * v9);
    } else if (!(as_f32((uint32_t)v8) > v3)) {
        v10 = 0;
    } else {
        v11 = as_f32((uint32_t)v8) - v3;
        v10 = as_u32(v11 * v11);
    }
    v12 = a1->f0x34_f32;
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (as_f32(as_u32(v12) ^ 0x80000000) > v13) {
        v14 = v12 + v13;
    } else {
        if (!(v13 > v12)) {
            return as_f32(v10);
        }
        v14 = v13 - v12;
    }
    return f32_fma(v14, v14, as_f32(v10));
}

void sub_14096be20(void *a1, struct s_14000b830_0 *a2, struct s_144dc7690_0 *a3, uint8_t a4)
{
    struct s_14096be20_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21;
    uint32_t v14;
    uint8_t v16;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_14096be20_32 *)sub_14000b830(a2);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v2 = v1->f0x68_32;
    }
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a3 + 16);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fadd32x4(v4, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v3, u128(0x8000000080000000, 0x8000000080000000));
    v12 = v_fadd32x4(v4, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v11) & v_fcmp_ole32x4(v11, v12)) & 3) == 0) {
        if (a4 == 0) {
            v13 = 0x3f59999a;
            sub_144dc8a90(a3, a1, v13); return;
        }
        v14 = v2;
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v15 = v_fmul32x4(v9, v3);
        if (a4 == 0) {
            v2 = 0x3f59999a;
        }
        v16 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v15) & v_fcmp_ole32x4(v15, v12)) & 3;
        if (v16 == 3) {
            v13 = v2;
        } else {
            v13 = 0x3f800000;
        }
        if (v16 != 3) {
            sub_144dc8a90(a3, a1, v13); return;
        }
        if (a4 == 0) {
            sub_144dc8a90(a3, a1, v13); return;
        }
        v14 = v2;
    }
    sub_144dc7690(a3, &local_4c, &local_50);
    v18 = local_50;
    v17 = local_4c;
    v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 32));
    v20 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v4);
    v21 = v_fmul32x4(v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    *(uint64_u *)a1 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v19), v21);
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v19), v20);
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = v_fadd32x4(v_fadd32x4(v20, v19), *(uint128_u *)a3);
    *(uint64_u *)(a1 + 40) = 0;
    *(uint64_u *)(a1 + 48) = v_fadd32x4(v_fadd32x4(v21, v19), *(uint128_u *)a3);
    *(uint64_u *)(a1 + 56) = 0;
    return;
}

void sub_14096c010(uint64_t a1, struct s_14096c010_1 *a2, struct s_14096c010_2 *a3)
{
    uint8_t v1, v20, v30, v31;
    struct s_14096c010_2 *v2;
    uint128_t v3, v4, v11, v12, v23, v24, v25, v26, v27, v28, v33, v40, v41, v42, v43, v47, v48, v49,
        v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74,
        v75, v76, v77;
    struct s_1450e17d0_0 *v5;
    uint64_t v6, v7, v8, v13, v15, v17, v37, v39, v57;
    struct s_14096c010_33 *v9;
    uint32_t v10;
    uint32_t v14, v22, v32, v34, v38, v45;
    uint16_t v16;
    v256_t v18;
    void *v19, *v21, *v46, *v50, *v51, *v52;
    struct s_14096c010_37 *v29;
    float v35, v44, v58, v68;
    struct s_14096c010_32 *v36;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x30_8;
    local_118 = a1;
    v2 = v1 == 3 ? a3 : NULL;
    if (v1 != 3 || a2->f0x30_8 != 2) {
        v3 = *(uint128_t *)((void *)a2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        return;
    }
    local_b8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_b8, local_108);
    v5 = (struct s_1450e17d0_0 *)sub_144db62b0(a2);
    v6 = sub_14096c700(a2);
    v7 = sub_145430dc0(a3->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v8 = sub_145430cf0(a2, 23);
    if (__builtin_expect(!!((uint8_t)v7 == 0 || (uint8_t)v8 == 0), 1)) {
        if (((uint8_t)sub_145430cf0(a2, 35) & (uint8_t)v7) != 1) goto L_b5;
        v9 = (struct s_14096c010_33 *)sub_14096f9f0(a2, (uint32_t)v6);
        if (v9 == NULL) goto L_b5;
        v10 = *(uint32_u *)(v9->f0x8_64 + 48);
        if (v10 < 0) goto L_b5;
        v11 = 0;
        v12 = 0;
        v13 = (uint64_t)local_f8;
        v14 = 0x3f800000;
        v15 = (uint32_t)v10;
    } else {
        v16 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 256);
        if (v5 == NULL) {
            if (v16 <= -1) goto L_b5;
        } else {
            v17 = sub_140970550(v5, (uint32_t)v6);
            if (v16 < 0) {
                if ((int32_t)v17 < 0) goto L_b5;
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_f8 = 0x3f800000;
                *(uint32_u *)&local_f8[20] = 0x3f800000;
                *(uint32_u *)&local_f8[40] = 0x3f800000;
                VCALL(a2, 29)(a2, (uint32_t)v17, local_f8);
                v13 = (uint64_t)local_f8;
                *(uint128_t *)local_118 = *(uint128_t *)(v13 + 48);
                return;
            }
        }
        v11 = 0;
        v12 = 0;
        v13 = (uint64_t)local_f8;
        v14 = 0x3f800000;
        v15 = (uint32_t)v16;
    }
    v18 = concat256_128(v12, v11);
    *(v256_u *)v13 = v18;
    *(v256_u *)(v13 + 32) = v18;
    *(uint32_u *)v13 = v14;
    *(uint32_u *)(v13 + 20) = v14;
    *(uint32_u *)(v13 + 40) = v14;
    VCALL(a2, 29)(a2, v15, v13);
    *(uint128_t *)local_118 = *(uint128_t *)(v13 + 48);
    return;
L_b5:
    if (((uint8_t)v7 | ((uint8_t)sub_144efce30(a2->f0x9c_32) ^ 1)) == 0) {
        v19 = (void *)local_118;
        local_10c = 0xffffffff;
        *(uint128_t *)v19 = 0;
        v20 = (uint8_t)sub_1414decf0(a3, a2, 0xffffffff);
        if (v20 == 0) {
            v21 = (void *)local_118;
            local_88 = 0;
            sub_1438469d0(v21, a3, a2, &local_10c, &local_88);
        } else {
            sub_143845b00(local_118, a3, a2, &local_10c);
        }
        v22 = local_10c;
        if (v22 != -1) {
            v23 = *(uint128_t *)local_108;
            *(uint128_t *)local_f8 = 0;
            local_98 = u128(0x3f80000000000000, 0x0);
            local_a8 = v23;
            if (sub_14195eee0(a2, &local_a8, v22, v20 != 0 ? (uint32_t)9 : 2, local_f8, &local_98, 1) != 0) {
                v24 = *(uint128_t *)local_108;
                v25 = v_fsub32x4(v24, *(uint128_u *)local_f8);
                v26 = v_fsub32x4(v24, *(uint128_u *)local_118);
                v27 = v_fmul32x4(v25, v25);
                v28 = v_fmul32x4(v26, v26);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                    *(uint128_t *)local_118 = *(uint128_t *)local_f8;
                }
            }
            v29 = (struct s_14096c010_37 *)sub_144dd1230(a2->f0x9c_32);
            if (v29 == NULL || (v29->f0x10_8 & 1) == 0) {
                return;
            }
            *(uint32_u *)(local_118 + 8) = *(uint32_u *)&local_108[8];
            return;
        }
    }
    v30 = a2->f0xfa_8;
    v31 = v30;
    if ((v30 & 0xfe) == 12) {
        sub_145071840(local_f8);
        sub_145430620(local_f8, a3, a2, 0xffffffff, 0);
        sub_144fa06a0(local_f8, local_118);
        return;
    }
    *(uint128_t *)local_118 = 0;
    v32 = (uint32_t)sub_1450e1770(a2);
    if (v32 != 0 && v5 != NULL) {
        v33 = *(uint128_t *)local_108;
        v34 = 0;
        v35 = 100000000.0f;
        do {
            v36 = (struct s_14096c010_32 *)sub_144ed5ad0(a2, v34);
            if (v36 == NULL || (v36->f0x30_8 & 0x20) != 0 || v36->f0x34_32 != 0) goto continue_b13;
            v37 = sub_1450e17d0(v5, v34);
            if (v37 == 0) goto continue_b13;
            v38 = (uint32_t)sub_1402176e0(v37, (uint32_t)v6);
            if (v38 != 0) {
                if (__builtin_expect(!!(v38 == -1), 0)) {
                    v31 = v37;
                    goto continue_b13;
                }
                v39 = sub_1450e1760(v37, 0, 0xffffffff);
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14096c740)(a2, (uint32_t)v39, 255)   == 0) {
                    v31 = v37;
                    goto continue_b13;
                }
            }
            sub_14096c770(local_f8, a2, v34, v2, 0);
            v40 = *(uint128_t *)&local_f8[48];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v40)) & 7) == 0) {
                v31 = v37;
                goto continue_b13;
            }
            v41 = v_fsub32x4(v40, v33);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            if (!(v35 > v44)) {
                v31 = v37;
            } else {
                *(uint128_t *)local_118 = v40;
                v35 = v44;
                v31 = v37;
            }
        continue_b13:
            v45 = v34 + 1;
            v34 = v45;
        } while (v32 != v34);
        if (100000000.0f > v35) {
            return;
        }
        v31 = a2->f0xfa_8;
    }
    if (v31 != 3) {
        if ((uint8_t)sub_145430570(a2, 1) == 0) {
            v3 = *(uint128_t *)((void *)a2 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            return;
        }
    }
    v46 = (void *)a2 + 112;
    v47 = *(uint128_t *)v46;
    v48 = *(uint128_t *)local_108;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = (void *)a2 + 64;
    v51 = (void *)a2 + 80;
    v52 = (void *)a2 + 96;
    v53 = v_fmuladd32x4(0, *(uint128_u *)v52, v_fmuladd32x4(0, *(uint128_u *)v51, v_fmuladd32x4(0, *(uint128_u *)v50, v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v47))));
    *(uint128_t *)local_118 = v53;
    if (((v5 == NULL) | ((int32_t)sub_140d660f0(a2, 0) < 1)) != 0) {
        return;
    }
    v54 = v_fsub32x4(v53, v48);
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = sub_140970550(v5, 0);
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
    if ((uint32_t)v57 != -1) {
        sub_14096f920(local_f8, a2, 0);
        v59 = *(uint128_t *)v46;
        v60 = *(uint32_u *)&local_f8[52];
        v61 = *(uint32_u *)&local_f8[56];
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v63 = *(uint32_u *)&local_f8[48];
        v64 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)v51, v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v59))));
        v65 = v_fsub32x4(v64, v48);
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
        if (v58 > v68) {
            *(uint128_t *)local_118 = v64;
            v58 = v68;
        }
    }
    if ((int32_t)sub_140d660f0(a2, 0) < 2) {
        return;
    }
    if ((uint32_t)sub_140970550(v5, 1) == -1) {
        return;
    }
    sub_14096f920(local_f8, a2, 1);
    v69 = *(uint128_t *)v46;
    v70 = *(uint32_u *)&local_f8[52];
    v71 = *(uint32_u *)&local_f8[56];
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v73 = *(uint32_u *)&local_f8[48];
    v74 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)v51, v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v69))));
    v75 = v_fsub32x4(v74, v48);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    if (!(v58 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))))) {
        return;
    }
    *(uint128_t *)local_118 = v74;
    return;
}

int32_t sub_14096c700(struct s_14096c700_0 *a1)
{
    struct s_14096c700_32 *v1;
    struct s_14096c700_33 *v2;
    uint32_t v3;

    v1 = (struct s_14096c700_32 *)sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14096c700_33 *)sub_144db62b0(a1);
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = (int8_t)v2->f0x83e_8;
        }
    } else {
        v3 = (int8_t)v1->f0x40_8;
    }
    return v3;
}

int8_t sub_14096c740(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_14096c740_32 *v1;

    v1 = (struct s_14096c740_32 *)sub_145305070(a1, a2);
    if (v1 != NULL) {
        if ((v1->f0x30_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14096c770(void *a1, struct s_14096c770_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v4;
    void *v3, *v57, *v58;
    struct s_14096c770_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint32_t v41, v59, v61, v63, v65;
    uint8_t v60, v62, v64, v66;
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v1 = sub_14383ad90(3, a2->f0x5c_32);
        v2 = (uint32_t)a3;
        if ((uint8_t)v1 == 0) {
            a3 = v2;
        } else {
            v3 = (void *)sub_1450e1790(a2, (uint32_t)a3);
            if (v3 != NULL) {
                v4 = sub_1450e1760(v3, 0, 0xffffffff);
                sub_14383adb0(local_e8, a2, (uint32_t)v4);
                v5 = (struct s_14096c770_32 *)sub_140803d20(a2, (uint32_t)a3);
                v6 = v5->f0x20_32;
                v7 = *(uint128_t *)local_e8;
                v8 = v5->f0x24_32;
                v9 = *(uint128_t *)&local_e8[16];
                v10 = v5->f0x30_32;
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v5->f0x28_32;
                v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_e8[48])));
                v14 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
                v18 = v_sitof32x4(v17);
                v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
                v20 = v_fmul32x4(v19, v19);
                v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
                v22 = v17 & u128(0x100000001, 0x100000001);
                v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = (uint32_t)v13;
                v25 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
                v26 = v_select32x4(v_sub32x4(0, v22), v21, v23);
                v27 = *(uint32_u *)&local_e8[40];
                v28 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
                v29 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                v30 = *(uint128_t *)((void *)a2 + 64);
                v31 = v_fmuladd32x4(v9, v29, v_fmul32x4(v28, v7));
                v32 = v_fmuladd32x4(v_fneg32x4(v7), v29, v_fmul32x4(v28, v9));
                v33 = *(uint128_t *)((void *)a2 + 112);
                v34 = *(uint128_t *)((void *)a2 + 80);
                v35 = *(uint128_t *)((void *)a2 + 96);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = (uint32_t)v31;
                v38 = (uint32_t)v32;
                v39 = *(uint32_u *)&local_e8[36];
                *(uint128_t *)a1 = v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
                v40 = *(uint32_u *)&local_e8[32];
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30)));
                *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v35, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v35, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v33))));
                return (uint64_t)v5;
            }
            a3 = v2;
        }
    }
    v41 = a5 | 2;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
    sub_14096d100(a2, a4, local_e8, local_f8, (uint32_t)a3, v41);
    v42 = *(uint128_t *)local_f8;
    v43 = *(uint32_u *)&local_f8[12];
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fadd32x4(v42, v42);
    v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v44), v49, v_fmul32x4(v46, v45));
    v51 = v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v44));
    v52 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v53 = v_shuffle32x4(v51, v_shuffle32x4(v50, v52, 0, 5, 2, 3), 4, 5, 2, 3);
    v54 = v_shuffle32x4(v50, v_shuffle32x4(v52, v51, 0, 5, 2, 3), 4, 5, 2, 3);
    v55 = v_shuffle32x4(v52, v_shuffle32x4(v51, v50, 0, 5, 2, 3), 4, 5, 2, 3);
    v56 = *(uint128_t *)local_e8;
    *(uint128_t *)a1 = v54;
    v57 = a1 + 16;
    *(uint128_t *)v57 = v53;
    v58 = a1 + 32;
    *(uint128_t *)v58 = v55;
    v59 = movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    *(uint128_t *)(a1 + 48) = v56;
    v60 = ~(uint8_t)v59;
    if ((v60 & 7) != 0) {
        v5 = (struct s_14096c770_32 *)(((uint64_t)v59 & 0xffffffffffffff00) | v60);
    } else {
        v61 = movemask32x4(v_fcmp_olt32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v62 = ~(uint8_t)v61;
        if ((v62 & 7) != 0) {
            v5 = (struct s_14096c770_32 *)(((uint64_t)v61 & 0xffffffffffffff00) | v62);
        } else {
            v63 = movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v64 = ~(uint8_t)v63;
            if ((v64 & 7) != 0) {
                v5 = (struct s_14096c770_32 *)(((uint64_t)v63 & 0xffffffffffffff00) | v64);
            } else {
                v65 = movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v66 = ~(uint8_t)v65;
                v5 = (struct s_14096c770_32 *)(((uint64_t)v65 & 0xffffffffffffff00) | v66);
                if ((v66 & 7) == 0) {
                    return (uint64_t)v5;
                }
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)v57 = 0x3f80000000000000;
    *(uint64_u *)(v57 + 8) = 0x4080000000000000;
    *(uint64_u *)v58 = 0;
    *(uint64_u *)(v58 + 8) = 0xc04000003f800000;
    return (uint64_t)v5;
}

int32_t sub_14096cbe0(struct s_14096cbe0_0 *a1, struct s_14096cbe0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_14096cbe0_32 *v1, *v6;
    uint32_t v2, v3, v4, v7, v14, v15, v20;
    uint64_t v5, v11;
    struct s_14096cbe0_33 *v8;
    struct s_14096cbe0_34 *v9;
    uint8_t v10, v12, v13, v17;
    struct s_14096cbe0_37 *v16;
    uint128_t v18, v19, v21, v22;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14096cbe0_32 *)a1->f0xa8_64;
    v2 = v1->f0x9c_32;
    v3 = (uint32_t)sub_14096cf80(v2, v1->f0xe8_32, a2->f0x9c_32, a4);
    if (v3 != 1) {
        if (a2->f0x30_8 != 2) {
            return (uint64_t)v3;
        }
        if (sub_144dc05e0(v2, 0, 0) == (uint64_t)a2) {
            return (uint64_t)v3;
        }
        if ((uint8_t)(a2->f0xfa_8 - 12) < 253) {
            return (uint64_t)v3;
        }
        v4 = *(uint32_u *)(a1->f0xa8_64 + 156);
    } else {
        v4 = v2;
    }
    v5 = sub_144ef6280(v4);
    if (__builtin_expect(!!(((v5 == 0) | (uint8_t)a4) == 0), 1)) {
        if ((*(uint8_t *)(v5 + 81) & 0x40) != 0 || (*(uint8_t *)(v5 + 221) & 0x40) != 0) {
            return 148;
        }
    }
    if ((uint8_t)sub_14096d030(v4, a2) != 0) {
        return 194;
    }
    v6 = (struct s_14096cbe0_32 *)a1->f0xa8_64;
    v7 = v6->f0x9c_32;
    v8 = (struct s_14096cbe0_33 *)sub_144dd7540(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_14096cbe0_34 *)v8->f0x4c0_64;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = v9->f0x18_8;
            if (!((v10 & 4) != 0)) {
                if (__builtin_expect(!!((v10 & 8) != 0), 0)) {
                    return 64;
                }
                v11 = 64;
            } else {
                if ((v10 & 8) != 0) {
                    return 64;
                }
                v11 = 64;
            }
            v12 = v9->f0x38_8;
            if ((v12 & 4) != 0) {
                if ((v12 & 8) != 0) {
                    return v11;
                }
            } else {
                if (__builtin_expect(!!((((v12 & 8) == 0) | (sub_1450fb340(v9->f0x30_32) != (uint64_t)a2)) == 0), 1)) {
                    return 64;
                }
                v11 = 64;
            }
            v13 = v9->f0x58_8;
            if ((v13 & 4) != 0) {
                if ((v13 & 8) != 0) {
                    return v11;
                }
            } else if ((((v13 & 8) == 0) | (sub_1450fb340(v9->f0x50_32) != (uint64_t)a2)) == 0) {
                return 64;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x9a_8 != 0 || (a1->f0x56_8 & 0x40) != 0), 0)) {
        if ((a1->f0x50_8 & 8) == 0 && (a2->f0x31_8 & 2) == 0) {
            return 136;
        }
        if ((~v6->f0xa4_32 & 0x7ffe) != 0) {
            v14 = v6->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) != 0 && (~a2->f0xa4_32 & 0x7ffe) != 0) {
                v15 = a2->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0 && ((v14 ^ v15) & 0xfffcffff) != 0) {
                    v16 = (struct s_14096cbe0_37 *)sub_144f57870(v15);
                    if (v16 == NULL) {
                        return 65;
                    }
                    if (v16->f0x8_32 == 0x3afe93e) {
                        return 65;
                    }
                }
            }
        }
    }
    v17 = a2->f0x30_8;
    if (__builtin_expect(!!(v17 != 2), 1)) {
        if (v17 != 3) {
            return 1;
        }
        if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) & 0x40) != 0), 0)) {
            v18 = *(uint128_t *)((void *)a2 + 112);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_58 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            if ((uint8_t)sub_140a28be0(&local_58, 64) != 0) {
                return 121;
            }
            v6 = (struct s_14096cbe0_32 *)a1->f0xa8_64;
            v20 = v6->f0x9c_32;
        } else {
            v20 = v7;
        }
        if ((*(uint8_t *)(sub_144e63d10(v20) + 564) & 0x40) != 0) {
            v21 = *(uint128_t *)((void *)v6 + 112);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_68 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
            if (__builtin_expect(!!((uint8_t)sub_140a28be0(&local_68, 64) != 0), 0)) {
                return 122;
            }
        }
        return 132;
    }
    v11 = sub_1409716d0(a1, a2, a3, (uint32_t)a4);
    if ((uint32_t)v11 != 1) {
        return v11;
    }
    return 1;
}

int32_t sub_14096cf80(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14096cf80_32 *v1;
    uint64_t v2;
    uint8_t v3, v5;
    uint32_t v4;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        return 1;
    }
    v1 = (struct s_14096cf80_32 *)sub_144eb3780(a3);
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_144e238f0(a1);
    v3 = v1->f0x10_32;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
            v4 = 63;
        } else {
            v5 = ((a2 >> 18) & 0xf) - 1 < 5;
            if (__builtin_expect(!!(((v3 >> 3) & v5) != 0), 0)) {
                v4 = 61;
            } else if (((v3 >> 4) & v5) == 0) {
                v4 = 1;
            } else {
                v4 = 62;
            }
        }
    } else if ((int8_t)v3 < 0) {
        v4 = 68;
    } else if ((v3 & 1) != 0) {
        v4 = 67;
    } else if (*(uint32_u *)&g_14abbef40 < v1->f0x28_32) {
        v4 = 160;
    } else {
        v4 = 1;
    }
    return v4;
}

int32_t sub_14096d030(uint32_t a1, struct s_14096d030_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v6, v8;
    struct s_14096d030_32 *v2;
    uint64_t v3, v5;
    struct s_14096d030_33 *v4;
    struct s_14096d030_34 *v7;

    if (__builtin_expect(!!(a2->f0x30_8 != 2), 1)) {
        rdi = 0;
        return rdi;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v1) == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = (struct s_14096d030_32 *)sub_144e72cf0(v1);
    if (v2 == NULL) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)sub_144e72d10(v2->f0x20_64) == 0) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        v3 = sub_1438488b0(v2, 0);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return rdi;
        }
    }
    v4 = (struct s_14096d030_33 *)sub_144dc05e0(a1, 0, 0);
    if (__builtin_expect(!!(v4 != NULL && (void *)v4 == a2 && v4->f0x30_8 == 2), 1)) {
        rdi = 0;
        return rdi;
    }
    v5 = sub_1450e1770(v2);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v5 == 0) {
        return rdi;
    }
    v6 = 0;
    do {
        v7 = (struct s_14096d030_34 *)sub_144ed5ad0(v2, v6);
        if (v7 != NULL && (v7->f0x30_8 & 0x20) == 0 && v7->f0x34_32 == 0) {
            rdi = 0;
            return rdi;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while ((uint32_t)v5 != v6);
    return rdi;
}

void sub_14096d100(struct s_14096d100_0 *a1, struct s_14096d100_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14096d100_32 *v2;
    void *v3, *v18, *v72, *v151, *v190, *v224, *v226;
    uint8_t v4, v132, v148, v229;
    uint32_t v5, v7, v67, v189, v453, v473;
    bool v6, v147, v149, v197, v198, v205;
    struct s_14096d100_50 *v8;
    uint64_t v9, v66, v68, v70, v73, v124, v126, v129, v133, v257, v318, v475;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v193, v194, v195, v196, v201,
        v202, v204, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v225, v227, v228, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v317, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v340, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403,
        v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419,
        v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435,
        v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451,
        v452, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468,
        v469, v470, v471, v472, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488,
        v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504,
        v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520,
        v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536,
        v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549;
    struct s_144e72d10_0 *v69;
    struct s_14096d100_54 *v71;
    struct s_14096d100_57 *v74;
    float v103, v130, v192, v315, v316, v341;
    struct s_14096d100_34 *v125;
    struct s_14096d100_36 *v127;
    struct s_14096d100_37 *v128, *v474;
    struct s_14096d100_38 *v131;
    struct s_14096d100_39 *v134;
    struct s_14096d100_51 *v150;
    struct s_14096d100_52 *v188;
    struct s_14096d100_40 *v191;
    v256_t v199;
    struct s_14096fac0_1 *v200;
    struct s_14096d100_41 *v203;
    struct s_14096d100_43 *v476;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[64];
    uint8_t local_238[96];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    *(ptr_u *)&local_278[24] = a4;
    if (a1 == NULL) {
        return;
    }
    v1 = a5;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14096d100_32 *)sub_144db62b0(a1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x83c_8 <= v1), 0)) {
        return;
    }
    v3 = (void *)sub_1450e17d0(v2, (uint32_t)v1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x30_8;
    v5 = a6;
    local_280 = (uint64_t)a2;
    *(uint64_u *)&local_238[80] = v4 == 2 ? (uint64_t)a1 : 0;
    v6 = a2 == NULL;
    if ((v6 | (((uint8_t)v5 & 1) == 0)) == 0) {
        v7 = a2->f0x9c_32;
        v8 = (struct s_14096d100_50 *)sub_144dd7540(v7);
        if (v8 == NULL || v8->f0x5f0_32 != (uint32_t)v1) {
            v9 = v7;
        } else {
            v10 = *(uint128_t *)((void *)v8 + 1632);
            v11 = *(uint128_t *)((void *)v8 + 1648);
            v12 = *(uint128_t *)((void *)v8 + 1664);
            v13 = *(uint128_t *)((void *)v8 + 1680);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v12, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                v14 = *(uint128_t *)((void *)a1 + 112);
                v15 = *(uint128_t *)&a1->f0x40_32;
                v16 = *(uint128_t *)((void *)a1 + 80);
                v17 = *(uint128_t *)((void *)a1 + 96);
                v18 = *(ptr_u *)&local_278[24];
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = (uint32_t)v10;
                v21 = (uint32_t)v11;
                v22 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
                v23 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                v24 = (uint32_t)v12;
                v25 = v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
                v26 = (uint32_t)v13;
                v27 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
                v28 = v_shuffle32x4(v_shuffle32x4(v22, v25, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)a3 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v14))));
                v29 = v_shuffle32x4(v22, v25, 0, 4, 1, 5);
                v30 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v29, v27, 2, 6, 3, 7);
                v32 = v_fmuladd32x4(v28, v28, v_fmuladd32x4(v31, v31, v_fmul32x4(v30, v30)));
                v33 = rsqrtps(v32);
                v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
                v37 = (uint32_t)v36;
                v38 = v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v23);
                v39 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22);
                v40 = v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v25);
                v41 = v_shuffle32x4(v40, v_shuffle32x4(v39, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                v42 = v_shuffle32x4(v_shuffle32x4(v39, v38, 4, 5, 2, 3), v40, 0, 5, 2, 3);
                v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
                v45 = v_fadd32x4(v44, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
                v46 = (uint32_t)v_fcmp_olt32x4(0, v45);
                v47 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v41, v44), v45, 0, 1, 2, 7));
                v48 = rsqrtps(v47);
                v49 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
                v50 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
                v51 = v_shuffle32x4(v_shuffle32x4(v38, v40, 4, 5, 2, 3), v39, 2, 0, 5, 4);
                v52 = (uint32_t)v39;
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = v_fadd32x4(v51, v43);
                v55 = v_fsub32x4(v51, v43);
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
                v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
                v59 = (uint32_t)v56;
                v60 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v50) & v_fcmp_olt32x4(v49, v50), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v49), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
                v61 = v_fmul32x4(v60, v60);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = rsqrtps(v63);
                v65 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), 0) | v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
                *(uint128_t *)v18 = v65;
                return;
            }
            v9 = v7;
        }
    } else {
        if (v6) goto L_b10;
        v9 = *(uint32_u *)(local_280 + 156);
    }
    v66 = sub_145430e70(v9, 177);
    if (__builtin_expect(!!(v4 == 2 && (uint8_t)v66 != 0), 0)) {
        v67 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452efd70)(v67, 177)   != 0), 1)) {
            v68 = sub_144e72cf0(v67);
            local_288 = v68;
            if (__builtin_expect(!!(v68 != 0), 1)) {
                v69 = *(ptr_u *)(local_288 + 32);
                *(ptr_u *)&local_238[72] = v69;
                if ((uint8_t)sub_144e72d10(v69) != 0) {
                    v70 = sub_14383ae20(local_288, v67, (uint32_t)v1);
                    v71 = (struct s_14096d100_54 *)sub_14096f800(local_288, (uint32_t)v70);
                    if (v71 != NULL) {
                        v72 = *(ptr_u *)&local_278[24];
                        if (__builtin_expect(!!(*(uint64_u *)&local_238[72] == 0), 0)) {
                            v73 = 0;
                        } else {
                            v73 = *(uint64_u *)(*(uint64_u *)&local_238[72] + 96);
                        }
                        sub_14096f7c0(v71->f0x10_64, local_178, v73);
                        v74 = (struct s_14096d100_57 *)local_288;
                        v75 = *(uint32_u *)local_178;
                        v76 = *(uint32_u *)&local_178[4];
                        v77 = *(uint32_u *)&local_178[8];
                        v78 = *(uint128_t *)&v74->f0x40_32;
                        v79 = *(uint128_t *)((void *)v74 + 80);
                        v80 = *(uint128_t *)((void *)v74 + 96);
                        v81 = v74->f0x40_32;
                        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                        v83 = v74->f0x54_32;
                        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                        v85 = v74->f0x68_32;
                        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                        local_108 = *(uint128_t *)((void *)v74 + 112);
                        sub_144dc3790(&local_108, local_1b8);
                        v87 = v_shuffle32x4(v80, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 6), v_shuffle32x4(v87, v87, 1, 2, 4, 5));
                        v89 = v_fadd32x4(v88, v_shuffle32x4(v87, v87, 0, 1, 6, 4));
                        v90 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v91 = rsqrtps(v90);
                        v92 = v_shuffle32x4(v_shuffle32x4(v79, v80, 4, 5, 2, 3), v78, 2, 0, 5, 4);
                        v93 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v80, 0, 5, 2, 3);
                        v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
                        v95 = v_fadd32x4(v94, v92);
                        v96 = v_fsub32x4(v92, v94);
                        v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v98 = v_shuffle32x4(v95, v96, 4, 1, 2, 3);
                        v99 = v_shuffle32x4(v95, v96, 0, 5, 2, 3);
                        v100 = (uint32_t)v97;
                        v101 = (uint32_t)v_fcmp_olt32x4(0, v89);
                        v102 = v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v_shuffle32x4(v96, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v82, v86) & v_fcmp_olt32x4(v84, v86), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v95, v96, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v82, v84), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v99, v99, 1, 2), v90, 0, 5, 2, 3), v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 2, 5, 4), v90, 4, 1, 2, 3)))));
                        v103 = *(float_u *)(v71->f0x10_64 + 48);
                        *(uint128_t *)a3 = v_fmuladd32x4(v80, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v79, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)local_1b8)));
                        v104 = (uint128_t)as_u32(v103 * 0.5f);
                        v105 = (uint128_t)as_u32(v103 * 0.31830987f);
                        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                        v107 = (v106 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v108 = v_ftosi_rtz32x4(v_fadd32x4(v106, v107));
                        v109 = v_sitof32x4(v108);
                        v110 = v_fmuladd32x4(v109, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v109, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v104, v104, 0, 0, 0, 0)));
                        v111 = v_fmul32x4(v110, v110);
                        v112 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v113 = v108 & u128(0x100000001, 0x100000001);
                        v114 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
                        v115 = v_select32x4(v_eq32x4(v113, 0), v114, v112);
                        v116 = v_select32x4(v_sub32x4(0, v113), v114, v112);
                        v117 = (uint32_t)v102;
                        v118 = v_select32x4(v_eq32x4(v_sub32x4(v108, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v119 = v_shuffle32x4(v_select32x4(v_eq32x4(v108 & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), v118, 0, 4, 1, 5);
                        v120 = v_shuffle32x4(v119, 0, 4, 5, 2, 3);
                        v121 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v122 = v_shuffle32x4(v121, v118, 0, -1, 2, 5);
                        v123 = v_shuffle32x4(v121, v118, -1, 1, 2, 5);
                        *(uint128_t *)v72 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v119, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v120))));
                        return;
                    }
                }
            }
        }
    }
L_b10:
    v124 = sub_1450e1760(v3, 0, 0xffffffff);
    if ((int32_t)v124 < 0 || (uint32_t)v124 >= v2->f0x83d_8) {
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        *(uint128_t *)&local_178[48] = 0;
    } else {
        sub_14096f920(local_178, a1, (uint32_t)v124);
    }
    v125 = (struct s_14096d100_34 *)sub_14096f800(a1, (uint32_t)v1);
    if (__builtin_expect(!!(v125 == NULL), 0)) {
        return;
    }
    v126 = local_280;
    local_288 = (uint64_t)v125;
    if (__builtin_expect(!!(((uint8_t)((v5 & 0x20) >> 5) | (v126 == 0)) == 0), 0)) {
        if ((uint8_t)sub_145430e70(*(uint32_u *)(local_280 + 156), 150) != 0) {
            local_118 = *(uint128_t *)(local_280 + 112);
            sub_144dc3790(&local_118, local_f8);
            v125 = (struct s_14096d100_34 *)local_288;
            if (sub_14195eee0(a1, local_f8, (uint32_t)v1, 11, a3, *(uint64_u *)&local_278[24], 1)   != 0) {
                return;
            }
        }
    }
    v127 = (struct s_14096d100_36 *)v125->f0x10_64;
    v128 = (struct s_14096d100_37 *)a1->f0x20_64;
    *(ptr_u *)&local_278[56] = a3;
    if (v128 == NULL) {
        v129 = 0;
    } else {
        v129 = v128->f0x60_64;
    }
    v130 = v127->f0x30_f32;
    sub_14096f7c0(v127, local_278, v129);
    *(uint8_t *)&local_278[32] = v4;
    if (!(((uint8_t)v5 & 4) != 0 || v4 != 2)) {
        v133 = sub_14096f980(a1, (uint32_t)v1);
        v131 = (struct s_14096d100_38 *)local_288;
        v134 = (struct s_14096d100_39 *)v131->f0x10_64;
        if ((uint8_t)sub_1406618e0(v134->f0x58_32, 0) == 0) {
            v132 = v133;
            goto L_b21;
        }
        if ((uint8_t)v133 != 0) {
            *(uint64_u *)local_278 = v_fadd32x4((uint128_t)*(uint64_u *)local_278, (uint128_t)v134->f0x48_64);
        }
    } else {
        v131 = (struct s_14096d100_38 *)local_288;
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v131->f0x10_64 + 88), 0) == 0) {
            v132 = 0;
            goto L_b21;
        }
    }
    v135 = *(uint32_u *)local_278;
    v136 = *(uint32_u *)&local_278[4];
    v137 = *(uint128_t *)&a1->f0x40_32;
    v138 = *(uint128_t *)((void *)a1 + 80);
    v139 = *(uint128_t *)((void *)a1 + 96);
    v140 = *(uint32_u *)&local_278[8];
    v141 = a1->f0x40_32;
    v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
    v143 = a1->f0x54_32;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = a1->f0x68_32;
    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
    v147 = local_280 != 0;
    v148 = *(uint8_t *)&local_278[32];
    local_138 = *(uint128_t *)((void *)a1 + 112);
    v149 = v148 == 2;
    sub_144dc3790(&local_138, local_1b8);
    v150 = *(ptr_u *)&local_278[56];
    v151 = *(ptr_u *)&local_278[24];
    v152 = v_shuffle32x4(v139, v_shuffle32x4(v137, v138, 0, 5, 2, 3), 4, 5, 2, 3);
    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 6), v_shuffle32x4(v152, v152, 1, 2, 4, 5));
    v154 = v_fadd32x4(v153, v_shuffle32x4(v152, v152, 0, 1, 6, 4));
    v155 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v152, v153), v154, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v156 = rsqrtps(v155);
    *(uint128_t *)v150 = v_fmuladd32x4(v139, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)local_1b8)));
    v157 = v_shuffle32x4(v_shuffle32x4(v138, v139, 4, 5, 2, 3), v137, 2, 0, 5, 4);
    v158 = v_shuffle32x4(v_shuffle32x4(v137, v138, 4, 5, 2, 3), v139, 0, 5, 2, 3);
    v159 = v_shuffle32x4(v158, v158, 1, 2, 4, 4);
    v160 = v_fadd32x4(v159, v157);
    v161 = v_fsub32x4(v157, v159);
    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v163 = v_shuffle32x4(v160, v161, 4, 1, 2, 3);
    v164 = v_shuffle32x4(v160, v161, 0, 5, 2, 3);
    v165 = (uint32_t)v162;
    v166 = (uint32_t)v_fcmp_olt32x4(0, v154);
    v167 = v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_shuffle32x4(v161, v155, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v142, v146) & v_fcmp_olt32x4(v144, v146), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v160, v161, 1, 0, 6, 6), v155, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v142, v144), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v164, v164, 1, 2), v155, 0, 5, 2, 3), v_shuffle32x4(v162, v162, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v163, v163, 0, 2, 5, 4), v155, 4, 1, 2, 3)))));
    v168 = (uint128_t)as_u32(v130 * 0.5f);
    v169 = (uint128_t)as_u32(v130 * 0.31830987f);
    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
    v171 = (v170 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v172 = v_ftosi_rtz32x4(v_fadd32x4(v170, v171));
    v173 = v_sitof32x4(v172);
    v174 = v_fmuladd32x4(v173, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v173, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v168, v168, 0, 0, 0, 0)));
    v175 = v_fmul32x4(v174, v174);
    v176 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v177 = v172 & u128(0x100000001, 0x100000001);
    v178 = v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v174);
    v179 = v_select32x4(v_eq32x4(v177, 0), v178, v176);
    v180 = v_select32x4(v_sub32x4(0, v177), v178, v176);
    v181 = (uint32_t)v167;
    v182 = v_select32x4(v_eq32x4(v_sub32x4(v172, v_eq32x4(v171, v171)) & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000));
    v183 = v_shuffle32x4(v_select32x4(v_eq32x4(v172 & u128(0x200000002, 0x200000002), 0), v179, v179 ^ u128(0x8000000080000000, 0x8000000080000000)), v182, 0, 4, 1, 5);
    v184 = v_shuffle32x4(v183, 0, 4, 5, 2, 3);
    v185 = v184 ^ u128(0x8000000080000000, 0x8000000080000000);
    v186 = v_shuffle32x4(v185, v182, 0, -1, 2, 5);
    v187 = v_shuffle32x4(v185, v182, -1, 1, 2, 5);
    *(uint128_t *)v151 = v_fmuladd32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v187, v187, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_shuffle64x2(v183, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v186, v186, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v167, v167, 3, 3, 7, 7), v184))));
    if (((((uint8_t)a6 & 2) == 0) & v149 & v147) == 1 && a1->f0xfa_8 == 1) {
        v188 = (struct s_14096d100_52 *)sub_140575280(a1->f0x9c_32);
        if (v188 != NULL) {
            if ((uint32_t)sub_141841490(v188->f0x14_32, v188->f0x40_32) != 0) {
                v150->f0x8_f32 = v150->f0x8_f32 + 1.0f;
            }
        }
    }
    return;
L_b21:
    v189 = a6;
    v190 = *(ptr_u *)&local_278[24];
    if ((uint8_t)sub_140970780(a1, local_280, (uint32_t)v124, (uint16_t)v189, v2, v131, local_278, *(uint64_u *)&local_278[56], v190) != 0) {
        return;
    }
    v191 = (struct s_14096d100_40 *)local_280;
    if (__builtin_expect(!!(((uint8_t)((v189 & 2) >> 1) | (*(uint8_t *)&local_278[32] != 2)) == 0), 1)) {
        if ((uint8_t)sub_1416a11c0(a1, (uint32_t)v1, 0) != 0) {
            v192 = 0.8f;
        } else {
            v192 = 0.0f;
        }
    } else {
        v192 = 0.0f;
    }
    v193 = *(uint32_u *)local_278;
    v194 = *(uint32_u *)&local_278[4];
    v195 = *(uint32_u *)&local_278[8];
    v196 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), *(uint128_u *)local_178)));
    *(uint128_t *)local_278 = v196;
    v197 = v132 != 0;
    if (v197) {
        v196 = v_fadd32x4(v196, (uint128_t)*(uint64_u *)(*(uint64_u *)(local_288 + 16) + 72));
        *(uint64_u *)local_278 = v196;
    }
    v198 = v191 == NULL;
    if (__builtin_expect(!!(!v198), 0)) {
        if ((uint8_t)sub_145430e70(v191->f0x9c_32, 36) != 0) {
            *(uint64_u *)local_278 = v_fadd32x4(v196, (uint128_t)*(uint64_u *)(*(uint64_u *)(local_288 + 16) + 80));
        }
    }
    v199 = *(v256_u *)&local_178[32];
    v200 = *(ptr_u *)&local_238[80];
    *(v256_u *)local_1b8 = *(v256_u *)local_178;
    v201 = *(uint128_t *)local_278;
    *(v256_u *)&local_1b8[32] = v199;
    v202 = v_fadd32x4(v201, *(uint128_u *)&local_1b8[48]);
    *(uint128_t *)&local_1b8[48] = v202;
    *(float_u *)&local_1b8[48] = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v201, (uint32_t)-(int32_t)(as_f32((uint32_t)v201) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v201, (uint32_t)-(int32_t)(as_f32((uint32_t)v201) == 0.0f), 0, 32) & 0x3f800000)), v192, as_f32((uint32_t)v202));
    sub_14096fac0(&local_1b8[56], v200, v191, (uint32_t)v1);
    v203 = (struct s_14096d100_41 *)sub_14096f750(v2->f0x0_64);
    v204 = *(uint128_t *)local_1b8;
    v205 = (v203->f0x48_32 >> 9) & 1;
    if (__builtin_expect(!!(v205), 1)) {
        v206 = (uint128_t)as_u32(v130 * 0.63661975f);
        v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
        v208 = (v207 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v209 = v_ftosi_rtz32x4(v_fadd32x4(v207, v208));
        v210 = v_sitof32x4(v209);
        v211 = v_fmuladd32x4(v210, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v210, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0)));
        v212 = v_fmul32x4(v211, v211);
        v213 = v_fmuladd32x4(v_fmul32x4(v212, v211), v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v211);
        v214 = v209 & u128(0x100000001, 0x100000001);
        v215 = v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v216 = v_select32x4(v_eq32x4(v214, 0), v213, v215);
        v217 = v_select32x4(v_sub32x4(0, v214), v213, v215);
        v218 = v_select32x4(v_eq32x4(v_sub32x4(v209, v_eq32x4(v208, v208)) & u128(0x200000002, 0x200000002), 0), v217, v217 ^ u128(0x8000000080000000, 0x8000000080000000));
        v219 = *(uint128_t *)&local_1b8[16];
        v220 = v_select32x4(v_eq32x4(v209 & u128(0x200000002, 0x200000002), 0), v216, v216 ^ u128(0x8000000080000000, 0x8000000080000000));
        v221 = v_fmuladd32x4(v_fneg32x4(v204), v220, v_fmul32x4(v218, v219));
        v204 = v_fmuladd32x4(v219, v220, v_fmul32x4(v218, v204));
    } else {
        v221 = *(uint128_t *)&local_1b8[16];
    }
    v222 = *(uint128_t *)((void *)a1 + 112);
    v223 = *(uint128_t *)&a1->f0x40_32;
    v224 = (void *)a1 + 80;
    v225 = *(uint128_t *)v224;
    v226 = (void *)a1 + 96;
    v227 = *(uint128_t *)v226;
    v228 = *(uint32_u *)&local_1b8[48];
    v229 = *(uint8_t *)&local_278[32];
    v230 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v222, v222, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v231 = (uint32_t)v204;
    v232 = *(uint32_u *)&local_1b8[36];
    v233 = v_fmuladd32x4(v227, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v225, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v223)));
    v234 = (uint32_t)v221;
    v235 = *(uint32_u *)&local_1b8[32];
    v236 = *(uint32_u *)&local_1b8[40];
    *(uint128_t *)local_238 = v233;
    v237 = *(uint32_u *)&local_1b8[52];
    v238 = v_fmuladd32x4(v227, v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_fmuladd32x4(v225, v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v223)));
    *(uint128_t *)&local_238[16] = v238;
    v239 = v_fmuladd32x4(v227, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmuladd32x4(v225, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v223)));
    v240 = *(uint32_u *)&local_1b8[56];
    *(uint128_t *)&local_238[32] = v239;
    v241 = v_fmuladd32x4(v227, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v225, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(v223, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v230, v230, 1, 3), 0x4200000042000000, v222))));
    *(uint128_t *)&local_238[48] = v241;
    if (!v205) {
        v242 = (uint128_t)as_u32(v130 * 0.63661975f);
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = (v243 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v245 = v_ftosi_rtz32x4(v_fadd32x4(v243, v244));
        v246 = v_sitof32x4(v245);
        v247 = v_fmuladd32x4(v246, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v246, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0)));
        v248 = v_fmul32x4(v247, v247);
        v249 = v_fmuladd32x4(v_fmul32x4(v248, v247), v_fmuladd32x4(v248, v_fmuladd32x4(v248, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v247);
        v250 = v245 & u128(0x100000001, 0x100000001);
        v251 = v_fmuladd32x4(v248, v_fmuladd32x4(v248, v_fmuladd32x4(v248, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v252 = v_select32x4(v_eq32x4(v250, 0), v249, v251);
        v253 = v_select32x4(v_sub32x4(0, v250), v249, v251);
        v254 = v_select32x4(v_eq32x4(v_sub32x4(v245, v_eq32x4(v244, v244)) & u128(0x200000002, 0x200000002), 0), v253, v253 ^ u128(0x8000000080000000, 0x8000000080000000));
        v255 = v_select32x4(v_eq32x4(v245 & u128(0x200000002, 0x200000002), 0), v252, v252 ^ u128(0x8000000080000000, 0x8000000080000000));
        v256 = v_fmuladd32x4(v238, v255, v_fmul32x4(v233, v254));
        v238 = v_fmuladd32x4(v_fneg32x4(v233), v255, v_fmul32x4(v238, v254));
        *(uint128_t *)local_238 = v256;
        *(uint128_t *)&local_238[16] = v238;
        v233 = v256;
    }
    if ((uint8_t)sub_145430cf0(a1, 5) != 0) {
        v257 = sub_144eb3780(a1->f0x9c_32);
        if (__builtin_expect(!!(v257 != 0), 1)) {
            if (sub_144eb37f0(v257 + 64) != 0) goto L_14096d73a;
        }
        v258 = v_shuffle32x4(v239, v_shuffle32x4(v233, v238, 0, 5, 2, 3), 4, 5, 2, 3);
        v259 = v_shuffle32x4(v_shuffle32x4(v233, v238, 4, 5, 2, 3), v239, 0, 5, 2, 3);
        v260 = v_shuffle32x4(v259, v259, 1, 2, 4, 4);
        v261 = v_fadd32x4(v_shuffle32x4(v258, v258, 2, 0, 5, 6), v_shuffle32x4(v258, v258, 1, 2, 4, 5));
        v262 = v_fadd32x4(v261, v_shuffle32x4(v258, v258, 0, 1, 6, 4));
        v263 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v258, v261), v262, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v264 = rsqrtps(v263);
        v265 = v_shuffle32x4(v_shuffle32x4(v238, v239, 4, 5, 2, 3), v233, 2, 0, 5, 4);
        v266 = v_fadd32x4(v265, v260);
        v267 = v_fsub32x4(v265, v260);
        v268 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v269 = v_shuffle32x4(v266, v267, 4, 1, 2, 3);
        v270 = v_shuffle32x4(v266, v267, 0, 5, 2, 3);
        v271 = (uint32_t)v268;
        v272 = (uint32_t)v233;
        v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
        v274 = v_shuffle32x4(v238, v238, 1, 1, 5, 5);
        v275 = v_shuffle32x4(v239, v239, 2, 2, 6, 6);
        local_1c8 = 0;
        v276 = (uint32_t)v_fcmp_olt32x4(0, v262);
        v277 = v_select32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v268, v268, 3, 3, 7, 7), v_shuffle32x4(v267, v263, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v273, v275) & v_fcmp_olt32x4(v274, v275), v_fmul32x4(v_shuffle32x4(v268, v268, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v266, v267, 1, 0, 6, 6), v263, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v273, v274), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v270, v270, 1, 2), v263, 0, 5, 2, 3), v_shuffle32x4(v268, v268, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v269, v269, 0, 2, 5, 4), v263, 4, 1, 2, 3)))));
        v278 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
        v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
        v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
        v281 = rsqrtps(v280);
        v282 = v_fmul32x4(v227, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v281, v281), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281));
        v283 = v_shuffle32x4(v282, v282, 2, 0, 5, 7);
        v284 = v_shuffle32x4(v282, v282, 1, 2, 4, 7);
        v285 = (uint32_t)v282;
        v286 = v_fmuladd32x4(v_fneg32x4(v284), v_shuffle32x4(v225, v225, 2, 0, 5, 7), v_fmul32x4(v283, v_shuffle32x4(v225, v225, 1, 2, 4, 7)));
        v287 = v_shuffle32x4(v_fmul32x4(v286, v286), 0, 0, 1, 2, 7);
        v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
        v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
        v290 = rsqrtps(v289);
        v291 = v_fmul32x4(v286, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290));
        v292 = v_fmuladd32x4(v_fneg32x4(v283), v_shuffle32x4(v291, v291, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v291, v291, 2, 0, 5, 7), v284));
        v293 = v_shuffle32x4(v291, v291, 2, 2, 6, 6);
        v294 = rcpps(v293);
        v295 = v_fmuladd32x4(v_fmuladd32x4(v293, v294, u128(0xbf800000bf800000, 0xbf800000bf800000)), v294, v_fneg32x4(v294));
        v296 = (uint32_t)v292;
        v297 = v_fmuladd32x4(v_fneg32x4(v291), v291, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v298 = rsqrtps(v297);
        v299 = v293 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint64_u *)&local_278[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_278[40] = 0x7fffffff7fffffff;
        v300 = v_fcmp_ugt32x4(v_fadd32x4(v299, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v299));
        v301 = v_select32x4(v300, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v297) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298), v297), v282, 1, 3), v_shuffle64x2(v282, v291, 1, 2), 2, 0, 6, 4), v_fmul32x4(v295, v_shuffle32x4(v285, v285, 0, 0, 0, 0)));
        v302 = v_select32x4(v300, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v292, v291, 1, 3), v291, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v295, v_shuffle32x4(v296, v296, 0, 0, 0, 0)));
        v303 = rcpps(v301);
        v304 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v301, v303, u128(0xbf800000bf800000, 0xbf800000bf800000))), v303, v303), v302);
        v305 = rcpps(v304);
        v306 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v304 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v307 = v_select32x4(v306, v_fmuladd32x4(v_fmuladd32x4(v304, v305, u128(0xbf800000bf800000, 0xbf800000bf800000)), v305, v_fneg32x4(v305)), v304);
        *(uint64_u *)&local_238[80] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_238[88] = 0x3fc90fdb3fc90fdb;
        v308 = v_fmul32x4(v307, v307);
        v309 = v_fmul32x4(v308, v308);
        v310 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v309, v309), v307), v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v307, v308), v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v307, v306 & ((v304 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        local_1d8 = u128(0x3f80000000000000, 0x0);
        v311 = v301 ^ u128(0x8000000080000000, 0x8000000080000000);
        v312 = v_select32x4(v300, v_select32x4(v_fcmp_oeq32x4(v311, v301), v_select32x4(v_fcmp_olt32x4(0, v302), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v301, v311), v_fadd32x4(v310, v_select32x4(v_fcmp_olt32x4(v302, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v310)), v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v293));
        v313 = v_shuffle32x4(v312, v312, 1, 1, 3, 3);
        v314 = v313 ^ u128(0x8000000080000000, 0x8000000080000000);
        v315 = f32_max_x86(as_f32((uint32_t)v314), as_f32((uint32_t)v313));
        v316 = v315 * 0.63661975f;
        v317 = insert128(v314, as_u32(v316), 0, 32);
        v318 = sub_140971640(a1);
        if ((uint8_t)sub_1409714a0(a1, (uint32_t)v1) != 0) {
            if ((uint8_t)sub_1409714f0(a1, &local_1c8, &local_1d8, (uint32_t)v1, 5, 0)   == 0) goto L_14096e9d2;
            v319 = v_shuffle32x4((uint128_t)as_u32(v316), (uint128_t)as_u32(v316), 0, 0, 0, 0);
            v320 = v_fmuladd32x4(v319, v_fsub32x4(local_1d8, v277), v277);
            v321 = v_fmuladd32x4(v319, v_fsub32x4(local_1c8, v241), v241);
            v322 = v_fmul32x4(v320, v320);
            *(uint128_t *)&local_238[48] = v321;
            v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
            v325 = rsqrtps(v324);
            v326 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v325, v325), v324), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v325, v325), v320);
            v327 = v_fadd32x4(v326, v326);
            v328 = v_shuffle32x4(v326, v326, 3, 3, 7, 7);
            v329 = v_shuffle32x4(v326, v326, 1, 2, 4, 7);
            v330 = v_shuffle32x4(v326, v326, 2, 0, 5, 7);
            v331 = v_shuffle32x4(v327, v327, 1, 2, 4, 7);
            v332 = v_shuffle32x4(v327, v327, 2, 0, 5, 7);
            v333 = v_fmuladd32x4(v330, v327, v_fmul32x4(v331, v328));
            v334 = v_fmuladd32x4(v_fneg32x4(v328), v332, v_fmul32x4(v329, v327));
            v335 = v_fmuladd32x4(v_fneg32x4(v332), v330, v_fneg32x4(v_fmuladd32x4(v329, v331, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v336 = v_shuffle32x4(v335, v_shuffle32x4(v333, v334, 0, 5, 2, 3), 4, 5, 2, 3);
            v337 = v_shuffle32x4(v333, v_shuffle32x4(v334, v335, 0, 5, 2, 3), 4, 5, 2, 3);
            if ((uint8_t)v318 != 0) {
                v338 = *(uint128_t *)&local_278[32];
                goto L_b78;
            }
            v339 = a1->f0x68_32;
            v340 = insert128(0x3fa2f983, as_u32(f32_fma(v315, 1.2732395f, -1.0f)), 0, 32);
            v341 = as_f32((uint32_t)v_shuffle64x2(v321, v321, 1, 2));
        } else {
            if ((uint8_t)sub_1409714f0(a1, &local_1c8, &local_1d8, (uint32_t)v1, 4, 0)   == 0) goto L_14096e9d2;
            v342 = v_shuffle32x4((uint128_t)as_u32(v316), (uint128_t)as_u32(v316), 0, 0, 0, 0);
            v343 = v_fmuladd32x4(v342, v_fsub32x4(local_1d8, v277), v277);
            v344 = v_fmuladd32x4(v342, v_fsub32x4(local_1c8, v241), v241);
            v345 = v_fmul32x4(v343, v343);
            *(uint128_t *)&local_238[48] = v344;
            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
            v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
            v348 = rsqrtps(v347);
            v349 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348), v343);
            v350 = v_fadd32x4(v349, v349);
            v351 = v_shuffle32x4(v349, v349, 3, 3, 7, 7);
            v352 = v_shuffle32x4(v349, v349, 1, 2, 4, 7);
            v353 = v_shuffle32x4(v349, v349, 2, 0, 5, 7);
            v354 = v_shuffle32x4(v350, v350, 1, 2, 4, 7);
            v355 = v_shuffle32x4(v350, v350, 2, 0, 5, 7);
            v356 = v_fmuladd32x4(v353, v350, v_fmul32x4(v354, v351));
            v357 = v_fmuladd32x4(v_fneg32x4(v351), v355, v_fmul32x4(v352, v350));
            v358 = v_fmuladd32x4(v_fneg32x4(v355), v353, v_fneg32x4(v_fmuladd32x4(v352, v354, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v336 = v_shuffle32x4(v358, v_shuffle32x4(v356, v357, 0, 5, 2, 3), 4, 5, 2, 3);
            v337 = v_shuffle32x4(v356, v_shuffle32x4(v357, v358, 0, 5, 2, 3), 4, 5, 2, 3);
            if ((uint8_t)v318 != 0) {
                v338 = *(uint128_t *)&local_278[32];
                goto L_b78;
            }
            v339 = a1->f0x68_32;
            v340 = insert128(0x40000000, as_u32(2.0f - v316), 0, 32);
            v341 = as_f32((uint32_t)v_shuffle64x2(v344, v344, 1, 2));
        }
        v338 = *(uint128_t *)&local_278[32];
        *(float_u *)&local_238[56] = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v339, (uint32_t)-(int32_t)(as_f32((uint32_t)v339) < 0.0f), 0, 32), v340, v317)), *(float_u *)&local_1b8[56], v341);
        goto L_b56;
    L_14096e9d2:
        v337 = *(uint128_t *)&local_238[16];
        v336 = *(uint128_t *)&local_238[32];
        v338 = *(uint128_t *)&local_278[32];
        if ((uint8_t)v318 != 0) {
        L_b78:
            v359 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
            v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
            v361 = v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
            v362 = rsqrtps(v361);
            v363 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v362, v362), v361), u128(0x3f0000003f000000, 0x3f0000003f000000)), v362, v362), v336);
            v364 = v_shuffle32x4(v363, v363, 2, 0, 5, 7);
            v365 = v_shuffle32x4(v363, v363, 1, 2, 4, 7);
            v366 = v_fmuladd32x4(v_fneg32x4(v365), v_shuffle32x4(v337, v337, 2, 0, 5, 7), v_fmul32x4(v364, v_shuffle32x4(v337, v337, 1, 2, 4, 7)));
            v367 = v_shuffle32x4(v_fmul32x4(v366, v366), 0, 0, 1, 2, 7);
            v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
            v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
            v370 = rsqrtps(v369);
            v371 = (uint32_t)v363;
            v372 = v_fmul32x4(v366, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v370, v370), v369), u128(0x3f0000003f000000, 0x3f0000003f000000)), v370, v370));
            v373 = v_fmuladd32x4(v_fneg32x4(v364), v_shuffle32x4(v372, v372, 1, 2, 4, 7), v_fmul32x4(v365, v_shuffle32x4(v372, v372, 2, 0, 5, 7)));
            v374 = v_shuffle32x4(v372, v372, 2, 2, 6, 6);
            v375 = rcpps(v374);
            v376 = v_fmuladd32x4(v_fmuladd32x4(v374, v375, u128(0xbf800000bf800000, 0xbf800000bf800000)), v375, v_fneg32x4(v375));
            v377 = (uint32_t)v373;
            v378 = v_fmuladd32x4(v_fneg32x4(v372), v372, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v379 = rsqrtps(v378);
            v380 = v338 & v374;
            v381 = v_fcmp_ugt32x4(v_fadd32x4(v380, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v380, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v382 = v_select32x4(v381, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v378) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379), v378), v363, 1, 3), v_shuffle64x2(v363, v372, 1, 2), 2, 0, 6, 4), v_fmul32x4(v376, v_shuffle32x4(v371, v371, 0, 0, 0, 0)));
            v383 = rcpps(v382);
            v384 = v_select32x4(v381, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v373, v372, 1, 3), v372, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v376, v_shuffle32x4(v377, v377, 0, 0, 0, 0)));
            v385 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v382, v383, u128(0xbf800000bf800000, 0xbf800000bf800000))), v383, v383), v384);
            v386 = rcpps(v385);
            v387 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v338 & v385);
            v388 = v_select32x4(v387, v_fmuladd32x4(v_fmuladd32x4(v385, v386, u128(0xbf800000bf800000, 0xbf800000bf800000)), v386, v_fneg32x4(v386)), v385);
            v389 = v_fmul32x4(v388, v388);
            v390 = v_fmul32x4(v389, v389);
            v391 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v390, v390), v388), v_fmuladd32x4(v389, v_fmuladd32x4(v389, v_fmuladd32x4(v389, v_fmuladd32x4(v389, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v389, v388), v_fmuladd32x4(v389, v_fmuladd32x4(v389, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v387 & ((v385 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_238[80]), v388)));
            v392 = v382 ^ u128(0x8000000080000000, 0x8000000080000000);
            v393 = v381 & v_select32x4(v_fcmp_oeq32x4(v382, v392), v_select32x4(v_fcmp_olt32x4(0, v384), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v382, v392), v_fadd32x4(v391, v_select32x4(v_fcmp_olt32x4(v384, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v391));
            v394 = v_shuffle32x4(v393, v393, 2, 3, 4, 5);
            v395 = insert128(v394, as_u32(as_f32((uint32_t)v394) + 3.1415927f), 0, 32);
            goto L_b57;
        }
    L_b56:
        v396 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
        v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
        v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
        v399 = rsqrtps(v398);
        v400 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v399, v399), v398), u128(0x3f0000003f000000, 0x3f0000003f000000)), v399, v399), v336);
        v401 = v_shuffle32x4(v400, v400, 2, 0, 5, 7);
        v402 = v_shuffle32x4(v400, v400, 1, 2, 4, 7);
        v403 = v_fmuladd32x4(v_fneg32x4(v402), v_shuffle32x4(v337, v337, 2, 0, 5, 7), v_fmul32x4(v401, v_shuffle32x4(v337, v337, 1, 2, 4, 7)));
        v404 = v_shuffle32x4(v_fmul32x4(v403, v403), 0, 0, 1, 2, 7);
        v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
        v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
        v407 = rsqrtps(v406);
        v408 = (uint32_t)v400;
        v409 = v_fmul32x4(v403, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v407, v407), v406), u128(0x3f0000003f000000, 0x3f0000003f000000)), v407, v407));
        v410 = v_fmuladd32x4(v_fneg32x4(v401), v_shuffle32x4(v409, v409, 1, 2, 4, 7), v_fmul32x4(v402, v_shuffle32x4(v409, v409, 2, 0, 5, 7)));
        v411 = v_shuffle32x4(v409, v409, 2, 2, 6, 6);
        v412 = rcpps(v411);
        v413 = v_fmuladd32x4(v_fmuladd32x4(v411, v412, u128(0xbf800000bf800000, 0xbf800000bf800000)), v412, v_fneg32x4(v412));
        v414 = (uint32_t)v410;
        v415 = v_fmuladd32x4(v_fneg32x4(v409), v409, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v416 = rsqrtps(v415);
        v417 = v338 & v411;
        v418 = v_fcmp_ugt32x4(v_fadd32x4(v417, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v417, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v419 = v_select32x4(v418, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v415) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v416, v416), v415), u128(0x3f0000003f000000, 0x3f0000003f000000)), v416, v416), v415), v400, 1, 3), v_shuffle64x2(v400, v409, 1, 2), 2, 0, 6, 4), v_fmul32x4(v413, v_shuffle32x4(v408, v408, 0, 0, 0, 0)));
        v420 = rcpps(v419);
        v421 = v_select32x4(v418, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v410, v409, 1, 3), v409, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v413, v_shuffle32x4(v414, v414, 0, 0, 0, 0)));
        v422 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v419, v420, u128(0xbf800000bf800000, 0xbf800000bf800000))), v420, v420), v421);
        v423 = rcpps(v422);
        v424 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v338 & v422);
        v425 = v_select32x4(v424, v_fmuladd32x4(v_fmuladd32x4(v422, v423, u128(0xbf800000bf800000, 0xbf800000bf800000)), v423, v_fneg32x4(v423)), v422);
        v426 = v_fmul32x4(v425, v425);
        v427 = v_fmul32x4(v426, v426);
        v428 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v427, v427), v425), v_fmuladd32x4(v426, v_fmuladd32x4(v426, v_fmuladd32x4(v426, v_fmuladd32x4(v426, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v426, v425), v_fmuladd32x4(v426, v_fmuladd32x4(v426, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v424 & ((v422 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_238[80]), v425)));
        v429 = v419 ^ u128(0x8000000080000000, 0x8000000080000000);
        v430 = v418 & v_select32x4(v_fcmp_oeq32x4(v419, v429), v_select32x4(v_fcmp_olt32x4(0, v421), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v419, v429), v_fadd32x4(v428, v_select32x4(v_fcmp_olt32x4(v421, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v428));
        v395 = v_shuffle32x4(v430, v430, 2, 3, 4, 5);
    L_b57:
        v431 = v_shuffle32x4(v395, v395, -1, -1, 4, -1);
        v432 = v_fmul32x4(v431, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v433 = (v432 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v434 = v_ftosi_rtz32x4(v_fadd32x4(v432, v433));
        v435 = v_sitof32x4(v434);
        v436 = v_fmuladd32x4(v435, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v435, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v431));
        v437 = v_fmul32x4(v436, v436);
        v438 = v_fmuladd32x4(v437, v_fmuladd32x4(v437, v_fmuladd32x4(v437, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v439 = v_fmuladd32x4(v_fmul32x4(v437, v436), v_fmuladd32x4(v437, v_fmuladd32x4(v437, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v436);
        v440 = v434 & u128(0x100000001, 0x100000001);
        v441 = v_select32x4(v_eq32x4(v440, 0), v439, v438);
        v442 = v_select32x4(v_sub32x4(0, v440), v439, v438);
        v443 = v_select32x4(v_eq32x4(v434 & u128(0x200000002, 0x200000002), 0), v441, v441 ^ u128(0x8000000080000000, 0x8000000080000000));
        v444 = v_select32x4(v_eq32x4(v_sub32x4(v434, v_eq32x4(v433, v433)) & u128(0x200000002, 0x200000002), 0), v442, v442 ^ u128(0x8000000080000000, 0x8000000080000000));
        v445 = v443 ^ u128(0x8000000080000000, 0x8000000080000000);
        v446 = v_shuffle32x4(v444, v443, 2, 6, 3, 7);
        v447 = v_shuffle32x4(v_shuffle32x4(v445, v444, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v448 = (uint32_t)v443;
        v449 = v_shuffle32x4(v448, v448, 0, 0, 0, 0);
        v450 = (uint32_t)v444;
        v451 = v_shuffle32x4(v450, v450, 0, 0, 0, 0);
        v452 = v_fmul32x4(v446, v_shuffle32x4(v443, v444, 1, 1, 5, 4));
        *(uint128_t *)local_238 = v_fmul32x4(v446, v_shuffle32x4(v444, v445, 1, 1, 5, 4));
        *(uint128_t *)&local_238[16] = v_fmuladd32x4(v447, v451, v_fmul32x4(v452, v449));
        *(uint128_t *)&local_238[32] = v_fmuladd32x4(v_fneg32x4(v449), v447, v_fmul32x4(v452, v451));
    } else if (v229 == 2) {
        if ((uint8_t)sub_144dd09f0(a1->f0x9c_32) == 0) {
            v453 = (uint32_t)sub_14096f790(a1, (uint32_t)v1, 0xffffffff);
            if ((int32_t)v453 >= 0 && v453 < v2->f0x83d_8) {
                sub_14096fb70(local_238, a1, (uint32_t)v1, v132);
            }
        }
    }
L_14096d73a:
    if (v197) {
        v454 = *(uint32_u *)(*(uint64_u *)(local_288 + 16) + 64);
        v455 = v_shuffle32x4(v454, v454, 0, 0, 0, 0);
        v456 = (uint128_t)as_u32(as_f32((uint32_t)v455) * 0.63661975f);
        v457 = v_shuffle32x4(v456, v456, 0, 0, 0, 0);
        v458 = (v457 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v459 = v_ftosi_rtz32x4(v_fadd32x4(v457, v458));
        v460 = v_sitof32x4(v459);
        v461 = v_fmuladd32x4(v460, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v460, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v455));
        v462 = v_fmul32x4(v461, v461);
        v463 = v_fmuladd32x4(v_fmul32x4(v462, v461), v_fmuladd32x4(v462, v_fmuladd32x4(v462, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v461);
        v464 = v459 & u128(0x100000001, 0x100000001);
        v465 = v_fmuladd32x4(v462, v_fmuladd32x4(v462, v_fmuladd32x4(v462, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v466 = v_select32x4(v_eq32x4(v464, 0), v463, v465);
        v467 = v_select32x4(v_sub32x4(0, v464), v463, v465);
        v468 = v_select32x4(v_eq32x4(v459 & u128(0x200000002, 0x200000002), 0), v466, v466 ^ u128(0x8000000080000000, 0x8000000080000000));
        v469 = v_select32x4(v_eq32x4(v_sub32x4(v459, v_eq32x4(v458, v458)) & u128(0x200000002, 0x200000002), 0), v467, v467 ^ u128(0x8000000080000000, 0x8000000080000000));
        v470 = *(uint128_t *)local_238;
        v471 = *(uint128_t *)&local_238[16];
        *(uint128_t *)local_238 = v_fmuladd32x4(v471, v468, v_fmul32x4(v469, v470));
        *(uint128_t *)&local_238[16] = v_fmuladd32x4(v_fneg32x4(v470), v468, v_fmul32x4(v469, v471));
    }
    if (!v198 && a1->f0x30_8 == 3) {
        v472 = *(uint32_u *)&local_238[56];
        v473 = v191->f0x9c_32;
        local_128 = *(uint128_t *)((void *)v191 + 112);
        *(uint32_u *)&local_238[56] = (uint32_t)sub_14383a140(a1, &local_128, v473, v472);
    }
    v474 = (struct s_14096d100_37 *)a1->f0x20_64;
    if (v474 == NULL) {
        v475 = 0;
    } else {
        v475 = v474->f0x60_64;
    }
    v476 = *(ptr_u *)(local_288 + 16);
    ((void (*)(FD_ANYARGS))sub_14096f760)(v476, v475,   &v477);
    if (as_f32((uint32_t)v477) > 0.0f) {
        v478 = v_shuffle32x4(v477, (uint128_t)v476->f0x30_32, -1, -1, 4, -1);
        v479 = *(uint128_t *)&a1->f0x40_32;
        v480 = v_fmul32x4(v478, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v481 = (v480 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v482 = v_ftosi_rtz32x4(v_fadd32x4(v480, v481));
        v483 = v_sitof32x4(v482);
        v484 = v_fmuladd32x4(v483, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v483, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v478));
        v485 = v_fmul32x4(v484, v484);
        v486 = v_fmuladd32x4(v_fmul32x4(v485, v484), v_fmuladd32x4(v485, v_fmuladd32x4(v485, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v484);
        v487 = v482 & u128(0x100000001, 0x100000001);
        v488 = v_fmuladd32x4(v485, v_fmuladd32x4(v485, v_fmuladd32x4(v485, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v489 = *(uint128_t *)v224;
        v490 = v_select32x4(v_eq32x4(v487, 0), v486, v488);
        v491 = v_select32x4(v_sub32x4(0, v487), v486, v488);
        v492 = *(uint128_t *)v226;
        v493 = v_select32x4(v_eq32x4(v482 & u128(0x200000002, 0x200000002), 0), v490, v490 ^ u128(0x8000000080000000, 0x8000000080000000));
        v494 = v_select32x4(v_eq32x4(v_sub32x4(v482, v_eq32x4(v481, v481)) & u128(0x200000002, 0x200000002), 0), v491, v491 ^ u128(0x8000000080000000, 0x8000000080000000));
        v495 = v493 ^ u128(0x8000000080000000, 0x8000000080000000);
        v496 = v_shuffle32x4(v494, v493, 2, 6, 3, 7);
        v497 = v_shuffle32x4(v_shuffle32x4(v495, v494, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v498 = (uint32_t)v493;
        v499 = v_shuffle32x4(v498, v498, 0, 0, 0, 0);
        v500 = v_fmul32x4(v496, v_shuffle32x4(v494, v495, 1, 1, 5, 4));
        v501 = (uint32_t)v494;
        v502 = v_shuffle32x4(v501, v501, 0, 0, 0, 0);
        v503 = v_fmul32x4(v496, v_shuffle32x4(v493, v494, 1, 1, 5, 4));
        v504 = (uint32_t)v500;
        v505 = v_fmuladd32x4(v497, v502, v_fmul32x4(v503, v499));
        v506 = v_fmuladd32x4(v_fneg32x4(v499), v497, v_fmul32x4(v503, v502));
        v507 = (uint32_t)v505;
        v508 = (uint32_t)v506;
        v509 = v_fmuladd32x4(v492, v_shuffle32x4(v500, v500, 2, 2, 6, 6), v_fmuladd32x4(v489, v_shuffle32x4(v500, v500, 1, 1, 5, 5), v_fmul32x4(v479, v_shuffle32x4(v504, v504, 0, 0, 0, 0))));
        v510 = v_fmuladd32x4(v492, v_shuffle32x4(v506, v506, 2, 2, 6, 6), v_fmuladd32x4(v489, v_shuffle32x4(v506, v506, 1, 1, 5, 5), v_fmul32x4(v479, v_shuffle32x4(v508, v508, 0, 0, 0, 0))));
        v511 = v_fmuladd32x4(v492, v_shuffle32x4(v505, v505, 2, 2, 6, 6), v_fmuladd32x4(v489, v_shuffle32x4(v505, v505, 1, 1, 5, 5), v_fmul32x4(v479, v_shuffle32x4(v507, v507, 0, 0, 0, 0))));
    } else {
        v509 = *(uint128_t *)local_238;
        v510 = *(uint128_t *)&local_238[32];
        v511 = *(uint128_t *)&local_238[16];
    }
    v512 = v_shuffle32x4(v509, v510, 0, 4, 1, 5);
    v18 = *(ptr_u *)&local_278[56];
    v513 = v_shuffle32x4(v511, 0, 0, 4, 1, 5);
    v514 = v_shuffle32x4(v_shuffle32x4(v509, v510, 2, 6, 3, 7), v_shuffle32x4(v511, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v515 = v_shuffle32x4(v512, v513, 0, 4, 1, 5);
    v516 = v_shuffle32x4(v512, v513, 2, 6, 3, 7);
    v517 = v_fmuladd32x4(v514, v514, v_fmuladd32x4(v516, v516, v_fmul32x4(v515, v515)));
    v518 = rsqrtps(v517);
    v519 = v_shuffle32x4(v_fmul32x4(v517, v517), 0, 0, 1, 2, 7);
    v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
    v521 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v518, v518), v517), u128(0x3f0000003f000000, 0x3f0000003f000000)), v518, v518);
    v522 = (uint32_t)v521;
    v523 = v_fmul32x4(v_shuffle32x4(v521, v521, 1, 1, 5, 5), v511);
    v524 = v_fmul32x4(v_shuffle32x4(v522, v522, 0, 0, 0, 0), v509);
    v525 = v_fmul32x4(v_shuffle32x4(v521, v521, 2, 2, 6, 6), v510);
    v526 = v_shuffle32x4(v525, v_shuffle32x4(v524, v523, 0, 5, 2, 3), 4, 5, 2, 3);
    v527 = v_shuffle32x4(v_shuffle32x4(v524, v523, 4, 5, 2, 3), v525, 0, 5, 2, 3);
    v528 = v_shuffle32x4(v527, v527, 1, 2, 4, 4);
    v529 = v_fadd32x4(v_shuffle32x4(v526, v526, 2, 0, 5, 6), v_shuffle32x4(v526, v526, 1, 2, 4, 5));
    v530 = v_fadd32x4(v529, v_shuffle32x4(v526, v526, 0, 1, 6, 4));
    v531 = (uint32_t)v_fcmp_olt32x4(0, v530);
    v532 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v526, v529), v530, 0, 1, 2, 7));
    v533 = rsqrtps(v532);
    v534 = v_shuffle32x4(v523, v523, 1, 1, 5, 5);
    v535 = v_shuffle32x4(v525, v525, 2, 2, 6, 6);
    v536 = v_shuffle32x4(v_shuffle32x4(v523, v525, 4, 5, 2, 3), v524, 2, 0, 5, 4);
    v537 = (uint32_t)v524;
    v538 = v_shuffle32x4(v537, v537, 0, 0, 0, 0);
    v539 = v_fadd32x4(v536, v528);
    v540 = v_fsub32x4(v536, v528);
    v541 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v533, v533), v532), u128(0x3f0000003f000000, 0x3f0000003f000000)), v533, v533), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v542 = v_shuffle32x4(v539, v540, 4, 1, 2, 3);
    v543 = v_shuffle32x4(v539, v540, 0, 5, 2, 3);
    v544 = (uint32_t)v541;
    v545 = v_select32x4(v_shuffle32x4(v531, v531, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v541, v541, 3, 3, 7, 7), v_shuffle32x4(v540, v532, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v538, v535) & v_fcmp_olt32x4(v534, v535), v_fmul32x4(v_shuffle32x4(v541, v541, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v539, v540, 1, 0, 6, 6), v532, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v538, v534), v_fmul32x4(v_shuffle32x4(v541, v541, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v543, v543, 1, 2), v532, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v544, v544, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v542, v542, 0, 2, 5, 4), v532, 4, 1, 2, 3)))));
    v546 = v_fmul32x4(v545, v545);
    v547 = v_fadd32x4(v_shuffle32x4(v546, v546, 0, 2, 4, 6), v_shuffle32x4(v546, v546, 1, 3, 5, 7));
    v548 = v_fadd32x4(v_shuffle32x4(v547, v547, 0, 2, 4, 6), v_shuffle32x4(v547, v547, 1, 3, 5, 7));
    v549 = rsqrtps(v548);
    *(uint128_t *)v190 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7)), 0) | v_fmul32x4(v545, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v549, v549), v548), u128(0x3f0000003f000000, 0x3f0000003f000000)), v549, v549));
    v65 = *(uint128_t *)&local_238[48];
    *(uint128_t *)v18 = v65;
    return;
}

void *sub_14096f750(struct s_14096f750_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x10_64;
}

void sub_14096f760(struct s_14096f760_0 *a1, uint64_t a2)
{
    sub_142e61570(a1->f0xa0_64, a2);
    return;
}

int32_t sub_14096f790(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1450e1790(a1, a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_1450e1760(v1, 0, a3);
}

void sub_14096f7c0(struct s_14096f7c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_142e61570(a1->f0xa0_64, a3);
    *(uint128_t *)a2 = *(uint128_t *)(v1 != 0 ? v1 : (uint64_t)a1 + 32);
    return;
}

uint64_t sub_14096f800(struct s_14096f800_0 *a1, uint32_t a2)
{
    struct s_14096f800_32 *v1;
    struct s_14096f800_33 *v2;
    struct s_14096f800_34 *v3;
    uint64_t v4;

    v1 = (struct s_14096f800_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_14096f870(v1->f0x8_64, v1->f0xf40_32, a2);
    }
    v2 = (struct s_14096f800_33 *)sub_144db62b0(a1);
    if (v2 != NULL) {
        v3 = (struct s_14096f800_34 *)v2->f0x0_64;
        if (v3 != NULL) {
            v4 = sub_144ed5c80(v2, a2);
            return sub_1450e1610(v3->f0x3c_32, v3->f0x40_64, (uint32_t)v4);
        }
    }
    return 0;
}

void *sub_14096f870(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14096f870_32 *v1;
    struct s_141421c80_0 *v2;
    struct s_14096f870_33 *v3;
    struct s_14096f870_34 *v4;
    int32_t v5;
    struct s_14096f870_35 *v6;
    uint64_t v7;

    v1 = (struct s_14096f870_32 *)sub_144ed5c10(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v2 = *(ptr_u *)&g_1499f7748;
            if (v2 != NULL) {
                v3 = (struct s_14096f870_33 *)sub_141421c80(v2, a2);
                if (v3 != NULL && v3->f0x19_8 == 1) {
                    v4 = (struct s_14096f870_34 *)sub_142e614d0(v3->f0x2c_32, v3->f0x30_64, v1->f0x20_32);
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        if ((int32_t)a3 >= 0) {
                            v5 = v4->f0xc_32;
                            if (v5 > (int32_t)a3) {
                                v6 = (struct s_14096f870_35 *)sub_142e614b0((uint32_t)v5, v4->f0x10_64, a3);
                                if (v6 != NULL) {
                                    return (void *)v6->f0x10_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        v7 = sub_144ed5c80(sub_144db62a0(a1), a3);
        return sub_1450e1610(v1->f0x3c_32, v1->f0x40_64, (uint32_t)v7);
    }
    return NULL;
}

void *sub_14096f920(void *a1, struct s_140970080_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_14096fdb0(a2, &local_48, &local_38, a3);
    v2 = local_48;
    local_68 = local_38;
    local_58 = v2;
    sub_140970570(a1, a2, &local_58, &local_68);
    return v1;
}

int8_t sub_14096f980(struct s_14096f9f0_0 *a1, uint32_t a2)
{
    struct s_14096f980_32 *v1;
    uint8_t v2;
    struct s_14096f980_33 *v3;
    float v4, v5;
    uint32_t v6;
    uint128_t v7;

    v1 = (struct s_14096f980_32 *)sub_14096f9f0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14096f980_33 *)v1->f0x8_64;
        v2 = 1;
        if ((v3->f0x18_8 & 1) == 0) {
            if ((v1->f0x58_32 & 0x40000) == 0) {
                v4 = v3->f0x8_f32;
                v5 = f32_min_x86(1.0f, v4);
                v6 = -(int32_t)(v4 < 0.0f);
                ((void * (*)(FD_ANYARGS))sub_14096fa70)(a1,   &v7);
                v2 = as_f32(~v6 & as_u32(v5)) >= as_f32((uint32_t)v7);
            }
        }
    }
    return v2;
}

uint64_t sub_14096f9f0(struct s_14096f9f0_0 *a1, uint32_t a2)
{
    struct s_14096f9f0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_14096f9f0_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_14096fa50(sub_144db62b0(a1), a2);
            if ((int32_t)v2 >= 0) {
                return sub_144ed5cb0(v1->f0x24_32, v1->f0x30_64, (uint32_t)v2);
            }
        }
    }
    return 0;
}

int32_t sub_14096fa50(struct s_1450e17d0_0 *a1, uint32_t a2)
{
    struct s_14096fa50_32 *v1;
    uint32_t v2;

    v1 = (struct s_14096fa50_32 *)sub_1450e17d0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (int16_t)v1->f0x30_16;
    }
    return v2;
}

void *sub_14096fa70(struct s_14096fa70_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x20_64 + 1040) & 0x10) != 0), 0)) {
        v1 = (void *)&g_14a9517d8;
    } else {
        v1 = (void *)&g_14a9517d0 + ((uint64_t)((uint8_t)sub_145430cf0(a1, 11) ^ 1) << 2);
    }
    return v1;
}

void sub_14096fac0(void *a1, struct s_14096fac0_1 *a2, struct s_14096fac0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_14096fac0_32 *v2;
    struct s_14096fac0_33 *v3;
    float v4;
    struct s_14096fac0_34 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xfa_8;
    v2 = (struct s_14096fac0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 > 8), 0)) {
        if ((uint8_t)sub_144e24560(v2, v1) == 0) {
            return;
        }
        a4 = (uint32_t)a4;
    }
    if ((v2->f0x409_8 & 0x10) != 0) {
        return;
    }
    v3 = (struct s_14096fac0_33 *)sub_144ed5ad0(a2, (uint32_t)a4);
    if (v3 == NULL || v3->f0x34_32 != 0) {
        return;
    }
    if (a3 == NULL) {
        v4 = 1.0f;
    } else {
        v5 = (struct s_14096fac0_34 *)sub_144e63cf0(a3->f0x20_64, a3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 1.0f;
        } else {
            v4 = as_f32(v5->f0x28_32);
        }
    }
    *(float_u *)a1 = v4 - as_f32((uint32_t)sub_140af7390(a2, 1));
    return;
}

void sub_14096fb70(struct s_14096fb70_0 *a1, struct s_14096fb70_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_14096fb70_32 *v1;
    int64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    void *v12;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_14096fb70_32 *)sub_144ed5ad0(a2, a3);
    if (v1 == NULL || v1->f0x34_32 != 0) {
        return;
    }
    v2 = sub_14096fca0(a2->f0x68_32);
    if (a4 == 0 || a2->f0xfa_8 == 1) {
        if (__builtin_expect(!!((uint32_t)v2 == 1), 0)) {
            v3 = 0.5f;
            a1->f0x38_f32 = v3 + a1->f0x38_f32;
            return;
        }
    } else {
        if ((uint32_t)v2 == 1) {
            v3 = 0.5f;
            a1->f0x38_f32 = v3 + a1->f0x38_f32;
            return;
        }
        if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
            return;
        }
    }
    sub_14096fcd0(a2, local_58, local_68, a3, 0xffffffff);
    v4 = *(uint128_t *)local_68;
    v5 = *(uint32_u *)&local_68[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = (void *)a1 + 48;
    *(uint128_t *)v12 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6)), 0, 5, 2, 3), 4, 5, 2, 3), 0, *(uint128_u *)v12);
    v3 = 0.0f;
    a1->f0x38_f32 = v3 + a1->f0x38_f32;
    return;
}

uint64_t sub_14096fca0(uint128_t a1)
{
    float v1;

    v1 = as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return !(0.6f > f32_max_x86(v1, as_f32((uint32_t)a1))) ? (uint32_t)(v1 > as_f32((uint32_t)a1)) : 2;
}

void sub_14096fcd0(struct s_140970080_1 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_1450e17d0_0 *v2;
    void *v4;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    if (a1 != NULL) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_48);
        *(uint128_t *)a2 = local_48;
        v2 = (struct s_1450e17d0_0 *)sub_144db62b0(a1);
        if (v2 == NULL) {
            return;
        }
        if (a4 == -1) {
            v3 = 0xffffffff;
        } else {
            v4 = (void *)sub_1450e17d0(v2, a4);
            if (v4 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = (uint32_t)sub_1450e1760(v4, 0, v1);
            }
        }
        if ((v3 & v1) == -1) {
            return;
        }
        if (v1 != -1) {
            v5 = v1;
        } else {
            v5 = v3;
        }
        sub_14096fdb0(a1, a2, a3, v5); return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

uint64_t sub_14096fdb0(struct s_140970080_1 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint8_t local_b8[64];
    uint128_t local_78;

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v1 = (void *)a1 + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, local_b8);
    *(uint128_t *)a2 = *(uint128_t *)local_b8;
    v2 = sub_144db62b0(a1);
    if (v2 != 0) {
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        v2 = sub_140970080(local_b8, a1, v2, a4);
        if ((uint8_t)v2 != 0) {
            v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)((void *)a1 + 64);
            v5 = *(uint128_t *)((void *)a1 + 80);
            v6 = *(uint128_t *)((void *)a1 + 96);
            v7 = *(uint32_u *)&local_b8[8];
            v8 = *(uint32_u *)&local_b8[24];
            v9 = *(uint32_u *)&local_b8[40];
            v10 = *(uint32_u *)&local_b8[56];
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = *(uint32_u *)local_b8;
            v13 = *(uint32_u *)&local_b8[4];
            v14 = *(uint32_u *)&local_b8[16];
            v15 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4)));
            v16 = *(uint32_u *)&local_b8[20];
            v17 = *(uint32_u *)&local_b8[32];
            v18 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
            v19 = *(uint32_u *)&local_b8[36];
            v20 = *(uint32_u *)&local_b8[48];
            v21 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v4)));
            v22 = *(uint32_u *)&local_b8[52];
            v23 = v_shuffle32x4(v_shuffle32x4(v15, v18, 4, 5, 2, 3), v21, 0, 5, 2, 3);
            v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
            v25 = v_shuffle32x4(v21, v_shuffle32x4(v15, v18, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
            *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3))));
            v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
            v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            v31 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
            v32 = v_shuffle32x4(v_shuffle32x4(v18, v21, 4, 5, 2, 3), v15, 2, 0, 5, 4);
            v33 = (uint32_t)v15;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v_fadd32x4(v24, v32);
            v36 = v_fsub32x4(v32, v24);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
            v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v_fcmp_olt32x4(0, v27);
            *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v31) & v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
        }
    }
    return v2;
}

int8_t sub_140970080(void *a1, struct s_140970080_1 *a2, void *a3, uint32_t a4)
{
    v256_t v1;
    uint8_t v2;
    struct s_140970080_32 *v3;
    struct s_1400746e0_0 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[44];

    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    local_cd = 0;
    sub_1409702e0(local_c8, a2, a3, a4, &local_cd);
    if (__builtin_expect(!!(local_cd == 1), 0)) {
        v1 = *(v256_u *)local_c8;
        *(v256_u *)(a1 + 32) = *(v256_u *)&local_c8[32];
        *(v256_u *)a1 = v1;
        v2 = 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
            v3 = (struct s_140970080_32 *)sub_145305070(a2, a4);
            local_cc = 0xffffffff;
            if (v3 != NULL) {
                v4 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
                sub_1400746e0(v4, v3->f0x10_32, &local_cc);
                v5 = local_cc;
                if (v5 != -1) {
                    sub_145430ea0(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), v5, local_88, __noarg);
                    v6 = *(uint128_t *)local_88;
                    v7 = *(uint32_u *)&local_88[12];
                    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                    v9 = *(uint32_u *)&local_c8[40];
                    v10 = v_fadd32x4(v6, v6);
                    v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                    v15 = *(uint32_u *)local_c8;
                    v16 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v8));
                    v17 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v11, v10));
                    v18 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v19 = *(uint32_u *)&local_c8[4];
                    v20 = *(uint32_u *)&local_c8[24];
                    v21 = *(uint32_u *)&local_88[32];
                    v22 = *(uint32_u *)&local_c8[8];
                    v23 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3));
                    v24 = *(uint32_u *)&local_88[36];
                    v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3));
                    v26 = *(uint32_u *)&local_88[40];
                    v27 = *(uint32_u *)&local_c8[16];
                    v28 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3));
                    v29 = *(uint32_u *)&local_c8[48];
                    v30 = v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_88[16]);
                    v31 = *(uint32_u *)&local_c8[20];
                    v32 = *(uint32_u *)&local_c8[32];
                    v33 = *(uint32_u *)&local_c8[36];
                    v34 = *(uint32_u *)&local_c8[56];
                    v35 = *(uint32_u *)&local_c8[52];
                    *(uint128_t *)a1 = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v23)));
                    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v28, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
                    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v28, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v23)));
                    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v30));
                    return 1;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_1409702e0(void *a1, struct s_1451edd10_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4;
    struct s_1409702e0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;

    v1 = (void *)a5;
    v2 = (struct s_1409702e0_32 *)sub_1451edd10(a2, a4);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140970500(a3, v2, a4) != 0), 0)) {
        *(uint128_t *)(a1 + 48) = *(uint128_t *)((void *)v2 + 80);
        v3 = v2->f0x60_32;
        if (v1 != NULL) {
            *(uint8_t *)v1 = 1;
        }
    } else {
        v3 = 0;
    }
    v4 = a1 + 48;
    *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)((void *)v2 + 48));
    v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v2->f0x40_f32), 0, 32);
    v6 = v_shuffle32x4(v5, v5, -1, -1, 4, -1);
    v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v22 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v23 = (uint32_t)v18;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v19;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_fmul32x4(v21, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    *(uint128_t *)a1 = v_fmul32x4(v21, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v22, v26, v_fmul32x4(v27, v24));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fmul32x4(v27, v26));
    return;
}

uint64_t sub_140970500(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint32_t v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(a2 + 80);
        v3 = sub_140970550(a1, a3);
        v4 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (((~(uint8_t)v4 & 7) != 0) & ((uint32_t)v3 == -1));
    }
    return v1;
}

int32_t sub_140970550(void *a1, int32_t a2)
{
    if (a2 == -1) {
        return 0xffffffff;
    }
    return (int32_t)*(int16_u *)(a1 + ((int64_t)a2 << 1) + 2024);
}

void sub_140970570(void *a1, void *a2, struct s_140970570_2 *a3, struct s_140970570_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;

    v1 = *(uint128_t *)a4;
    v2 = a4->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(a2 + 112);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v12 = *(uint128_t *)(a2 + 64);
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = *(uint128_t *)(a2 + 80);
    v15 = *(uint128_t *)(a2 + 96);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v4);
    v22 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v18), v23, v_fmul32x4(v17, v22));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fmul32x4(v19, v23));
    v26 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v20, v18));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v15), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rcpps(v29);
    v31 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
    v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
    v33 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v34 = v_fmul32x4(v32, v_shuffle32x4(v31, v33, 0, 4, 1, 5));
    v35 = v_fmul32x4(v32, v_shuffle32x4(v31, v33, 2, 6, 3, 7));
    v36 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v32);
    v37 = (uint32_t)v21;
    v38 = (uint32_t)v13;
    v39 = (uint32_t)v11;
    v40 = (uint32_t)v10;
    v41 = a3->f0x4_32;
    v42 = a3->f0x8_32;
    v43 = a3->f0x0_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v36, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v36, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34)));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v36, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34)))))));
    return;
}

int8_t sub_140970780(struct s_140970780_0 *a1, struct s_140970780_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v6, v102, v117;
    struct s_140970780_32 *v2;
    bool v4;
    struct s_140970780_35 *v5;
    void *v7, *v10, *v72, *v74, *v126;
    uint32_t v8, v9, v19;
    uint128_t v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v39, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    struct s_140970780_36 *v16;
    struct s_140970780_37 *v17;
    float v38, v40, v42, v103;
    v256_t v73;
    uint8_t local_20d;
    uint8_t local_20c[4];
    uint8_t local_208[80];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = sub_1409713a0(a1, a3);
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_140970780_32 *)a7;
    v3 = sub_1410eabc0(a1->f0x9c_32, a3, a2, 0);
    v4 = v3 == 0;
    if (__builtin_expect(!!((v4 | (uint8_t)(((uint32_t)a4 & 0x10) >> 4)) == 0), 0)) {
        v5 = (struct s_140970780_35 *)sub_144eb3780(a1->f0x9c_32);
        v6 = sub_140974810(v5->f0x8_64, v5->f0x40_8, a3);
        if (v6 != 0) {
            *(uint128_t *)v2 = *(uint128_t *)(v6 + 144);
        }
    }
    v7 = (void *)a8;
    if (__builtin_expect(!!(((uint8_t)a4 & 8) == 0), 0)) {
        v8 = a2->f0x9c_32;
        if (sub_144dd7540(v8) != 0) {
            if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(a6 + 16) + 88), 18) != 0 && a1->f0x30_8 == 2) {
                v9 = (uint32_t)sub_140970550(a5, a3);
                *(uint32_u *)&local_208[76] = v9;
                if (v9 != -1) {
                    local_198 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_198, &local_1b8);
                    v10 = (void *)a1 + 112;
                    local_1a8 = *(uint128_t *)v10;
                    sub_144dc3790(&local_1a8, local_208);
                    v11 = v_fsub32x4(*(uint128_t *)local_208, local_1b8);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = (struct s_140970780_36 *)sub_14518cf10(a1->f0x9c_32);
                    if (v16 == NULL) {
                        *(uint32_u *)local_20c = 0;
                    } else if (v16->f0xc0_32 != 1) {
                        *(uint32_u *)local_20c = 0;
                    } else {
                        v17 = (struct s_140970780_37 *)v16->f0x20_64;
                        if (v17 == NULL) {
                            *(uint32_u *)local_20c = 0;
                        } else {
                            *(uint32_u *)local_20c = ((uint64_t)v17 & 0xffffffffffffff00) | v17->f0xd4_8;
                        }
                    }
                    v18 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
                    if ((uint8_t)sub_144e52850(v8) != 0) {
                        if ((uint8_t)sub_14383a830(a1, a2, local_208, a3) == 0) {
                            v18 = *(uint128_t *)(sub_145073c10() + 400);
                        }
                    }
                    v19 = *(uint32_u *)&local_208[76];
                    *(v256_u *)local_208 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_208 = 0x3f800000;
                    *(uint32_u *)&local_208[20] = 0x3f800000;
                    *(uint32_u *)&local_208[40] = 0x3f800000;
                    local_20d = v3 != 0;
                    VCALL(a1, 27)(a1, v19, local_208);
                    *(v256_u *)local_158 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_158 = 0x3f800000;
                    *(uint32_u *)&local_158[20] = 0x3f800000;
                    *(uint32_u *)&local_158[40] = 0x3f800000;
                    VCALL(a1, 29)(a1, v19, local_158);
                    sub_14383a9d0(local_158);
                    if ((local_20d | *(uint8_t *)local_20c) == 0) {
                        v20 = *(uint128_t *)&local_158[16];
                        v21 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = rsqrtps(v24);
                        v18 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
                        v26 = v_fmul32x4(v18, v20);
                        v27 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7))));
                        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
                        v32 = rsqrtps(v31);
                        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
                        v34 = v_fmul32x4(v29, v29);
                        v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v36 = v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v33));
                        v37 = v_select32x4(v_shuffle64x2(v27, v27, 1, 3), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v39 = fmodf(v38 + as_f32((uint32_t)v37), 6.2831855f);
                        v40 = as_f32((uint32_t)v39) - v38;
                        v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                        v42 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37) + 3.1415927f), v37, v41), v41));
                        v43 = (uint128_t)as_u32(v42 * 0.63661975f);
                        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                        v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
                        v47 = v_sitof32x4(v46);
                        v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0)));
                        v49 = v_fmul32x4(v48, v48);
                        v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v51 = *(uint32_u *)&local_208[56];
                        v52 = v46 & u128(0x100000001, 0x100000001);
                        v53 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
                        v54 = *(uint32_u *)&local_208[20];
                        v55 = v_select32x4(v_eq32x4(v52, 0), v53, v50);
                        v56 = v_select32x4(v_sub32x4(0, v52), v53, v50);
                        v57 = *(uint32_u *)&local_208[52];
                        v58 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v59 = *(uint32_u *)&local_208[8];
                        v60 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v61 = *(uint32_u *)&local_208[24];
                        v62 = *(uint32_u *)&local_208[40];
                        v63 = v_shuffle32x4(v_shuffle32x4(0, v58 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v60, 0, 4, 1, 5);
                        v64 = *(uint32_u *)local_208;
                        v65 = v_shuffle32x4(v_shuffle32x4(0, v60, 4, 1, 2, 3), v58, 0, 4, 1, 5);
                        v66 = *(uint32_u *)&local_208[4];
                        v67 = *(uint32_u *)&local_208[16];
                        v68 = *(uint32_u *)&local_208[32];
                        v69 = *(uint32_u *)&local_208[36];
                        v70 = *(uint32_u *)&local_208[48];
                        *(uint128_t *)local_208 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                        *(uint128_t *)&local_208[16] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                        *(uint128_t *)&local_208[32] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                        *(uint128_t *)&local_208[48] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                    }
                    v71 = *(uint128_t *)&local_208[48];
                    local_168 = v71;
                    v72 = (void *)a1 + 64;
                    v73 = *(v256_u *)v72;
                    v74 = (void *)a1 + 80;
                    *(v256_u *)&local_118[16] = *(v256_u *)v74;
                    v75 = *(uint128_t *)v10;
                    *(v256_u *)local_118 = v73;
                    local_188 = v71;
                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_118[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v75);
                    sub_1443c09d0(a2, &local_188, local_118, &local_168, local_178);
                    *(uint128_t *)&local_208[48] = local_168;
                    v77 = *(uint128_t *)((void *)a1 + 96);
                    v78 = *(uint128_t *)v10;
                    v79 = *(uint128_t *)v72;
                    v80 = *(uint128_t *)v74;
                    v81 = *(uint32_u *)&local_208[56];
                    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v83 = *(uint32_u *)&local_208[48];
                    v84 = *(uint32_u *)&local_208[52];
                    v85 = v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v82, v82, 1, 3), v78))));
                    if (!v4) {
                        v86 = *(uint32_u *)&local_208[32];
                        v87 = *(uint32_u *)&local_208[36];
                        v88 = *(uint32_u *)&local_208[16];
                        v89 = *(uint32_u *)&local_208[40];
                        v90 = *(uint32_u *)local_208;
                        v91 = *(uint32_u *)&local_208[20];
                        v92 = v_fmuladd32x4(v77, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v79)));
                        v93 = *(uint32_u *)&local_208[24];
                        v94 = *(uint32_u *)&local_208[4];
                        v95 = v_fmuladd32x4(v77, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v79)));
                        v96 = *(uint32_u *)&local_208[8];
                        v97 = v2->f0x0_32;
                        v98 = v2->f0x4_32;
                        v99 = v_fmuladd32x4(v77, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v79)));
                        v100 = v2->f0x8_32;
                        v18 = v_fmuladd32x4(v92, 0, v_fmuladd32x4(v99, 0, v95));
                        v85 = v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v99, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v85)));
                    }
                    v101 = atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                    v102 = a9;
                    *(uint128_t *)v7 = v85;
                    v103 = as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v101) + 3.1415927f), v101, insert128(v101, as_u32(as_f32((uint32_t)v101) + 6.2831855f), 0, 32)), insert128(v101, as_u32(as_f32((uint32_t)v101) + -6.2831855f), 0, 32)));
                    v104 = (uint128_t)as_u32(v103 * 0.31830987f);
                    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                    v106 = (uint128_t)as_u32(v103 * 0.5f);
                    v107 = (v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v108 = v_ftosi_rtz32x4(v_fadd32x4(v105, v107));
                    v109 = v_sitof32x4(v108);
                    v110 = v_fmuladd32x4(v109, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v109, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v106, v106, 0, 0, 0, 0)));
                    v111 = v_fmul32x4(v110, v110);
                    v112 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
                    v113 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v114 = v108 & u128(0x100000001, 0x100000001);
                    v115 = v_select32x4(v_eq32x4(v114, 0), v112, v113);
                    v116 = v_select32x4(v_sub32x4(0, v114), v112, v113);
                    *(uint128_t *)v102 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v108 & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v108, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
                    return (v102 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if (sub_140c92050(a1->f0x9c_32, a3) != 0) {
        sub_14096f920(local_208, a1, a3);
        v117 = sub_140974330(a1, local_208, a3, (uint8_t)a4);
        if ((uint8_t)v117 == 0) {
            return v117;
        }
        v118 = *(uint128_t *)((void *)a1 + 112);
        v119 = *(uint128_t *)((void *)a1 + 64);
        v120 = *(uint128_t *)((void *)a1 + 80);
        v121 = *(uint128_t *)((void *)a1 + 96);
        v122 = *(uint32_u *)&local_208[8];
        v123 = *(uint32_u *)&local_208[24];
        v124 = *(uint32_u *)&local_208[40];
        v125 = *(uint32_u *)&local_208[56];
        v126 = (void *)a9;
        v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v128 = *(uint32_u *)local_208;
        v129 = *(uint32_u *)&local_208[4];
        v130 = *(uint32_u *)&local_208[16];
        v131 = v_fmuladd32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v119)));
        v132 = *(uint32_u *)&local_208[20];
        v133 = *(uint32_u *)&local_208[32];
        v134 = v_fmuladd32x4(v121, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v119)));
        v135 = *(uint32_u *)&local_208[36];
        v136 = *(uint32_u *)&local_208[48];
        v137 = v_fmuladd32x4(v121, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v119)));
        v138 = *(uint32_u *)&local_208[52];
        v139 = v_shuffle32x4(v_shuffle32x4(v131, v134, 4, 5, 2, 3), v137, 0, 5, 2, 3);
        v140 = v_shuffle32x4(v139, v139, 1, 2, 4, 4);
        v141 = v_shuffle32x4(v137, v_shuffle32x4(v131, v134, 0, 5, 2, 3), 4, 5, 2, 3);
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 6), v_shuffle32x4(v141, v141, 1, 2, 4, 5));
        *(uint128_t *)v7 = v_fmuladd32x4(v121, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v127, v127, 1, 3), 0x4200000042000000, v118))));
        v143 = v_fadd32x4(v142, v_shuffle32x4(v141, v141, 0, 1, 6, 4));
        v144 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v141, v142), v143, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v145 = rsqrtps(v144);
        v146 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
        v147 = v_shuffle32x4(v137, v137, 2, 2, 6, 6);
        v148 = v_shuffle32x4(v_shuffle32x4(v134, v137, 4, 5, 2, 3), v131, 2, 0, 5, 4);
        v149 = (uint32_t)v131;
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = v_fadd32x4(v140, v148);
        v152 = v_fsub32x4(v148, v140);
        v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v154 = v_shuffle32x4(v151, v152, 4, 1, 2, 3);
        v155 = v_shuffle32x4(v151, v152, 0, 5, 2, 3);
        v156 = (uint32_t)v153;
        v157 = (uint32_t)v_fcmp_olt32x4(0, v143);
        *(uint128_t *)v126 = v_select32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v_shuffle32x4(v152, v144, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v150, v147) & v_fcmp_olt32x4(v146, v147), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v151, v152, 1, 0, 6, 6), v144, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v150, v146), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v155, v155, 1, 2), v144, 0, 5, 2, 3), v_shuffle32x4(v153, v153, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v154, v154, 0, 2, 5, 4), v144, 4, 1, 2, 3)))));
        return v117;
    }
    return 0;
}

int8_t sub_1409713a0(struct s_1409713a0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if (a1->f0xfa_8 == 4) {
        return 1;
    }
    if (a2 != -1) {
        v1 = (void *)sub_14518cf10(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_1409713f0(v1, a2);
        }
    }
    return 0;
}

int8_t sub_1409713f0(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1 + 24;
    v2 = sub_140b26bc0(v1, a2);
    if ((int32_t)v2 > 0) {
        v3 = 1;
    } else {
        v4 = sub_140971430(v1, a2);
        v3 = (int32_t)v4 > 0;
    }
    return v3;
}

int32_t sub_140971430(struct s_140971430_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v8;
    uint32_t v4, v6;

    v1 = a1->f0xa8_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1->f0xa0_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)((void *)a1 + (v3 << 3) + 8) == 0) goto continue_b7;
            v5 = v2 + (v3 << 4);
            v6 = *(uint32_u *)(v5 + 4);
            if (v6 == 0) goto continue_b7;
            v7 = *(ptr_u *)(v5 + 8);
            v8 = 0;
            do {
                if (*(uint8_t *)(v7 + v8) == a2) {
                    v4 = v4 + 1;
                    break;
                }
                v8 = v8 + 1;
            } while (v6 != v8);
        continue_b7:
            v3 = v3 + 1;
            if (v3 == (uint64_t)v1) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_1409714a0(struct s_1409714a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_145430cf0(a1, 5) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0.0f > a1->f0x48_f32;
        v3 = sub_140ea5850(a1->f0x9c_32, a2);
        v1 = ((uint32_t)v3 != 1) ^ v2;
    }
    return v1;
}

void *sub_1409714f0(struct s_1409714f0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1409714f0_32 *v1;
    uint64_t v2, v6;
    struct s_1409714f0_33 *v3;
    void *v4, *v7;
    uint32_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1409714f0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a4;
    v3 = (struct s_1409714f0_33 *)sub_140971600(v1->f0x8_64, v1->f0xf40_32, a4);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)a6;
    v5 = a5;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        local_38 = 0;
        local_48 = 0;
        local_58 = *(uint128_t *)v4;
        v6 = sub_14195eee0(a1, &local_58, v2, v5, &local_38, &local_48, 1);
    } else {
        v6 = sub_1409715d0(v3->f0x2c_32, v3->f0x30_64, v5);
    }
    if (v6 != 0) {
        v7 = (void *)sub_140973290(a1, a2, a3, v2, v6, v4);
        return v7;
    }
    return NULL;
}

uint64_t sub_1409715d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + (v1 << 3);
        if (*(uint32_u *)(*(uint64_u *)v2 + 4) == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            v2 = NULL;
            break;
        }
    }
    return (uint64_t)v2;
}

void *sub_140971600(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140971600_32 *v1;

    if (sub_144ed5c10(a1) != 0) {
        v1 = (struct s_140971600_32 *)sub_144ed5b60(a1, a2, a3);
        if (v1 != NULL) {
            return (void *)v1->f0x50_64;
        }
    }
    return NULL;
}

uint64_t sub_140971640(struct s_140971640_0 *a1)
{
    uint64_t rax;
    float v1, v2, v3, v4;
    uint64_t v5;
    uint128_t v6, v7;

    v1 = a1->f0x58_f32;
    v2 = a1->f0x48_f32;
    v3 = a1->f0x68_f32;
    v4 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    if (v4 > 0.5f && v4 > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v5 = (rax & 0xffffffffffffff00) | 1;
        if (v4 > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    if (0.0f > v3) {
        v6 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), v2)), 0, 32);
        v5 = (uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000), v7) | v_fcmp_uge32x4((uint128_t)*(uint32_u *)&g_14a9517cc, v7));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_1409716d0(struct s_1409716d0_0 *a1, struct s_1409716d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v4;
    struct s_1409716d0_33 *v2;
    struct s_1409716d0_35 *v3, *v5;
    struct s_14025df30_0 *v6;
    bool v7;
    uint64_t v8, v15;
    uint128_t v9, v10;
    uint32_t v11, v14;
    struct s_1452eb880_0 *v12;
    struct s_14167d380_1 *v13;
    struct s_1409716d0_40 *v16;
    struct s_1409716d0_41 *v17;
    uint8_t local_d8[47];
    uint8_t local_a9;
    uint8_t local_a8[24];
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_48[24];

    if (__builtin_expect(!!((uint8_t)sub_1409f0320(a2) != 0), 0)) {
        return 165;
    }
    v1 = a1->f0x50_32;
    v2 = (struct s_1409716d0_33 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
        if ((uint8_t)a3 != 0) {
            if (v2 != NULL) {
                if ((v2->f0x13_8 & 8) != 0) {
                    return 69;
                }
            }
            v3 = (struct s_1409716d0_35 *)a2->f0x20_64;
            if (v3 != NULL && (v1 & 8) == 0 && (v3->f0x40c_32 & 1) != 0) {
                if ((uint8_t)sub_14062d540(*(uint32_u *)(a1->f0xa8_64 + 156), a2, 0, 0) != 0) {
                    return 77;
                }
            }
            if ((uint8_t)sub_14283a930(a2, a1->f0xa8_64) != 0) {
                return 74;
            }
            if ((uint8_t)sub_14283ab00(a2, a1->f0xa8_64) != 0) {
                return 75;
            }
            if ((uint8_t)sub_140d662a0(a1->f0xa8_64, a2, 0) != 0) {
                return 173;
            }
            if ((uint8_t)sub_143848320(a1->f0xa8_64, a2) != 0) {
                return 155;
            }
            if ((uint8_t)sub_14205e470(a1->f0xa8_64, a2) != 0) {
                return 198;
            }
            if ((uint8_t)sub_14205e4d0(a1->f0xa8_64, a2) != 0) {
                return 169;
            }
            v4 = a2->f0xfa_8;
            if (((v4 == 10) | ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v4) - 12) < 253)) == 0) {
                v5 = (struct s_1409716d0_35 *)a2->f0x20_64;
                if ((uint8_t)sub_144e24560(v5, v4) == 0) {
                    if ((uint8_t)sub_1402eab70(v5->f0x5c_32) == 0) {
                        v6 = (struct s_14025df30_0 *)sub_144f80af0(a2->f0x9c_32);
                        if (__builtin_expect(!!(v6 != NULL), 0)) {
                            if ((uint8_t)sub_14025df30(v6, __noarg, -1.0f, 0) != 0) {
                                if ((uint8_t)sub_14062d540(*(uint32_u *)(a1->f0xa8_64 + 156), a2, 0, 0) == 0) {
                                    return 157;
                                }
                            }
                        }
                    }
                }
            }
        }
        v7 = v2 == NULL;
        if (!v7) {
            if (__builtin_expect(!!((uint8_t)sub_140d66160(v2, a1->f0xa8_64, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((v1 & 8) == 0), 1) == 0), 1)) {
                return 73;
            }
        }
        if ((uint8_t)sub_141095b20(a2) != 0) {
            return 76;
        }
        if ((uint8_t)sub_141c39130(a2) != 0) {
            return 72;
        }
        *(uint64_u *)&local_48[16] = a1->f0x60_64;
        *(uint128_t *)local_48 = *(uint128_u *)&a1->f0x50_32;
        if ((uint8_t)sub_1414e1d40(a2, a1->f0xa8_64, local_48) != 0) {
            return 70;
        }
        if (__builtin_expect(!!(a1->f0x9a_8 == 0), 0)) {
            if ((v1 & 8) != 0 || (a1->f0x54_32 & 0x400000) == 0) goto L_b64;
        } else if ((v1 & 8) != 0) goto L_b64;
        v8 = sub_144dc05e0(*(uint32_u *)(a1->f0xa8_64 + 156), 0, 0);
        if (__builtin_expect(!!(v8 != 0 && v8 != (uint64_t)a2), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(v8 + 48) == 2), 0)) {
                if ((uint8_t)(*(uint8_t *)(v8 + 250) - 9) <= 2) {
                    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
                        if (sub_144ecd470(a2->f0x38_64) != v8) {
                            return 200;
                        }
                    } else if ((uint8_t)sub_1438483a0(a2, a1->f0xa8_64) == 0) {
                        return 168;
                    }
                }
            }
        }
    L_b64:
        if ((uint8_t)sub_140db0190(a2, __noarg, 1) != 0) {
            return 71;
        }
        v9 = *(uint128_t *)(a1->f0xa8_64 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        if ((uint8_t)sub_140a28be0(&local_88, 87) != 0) {
            return 183;
        }
    }
    local_a9 = 0;
    if ((v1 & 8) == 0) {
        if ((uint8_t)sub_140f22c50(a1->f0x54_32, a1->f0x9a_8, a1->f0xa8_64, a2, &local_a9) != 0) {
            return local_a9 != 0 ? (uint32_t)185 : 78;
        }
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v11) != 0) {
        if ((uint8_t)sub_1438486a0(v11) == 0) {
            return 145;
        }
    }
    if ((uint8_t)sub_140424630(v11) != 0) {
        v12 = (struct s_1452eb880_0 *)sub_14515d910(v11);
        if (v12 != NULL) {
            if (*(int8_t *)(sub_1452eb880(v12, 30) + 4499) < 0) {
                return 146;
            }
            if (*(int8_t *)(sub_1452eb880(v12, 32) + 4499) < 0) {
                return 146;
            }
        }
    }
    if (v2 != NULL && a2->f0xfa_8 == 4) {
        v13 = (struct s_14167d380_1 *)sub_144eb37f0((void *)v2 + 64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_a8[16] = 0;
            *(uint128_t *)local_a8 = 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14167d380(a1->f0xa8_64, v13, local_a8) == 0), 1)) {
            return 28;
        }
    }
    v14 = (uint32_t)sub_14522cfa0(a1->f0xa8_64, local_78, 6);
    if (v14 == 0) {
        return 1;
    }
    v15 = 0;
    do {
        v16 = *(ptr_u *)(local_d8 + (v15 << 3) + 96);
        if (v16 == NULL) goto continue_b51;
        v17 = (struct s_1409716d0_41 *)sub_142dd7440(v16->f0x9c_32);
        if (v17 == NULL) goto continue_b51;
        if (__builtin_expect(!!((uint8_t)sub_143c03a50(v17->f0x14_32, v17->f0x18_64) != 0), 1)) {
            return 159;
        }
    continue_b51:
        v15 = v15 + 1;
    } while (v14 != v15);
    return 1;
}

void sub_140971c60(struct s_140971c60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v11, v12, v19, v20, v31, v32, v41, v42, v49, v50, v51, v53, v69, v70, v72, v75,
        v76, v77, v79, v93, v94;
    void *v2, *v3, *v7, *v9, *v16, *v17, *v21, *v23, *v25, *v27, *v28, *v29, *v38, *v47, *v66, *v91;
    struct s_140971c60_0 *v4, *v37, *v39, *v46, *v65, *v67, *v71, *v73, *v98;
    int64_t v5, v36;
    int32_t v10, v18, v30, v40, v48, v68, v74, v92;
    v256_t v13, v14, v15, v22, v24, v26, v33, v34, v35, v43, v44, v45, v52, v54, v55, v56, v57, v59, v62,
        v63, v64, v78, v80, v81, v82, v83, v85, v88, v89, v90, v95, v96, v97;
    uint128_t v58, v60, v61, v84, v86, v87;
    uint8_t local_158[80];
    uint8_t local_108[188];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 6335) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143849810(local_108, a1, a2);
                v3 = *(ptr_u *)local_108;
                v4 = *(ptr_u *)&local_108[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_140971c60(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140971c60(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 6336) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 / 384;
        v6 = v1 / 192;
        v7 = (void *)a1 + v5 * 192 - 192;
        for (;;) {
            v8 = v5 - 1;
            v9 = (void *)a1 + v8 * 192;
            v10 = *(uint32_u *)(v9 + 36);
            *(uint32_u *)&local_108[36] = v10;
            if (v10 == 0) goto continue_1409721b0;
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(local_158 + v12 + 80) = *(uint32_u *)(v7 + v12);
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_1409721b0:
            v13 = *(v256_u *)(v9 + 48);
            v14 = *(v256_u *)(v9 + 80);
            v15 = *(v256_u *)(v9 + 112);
            *(v256_u *)&local_108[129] = *(v256_u *)(v9 + 129);
            *(v256_u *)&local_108[112] = v15;
            *(v256_u *)&local_108[80] = v14;
            *(v256_u *)&local_108[48] = v13;
            *(uint32_u *)&local_108[184] = *(uint32_u *)(v9 + 184);
            *(uint64_u *)&local_108[176] = *(uint64_u *)(v9 + 176);
            sub_143849510(a1, v8, v6, local_108);
            if (v5 > 1) {
                v5 = v8;
                v7 = v7 - 192;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 193) {
            return;
        }
        v16 = (void *)a1 + 48;
        for (;;) {
            v17 = a2 - 156;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)&local_108[36] = v18;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 2;
                v20 = 0;
                do {
                    *(uint32_u *)(local_158 + v20 + 80) = *(uint32_u *)(a2 + v20 - 192);
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
            v21 = a2 - 144;
            v22 = *(v256_u *)v21;
            v23 = a2 - 112;
            v24 = *(v256_u *)v23;
            v25 = a2 - 80;
            v26 = *(v256_u *)v25;
            v27 = a2 - 63;
            v28 = a2 - 192;
            *(v256_u *)&local_108[129] = *(v256_u *)v27;
            *(v256_u *)&local_108[112] = v26;
            *(v256_u *)&local_108[80] = v24;
            *(v256_u *)&local_108[48] = v22;
            *(uint32_u *)&local_108[184] = *(uint32_u *)(a2 - 8);
            v29 = a2 - 16;
            *(uint64_u *)&local_108[176] = *(uint64_u *)v29;
            if (v28 == a1) goto continue_1409722e2;
            v30 = a1->f0x24_32;
            *(uint32_u *)v17 = v30;
            if (v30 == 0) goto continue_1409722e2;
            v31 = (int64_t)v30 << 2;
            v32 = 0;
            do {
                *(uint32_u *)(a2 + v32 - 192) = *(uint32_u *)((void *)a1 + v32);
                v32 = v32 + 4;
            } while (v31 != v32);
        continue_1409722e2:
            v33 = *(v256_u *)v16;
            v34 = *(v256_u *)((void *)a1 + 80);
            v35 = *(v256_u *)((void *)a1 + 112);
            v36 = (uint64_t)v28 - (uint64_t)a1;
            *(v256_u *)v27 = *(v256_u *)((void *)a1 + 129);
            *(v256_u *)v25 = v35;
            *(v256_u *)v23 = v34;
            *(v256_u *)v21 = v33;
            *(uint32_u *)v29 = a1->f0xb0_32;
            *(uint64_u *)(a2 - 12) = a1->f0xb4_64;
            sub_143849510(a1, 0, (v36 >> 6) * -6148914691236517205, local_108);
            if (__builtin_expect(!!(v36 <= 192), 1)) {
                return;
            }
            a2 = v28;
        }
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v37 = (void *)a1 + 192;
    if (__builtin_expect(!!(v37 == a2), 0)) {
        return;
    }
    v38 = (void *)a1 + 48;
    *(v256_u *)&local_158[48] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v39 = a1;
    for (;;) {
        v40 = v39->f0xe4_32;
        *(uint32_u *)&local_108[36] = v40;
        if (v40 != 0) {
            v41 = (int64_t)v40 << 2;
            v42 = 0;
            do {
                *(uint32_u *)(local_158 + v42 + 80) = *(uint32_u *)((void *)v37 + v42);
                v42 = v42 + 4;
            } while (v41 != v42);
        }
        v43 = *(v256_u *)((void *)v39 + 240);
        v44 = *(v256_u *)((void *)v39 + 272);
        v45 = *(v256_u *)((void *)v39 + 304);
        *(v256_u *)&local_108[129] = *(v256_u *)((void *)v39 + 321);
        *(v256_u *)&local_108[112] = v45;
        *(v256_u *)&local_108[80] = v44;
        *(v256_u *)&local_108[48] = v43;
        *(uint32_u *)&local_108[184] = v39->f0x178_32;
        *(uint64_u *)&local_108[176] = v39->f0x170_64;
        if (!((uint8_t)sub_140972380(local_108, a1) != 0)) {
            v71 = (void *)v37 - 192;
            v72 = sub_140972380(local_108, v71);
            v67 = v37;
            v73 = v37;
            while ((uint8_t)v72 != 0) {
                v74 = *(uint32_u *)((void *)v73 - 156);
                v73->f0x24_32 = v74;
                if (v74 == 0) goto continue_140972038;
                v75 = (int64_t)v74 + 4611686018427387903;
                v76 = v75 & 0x3fffffffffffffff;
                v77 = v76 - ((uint32_t)v75 & 7) + 8;
                v78 = or256(v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0), *(v256_u *)&local_158[48]);
                v79 = 0;
                do {
                    v80 = *(v256_u *)&local_158[48];
                    v81 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                    v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, *(v256_u *)&g_145f437a0), v80), v78)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, *(v256_u *)&g_145f43780), v80), v78)));
                    v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                    v84 = ((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83));
                    v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v79,   v73,   trunc128_256(v85),   extract128_256(v85, 128),   &v86,   &v87);
                    __unknown("unlifted vmaskmovps mem=rw",   v79,   v73,   trunc128_256(v85),   v87,   extract128_256(v85, 128),   v86);
                    v79 = v79 + 8;
                } while (v77 != v79);
            continue_140972038:
                v88 = *(v256_u *)((void *)v73 - 144);
                v89 = *(v256_u *)((void *)v73 - 112);
                v90 = *(v256_u *)((void *)v73 - 80);
                *(v256_u *)((void *)v73 + 129) = *(v256_u *)((void *)v73 - 63);
                *(v256_u *)((void *)v73 + 112) = v90;
                *(v256_u *)((void *)v73 + 80) = v89;
                *(v256_u *)((void *)v73 + 48) = v88;
                v73->f0xb0_32 = *(uint32_u *)((void *)v73 - 16);
                v73->f0xb4_64 = *(uint64_u *)((void *)v73 - 12);
                v91 = (void *)v71 - 192;
                *(ptr_u *)&local_158[40] = v91;
                v72 = sub_140972380(local_108, v91);
                v67 = v71;
                v73 = (void *)v73 - 192;
                v71 = *(ptr_u *)&local_158[40];
            }
            if (__builtin_expect(!!((void *)v67 != local_108), 1)) {
                v92 = *(uint32_u *)&local_108[36];
                v67->f0x24_32 = v92;
                if (v92 != 0) {
                    v93 = (int64_t)v92 << 2;
                    v94 = 0;
                    do {
                        *(uint32_u *)((void *)v67 + v94) = *(uint32_u *)(local_158 + v94 + 80);
                        v94 = v94 + 4;
                    } while (v93 != v94);
                }
            }
            v66 = (void *)v67 + 48;
        } else {
            v46 = v37;
            v47 = (void *)v39 + 384;
            do {
                v48 = *(uint32_u *)((void *)v46 - 156);
                *(uint32_u *)(v47 - 156) = v48;
                if (v48 == 0) goto continue_140971ef6;
                v49 = (int64_t)v48 + 4611686018427387903;
                v50 = v49 & 0x3fffffffffffffff;
                v51 = v50 - ((uint32_t)v49 & 7) + 8;
                v52 = or256(v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0), *(v256_u *)&local_158[48]);
                v53 = 0;
                do {
                    v54 = *(v256_u *)&local_158[48];
                    v55 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                    v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, *(v256_u *)&g_145f437a0), v54), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, *(v256_u *)&g_145f43780), v54), v52)));
                    v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                    v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
                    v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v46,   v53,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
                    __unknown("unlifted vmaskmovps mem=rw",   v46,   v53,   trunc128_256(v59),   v61,   extract128_256(v59, 128),   v60);
                    v53 = v53 + 8;
                } while (v51 != v53);
            continue_140971ef6:
                v62 = *(v256_u *)((void *)v46 - 144);
                v63 = *(v256_u *)((void *)v46 - 112);
                v64 = *(v256_u *)((void *)v46 - 80);
                v65 = (void *)v46 - 192;
                *(v256_u *)(v47 - 63) = *(v256_u *)((void *)v46 - 63);
                *(v256_u *)(v47 - 80) = v64;
                *(v256_u *)(v47 - 112) = v63;
                *(v256_u *)(v47 - 144) = v62;
                *(uint32_u *)(v47 - 16) = *(uint32_u *)((void *)v46 - 16);
                *(uint64_u *)(v47 - 12) = *(uint64_u *)((void *)v46 - 12);
                v46 = v65;
                v47 = v47 - 192;
            } while (v46 != a1);
            if ((void *)local_108 == a1) {
                v66 = v38;
                v67 = a1;
            } else {
                v68 = *(uint32_u *)&local_108[36];
                a1->f0x24_32 = v68;
                if (v68 == 0) {
                    v66 = v38;
                    v67 = a1;
                } else {
                    v69 = (int64_t)v68 << 2;
                    v70 = 0;
                    do {
                        *(uint32_u *)((void *)a1 + v70) = *(uint32_u *)(local_158 + v70 + 80);
                        v70 = v70 + 4;
                    } while (v69 != v70);
                    v66 = v38;
                    v67 = a1;
                }
            }
        }
        v95 = *(v256_u *)&local_108[48];
        v96 = *(v256_u *)&local_108[80];
        v97 = *(v256_u *)&local_108[112];
        *(v256_u *)(v66 + 81) = *(v256_u *)&local_108[129];
        *(v256_u *)(v66 + 64) = v97;
        *(v256_u *)(v66 + 32) = v96;
        *(v256_u *)v66 = v95;
        v67->f0xb0_32 = *(uint32_u *)&local_108[176];
        v67->f0xb4_64 = *(uint64_u *)&local_108[180];
        v98 = (void *)v37 + 192;
        if (v98 == a2) {
            return;
        }
        v39 = v37;
        v37 = v98;
    }
}

int8_t sub_140972380(struct s_140972380_0 *a1, struct s_140972380_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v11, v14, v15;
    uint8_t v3, v4;
    uint64_t v6, v12, v19, v20;
    struct s_140972380_32 *v7;
    void *v10, *v16, *v17;
    struct s_140972380_33 *v13;
    uint128_t v18, v21, v22, v23, v24, v25, v26, v28, v29;
    bool v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_149e41da7 == 0) {
        v1 = a1->f0xb4_32;
        v2 = a2->f0xb4_32;
        v3 = v1 == 1;
        v4 = v3;
        if (((v2 == 1) | v3) == 0) {
            v5 = a1->f0xb0_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                return 0;
            }
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                return 0;
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                return 0;
            }
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) {
                return 0;
            }
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = a2->f0xb0_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                return 1;
            }
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                return 1;
            }
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
                return 1;
            }
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15) {
                return 1;
            }
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) {
                return 1;
            }
            v17 = (void *)a1->f0x68_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = *(uint128_t *)(v17 + 112);
                v19 = (uint32_t)v6 * v7->f0x8_32;
                v20 = (uint32_t)v12 * v13->f0x8_32;
                local_88 = v18;
                sub_144dc3790(&local_88, &local_c8);
                local_98 = *(uint128_t *)(v10 + v19 + 112);
                sub_144dc3790(&local_98, &local_68);
                v21 = v_fsub32x4(local_c8, local_68);
                local_a8 = v18;
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_c8);
                local_b8 = *(uint128_t *)(v16 + v20 + 112);
                sub_144dc3790(&local_b8, &local_78);
                v24 = v_fsub32x4(local_c8, local_78);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
                return !v27;
            }
            return 0;
        }
        if (((v1 ^ 1) | (v2 ^ 1)) != 0) {
            return v4;
        }
    }
    v28 = sub_144fa6290(a1);
    v29 = ((float (*)(FD_ANYARGS))sub_144fa6290)(a2,   &v17);
    v27 = !(as_f32((uint32_t)v28) > as_f32((uint32_t)v29));
    return !v27;
}

int32_t sub_1409725e0(struct s_1409725e0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_1409725e0_32 *v2;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    float v8;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_1409725e0_32 *)sub_1450718b0(a1->f0xa8_64, 1);
    if (v2 == NULL) {
        return v1;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_c8, v2->f0x2b58_16, v2->f0x2b5a_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_c8), v3);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_b0, v2->f0x2b54_16, v2->f0x2b56_8);
    v5 = sub_14501bc80(sub_14501bc50(local_b0), v3);
    if (__builtin_expect(!!(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v4) * as_f32((uint32_t)v4)) > 1e-12f), 0)) {
        v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v7);
        v8 = as_f32((uint32_t)as_u128(atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v6))) + as_f32((uint32_t)v7);
        v9 = (uint128_t)as_u32(v8 * 0.63661975f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v24 = (uint32_t)v_fadd32x4(v21, v23);
        local_98 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_98, local_c8);
        local_a8 = *(uint128_t *)(a1->f0xa8_64 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v25 = v_fsub32x4(*(uint128_t *)local_c8, local_88);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v23, v21), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
            return v1;
        }
    }
    return 0;
}

void sub_140972910(struct s_140972910_0 *a1)
{
    struct s_140972910_32 *v1;
    struct s_140972910_33 *v2;
    void *v3, *v77, *v81;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v24, v25, v28, v31,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v63;
    float v11, v15, v21, v27, v29, v30, v32, v61, v62;
    uint64_t v22, v49, v51, v64, v67, v76;
    struct s_140972910_34 *v23;
    uint32_t v26, v75, v79, v80;
    uint8_t v65, v66, v69, v70;
    struct s_140972910_35 *v68;
    struct s_140972910_36 *v71;
    struct s_140972910_40 *v72;
    struct s_140972910_37 *v73;
    struct s_140972910_38 *v74;
    struct s_140972910_39 *v78;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[28];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_140972910_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140972910_33 *)a1->f0x68_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_145430cf0(v1, 16) != 0) {
        return;
    }
    local_e8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_e8, &local_128);
    v3 = (void *)v1 + 112;
    local_f8 = *(uint128_t *)v3;
    sub_144dc3790(&local_f8, local_d8);
    v4 = local_128;
    v5 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&local_d8[8], 0, 1, 4, 3);
    v6 = *(uint128_t *)(sub_145073c10() + 432);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    v9 = *(uint128_t *)(sub_145073c10() + 400);
    v10 = *(uint128_t *)local_d8;
    local_138 = v8;
    *(uint128_t *)local_158 = v9;
    *(uint128_t *)local_168 = v10;
    sub_144fa6f90(a1, 2, &local_138, local_168, local_158, 0, 0);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_158);
    if (__builtin_expect(!!((uint8_t)sub_145430570(v1, 0xffffffff) != 0), 1)) {
        v11 = 0.0f;
    } else {
        v11 = (*(float_u *)&local_158[24] + *(float_u *)&local_158[8]) * 0.5f;
    }
    v12 = *(uint128_t *)v3;
    v13 = *(uint128_t *)((void *)v1 + 80);
    v14 = *(uint128_t *)((void *)v1 + 96);
    v15 = a1->f0x8_f32;
    v16 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0, *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v12));
    v19 = *(uint32_u *)&local_158[20];
    v20 = *(uint32_u *)&local_158[4];
    *(uint128_t *)local_168 = v9;
    local_118 = v8;
    local_138 = v_fmuladd32x4(v16, v14, v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18));
    sub_144fa6f90(a1, 2, &local_118, &local_138, local_168, 0, 0);
    v21 = f32_max_x86(v15, a1->f0x8_f32);
    *(uint128_t *)local_168 = v9;
    local_138 = v_fmuladd32x4(v16, v14, v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18));
    local_118 = v8;
    sub_144fa6f90(a1, 2, &local_118, &local_138, local_168, 0, 0);
    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    a1->f0x8_f32 = f32_max_x86(v21, a1->f0x8_f32);
    v23 = (struct s_140972910_34 *)sub_1450718b0(v2, 1);
    if (v23 == NULL) {
        v24 = 0;
        v25 = 0;
    } else {
        sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, local_158, v23->f0x2b58_16, v23->f0x2b5a_8);
        v26 = *(uint32_u *)&g_14a9b3f50;
        v25 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_158), v26) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, local_168, v23->f0x2b54_16, v23->f0x2b56_8);
        v24 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_168), v26);
    }
    v27 = *(float_u *)&g_149e38e2c;
    v28 = v_shuffle32x4(v5, v4, 0, 1, 2, 4);
    v29 = f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v25), as_f32((uint32_t)v24) * as_f32((uint32_t)v24));
    if (__builtin_expect(!!(v29 > v27 * v27), 0)) {
        v30 = (f32_sqrt(v29) - v27) / (1.0f - v27);
        a1->f0x58_32 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
        v31 = atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        v32 = as_f32((uint32_t)v31) + *(float_u *)&g_14a951450;
        local_188 = (uint64_t)local_158;
        local_178 = 0;
        local_180 = 0;
        *(uint128_t *)local_168 = v10;
        local_138 = v28;
        v33 = (uint128_t)as_u32(v32 * 0.63661975f);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
        v37 = v_sitof32x4(v36);
        v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)));
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
        v41 = v36 & u128(0x100000001, 0x100000001);
        v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_select32x4(v_eq32x4(v41, 0), v40, v42);
        v44 = v_select32x4(v_sub32x4(0, v41), v40, v42);
        v45 = v_fmul32x4(v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
        v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v48 = v_fadd32x4(v45, v47);
        *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 6, 5), v_fsub32x4(v47, v45), 5, 1, -1, 3);
        v49 = 3;
    } else {
        v50 = *(uint128_t *)((void *)v2 + 80);
        v51 = sub_144d9f7c0(v2->f0x9c_32);
        if (__builtin_expect(!!(v51 == 0), 0)) {
            v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
        } else {
            sub_144fb81a0(sub_145033e90(v51), local_158, 1);
            v56 = *(uint128_t *)local_158;
        }
        *(uint128_t *)local_158 = v56;
        local_188 = (uint64_t)local_158;
        local_178 = 0;
        local_180 = 0x3f000000;
        *(uint128_t *)local_168 = v_shuffle32x4(v10, v10, 0, 1, -1, 4);
        local_138 = v28;
        v49 = 1;
    }
    sub_144fa6f90(a1, v49, &local_138, local_168, local_188, local_180, local_178);
    v57 = v_fadd32x4(local_128, *(uint128_u *)((void *)a1 + 128));
    sub_14096c010(local_158, v1, v2);
    v58 = v_fsub32x4(*(uint128_t *)local_158, v57);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v62 = as_f32(rsqrtss(as_u32(v61)));
    v63 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v61), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61), 0, 32);
    v64 = sub_145430dc0(v2->f0x9c_32, v22, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    if ((uint8_t)v64 == 0) {
        if (v1->f0x30_8 != 2) {
            v65 = 0;
        } else {
            v66 = v1->f0xfa_8;
            v65 = (v66 == 1) | ((uint8_t)(((v64 & 0xffffffffffffff00) | v66) - 5) < 2);
        }
        v67 = sub_144eb4210(v1->f0x9c_32);
        if (v65 == 0 && v67 != 0) {
            local_108 = v57;
            v63 = insert128(v63, as_u32(f32_min_x86(as_f32((uint32_t)v63), f32_sqrt(as_f32((uint32_t)sub_14096bda0(v67 + 192, &local_108))))), 0, 32);
        }
    }
    sub_144fa6e40(a1, v63, a1->f0x34_32, a1->f0x38_32, a1->f0x3c_32, a1->f0x40_32);
    v68 = (struct s_140972910_35 *)sub_144eb3780(v1->f0x9c_32);
    if (v68 == NULL) {
        v69 = 0;
        v70 = 0;
    } else {
        v69 = (v68->f0x14_32 >> 13) & 1;
        v71 = (struct s_140972910_36 *)sub_144eb37f0((void *)v68 + 64);
        if (__builtin_expect(!!(v71 != NULL), 0)) {
            v72 = (struct s_140972910_40 *)sub_144fa1860(v71->f0x9c_32);
            if (v72 == NULL) {
                v70 = 0;
            } else {
                v70 = v72->f0xe78_8 >> 7;
            }
        } else {
            v70 = 0;
        }
    }
    sub_140973180(a1, v2, v69 | v70);
    v73 = (struct s_140972910_37 *)sub_144da6540(v2->f0x9c_32);
    if (v73 == NULL) {
        return;
    }
    v74 = (struct s_140972910_38 *)v73->f0x10a0_64;
    if (v74 == NULL) {
        return;
    }
    v75 = v74->f0x1a4_32;
    v76 = (uint64_t)v75 & 0x1ffff;
    if (v76 == 0x1ffff) {
        v77 = NULL;
    } else {
        v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3));
        if (v78 == NULL) {
            v77 = NULL;
        } else {
            v79 = *(uint32_u *)(v78->f0x28_64 + (v76 << 2));
            if (((v79 >> 17) & 0x3ff) != v75 >> 22) {
                v77 = NULL;
            } else {
                v80 = v78->f0x30_32;
                if ((v79 & v80) != v80) {
                    v77 = NULL;
                } else {
                    v81 = (void *)v78->f0x0_64;
                    if (v81 == NULL) {
                        v77 = NULL;
                    } else {
                        v77 = v81 + (uint32_t)v76 * v78->f0x8_32;
                        if (!(((uint32_t)28 >> (*(uint32_u *)(v77 + 48) & 0x1f)) & 1)) {
                            v77 = NULL;
                        }
                    }
                }
            }
        }
    }
    if (v77 == v1) {
        a1->f0x18_32 = a1->f0x60_32;
    }
    return;
}

void sub_140973180(struct s_140973180_0 *a1, struct s_140973180_1 *a2, uint8_t a3)
{
    struct s_140973180_32 *v1;
    uint32_t v2, v5, v10;
    uint64_t v3, v9;
    uint8_t v4, v7;
    struct s_140973180_33 *v6;
    struct s_140973180_34 *v8;

    v1 = (struct s_140973180_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        if (a3 == 0) {
            v2 = 0;
            a1->f0x10_32 = v2;
            return;
        }
    } else {
        if ((((void *)v1 == a2) & (a1->f0x68_64 != (uint64_t)a2)) != 0 || a3 != 0) {
            v2 = a1->f0x44_32;
            a1->f0x10_32 = v2;
            return;
        }
        if ((v1->f0x30_8 & 0xfe) != 2) {
            v2 = 0;
            a1->f0x10_32 = v2;
            return;
        }
        if ((uint8_t)sub_140d8dcb0(v1, a2) != 0) {
            v2 = a1->f0x44_32;
            a1->f0x10_32 = v2;
            return;
        }
        v3 = sub_140051b90(a2->f0x20_64);
        if ((uint8_t)v3 == 0) {
            v4 = v1->f0x30_8;
        } else {
            v5 = v1->f0x9c_32;
            v6 = (struct s_140973180_33 *)sub_144fc0920(v5);
            if (v6 != NULL) {
                v6 = (struct s_140973180_33 *)sub_140113b30(v6->f0x14_32, v6->f0x18_64);
                if (v6 != NULL) {
                    v6 = (struct s_140973180_33 *)sub_140051b90(v6->f0x20_64);
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v2 = a1->f0x44_32;
                        a1->f0x10_32 = v2;
                        return;
                    }
                }
            }
            v7 = v1->f0x30_8;
            if (v7 == 2) {
                v8 = (struct s_140973180_34 *)sub_144eb3750(v5);
                if (v8 != NULL) {
                    v9 = sub_140051b90(v8->f0x20_64);
                    goto L_b14;
                }
                v2 = 0;
                a1->f0x10_32 = v2;
                return;
            }
            v4 = v7;
        }
        if (__builtin_expect(!!(v4 != 3), 1)) {
            v2 = 0;
            a1->f0x10_32 = v2;
            return;
        }
        v10 = v1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v10) == 0) {
            v2 = 0;
            a1->f0x10_32 = v2;
            return;
        }
        v9 = sub_14003eee0(v10, a2);
    L_b14:
        if ((uint8_t)v9 == 0) {
            v2 = 0;
            a1->f0x10_32 = v2;
            return;
        }
    }
    v2 = a1->f0x44_32;
    a1->f0x10_32 = v2;
    return;
}

int32_t sub_140973290(struct s_140973290_0 *a1, struct s_140973290_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v36, *v90, *v91, *v220;
    uint64_t v2, v6, v31, v35, v37, v38, v84, v157, v214;
    struct s_140973290_32 *v3, *v32, *v156;
    struct s_140973290_33 *v4, *v28;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v40, v41, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v216, v217, v218, v219, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231;
    int32_t v29, v39, v215;
    struct s_1450e17d0_0 *v30;
    struct s_140973290_34 *v33;
    struct s_140973290_36 *v34;
    struct s_1452eb880_0 *v42;
    struct s_140973290_38 *v45;
    float v182;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)a5;
    v2 = a4;
    v4 = *(ptr_u *)v1;
    v3 = (struct s_140973290_32 *)a1->f0x20_64;
    v5 = v4->f0x20_32;
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v6 = v3->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_1409742d0)(v4, local_1a8, v6,   &v7);
    v8 = v_shuffle32x4(v7, v5, -1, -1, 4, -1);
    v9 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v8);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
    v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v19);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = *(uint128_t *)local_1a8;
    v22 = (uint32_t)v21;
    v23 = (uint32_t)v20;
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v20, 1, 1, 5, 5));
    v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
    v26 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
    v27 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v21, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    *(uint128_t *)a3 = v27;
    v28 = *(ptr_u *)v1;
    v29 = v28->f0x0_32;
    v30 = (struct s_1450e17d0_0 *)sub_144db62b0(a1);
    if (__builtin_expect(!!(v29 - 1 > 1), 0)) {
        if (__builtin_expect(!!(v29 != 5), 0)) {
            if (v29 != 4) {
                if (v29 != 3 || a1->f0x30_8 != 2) {
                    return 0;
                }
                v31 = sub_14515d910(a1->f0x9c_32);
                v32 = (struct s_140973290_32 *)a1->f0x20_64;
                v33 = (struct s_140973290_34 *)sub_144e4c850(v32->f0x58_32, v32->f0x84_8);
                local_1b0 = v31;
                if (v31 == 0) {
                    return 0;
                }
                v34 = *(ptr_u *)(v33->f0x18_64 + 24);
                if (v34 == NULL) {
                    return 0;
                }
                if (*(uint32_u *)(local_1b0 + 148) != 0) {
                    v35 = sub_140047dc0(v34, v28->f0x2c_32, local_1a8);
                    v36 = (void *)v34->f0x28_64;
                    if (((v36 != NULL) & (uint8_t)v35) == 1) {
                        v37 = *(int32_u *)local_1a8;
                        v38 = sub_1450e1760(sub_1450e17d0(v30, a4), 0, 0xffffffff);
                        v39 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140970550)(v30, (uint32_t)v38, 255);
                        if (v39 == -1) {
                            return 0;
                        }
                        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_1a8 = 0x3f800000;
                        *(uint32_u *)&local_1a8[20] = 0x3f800000;
                        *(uint32_u *)&local_1a8[40] = 0x3f800000;
                        VCALL(a1, 29)(a1, v39, local_1a8, v24);
                        VCALL(a1, 27)(a1, (uint32_t)*(int16_u *)(v36 + v37 * 80 + 72), local_168);
                        VCALL(a1, 27)(a1, v39, local_128);
                        v40 = *(uint32_u *)&local_128[48];
                        v41 = *(uint32_u *)&local_128[52];
                        v42 = (struct s_1452eb880_0 *)local_1b0;
                        v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_168[48], *(uint128_u *)&local_128[48]), *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        local_1b4 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) + *(float_u *)&local_128[56]);
                        v45 = (struct s_140973290_38 *)sub_1452eb880(v42, 30);
                        v46 = *(uint128_t *)((void *)a1 + 112);
                        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v48 = (uint128_t)as_u32(as_f32(local_1b4) - v45->f0x1290_f32);
                        v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&a1->f0x40_32, v46)));
                        v50 = v_shuffle32x4(v49, v46, 0, 1, 2, 7);
                        v51 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v50));
                        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                        v53 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v55 = atan2f((uint128_t)*(uint32_u *)&local_1a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[20]);
                        v56 = v_shuffle32x4(v55, v55, -1, -1, 4, -1);
                        v57 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v56);
                        v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v59 = v_sitof32x4(v58);
                        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v56, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v61 = v_fmul32x4(v60, v60);
                        v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v63 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
                        v64 = v58 & u128(0x100000001, 0x100000001);
                        v65 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
                        v66 = v_select32x4(v_sub32x4(0, v64), v63, v62);
                        v67 = v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v68 = v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v69 = (uint32_t)v67;
                        v70 = (uint32_t)v68;
                        v71 = v_shuffle32x4(v67, v68, 2, 2, 6, 6);
                        v72 = v_shuffle32x4(v68, v67, 2, 2, 6, 6);
                        v73 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v68, 1, 1, 5, 5), v_shuffle32x4(v70, v70, 0, 0, 0, 0)), v_shuffle32x4(v71, v71, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v68, v67, 1, 1, 5, 5)), v_shuffle32x4(v72, v72, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        *(uint128_t *)a3 = v73;
                        v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                        v75 = *(uint128_t *)a2;
                        v76 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
                        v77 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 2, 0, 5, 7)));
                        v78 = v_fadd32x4(v77, v77);
                        v79 = (uint32_t)v27;
                        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v75), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v74)));
                        v80 = *(uint128_t *)a3;
                        v81 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v82 = v_shuffle32x4(v81, v80, 0, 5, 2, 7);
                        v83 = v_shuffle32x4(v81, v80, 4, 1, 2, 7);
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle64x2(v80, v81, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v80, v_shuffle32x4(v27, v27, 3, 3, 7, 7)))));
                        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53), *(uint128_u *)a2);
                        v84 = (uint64_t)local_168;
                        return (v84 & 0xffffffffffffff00) | 1;
                    }
                }
                return 0;
            }
            v85 = *(uint128_t *)((void *)a1 + 112);
            v86 = a2->f0x4_32;
            v87 = a2->f0x8_32;
            v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v89 = a2->f0x0_32;
            v90 = (void *)a1 + 80;
            v91 = (void *)a1 + 96;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)v91, v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v90, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&a1->f0x40_32, v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v85))));
            v92 = *(uint128_t *)&a1->f0x40_32;
            v93 = *(uint128_t *)v90;
            v94 = *(uint128_t *)v91;
            v95 = a1->f0x54_32;
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v97 = v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 6), v_shuffle32x4(v97, v97, 1, 2, 4, 5));
            v99 = v_fadd32x4(v98, v_shuffle32x4(v97, v97, 0, 1, 6, 4));
            v100 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v97, v98), v99, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v101 = rsqrtps(v100);
            v102 = v_shuffle32x4(v_shuffle32x4(v93, v94, 4, 5, 2, 3), v92, 2, 0, 5, 4);
            v103 = v_shuffle32x4(v_shuffle32x4(v92, v93, 4, 5, 2, 3), v94, 0, 5, 2, 3);
            v104 = v_shuffle32x4(v103, v103, 1, 2, 4, 4);
            v105 = v_fadd32x4(v102, v104);
            v106 = v_fsub32x4(v102, v104);
            v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
            v108 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
            v109 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
            v110 = (uint32_t)v107;
            v111 = a1->f0x68_32;
            v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
            v113 = a1->f0x40_32;
            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v115 = (uint32_t)v_fcmp_olt32x4(0, v99);
            v116 = v_select32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_shuffle32x4(v106, v100, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v112) & v_fcmp_olt32x4(v96, v112), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v100, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v96), v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v109, v109, 1, 2), v100, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v100, 4, 1, 2, 3)))));
            v117 = *(uint128_t *)a3;
            v118 = (uint32_t)v116;
            v119 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
            v120 = v_shuffle32x4(v119, v117, 0, 5, 2, 7);
            v121 = v_shuffle32x4(v119, v117, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_shuffle32x4(v121, v121, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_shuffle64x2(v117, v119, 1, 2), v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v120, v120, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v117))));
            v84 = v29;
        } else {
            v84 = a6;
            sub_14096c770(local_1a8, a1, v2, 0, 0);
            v122 = a2->f0x0_32;
            v123 = *(uint128_t *)local_1a8;
            v124 = a2->f0x4_32;
            v125 = *(uint128_t *)&local_1a8[16];
            v126 = a2->f0x8_32;
            v127 = *(uint128_t *)&local_1a8[32];
            v128 = *(uint32_u *)&local_1a8[40];
            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            v130 = *(uint32_u *)local_1a8;
            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            v132 = *(uint32_u *)&local_1a8[20];
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            *(uint128_t *)a2 = v_fmuladd32x4(v127, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)&local_1a8[48])));
            v134 = v_shuffle32x4(v127, v_shuffle32x4(v123, v125, 0, 5, 2, 3), 4, 5, 2, 3);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 6), v_shuffle32x4(v134, v134, 1, 2, 4, 5));
            v136 = v_fadd32x4(v135, v_shuffle32x4(v134, v134, 0, 1, 6, 4));
            v137 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v134, v135), v136, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v138 = rsqrtps(v137);
            v139 = v_shuffle32x4(v_shuffle32x4(v125, v127, 4, 5, 2, 3), v123, 2, 0, 5, 4);
            v140 = v_shuffle32x4(v_shuffle32x4(v123, v125, 4, 5, 2, 3), v127, 0, 5, 2, 3);
            v141 = v_shuffle32x4(v140, v140, 1, 2, 4, 4);
            v142 = v_fadd32x4(v139, v141);
            v143 = v_fsub32x4(v139, v141);
            v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v145 = v_shuffle32x4(v142, v143, 4, 1, 2, 3);
            v146 = v_shuffle32x4(v142, v143, 0, 5, 2, 3);
            v147 = (uint32_t)v144;
            v148 = (uint32_t)v_fcmp_olt32x4(0, v136);
            v149 = v_select32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v144, v144, 3, 3, 7, 7), v_shuffle32x4(v143, v137, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v131, v129) & v_fcmp_olt32x4(v133, v129), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v142, v143, 1, 0, 6, 6), v137, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v131, v133), v_fmul32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v146, v146, 1, 2), v137, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v145, v145, 0, 2, 5, 4), v137, 4, 1, 2, 3)))));
            v150 = *(uint128_t *)a3;
            v151 = (uint32_t)v149;
            v152 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
            v153 = v_shuffle32x4(v152, v150, 0, 5, 2, 7);
            v154 = v_shuffle32x4(v152, v150, 4, 1, 2, 7);
            v155 = v_fmuladd32x4(v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_shuffle32x4(v154, v154, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_shuffle64x2(v150, v152, 1, 2), v_fmuladd32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v153, v153, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v149, v149, 3, 3, 7, 7), v150))));
            *(uint128_t *)a3 = v155;
            v156 = (struct s_140973290_32 *)a1->f0x20_64;
            if (v156 == NULL) {
                v157 = 0;
            } else {
                v157 = v156->f0x60_64;
            }
            ((void (*)(FD_ANYARGS))sub_140974300)(*(uint64_u *)v1, v157,   &v158);
            if (v84 != 0) {
                if (as_f32((uint32_t)v158) > 0.0f) {
                    v159 = (uint32_t)v158;
                    v160 = v_fmul32x4(v155, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                    v161 = v_shuffle32x4(v160, v160, 3, 3, 7, 7);
                    v162 = v_fmul32x4(v160, v160);
                    v163 = v_fmuladd32x4(v160, v161, v_fmul32x4(v_shuffle32x4(v160, v160, 1, 0, 4, 4), v_shuffle32x4(v160, v160, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v164 = (uint32_t)v160;
                    v165 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v163, v163)));
                    v166 = rsqrtps(v165);
                    v167 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v163, v163, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v168 = v_shuffle32x4(0, v167, 4, 1, 2, 3);
                    v169 = v_select32x4(v168, v161, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v162, v_shuffle32x4(v162, v162, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165), 0, 5, 2, 3));
                    v170 = v_select32x4(v168, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v163);
                    v171 = rcpps(v169);
                    v172 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v169, v171, u128(0xbf800000bf800000, 0xbf800000bf800000))), v171, v171), v170);
                    v173 = rcpps(v172);
                    v174 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v172 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v175 = v_select32x4(v174, v_fmuladd32x4(v_fmuladd32x4(v172, v173, u128(0xbf800000bf800000, 0xbf800000bf800000)), v173, v_fneg32x4(v173)), v172);
                    v176 = v_fmul32x4(v175, v175);
                    v177 = v_fmul32x4(v176, v176);
                    v178 = v_fmuladd32x4(v_fmul32x4(v175, v_fmul32x4(v177, v177)), v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v175, v176), v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v175, v174 & ((v172 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                    v179 = v169 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v180 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v169, v179), v_select32x4(v_fcmp_olt32x4(0, v170), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v169, v179), v_fadd32x4(v178, v_select32x4(v_fcmp_olt32x4(v170, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v178)), ~v167 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v181 = v_shuffle64x2(v180, v180, 1, 2);
                    v182 = as_f32((uint32_t)v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v181) + 3.1415927f), v181, insert128(v181, as_u32(as_f32((uint32_t)v181) + 6.2831855f), 0, 32)), insert128(v181, as_u32(as_f32((uint32_t)v181) + -6.2831855f), 0, 32)));
                    v183 = (uint128_t)as_u32(v182 * 0.63661975f);
                    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                    v185 = v_ftosi_rtz32x4(v_fadd32x4(v184, (v184 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v186 = v_sitof32x4(v185);
                    v187 = v_fmuladd32x4(v186, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v186, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v182), (uint128_t)as_u32(v182), 0, 0, 0, 0)));
                    v188 = v_fmul32x4(v187, v187);
                    v189 = v_fmuladd32x4(v_fmul32x4(v188, v187), v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v187);
                    v190 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v191 = v185 & u128(0x100000001, 0x100000001);
                    v192 = v_select32x4(v_eq32x4(v191, 0), v189, v190);
                    v193 = v_select32x4(v_sub32x4(0, v191), v189, v190);
                    v194 = v_eq32x4(v185 & u128(0x200000002, 0x200000002), 0);
                    v195 = v_select32x4(v_eq32x4(v_sub32x4(v185, v_eq32x4(v194, v194)) & u128(0x200000002, 0x200000002), 0), v193, v193 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v196 = v_fmul32x4(v_select32x4(v194, v192, v192 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v197 = v_fmul32x4(v_shuffle32x4(v195, v195, 1, 0, 7, 7), 0x3f800000);
                    v198 = v_fadd32x4(v196, v197);
                    v199 = v_shuffle32x4(v_shuffle32x4(v198, v198, 0, 0, 6, 5), v_fsub32x4(v197, v196), 5, 1, -1, 3);
                    v200 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v199, v199, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 1, 2, 4, 7), 0x3f800000));
                    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = rsqrtps(v203);
                    v205 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v203), v_fmul32x4(v200, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204)), 0x3f800000), v_shuffle32x4(v159, v159, 0, 0, 0, 0));
                    v206 = v_fadd32x4(v205, v205);
                    v207 = v_fsub32x4(*(uint128_t *)a2, v205);
                    v208 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = rcpps(v210);
                    v212 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v84, v207), v206), 0, 0, 1, 2, 7);
                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                    *(uint128_t *)a2 = v_fmuladd32x4(v206, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v210) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v211, u128(0xbf800000bf800000, 0xbf800000bf800000))), v211, v211), v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v207);
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v29 != 1), 0)) {
            v2 = (uint32_t)sub_1450e1670(a1, 0, 13);
            v214 = 0;
        } else {
            v214 = sub_1450e1760(sub_1450e17d0(v30, a4), 0, 0xffffffff);
        }
        v215 = (uint32_t)sub_140970550(v30, (uint32_t)v214);
        if (__builtin_expect(!!(v215 == -1), 0)) {
            v216 = a2->f0x0_32;
            v217 = a2->f0x4_32;
            v218 = a2->f0x8_32;
            v219 = v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), *(uint128_u *)&a1->f0x40_32)));
        } else {
            v220 = (void *)a1->f0x0_64;
            VTCALL(v220, 29)(a1, v215, local_1a8, v220);
            v221 = a2->f0x0_32;
            v222 = a2->f0x4_32;
            v223 = a2->f0x8_32;
            v219 = v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), *(uint128_u *)local_1a8)));
        }
        *(uint128_t *)a2 = v219;
        *(uint128_t *)local_1a8 = 0;
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0x3f80000000000000;
        sub_14096fcd0(a1, local_1a8, local_168, (uint32_t)v2, 0xffffffff);
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)local_1a8);
        v224 = *(uint128_t *)a3;
        v225 = *(uint32_u *)&local_168[12];
        v226 = *(uint32_u *)local_168;
        v227 = *(uint32_u *)&local_168[4];
        v228 = *(uint32_u *)&local_168[8];
        v229 = v224 ^ u128(0x8000000080000000, 0x8000000080000000);
        v230 = v_shuffle32x4(v229, v224, 0, 5, 2, 7);
        v231 = v_shuffle32x4(v229, v224, 4, 1, 2, 7);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_shuffle32x4(v231, v231, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_shuffle64x2(v224, v229, 1, 2), v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_shuffle32x4(v230, v230, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v224))));
        v84 = v29;
    }
    return (v84 & 0xffffffffffffff00) | 1;
}

void sub_1409742d0(struct s_142e610b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_142e610b0(a1, a3);
    *(uint128_t *)a2 = *(uint128_t *)(v1 != 0 ? v1 : (uint64_t)a1 + 16);
    return;
}

void sub_140974300(struct s_142e610b0_0 *a1, uint64_t a2)
{
    sub_142e610b0(a1, a2);
    return;
}

int8_t sub_140974330(struct s_140974330_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_140974330_32 *v2;
    struct s_140974330_33 *v3;
    struct s_14250ab20_0 *v4;
    uint128_t v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51;
    uint64_t v9;
    float v10, v12, v39;
    v256_t v52;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140974330_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140974330_33 *)sub_140974810(v2->f0x8_64, v2->f0x40_8, a3);
    if (v3 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v4 = (struct s_14250ab20_0 *)sub_140c92050(v1, a3);
    if (v4 == NULL) {
        return 0;
    }
    if ((v3->f0x12_8 & 4) != 0) {
        if ((a4 & 0x10) != 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)((void *)v3 + 144);
        }
        v6 = sub_14250aaf0(v4);
        v7 = *(uint128_t *)((void *)a1 + 80);
        v8 = *(uint128_t *)((void *)a1 + 64);
        v9 = *(uint64_u *)atan2f;
        v10 = as_f32((uint32_t)v6) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(a1->f0x44_32, a1->f0x54_32));
        v11 = v_fadd32x4(v5, *(uint128_u *)(a2 + 48));
        v12 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), insert128(v6, as_u32(v10), 0, 32), insert128(v6, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v10 + -6.2831855f), 0, 32)));
        v13 = (uint32_t)v11;
        v14 = (uint128_t)as_u32(v12 * 0.63661975f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
        v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
        v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v16);
        v28 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v26), v16);
        v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
        v30 = v_fadd32x4(v28, v29);
        v31 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v16, v30, 2, 1, 5, 7), 2, 1, 4, 6);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmul32x4(v35, v35), v34);
        local_138 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_138, &local_128);
        v37 = v_fadd32x4(v31, local_128);
        v38 = ((fn_t)v9)(&local_138, &local_128, v36, v_fmuladd32x4(v_fmuladd32x4(v36, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        v39 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v38)), v38, insert128(v38, as_u32(as_f32((uint32_t)v38) + 6.2831855f), 0, 32)), insert128(v38, as_u32(as_f32((uint32_t)v38) + -6.2831855f), 0, 32)));
        v40 = (uint128_t)as_u32(v39 * 0.31830987f);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint128_t)as_u32(v39 * 0.5f);
        v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v44 = v_sitof32x4(v43);
        v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
        v49 = v43 & u128(0x100000001, 0x100000001);
        local_148 = v37;
        v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
        v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
        local_158 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
        sub_140970570(local_118, a1, &local_148, &local_158);
        v52 = *(v256_u *)local_118;
        *(v256_u *)(a2 + 32) = *(v256_u *)&local_118[32];
        *(v256_u *)a2 = v52;
        return 1;
    }
    return 0;
}
