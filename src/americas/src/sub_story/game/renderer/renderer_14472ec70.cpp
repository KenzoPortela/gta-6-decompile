#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140879fe0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/animation/animation_1418edba0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_141a080b0.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56a90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c90.h"
#include "americas/src/sub_story/game/task/ai_142369070.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142647190.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_142f21d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_142f237c0.h"
#include "americas/src/sub_story/game/network/network_142f239c0.h"
#include "americas/src/sub_story/game/network/network_142f23a00.h"
#include "americas/src/sub_story/game/network/network_142f23a30.h"
#include "americas/src/sub_story/game/network/network_142f23bb0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f55840.h"
#include "americas/src/sub_story/game/network/network_142f56480.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8680.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/audio/audio_1443bb010.h"
#include "americas/src/sub_story/game/audio/audio_1443bb110.h"
#include "americas/src/sub_story/game/peds/peds_14471cf50.h"
#include "americas/src/sub_story/game/network/network_14472e820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7fc0.h"
#include "americas/src/sub_story/game/scene/scene_145855d10.h"
#include "americas/src/sub_story/game/network/network_145939090.h"
#include "americas/src/sub_story/game/network/network_145939870.h"
#include "americas/src/sub_story/game/network/network_1459398c0.h"
#include "americas/src/sub_story/game/network/network_14593a360.h"
#include "americas/src/sub_story/game/network/network_14593a3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6040.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"
#include "americas/src/sub_story/game/physics/physics_145da3220.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0290.h"

void sub_14472ec70(struct class_146670a50 *a1)
{
    uint64_t v1;
    uint8_t local_12;
    uint8_t local_11;

    local_12 = 0;
    local_11 = 0;
    v1 = sub_144733f70(a1, &local_12, &local_11);
    if (__builtin_expect(!!(local_11 == 1), 0)) {
        sub_14593a360(a1, (uint32_t)v1);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    }
    if (local_12 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_14472ecd0(struct class_146670a50 *a1)
{
    uint32_t v1, v5, v6, v14;
    uint64_t v2, v9, v10, v11, v12, v15, v24, v25, v32, v36, v37, v38, v40, v41, v51, v52, v56;
    void *v3, *v7, *v16, *v17, *v21, *v26, *v27, *v33, *v42, *v50, *v54;
    struct s_14472ecd0_32 *v4;
    struct s_14472ecd0_33 *v8;
    bool v13;
    v256_t v18, v19, v20, v22, v34, v35, v39, v43, v44, v45, v46, v47, v49, v53;
    int32_t v23;
    uint16_t v28, v29, v30, v31, v55;
    uint128_t v48;
    uint8_t local_288[40];
    uint64_t local_260;
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint8_t local_128[160];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v3)) + 48) != 3) {
                            v3 = NULL;
                        }
                    }
                }
            }
        } else {
            v3 = NULL;
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_260 = (uint64_t)&g_146674710;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146673230 *)((struct class_146673230 *)v17))->ctor(v3, ((struct s_145bf6240_1 *)(&local_260)));
            sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
            sub_145ce0900(((struct s_141799f00_1 *)(local_258)), 0xffffffff);
            v18 = *(v256_u *)local_258;
            v19 = *(v256_u *)&local_258[32];
            v20 = *(v256_u *)&local_258[64];
            v21 = ((char *)(v17)) + 528;
            *(v256_u *)(((char *)(v17)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)(v17)) + 592) = v20;
            *(v256_u *)(((char *)(v17)) + 560) = v19;
            *(v256_u *)v21 = v18;
            *(uint8_t *)(((char *)(v17)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)(v17)) + 660) = *(uint32_u *)&local_258[132];
            v22 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)(v17)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)(v17)) + 692) = v22;
            if ((void *)v21 != local_258) {
                v23 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)(v17)) + 740) = v23;
                if (v23 != 0) {
                    v24 = (int64_t)v23 << 2;
                    v25 = 0;
                    do {
                        *(uint32_u *)(((char *)(v17)) + v25 + 724) = *(uint32_u *)(local_288 + v25 + 244);
                        v25 = v25 + 4;
                    } while (v24 != v25);
                }
            }
            v26 = ((char *)(v17)) + 744;
            if ((void *)v26 != local_180) {
                v27 = ((char *)(v17)) + 752;
                v28 = *(uint16_u *)v27;
                v29 = *(uint16_u *)&local_180[8];
                if (v28 == v29 || *(uint16_u *)(((char *)(v17)) + 754) == 0) {
                    v30 = v28;
                    v31 = v29;
                } else {
                    v32 = *(uint64_u *)v26;
                    if (v32 == 0) {
                        v30 = v28;
                        v31 = v29;
                    } else {
                        sub_144d9c130(v32);
                        v30 = *(uint16_u *)v27;
                        v31 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v30 != v31) {
                    *(uint16_u *)v27 = v31;
                    *(uint16_u *)(((char *)(v17)) + 754) = v31;
                    if (v31 == 0) {
                        *(uint64_u *)v26 = 0;
                        goto L_b37;
                    }
                    v33 = (void *)sub_144d9c140(4, (uint32_t)v31 << 2);
                    v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v35 = v_eq32x8(v34, v34);
                    v36 = (uint64_t)v31 + 0x3fffffffffffffff;
                    v37 = v36 & 0x3fffffffffffffff;
                    v38 = v37 - ((uint32_t)v36 & 7) + 8;
                    v39 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v40 = 0;
                    v41 = 0;
                    do {
                        v42 = ((char *)(v33)) + v40;
                        v40 = v40 + 32;
                        v43 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                        v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 24), (uint128_t)((uint64_t)v42 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v42 + 16), (uint128_t)((uint64_t)v42 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 8), (uint128_t)((uint64_t)v42 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)((uint64_t)v42 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v35);
                        v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v35);
                        v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                        v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v33,   v41,   0,   trunc128_256(v49),   0,   extract128_256(v49, 128));
                        v41 = v41 + 8;
                    } while (v38 != v41);
                    *(ptr_u *)v26 = v33;
                    v31 = *(uint16_u *)v27;
                } else {
                    v33 = *(ptr_u *)v26;
                }
                if (v31 != 0) {
                    v50 = *(ptr_u *)local_180;
                    v51 = (uint32_t)v31 << 2;
                    v52 = 0;
                    do {
                        *(uint32_u *)(((char *)(v33)) + v52) = *(uint32_u *)(((char *)(v50)) + v52);
                        v52 = v52 + 4;
                    } while (v51 != v52);
                }
            }
        L_b37:
            v53 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)(v17)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)(v17)) + 760) = v53;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v17)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)(v17)) + 832, local_128, 157);
            v54 = ((char *)(v17)) + 352;
            v55 = *(uint16_u *)v54;
            if (((uint8_t)~(uint32_t)v55 & 7) != 0) {
                *(uint16_u *)v54 = v55 | 7;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] == 0) {
                return;
            }
            v56 = *(uint64_u *)local_180;
            if (v56 == 0) {
                return;
            }
            sub_144d9c130(v56);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_14472f200(struct class_146670a50 *a1)
{
    void *v1, *v8, *v9;
    struct s_14472f200_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v10;
    struct s_14472f200_34 *v5;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_14472f200_33 *)VCALL(v1, 40)(v1);
    v3 = a1->f0x2b0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                            if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v9))) != 0) {
                                sub_142f48f90(((struct s_1400016d0_33 *)(v9)), 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v2->f0x1408_64)), (uint8_t)v2->f0x15b0_16) != 0), 0)) {
        sub_145ed0290(v2);
        sub_142f23a00(v2);
        v10 = 7;
    } else {
        sub_142f23a00(v2);
        v10 = 11;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_14472f340(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14472f340_32 *v2;
    void *v5, *v6;

    if ((a1 & 0x1fc0000) == 0x1c0000) {
        return;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 3) {
            if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_142f48f90(((struct s_1400016d0_33 *)(v6)), 0, 0); return;
            }
        }
    }
    return;
}

void sub_14472f3f0(struct s_141bf6a60_0 *a1, uint8_t a2)
{
    sub_141bf6a60(a1, a2); return;
}

void sub_14472f400(struct class_146670a50 *a1)
{
    struct s_14472f400_32 *v1;
    struct s_14472f400_33 *v2;
    uint64_t v3, v6, v12, v14;
    uint32_t v4, v5;
    struct s_14472f400_34 *v7;
    struct s_14472f400_35 *v8;
    void *v9;
    struct s_14472f400_37 *v10;
    struct s_14472f400_38 *v11;
    uint16_t v13;
    uint8_t local_58[48];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_14472f400_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_14472f400_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0) {
        v3 = sub_145939870(a1);
        v4 = v1->f0x9c_32;
        if ((uint8_t)v3 == 0) {
            v5 = v4;
        } else {
            v6 = ((uint64_t)(sub_1450e1520(v4)));
            if (v6 == 0) {
                v5 = v4;
            } else {
                *(uint64_u *)local_58 = 0x300000002;
                *(uint8_t *)&local_58[12] = 0;
                *(uint32_u *)&local_58[8] = 0;
                *(uint16_u *)&local_58[13] = 257;
                *(uint32_u *)&local_58[15] = 0;
                *(uint16_u *)&local_58[19] = 0;
                *(uint128_u *)&local_58[24] = 0;
                *(uint64_u *)&local_58[40] = 0;
                sub_141463af0(((void *)(v6 + 16)), 1, ((struct s_1405332f0_3 *)(local_58)));
                v5 = v1->f0x9c_32;
            }
        }
        v7 = (struct s_14472f400_34 *)sub_144dd7540(v5);
        if (v7 != NULL) {
            v8 = (struct s_14472f400_35 *)v7->f0x8f8_64;
            if (v8 != NULL) {
                *(uint8_t *)(((char *)(sub_144fab120(v8->f0x9c_32))) + 244) = 1;
            }
        }
        v9 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v10 = (struct s_14472f400_37 *)VCALL(v9, 39)(v9);
        v11 = (struct s_14472f400_38 *)VCALL(v9, 43)(v9);
        v12 = sub_145939b90(((struct s_14113d8d0_0 *)(v10)), v1);
        v13 = v10->f0x15b0_16;
        if ((uint8_t)v12 == 0) {
            if (((uint8_t)v13 & 6) == 0) goto L_14472f5e4;
        } else if (((uint8_t)v13 & 6) == 0) {
            if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v10->f0x1408_64)), (uint8_t)v13) != 0) {
                v14 = 7;
                sub_14593a360(a1, v14);
                return;
            }
            v14 = 5;
            sub_14593a360(a1, v14);
            return;
        }
        if (__builtin_expect(!!(v11 != NULL && ((uint32_t)v13 & 1) == 0), 0)) {
            if ((uint8_t)sub_141a080b0(((struct class_14652df90 *)(v11)), v1) == 0) goto L_14472f5e6;
            if (v11->f0x6138_64 != 0) {
                v14 = 13;
                sub_14593a360(a1, v14);
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v10->f0x1408_64)), (uint8_t)v13) != 0), 0)) {
                v14 = 7;
                sub_14593a360(a1, v14);
                return;
            }
            v14 = 15;
            sub_14593a360(a1, v14);
            return;
        }
    L_14472f5e4:
        if (v11 == NULL) {
            v14 = 7;
            sub_14593a360(a1, v14);
            return;
        }
    L_14472f5e6:
        if (v11->f0x6138_64 != 0) {
            v14 = 13;
            sub_14593a360(a1, v14);
            return;
        }
        v14 = 7;
        sub_14593a360(a1, v14);
        return;
    }
    if (a1->f0xd4_f32 > 2.0f) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_14472f620(struct class_146670a50 *a1)
{
    uint64_t r12;
    struct s_14472f620_33 *v1;
    struct s_140217560_2 *v2;
    uint8_t v3, v11, v13, v28;
    bool v4, v8;
    void *v5;
    uint128_t v6, v31, v32;
    float v7;
    uint64_t v9, v14, v22, v24;
    uint32_t v10, v15, v19, v21, v25, v26, v27, v30;
    struct s_145224ba0_1 *v12;
    struct s_14472f620_37 *v16;
    struct s_14472f620_38 *v17;
    struct s_14472f620_39 *v18;
    struct s_14472f620_35 *v20;
    struct s_14472f620_42 *v23;
    struct s_14472f620_41 *v29;
    uint8_t local_2d0[40];
    uint8_t local_2a8[21];
    uint8_t local_290[32];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[208];
    uint8_t local_168[21];
    uint8_t local_150[96];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_14472f620_33 *)a1->f0x10_64;
    v2 = (struct s_140217560_2 *)sub_144dd7510(v1->f0x9c_32);
    v3 = (uint8_t)sub_144dc0540(v1, 0);
    v4 = v2 == NULL;
    if ((v4 & (v3 ^ 1)) != 0) {
        return;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint64_u *)local_258 = 0xffffffff00000001;
        *(uint64_u *)&local_258[8] = 0;
        sub_1457617d0(v2, ((struct s_1457617d0_1 *)(local_258)));
    }
    v5 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_2a8)));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_2a8)), ((struct s_1400016d0_33 *)(sub_145855e70(*(uint32_u *)(a1->f0x10_64 + 156)))), 0);
    } else {
        sub_140d141e0(v5, local_268);
        sub_145338810(((struct s_1401013c0_1 *)(local_2a8)), local_268);
        r12 = (uint64_t)local_268;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_2a8))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_2a8)), ((struct s_1401013c0_1 *)(local_168)), 1.1920929e-7f) == 0) {
            v6 = *(uint128_t *)local_2a8;
            *(uint64_u *)&local_168[13] = *(uint64_u *)&local_2a8[13];
            *(uint128_t *)local_168 = v6;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_150)), ((struct s_1400028d0_0 *)(local_290)));
            *(uint64_u *)&local_150[24] = *(uint64_u *)&local_290[24];
            r12 = (uint64_t)local_290;
        }
        v7 = *(float_u *)&local_150[88];
        v8 = f32_unordered(v7, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8 || *(uint32_u *)&local_150[92] != 3), 0)) {
            *(uint64_u *)&local_150[88] = 0x300000000;
        }
        *(uint32_u *)&local_150[60] = 0x3f800000;
    }
    v9 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_2a8)))));
    v10 = *(uint32_u *)&local_290[16];
    if ((uint8_t)v9 == 0) {
        v11 = 1;
    } else {
        v11 = sub_144f200a0(v10) == 0;
    }
    v12 = (struct s_145224ba0_1 *)sub_144f200a0(v10);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = sub_140879fe0(v1, v12);
        v13 = (uint8_t)v14 ^ 1;
    }
    if (__builtin_expect(!!(v4 || (v11 | v13) == 0), 1)) {
        v15 = 0;
    } else {
        *(uint32_u *)local_2d0 = 0;
        *(uint128_u *)&local_2d0[5] = 0;
        *(uint8_t *)&local_2d0[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_2d0[24] = 1;
        *(uint8_t *)&local_2d0[4] = 0;
        *(uint8_t *)&local_2d0[12] = 1;
        v16 = (struct s_14472f620_37 *)sub_1457b7fc0(v1, ((struct s_14014ede0_33 *)(local_2d0)));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = (struct s_14472f620_38 *)v16->f0x78_64;
            if (v17 == NULL) {
                v15 = 0;
            } else {
                v18 = (struct s_14472f620_39 *)v17->f0x28_64;
                if (v18 == NULL || *(uint32_u *)(v18->f0x10_64 + 48) == 0) {
                    v15 = 0;
                } else {
                    v15 = (uint32_t)(uint8_t)sub_140c8dcd0(v1, v2, 0x4c77e2bd) << 22;
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v19 = 0;
    } else {
        v20 = (struct s_14472f620_35 *)sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v21 = *(uint32_u *)&local_248[64];
        v22 = (uint64_t)v21 & 0x1ffff;
        if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v25 = v23->f0x30_32;
                v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
            }
        } else {
            v24 = 0;
        }
        if (v24 != (uint64_t)v20) {
            if (v20 == NULL) {
                v27 = 0x1ffff;
            } else {
                v28 = v20->f0x30_8;
                v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                v30 = (uint32_t)(((uint64_t)v20 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_248[64] = v27;
            v19 = 0x1000000;
        } else {
            v19 = 0x1000000;
        }
    }
    *(uint32_u *)&local_2d0[16] = v19;
    v31 = *(uint64_u *)&local_248[200];
    *(uint128_u *)&local_2d0[20] = 0;
    *(uint32_u *)&local_2d0[36] = v15;
    if ((((uint128_t)*(uint64_u *)&local_2d0[32] ^ v31) | (*(uint128_u *)&local_2d0[16] ^ *(uint128_u *)&local_248[184])) != 0) {
        v32 = *(uint128_u *)&local_2d0[16];
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_2d0[32];
        *(uint128_u *)&local_248[184] = v32;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_248))))), 0);
    return;
}

void sub_14472fa70(struct class_146670a50 *a1)
{
    struct s_14472fa70_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v9, v13, v15;
    struct s_14472fa70_38 *v5;
    struct s_14472fa70_39 *v6;
    struct s_14472fa70_40 *v7;
    struct s_14472fa70_34 *v8;
    void *v10;
    struct s_14472fa70_35 *v11;
    struct s_14472fa70_36 *v12;
    uint16_t v14;
    uint8_t local_58[48];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_14472fa70_33 *)a1->f0x10_64;
    sub_144733f00(v1);
    if (__builtin_expect(!!((uint8_t)sub_145939870(a1) != 0), 0)) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v2, 182) == 0) {
            v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v2, 182)));
            v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450e1520)(v2, 182)));
            if (__builtin_expect(!!(((v4 == 0) | (v3 == 0)) == 0), 1)) {
                if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v2, 182)   == 0) {
                    *(uint32_u *)local_58 = 0;
                    *(uint128_u *)&local_58[5] = 0;
                    *(uint8_t *)&local_58[21] = 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)&local_58[24] = 1;
                    *(uint8_t *)&local_58[4] = 0;
                    *(uint8_t *)&local_58[12] = 1;
                    v5 = (struct s_14472fa70_38 *)sub_1457b7fc0(v1, ((struct s_14014ede0_33 *)(local_58)));
                    if (v5 == NULL) {
                        sub_1430c8820(v1, 1);
                    } else {
                        v6 = (struct s_14472fa70_39 *)v5->f0x78_64;
                        if (v6 == NULL) {
                            sub_1430c8820(v1, 1);
                        } else {
                            v7 = (struct s_14472fa70_40 *)v6->f0x28_64;
                            if (v7 == NULL) {
                                sub_1430c8820(v1, 1);
                            } else if (*(uint32_u *)(v7->f0x10_64 + 48) == 0) {
                                sub_1430c8820(v1, 1);
                            } else {
                                *(uint32_u *)&local_58[8] = 0;
                                *(uint8_t *)&local_58[12] = 0;
                                *(uint16_u *)&local_58[13] = 257;
                                *(uint32_u *)&local_58[15] = 0;
                                *(uint64_u *)local_58 = 0x300000000;
                                *(uint16_u *)&local_58[19] = 0;
                                *(uint128_u *)&local_58[24] = 0;
                                *(uint64_u *)&local_58[40] = 0;
                                sub_140a4ab00(((void *)(v4 + 16)), ((char *)((void *)v5)) + 32, 0, ((struct s_140532b80_3 *)(local_58)));
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v8 = (struct s_14472fa70_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL || (v8->f0x10_8 & 0x20) == 0 || v8->f0x898_64 == 0) {
        if ((uint8_t)sub_145939870(a1) != 0) {
            v9 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            if (v9 != 0) {
                *(uint64_u *)local_58 = 0x300000002;
                *(uint8_t *)&local_58[12] = 0;
                *(uint32_u *)&local_58[8] = 0;
                *(uint16_u *)&local_58[13] = 257;
                *(uint32_u *)&local_58[15] = 0;
                *(uint16_u *)&local_58[19] = 0;
                *(uint128_u *)&local_58[24] = 0;
                *(uint64_u *)&local_58[40] = 0;
                sub_141463af0(((void *)(v9 + 16)), 1, ((struct s_1405332f0_3 *)(local_58)));
            }
        }
        v10 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v11 = (struct s_14472fa70_35 *)VCALL(v10, 39)(v10);
        v12 = (struct s_14472fa70_36 *)VCALL(v10, 43)(v10);
        v13 = sub_145939b90(((struct s_14113d8d0_0 *)(v11)), v1);
        v14 = v11->f0x15b0_16;
        if ((uint8_t)v13 == 0) {
            if (((uint8_t)v14 & 6) == 0) goto L_14472fc84;
        } else if (((uint8_t)v14 & 6) == 0) {
            if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v11->f0x1408_64)), (uint8_t)v14) != 0) {
                v15 = 7;
                sub_14593a360(a1, v15);
                return;
            }
            v15 = 5;
            sub_14593a360(a1, v15);
            return;
        }
        if (__builtin_expect(!!(v12 != NULL && ((uint32_t)v14 & 1) == 0), 1)) {
            if ((uint8_t)sub_141a080b0(((struct class_14652df90 *)(v12)), v1) == 0) goto L_14472fc86;
            if (v12->f0x6138_64 != 0) {
                v15 = 13;
                sub_14593a360(a1, v15);
                return;
            }
            if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v11->f0x1408_64)), (uint8_t)v14) != 0) {
                v15 = 7;
                sub_14593a360(a1, v15);
                return;
            }
            v15 = 15;
            sub_14593a360(a1, v15);
            return;
        }
    L_14472fc84:
        if (v12 == NULL) {
            v15 = 7;
            sub_14593a360(a1, v15);
            return;
        }
    L_14472fc86:
        if (v12->f0x6138_64 != 0) {
            v15 = 13;
            sub_14593a360(a1, v15);
            return;
        }
        v15 = 7;
        sub_14593a360(a1, v15);
        return;
    }
    if (a1->f0xd4_f32 > 2.0f) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_14472fda0(struct class_146670a50 *a1)
{
    struct s_14472fda0_33 *v1;
    void *v2;
    struct s_14472fda0_34 *v3;
    struct s_1452dfc40_1 *v4;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_14472fda0_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 442) {
        return;
    }
    v2 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v3 = (struct s_14472fda0_34 *)VCALL(v2, 40)(v2);
    if (__builtin_expect(!!((v3->f0x15b0_8 & 6) == 0), 0)) {
        v4 = (struct s_1452dfc40_1 *)sub_145939630(a1);
        if (v4 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0);
        }
        sub_142f23a30(((struct s_142f23a30_0 *)(v3)));
        sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)));
        a1->f0x150_16 = 0;
    }
    return;
}

void sub_14472fe50(struct class_146670a50 *a1)
{
    struct s_14472fe50_32 *v1;
    uint32_t v2, v14, v17, v18, v19, v22, v27;
    uint64_t v3, v6, v12, v23, v26, v28;
    uint8_t v4, v5;
    struct s_14472fe50_33 *v7;
    struct s_14472fe50_34 *v8;
    struct s_14472fe50_35 *v9;
    struct s_14472fe50_36 *v10;
    void *v11;
    float v13, v15, v20, v21, v24, v25;
    bool v16;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[173];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_14472fe50_32 *)a1->f0x10_64;
    sub_14181ce00(v1, ((char *)((void *)a1)) + 1088);
    v2 = v1->f0x9c_32;
    v3 = sub_1403e2250(v2);
    v4 = 1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        if ((uint8_t)sub_1450e1ac0(v2) == 0) {
            v5 = a1->f0x3e8_8;
            if ((v5 & 1) != 0) {
                a1->f0x3e8_8 = v5 & 0xfe;
                v6 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
            }
            v4 = 0;
        }
    }
    v7 = (struct s_14472fe50_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v8 = (struct s_14472fe50_34 *)VCALL(v7, 40)(v7);
    if (v4 == 0 && (v8->f0x15b0_8 & 1) == 0) {
        v6 = 11;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    if (a1->f0x68_32 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_14472fe50_35 *)a1->f0x20_64;
    }
    v10 = (struct s_14472fe50_36 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v10 == NULL || v10->f0x6138_64 != 0 || v9 == NULL || ((uint32_t)v8->f0x15b0_16 & 8) != 0), 1)) {
        if (v9 == NULL) goto L_b17;
    } else if ((v9->f0xd0_32 & 0x7ff) == 442 && (v9->f0x822_8 & 0x40) == 0) {
        v11 = ((char *)((void *)v9)) + 1136;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) == 0) {
            sub_1424a8500(((struct s_140007b80_0 *)(local_218)), v1);
            v12 = (uint64_t)local_218;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), &local_228);
            local_238 = local_228;
            sub_144733e00(a1, ((struct s_140007b80_0 *)(local_218)), &local_238);
            v12 = (uint64_t)local_218;
        }
        v13 = *(float_u *)v12;
        v14 = *(uint32_u *)(v12 + 12);
        v15 = v9->f0x3a8_f32;
        v16 = f32_unordered(v13, v15);
        if (f32_lessgreater(v13, v15)) {
            v17 = *(uint32_u *)&local_218[4];
            v18 = *(uint32_u *)&local_218[8];
        } else if (v16) {
            v17 = *(uint32_u *)&local_218[4];
            v18 = *(uint32_u *)&local_218[8];
        } else if (v14 != v9->f0x3b4_32) {
            v17 = *(uint32_u *)&local_218[4];
            v18 = *(uint32_u *)&local_218[8];
        } else {
            v19 = *(uint32_u *)&local_218[8];
            if (v19 != v9->f0x3b0_32) {
                v17 = *(uint32_u *)&local_218[4];
                v18 = *(uint32_u *)&local_218[8];
            } else {
                v20 = *(float_u *)&local_218[4];
                v21 = v9->f0x3ac_f32;
                if (f32_lessgreater(v20, v21)) {
                    v17 = as_u32(v20);
                    v18 = v19;
                } else {
                    if (!f32_unordered(v20, v21)) goto L_b15;
                    v17 = as_u32(v20);
                    v18 = v19;
                }
            }
        }
        v9->f0x3a8_f32 = v13;
        v9->f0x3ac_32 = v17;
        v9->f0x3b4_32 = v14;
        v9->f0x3b0_32 = v18;
    }
L_b15:
    if (__builtin_expect(!!((v9->f0xd0_32 & 0x7ff) != 442 || (v9->f0xca_8 & 1) == 0), 0)) {
        if (v7->f0x2b58_32 == 1 && a1->f0x430_8 == 1) {
            if ((uint8_t)sub_140f4a770(v7->f0xaca8_8, v7->f0xb25c_32) == 0) {
                if ((uint8_t)sub_140c84380(v8->f0x15b0_16) != 0) {
                    sub_142f23a00(v8);
                }
            }
        }
        sub_145939420(a1); return;
    }
L_b17:
    sub_142f23a00(v8);
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    *(uint8_t *)&local_218[22] = 1;
    *(uint8_t *)&local_218[16] = 1;
    *(uint8_t *)&local_f8[172] = 1;
    if ((uint8_t)sub_140c84380(v8->f0x15b0_16) != 0) {
        v22 = a1->f0x388_32;
        if (v22 != 0) {
            if ((uint8_t)sub_144db7770(v22) == 0) goto L_b22;
        }
        sub_1400825f0(v1);
        v23 = *(uint64_u *)&g_146df5b88;
        v24 = *(float_u *)&g_149e44284;
        v25 = *(float_u *)&g_149e44280;
        v26 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), (v24 - v25) * 3.051851e-5f, v25) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        if (a1->f0x388_32 != v27) {
            a1->f0x388_32 = v27;
        }
    }
L_b22:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11);
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_218[226] != 0) {
        v28 = *(uint64_u *)&local_218[216];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    return;
}

void sub_144730210(struct class_146670a50 *a1)
{
    sub_14181cff0(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1088, 0, 1000); return;
}

void sub_144730230(struct class_146670a50 *a1)
{
    struct s_144730230_33 *v1;
    struct s_144730230_34 *v2;
    struct s_144730230_32 *v3;
    uint128_t v4, v34;
    uint32_t v5, v7, v13, v14, v19, v21, v22, v24, v25, v26, v29, v30, v35, v38, v39, v42;
    struct s_144730230_35 *v6;
    uint64_t v8, v20, v27, v36;
    void *v9, *v12, *v15, *v16, *v31, *v32, *v40, *v41;
    struct s_145224ba0_1 *v10;
    struct s_144730230_36 *v11;
    int8_t v17;
    struct s_144730230_37 *v18;
    struct s_144730230_38 *v23;
    struct s_144730230_39 *v28;
    struct s_144730230_40 *v33;
    struct s_144730230_41 *v37;
    struct s_1452e2b10_0 *v43;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v45;
    struct s_1452e2b10_0 *v46;
    uint32_t local_180;
    uint8_t local_17c[4];
    uint8_t local_178[69];
    uint8_t local_130[116];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[21];
    uint8_t local_70[32];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_144730230_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_144730230_34 *)VCALL(v1, 40)(v1);
    v3 = (struct s_144730230_32 *)a1->f0x10_64;
    sub_14113e4b0(((void *)(v2->f0x1408_64)), local_17c, &local_180);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 5072);
    local_98 = v4;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_98);
    v5 = local_180;
    local_a8 = v4;
    v6 = (struct s_144730230_35 *)sub_142f237c0(((struct s_141694e30_59 *)(v2)), &local_a8, v5);
    if (v6 != NULL) {
        v7 = v6->f0x40_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = ((char *)((void *)a1)) + 688;
            *(uint32_u *)v9 = 0x1ffff;
            v10 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = ((char *)((void *)a1)) + 688;
            } else {
                v13 = *(uint32_u *)(v11->f0x28_64 + (v8 << 2));
                if (((v13 >> 17) & 0x3ff) != v7 >> 22) {
                    v12 = ((char *)((void *)a1)) + 688;
                } else {
                    v14 = v11->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v12 = ((char *)((void *)a1)) + 688;
                    } else {
                        v15 = (void *)v11->f0x0_64;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + (uint32_t)v8 * v11->f0x8_32;
                            v17 = *(uint8_t *)(((char *)(v16)) + 48);
                            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                            v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                            v20 = (uint64_t)v19 << 2;
                            v21 = (uint32_t)v17 & 0x1f;
                            v22 = *(uint32_u *)(v18->f0x28_64 + v20) << 5;
                            a1->f0x2b0_32 = (v21 << 17) | (v22 & 0xffc00000) | v19;
                            if (v19 == 0x1ffff) {
                                v10 = NULL;
                                goto L_b13;
                            }
                            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                            if (v23 == NULL) {
                                v10 = NULL;
                                goto L_b13;
                            }
                            v24 = v23->f0x30_32;
                            v25 = *(uint32_u *)(v23->f0x28_64 + v20);
                            v10 = (struct s_145224ba0_1 *)((((v22 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v19 * v23->f0x8_32 + v23->f0x0_64 : 0);
                            goto L_b13;
                        }
                        v12 = ((char *)((void *)a1)) + 688;
                    }
                }
            }
            *(uint32_u *)v12 = 0x1ffff;
            v10 = NULL;
        }
    L_b13:
        sub_145224ba0(((struct s_1401013c0_1 *)(local_88)), v10, 0);
        v26 = *(uint32_u *)&local_70[16];
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 != NULL) {
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) == v30) {
                        v31 = (void *)v28->f0x0_64;
                        if (v31 != NULL) {
                            v32 = ((char *)(v31)) + (uint32_t)v27 * v28->f0x8_32;
                            if (*(uint8_t *)(((char *)(v32)) + 48) == 3) {
                                if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v32))) != 0) goto L_b22;
                            }
                        }
                    }
                }
            }
        }
        v33 = (struct s_144730230_40 *)sub_141460980(v3->f0x9c_32);
        if (v33 != NULL) {
            sub_14195f600(v33->f0x14_32, 76, 0);
        }
    }
L_b22:
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_178)));
    *(uint64_u *)&local_130[72] = *(uint64_u *)&local_130[72] | 0xe000010800;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), ((struct s_1400016d0_33 *)(v3)));
    v34 = *(uint128_t *)local_88;
    *(uint64_u *)&local_178[61] = *(uint64_u *)&local_88[13];
    *(uint128_t *)&local_178[48] = v34;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(local_70)));
    *(uint64_u *)&local_130[24] = *(uint64_u *)&local_70[24];
    v35 = *(uint32_u *)&local_70[16];
    v36 = (uint64_t)v35 & 0x1ffff;
    if (v36 != 0x1ffff) {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
        if (v37 != NULL) {
            v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
            if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                v39 = v37->f0x30_32;
                if ((v38 & v39) == v39) {
                    v40 = (void *)v37->f0x0_64;
                    if (v40 != NULL) {
                        v41 = ((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32;
                        if (*(uint8_t *)(((char *)(v41)) + 48) == 3) {
                            if (sub_144dd7510(*(uint32_u *)(((char *)(v41)) + 156)) == 0) {
                                v42 = *(uint32_u *)&g_149e442d4;
                                goto L_b34;
                            }
                            v42 = *(uint32_u *)&g_149e442d8;
                            goto L_b34;
                        }
                    }
                }
            }
        }
    }
    if (v1->f0x2b58_32 != 1) {
        v42 = *(uint32_u *)&g_149e442dc;
    } else if ((uint8_t)sub_140f4a770(v1->f0xaca8_8, v1->f0xb25c_32) == 0) {
        v42 = *(uint32_u *)&g_149e442dc;
    } else {
        v42 = *(uint32_u *)&g_149e442e0;
    }
L_b34:
    *(uint32_u *)&local_130[112] = v42;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14154fb00(((struct s_14154fb00_0 *)(local_178))))), 0);
    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_130[48]));
    if (v43 != NULL) {
        sub_1452e2b10(v43, *(uint16_u *)&local_130[40]);
    }
    *(uint64_u *)&local_130[48] = 0;
    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[40]));
    if (v44 != NULL) {
        sub_1452e2b10(v44, *(uint16_u *)&local_178[32]);
    }
    *(uint64_u *)&local_178[40] = 0;
    v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[24]));
    if (v45 != NULL) {
        sub_1452e2b10(v45, *(uint16_u *)&local_178[16]);
    }
    *(uint64_u *)&local_178[24] = 0;
    v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
    if (v46 != NULL) {
        sub_1452e2b10(v46, *(uint16_u *)local_178);
    }
    return;
}

void sub_144730680(struct class_146670a50 *a1)
{
    struct s_144730680_33 *v1;
    struct s_144730680_34 *v2;
    int32_t v3, v9, v10, v12, v14, v17, v18, v23, v30, v31, v32, v35, v36;
    struct s_144730680_32 *v4;
    uint8_t v5;
    uint64_t v6, v15, v22, v25;
    struct s_142f48e70_0 *v7;
    struct s_144730680_35 *v8;
    void *v11, *v19, *v20;
    struct s_144730680_37 *v13;
    struct s_144730680_38 *v16;
    struct s_144730680_40 *v21, *v24, *v37;
    uint128_t v26, v27, v29;
    float v28;
    struct s_144730680_42 *v33;
    struct s_144730680_43 *v34;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint128_t local_58;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_144730680_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_144730680_34 *)VCALL(v1, 40)(v1);
    v3 = a1->f0x2b0_32;
    v4 = (struct s_144730680_32 *)a1->f0x10_64;
    v5 = 1;
    v6 = (uint64_t)v3 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v3 >> 22) {
                v7 = NULL;
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    v7 = NULL;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) {
                        v7 = NULL;
                    } else {
                        v7 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v6 * v8->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v7)) + 48) != 3) {
                            v7 = NULL;
                        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)v7)) + 32) + 612)) == 0) {
                            v5 = 0;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_144e23920(*(uint32_u *)(((char *)((void *)v7)) + 156)) != 0), 0)) {
                                v5 = 0;
                                goto L_b25;
                            }
                            v5 = 0;
                        }
                    }
                }
            }
        }
    }
    sub_14113e4b0(((void *)(v2->f0x1408_64)), local_5c, &local_60);
    v12 = local_60;
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 5072);
    v13 = (struct s_144730680_37 *)sub_142f237c0(((struct s_141694e30_59 *)(v2)), &local_58, v12);
    if (v13 != NULL) {
        v14 = v13->f0x40_32;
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
                            v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
                            if (*(uint8_t *)(((char *)(v20)) + 48) == 3) {
                                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v20)) + 32) + 612)) != 0) {
                                    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v20)) + 156)) != 0) {
                                        v21 = (struct s_144730680_40 *)a1->f0x20_64;
                                        if (((v21 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v21->f0xd0_32 & 0x7ff) != 442 || (v21->f0xca_8 & 1) != 0) {
                                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                            return;
                                        }
                                        v21->f0x9c8_32 = 4;
                                        sub_14472e820(a1, 1);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b25:
    v22 = sub_142f22560(((struct s_142f22540_0 *)(v2->f0x1408_64)), (uint8_t)v2->f0x15b0_16);
    v23 = a1->f0x68_32;
    if ((uint8_t)v22 == 0) {
        v24 = (struct s_144730680_40 *)a1->f0x20_64;
        if (((v24 == NULL) | (v23 == 0)) == 0) {
            if ((v24->f0xd0_32 & 0x7ff) == 442 && (v24->f0xca_8 & 1) == 0) {
                v24->f0x9c8_32 = 4;
                sub_14472e820(a1, 1);
                if (v5 != 0) {
                    return;
                }
                if ((uint8_t)sub_142f48e70(v7) == 0) {
                    return;
                }
                v25 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4->f0x9c_32) + 1616))), 76);
                if (v25 == 0) {
                    return;
                }
                v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 0x2ad0), *(uint128_u *)(v25 + 1472));
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = *(float_u *)&g_14a020df0;
                v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= v28 * v28)) {
                    return;
                }
                sub_144733bb0(a1->f0x10_64, v7); return;
            }
        }
    } else {
        v24 = (struct s_144730680_40 *)a1->f0x20_64;
    }
    if (v23 == 0 || v24 == NULL || (a1->f0xca_8 & 1) != 0) {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_142f48e70(v7) != 0), 1)) {
                v30 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v30);
                goto L_b45;
            }
            v22 = (uint32_t)v22;
        }
        if ((uint8_t)v22 == 0) {
            v31 = 11;
            sub_142f23a00(v2);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
        } else if (v1->f0x2b58_32 != 1) {
            v32 = 7;
            sub_142f23a00(v2);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v32);
        } else if ((uint8_t)sub_140f4a770(v1->f0xaca8_8, v1->f0xb25c_32) != 0) {
            v33 = (struct s_144730680_42 *)sub_141460980(v4->f0x9c_32);
            if (v33 != NULL) {
                v34 = (struct s_144730680_43 *)sub_144fce000(v33->f0x14_32);
                if (v34 != NULL) {
                    sub_142f56480(v34->f0x88_32);
                }
            }
            sub_145ed0290(v2);
            v35 = 7;
            sub_142f23a00(v2);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v35);
        } else {
            v36 = 7;
            sub_142f23a00(v2);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v36);
        }
    }
L_b45:
    if ((uint8_t)sub_142369070(v4->f0x9c_32) == 0) {
        return;
    }
    v37 = (struct s_144730680_40 *)a1->f0x20_64;
    if (((v37 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v37->f0xd0_32 & 0x7ff) != 442 || (v37->f0xca_8 & 1) != 0) {
        return;
    }
    v37->f0x9c8_32 = 4;
    sub_14472e820(a1, 0); return;
}

void sub_144730b00(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_144730b00_32 *v2;
    void *v5, *v6;

    if ((a1 & 0x1fc0000) == 0x80000) {
        return;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 3) {
            if ((uint8_t)sub_142f48e70(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_142f48f90(((struct s_1400016d0_33 *)(v6)), 0, 0); return;
            }
        }
    }
    return;
}

int32_t sub_144730bb0(struct class_146670a50 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) == 0) {
        sub_145939d00(a1);
        v1 = 0;
    } else {
        v1 = 2;
    }
    return v1;
}

void sub_144730c00(struct class_146670a50 *a1)
{
    struct s_144730c00_32 *v1;
    struct s_144730c00_33 *v2;
    struct s_144730c00_34 *v3;
    uint16_t v4;
    uint64_t v5, v6, v7, v8;
    uint8_t local_29;
    uint128_t local_28;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_144730c00_32 *)a1->f0x10_64;
    sub_14181ce00(v1, ((char *)((void *)a1)) + 1088);
    v2 = (struct s_144730c00_33 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_145939b90(((struct s_14113d8d0_0 *)(v2)), v1) != 0) {
        if ((v2->f0x15b0_8 & 0xc) == 0) {
            v3 = (struct s_144730c00_34 *)sub_144dd7540(v1->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x10_32;
                if ((v4 >> 11) & 1) {
                    if (__builtin_expect(!!(v3->f0x8e8_64 != 0), 1)) {
                        v5 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                        goto L_b13;
                    }
                }
                if (((uint8_t)v4 & 0x20) != 0) {
                    if (v3->f0x898_64 != 0) {
                        v6 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                        goto L_b13;
                    }
                }
            }
            if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
                v7 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            } else if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v2->f0x1408_64)), (uint8_t)v2->f0x15b0_16) == 0) {
                v8 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            }
        }
    }
L_b13:
    if (__builtin_expect(!!(a1->f0x148_8 == 0), 0)) {
        sub_144733b80(a1);
        sub_145939420(a1); return;
    }
    local_28 = 0;
    if ((uint8_t)sub_142f21d40(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)), &local_29, &local_28) == 0) {
        sub_145939420(a1); return;
    }
    if (local_29 == 1) {
        sub_1451b9ca0(((char *)((void *)a1)) + 704, &local_28);
        if (a1->f0x3b8_8 != 0) {
            a1->f0x3b8_8 = 0;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
        sub_145939420(a1); return;
    }
    sub_144733b80(a1);
    sub_145939420(a1); return;
}

void sub_144730d60(struct class_146670a50 *a1)
{
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)));
    a1->f0x150_16 = 0;
    sub_14181cff0(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1088, 0, 1000); return;
}

void sub_144730db0(struct class_146670a50 *a1)
{
    struct s_144730db0_32 *v1;
    struct s_144730db0_33 *v2;
    void *v3, *v10, *v29, *v32;
    uint128_t v4, v5, v6, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v7;
    uint32_t v11;
    struct s_144730db0_34 *v12;
    uint64_t v24, v25, v27, v30, v31;
    struct s_14529f360_0 *v26;
    uint16_t v28;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_928[16];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[144];
    uint8_t local_838[928];
    uint64_t local_488;
    uint8_t local_480[36];
    uint8_t local_3a8[864];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_144730db0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1447336d0(a1) != 0) {
        v2 = (struct s_144730db0_33 *)sub_141460980(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14195f600(v2->f0x14_32, 106, 0);
        }
    }
    v3 = ((char *)((void *)a1)) + 720;
    v4 = *(uint128_t *)v3;
    local_918 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_918, &local_8d8);
    v5 = v_fsub32x4(local_8d8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_149e442b4;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    sub_144733500(a1, ((struct s_140007b80_0 *)(local_928)));
    v10 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v10 == NULL) {
        v11 = 0x40000;
    } else {
        v12 = (struct s_144730db0_34 *)VCALL(v10, 39)(v10);
        if (v12 == NULL) {
            v11 = 0x40000;
        } else {
            v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v14 = *(uint128_t *)v3;
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fsub32x4(v14, *(uint128_u *)(((char *)((void *)v12)) + 5072)), 0, 0, 1, 6, 3);
            local_8f8 = v_fadd32x4(v14, u128(0x3fc00000, 0x0));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            local_8e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13));
            sub_1443bb010(((struct class_1465f6470 *)(((char *)((void *)a1)) + 368)), &local_8f8, &local_8e8, 0, 0, 0);
            v11 = (((uint32_t)v12->f0x15b0_16 & 4) ^ 4) << 16;
        }
    }
    v24 = *(uint64_u *)&g_146df5b88;
    v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    *(uint64_u *)&g_146df5b88 = v25;
    a1->f0x2bd_8 = *(float_u *)&g_149e44268 > f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), 3.0518477e-5f, 1e-6f);
    v26 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v26 == NULL) {
        return;
    }
    local_908 = *(uint128_t *)v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(local_928)), &local_908);
    *(ptr_u *)&local_838[920] = (void *)sub_144733880;
    *(uint32_u *)&local_838[756] = *(uint32_u *)&g_149e442bc;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_838)), 0x37e3747d);
    v27 = *(uint64_u *)&local_480[24] & 0xffff7ffffbfffbef;
    *(uint8_t *)&local_838[764] = 0;
    *(uint32_u *)&local_480[32] = (*(uint32_u *)&local_480[32] & 0xfffbffff) | v11;
    *(uint64_u *)&local_480[24] = v27 | 0x800004000010;
    a1->f0x2bc_8 = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(v26, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 544)), ((struct class_1461bf888 *)(local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v28 = *(uint16_u *)&local_480[18];
    if (v28 != 0) {
        v29 = *(ptr_u *)&local_480[8];
        v30 = (uint32_t)v28 << 3;
        v31 = 0;
        do {
            v32 = ((char *)(v29)) + v31;
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, v32);
            }
            v31 = v31 + 8;
            *(uint64_u *)v32 = 0;
        } while (v30 != v31);
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v34 != NULL) {
        sub_1450cb0e0(v34, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v35 = (struct s_1450cb0e0_0 *)local_488;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, &local_488);
    }
    return;
}

void sub_144731190(struct class_146670a50 *a1)
{
    uint64_t r13;
    struct s_144731190_32 *v1;
    void *v2, *v25, *v32, *v36;
    struct s_144731190_33 *v3;
    uint8_t v4, v9, v23, v26, v52;
    uint64_t v5, v7, v12, v13, v14, v15, v18, v41, v54;
    uint32_t v6, v24, v27, v40, v47, v48, v53;
    struct s_140d498f0_0 *v8, *v49;
    struct s_144731190_40 *v10;
    uint16_t v11, v19;
    struct s_144731190_35 *v16;
    bool v17, v22, v51;
    struct s_141a080b0_0 *v20;
    struct s_144731190_36 *v21;
    struct s_144731190_37 *v28;
    struct s_144731190_34 *v29;
    struct s_14047f650_0 *v30;
    uint128_t v31, v33, v34, v35, v37, v38, v42, v43, v44;
    struct s_144731190_39 *v39;
    float v45;
    struct s_1452dfc40_1 *v46;
    struct s_144731190_41 *v50;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_144731190_32 *)a1->f0x10_64;
    sub_14181ce00(v1, ((char *)((void *)a1)) + 1088);
    v2 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v3 = (struct s_144731190_33 *)VCALL(v2, 40)(v2);
    v4 = v3->f0x15b0_16;
    if (__builtin_expect(!!((((v4 & 2) == 0) & (uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v3->f0x1408_64)), v4)) == 1), 0)) {
        if ((uint8_t)sub_142f23bb0(((struct s_142f23bb0_0 *)(v3)), v1) != 0) {
            v5 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    v6 = v1->f0x9c_32;
    v7 = sub_1403e2250(v6);
    v8 = (struct s_140d498f0_0 *)((r13 & 0xffffffffffffff00) | 1);
    v9 = 1;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1ac0(v6) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_145939b90(((struct s_14113d8d0_0 *)(v3)), v1) == 0), 0)) {
                v9 = 0;
            } else if ((v3->f0x15b0_8 & 0xc) != 0) {
                v9 = 0;
            } else {
                v10 = (struct s_144731190_40 *)sub_144dd7540(v1->f0x9c_32);
                if (v10 != NULL) {
                    v11 = v10->f0x10_32;
                    if ((v11 >> 11) & 1) {
                        if (v10->f0x8e8_64 != 0) {
                            v12 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                            v9 = 0;
                            goto L_b7;
                        }
                    }
                    if (((uint8_t)v11 & 0x20) != 0) {
                        if (v10->f0x898_64 != 0) {
                            v13 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                            v9 = 0;
                            goto L_b7;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144dc0540(v1, 0) != 0), 0)) {
                    v14 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                    v9 = 0;
                } else if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v3->f0x1408_64)), (uint8_t)v3->f0x15b0_16) != 0) {
                    v9 = 0;
                } else {
                    v15 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                    v9 = 0;
                }
            }
        }
    }
L_b7:
    v16 = (struct s_144731190_35 *)VCALL(v2, 44)(v2);
    if (v16 != NULL && v16->f0x6138_64 != 0) {
        v17 = v16->f0x6166_8 != 0;
        v18 = sub_14593a3a0(*(uint32_u *)(a1->f0x10_64 + 156));
        v8 = (struct s_140d498f0_0 *)(((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 | v17));
    }
    v19 = v3->f0x15b0_16;
    if (__builtin_expect(!!(((uint8_t)v19 & 6) != 0), 1)) {
        if (__builtin_expect(!!(((v9 | (uint8_t)v19) & 1) == 0), 0)) {
            v20 = (struct s_141a080b0_0 *)VCALL(v2, 44)(v2);
            if (__builtin_expect(!!(v20 != NULL), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_141a080b0(v20, v1) != 0), 1)) {
                    v21 = (struct s_144731190_36 *)sub_144dd7540(v1->f0x9c_32);
                    v22 = v21 == NULL;
                    if (__builtin_expect(!!((((uint8_t)(uint64_t)v8 ^ 1) | v22) != 0), 0)) {
                        if (v22) goto L_14473134d;
                        v23 = v21->f0x10_32;
                    } else {
                        v24 = v21->f0x10_32;
                        if ((v24 >> 11) & 1 && v21->f0x8e8_64 != 0) {
                            v5 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                        }
                        v23 = v24;
                    }
                    if (__builtin_expect(!!((v23 & 0x20) != 0 && v21->f0x898_64 != 0), 0)) {
                        v5 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                    }
                L_14473134d:
                    if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
                        v5 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v3->f0x1408_64)), (uint8_t)v3->f0x15b0_16) == 0), 1)) {
                        v5 = 15;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                    }
                }
            }
        }
    }
    v25 = ((char *)((void *)a1)) + 544;
    if ((uint8_t)sub_1451565c0(a1->f0x260_32, a1->f0x278_32) == 0) {
        v26 = 0;
        v27 = v19;
    } else {
        v28 = (struct s_144731190_37 *)sub_144dd79f0(v1->f0x9c_32);
        if (v28 == NULL) {
            v26 = 0;
            v27 = v19;
        } else {
            if (a1->f0x1f5_8 != 1) {
                v29 = (struct s_144731190_34 *)(uint64_t)v6;
                v27 = v19;
            } else {
                v30 = (struct s_14047f650_0 *)sub_145418c10(v28, ((struct class_1461bf888 *)(v25)));
                if (v30 == NULL) {
                    v29 = (struct s_144731190_34 *)(uint64_t)v6;
                    v27 = v19;
                } else {
                    v29 = (struct s_144731190_34 *)sub_14047f650(v30, 0xffffffff);
                    if (v29 == NULL) {
                        v29 = (struct s_144731190_34 *)(uint64_t)v6;
                        v27 = v19;
                    } else {
                        v31 = sub_1447332e0(a1);
                        *(uint32_u *)local_ac = v19;
                        v32 = ((char *)((void *)v29)) + 496;
                        v29->f0x200_32 = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)v29)) + 528)));
                        v29->f0x280_8 = 0;
                        v29->f0x298_64 = *(uint64_u *)&g_14a955128;
                        v29->f0x288_64 = 0;
                        v29->f0x2b0_32 = 0xbf800000;
                        v29->f0x2a8_32 = 0;
                        v29->f0x2c0_8 = 0;
                        v29->f0x2d0_8 = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(v32)), 1);
                        v27 = *(uint32_u *)local_ac;
                        sub_1411f2b40(((struct class_1466e16d8 *)(v32)), v31);
                        v8 = (struct s_140d498f0_0 *)(uint64_t)(uint32_t)(uint64_t)v8;
                    }
                }
            }
            v26 = 1;
            if (!(1.0f > a1->f0xd4_f32) && v28->f0x14b4_8 == 0) {
                local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_88, &local_a8);
                v33 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 720));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
                    a1->f0x2b8_32 = a1->f0x2b8_32 == 0;
                    v5 = 7;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                }
                v26 = 0;
            }
            if ((uint8_t)sub_140d49890(v28, ((struct class_1461bf888 *)(v25))) != 0) {
                sub_144733500(a1, ((struct s_140007b80_0 *)(&local_a8)));
                sub_140d498f0(v28, ((struct s_14040bfb0_1 *)(&local_a8)), ((struct class_1461bf888 *)(v25)));
                v27 = v27;
                v8 = (struct s_140d498f0_0 *)(uint64_t)(uint32_t)(uint64_t)v8;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x2b8_32 != 1), 1)) {
        if (((uint8_t)sub_1451565c0(a1->f0x260_32, a1->f0x278_32) == 0 || v26 != 0) && a1->f0x1f5_8 == 1) {
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_a8);
            v36 = ((char *)((void *)a1)) + 720;
            v37 = *(uint128_t *)v36;
            v38 = local_a8;
            v39 = (struct s_144731190_39 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 114);
            if (__builtin_expect(!!(v39 != NULL), 0)) {
                if ((v39->f0x599_8 & 1) != 0) goto L_b70;
                v40 = v39->f0xd0_32;
                if ((int32_t)(v40 << 7) > 201326591) goto L_b70;
                v41 = sub_140e23980(((struct s_1400016d0_33 *)(v39->f0x10_64)), v40);
                v26 = (uint8_t)v41 ^ 1;
            } else {
                v42 = v_fsub32x4(v38, v37);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                if (100.0f > v45 && v45 >= 6.25f) {
                    local_78 = *(uint128_t *)v36;
                    v46 = (struct s_1452dfc40_1 *)sub_144733170(a1, &local_78, 1);
                    if (v46 != NULL) {
                        v47 = a1->f0x260_32;
                        v48 = a1->f0x278_32;
                        *(uint8_t *)local_ac = (uint8_t)(uint64_t)v8;
                        if ((uint8_t)sub_1451565c0(v47, v48) != 0) {
                            v49 = (struct s_140d498f0_0 *)sub_144dd79f0(v1->f0x9c_32);
                            if (v49 != NULL) {
                                if ((uint8_t)sub_140d49890(v49, ((struct class_1461bf888 *)(v25))) == 0) {
                                    v8 = v49;
                                } else {
                                    sub_1424a8500(((struct s_140007b80_0 *)(&local_a8)), v1);
                                    sub_140d498f0(v49, ((struct s_14040bfb0_1 *)(&local_a8)), ((struct class_1461bf888 *)(v25)));
                                    v8 = v49;
                                }
                            }
                        }
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v46, 0);
                        if (a1->f0x260_32 != -1) {
                            a1->f0x260_32 = 0xffffffff;
                        }
                        v8 = (struct s_140d498f0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)local_ac);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v26 != 0), 0)) {
        sub_145939420(a1);
        return;
    }
L_b70:
    a1->f0x3d0_8 = a1->f0x3d0_8 + 1;
    v50 = (struct s_144731190_41 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(((uint8_t)v27 & 6) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145939b90(((struct s_14113d8d0_0 *)(v3)), v1) != 0), 1)) {
            v51 = v50 == NULL;
            if ((((uint8_t)(uint64_t)v8 ^ 1) | v51) != 0) {
                if (v51) goto L_14473186a;
                v52 = v50->f0x10_32;
            } else {
                v53 = v50->f0x10_32;
                if ((v53 >> 11) & 1 && v50->f0x8e8_64 != 0) {
                    v54 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
                    return;
                }
                v52 = v53;
            }
            if ((v52 & 0x20) != 0 && v50->f0x898_64 != 0) {
                v54 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
                return;
            }
        L_14473186a:
            if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
                v54 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v3->f0x1408_64)), (uint8_t)v3->f0x15b0_16) == 0), 1)) {
                v54 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
                return;
            }
        }
        if ((uint8_t)(uint64_t)v8 != 0 && v50 != NULL && a1->f0x2bd_8 != 0 && (v50->f0x11_8 & 8) != 0 && v50->f0x8e8_64 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            sub_145939420(a1);
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_145939420(a1);
    return;
}

void sub_144731930(struct class_146670a50 *a1)
{
    if (a1->f0x260_32 != -1) {
        a1->f0x260_32 = 0xffffffff;
    }
    sub_14181cff0(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1088, 0, 1000); return;
}

void sub_144731970(struct class_146670a50 *a1)
{
    uint64_t v1, v3, v9, v18, v21, v22, v23, v24, v27;
    float v2, v6, v7;
    uint32_t v4, v5, v10, v11, v14, v26, v35;
    struct s_144731970_32 *v8;
    int8_t v12, v13;
    struct class_1463fc300 *v15;
    struct s_14529f360_0 *v16;
    uint128_t v17, v34;
    struct class_1465c1168 *v19;
    struct s_144731970_35 *v20;
    bool v25;
    void *v28, *v29, *v30;
    v256_t v31;
    struct s_144731970_34 *v32;
    struct s_144731970_36 *v33;
    uint128_t local_658;
    uint8_t local_648[16];
    uint8_t local_638[20];
    uint8_t local_618[164];
    uint8_t local_568[756];
    uint8_t local_208[84];
    uint8_t local_1a8[180];
    uint8_t local_e8[144];

    if (__builtin_expect(!!((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0), 1)) {
        return;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149e44280;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (*(float_u *)&g_149e44284 - v2) * 3.051851e-5f, v2) * 1000.0f) + v4;
    if (a1->f0x388_32 != v5) {
        a1->f0x388_32 = v5;
    }
    v6 = *(float_u *)&g_149e4429c;
    v7 = *(float_u *)&g_149e44298;
    v8 = (struct s_144731970_32 *)a1->f0x10_64;
    v9 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v6 - v7) * 3.051851e-5f, v7) * 1000.0f);
    v11 = v4 + v10;
    if (a1->f0x3a0_32 != v11) {
        a1->f0x3a0_32 = v11;
    }
    v12 = a1->f0x3e8_8;
    v13 = a1->f0x1f5_8;
    if ((uint8_t)((v12 & 0x20) == 0) != v13) {
        a1->f0x3e8_8 = ((v13 ^ 1) << 5) | (v12 & 0xdf);
    }
    sub_145760b30(v8, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 736)), 0);
    v14 = v8->f0x9c_32;
    v15 = (struct class_1463fc300 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v14) + 1616))), 114);
    if (v15 == NULL) {
        if ((uint8_t)sub_142369070(v14) == 0) {
            local_658 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_658, local_648);
            v15 = (struct class_1463fc300 *)sub_144733170(a1, local_648, 0);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
                goto L_b9;
            }
        }
        v16 = (struct s_14529f360_0 *)sub_144dd79f0(v8->f0x9c_32);
        if (v16 == NULL) goto L_b29;
        v17 = sub_1447332e0(a1);
        *(ptr_u *)local_638 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_618)));
        *(ptr_u *)local_638 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_638[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_618)));
        v18 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_618[112] = 0;
        *(uint64_u *)&local_618[136] = v18;
        *(uint64_u *)&local_618[120] = 0;
        *(uint32_u *)&local_618[160] = 0xbf800000;
        *(uint32_u *)&local_618[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_638)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_638)), v17);
        sub_14087ac80(((struct class_1466e16d8 *)(local_638)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_638)), *(uint32_u *)&g_149e4427c);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_208))->ctor(((struct s_140003340_34 *)(local_638)), f32_to_i32_trunc(*(float_u *)&g_149e44270 * 1000.0f));
        *(uint8_t *)&local_208[49] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_568))->ctor_3();
        v19 = ((struct class_1465c1168 *)(*(ptr_u *)&local_568[72]));
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            v19->vt->vf0_deleting_dtor(v19, 1);
            *(uint64_u *)&local_568[72] = 0;
        }
        if (*(uint32_u *)&local_568[752] != 2) {
            *(uint32_u *)&local_568[752] = 2;
        }
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v21 = v20->f0x20_64;
        for (;;) {
            if ((uint32_t)v21 == 0xfffffe) break;
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0xffffff) | (v21 & 0xffffffff00000000);
            v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
            v25 = v21 == v24;
            if (__builtin_expect(!!(v21 == v24), 0)) {
                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                v27 = v20->f0x28_64 + v22;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                v28 = (void *)v20->f0x0_64;
                if (v28 == NULL) break;
                v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v29);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
                *(ptr_u *)v29 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v29)) + 48) = *(uint128_t *)&local_208[48];
                v30 = ((char *)(v29)) + 64;
                *(ptr_u *)v30 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v29)) + 80) = *(uint32_u *)&local_208[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v29)) + 96)), ((struct s_1411e4d50_1 *)(local_1a8)));
                v31 = *(v256_u *)&local_1a8[132];
                *(v256_u *)(((char *)(v29)) + 208) = *(v256_u *)&local_1a8[112];
                *(v256_u *)(((char *)(v29)) + 228) = v31;
                *(ptr_u *)v30 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v29)) + 272) = *(uint32_u *)&local_1a8[176];
                if (*(uint64_u *)&local_568[72] != (uint64_t)v29) {
                    *(ptr_u *)&local_568[72] = v29;
                    *(uint8_t *)&local_568[80] = 0;
                }
                sub_140f20540(v16, ((struct class_1461bf888 *)(local_e8)), ((struct class_14641c458 *)(local_568)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 544)), ((struct class_1461bf888 *)(local_e8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_568))->dtor();
                goto L_b29;
            }
            v21 = v25 ? v21 : v24;
        }
        __trap("bp");
    }
L_b9:
    v32 = (struct s_144731970_34 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v32 == NULL) {
        ((struct class_1463fc300 *)(v15))->vf134((float)(int64_t)(uint64_t)v10 * 0.001f, 0, 0);
    } else if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v32->f0x1408_64)), (uint8_t)v32->f0x15b0_16) == 0) {
        ((struct class_1463fc300 *)(v15))->vf134((float)(int64_t)(uint64_t)v10 * 0.001f, 0, 0);
    }
L_b29:
    v33 = (struct s_144731970_36 *)sub_144fa1860(v8->f0x9c_32);
    if (v33 != NULL) {
        v33->f0xe47_8 = v33->f0xe47_8 | 2;
    }
    v34 = sub_1451e9e50(v8->f0xf8_16, 4.0f, 9.0f, 0xe8620c0b);
    v35 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v34) * 1000.0f) + (uint32_t)sub_144fd53c0();
    if (a1->f0x340_32 != v35) {
        a1->f0x340_32 = v35;
    }
    return;
}

void sub_144731e70(struct class_146670a50 *a1)
{
    struct s_144731e70_32 *v1;
    uint8_t v2, v5, v9;
    struct s_144731e70_33 *v3;
    struct s_144731e70_34 *v4;
    uint64_t v6, v7, v12, v13, v14, v16, v22, v27, v30, v32, v33, v34, v35;
    uint16_t v8, v11, v15, v19;
    struct s_144731e70_35 *v10;
    struct s_141a080b0_0 *v17;
    struct s_144731e70_36 *v18;
    struct s_144731e70_37 *v20;
    uint32_t v21, v24, v25, v31;
    struct s_144731e70_38 *v23;
    void *v26;
    float v28, v29;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_144731e70_32 *)a1->f0x10_64;
    sub_14181ce00(v1, ((char *)((void *)a1)) + 1088);
    v2 = a1->f0x3e8_8;
    if ((v2 & 0x20) != 0) {
        if (a1->f0x1f5_8 == 1) {
            a1->f0x3e8_8 = v2 & 0xdf;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v3 = (struct s_144731e70_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = (struct s_144731e70_34 *)VCALL(v3, 40)(v3);
    if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v4->f0x1408_64)), (uint8_t)v4->f0x15b0_16) == 0), 1)) {
        v5 = a1->f0x3e8_8;
        if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
            a1->f0x3e8_8 = v5 & 0xfe;
            v6 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
    }
    v7 = sub_145939b90(((struct s_14113d8d0_0 *)(v4)), v1);
    v8 = v4->f0x15b0_16;
    if (((((uint8_t)v8 & 0xc) == 0) & (uint8_t)v7) != 1) {
        v9 = v8;
    } else {
        v10 = (struct s_144731e70_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            if (__builtin_expect(!!((v11 >> 11) & 1), 1)) {
                if (__builtin_expect(!!(v10->f0x8e8_64 != 0), 1)) {
                    v12 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                    v9 = v4->f0x15b0_16;
                    goto L_b19;
                }
            }
            if (__builtin_expect(!!(((uint8_t)v11 & 0x20) != 0), 0)) {
                if (v10->f0x898_64 != 0) {
                    v13 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                    v9 = v4->f0x15b0_16;
                    goto L_b19;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144dc0540(v1, 0) != 0), 0)) {
            v14 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
            v9 = v4->f0x15b0_16;
        } else {
            v15 = v4->f0x15b0_16;
            if (__builtin_expect(!!((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v4->f0x1408_64)), (uint8_t)v15) != 0), 0)) {
                v9 = v15;
            } else {
                v16 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                v9 = v4->f0x15b0_16;
            }
        }
    }
L_b19:
    if (__builtin_expect(!!(((v9 | ((v9 & 6) == 0)) & 1) == 0), 1)) {
        v17 = (struct s_141a080b0_0 *)VCALL(v3, 44)(v3);
        if (v17 != NULL) {
            if ((uint8_t)sub_141a080b0(v17, v1) != 0) {
                v18 = (struct s_144731e70_36 *)sub_144dd7540(v1->f0x9c_32);
                if (v18 != NULL) {
                    v19 = v18->f0x10_32;
                    if ((v19 >> 11) & 1 && v18->f0x8e8_64 != 0) {
                        v6 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                    }
                    if (((uint8_t)v19 & 0x20) != 0 && v18->f0x898_64 != 0) {
                        v6 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                    }
                }
                if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
                    v6 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                }
                if ((uint8_t)sub_142f22560(((struct s_142f22540_0 *)(v4->f0x1408_64)), (uint8_t)v4->f0x15b0_16) == 0) {
                    v6 = 15;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                }
            }
        }
    }
    if ((uint8_t)sub_144db7770(a1->f0x388_32) != 0) {
        if ((v3->f0x2c22_8 & 0x40) != 0) {
            sub_1400825f0(v1);
        } else {
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_78);
            v20 = (struct s_144731e70_37 *)sub_142f23340(((struct s_141694e30_59 *)(v4)), ((uint64_t)(local_78)));
            if (v20 != NULL) {
                v21 = v20->f0x40_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) == v25) {
                                v26 = (void *)v23->f0x0_64;
                                if (v26 != NULL) {
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32)));
                                    sub_144732c20(a1, ((struct s_1401013c0_1 *)(local_68)));
                                }
                            }
                        }
                    }
                }
            }
        }
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = *(float_u *)&g_149e44284;
        v29 = *(float_u *)&g_149e44280;
        v30 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        v31 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fff), (v28 - v29) * 3.051851e-5f, v29) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        if (a1->f0x388_32 != v31) {
            a1->f0x388_32 = v31;
        }
    }
    v32 = sub_144732e30(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v33 = sub_142f22560(((struct s_142f22540_0 *)(v4->f0x1408_64)), (uint8_t)v4->f0x15b0_16);
    if ((uint8_t)v32 != 0 || (uint8_t)v33 == 0) {
        if (((uint8_t)sub_144db7770(a1->f0x3a0_32) | (uint8_t)v32) == 1) {
            v34 = *(uint64_u *)&g_146df5b88;
            v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            *(uint64_u *)&g_146df5b88 = v35;
            if ((~(uint8_t)v32 & (((uint32_t)v35 & 0x7fff) > 0x3ffe)) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                return;
            }
        }
    }
    sub_145939420(a1);
    if ((uint8_t)sub_142369070(v1->f0x9c_32) != 0) {
        sub_14472e820(a1, 0);
    }
    sub_144732f50(a1);
    return;
}

void sub_1447322a0(struct class_146670a50 *a1)
{
    struct s_1447322a0_32 *v1;
    struct s_140437e10_0 *v2;
    uint8_t v3;
    struct s_1447322a0_33 *v4;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x260_32 != -1) {
        a1->f0x260_32 = 0xffffffff;
    }
    v1 = (struct s_1447322a0_32 *)a1->f0x10_64;
    sub_141885c60(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 736)));
    sub_14181cff0(v1->f0x9c_32, ((char *)((void *)a1)) + 1088, 0, 1000);
    v2 = (struct s_140437e10_0 *)sub_1452c44c0(v1);
    if (v2 != NULL) {
        if ((a1->f0x3e8_8 & 0x40) != 0) {
            sub_140437e10(v2, 0x92c073b0, 0);
        }
        local_21 = 255;
        sub_140ac7480(((struct s_14004d4a0_0 *)(v2)), 0x92a5b9c0, ((uint64_t)(sub_144732df0)), a1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_140ac7480(((struct s_14004d4a0_0 *)(v2)), 0xd07d1170, ((uint64_t)(sub_144732e10)), a1, ((uint64_t)(&local_22)));
    }
    v3 = a1->f0x3e8_8;
    if (v3 >= 64) {
        a1->f0x3e8_8 = v3 & 0x3f;
    }
    v4 = (struct s_1447322a0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0xe47_8 = v4->f0xe47_8 & 0xfd;
    }
    return;
}

int32_t sub_1447323a0(struct class_146670a50 *a1)
{
    struct s_1447323a0_32 *v1, *v4;
    uint64_t v2, v6, v7, v8, v9, v12;
    struct s_1447323a0_33 *v3;
    struct s_1447323a0_34 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    uint8_t local_3c8[652];

    if (__builtin_expect(!!((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_1447323a0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
        v1 = (struct s_1447323a0_32 *)a1->f0x10_64;
    }
    v3 = (struct s_1447323a0_33 *)sub_14166aa10(((struct s_1400016d0_33 *)(v1)));
    if (__builtin_expect(!!(((v2 == 0) | (v3 == NULL)) != 0), 1)) {
        return 0;
    }
    v4 = (struct s_1447323a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v4->f0x20_64)), v4->f0x9c_32) != 0) {
        return 0;
    }
    *(uint64_u *)local_3c8 = 0x300000002;
    *(uint8_t *)&local_3c8[12] = 0;
    *(uint32_u *)&local_3c8[8] = 0;
    *(uint16_u *)&local_3c8[13] = 257;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint16_u *)&local_3c8[19] = 0;
    *(uint128_u *)&local_3c8[24] = 0;
    *(uint64_u *)&local_3c8[40] = 0;
    sub_141463af0(((void *)(v2 + 16)), 1, ((struct s_1405332f0_3 *)(local_3c8)));
    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)((void *)v3)) + 5136)), 0, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141415ba0(((void *)(v3->f0x1488_64)), v3->f0x1490_16) != 0) {
        return 0;
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 2) {
        *(uint32_u *)&local_3c8[648] = 2;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v14))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            return 0;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1447325e0(struct class_146670a50 *a1)
{
    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 18) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a1->f0x438_32);
    a1->f0x438_32 = 0xffffffff;
    return;
}

void sub_144732650(struct class_146670a50 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) == 0) {
        sub_144732bb0(a1);
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = *(float_u *)&g_149e44294;
        v3 = *(float_u *)&g_149e44290;
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x30c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    }
    return;
}

void sub_1447326d0(struct class_146670a50 *a1)
{
    struct s_1447326d0_32 *v1;
    uint8_t v2, v7, v9, v10, v12;
    uint64_t v3, v8;
    struct s_1447326d0_33 *v4;
    struct s_1447326d0_34 *v5;
    uint128_t v6;
    int32_t v11;
    struct s_1447326d0_35 *v13;
    struct s_1447326d0_36 *v14;
    struct s_145224ba0_1 *v15;
    uint8_t local_45c[4];
    uint8_t local_458[988];

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        sub_144732b90(a1); return;
    }
    v1 = (struct s_1447326d0_32 *)a1->f0x10_64;
    sub_14181ce00(v1, ((char *)((void *)a1)) + 1088);
    v2 = a1->f0x3e8_8;
    if ((v2 & 1) != 0) {
        a1->f0x3e8_8 = v2 & 0xfe;
        v3 = 7;
    } else {
        v4 = (struct s_1447326d0_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = (struct s_1447326d0_34 *)VCALL(v4, 40)(v4);
        v6 = a1->f0x30c_32;
        v7 = (uint32_t)(v_fcmp_ole32x4(v6, 0x358637bd) | v_fcmp_ole32x4(v6, (uint128_t)a1->f0xd4_32));
        if ((a1->f0x3e8_8 & 4) != 0) {
            if (a1->f0x160_8 == 1) {
                *(uint32_u *)local_458 = 0x1ffff;
                *(uint64_u *)&local_458[16] = 0xffffffffffff;
                *(uint32_u *)&local_458[24] = 0;
                *(uint64_u *)&local_458[80] = 0xffffffffffff;
                *(uint32_u *)&local_458[88] = 0;
                *(uint64_u *)&local_458[144] = 0xffffffffffff;
                *(uint32_u *)&local_458[152] = 0;
                *(uint64_u *)&local_458[208] = 0xffffffffffff;
                *(uint32_u *)&local_458[216] = 0;
                *(uint64_u *)&local_458[272] = 0xffffffffffff;
                *(uint32_u *)&local_458[280] = 0;
                *(uint64_u *)&local_458[336] = 0xffffffffffff;
                *(uint32_u *)&local_458[344] = 0;
                *(uint64_u *)&local_458[400] = 0xffffffffffff;
                *(uint32_u *)&local_458[408] = 0;
                *(uint64_u *)&local_458[464] = 0xffffffffffff;
                *(uint32_u *)&local_458[472] = 0;
                *(uint64_u *)&local_458[528] = 0xffffffffffff;
                *(uint32_u *)&local_458[536] = 0;
                *(uint64_u *)&local_458[592] = 0xffffffffffff;
                *(uint32_u *)&local_458[600] = 0;
                *(uint64_u *)&local_458[656] = 0xffffffffffff;
                *(uint32_u *)&local_458[664] = 0;
                *(uint64_u *)&local_458[720] = 0xffffffffffff;
                *(uint32_u *)&local_458[728] = 0;
                *(uint64_u *)&local_458[784] = 0xffffffffffff;
                *(uint32_u *)&local_458[792] = 0;
                *(uint64_u *)&local_458[848] = 0xffffffffffff;
                *(uint32_u *)&local_458[856] = 0;
                *(uint64_u *)&local_458[912] = 0xffffffffffff;
                *(uint32_u *)&local_458[920] = 0;
                *(uint64_u *)&local_458[976] = 0xffffffffffff;
                *(uint32_u *)&local_458[984] = 0;
                v8 = sub_144dc06c0(a1->f0x2b4_32);
                if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), local_45c, ((struct s_140005030_32 *)(local_458))) == 0) {
                    if (!((float)(int64_t)(uint64_t)(uint32_t)v8 * 0.001f > *(float_u *)&g_149e442b0)) {
                        v7 = 0;
                        goto L_b12;
                    }
                }
                v9 = a1->f0x3e8_8;
                if ((v9 & 4) != 0) {
                    a1->f0x3e8_8 = v9 & 0xfb;
                }
            }
        }
    L_b12:
        if (v4->f0x2b58_32 == 1) {
            v10 = v4->f0xaca8_8;
            if ((v10 & 4) != 0) {
                v11 = v4->f0xaca4_32;
                if (((((v10 ^ 1) & (v11 > 2)) | (v11 == 2)) & v7) != 0) goto L_b17;
                return;
            }
        }
        if ((v7 & 1) == 0) {
            return;
        }
    L_b17:
        v12 = v5->f0x15b0_16;
        if ((v12 & 8) == 0) {
            if ((v12 & 4) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_144732bb0(a1) == 0), 0)) {
                v13 = (struct s_1447326d0_35 *)sub_141460980(v1->f0x9c_32);
                if (v13 != NULL) {
                    v14 = (struct s_1447326d0_36 *)sub_144fce000(v13->f0x14_32);
                    if (v14 != NULL) {
                        sub_142f56480(v14->f0x88_32);
                    }
                }
                sub_145ed0290(v5);
            } else {
                sub_142f239c0(v5);
                v15 = (struct s_145224ba0_1 *)sub_140ef4af0(v1, -1.0f, 0);
                if (v15 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_458)), v15);
                    sub_144732c20(a1, ((struct s_1401013c0_1 *)(local_458)));
                }
                sub_141c56c90(((struct s_141c56c90_0 *)(v5)), v1);
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            return;
        }
        if (__builtin_expect(!!(v4->f0x2a48_64 == (uint64_t)v1), 0)) {
            return;
        }
        v3 = 13;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_144732a20(struct class_146670a50 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v15;
    struct s_144732a20_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    float v13, v14;
    uint128_t local_28;

    v1 = sub_1404a56a0(*(uint32_u *)&g_149e442d0);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->ctor((uint32_t)v1, 128, 0, ((uint64_t)(&local_28)), 0, 0);
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = *(float_u *)&g_149e442a4;
            v14 = *(float_u *)&g_149e442a0;
            v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->vf134(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (v13 - v14) * 3.051851e-5f, v14), 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144732b60(struct class_146670a50 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 16); return;
}

void sub_144732b90(struct class_146670a50 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14); return;
}

int32_t sub_144732bb0(struct class_146670a50 *a1)
{
    struct s_144732bb0_33 *v1;
    uint64_t v2, v5;
    struct s_144732bb0_34 *v3;
    uint16_t v4;

    v1 = (struct s_144732bb0_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | a1->f0x430_8;
    }
    if (v1->f0x2b58_32 == 1) {
        if ((v1->f0xb270_8 & 0x30) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_144732bb0_34 *)VCALL(v1, 39)(v1);
    if (v3 == NULL) {
        v2 = __clobbered_rcx;
    } else if (v3->f0x1438_8 != 1) {
        v2 = __clobbered_rcx;
    } else {
        v4 = v3->f0x15b0_16;
        v5 = sub_140c84380(v4);
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v2;
        }
    }
    return (v2 & 0xffffffffffffff00) | a1->f0x430_8;
}

void sub_144732c20(struct class_146670a50 *a1, struct s_140fc3930_1 *a2)
{
    struct s_144732c20_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint32_t v7, v12;
    uint64_t v8, v11;
    float v9, v10;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_144732c20_32 *)a1->f0x10_64;
    sub_144fa06a0(a2, &local_438);
    local_458 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_458, &local_448);
    v2 = v_fsub32x4(local_438, local_448);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) | v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0)) & 7) == 0) {
        return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x328_32 != v7) {
        a1->f0x328_32 = v7;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = *(float_u *)&g_149e44278;
    v10 = *(float_u *)&g_149e44274;
    v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), (v9 - v10) * 3.051851e-5f, v10) * 1000.0f);
    if (a1->f0x358_32 != v12) {
        a1->f0x358_32 = v12;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x509cfd33;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), a2);
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 106, v12, ((uint64_t)(local_428)), 1, 1);
    sub_1418edba0(((char *)((void *)a1)) + 340, v1->f0x9c_32);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 1084, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

int8_t sub_144732df0(struct s_144732df0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x3e8_8;
    if ((v1 & 0x40) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 0x40;
        a1->f0x3e8_8 = v3;
        v2 = v3;
    }
    return v2;
}

int8_t sub_144732e10(struct s_144732e10_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x3e8_8;
    if (v1 < 64) {
        v2 = v1;
    } else {
        v3 = v1 & 0x3f;
        a1->f0x3e8_8 = v3;
        v2 = v3;
    }
    return v2;
}

int8_t sub_144732e30(struct s_144732e30_0 *a1)
{
    struct s_144732e30_32 *v1;
    int32_t v2;
    uint128_t v3, v8, v10, v12, v13;
    uint64_t v4, v5;
    uint8_t v6;
    void *v7;
    float v9, v11;
    bool v14;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144732e30_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x5de0_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = (int64_t)v2 * 48 - 48;
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = ((char *)((void *)v1)) + v5;
        v8 = *(uint128_t *)(((char *)(v7)) + 0x5d30);
        v9 = *(float_u *)(((char *)(v7)) + 0x5d3c);
        local_98 = v3;
        sub_144dc3790(&local_98, &local_88);
        v10 = v_fsub32x4(v8, local_88);
        v11 = v9 + 2.0f;
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v11 * v11 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v6 = v14;
        if (__builtin_expect(!!(v14), 1)) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 48;
        } else {
            break;
        }
    }
    return v6;
}

void sub_144732f50(struct class_146670a50 *a1)
{
    struct s_144732f50_32 *v1;
    uint32_t v2, v11, v15;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12, v17;
    struct s_144732f50_33 *v7;
    int8_t v13;
    uint128_t v14;
    struct s_140437e10_0 *v16;
    void *v18;
    uint8_t local_188[46];
    uint8_t local_15a;
    uint8_t local_159;
    uint128_t local_158;

    v1 = (struct s_144732f50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(sub_144fdf400(v2) == 0), 1)) {
        return;
    }
    local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    if ((uint8_t)sub_145da3220(&local_158, v2, 3.0f) != 0) {
        return;
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v5 << 3) + 72) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while (v5 != 0) {
            v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_188 + ((int64_t)v5 << 3) + 64)));
            if ((v7->f0xd0_32 & 0x7ff) == 114) {
                return;
            }
            v8 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_188 + ((int64_t)v5 << 3) + 72) = v10;
                    v5 = v5 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    if ((uint8_t)sub_140c24af0(v1) == 0) {
        return;
    }
    v11 = a1->f0x340_32;
    v12 = sub_144fd53c0();
    if ((uint8_t)sub_144e3f230((uint32_t)v12, v11) == 0) {
        return;
    }
    v13 = a1->f0x3e8_8;
    if (v13 >= 0) {
        a1->f0x3e8_8 = v13 | 0x80;
    }
    v14 = sub_1451e9e50(v1->f0xf8_16, 30.0f, 60.0f, 0x7de532f3);
    v15 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v14) * 1000.0f) + (uint32_t)sub_144fd53c0();
    if (v11 != v15) {
        a1->f0x340_32 = v15;
    }
    v16 = (struct s_140437e10_0 *)sub_1452c44c0(v1);
    if (v16 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_140437e10)(v16, 0xe3e1de96, 0, 243);
        local_159 = 255;
        sub_1409e5a90(((struct s_14004d4a0_0 *)(v16)), 0x92a5b9c0, ((uint64_t)(sub_144732df0)), a1, ((uint64_t)(&local_159)));
        local_15a = 255;
        sub_1409e5a90(((struct s_14004d4a0_0 *)(v16)), 0xd07d1170, ((uint64_t)(sub_144732e10)), a1, ((uint64_t)(&local_15a)));
        v17 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v17 != 0) {
            v18 = (void *)(v17 + 8144);
            sub_140bd3520(((struct s_140030170_0 *)(v18)));
            sub_140a00ca0(((struct s_140030170_0 *)(v18)));
            sub_140a00d80(((struct s_140030170_0 *)(v18)), 0); return;
        }
    }
    return;
}

void *sub_144733170(struct class_146670a50 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    uint128_t v2, v3, v4, v5;
    struct s_144733170_32 *v6;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    local_69 = a3;
    v1 = sub_144733470(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint16_t)v1 != 0) {
        if (a3 == 0) {
            local_58 = *(uint128_t *)a2;
            v2 = sub_140039840(&local_58, &local_69, 0, 0.0, 4);
            if ((local_69 & 1) == 0) {
                return NULL;
            }
            v3 = *(uint64_u *)a2;
            v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        } else {
            v4 = *(uint128_t *)a2;
        }
        v5 = sub_1447332e0(a1);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                v14 = (void *)v6->f0x0_64;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                local_68 = v4;
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v15))->ctor((uint32_t)v1, 0x10400, 0, ((uint64_t)(&local_68)), (uint32_t)v5, 0);
                return v15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    return NULL;
}

uint128_t sub_1447332e0(struct class_146670a50 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1447332e0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (void *)sub_141b3e2c0(v1);
    v3 = sub_141b3e290(v1);
    v4 = (struct s_1447332e0_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_58, &local_68);
    if (v3 == 0 || a1->f0x1f5_8 != 1) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return sub_140440d80(v4);
        }
        sub_140d141e0(v2, &local_48);
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v6 = v_fsub32x4(local_68, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5));
        v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    } else {
        sub_1443bb110(((struct class_1465f6470 *)(((char *)((void *)a1)) + 368)), local_38);
        v16 = (uint128_t)*(uint32_u *)local_38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = *(uint32_u *)&local_38[4];
    }
    v18 = atan2f(v16, v17);
    return v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 3.1415927f), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32));
}

uint64_t sub_144733470(struct s_144733470_0 *a1)
{
    struct s_144733470_32 *v1;
    uint128_t v2;
    uint32_t v3, v6;
    uint64_t v4;
    uint16_t v5;

    v1 = (struct s_144733470_32 *)((void * (*)(FD_ANYARGS))sub_144edcc30)(a1, 0,   &v2);
    if (v1 != NULL) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 48);
        if (v3 == 2) {
            return 0;
        }
        if (v3 == 3) {
            v4 = 0x8fb274f4;
            return sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v4, 0);
        }
    }
    v5 = *(uint16_u *)&g_149e44260;
    v6 = f32_to_i32_trunc(as_f32((uint32_t)sub_1451e9e50(a1->f0xf8_16, 0.0f, insert128(v2, as_u32((float)(int32_t)((uint64_t)v5 + 1)), 0, 32), 0x36df529f)));
    if (v6 >= v5) {
        return 0;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_149e44258 + ((uint64_t)v6 << 2));
    return sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v4, 0);
}

void sub_144733500(struct class_146670a50 *a1, struct s_1424a8500_0 *a2)
{
    struct s_144733500_32 *v1;
    uint128_t v2, v5, v6, v7;
    struct s_144733500_33 *v3;
    struct s_144733500_34 *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144733500_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 720));
    v3 = (struct s_144733500_33 *)sub_141b3e290(v1->f0x9c_32);
    v4 = (struct s_144733500_34 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == NULL || v4->f0x6138_64 != 0) {
        sub_1424a8500(a2, v1); return;
    }
    if ((v3->f0x15b0_8 & 8) != 0) {
        sub_1424a8500(a2, v1); return;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (a1->f0x3d0_8 == 0) {
        if ((!(as_f32((uint32_t)v7) >= 144.0f) | ((uint8_t)sub_144733630(a1) ^ 1)) == 0) {
            sub_1424a86b0(a2, v1); return;
        }
    }
    if ((!(as_f32((uint32_t)v7) >= 64.0f) | ((uint8_t)sub_1447336a0(a1) ^ 1)) == 0) {
        sub_1424a8620(a2, v1); return;
    }
    sub_1424a8500(a2, v1); return;
}

int8_t sub_144733630(struct class_146670a50 *a1)
{
    struct s_144733630_33 *v1;
    struct s_144733630_34 *v2;
    struct s_144733630_35 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_144733630_33 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144733630_34 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144733630_35 *)sub_144fcdfb0(v2->f0x88_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (v3->f0x2b58_32 == 1 && (int32_t)v3->f0xb224_32 >= 3 && (int32_t)v3->f0xb25c_32 > 1) {
        v4 = sub_1459395d0(a1);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_1447336a0(struct class_146670a50 *a1)
{
    if ((uint8_t)sub_144733630(a1) == 0) {
        return sub_1459395d0(a1);
    }
    return 1;
}

int8_t sub_1447336d0(struct class_146670a50 *a1)
{
    struct s_1447336d0_32 *v1, *v7;
    struct s_1447336d0_33 *v2;
    struct s_145bb6090_0 *v3;
    uint16_t v4;
    void *v5, *v14, *v15;
    struct s_1447336d0_34 *v6;
    uint32_t v8, v9, v11, v12, v13, v20;
    struct s_1447336d0_35 *v10;
    uint64_t v16;
    uint128_t v17, v18, v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1447336d0_32 *)a1->f0x10_64;
    v2 = (struct s_1447336d0_33 *)sub_141b3e2c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (v2->f0x2b58_32 != 1) {
        return 0;
    }
    v3 = (struct s_145bb6090_0 *)sub_1451ad2b0(v2->f0x2a78_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145bb6090(v3, v1) == 0) {
        return 0;
    }
    v4 = v2->f0x20_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v2->f0x18_64;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = (struct s_1447336d0_32 *)a1->f0x10_64;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (struct s_1447336d0_35 *)sub_1454382e0(v5, v4, v8);
        if (v10 == NULL) goto continue_b17;
        v11 = v10->f0x58_32;
        if (v11 == 0x1ffff) goto continue_b17;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v6->f0x30_32) != 0) goto continue_b17;
        if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b17;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) goto continue_b17;
        v15 = ((char *)(v14)) + v12 * v6->f0x8_32;
        if (v15 == v7) goto continue_b17;
        v16 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v15)) + 32) + 612));
        if ((uint8_t)v16 == 0) goto continue_b17;
        local_98 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v17 = v_fsub32x4(local_78, local_88);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 225.0f) goto continue_b17;
        if (v9 == 2) {
            return 1;
        }
        v9 = v9 + 1;
    continue_b17:
        v20 = v8 + 1;
        v8 = v20;
    } while (v4 != v8);
    return 0;
}

void sub_144733880(void *a1, int32_t a2, void *a3, struct s_144733880_3 *a4)
{
    uint32_t v1, v3, v4, v6, v7, v14, v19, v22, v23, v27;
    struct s_144733880_32 *v2;
    struct s_144733880_33 *v5;
    void *v8, *v11, *v15, *v18, *v24, *v25;
    struct s_144733880_34 *v9;
    struct s_144733880_35 *v10;
    struct s_144733880_36 *v12;
    uint64_t v13, v17, v20;
    int32_t v16;
    struct s_144733880_37 *v21;
    uint128_t v26;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_144733880_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            return;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return;
        }
        v3 = *(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156);
    }
    v9 = (struct s_144733880_34 *)sub_144ef6310(v3);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144733880_35 *)sub_144fce000(v9->f0x14_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (void *)sub_144fcdfb0(v10->f0x88_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_144733880_36 *)VCALL(v11, 39)(v11);
    v13 = VCALL(v11, 43)(v11);
    if (v12 == NULL) {
        return;
    }
    if (v12->f0x1438_8 != 1) {
        return;
    }
    if ((v12->f0x15b0_8 & 1) == 0) {
        return;
    }
    v14 = *(uint32_u *)(v13 != 0 ? v13 + 7692 : (uint64_t)&g_149e442e8);
    v15 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
    sub_140d141e0(v11, local_78);
    sub_1414cab20(((struct s_1414cab20_0 *)(v15)), local_78, v14, 100.0f, 0x42480000);
    v16 = *(uint32_u *)a3 + 1;
    *(uint32_u *)a3 = v16;
    *(uint32_u *)local_a0 = v16;
    if (v16 >= a2) {
        return;
    }
    v17 = 0xffffffffffffffff;
    v18 = ((char *)((void *)v12)) + 2664;
    do {
        v17 = v17 + 1;
        if (v17 >= v12->f0xa24_32) break;
        v19 = *(uint32_u *)v18;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 == 0x1ffff) goto continue_b26;
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) goto continue_b26;
        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
        if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_b26;
        v23 = v21->f0x30_32;
        if ((v22 & v23) != v23) goto continue_b26;
        v24 = (void *)v21->f0x0_64;
        if (v24 == NULL) goto continue_b26;
        v25 = ((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32;
        if (*(uint8_t *)(((char *)(v25)) + 48) != 3) goto continue_b26;
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v25)) + 32) + 612)) != 0), 0)) {
            if ((uint8_t)sub_144e3fa30(*(uint32_u *)(((char *)(v25)) + 156)) != 0) {
                v26 = *(uint128_t *)(((char *)(v25)) + 112);
                *(ptr_u *)local_a0 = ((char *)(a1)) + (int64_t)*(int32_u *)local_a0 * 96;
                local_98 = v26;
                sub_144dc3790(&local_98, local_88);
                sub_1414cab20(((struct s_1414cab20_0 *)(*(uint64_u *)local_a0)), local_88, 2.0f, 100.0f, 0x42480000);
                v27 = *(uint32_u *)a3 + 1;
                *(uint32_u *)local_a0 = v27;
                *(uint32_u *)a3 = v27;
            }
        }
    continue_b26:
        v18 = ((char *)(v18)) + 120;
    } while (*(int32_u *)local_a0 < a2);
    return;
}

void sub_144733b80(struct class_146670a50 *a1)
{
    a1->f0x3b8_8 = a1->f0x3b8_8 + 1;
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)));
    a1->f0x150_16 = 0;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_144733bb0(uint64_t a1, void *a2)
{
    struct s_144733bb0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64;
    if (a1 == 0) {
        v3 = v1->f0x8_32;
        v4 = (void *)v1->f0x28_64;
        v5 = 0x1ffff;
    } else {
        v3 = v1->f0x8_32;
        v4 = (void *)v1->f0x28_64;
        v6 = (uint32_t)((a1 - v2) / v3) & 0x1ffff;
        v5 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v7 = (uint32_t)(((uint64_t)a2 - v2) / v3) & 0x1ffff;
    v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & 0xfffe0000;
    *(uint32_u *)&local_28[4] = v8 | v7;
    *(uint32_u *)local_28 = v5;
    *(ptr_u *)local_20 = local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144733c60;
    *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_144733c60(struct s_144733c60_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v14, v19, v22, v23, v26;
    struct s_144733c60_32 *v2;
    void *v4, *v7, *v12, *v17, *v18;
    struct s_144733c60_33 *v13;
    struct s_144733c60_34 *v15;
    struct s_144733c60_35 *v16;
    struct s_144733c60_36 *v20;
    uint64_t v21;
    struct s_144733c60_37 *v24;
    bool v25;
    struct s_144733c60_38 *v27;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x0_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v11 = v2->f0x8_32;
    v12 = ((char *)(v7)) + v9 * v11;
    v13 = (struct s_144733c60_33 *)sub_141460980(*(uint32_u *)(((char *)(v12)) + 156));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x14_32;
    v15 = (struct s_144733c60_34 *)sub_144fce000(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_144733c60_35 *)sub_140f371e0(v15->f0x88_32);
    if (v16 == NULL || v16->f0x2b58_32 != 1) {
        return;
    }
    v17 = ((char *)(v7)) + v11 * v3;
    v18 = ((char *)(v17)) + 156;
    v19 = *(uint32_u *)v18;
    v20 = (struct s_144733c60_36 *)sub_1451e6790(v19);
    if (v20 == NULL) {
        v21 = 0;
        v22 = v19;
        v23 = v14;
    } else {
        v24 = (struct s_144733c60_37 *)v20->f0x28_64;
        if (v24 == NULL) {
            v21 = 0;
            v22 = v19;
            v23 = v14;
        } else if (v24->f0x30_8 != 3) {
            v21 = 0;
            v22 = v19;
            v23 = v14;
        } else {
            v21 = ((uint64_t)(sub_1402eb370(v24, 1)));
            v22 = *(uint32_u *)v18;
            v23 = v13->f0x14_32;
        }
    }
    v25 = (uint64_t)v16 == v21;
    v26 = (uint8_t)sub_144e23920(v22) != 0 ? (uint32_t)18 : 107;
    sub_14195f600(v23, v26, v25);
    v27 = (struct s_144733c60_38 *)VCALL(v16, 44)(v16);
    if (v27 != NULL) {
        v27->f0x6169_8 = v27->f0x6169_8 | 4;
    }
    sub_142f48f90(((struct s_1400016d0_33 *)(v17)), v12, 0); return;
}

void sub_144733e00(struct class_146670a50 *a1, struct s_1424a8500_0 *a2, void *a3)
{
    struct s_1424a8500_1 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    float v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1424a8500_1 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(local_48, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = sub_144733630(a1);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if ((!(v6 >= 144.0f) | ((uint8_t)v5 ^ 1)) == 0) {
        sub_1424a86b0(a2, v1); return;
    }
    if ((!(v6 >= 64.0f) | ((uint8_t)sub_1447336a0(a1) ^ 1)) == 0) {
        sub_1424a8620(a2, v1); return;
    }
    if (v6 >= 16.0f) {
        sub_1424a8590(a2, v1); return;
    }
    sub_1424a8500(a2, v1); return;
}

void sub_144733f00(struct s_144733f00_0 *a1)
{
    struct s_144733f00_32 *v1;
    struct s_144733f00_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144733f00_32 *)sub_141460980(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144733f00_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
            if (sub_142f55840(v2->f0x58_32) != 0) {
                sub_14195f600(v1->f0x14_32, 65, 0); return;
            }
        }
    }
    return;
}

int32_t sub_144733f70(struct class_146670a50 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_144733f70_32 *v2;
    struct s_144733f70_34 *v3;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    v1 = (int32_t)a1->f0xd0_32 >> 25;
    if (v1 <= 12 && ((uint32_t)7177 >> (v1 & 0x1f)) & 1) {
        *(uint8_t *)a3 = 0;
    }
    v2 = (struct s_144733f70_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 442) {
            v3 = (struct s_144733f70_34 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 != NULL) {
                if ((v3->f0x15b0_8 & 2) == 0) {
                    return 5;
                }
            }
        }
    }
    v4 = v1 - 5;
    if (v4 > 8 || !(((uint32_t)365 >> (v4 & 0x1f)) & 1)) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    return *(uint32_u *)(g_1466731f8 + ((uint64_t)v4 << 2));
}
