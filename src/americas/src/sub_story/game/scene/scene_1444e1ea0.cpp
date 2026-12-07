#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079f3d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e90.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3c870.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142cdb690.h"
#include "americas/src/sub_story/game/camera/camera_14304c100.h"
#include "americas/src/sub_story/game/peds/peds_1431c7fd0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_1434584e0.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_1434f0420.h"
#include "americas/src/sub_story/game/task/ai_1434f0630.h"
#include "americas/src/sub_story/game/task/ai_1434f0a30.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/task/ai_1434f17d0.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_143c93080.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1f10.h"
#include "americas/src/sub_story/game/stats/stats_1444d2180.h"
#include "americas/src/sub_story/game/peds/peds_1444d4b10.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/system/system_1444dfce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144668ce0.h"
#include "americas/src/sub_story/game/peds/peds_1446952c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144695350.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1447639e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144763fc0.h"
#include "americas/src/sub_story/game/task/ai_144a05390.h"
#include "americas/src/sub_story/game/task/ai_144b5b0e0.h"
#include "americas/src/sub_story/game/task/ai_144b6edb0.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/task/ai_144b78880.h"
#include "americas/src/sub_story/game/task/ai_144b789b0.h"
#include "americas/src/sub_story/game/task/ai_144b789f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca870.h"
#include "americas/src/sub_story/game/frontend/frontend_145803c00.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/stats/stats_14589adb0.h"
#include "americas/src/sub_story/game/scene/scene_145b4dbc0.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_1444e1ea0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_u *)a4;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a1;
    sub_1444e1f00(&local_38, &local_28, a3, &local_18, v1, v2);
    return;
}

void sub_1444e1f00(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v3, v16, v17, v19, v20, v23, v25;
    struct s_1444e1f00_33 *v2;
    struct s_1444e1f00_34 *v4;
    uint32_t v5, v9, v10, v13, v26;
    uint64_t v6, v8, v14, v18;
    struct s_1444e1f00_39 *v7;
    uint8_t v11;
    struct s_1444e1f00_38 *v12;
    int32_t v15;
    float v21;
    bool v22;
    struct s_145224ba0_1 *v24;
    struct s_1444e1f00_37 *v27;
    struct class_1466652d0 *v28;
    uint8_t local_2d8[24];
    uint8_t local_2b8[56];
    uint128_t local_278;
    uint8_t local_268[208];
    uint8_t local_188[21];
    uint8_t local_170[176];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_268 = v1;
        *(uint64_u *)&local_268[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1444e1f00_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_268)));
        } else {
            v2 = NULL;
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
    v3 = *(uint128_u *)a2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        *(uint64_u *)local_2b8 = v3;
        *(uint64_u *)&local_2b8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 != 0) {
            v4 = (struct s_1444e1f00_34 *)sub_140d35050(((struct s_1404372d0_0 *)(local_2b8)));
            if (v4 != NULL) {
                v5 = *(uint32_u *)&local_268[64];
                v6 = (uint64_t)v5 & 0x1ffff;
                if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v9 = v7->f0x30_32;
                        v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                    }
                } else {
                    v8 = 0;
                }
                if (v8 != (uint64_t)v4) {
                    v11 = v4->f0x30_8;
                    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                    v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_268[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
                }
            }
        }
    }
    v14 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2d8[16] = 0;
        *(uint128_t *)local_2d8 = 0;
    }
    v15 = a6;
    sub_145803c00(((struct s_145803c00_0 *)(local_2d8)), a3);
    *(uint32_u *)local_2d8 = *(uint32_u *)local_2d8 | 0x4040;
    v16 = *(uint64_u *)&local_2d8[16];
    v17 = *(uint64_u *)&local_268[200];
    v18 = *(uint64_u *)&local_2d8[16];
    *(uint128_t *)local_2b8 = 0;
    v19 = *(uint128_t *)local_2d8;
    *(uint64_u *)&local_2b8[32] = v18;
    *(uint128_t *)&local_2b8[16] = v19;
    if (((v16 ^ v17) | (v19 ^ *(uint128_u *)&local_268[184])) != 0) {
        v20 = *(uint128_t *)local_2d8;
        *(uint128_u *)&local_268[184] = v20;
        *(uint64_u *)&local_268[200] = *(uint64_u *)&local_2d8[16];
    }
    *(float_u *)&local_170[172] = (float)v15 * 0.001f;
    v21 = *(float_u *)&local_170[88];
    v22 = f32_unordered(v21, as_f32((uint32_t)v14));
    if (f32_lessgreater(v21, as_f32((uint32_t)v14)) || v22 || *(uint32_u *)&local_170[92] != (uint32_t)(v14 >> 32)) {
        *(uint32_u *)&local_170[88] = v14;
        *(uint32_u *)&local_170[92] = (uint32_t)(v14 >> 32);
    }
    v23 = *(uint128_u *)a4;
    if (v23 != 0) {
        *(uint64_u *)local_2b8 = v23;
        *(uint64_u *)&local_2b8[8] = (uint64_t)(v23 >> 64);
        if ((uint64_t)v23 != 0) {
            v24 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_2b8)));
            if (v24 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_2b8)), v24);
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_2b8)), ((struct s_1401013c0_1 *)(local_188)), 1.1920929e-7f) == 0) {
                    v25 = *(uint128_t *)local_2b8;
                    *(uint64_u *)&local_188[13] = *(uint64_u *)&local_2b8[13];
                    *(uint128_t *)local_188 = v25;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_170)), ((struct s_1400028d0_0 *)(&local_2b8[24])));
                    *(uint64_u *)&local_170[24] = *(uint64_u *)&local_2b8[48];
                }
                v26 = *(uint32_u *)&local_268[184];
                if (!((v26 >> 26) & 1)) {
                    *(uint32_u *)&local_268[184] = v26 | 0x4000000;
                }
                if (v2 != NULL) {
                    v27 = (struct s_1444e1f00_37 *)sub_144dd7540(v2->f0x9c_32);
                    if (v27 != NULL && (v27->f0x10_8 & 0x20) != 0 && v27->f0x898_64 != 0) {
                        sub_1414ab3c0(v27, 35, 1);
                    }
                }
            }
        }
    }
    v28 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_268)));
    local_278 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_278)), ((struct s_1400016d0_33 *)(v28)), 53, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e2330(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    local_38 = *(uint128_u *)a1;
    sub_1444e1f00(&local_38, &local_28, a3, &local_18, 0, a2);
    return;
}

void sub_1444e2380(void *a1, uint64_t a2, void *a3, struct s_1444e2380_3 *a4)
{
    v256_t v1, v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_88[128];

    *(uint64_u *)&local_a8[16] = a4->f0x10_64;
    *(uint128_t *)local_a8 = *(uint128_u *)a4;
    v1 = *(v256_u *)(((char *)(a3)) + 32);
    v2 = *(v256_u *)(((char *)(a3)) + 64);
    v3 = *(v256_u *)(((char *)(a3)) + 96);
    *(v256_u *)local_88 = *(v256_u *)a3;
    *(v256_u *)&local_88[32] = v1;
    *(v256_u *)&local_88[64] = v2;
    *(v256_u *)&local_88[96] = v3;
    local_b8 = *(uint128_u *)a1;
    sub_1444e2400(&local_b8, a2, ((struct s_1444e2400_2 *)(local_88)), ((struct s_1444e2400_3 *)(local_a8)), ((uint64_t)(&g_14aaf3f98)));
    return;
}

void sub_1444e2400(void *a1, uint64_t a2, struct s_1444e2400_2 *a3, struct s_1444e2400_3 *a4, uint64_t a5)
{
    v256_t v1, v2, v3;
    uint64_t v4, v9, v23, v24, v25, v26, v29, v59, v60;
    uint32_t v5, v6, v8, v10, v11, v13, v17, v18, v28, v33, v35, v39, v40, v41, v42, v43, v49, v51, v55,
        v57;
    struct s_1444e2400_32 *v7;
    float v12, v14, v16, v19, v20, v50, v53, v56, v58;
    bool v15, v27, v54;
    uint8_t v21, v34, v36, v37, v38, v44, v46, v47, v48;
    struct s_1444e2400_33 *v22;
    void *v30, *v31, *v52;
    uint128_t v32, v45;
    struct s_144b786a0_1 *v61;
    uint8_t local_618[240];
    uint8_t local_528[16];
    uint128_t local_518;
    uint8_t local_508[520];
    uint8_t local_2f8[24];
    uint8_t local_2d8[128];
    uint8_t local_258[525];

    if (a2 == 0) {
        return;
    }
    v1 = *(v256_u *)(((char *)((void *)a3)) + 8);
    v2 = *(v256_u *)(((char *)((void *)a3)) + 40);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 72);
    *(v256_u *)&local_2d8[96] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)&local_2d8[72] = v3;
    *(v256_u *)&local_2d8[40] = v2;
    *(v256_u *)&local_2d8[8] = v1;
    v4 = a3->f0x0_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_508))->ctor_2();
    *(uint64_u *)local_2d8 = v4;
    sub_144b78880(((struct s_144b78880_0 *)(local_2d8)), ((struct s_144b78880_1 *)(local_508)));
    if ((uint32_t)(v4 >> 32) == 2) {
        v5 = a3->f0x20_32;
        if ((uint8_t)sub_141ca4790(v5, 0) == 0) {
            return;
        }
        if (*(uint32_u *)&local_508[128] != v5) {
            *(uint32_u *)&local_508[128] = v5;
        }
    }
    v6 = *(uint32_u *)&g_14aaf3fa0;
    v7 = (struct s_1444e2400_32 *)a5;
    *(v256_u *)&local_618[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_618[40] = 0;
    *(ptr_u *)local_618 = (void *)&g_1461f6010;
    *(uint32_u *)&local_618[64] = 0;
    v8 = *(uint32_u *)&g_14aaf3fa4;
    *(uint128_u *)&local_618[48] = 0;
    *(uint8_t *)&local_618[76] = 0;
    *(uint128_u *)&local_618[80] = 0;
    *(uint32_u *)&local_618[96] = 0;
    *(uint8_t *)&local_618[108] = 0;
    *(uint128_u *)&local_618[112] = 0;
    *(uint32_u *)&local_618[128] = 0;
    *(uint8_t *)&local_618[140] = 0;
    *(uint128_u *)&local_618[144] = 0;
    *(uint32_u *)&local_618[160] = 0;
    *(uint8_t *)&local_618[172] = 0;
    *(uint32_u *)&local_618[192] = 0;
    *(uint128_u *)&local_618[176] = 0;
    *(uint8_t *)&local_618[204] = 0;
    *(uint128_u *)&local_618[208] = 0;
    *(uint32_u *)&local_618[224] = 0;
    *(uint64_u *)&local_618[228] = 0x3f000000;
    *(uint32_u *)&local_618[236] = 0;
    *(uint64_u *)&local_618[68] = 0xbf800000;
    *(uint64_u *)&local_618[100] = 0xbf800000;
    *(uint64_u *)&local_618[132] = 0x40c90fdb;
    *(uint64_u *)&local_618[164] = 0xbf800000;
    *(uint64_u *)&local_618[196] = 0xbf800000;
    v9 = *(uint64_u *)&g_14aaf3f98;
    if (__builtin_expect(!!((((v8 | v6) == 0) & (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) & !f32_unordered(as_f32((uint32_t)v9), 0.0f))) != 1), 0)) {
        v10 = v8;
        v11 = v6;
    } else if (f32_lessgreater(as_f32((uint32_t)(v9 >> 32)), 0.5f)) {
        v10 = 0;
        v11 = 0;
    } else {
        if (!f32_unordered(as_f32((uint32_t)(v9 >> 32)), 0.5f)) goto L_1444e2617;
        v10 = 0;
        v11 = 0;
    }
    *(uint64_u *)&local_618[224] = v9;
    *(uint32_u *)&local_618[236] = v10;
    *(uint32_u *)&local_618[232] = v11;
L_1444e2617:
    *(uint64_u *)&local_2f8[16] = a4->f0x10_64;
    *(uint128_t *)local_2f8 = *(uint128_u *)a4;
    sub_144b789b0(((struct s_14010ff10_33 *)(local_2f8)), ((struct class_1461f6010 *)(local_618)));
    v12 = v7->f0x0_f32;
    v13 = v7->f0xc_32;
    v14 = *(float_u *)&local_618[224];
    v15 = f32_unordered(v12, v14);
    if (f32_lessgreater(v12, v14)) {
        v16 = v7->f0x4_f32;
        v17 = v7->f0x8_32;
    } else if (v15) {
        v16 = v7->f0x4_f32;
        v17 = v7->f0x8_32;
    } else if (v13 != *(uint32_u *)&local_618[236]) {
        v16 = v7->f0x4_f32;
        v17 = v7->f0x8_32;
    } else {
        v18 = v7->f0x8_32;
        if (v18 != *(uint32_u *)&local_618[232]) {
            v16 = v7->f0x4_f32;
            v17 = v7->f0x8_32;
        } else {
            v16 = v7->f0x4_f32;
            v19 = *(float_u *)&local_618[228];
            if (f32_lessgreater(v16, v19)) {
                v17 = v18;
            } else {
                if (!f32_unordered(v16, v19)) goto L_1444e26b1;
                v17 = v18;
            }
        }
    }
    *(float_u *)&local_618[224] = v12;
    *(float_u *)&local_618[228] = v16;
    *(uint32_u *)&local_618[236] = v13;
    *(uint32_u *)&local_618[232] = v17;
L_1444e26b1:
    v20 = *(float_u *)&local_618[132];
    *(uint32_u *)&local_618[132] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v20), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v20)), (uint128_t)as_u32(v20));
    v21 = a4->f0x14_8;
    if (*(uint8_t *)&local_508[456] != v21) {
        *(uint8_t *)&local_508[456] = v21;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0x1fffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (v23 == v26) {
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_258))->ctor();
            v32 = *(uint128_t *)&local_508[96];
            v34 = *(uint8_t *)&local_508[264];
            v33 = *(uint32_u *)&local_508[236];
            v36 = *(uint8_t *)&local_508[312];
            v35 = *(uint32_u *)&local_508[288];
            *(ptr_u *)local_258 = (void *)&g_14666b770;
            v37 = *(uint8_t *)&local_508[336];
            v38 = *(uint8_t *)&local_508[384];
            v39 = *(uint32_u *)&local_508[64];
            *(uint128_t *)&local_258[48] = 0;
            *(uint32_u *)&local_258[64] = v39;
            v40 = *(uint32_u *)&local_508[128];
            *(uint128_t *)&local_258[80] = 0;
            *(uint128_t *)&local_258[96] = v32;
            *(uint128_t *)&local_258[112] = 0;
            v41 = *(uint32_u *)&local_508[204];
            *(uint32_u *)&local_258[128] = v40;
            v42 = *(uint32_u *)&local_508[152];
            *(uint128_u *)&local_258[136] = 0;
            *(uint32_u *)&local_258[152] = v42;
            v43 = *(uint32_u *)&local_508[176];
            *(uint128_t *)&local_258[160] = 0;
            *(uint32_u *)&local_258[176] = v43;
            *(uint128_u *)&local_258[184] = 0;
            *(uint32_u *)&local_258[200] = 0;
            *(uint32_u *)&local_258[204] = v41;
            *(uint32_u *)&local_258[208] = 0;
            *(uint8_t *)&local_258[212] = 0;
            *(uint128_u *)&local_258[216] = 0;
            *(uint32_u *)&local_258[232] = 0;
            *(uint32_u *)&local_258[236] = v33;
            *(uint32_u *)&local_258[240] = 0;
            *(uint8_t *)&local_258[244] = 0;
            *(uint128_u *)&local_258[248] = 0;
            *(uint8_t *)&local_258[264] = v34;
            *(uint128_t *)&local_258[272] = 0;
            *(uint32_u *)&local_258[288] = v35;
            *(uint128_u *)&local_258[296] = 0;
            *(uint8_t *)&local_258[312] = v36;
            v44 = *(uint8_t *)&local_508[360];
            *(uint128_t *)&local_258[320] = 0;
            *(uint8_t *)&local_258[336] = v37;
            *(uint128_u *)&local_258[344] = 0;
            v45 = *(uint128_t *)&local_508[480];
            *(uint8_t *)&local_258[360] = v44;
            v46 = *(uint8_t *)&local_508[408];
            *(uint128_t *)&local_258[368] = 0;
            *(uint8_t *)&local_258[384] = v38;
            *(uint128_u *)&local_258[392] = 0;
            *(uint8_t *)&local_258[408] = v46;
            v47 = *(uint8_t *)&local_508[432];
            v48 = *(uint8_t *)&local_508[456];
            *(uint128_t *)&local_258[416] = 0;
            *(uint8_t *)&local_258[432] = v47;
            *(uint128_u *)&local_258[440] = 0;
            *(uint8_t *)&local_258[456] = v48;
            *(uint128_t *)&local_258[464] = 0;
            *(uint128_t *)&local_258[480] = v45;
            v49 = *(uint32_u *)&local_508[516];
            *(uint32_u *)&local_258[512] = 0;
            *(uint128_t *)&local_258[496] = 0;
            *(uint32_u *)&local_258[516] = v49;
            *(uint32_u *)&local_258[520] = 0;
            *(uint8_t *)&local_258[524] = 0;
            ((struct class_1466dd8b0 *)((struct class_1466dd8b0 *)v31))->ctor(a2, ((struct class_14666b770 *)(local_258)), (uint64_t)(__noarg));
            *(uint32_u *)(((char *)(v31)) + 1268) = *(uint32_u *)&local_618[68];
            *(uint32_u *)(((char *)(v31)) + 1300) = *(uint32_u *)&local_618[100];
            *(uint32_u *)(((char *)(v31)) + 1332) = *(uint32_u *)&local_618[132];
            *(uint32_u *)(((char *)(v31)) + 1364) = *(uint32_u *)&local_618[164];
            *(uint32_u *)(((char *)(v31)) + 1396) = *(uint32_u *)&local_618[196];
            v50 = *(float_u *)&local_618[224];
            v51 = *(uint32_u *)&local_618[236];
            v52 = ((char *)(v31)) + 1424;
            v53 = *(float_u *)v52;
            v54 = f32_unordered(v50, v53);
            if (f32_lessgreater(v50, v53) || v54) {
                v56 = *(float_u *)&local_618[228];
                v55 = *(uint32_u *)&local_618[232];
            } else {
                v57 = *(uint32_u *)&local_618[232];
                if (v51 != *(uint32_u *)(((char *)(v31)) + 1436)) {
                    v55 = v57;
                    v56 = *(float_u *)&local_618[228];
                } else if (v57 != *(uint32_u *)(((char *)(v31)) + 1432)) {
                    v55 = v57;
                    v56 = *(float_u *)&local_618[228];
                } else {
                    v56 = *(float_u *)&local_618[228];
                    v58 = *(float_u *)(((char *)(v31)) + 1428);
                    if (f32_lessgreater(v56, v58)) {
                        v55 = v57;
                    } else {
                        if (!f32_unordered(v56, v58)) goto L_1444e2a64;
                        v55 = v57;
                    }
                }
            }
            *(float_u *)v52 = v50;
            *(float_u *)(((char *)(v31)) + 1428) = v56;
            *(uint32_u *)(((char *)(v31)) + 1436) = v51;
            *(uint32_u *)(((char *)(v31)) + 1432) = v55;
        L_1444e2a64:
            sub_144b78800(v31, a3->f0x0_32);
            v59 = a3->f0x44_64;
            v60 = a3->f0x4c_64;
            *(uint64_u *)local_528 = v59;
            *(uint64_u *)&local_528[8] = v60;
            if (v59 != 0) {
                v61 = (struct s_144b786a0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_528)));
                if (v61 != NULL) {
                    sub_144b786a0(((struct class_1466dd8b0 *)(v31)), v61);
                }
            }
            local_518 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_518)), ((struct s_1400016d0_33 *)(v31)), 116, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_1444e2b00(void *a1, uint64_t a2, void *a3, struct s_1444e2b00_3 *a4, uint64_t a5)
{
    struct s_1444e2b00_32 *v1;
    v256_t v2, v3, v4;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[24];
    uint8_t local_a8[128];

    v1 = (struct s_1444e2b00_32 *)a5;
    local_108 = *(uint128_u *)&g_14aaf3f98;
    if (v1 != NULL && (int32_t)v1->f0xc_32 >= 1) {
        *(uint64_u *)local_f8 = v1->f0x8_64;
        *(uint32_u *)&local_f8[8] = v1->f0x10_32;
        sub_1431c7fd0(((struct s_140341340_1 *)(&local_d8)), ((struct s_1403bc1c0_2 *)(local_f8)));
        local_108 = local_d8;
    }
    *(uint64_u *)&local_c8[16] = a4->f0x10_64;
    *(uint128_t *)local_c8 = *(uint128_u *)a4;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    v3 = *(v256_u *)(((char *)(a3)) + 64);
    v4 = *(v256_u *)(((char *)(a3)) + 96);
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[64] = v3;
    *(v256_u *)&local_a8[96] = v4;
    local_e8 = *(uint128_u *)a1;
    sub_1444e2400(&local_e8, a2, ((struct s_1444e2400_2 *)(local_a8)), ((struct s_1444e2400_3 *)(local_c8)), ((uint64_t)(&local_108)));
    return;
}

void sub_1444e2bf0(void *a1, uint64_t a2, struct s_1444e2bf0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    v256_t v1, v2, v3;
    uint64_t v4, v13, v14, v15, v16, v19, v40, v41;
    int32_t v5, v9, v11, v12, v18, v23, v25, v29, v30, v31, v32, v33, v39;
    float v6;
    uint128_t v7, v10, v22, v35;
    struct s_1444e2bf0_32 *v8;
    bool v17;
    void *v20, *v21;
    uint8_t v24, v26, v27, v28, v34, v36, v37, v38;
    struct s_144b786a0_1 *v42;
    uint8_t local_548[16];
    uint128_t local_538;
    uint8_t local_528[520];
    uint8_t local_318[128];
    uint8_t local_298[525];

    if (a2 == 0) {
        return;
    }
    v1 = *(v256_u *)(((char *)((void *)a3)) + 8);
    v2 = *(v256_u *)(((char *)((void *)a3)) + 40);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 72);
    *(v256_u *)&local_318[96] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)&local_318[72] = v3;
    *(v256_u *)&local_318[40] = v2;
    *(v256_u *)&local_318[8] = v1;
    v4 = a3->f0x0_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_528))->ctor_2();
    *(uint64_u *)local_318 = v4;
    sub_144b78880(((struct s_144b78880_0 *)(local_318)), ((struct s_144b78880_1 *)(local_528)));
    if ((uint32_t)(v4 >> 32) == 2) {
        v5 = a3->f0x20_32;
        if ((uint8_t)sub_141ca4790(v5, 0) == 0) {
            return;
        }
        if (*(uint32_u *)&local_528[128] != v5) {
            *(uint32_u *)&local_528[128] = v5;
        }
    }
    v6 = as_f32(a7);
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 3.1415927f), (uint128_t)as_u32(v6), 0x3ff33333), 0x3ff33333);
    if (*(uint8_t *)&local_528[456] != (uint8_t)a4) {
        *(uint8_t *)&local_528[456] = a4;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = a9;
    v10 = a8;
    v11 = a6;
    v12 = a5;
    v13 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v8->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v19 = v8->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v8->f0x30_32;
            v20 = (void *)v8->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v8->f0x8_32 * (uint32_t)v13;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v21);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_298))->ctor();
            v22 = *(uint128_t *)&local_528[96];
            v24 = *(uint8_t *)&local_528[264];
            v23 = *(uint32_u *)&local_528[236];
            v26 = *(uint8_t *)&local_528[312];
            v25 = *(uint32_u *)&local_528[288];
            v27 = *(uint8_t *)&local_528[336];
            v28 = *(uint8_t *)&local_528[384];
            *(ptr_u *)local_298 = (void *)&g_14666b770;
            v29 = *(uint32_u *)&local_528[64];
            *(uint128_t *)&local_298[48] = 0;
            *(uint32_u *)&local_298[64] = v29;
            v30 = *(uint32_u *)&local_528[128];
            *(uint128_t *)&local_298[80] = 0;
            *(uint128_t *)&local_298[96] = v22;
            *(uint128_t *)&local_298[112] = 0;
            v31 = *(uint32_u *)&local_528[204];
            *(uint32_u *)&local_298[128] = v30;
            v32 = *(uint32_u *)&local_528[152];
            *(uint128_u *)&local_298[136] = 0;
            *(uint32_u *)&local_298[152] = v32;
            v33 = *(uint32_u *)&local_528[176];
            *(uint128_t *)&local_298[160] = 0;
            *(uint32_u *)&local_298[176] = v33;
            *(uint128_u *)&local_298[184] = 0;
            *(uint32_u *)&local_298[200] = 0;
            *(uint32_u *)&local_298[204] = v31;
            *(uint32_u *)&local_298[208] = 0;
            *(uint8_t *)&local_298[212] = 0;
            *(uint128_u *)&local_298[216] = 0;
            *(uint32_u *)&local_298[232] = 0;
            *(uint32_u *)&local_298[236] = v23;
            *(uint32_u *)&local_298[240] = 0;
            *(uint8_t *)&local_298[244] = 0;
            *(uint128_u *)&local_298[248] = 0;
            *(uint8_t *)&local_298[264] = v24;
            *(uint128_t *)&local_298[272] = 0;
            *(uint32_u *)&local_298[288] = v25;
            *(uint128_u *)&local_298[296] = 0;
            *(uint8_t *)&local_298[312] = v26;
            v34 = *(uint8_t *)&local_528[360];
            *(uint128_t *)&local_298[320] = 0;
            *(uint8_t *)&local_298[336] = v27;
            *(uint128_u *)&local_298[344] = 0;
            v35 = *(uint128_t *)&local_528[480];
            *(uint8_t *)&local_298[360] = v34;
            v36 = *(uint8_t *)&local_528[408];
            *(uint128_t *)&local_298[368] = 0;
            *(uint8_t *)&local_298[384] = v28;
            *(uint128_u *)&local_298[392] = 0;
            *(uint8_t *)&local_298[408] = v36;
            v37 = *(uint8_t *)&local_528[432];
            v38 = *(uint8_t *)&local_528[456];
            *(uint128_t *)&local_298[416] = 0;
            *(uint8_t *)&local_298[432] = v37;
            *(uint128_u *)&local_298[440] = 0;
            *(uint8_t *)&local_298[456] = v38;
            *(uint128_t *)&local_298[464] = 0;
            *(uint128_t *)&local_298[480] = v35;
            v39 = *(uint32_u *)&local_528[516];
            *(uint32_u *)&local_298[512] = 0;
            *(uint128_t *)&local_298[496] = 0;
            *(uint32_u *)&local_298[516] = v39;
            *(uint32_u *)&local_298[520] = 0;
            *(uint8_t *)&local_298[524] = 0;
            ((struct class_1466dd8b0 *)((struct class_1466dd8b0 *)v21))->ctor(a2, ((struct class_14666b770 *)(local_298)), (uint64_t)(__noarg));
            sub_144b789f0(((struct class_1466dd8b0 *)(v21)), v12, v10, v7, v11, v9);
            sub_144b78800(v21, a3->f0x0_32);
            v40 = a3->f0x44_64;
            v41 = a3->f0x4c_64;
            *(uint64_u *)local_548 = v40;
            *(uint64_u *)&local_548[8] = v41;
            if (v40 != 0) {
                v42 = (struct s_144b786a0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_548)));
                if (v42 != NULL) {
                    sub_144b786a0(((struct class_1466dd8b0 *)(v21)), v42);
                }
            }
            local_538 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_538)), ((struct s_1400016d0_33 *)(v21)), 116, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_1444e3090(struct s_1444e3090_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v8, v9, v10, v11, v14;
    struct s_1444e3090_32 *v3;
    uint32_t v4, v13, v17;
    struct s_1444e3090_33 *v5;
    struct s_144695350_0 *v6;
    struct s_1444e3090_34 *v7;
    bool v12;
    void *v15, *v16;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444e3090_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e23920(v4) != 0) {
        return;
    }
    v5 = (struct s_1444e3090_33 *)sub_144da10f0(v4);
    v6 = (struct s_144695350_0 *)sub_1400febc0(((void *)(v5->f0x650_64)), ((void *)(v5->f0x660_64)), 7, 1);
    if (v6 == NULL) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v16))->ctor((uint64_t)((uint32_t)a3 << 8) | 0x80, 0);
                sub_1446952f0(v16, v3, a2);
                local_48 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v16)), 113, 0.0, 0, 0, 0, 0, 0);
                goto L_b12;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    sub_1446952f0(v6, v3, a2);
    sub_144695350(v6, a3);
L_b12:
    if (a3 == 0) {
        if (sub_145049640(v3->f0x9c_32) != 0) {
            v17 = (uint32_t)sub_140263e90(v3);
            sub_141c2b9a0(v3, v17 + (v17 == 0)); return;
        }
    }
    return;
}

void sub_1444e3260(struct s_1444e3260_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444e3260_32 *v3;
    struct s_1444e3260_33 *v4;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444e3260_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_1444e3260_33 *)sub_144da10f0(v3->f0x9c_32);
            v5 = (void *)sub_1400febc0(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 7, 1);
            if (v5 != NULL) {
                sub_144668ce0(v5, a2); return;
            }
        }
    }
    return;
}

void sub_1444e32d0(struct s_1444e32d0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_1444e32d0_32 *v3;
    struct s_1444e32d0_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444e32d0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_1444e32d0_33 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x134_32 = as_u32(a2);
            }
        }
    }
    return;
}

void sub_1444e3330(void *a1)
{
    uint128_t v1, v12;
    struct s_1444e3330_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v15, v16, v17, v18, v21;
    bool v7, v19;
    uint32_t v8, v20;
    void *v10, *v22;
    struct class_1466d57e0 *v11;
    struct s_1444e3330_32 *v14;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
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
                v10 = (void *)v2->f0x0_64;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                if (v10 == NULL) break;
                v11 = ((struct class_1466d57e0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1466d57e0 *)(v11))->ctor(0, 0);
                v12 = *(uint128_u *)a1;
                v13 = (uint64_t)local_38;
                goto L_b19;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    if (sub_14526e340(((struct s_1404372d0_0 *)(local_48))) == 0) {
        return;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v11 = ((struct class_1466d57e0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v11);
            }
            ((struct class_1466d57e0 *)(v11))->ctor(0, 0);
            v12 = *(uint128_u *)a1;
            v13 = (uint64_t)local_28;
            goto L_b19;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
L_b19:
    *(uint128_t *)v13 = v12;
    sub_141a5f680(((struct s_141322e40_0 *)(v13)), ((struct s_1400016d0_33 *)(v11)), 112, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e34f0(struct s_1444e34f0_0 *a1, void *a2, struct s_1444e34f0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v16, v18, v19, v20, v21, v24;
    struct s_1444e34f0_32 *v3;
    bool v8, v22;
    uint32_t v9, v23;
    void *v11, *v25;
    struct class_1466d57e0 *v12;
    struct s_1444e34f0_2 *v13, *v26;
    uint128_t v14, v15, v27;
    struct s_1444e34f0_33 *v17;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        if (sub_14526e340(((struct s_1404372d0_0 *)(local_58))) != 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    v11 = (void *)v3->f0x0_64;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    if (v11 == NULL) break;
                    v12 = ((struct class_1466d57e0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    ((struct class_1466d57e0 *)(v12))->ctor(0, 0);
                    if (a3 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1 ? a3 : NULL;
                    }
                    v14 = *(uint128_t *)a2;
                    *(uint8_t *)(((char *)((void *)v12)) + 268) = 1;
                    *(uint128_t *)(((char *)((void *)v12)) + 272) = v14;
                    sub_14546b690(((char *)((void *)v12)) + 288, v13);
                    v15 = *(uint128_u *)a1;
                    v16 = (uint64_t)local_38;
                    goto L_b24;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0x1fffe) break;
        v19 = (uint64_t)(uint32_t)v18 << 2;
        v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
        v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
        v22 = v18 == v21;
        if (v18 == v21) {
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) break;
            v12 = ((struct class_1466d57e0 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v12);
            }
            ((struct class_1466d57e0 *)(v12))->ctor(0, 0);
            if (a3 == NULL) {
                v26 = NULL;
            } else {
                v26 = ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1 ? a3 : NULL;
            }
            v27 = *(uint128_t *)a2;
            *(uint8_t *)(((char *)((void *)v12)) + 268) = 1;
            *(uint128_t *)(((char *)((void *)v12)) + 272) = v27;
            sub_14546b690(((char *)((void *)v12)) + 288, v26);
            v15 = *(uint128_u *)a1;
            v16 = (uint64_t)local_48;
            goto L_b24;
        }
        v18 = v22 ? v18 : v21;
    }
    __trap("bp");
L_b24:
    *(uint128_t *)v16 = v15;
    sub_141a5f680(((struct s_141322e40_0 *)(v16)), ((struct s_1400016d0_33 *)(v12)), 112, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e3710(struct s_1444e3710_0 *a1, struct s_1444e3710_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v5, v6, v8, v9, v14, v15, v16, v19, v21;
    struct s_144fdb1c0_1 *v3;
    uint32_t v7, v12, v13;
    struct s_144fdb1c0_1 *v10;
    uint8_t v11;
    struct s_144fdb1c0_1 *v17;
    struct s_145224ba0_1 *v18;
    void *v20;
    struct s_141a5f680_1 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[37];
    uint8_t local_140[56];
    uint8_t local_108[69];
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_188 = v1;
    *(uint64_u *)&local_188[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144fdb1c0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_188 = v4;
    *(uint64_u *)&local_188[8] = v5;
    if (v4 != 0) {
        v6 = sub_140350170(((struct s_1404372d0_0 *)(local_188)));
        if (v6 != 0) {
            v7 = 0;
            goto L_b7;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 16))) & 7) == 0) {
        return;
    }
    v6 = 0;
    v7 = (rbp & 0xffffffffffffff00) | 1;
L_b7:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_198 = 0;
    }
    sub_1444e3aa0(((struct s_1419f72f0_32 *)(local_198)), a2->f0x40_32);
    v8 = a2->f0x20_64;
    v9 = a2->f0x28_64;
    *(uint64_u *)&local_198[8] = v6;
    *(uint64_u *)local_188 = v8;
    *(uint64_u *)&local_188[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
        v11 = v7;
    } else {
        v10 = (struct s_144fdb1c0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
        if (v10 == NULL) {
            v11 = v7;
        } else {
            if (a2->f0x20_32 != a1->f0x0_32 || a2->f0x24_32 != a1->f0x4_32 || a2->f0x28_32 != a1->f0x8_32 || a2->f0x2c_32 != a1->f0xc_32) {
                *(uint8_t *)&local_198[2] = *(uint8_t *)&local_198[2] | 0x80;
            }
            v11 = v7;
        }
    }
    v12 = a2->f0x48_32;
    v13 = a2->f0x4c_32;
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_188)));
    v14 = *(uint64_u *)local_198;
    *(uint32_u *)&local_108[28] = a2->f0x44_32;
    *(uint32_u *)&local_108[56] = v12;
    *(uint64_u *)&local_108[16] = v14;
    *(uint8_t *)&local_108[68] = 1;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), v10);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_188)), v3);
    v15 = a2->f0x30_64;
    v16 = a2->f0x38_64;
    *(uint64_u *)local_b8 = v15;
    *(uint64_u *)&local_b8[8] = v16;
    if (v15 == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_144fdb1c0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_b8)));
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_178)), v17);
    if (v13 != 0) {
        *(uint32_u *)&local_108[60] = v13;
    }
    if (v11 == 0) {
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[8]));
        sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), v18);
        v19 = *(uint64_u *)&local_b8[13];
        *(uint128_t *)&local_168[16] = *(uint128_t *)local_b8;
        *(uint64_u *)&local_168[29] = v19;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(local_a0)));
        *(uint64_u *)&local_140[24] = *(uint64_u *)&local_a0[24];
        local_78 = *(uint128_t *)(((char *)((void *)v18)) + 112);
        sub_144dc3790(&local_78, local_108);
    } else {
        v20 = ((char *)((void *)a2)) + 16;
        local_58 = *(uint128_t *)v20;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_b8)), &local_58);
        v21 = *(uint64_u *)&local_b8[13];
        *(uint128_t *)&local_168[16] = *(uint128_t *)local_b8;
        *(uint64_u *)&local_168[29] = v21;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(local_a0)));
        *(uint64_u *)&local_140[24] = *(uint64_u *)&local_a0[24];
        *(uint128_t *)local_108 = *(uint128_t *)v20;
    }
    v22 = (struct s_141a5f680_1 *)sub_14154fb00(((struct s_14154fb00_0 *)(local_188)));
    if (v22 != NULL) {
        local_68 = *(uint128_u *)a1;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), v22, 108, 0.0, 0, 0, 0, 0, 0);
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_140[48]));
    if (v23 != NULL) {
        sub_1452e2b10(v23, *(uint16_u *)&local_140[40]);
    }
    *(uint64_u *)&local_140[48] = 0;
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
    if (v24 != NULL) {
        sub_1452e2b10(v24, *(uint16_u *)local_168);
    }
    *(uint64_u *)&local_168[8] = 0;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[8]));
    if (v25 != NULL) {
        sub_1452e2b10(v25, *(uint16_u *)local_178);
    }
    *(uint64_u *)&local_178[8] = 0;
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
    if (v26 != NULL) {
        sub_1452e2b10(v26, *(uint16_u *)local_188);
    }
    return;
}

void sub_1444e3aa0(struct s_1444e3aa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2 << 4;
    v2 = ((a2 >> 3) & 1) | (((a2 & 4) << 26) | (v1 & 0x20)) | (((uint32_t)(((uint8_t)a2 & 1) == 0) << 16) | a1->f0x0_32) | 0x204;
    a1->f0x0_32 = v2;
    if (((uint8_t)a2 & 0x10) != 0) {
        a1->f0x5_8 = a1->f0x5_8 | 1;
    }
    v3 = ((a2 & 0x40) << 9) | ((a2 & 0x20) << 17) | v2;
    if (((uint8_t)a2 & 0x60) != 0) {
        a1->f0x0_32 = v3;
    }
    if ((int8_t)a2 <= -1) {
        a1->f0x5_8 = a1->f0x5_8 | 2;
    }
    v4 = ((a2 << 7) & 0x20000) | ((v1 & 0x2000) | ((a2 >> 1) & 0x80)) | v3;
    if ((a2 & 0x700) != 0) {
        a1->f0x0_32 = v4;
    }
    if ((a2 >> 11) & 1) {
        a1->f0x5_8 = a1->f0x5_8 | 8;
    }
    if ((a2 >> 12) & 1) {
        a1->f0x5_8 = a1->f0x5_8 | 0x20;
    }
    if ((a2 >> 13) & 1) {
        a1->f0x0_32 = v4 | 0x4000;
    }
    a1->f0x4_32 = a1->f0x4_32 | ((a2 >> 14) & 1 ? (uint32_t)0x10000 : 0x2000000);
    return;
}

void sub_1444e3b90(void *a1, void *a2, uint32_t a3)
{
    struct s_1444e3b90_35 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12, *v13;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_40 = 0;
    }
    sub_1444e3aa0(((struct s_1419f72f0_32 *)(&local_40)), a3);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v10))->ctor(0);
            local_28 = *(uint128_t *)a2;
            sub_1415503b0(((struct class_14652e0f0 *)(v10)), &local_28, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = local_40;
            v12 = ((char *)(v10)) + 2104;
            *(uint32_u *)v12 = *(uint32_u *)v12 | (uint32_t)v11;
            v13 = ((char *)(v10)) + 2108;
            *(uint32_u *)v13 = *(uint32_u *)v13 | (uint32_t)(v11 >> 32);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v10)), 107, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1444e3d10(void *a1, struct s_1444e3d10_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v2, v8, v17, v19, v21, v23, v25, v26, v27, v28, v31, v35, v36, v37, v38, v41;
    struct s_1444e3d10_32 *v3;
    uint128_t v4;
    uint8_t v5, v6, v7, v10;
    struct s_1444e3d10_33 *v9;
    uint32_t v11, v12, v13, v14, v15, v30, v40;
    struct class_14621d5c0 *v16;
    struct s_1444e3d10_34 *v18;
    int32_t v20;
    struct s_1444e3d10_35 *v22;
    struct s_1444e3d10_37 *v24;
    bool v29, v39;
    void *v32, *v42;
    struct class_146404bd0 *v33;
    struct s_1444e3d10_36 *v34;
    uint8_t local_98[16];
    uint128_t local_58;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v3 = (struct s_1444e3d10_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
        return 0;
    }
    v4 = *(uint128_u *)a1;
    v5 = a8;
    v6 = a7;
    v7 = a6;
    if (v4 == 0) {
        v8 = __clobbered_r8;
        v9 = NULL;
    } else {
        *(uint64_u *)local_98 = v4;
        *(uint64_u *)&local_98[8] = (uint64_t)(v4 >> 64);
        if ((uint64_t)v4 == 0) {
            v8 = (uint64_t)(v4 >> 64);
            v9 = NULL;
        } else {
            v9 = (struct s_1444e3d10_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
            v8 = __clobbered_r8;
        }
    }
    v10 = a5;
    v11 = (v8 & 0xffffffffffffff00) | v10;
    v12 = (uint32_t)a4 << 12;
    v13 = v7 == 0 ? v12 : v12 + 0x80000;
    v14 = v6 == 0 ? v13 : v13 + 8;
    v15 = v5 != 0 ? v14 : v14 + 64;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if ((uint8_t)sub_14506d5a0(v9->f0x9c_32) != 0) {
            v16 = (struct class_14621d5c0 *)sub_140871a00();
            if (v16 == NULL) {
                v17 = v9->f0x9c_32;
                v16 = NULL;
            } else {
                ((struct class_14621d5c0 *)(v16))->ctor(v3, 89, 0, 0, 0xffffffff);
                v17 = v9->f0x9c_32;
            }
            sub_140871790(v17, v16);
        }
        v18 = (struct s_1444e3d10_34 *)sub_144da10f0(v9->f0x9c_32);
        v11 = v11;
        if (__builtin_expect(!!(v18 != NULL), 1)) {
            v19 = v18->f0x3c0_64;
            if ((v19 >> 46) & 1) {
                v20 = v18->f0x3b8_32;
                if (v20 >= 1) {
                    v21 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v21 << 2) + 850) << 16 == 0x16e0000) break;
                        v21 = v21 + 1;
                        if ((uint64_t)v20 == v21) goto L_b27;
                    }
                    v22 = (struct s_1444e3d10_35 *)sub_144eb7510(((struct class_146628a10 *)(v18->f0x650_64)), 366);
                    if (v22 != NULL) {
                        if (v10 != 0) {
                            if ((int16_t)v19 > -1) {
                                v11 = 1;
                                goto L_b27;
                            }
                            v23 = 0;
                            while ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v23 << 2) + 850) << 16 != 0xcf0000) {
                                v23 = v23 + 1;
                                if ((uint64_t)v20 == v23) goto L_b27;
                            }
                        }
                        sub_1434584e0(v22, v3);
                        if (v22->f0x2f0_64 != v15) {
                            v22->f0x2f0_64 = v15;
                        }
                        sub_14343ae30(v22, a3, 0);
                        return 1;
                    }
                }
            }
        }
    }
L_b27:
    if ((uint8_t)v11 == 0) {
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v25 = v24->f0x20_64;
        for (;;) {
            if ((uint32_t)v25 == 0x1fffe) break;
            v26 = (uint64_t)(uint32_t)v25 << 2;
            v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
            v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
            v29 = v25 == v28;
            if (v25 == v28) {
                v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                v31 = v24->f0x28_64 + v26;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
                v32 = (void *)v24->f0x0_64;
                if (v32 == NULL) break;
                v33 = ((struct class_146404bd0 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
                if (v24->f0x18_64 != 0) {
                    sub_14004c030(v24, v33);
                }
                ((struct class_146405e60 *)((struct class_146405e60 *)v33))->ctor(v3, v15, a3);
                goto L_b42;
            }
            v25 = v29 ? v25 : v28;
        }
        __trap("bp");
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (v35 == v38) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v33 = ((struct class_146404bd0 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v33);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v3);
            ((struct class_146404bd0 *)(v33))->ctor(((struct s_1401013c0_1 *)(local_98)), -1.0f, 0xffffffff);
            sub_14342ad10(((struct class_1463ca1c0 *)(v33)), v3);
            *(uint64_u *)(((char *)((void *)v33)) + 2728) = v15;
            sub_140d19fb0(((struct class_1463ca1c0 *)(v33)), a3);
            goto L_b42;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
L_b42:
    local_58 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v33)), 106, 0.0, 0, 0, 0, 0, 0);
    return 1;
}

void sub_1444e40e0(struct s_1444e40e0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11;
    struct s_1408a52a0_0 *v3;
    struct s_1444e40e0_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1a8 = v1;
    *(uint64_u *)&local_1a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1408a52a0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    *(uint32_u *)&local_1a8[212] = 0x42480000;
    *(uint32_u *)&local_1a8[92] = 0x3f800000;
    *(uint32_u *)&local_1a8[64] = 0x820000;
    local_48 = *(uint128_t *)a2;
    sub_1452fe1a0(local_1a8, &local_48);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 0x400000, a3, 0xbf800000);
            local_1b0 = (uint64_t)v13;
            sub_1408f35f0(v3, &local_1b0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1444e4340(struct s_1444e4340_0 *a1, struct s_145224ba0_1 *a2, void *a3)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13, v16, v23, v25, v27, v32, v34, v36, v41, v43, v45, v50, v52,
        v54, v59, v61, v63, v66, v67, v68, v69, v72;
    struct s_1444e4340_32 *v3;
    struct s_1444e4340_33 *v4;
    struct s_1444e4340_34 *v5;
    struct s_1408a52a0_0 *v6;
    bool v11, v28, v37, v46, v55, v64, v70;
    uint32_t v12, v20, v21, v22, v24, v26, v29, v30, v31, v33, v35, v38, v39, v40, v42, v44, v47, v48,
        v49, v51, v53, v56, v57, v58, v60, v62, v71;
    void *v14, *v15, *v73, *v74;
    struct s_141154e20_0 *v17;
    uint8_t v18;
    struct s_1444e4340_35 *v19;
    struct s_1444e4340_36 *v65;
    uint8_t local_98[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444e4340_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
    if (__builtin_expect(!!(a2 == NULL || v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_1444e4340_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v4) == 0) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = (struct s_1408a52a0_0 *)v4->f0x898_64;
    v7 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            local_48 = *(uint128_t *)a3;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), a2);
            ((struct class_1466ab6d0 *)((struct class_1466ab6d0 *)v15))->ctor(((struct s_14048a690_39 *)(local_98)), &local_48);
            *(uint64_u *)local_98 = 0;
            v16 = sub_1408a52a0(v6, local_98);
            v17 = ((struct s_1402f3050_32 *)(*(ptr_u *)local_98));
            if (((uint8_t)v16 & (v17 != NULL)) != 0) {
                v18 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v15)) + 208) << 21) >> 21));
                if (v18 <= 3) {
                    switch ((uint64_t)v18) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v17, ((struct class_1466a9750 *)(v15))) != 0) goto L_b23;
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v20 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                        v23 = v19->f0x20_64;
                        v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v25 = v22 & 0x1ffff;
                        v26 = v22 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                            v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v25);
                            v28 = v23 == v27;
                            v23 = v28 ? v23 : v27;
                            if (v28) goto L_b20;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v17, v15) != 0) goto L_b23;
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v29 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v30 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                        v31 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
                        v32 = v19->f0x20_64;
                        v33 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v34 = v31 & 0x1ffff;
                        v35 = v31 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0x1ffff) | v35;
                            v36 = atomic_cas64((uint64_t)&v19->f0x20_64, v32, ((v32 & 0xffffffff00000000) + 0x100000000) | v34);
                            v37 = v32 == v36;
                            v32 = v37 ? v32 : v36;
                            if (v37) goto L_b20;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v17, v15) != 0) goto L_b23;
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v38 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v39 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                        v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
                        v41 = v19->f0x20_64;
                        v42 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v43 = v40 & 0x1ffff;
                        v44 = v40 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
                            v45 = atomic_cas64((uint64_t)&v19->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                            v46 = v41 == v45;
                            v41 = v46 ? v41 : v45;
                            if (v46) goto L_b20;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v17, ((struct class_1466a9750 *)(v15))) != 0) goto L_b23;
                        sub_140216210(((struct class_1466c1a00 *)(v15)));
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v47 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
                        v48 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                        v49 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
                        v50 = v19->f0x20_64;
                        v51 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                        v52 = v49 & 0x1ffff;
                        v53 = v49 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v52 << 2)) = ((uint32_t)v50 & 0x1ffff) | v53;
                            v54 = atomic_cas64((uint64_t)&v19->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v52);
                            v55 = v50 == v54;
                            v50 = v55 ? v50 : v54;
                            if (v55) goto L_b20;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v15)));
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v56 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
            v57 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
            v58 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
            v59 = v19->f0x20_64;
            v60 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v61 = v58 & 0x1ffff;
            v62 = v58 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v61 << 2)) = ((uint32_t)v59 & 0x1ffff) | v62;
                v63 = atomic_cas64((uint64_t)&v19->f0x20_64, v59, ((v59 & 0xffffffff00000000) + 0x100000000) | v61);
                v64 = v59 == v63;
                if (v59 != v63) {
                    v59 = v64 ? v59 : v63;
                } else {
                    break;
                }
            }
        L_b20:
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v15);
            }
        L_b23:
            v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v66 = v65->f0x20_64;
            for (;;) {
                if ((uint32_t)v66 == 0x1fffe) break;
                v67 = (uint64_t)(uint32_t)v66 << 2;
                v68 = (*(uint32_u *)(v65->f0x28_64 + v67) & 0x1ffff) | (v66 & 0xffffffff00000000);
                v69 = atomic_cas64((uint64_t)&v65->f0x20_64, v66, v68);
                v70 = v66 == v69;
                if (v66 == v69) {
                    v71 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
                    v72 = v65->f0x28_64 + v67;
                    *(uint32_u *)v72 = *(uint32_u *)v72 | v65->f0x30_32;
                    v73 = (void *)v65->f0x0_64;
                    if (v73 == NULL) break;
                    v74 = ((char *)(v73)) + v65->f0x8_32 * (uint32_t)v66;
                    if (v65->f0x18_64 != 0) {
                        sub_14004c030(v65, v74);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v74))->ctor(v6, 2, 0);
                    local_58 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v74)), 99, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v66 = v70 ? v66 : v69;
            }
            __trap("bp");
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e4910(void *a1, int32_t a2, struct s_1444e4910_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v12;
    struct s_1444e4910_32 *v4;
    uint32_t v5, v11;
    bool v10;
    void *v13, *v14;
    uint8_t local_58[16];
    uint128_t local_48;

    if (((a2 != -1) & (a2 < 1)) != 0) {
        return;
    }
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_58)))));
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a5;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            ((struct class_14665fc80 *)((struct class_14665fc80 *)v14))->ctor((uint32_t)a2, ((void *)(v3)), a4, v5);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v14)), 97, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int32_t sub_1444e4a40(void *a1, void *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    struct s_141980f20_1 *v4;
    uint64_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[96];

    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)local_68 = *(v256_u *)a2;
    *(v256_u *)&local_68[64] = v2;
    *(v256_u *)&local_68[32] = v1;
    *(uint32_u *)&local_68[4] = 2;
    v3 = *(uint32_u *)&local_68[12];
    *(uint32_u *)&local_68[12] = (*(uint32_u *)&local_68[8] | v3) != 0 ? v3 : 0xaaf21138;
    local_78 = *(uint128_u *)a1;
    v4 = (struct s_141980f20_1 *)sub_1444d5d90(&local_78, ((struct s_1444d5d90_1 *)(local_68)));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        local_88 = *(uint128_u *)a1;
        v5 = sub_1444d60b0(((struct s_14007c4d0_32 *)(&local_88)), local_68, v4);
    }
    return v5;
}

void sub_1444e4ad0(void *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    struct s_140872980_1 *v2;
    float v3, v4, v5, v6;
    uint128_t v7;
    struct s_1444e4ad0_32 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint32_t v14;
    void *v16, *v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a6;
    if (((v1 != -1) & (v1 < 1)) != 0) {
        return;
    }
    v2 = (struct s_140872980_1 *)sub_1415a98f0(a2);
    if (v2 == NULL) {
        return;
    }
    if (0.0f > as_f32((uint32_t)a4)) {
        do {
            v3 = as_f32((uint32_t)a4) + 6.2831855f;
            a4 = insert128(a4, as_u32(v3), 0, 32);
        } while (0.0f > v3);
    }
    v4 = (float)v1;
    if (as_f32((uint32_t)a4) > 6.2831855f) {
        do {
            v5 = as_f32((uint32_t)a4) + -6.2831855f;
            a4 = insert128(a4, as_u32(v5), 0, 32);
        } while (v5 > 6.2831855f);
    }
    v6 = v4 * 0.001f;
    v7 = a5;
    ((struct class_1466731a0 *)((struct class_1466731a0 *)local_98))->ctor();
    sub_145868310(((struct s_1402b7250_1 *)(local_98)), v2, 0);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            local_a8 = *(uint128_t *)a3;
            ((struct class_1466723f0 *)((struct class_1466723f0 *)v17))->ctor(&local_a8, a4, v7, 2, v6, ((uint64_t)(local_98)), 0);
            local_b8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_b8)), ((struct s_1400016d0_33 *)(v17)), 95, 0.0, 0, 0, 0, 0, 0);
            ((struct class_1466731d0 *)((struct class_1466731d0 *)local_98))->dtor();
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1444e4cc0(struct s_1444e4cc0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11;
    struct s_140440d80_0 *v3;
    struct s_1444e4cc0_32 *v4;
    bool v9;
    uint32_t v10, v14;
    void *v12, *v13;
    uint128_t v15;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_b8 = v1;
    *(uint64_u *)&local_b8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_140440d80_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_b8)));
    if (v3 == NULL) {
        return;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_78, &local_c8);
    ((struct class_1466731a0 *)((struct class_1466731a0 *)local_b8))->ctor();
    sub_141c3c870(((struct s_1402b7250_1 *)(local_b8)), &local_c8, a3, 0, 0);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = (uint32_t)a4 + 1;
            v15 = sub_140440d80(v3);
            local_58 = local_c8;
            ((struct class_1466723f0 *)((struct class_1466723f0 *)v13))->ctor(&local_58, v15, a2, v14, 0xbf800000, ((uint64_t)(local_b8)), 0);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v13)), 94, 0.0, 0, 0, 0, 0, 0);
            ((struct class_1466731d0 *)((struct class_1466731d0 *)local_b8))->dtor();
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1444e4e90(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;
    float v2, v3, v4, v5;
    struct s_1444e4e90_32 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (((v1 != -1) & (v1 < 1)) != 0) {
        return;
    }
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a3)), 0)) {
        do {
            v2 = as_f32((uint32_t)a3) + 6.2831855f;
            a3 = insert128(a3, as_u32(v2), 0, 32);
        } while (0.0f > v2);
    }
    v3 = (float)v1;
    if (as_f32((uint32_t)a3) > 6.2831855f) {
        do {
            v4 = as_f32((uint32_t)a3) + -6.2831855f;
            a3 = insert128(a3, as_u32(v4), 0, 32);
        } while (v4 > 6.2831855f);
    }
    v5 = v3 * 0.001f;
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            local_58 = *(uint128_t *)a2;
            ((struct class_146672830 *)((struct class_146672830 *)v15))->ctor(&local_58, a3, a4, 2, v5);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v15)), 95, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e5030(struct s_1437c0880_1 *a1)
{
    uint32_t v1;
    struct s_141a5f680_1 *v2;
    uint128_t local_88;
    uint8_t local_70[101];

    sub_1437c0880(((struct s_1437c0880_0 *)(local_70)), a1);
    *(uint8_t *)&local_70[100] = *(uint8_t *)&local_70[100] | 4;
    *(uint32_u *)&local_70[64] = *(uint32_u *)&local_70[64] | 0x22000;
    v1 = *(uint32_u *)&local_70[92];
    *(uint32_u *)&local_70[92] = v1 | 0x10000000;
    if (*(uint8_t *)&local_70[32] == 1) {
        *(uint32_u *)&local_70[92] = v1 | 0x14000000;
    }
    v2 = (struct s_141a5f680_1 *)sub_1444dfce0(((struct s_1444dfce0_0 *)(local_70)));
    if (v2 != NULL) {
        local_88 = *(uint128_u *)local_70;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), v2, 92, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1444e50d0(void *a1, struct s_1450caf90_0 *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8;
    uint32_t v3, v4, v15;
    struct s_1444e50d0_32 *v9;
    uint64_t v10, v11, v12, v13, v16, v22, v23;
    bool v14;
    void *v17, *v18, *v21, *v24;
    struct s_1450cb0e0_0 *v19;
    uint16_t v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[766];
    uint64_t local_198;
    uint8_t local_190[253];
    uint64_t local_80;

    if (__builtin_expect(!!(((a3 != -1) & (a3 < 1)) != 0), 1)) {
        return;
    }
    v1 = as_f32(a5);
    if (__builtin_expect(!!(!(3.1415927f >= as_f32(as_u32(v1) & 0x7fffffff))), 0)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -3.1415927f), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v1)), 0, 32));
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    if (a2 == NULL) {
        return;
    }
    v3 = a6;
    v4 = a7;
    v5 = cosf(v2);
    v6 = sinf(v2);
    *(uint32_u *)local_558 = v3;
    *(uint64_u *)&local_558[8] = 0x500000000;
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = (uint128_t)as_u32(a4);
    sub_1409c7a60(((struct s_140341340_1 *)(local_558)), v3);
    *(uint32_u *)&local_558[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_548))->ctor(((struct s_140007b80_0 *)(local_558)), a2);
    *(uint128_t *)&local_190[232] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v7, v5, 0, 4, -1, -1), v7, 0, 1, -1, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    *(uint32_u *)&local_190[216] = a3;
    *(uint8_t *)&local_548[765] = ((uint8_t)v4 & 4) == 0;
    *(uint32_u *)&local_190[32] = ((v4 & 2) << 17) | (*(uint32_u *)&local_190[32] & 0xfffbffff);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_190[252] = ((uint8_t)v4 >> 4) & 1;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (__builtin_expect(!!(v10 == v13), 0)) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v18))->ctor_22(((struct s_14589af30_1 *)(local_548)));
            local_568 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_568)), ((struct s_1400016d0_33 *)(v18)), 76, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_548 = (void *)&g_1466dfb70;
            v19 = (struct s_1450cb0e0_0 *)local_80;
            if (v19 != NULL) {
                sub_1450cb0e0(v19, &local_80);
            }
            local_80 = 0;
            *(ptr_u *)local_548 = (void *)&g_1466e1680;
            v20 = *(uint16_u *)&local_190[18];
            if (v20 != 0) {
                v21 = *(ptr_u *)&local_190[8];
                v22 = (uint32_t)v20 << 3;
                v23 = 0;
                do {
                    v24 = ((char *)(v21)) + v23;
                    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        sub_1450cb0e0(v25, v24);
                    }
                    v23 = v23 + 8;
                    *(uint64_u *)v24 = 0;
                } while (v22 != v23);
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
            }
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_190));
            if (v26 != NULL) {
                sub_1450cb0e0(v26, local_190);
            }
            *(uint64_u *)local_190 = 0;
            v27 = (struct s_1450cb0e0_0 *)local_198;
            if (v27 == NULL) {
                return;
            }
            sub_1450cb0e0(v27, &local_198);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_1444e5420(void *a1, struct s_1450caf90_0 *a2, int32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a6, 0, 4, -1, -1), v1, 0, 1, 5, 4);
    local_28 = *(uint128_u *)a1;
    sub_1444e5480(&local_28, a2, (uint32_t)a3, a4, ((uint64_t)(&local_18)), v2, v3);
    return;
}

void sub_1444e5480(void *a1, struct s_1450caf90_0 *a2, int32_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t v1;
    bool v2, v11;
    uint32_t v3, v4, v12;
    void *v5, *v14, *v15, *v18, *v21;
    struct s_1444e5480_32 *v6;
    uint64_t v7, v8, v9, v10, v13, v19, v20;
    struct s_1450cb0e0_0 *v16;
    uint16_t v17;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_538;
    uint8_t local_528[16];
    uint8_t local_518[766];
    uint64_t local_168;
    uint8_t local_160[255];
    uint64_t local_50;

    v2 = a3 > 0;
    v1 = a3 == -1;
    if (a2 == NULL) {
        return;
    }
    if ((v1 | v2) == 0) {
        return;
    }
    v3 = a6;
    v4 = a7;
    v5 = (void *)a5;
    *(uint32_u *)local_528 = v3;
    *(uint64_u *)&local_528[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_528)), v3);
    *(uint32_u *)&local_528[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_518))->ctor(((struct s_140007b80_0 *)(local_528)), a2);
    *(float_u *)&local_518[756] = a4;
    *(uint128_t *)&local_160[232] = *(uint128_t *)v5;
    *(uint32_u *)&local_160[216] = a3;
    *(uint8_t *)&local_518[765] = ((uint8_t)v4 & 4) == 0;
    *(uint32_u *)&local_160[32] = ((v4 & 2) << 17) | (*(uint32_u *)&local_160[32] & 0xfffbffff);
    *(uint8_t *)&local_160[252] = ((uint8_t)v4 >> 4) & 1;
    *(uint8_t *)&local_160[254] = ((uint8_t)v4 >> 6) & 1;
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_160[253] = (uint8_t)v4 & 1;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (__builtin_expect(!!(v6->f0x18_64 != 0), 0)) {
                sub_14004c030(v6, v15);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v15))->ctor_22(((struct s_14589af30_1 *)(local_518)));
            local_538 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_538)), ((struct s_1400016d0_33 *)(v15)), 76, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_518 = (void *)&g_1466dfb70;
            v16 = (struct s_1450cb0e0_0 *)local_50;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, &local_50);
            }
            local_50 = 0;
            *(ptr_u *)local_518 = (void *)&g_1466e1680;
            v17 = *(uint16_u *)&local_160[18];
            if (v17 != 0) {
                v18 = *(ptr_u *)&local_160[8];
                v19 = (uint32_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = ((char *)(v18)) + v20;
                    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                    if (__builtin_expect(!!(v22 != NULL), 0)) {
                        sub_1450cb0e0(v22, v21);
                    }
                    v20 = v20 + 8;
                    *(uint64_u *)v21 = 0;
                } while (v19 != v20);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_160));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_160);
            }
            *(uint64_u *)local_160 = 0;
            v24 = (struct s_1450cb0e0_0 *)local_168;
            if (v24 == NULL) {
                return;
            }
            sub_1450cb0e0(v24, &local_168);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e5740(void *a1, struct s_1450caf90_0 *a2, uint8_t a3, int64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t v1;
    uint32_t v2, v3, v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a5;
    v3 = a8;
    v4 = a9;
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a7, 0, 4, -1, -1), v1, 0, 1, 5, 4);
    local_28 = *(uint128_u *)a1;
    sub_1444e57b0(((struct s_140007b80_0 *)(&local_28)), a2, a3, a4, v2, ((uint64_t)(&local_18)), v3, v4);
    return;
}

void sub_1444e57b0(struct s_1444e57b0_0 *a1, struct s_1450caf90_0 *a2, uint8_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1;
    bool v2, v14, v26, v35;
    uint32_t v3, v4, v5, v15, v20, v27, v36;
    void *v6, *v17, *v29, *v38, *v39, *v42, *v45;
    uint64_t v7, v8, v10, v11, v12, v13, v16, v19, v22, v23, v24, v25, v28, v31, v32, v33, v34, v37, v43,
        v44;
    struct s_1444e57b0_34 *v9;
    struct class_1463425e0 *v18;
    struct s_1444e57b0_33 *v21;
    struct s_1444e57b0_37 *v30;
    struct s_1450cb0e0_0 *v40;
    uint16_t v41;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint64_t local_970;
    uint128_t local_968;
    uint8_t local_958[128];
    uint8_t local_8d8[505];
    uint8_t local_5a8[128];
    uint8_t local_528[766];
    uint64_t local_178;
    uint8_t local_170[255];
    uint64_t local_60;

    v1 = a4 == -1;
    v2 = a4 > 0;
    if (a2 == NULL) {
        return;
    }
    if ((v1 | v2) == 0) {
        return;
    }
    v3 = a7;
    v4 = a5;
    v5 = a8;
    v6 = (void *)a6;
    *(uint32_u *)local_8d8 = v3;
    *(uint64_u *)&local_8d8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_8d8)), v3);
    *(uint32_u *)&local_8d8[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_528))->ctor(((struct s_140007b80_0 *)(local_8d8)), a2);
    *(uint128_t *)&local_170[232] = *(uint128_t *)v6;
    *(uint8_t *)&local_170[253] = (uint8_t)v5 & 1;
    *(uint32_u *)&local_528[756] = v4;
    *(uint32_u *)&local_170[32] = ((v5 & 2) << 17) | (*(uint32_u *)&local_170[32] & 0xfffbffff);
    *(uint8_t *)&local_170[252] = ((uint8_t)v5 >> 4) & 1;
    *(uint8_t *)&local_528[765] = ((uint8_t)v5 & 4) == 0;
    *(uint8_t *)&local_170[254] = ((uint8_t)v5 >> 6) & 1;
    *(uint32_u *)&local_170[216] = a4;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    *(uint64_u *)local_8d8 = v7;
    *(uint64_u *)&local_8d8[8] = v8;
    if (v7 != 0) {
        sub_14526e340(((struct s_1404372d0_0 *)(local_8d8)));
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_8d8)), a2);
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 != v13) {
                v10 = v14 ? v10 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v16 = v9->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
        v17 = (void *)v9->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_1463425e0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
        if (v9->f0x18_64 != 0) {
            sub_14004c030(v9, v18);
        }
        local_970 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_970 = 0;
        }
        ((struct class_14666a240 *)((struct class_14666a240 *)v18))->ctor((uint32_t)a3 + 1, 0xd6ff6d61, ((struct s_1404e9720_34 *)(local_8d8)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_970)));
        v19 = 0xffffffff00000000;
    } else {
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_8d8))->ctor();
        v20 = (uint32_t)a3 + 1;
        if (v20 != *(uint32_u *)&local_8d8[64]) {
            *(uint32_u *)&local_8d8[64] = v20;
        }
        sub_14013d820(((struct class_1464029b0 *)(local_958)), a2, 0);
        *(uint128_t *)&local_958[112] = 0;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_958)), ((struct s_14005d3e0_40 *)(local_5a8))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(local_5a8)), ((struct s_140792d60_1 *)(local_958)));
            *(uint128_t *)&local_5a8[112] = *(uint128_t *)&local_958[112];
        }
        if (*(uint32_u *)&local_8d8[208] != (uint32_t)a4) {
            *(uint32_u *)&local_8d8[208] = a4;
        }
        if (*(uint8_t *)&local_8d8[504] == 0) {
            *(uint8_t *)&local_8d8[504] = 1;
        }
        if (*(uint8_t *)&local_8d8[480] == 0) {
            *(uint8_t *)&local_8d8[480] = 1;
        }
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_1463425e0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v18);
        }
        ((struct class_1463425e0 *)(v18))->ctor(((struct s_141416500_1 *)(local_8d8)));
        v19 = 0xffffffff00000000;
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & v19);
        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v39);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v39))->ctor_22(((struct s_14589af30_1 *)(local_528)));
            sub_1434f2de0(((struct class_146414ec0 *)(v39)), ((struct class_1463ca1c0 *)(v18)));
            local_968 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_968)), ((struct s_1400016d0_33 *)(v39)), 76, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_528 = (void *)&g_1466dfb70;
            v40 = (struct s_1450cb0e0_0 *)local_60;
            if (v40 != NULL) {
                sub_1450cb0e0(v40, &local_60);
            }
            local_60 = 0;
            *(ptr_u *)local_528 = (void *)&g_1466e1680;
            v41 = *(uint16_u *)&local_170[18];
            if (v41 != 0) {
                v42 = *(ptr_u *)&local_170[8];
                v43 = (uint32_t)v41 << 3;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)v45));
                    if (__builtin_expect(!!(v46 != NULL), 0)) {
                        sub_1450cb0e0(v46, v45);
                    }
                    v44 = v44 + 8;
                    *(uint64_u *)v45 = 0;
                } while (v43 != v44);
                if (v42 != NULL) {
                    sub_144d9c130(((uint64_t)(v42)));
                }
            }
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
            if (v47 != NULL) {
                sub_1450cb0e0(v47, local_170);
            }
            *(uint64_u *)local_170 = 0;
            v48 = (struct s_1450cb0e0_0 *)local_178;
            if (v48 == NULL) {
                return;
            }
            sub_1450cb0e0(v48, &local_178);
            return;
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}

void sub_1444e5d00(void *a1, struct s_1450caf90_0 *a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v8;
    struct s_1444e5d00_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v16;
    bool v7;
    void *v10, *v11, *v14, *v17;
    struct s_1450cb0e0_0 *v12;
    uint16_t v13;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint128_t local_528;
    uint8_t local_518[16];
    uint8_t local_508[760];
    uint64_t local_158;
    uint8_t local_150[220];
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v1 = a5;
    *(uint32_u *)local_518 = v1;
    *(uint64_u *)&local_518[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_518)), v1);
    *(uint32_u *)&local_518[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_508))->ctor(((struct s_140007b80_0 *)(local_518)), a2);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_150[216] = a3;
    *(float_u *)&local_508[756] = a4;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_22(((struct s_14589af30_1 *)(local_508)));
            local_528 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_528)), ((struct s_1400016d0_33 *)(v11)), 87, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_508 = (void *)&g_1466dfb70;
            v12 = (struct s_1450cb0e0_0 *)local_40;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, &local_40);
            }
            local_40 = 0;
            *(ptr_u *)local_508 = (void *)&g_1466e1680;
            v13 = *(uint16_u *)&local_150[18];
            if (v13 != 0) {
                v14 = *(ptr_u *)&local_150[8];
                v15 = (uint32_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
                    if (__builtin_expect(!!(v18 != NULL), 0)) {
                        sub_1450cb0e0(v18, v17);
                    }
                    v16 = v16 + 8;
                    *(uint64_u *)v17 = 0;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            }
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, local_150);
            }
            *(uint64_u *)local_150 = 0;
            v20 = (struct s_1450cb0e0_0 *)local_158;
            if (v20 == NULL) {
                return;
            }
            sub_1450cb0e0(v20, &local_158);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1444e5f50(void *a1, struct s_145224ba0_1 *a2, struct s_145224ba0_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        v1 = a5;
        v2 = a8;
        v3 = a7;
        v4 = a6;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), a3);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), a2);
        local_e8 = *(uint128_u *)a1;
        sub_1444e6030(&local_e8, ((struct s_14048a690_39 *)(local_d8)), ((struct s_1404e9720_34 *)(local_98)), a4, v1, v4, v3, v2, 90);
    }
    return;
}

void sub_1444e6030(void *a1, struct s_144b5b0e0_1 *a2, struct s_144b5b0e0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1444e6030_32 *v1;
    int32_t v2, v3, v4, v5, v6, v12;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15, *v16, *v17, *v20;
    uint16_t v18, v19;
    uint128_t local_78;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    v7 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v1->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v1->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v13 = v1->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v1->f0x30_32;
            v14 = (void *)v1->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v1->f0x8_32 * (uint32_t)v7;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v15);
            }
            ((struct class_1466dc240 *)((struct class_1466dc240 *)v15))->ctor(a2, a3, a4);
            *(uint32_u *)(((char *)(v15)) + 564) = v2;
            v16 = ((char *)(v15)) + 616;
            if (*(uint32_u *)v16 != v6) {
                *(uint32_u *)v16 = v6;
            }
            v17 = ((char *)(v15)) + 640;
            v18 = *(uint16_u *)v17;
            v19 = v18 | v5;
            if (v18 != v19) {
                *(uint16_u *)v17 = v19;
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 0x40) != 0), 1)) {
                v20 = ((char *)(v15)) + 592;
                if (*(uint32_u *)v20 != v4) {
                    *(uint32_u *)v20 = v4;
                }
            }
            local_78 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v15)), v3, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e61b0(void *a1, struct s_145224ba0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    if (a2 != NULL) {
        v1 = a5;
        v2 = a8;
        v3 = a7;
        v4 = a6;
        local_e8 = *(uint128_t *)a3;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), &local_e8);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), a2);
        local_f8 = *(uint128_u *)a1;
        sub_1444e6030(&local_f8, ((struct s_14048a690_39 *)(local_d8)), ((struct s_1404e9720_34 *)(local_98)), a4, v1, v4, v3, v2, 89);
    }
    return;
}

void sub_1444e6290(void *a1, struct s_145224ba0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1444e6290_32 *v1;
    uint32_t v2, v3, v4, v5, v11;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14, *v15, *v16, *v17, *v20;
    uint16_t v18, v19;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v1->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v12 = v1->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
            v13 = (void *)v1->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v6;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v14);
            }
            local_f8 = *(uint128_t *)a3;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_f8);
            sub_145224aa0(((struct s_1400ff690_0 *)(local_e8)), a2);
            ((struct class_1466dc240 *)((struct class_1466dc240 *)v14))->ctor(((struct s_14048a690_39 *)(local_e8)), ((struct s_1404e9720_34 *)(local_a8)), a4);
            *(uint32_u *)(((char *)(v14)) + 564) = v2;
            v15 = ((char *)(v14)) + 664;
            if (*(uint8_t *)v15 == 0) {
                *(uint8_t *)v15 = 1;
            }
            v16 = ((char *)(v14)) + 616;
            if (*(uint32_u *)v16 != v5) {
                *(uint32_u *)v16 = v5;
            }
            v17 = ((char *)(v14)) + 640;
            v18 = *(uint16_u *)v17;
            v19 = v18 | v4;
            if (v18 != v19) {
                *(uint16_u *)v17 = v19;
            }
            if (__builtin_expect(!!(((uint8_t)v4 & 0x40) != 0), 1)) {
                v20 = ((char *)(v14)) + 592;
                if (*(uint32_u *)v20 != v3) {
                    *(uint32_u *)v20 = v3;
                }
            }
            local_108 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_108)), ((struct s_1400016d0_33 *)(v14)), 88, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1444e6460(void *a1, void *a2, struct s_145224ba0_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint128_t v1;
    struct s_14096b6e0_1 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_108[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = *(uint128_t *)a9;
    if (v1 != 0) {
        *(uint64_u *)local_108 = v1;
        *(uint64_u *)&local_108[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_108)));
            if (a3 == NULL) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_108)));
            if (v2 == NULL) goto L_b7;
            local_a8 = *(uint128_t *)a2;
            sub_14096b6e0(((struct s_1400ff690_0 *)(local_108)), v2, &local_a8, 0);
            goto L_b8;
        }
    }
    if (a3 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_108)));
L_b7:
    local_b8 = *(uint128_t *)a2;
    sub_145338810(((struct s_1401013c0_1 *)(local_108)), &local_b8);
L_b8:
    v3 = a5;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), a3);
    local_c8 = *(uint128_u *)a1;
    sub_1444e6030(&local_c8, ((struct s_14048a690_39 *)(local_108)), ((struct s_1404e9720_34 *)(local_98)), a4, v3, v6, v5, v4, 85);
    return;
}

void sub_1444e65e0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5;
    struct s_14096b6e0_1 *v6;
    uint8_t local_118[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = *(uint128_t *)a9;
    if (v5 == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_118)));
    } else {
        *(uint64_u *)local_118 = v5;
        *(uint64_u *)&local_118[8] = (uint64_t)(v5 >> 64);
        if ((uint64_t)v5 == 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_118)));
        } else {
            v6 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_118)));
            sub_145071840(((struct s_1400ff690_0 *)(local_118)));
            if (v6 != NULL) {
                local_a8 = *(uint128_t *)a2;
                sub_14096b6e0(((struct s_1400ff690_0 *)(local_118)), v6, &local_a8, 0);
                goto L_b6;
            }
        }
    }
    local_b8 = *(uint128_t *)a2;
    sub_145338810(((struct s_1401013c0_1 *)(local_118)), &local_b8);
L_b6:
    local_c8 = *(uint128_t *)a3;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), &local_c8);
    local_d8 = *(uint128_u *)a1;
    sub_1444e6030(&local_d8, ((struct s_14048a690_39 *)(local_118)), ((struct s_1404e9720_34 *)(local_98)), a4, v1, v4, v3, v2, 84);
    return;
}

void sub_1444e6760(void *a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v15;
    uint64_t v2, v6, v7, v8, v9, v12;
    struct s_1444e6760_32 *v3;
    uint32_t v4, v5, v11;
    bool v10;
    void *v13, *v14;
    uint128_t local_b0;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_88 = v1;
        *(uint64_u *)&local_88[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return;
        }
        v2 = sub_140d35050(((struct s_1404372d0_0 *)(local_88)));
        if (v2 == 0) {
            return;
        }
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = a6;
    v5 = a5;
    v6 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v3->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v12 = v3->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v3->f0x30_32;
            v13 = (void *)v3->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v3->f0x8_32 * (uint32_t)v6;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v14);
            }
            *(uint32_u *)local_88 = a3;
            v15 = *(uint128_t *)a2;
            *(uint64_u *)&local_88[8] = 0x500000000;
            local_68 = v15;
            sub_1409c7a60(((struct s_140341340_1 *)(local_88)), a3);
            *(uint32_u *)&local_88[4] = 0x3f000000;
            local_b0 = 0;
            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v14))->ctor(((struct s_140007b80_0 *)(local_88)), &local_68, ((void *)(v2)), 0, 0x3f000000, v5, v4, 0, 0, 0, 0xbf800000, 0x42480000, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
            local_78 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v14)), 81, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1444e6980(void *a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint128_t v1, v19;
    uint64_t v2, v10, v11, v12, v13, v16;
    uint32_t v3, v4, v5, v6, v9, v15;
    struct s_1444e6980_32 *v7;
    uint16_t v8;
    bool v14;
    void *v17, *v18;
    uint128_t local_1a0;
    uint8_t local_180[212];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = *(uint128_t *)a4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_180 = v1;
        *(uint64_u *)&local_180[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return;
        }
        v2 = sub_140d35050(((struct s_1404372d0_0 *)(local_180)));
        if (v2 == 0) {
            return;
        }
    }
    v3 = a8;
    v4 = a10;
    v5 = a7;
    v6 = a6;
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_180[40] = 0;
    v8 = a9;
    v9 = a5;
    *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_180[48] = 0;
    *(ptr_u *)local_180 = (void *)&g_146714220;
    *(uint32_u *)&local_180[64] = 3;
    *(uint128_u *)&local_180[72] = 0;
    *(uint32_u *)&local_180[88] = 0;
    *(uint32_u *)&local_180[96] = 0;
    *(uint8_t *)&local_180[100] = 0;
    *(uint128_u *)&local_180[104] = 0;
    *(uint32_u *)&local_180[120] = 0;
    *(uint8_t *)&local_180[132] = 0;
    *(uint128_u *)&local_180[136] = 0;
    *(uint32_u *)&local_180[152] = 0;
    *(uint8_t *)&local_180[164] = 0;
    *(uint128_u *)&local_180[168] = 0;
    *(uint128_u *)&local_180[192] = 0;
    *(uint32_u *)&local_180[208] = 3;
    *(uint64_u *)&local_180[124] = 0xbf800000;
    *(uint64_u *)&local_180[156] = 0x40800000;
    *(uint8_t *)&local_180[184] = 1;
    *(uint32_u *)&local_180[92] = v3;
    v10 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v7->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v7->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v16 = v7->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v7->f0x30_32;
            v17 = (void *)v7->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v7->f0x8_32 * (uint32_t)v10;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v18);
            }
            *(uint32_u *)local_88 = a3;
            v19 = *(uint128_t *)a2;
            *(uint64_u *)&local_88[8] = 0x500000000;
            local_98 = v19;
            sub_1409c7a60(((struct s_140341340_1 *)(local_88)), a3);
            *(uint32_u *)&local_88[4] = 0x3f000000;
            local_1a0 = 0;
            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v18))->ctor(((struct s_140007b80_0 *)(local_88)), &local_98, ((void *)(v2)), 0, 0x3f000000, v9, v6, v5, ((uint64_t)(local_180)), v8, 0xbf800000, v4, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
            local_a8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_a8)), ((struct s_1400016d0_33 *)(v18)), 82, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_1444e6ce0(void *a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint128_t v1, v23;
    uint64_t v2, v5, v6, v14, v15, v16, v17, v20;
    uint32_t v3, v7, v8, v9, v10, v13, v19;
    void *v4, *v21, *v22;
    struct s_1444e6ce0_32 *v11;
    uint16_t v12;
    bool v18;
    uint8_t local_1b0[212];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = *(uint128_t *)a4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_1b0 = v1;
        *(uint64_u *)&local_1b0[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return;
        }
        v2 = sub_140d35050(((struct s_1404372d0_0 *)(local_1b0)));
        if (v2 == 0) {
            return;
        }
    }
    v3 = a8;
    v4 = (void *)a12;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v4,   &v6);
        v5 = sub_141ca4bc0((uint32_t)v6);
    }
    v7 = a11;
    v8 = a10;
    v9 = a7;
    v10 = a6;
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1b0[40] = 0;
    v12 = a9;
    v13 = a5;
    *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b0 = (void *)&g_146714220;
    *(uint128_u *)&local_1b0[48] = 0;
    *(uint32_u *)&local_1b0[64] = 3;
    *(uint128_u *)&local_1b0[72] = 0;
    *(uint32_u *)&local_1b0[88] = 0;
    *(uint32_u *)&local_1b0[96] = 0;
    *(uint8_t *)&local_1b0[100] = 0;
    *(uint128_u *)&local_1b0[104] = 0;
    *(uint32_u *)&local_1b0[120] = 0;
    *(uint8_t *)&local_1b0[132] = 0;
    *(uint128_u *)&local_1b0[136] = 0;
    *(uint32_u *)&local_1b0[152] = 0;
    *(uint32_u *)&local_1b0[160] = 0;
    *(uint8_t *)&local_1b0[164] = 0;
    *(uint128_u *)&local_1b0[168] = 0;
    *(uint128_u *)&local_1b0[192] = 0;
    *(uint64_u *)&local_1b0[124] = 0xbf800000;
    *(uint32_u *)&local_1b0[208] = 3;
    *(uint8_t *)&local_1b0[184] = 1;
    *(uint32_u *)&local_1b0[92] = v3;
    *(uint32_u *)&local_1b0[156] = 0x40800000;
    v14 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v11->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v11->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v20 = v11->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v11->f0x30_32;
            v21 = (void *)v11->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v11->f0x8_32 * (uint32_t)v14;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v22);
            }
            *(uint32_u *)local_b8 = a3;
            v23 = *(uint128_t *)a2;
            *(uint64_u *)&local_b8[8] = 0x500000000;
            local_c8 = v23;
            sub_1409c7a60(((struct s_140341340_1 *)(local_b8)), a3);
            *(uint32_u *)&local_b8[4] = 0x3f000000;
            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v22))->ctor(((struct s_140007b80_0 *)(local_b8)), &local_c8, ((void *)(v2)), 0, 0x3f000000, v13, v10, v9, ((uint64_t)(local_1b0)), v12, v8, v7, v5, 0, 0x3f800000, 0);
            local_d8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_d8)), ((struct s_1400016d0_33 *)(v22)), 83, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_1444e7090(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1444e7090_32 *v1;
    uint32_t v2, v3, v4, v5, v11;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14, *v15, *v16, *v17, *v20;
    uint16_t v18, v19;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v1->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v12 = v1->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
            v13 = (void *)v1->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v6;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v14);
            }
            local_e8 = *(uint128_t *)a3;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), &local_e8);
            local_f8 = *(uint128_t *)a2;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), &local_f8);
            ((struct class_1466dc240 *)((struct class_1466dc240 *)v14))->ctor(((struct s_14048a690_39 *)(local_d8)), ((struct s_1404e9720_34 *)(local_98)), a4);
            *(uint32_u *)(((char *)(v14)) + 564) = v2;
            v15 = ((char *)(v14)) + 664;
            if (*(uint8_t *)v15 == 0) {
                *(uint8_t *)v15 = 1;
            }
            v16 = ((char *)(v14)) + 616;
            if (*(uint32_u *)v16 != v5) {
                *(uint32_u *)v16 = v5;
            }
            v17 = ((char *)(v14)) + 640;
            v18 = *(uint16_u *)v17;
            v19 = v18 | v4;
            if (v18 != v19) {
                *(uint16_u *)v17 = v19;
            }
            if (__builtin_expect(!!(((uint8_t)v4 & 0x40) != 0), 1)) {
                v20 = ((char *)(v14)) + 592;
                if (*(uint32_u *)v20 != v3) {
                    *(uint32_u *)v20 = v3;
                }
            }
            local_108 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_108)), ((struct s_1400016d0_33 *)(v14)), 80, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1444e7260(void *a1, struct s_1444e7260_1 *a2)
{
    int32_t v1;
    float v2;
    uint64_t v3, v4, v5, v15, v16, v17, v18, v21;
    struct s_145224ba0_1 *v6;
    uint128_t v7;
    uint8_t v8;
    int32_t v9, v10, v20;
    v256_t v11, v12, v14;
    struct s_1444e7260_32 *v13;
    bool v19;
    void *v22, *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[16];
    uint8_t local_488[20];
    uint8_t local_468[224];
    uint8_t local_388[516];
    uint8_t local_178[238];
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x14_32;
    if (((v1 != -1) & (v1 < 1)) != 0) {
        return;
    }
    if (v1 == -1) {
        v2 = 0.0f;
    } else {
        v2 = (float)v1 * 0.001f;
        if (v2 > 0.0f) {
            v2 = v2 + 2.0f;
        }
    }
    *(ptr_u *)local_488 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_468)));
    *(ptr_u *)local_488 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_468[176] = 0;
    *(uint32_u *)&local_468[180] = 0x3f800000;
    *(uint8_t *)&local_468[192] = 0;
    *(uint64_u *)&local_468[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_468[216] = 0x4234000041a00000;
    *(uint32_u *)&local_488[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_468)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_468[112] = 0;
    *(uint64_u *)&local_468[136] = v3;
    *(uint64_u *)&local_468[120] = 0;
    *(uint32_u *)&local_468[160] = 0xbf800000;
    *(uint32_u *)&local_468[152] = 0;
    *(uint8_t *)&local_468[176] = 0;
    *(uint8_t *)&local_468[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_488)), 1);
    v4 = a2->f0x24_64;
    v5 = a2->f0x2c_64;
    *(uint64_u *)local_388 = v4;
    *(uint64_u *)&local_388[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_388)));
        if (v6 != NULL) {
            sub_141980e20(((struct class_1466e16d8 *)(local_488)), v6);
            goto L_b11;
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        local_4c8 = v7;
        sub_14125bef0(((struct class_1466e16d8 *)(local_488)), &local_4c8);
    } else {
        sub_1411f2b40(((struct class_1466e16d8 *)(local_488)), a2->f0x20_32);
    }
L_b11:
    local_4a8 = *(uint128_t *)a2;
    v8 = a2->f0x18_8;
    v9 = a2->f0x10_32;
    *(uint32_u *)local_498 = v9;
    *(uint64_u *)&local_498[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_498)), v9);
    *(uint32_u *)&local_498[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_388))->ctor(((struct s_140007b80_0 *)(local_498)), &local_4a8);
    v10 = *(uint32_u *)&local_488[16];
    *(uint8_t *)&local_178[237] = ~v8 & 1;
    *(uint32_u *)&local_178[228] = a2->f0x1c_32;
    *(uint32_u *)&local_388[512] = v10;
    sub_140792d60(((struct class_1464029b0 *)(local_178)), ((struct s_140792d60_1 *)(local_468)));
    v11 = *(v256_u *)&local_468[132];
    v12 = *(v256_u *)&local_468[176];
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(v256_u *)&local_178[112] = *(v256_u *)&local_468[112];
    *(v256_u *)&local_178[132] = v11;
    v14 = *(v256_u *)&local_468[192];
    *(v256_u *)&local_178[176] = v12;
    *(v256_u *)&local_178[192] = v14;
    v15 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v13->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v13->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v21 = v13->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v13->f0x30_32;
            v22 = (void *)v13->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v13->f0x8_32 * (uint32_t)v15;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v23);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v23))->ctor_2(((struct s_1411f3b50_1 *)(local_388)));
            *(float_u *)(((char *)(v23)) + 496) = v2;
            local_4b8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_4b8)), ((struct s_1400016d0_33 *)(v23)), 78, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_388 = (void *)&g_1466e5460;
            v24 = (struct s_1450cb0e0_0 *)local_70;
            if (v24 != NULL) {
                sub_1450cb0e0(v24, &local_70);
            }
            local_70 = 0;
            v25 = (struct s_1450cb0e0_0 *)local_78;
            if (v25 == NULL) {
                return;
            }
            sub_1450cb0e0(v25, &local_78);
            return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_1444e7600(void *a1, struct s_145302dc0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2, v5;
    bool v3, v11;
    uint128_t v4;
    struct s_1444e7600_32 *v6;
    uint64_t v7, v8, v9, v10, v13;
    uint32_t v12;
    void *v14, *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint8_t local_388[766];
    uint64_t local_78;
    uint8_t local_70[40];

    v1 = a5;
    v2 = v1 == -1;
    v3 = v1 > 0;
    if (a2 == NULL) {
        return;
    }
    if ((v2 | v3) == 0) {
        return;
    }
    v4 = *(uint128_t *)a3;
    v5 = a6;
    *(uint32_u *)local_398 = a4;
    *(uint64_u *)&local_398[8] = 0x500000000;
    local_3a8 = v4;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), a4);
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_388))->ctor(((struct s_140007b80_0 *)(local_398)), &local_3a8);
    *(uint8_t *)&local_388[765] = ~v5 & 1;
    *(uint32_u *)&local_388[756] = 0x3f000000;
    sub_145302dc0(local_70, a2);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_70[36] = v1;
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
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v15))->ctor_2(((struct s_1411f3b50_1 *)(local_388)));
            local_3b8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_3b8)), ((struct s_1400016d0_33 *)(v15)), 79, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_388 = (void *)&g_1466e5460;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, local_70);
            }
            *(uint64_u *)local_70 = 0;
            v17 = (struct s_1450cb0e0_0 *)local_78;
            if (v17 == NULL) {
                return;
            }
            sub_1450cb0e0(v17, &local_78);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e77e0(struct s_1444e77e0_0 *a1, struct s_145224ba0_1 *a2, int32_t a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint128_t v1;
    struct s_1444e77e0_32 *v2;
    void *v3;
    struct s_1444e77e0_34 *v4;
    uint8_t v5;
    uint32_t v6;
    uint8_t local_b8[128];

    if (a1 == NULL) {
        return;
    }
    if (a3 == -1) {
        v1 = 0xbf800000;
    } else {
        v1 = insert128(xmm0, as_u32((float)a3 * 0.001f), 0, 32);
    }
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_1444e77e0_32 *)sub_144edcc30(a1, 0);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if (__builtin_expect(!!(*(int8_t *)(((char *)(v3)) + 842) < 0 || (*(uint8_t *)(((char *)(v3)) + 850) & 0x20) != 0), 0)) {
            v4 = (struct s_1444e77e0_34 *)sub_142c32c10(a1);
            if (v4 != NULL) {
                v5 = a5;
                sub_14079f3d0(((struct s_14079f3d0_0 *)(v4)), 4);
                sub_14013d820(((struct class_1464029b0 *)(local_b8)), a2, 0);
                *(uint128_t *)&local_b8[112] = 0;
                VCALL(v4, 133)(v4, local_b8);
                sub_1457ca870(v4, a4);
                v4->f0x370_8 = v5;
                sub_141832e90(((struct class_146342a00 *)(v4)), v1);
            }
            return;
        }
    }
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v6) != 0) {
        v4 = (struct s_1444e77e0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6) + 1616))), 338);
        if (v4 != NULL) {
            sub_14079f3d0(((struct s_14079f3d0_0 *)(v4)), 4);
            sub_14013d820(((struct class_1464029b0 *)(local_b8)), a2, 0);
            *(uint128_t *)&local_b8[112] = 0;
            ((struct class_146342a00 *)((struct class_146342a00 *)v4))->vf133(((struct s_140792d60_1 *)(local_b8)));
            sub_1457ca870(v4, a4);
            sub_141832e90(((struct class_146342a00 *)(v4)), v1);
        }
    }
    return;
}

void sub_1444e7950(struct s_1444e7950_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1444e7950_32 *v1;
    uint128_t v2, v3;
    void *v4;
    struct s_1444e7950_34 *v5;
    uint8_t v6;
    uint32_t v7;
    uint128_t local_c8;
    uint8_t local_b8[128];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1444e7950_32 *)((void * (*)(FD_ANYARGS))sub_144edcc30)(a1, 0,   &v2);
    if (a3 == -1) {
        v3 = 0xbf800000;
    } else {
        v3 = insert128(v2, as_u32((float)a3 * 0.001f), 0, 32);
    }
    if (v1 != NULL) {
        v4 = (void *)v1->f0x10_64;
        if (*(int8_t *)(((char *)(v4)) + 842) < 0 || (*(uint8_t *)(((char *)(v4)) + 850) & 0x20) != 0) {
            v5 = (struct s_1444e7950_34 *)sub_142c32c10(a1);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = a5;
                sub_14079f3d0(((struct s_14079f3d0_0 *)(v5)), 4);
                local_c8 = *(uint128_t *)a2;
                sub_141814b40(((struct s_141814b40_0 *)(local_b8)), &local_c8);
                *(uint128_t *)&local_b8[112] = 0;
                VCALL(v5, 133)(v5, local_b8);
                sub_1457ca870(v5, a4);
                v5->f0x370_8 = v6;
                sub_141832e90(((struct class_146342a00 *)(v5)), v3);
            }
            return;
        }
    }
    v7 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144eacc20(v7) != 0), 0)) {
        v5 = (struct s_1444e7950_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7) + 1616))), 338);
        if (v5 != NULL) {
            sub_14079f3d0(((struct s_14079f3d0_0 *)(v5)), 2);
            local_c8 = *(uint128_t *)a2;
            sub_141814b40(((struct s_141814b40_0 *)(local_b8)), &local_c8);
            *(uint128_t *)&local_b8[112] = 0;
            ((struct class_146342a00 *)((struct class_146342a00 *)v5))->vf133(((struct s_140792d60_1 *)(local_b8)));
            sub_1457ca870(v5, a4);
            sub_141832e90(((struct class_146342a00 *)(v5)), v3);
        }
    }
    return;
}

void sub_1444e7ac0(struct s_1444e7ac0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v15, v16;
    struct s_140394fb0_0 *v3;
    struct s_1444e7ac0_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140394fb0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    }
    if ((uint8_t)sub_143c93080(a2, v3) == 0) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v13))->ctor();
            *(ptr_u *)v13 = (void *)&g_146624270;
            *(uint128_u *)(((char *)(v13)) + 256) = 0;
            *(uint8_t *)(((char *)(v13)) + 272) = 0;
            *(uint128_u *)(((char *)(v13)) + 280) = 0;
            *(uint32_u *)(((char *)(v13)) + 296) = a2;
            *(uint128_u *)(((char *)(v13)) + 304) = 0;
            *(uint8_t *)(((char *)(v13)) + 320) = a3;
            v14 = ((char *)(v13)) + 208;
            *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xfffff800) | 0x38;
            if ((*(uint8_t *)&g_14a955017 & 1) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a955010, 0x100000000000000);
            }
            if ((*(uint64_u *)&g_14a955090 & 0x100000000000000) == 0) {
                v16 = atomic_or64((uint64_t)&g_14a955090, 0x100000000000000);
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v13)), 72, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_1463fa7c0 *class_146624270::vf4()
{
    struct s_1444e7c60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15;
    bool v6;
    uint32_t v7, v12;
    void *v9, *v13;
    struct class_1463fa7c0 *v10;
    uint8_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463fa7c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x140_8;
            v12 = this->f0x128_32;
            ((struct class_1463fa7c0 *)(v10))->ctor();
            v10->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146624270));
            *(uint128_u *)(((char *)((void *)v10)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 272) = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 280) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 296) = v12;
            *(uint128_u *)(((char *)((void *)v10)) + 304) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 320) = v11;
            v13 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfffff800) | 0x38;
            if ((*(uint8_t *)&g_14a955017 & 1) == 0) {
                v14 = atomic_or64((uint64_t)&g_14a955010, 0x100000000000000);
            }
            if ((*(uint64_u *)&g_14a955090 & 0x100000000000000) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a955090, 0x100000000000000);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1444e7d90(void *a1, struct s_1444e7d90_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v2, v9, v10, v11, v12, v15, v20, v21;
    struct s_145224ba0_1 *v3;
    int32_t v4;
    uint32_t v5, v14;
    uint8_t v6, v7;
    struct s_1444e7d90_32 *v8;
    bool v13;
    void *v16, *v17, *v19, *v22;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[760];
    uint64_t local_2b8;
    uint8_t local_2b0[560];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_668 = v1;
    *(uint64_u *)&local_668[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_668)));
    if (v3 == NULL) {
        return;
    }
    v4 = a5;
    if (((v4 != -1) & (v4 < 1)) != 0) {
        return;
    }
    v5 = a6;
    v6 = a8;
    v7 = a7;
    *(uint32_u *)local_678 = a4;
    *(uint64_u *)&local_678[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_678)), a4);
    *(uint32_u *)&local_678[4] = 0x3f000000;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_668))->ctor(((struct s_140007b80_0 *)(local_678)), v3);
    *(uint32_u *)&local_2b0[556] = v4;
    *(uint8_t *)&local_2b0[365] = v7;
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_2b0[280] = *(uint128_t *)a3;
    *(uint8_t *)&local_2b0[377] = v6;
    *(uint32_u *)&local_668[756] = v5;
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
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v17))->ctor_6(((struct s_140f21460_2 *)(local_668)));
            local_688 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_688)), ((struct s_1400016d0_33 *)(v17)), 68, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_668 = (void *)&g_1466e1680;
            v18 = *(uint16_u *)&local_2b0[18];
            if (v18 != 0) {
                v19 = *(ptr_u *)&local_2b0[8];
                v20 = (uint32_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                        sub_1450cb0e0(v23, v22);
                    }
                    v21 = v21 + 8;
                    *(uint64_u *)v22 = 0;
                } while (v20 != v21);
                if (v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
            }
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2b0));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, local_2b0);
            }
            *(uint64_u *)local_2b0 = 0;
            v25 = (struct s_1450cb0e0_0 *)local_2b8;
            if (v25 == NULL) {
                return;
            }
            sub_1450cb0e0(v25, &local_2b8);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1444e8010(void *a1, uint64_t a2, struct s_1444e8010_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a3->f0x8_64 | 2;
    local_18 = *(uint128_u *)(((char *)((void *)a3)) + 32);
    v2 = a3->f0x0_32;
    v3 = a3->f0x18_32;
    v4 = a3->f0x1c_32;
    local_28 = v_shuffle32x4((uint128_t)a3->f0x10_64, (uint128_t)a3->f0x10_32, 0, 1, 5, 4);
    local_38 = *(uint128_u *)a1;
    sub_1444d4b10(&local_38, a2, v1, v4, v3, ((uint64_t)(&local_28)), v4, v3, v2, ((uint64_t)(&local_18)));
    return;
}

void sub_1444e80a0(void *a1, struct s_1444e80a0_1 *a2)
{
    int32_t v1;
    uint128_t v2, v4, v5;
    int32_t v3, v14;
    uint64_t v6, v9, v10, v11, v12, v15, v20, v21;
    float v7;
    struct s_1444e80a0_32 *v8;
    bool v13;
    void *v16, *v17, *v19, *v22;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[16];
    uint64_t local_528;
    uint8_t local_338[20];
    uint8_t local_318[193];
    uint64_t local_178;
    uint8_t local_170[20];

    v1 = a2->f0x14_32;
    if (((v1 == 0) | (v1 < -1)) != 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x10_32;
    v4 = a2->f0x1c_32;
    *(uint32_u *)local_538 = v3;
    v5 = a2->f0x18_32;
    local_548 = v2;
    *(uint64_u *)&local_538[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_538)), v3);
    *(uint32_u *)&local_538[4] = 0x3f000000;
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_528))->ctor_2(((struct s_140007b80_0 *)(local_538)), &local_548, v5);
    *(uint32_u *)&local_338[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_318)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_318[112] = 0;
    *(uint64_u *)&local_318[136] = v6;
    *(uint64_u *)&local_318[120] = 0;
    *(uint32_u *)&local_318[160] = 0xbf800000;
    *(uint32_u *)&local_318[152] = 0;
    *(uint8_t *)&local_318[176] = 0;
    *(uint8_t *)&local_318[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_338)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_338)), v4);
    v7 = (float)v1 * 0.001f;
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v17))->ctor_5(((struct s_1418bdee0_2 *)(&local_528)));
            *(float_u *)(((char *)(v17)) + 496) = v7;
            local_558 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_558)), ((struct s_1400016d0_33 *)(v17)), 65, 0.0, 0, 0, 0, 0, 0);
            local_528 = (uint64_t)&g_1466e1680;
            v18 = *(uint16_u *)&local_170[18];
            if (v18 != 0) {
                v19 = *(ptr_u *)&local_170[8];
                v20 = (uint32_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                        sub_1450cb0e0(v23, v22);
                    }
                    v21 = v21 + 8;
                    *(uint64_u *)v22 = 0;
                } while (v20 != v21);
                if (v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
            }
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, local_170);
            }
            *(uint64_u *)local_170 = 0;
            v25 = (struct s_1450cb0e0_0 *)local_178;
            if (v25 == NULL) {
                return;
            }
            sub_1450cb0e0(v25, &local_178);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1444e8340(struct s_1444e8340_0 *a1, struct s_1450caf90_0 *a2, struct s_145224ba0_1 *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1;
    uint32_t v2, v3, v4, v13, v18, v25, v34;
    uint64_t v5, v6, v8, v9, v10, v11, v14, v17, v20, v21, v22, v23, v26, v29, v30, v31, v32, v35, v41,
        v42;
    struct s_1444e8340_34 *v7;
    bool v12, v24, v33;
    void *v15, *v27, *v36, *v37, *v40, *v43;
    struct class_1463425e0 *v16;
    struct s_1444e8340_33 *v19;
    struct s_1444e8340_37 *v28;
    struct s_1450cb0e0_0 *v38;
    uint16_t v39;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    uint64_t local_970;
    uint128_t local_968;
    uint8_t local_958[128];
    uint8_t local_8d8[505];
    uint8_t local_5a8[128];
    uint8_t local_528[766];
    uint64_t local_178;
    uint8_t local_170[257];
    uint64_t local_60;

    v1 = a5;
    if (__builtin_expect(!!(((v1 != -1) & (v1 < 1)) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v2 = a7;
    v3 = a6;
    v4 = a8;
    *(uint32_u *)local_8d8 = v2;
    *(uint64_u *)&local_8d8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_8d8)), v2);
    *(uint32_u *)&local_8d8[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_528))->ctor(((struct s_140007b80_0 *)(local_8d8)), a2);
    *(uint32_u *)&local_528[756] = v3;
    *(uint32_u *)&local_170[32] = ((v4 & 2) << 17) | (*(uint32_u *)&local_170[32] & 0xfffbffff);
    *(uint8_t *)&local_170[252] = ((uint8_t)v4 >> 4) & 1;
    *(uint8_t *)&local_528[765] = ((uint8_t)v4 & 4) == 0;
    *(uint8_t *)&local_170[254] = ((uint8_t)v4 >> 6) & 1;
    *(uint8_t *)&local_170[256] = 1;
    *(uint32_u *)&local_170[216] = v1;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_8d8 = v5;
    *(uint64_u *)&local_8d8[8] = v6;
    if (v5 != 0) {
        sub_14526e340(((struct s_1404372d0_0 *)(local_8d8)));
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_8d8)), a3);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = ((struct class_1463425e0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
        if (v7->f0x18_64 != 0) {
            sub_14004c030(v7, v16);
        }
        local_970 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_970 = 0;
        }
        ((struct class_14666a240 *)((struct class_14666a240 *)v16))->ctor((uint32_t)a4 + 1, 0xd6ff6d61, ((struct s_1404e9720_34 *)(local_8d8)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_970)));
        v17 = 0xffffffff00000000;
    } else {
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_8d8))->ctor();
        v18 = (uint32_t)a4 + 1;
        if (v18 != *(uint32_u *)&local_8d8[64]) {
            *(uint32_u *)&local_8d8[64] = v18;
        }
        sub_14013d820(((struct class_1464029b0 *)(local_958)), a3, 0);
        *(uint128_t *)&local_958[112] = 0;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_958)), ((struct s_14005d3e0_40 *)(local_5a8))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(local_5a8)), ((struct s_140792d60_1 *)(local_958)));
            *(uint128_t *)&local_5a8[112] = *(uint128_t *)&local_958[112];
        }
        if (*(uint32_u *)&local_8d8[208] != (uint32_t)v1) {
            *(uint32_u *)&local_8d8[208] = v1;
        }
        if (*(uint8_t *)&local_8d8[504] == 0) {
            *(uint8_t *)&local_8d8[504] = 1;
        }
        if (*(uint8_t *)&local_8d8[480] == 0) {
            *(uint8_t *)&local_8d8[480] = 1;
        }
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 != v23) {
                v20 = v24 ? v20 : v23;
            } else {
                break;
            }
        }
        v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        v26 = v19->f0x28_64 + v21;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
        v27 = (void *)v19->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v16 = ((struct class_1463425e0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v16);
        }
        ((struct class_1463425e0 *)(v16))->ctor(((struct s_141416500_1 *)(local_8d8)));
        v17 = 0xffffffff00000000;
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v29 = v28->f0x20_64;
    for (;;) {
        if ((uint32_t)v29 == 0x1fffe) break;
        v30 = (uint64_t)(uint32_t)v29 << 2;
        v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & v17);
        v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
        v33 = v29 == v32;
        if (v29 == v32) {
            v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
            v35 = v28->f0x28_64 + v30;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
            v36 = (void *)v28->f0x0_64;
            if (v36 == NULL) break;
            v37 = ((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29;
            if (v28->f0x18_64 != 0) {
                sub_14004c030(v28, v37);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v37))->ctor_22(((struct s_14589af30_1 *)(local_528)));
            sub_1434f2de0(((struct class_146414ec0 *)(v37)), ((struct class_1463ca1c0 *)(v16)));
            local_968 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_968)), ((struct s_1400016d0_33 *)(v37)), 76, 0.0, 0, 0, 0, 0, 0);
            *(ptr_u *)local_528 = (void *)&g_1466dfb70;
            v38 = (struct s_1450cb0e0_0 *)local_60;
            if (v38 != NULL) {
                sub_1450cb0e0(v38, &local_60);
            }
            local_60 = 0;
            *(ptr_u *)local_528 = (void *)&g_1466e1680;
            v39 = *(uint16_u *)&local_170[18];
            if (v39 != 0) {
                v40 = *(ptr_u *)&local_170[8];
                v41 = (uint32_t)v39 << 3;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
                    if (__builtin_expect(!!(v44 != NULL), 0)) {
                        sub_1450cb0e0(v44, v43);
                    }
                    v42 = v42 + 8;
                    *(uint64_u *)v43 = 0;
                } while (v41 != v42);
                if (v40 != NULL) {
                    sub_144d9c130(((uint64_t)(v40)));
                }
            }
            v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
            if (v45 != NULL) {
                sub_1450cb0e0(v45, local_170);
            }
            *(uint64_u *)local_170 = 0;
            v46 = (struct s_1450cb0e0_0 *)local_178;
            if (v46 == NULL) {
                return;
            }
            sub_1450cb0e0(v46, &local_178);
            return;
        }
        v29 = v33 ? v29 : v32;
    }
    __trap("bp");
}

void sub_1444e8880(void *a1, uint64_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a8;
    v2 = a9;
    v3 = a10;
    v4 = a5 | 2;
    local_18 = *(uint128_u *)a11;
    v5 = a6;
    local_28 = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)a7, 0, 4, -1, -1), v5, 0, 1, 5, 4);
    local_38 = *(uint128_u *)a1;
    sub_1444d4b10(&local_38, a2, v4, a3, a4, ((uint64_t)(&local_28)), v1, v2, v3, ((uint64_t)(&local_18)));
    return;
}

void sub_1444e8930(void *a1, uint128_t a2, void *a3, float a4, uint32_t a5)
{
    uint64_t v1, v3, v7, v8, v9, v10, v13;
    uint128_t v2, v5;
    uint32_t v4, v12;
    struct s_1444e8930_32 *v6;
    bool v11;
    void *v14, *v15;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint8_t local_388[832];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a5;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (uint32_t)v3 & 0x7fff;
    v5 = *(uint128_t *)a3;
    *(uint32_u *)local_398 = a2;
    *(uint64_u *)&local_398[8] = 0x500000000;
    local_3a8 = v5;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), a2);
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1465f6300 *)((struct class_1465f6300 *)local_388))->ctor(((struct s_140007b80_0 *)(local_398)), &local_3a8, v2, v4 < 0x3fff, a4);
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
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v15))->ctor_11(((struct s_1434f17d0_1 *)(local_388)));
            local_3b8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_3b8)), ((struct s_1400016d0_33 *)(v15)), 57, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e8ac0(void *a1, uint128_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1444e8ac0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[787];

    v1 = *(uint128_t *)a3;
    v2 = a5;
    *(uint32_u *)local_368 = a2;
    *(uint64_u *)&local_368[8] = 0x500000000;
    local_378 = v1;
    sub_1409c7a60(((struct s_140341340_1 *)(local_368)), a2);
    *(uint32_u *)&local_368[4] = 0x3f000000;
    ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_358))->ctor(((struct s_140007b80_0 *)(local_368)), &local_378);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_358[784] = a4;
    *(uint8_t *)&local_358[786] = v2;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v12))->ctor_3(((struct s_1419b07c0_1 *)(local_358)));
            local_388 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_388)), ((struct s_1400016d0_33 *)(v12)), 59, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1444e8c10(void *a1, struct s_145224ba0_1 *a2)
{
    struct s_1444e8c10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_68;
    uint8_t local_58[64];

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
            ((struct class_146405110 *)((struct class_146405110 *)v10))->ctor(((struct s_14048a690_39 *)(local_58)));
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v10)), 58, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1444e8d00(struct s_1444e8d00_0 *a1, struct s_1444e8d00_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v7, v8, v9;
    struct s_145224ba0_1 *v3;
    struct s_141a5f680_1 *v4;
    uint128_t v5;
    uint8_t local_f8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_f8)));
        if (v3 != NULL) {
            local_b8 = 0;
            local_48 = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), v3);
            v4 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_f8)), a4, -1.0f, 0xffffffff, a3, ((uint64_t)(&local_48)), ((uint64_t)(&local_b8)));
            if (v4 == NULL) {
                return;
            }
            v5 = *(uint128_u *)a1;
            v6 = (uint64_t)local_58;
            goto L_b9;
        }
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    *(uint64_u *)local_f8 = v7;
    *(uint64_u *)&local_f8[8] = v8;
    if (v7 == 0) {
        return;
    }
    v9 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_f8)))));
    if (v9 == 0) {
        return;
    }
    local_b8 = 0;
    local_68 = 0;
    local_a8 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_78 = v_fadd32x4(local_88, *(uint128_u *)(v9 + 80));
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_f8)), &local_78);
    v4 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_f8)), a4, -1.0f, 0xffffffff, a3, ((uint64_t)(&local_68)), ((uint64_t)(&local_b8)));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_u *)a1;
    v6 = (uint64_t)local_98;
L_b9:
    *(uint128_t *)v6 = v5;
    sub_141a5f680(((struct s_141322e40_0 *)(v6)), v4, 55, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e8ec0(struct s_1444e8ec0_0 *a1, struct s_1444e8ec0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10;
    struct s_145224ba0_1 *v4;
    struct s_141a5f680_1 *v5;
    uint128_t v6;
    uint8_t local_e8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a5 | 0x400;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_e8 = v2;
    *(uint64_u *)&local_e8[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_e8)));
        if (v4 != NULL) {
            local_48 = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_e8)), v4);
            v5 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_e8)), v1, -1.0f, 0xffffffff, a4, ((uint64_t)(&local_48)), a3);
            if (v5 == NULL) {
                return;
            }
            v6 = *(uint128_u *)a1;
            v7 = (uint64_t)local_58;
            goto L_b9;
        }
    }
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    *(uint64_u *)local_e8 = v8;
    *(uint64_u *)&local_e8[8] = v9;
    if (v8 == 0) {
        return;
    }
    v10 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_e8)))));
    if (v10 == 0) {
        return;
    }
    local_68 = 0;
    local_a8 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_78 = v_fadd32x4(local_88, *(uint128_u *)(v10 + 80));
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_e8)), &local_78);
    v5 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_e8)), v1, -1.0f, 0xffffffff, a4, ((uint64_t)(&local_68)), a3);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_u *)a1;
    v7 = (uint64_t)local_98;
L_b9:
    *(uint128_t *)v7 = v6;
    sub_141a5f680(((struct s_141322e40_0 *)(v7)), v5, 55, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e9070(struct s_1444e9070_0 *a1, struct s_1444e9070_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t v1, v9;
    uint64_t v2, v5, v6, v10, v11, v12, v13;
    void *v3;
    uint32_t v4;
    struct s_145224ba0_1 *v7;
    struct s_141a5f680_1 *v8;
    uint8_t local_108[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a6;
    v2 = a5 | 0x400;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    *(uint64_u *)local_108 = v5;
    *(uint64_u *)&local_108[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_108)));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            local_68 = *(uint128_u *)v3;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_108)), v7);
            v8 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_108)), v2, v1, v4, a3, ((uint64_t)(&local_68)), a4);
            if (v8 == NULL) {
                return;
            }
            v9 = *(uint128_u *)a1;
            v10 = (uint64_t)local_78;
            goto L_b9;
        }
    }
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    *(uint64_u *)local_108 = v11;
    *(uint64_u *)&local_108[8] = v12;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        return;
    }
    v13 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_108)))));
    if (v13 == 0) {
        return;
    }
    local_88 = *(uint128_u *)v3;
    local_c8 = *(uint128_t *)(v13 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    local_98 = v_fadd32x4(local_a8, *(uint128_u *)(v13 + 80));
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_108)), &local_98);
    v8 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_108)), v2, v1, v4, a3, ((uint64_t)(&local_88)), a4);
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint128_u *)a1;
    v10 = (uint64_t)local_b8;
L_b9:
    *(uint128_t *)v10 = v9;
    sub_141a5f680(((struct s_141322e40_0 *)(v10)), v8, 55, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e9250(struct s_1444e9250_0 *a1, struct s_1444e9250_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v8;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v9, v10, v11, v12;
    struct s_145224ba0_1 *v6;
    struct s_141a5f680_1 *v7;
    uint8_t local_118[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a5;
    v2 = (void *)a7;
    v3 = a6;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_118 = v4;
    *(uint64_u *)&local_118[8] = v5;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_118)));
        if (v6 != NULL) {
            local_68 = *(uint128_u *)v2;
            local_d8 = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_118)), v6);
            v7 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_118)), a4, v1, v3, a3, ((uint64_t)(&local_68)), ((uint64_t)(&local_d8)));
            if (v7 == NULL) {
                return;
            }
            v8 = *(uint128_u *)a1;
            v9 = (uint64_t)local_78;
            goto L_b9;
        }
    }
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    *(uint64_u *)local_118 = v10;
    *(uint64_u *)&local_118[8] = v11;
    if (v10 == 0) {
        return;
    }
    v12 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_118)))));
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    local_88 = *(uint128_u *)v2;
    local_d8 = 0;
    local_c8 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    local_98 = v_fadd32x4(local_a8, *(uint128_u *)(v12 + 80));
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), &local_98);
    v7 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_118)), a4, v1, v3, a3, ((uint64_t)(&local_88)), ((uint64_t)(&local_d8)));
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint128_u *)a1;
    v9 = (uint64_t)local_b8;
L_b9:
    *(uint128_t *)v9 = v8;
    sub_141a5f680(((struct s_141322e40_0 *)(v9)), v7, 55, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_1444e9440(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_141a5f680_1 *v1;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    local_88 = 0;
    local_98 = 0;
    local_a8 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_a8);
    v1 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_78)), a4, -1.0f, 0xffffffff, a3, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
    if (v1 != NULL) {
        local_b8 = *(uint128_u *)a1;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_b8)), v1, 55, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1444e9510(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141a5f680_1 *v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    v1 = a5 | 0x400;
    local_88 = 0;
    local_98 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_98);
    v2 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_78)), v1, -1.0f, 0xffffffff, a4, ((uint64_t)(&local_88)), a3);
    if (v2 != NULL) {
        local_a8 = *(uint128_u *)a1;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_a8)), v2, 55, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1444e95e0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141a5f680_1 *v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = a6;
    v2 = a5 | 0x400;
    v3 = a7;
    local_98 = *(uint128_u *)a8;
    local_a8 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_a8);
    v4 = (struct s_141a5f680_1 *)sub_145b4dbc0(((struct s_1401013c0_1 *)(local_88)), v2, v1, v3, a3, ((uint64_t)(&local_98)), a4);
    if (v4 != NULL) {
        local_b8 = *(uint128_u *)a1;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_b8)), v4, 55, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1444e96d0(struct s_1444e96d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v10, v11;
    struct s_1444e96d0_32 *v3;
    struct s_1444e96d0_33 *v4;
    void *v5;
    uint32_t v6, v7, v9, v12;
    struct s_1444e96d0_34 *v8;
    uint128_t v13;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a8 = v1;
    *(uint64_u *)&local_a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444e96d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_a8)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444e96d0_33 *)sub_144eb3780(v3->f0x9c_32);
    v5 = ((char *)((void *)v4)) + 64;
    v6 = 0;
    v7 = 400;
    for (;;) {
        if (v6 >= (uint32_t)sub_144db6280(v4->f0x8_64)) break;
        v8 = (struct s_1444e96d0_34 *)sub_144db6390(v5, v6);
        if (v8 == NULL) goto continue_b9;
        v9 = v8->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v9) != 0) goto continue_b9;
        if (a2 != 0) {
            if ((uint8_t)sub_144e52850(v9) == 0) goto continue_b9;
        }
        v10 = *(uint64_u *)&g_146df5b88;
        *(uint128_t *)local_a8 = 0;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 0.0061035156f) + v7;
        sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(local_a8)), 2);
        local_78 = 0;
        v13 = *(uint128_u *)a1;
        local_98 = *(uint128_t *)local_a8;
        local_88 = v13;
        sub_1444e1ea0(&local_98, &local_88, 0, &local_78, 0, v12);
    continue_b9:
        v6 = v6 + 1;
        v7 = v7 + 500;
    }
    return;
}
