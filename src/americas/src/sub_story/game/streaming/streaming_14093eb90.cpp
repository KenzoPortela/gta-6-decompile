#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbfb40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c166c0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3b80.h"
#include "americas/src/sub_story/game/peds/peds_140ca3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/animation/animation_140e68860.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411349c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134a90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f280.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f450.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/peds/peds_1419238c0.h"
#include "americas/src/sub_story/game/peds/peds_141923900.h"
#include "americas/src/sub_story/game/peds/peds_141923920.h"
#include "americas/src/sub_story/game/network/network_1419be710.h"
#include "americas/src/sub_story/game/audio/audio_141b95ba0.h"
#include "americas/src/sub_story/game/audio/audio_141f72a90.h"
#include "americas/src/sub_story/game/audio/audio_141f72af0.h"
#include "americas/src/sub_story/game/scene/scene_141f72bb0.h"
#include "americas/src/sub_story/game/audio/audio_141f72d00.h"
#include "americas/src/sub_story/game/audio/audio_141f72e50.h"
#include "americas/src/sub_story/game/audio/audio_141f73150.h"
#include "americas/src/sub_story/game/scene/scene_1420b3410.h"
#include "americas/src/sub_story/game/system/system_1420f7250.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/scene/scene_14241f600.h"
#include "americas/src/sub_story/game/system/system_142434c20.h"
#include "americas/src/sub_story/game/scene/scene_142449d30.h"
#include "americas/src/sub_story/game/camera/camera_142449dc0.h"
#include "americas/src/sub_story/game/camera/camera_142449e80.h"
#include "americas/src/sub_story/game/camera/camera_142449ec0.h"
#include "americas/src/sub_story/game/scene/scene_142449f20.h"
#include "americas/src/sub_story/game/scene/scene_142449f80.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14244ab00.h"
#include "americas/src/sub_story/game/scene/scene_14244ac60.h"
#include "americas/src/sub_story/game/scene/scene_14244ac90.h"
#include "americas/src/sub_story/game/scene/scene_14244ad20.h"
#include "americas/src/sub_story/game/scene/scene_14244ae40.h"
#include "americas/src/sub_story/game/scene/scene_14244bc80.h"
#include "americas/src/sub_story/game/scene/scene_14244c0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e90f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9120.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_1443d2420.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1443e1dc0.h"
#include "americas/src/sub_story/game/audio/audio_1445353d0.h"
#include "americas/src/sub_story/game/audio/audio_14454d100.h"
#include "americas/src/sub_story/game/audio/audio_144550da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144551020.h"
#include "americas/src/sub_story/game/renderer/renderer_144551180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/scene_1454272d0.h"
#include "americas/src/sub_story/game/scene/scene_145427370.h"
#include "americas/src/sub_story/game/scene/scene_145427470.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"
#include "americas/src/sub_story/game/scene/scene_1454275c0.h"
#include "americas/src/sub_story/game/scene/scene_1454279f0.h"
#include "americas/src/sub_story/game/scene/scene_145427a00.h"
#include "americas/src/sub_story/game/scene/scene_145427a20.h"
#include "americas/src/sub_story/game/task/ai_145428000.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de180.h"

void sub_14093eb90(struct s_14093eb90_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v4, v8, v19, v25, v34;
    float v2, v11, v13, v16, v23, v27;
    uint128_t v3, v24, v26, v28;
    uint8_t v5, v7, v9, v14, v15, v18;
    bool v6, v12, v17, v29, v30;
    uint16_t v10, v31;
    uint64_t v20, v21, v22, v32, v33;
    uint8_t local_79;

    sub_144e52970(&local_79, 0);
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        sub_144e52950(local_79);
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        sub_144e52950(local_79);
        return;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14093f230)(a1, 0)   == 0), 0)) {
        sub_142449e80(a1);
    } else {
        sub_14093f5e0(a1);
        v1 = a1->f0x27c_32;
        if (v1 == 2) {
            v2 = a1->f0x208_f32;
        } else {
            v2 = 0.0f;
        }
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v3 = 0;
        } else {
            v3 = a1->f0x20c_32;
        }
        v4 = *(uint32_u *)&g_14abbef40 - a1->f0x298_32;
        v5 = a1->f0x2a8_8;
        v6 = ((v4 > 49) | v5) != 0;
        if (!v6) {
            v2 = as_f32(a1->f0x214_32);
        }
        if (!v6) {
            v3 = a1->f0x218_32;
        }
        if (__builtin_expect(!!(!(((v4 < 101) | v5) != 0)), 1)) {
            a1->f0x23c_32 = 0;
            a1->f0x234_64 = 0;
            v7 = 0;
        } else {
            sub_14093f320(((struct s_14093f320_0 *)(((char *)((void *)a1)) + 552)), a1->f0x278_32, v5);
            v7 = a1->f0x2a8_8;
        }
        sub_14093f320(((struct s_14093f320_0 *)(((char *)((void *)a1)) + 592)), a1->f0x204_32, v7 & 1);
        if ((uint8_t)sub_14093f1f0(a1->f0x58_32) != 0) {
            v8 = 0;
            v9 = 1;
        } else {
            v8 = (rbp & 0xffffffffffffff00) | a1->f0x24c_8;
            if ((uint8_t)sub_14093f1f0(a1->f0x158_32) != 0) {
                v8 = 0;
                v9 = 1;
            } else {
                v9 = 0;
            }
        }
        v10 = a1->f0x2a0_16;
        if (((uint8_t)v10 & 0x20) != 0) {
            v11 = a1->f0xf0_f32;
            v12 = f32_unordered(v11, 0.0f);
            if (!f32_lessgreater(v11, 0.0f) && !v12) {
                v13 = a1->f0x1f0_f32;
                if (__builtin_expect(!!(v13 == 0.0f), 0)) {
                    a1->f0x294_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
        if ((uint8_t)v8 == 0) {
            v14 = v8;
            v15 = 0;
        } else {
            v16 = a1->f0x25c_f32;
            v14 = v8;
            v17 = f32_unordered(v16, 0.0f);
            if (f32_lessgreater(v16, 0.0f) || v17) {
                v15 = 0;
            } else {
                v14 = 1;
                v15 = 0.0f == a1->f0x234_f32;
            }
        }
        if (__builtin_expect(!!(((v14 ^ 1) | (uint8_t)(((uint32_t)v10 & 0x20) >> 5)) == 0), 0)) {
            if ((uint8_t)sub_140940450(a1->f0x28c_32, a1->f0x2a6_16) == 0) {
                v18 = v10;
            } else {
                if (__builtin_expect(!!(v15 == 0), 1)) {
                    if (!(f32_max_x86(a1->f0x208_f32, a1->f0x20c_f32) >= 0.1f)) {
                        v18 = v10;
                        goto L_b29;
                    }
                    v19 = a1->f0x27c_32;
                    if (__builtin_expect(!!(v19 == 1), 1)) {
                        v20 = sub_1409444c0(a1, a1->f0x230_32);
                        v8 = (uint8_t)v20 != 0 ? (uint32_t)(uint8_t)v8 : 0;
                    } else if (v19 != 2) {
                        if (v19 == 3) {
                            v21 = sub_140944730(((struct s_140942670_40 *)(a1->f0x28_64)), ((struct s_140942670_40 *)(a1->f0x128_64)), a1->f0x230_32);
                            v8 = (uint8_t)v21 != 0 ? (uint32_t)(uint8_t)v8 : 0;
                        }
                    } else {
                        v22 = sub_140944610(a1, a1->f0x230_32);
                        v8 = (uint8_t)v22 != 0 ? (uint32_t)(uint8_t)v8 : 0;
                    }
                }
                if ((uint8_t)v8 == 0) {
                    v18 = v10;
                } else {
                    sub_140941bf0(a1);
                    v18 = a1->f0x2a0_16;
                }
            }
        } else {
            v18 = v10;
        }
    L_b29:
        v23 = a1->f0x224_f32;
        v24 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
        if (__builtin_expect(!!((v18 & 0x20) != 0), 0)) {
            v25 = *(uint32_u *)&g_14abbef40 - a1->f0x294_32;
            if ((a1->f0x5c_8 & 1) == 0) {
                v26 = (uint128_t)as_u32(v23);
            } else {
                v26 = 0x3f800000;
            }
            v27 = a1->f0x278_f32;
            a1->f0xf4_32 = (uint32_t)sub_145427470(a1, 0, v3);
            a1->f0xf8_32 = (uint32_t)sub_145427370(a1, 0, insert128(v26, as_u32(as_f32((uint32_t)v26) * v2), 0, 32));
            if (__builtin_expect(!!(v25 > 29), 0)) {
                if ((a1->f0x15c_8 & 1) != 0) {
                    v24 = 0x3f800000;
                }
                a1->f0x1f4_32 = (uint32_t)sub_145427470(a1, 1, v3);
                a1->f0x1f8_32 = (uint32_t)sub_145427370(a1, 1, insert128(v24, as_u32(as_f32((uint32_t)v24) * v2), 0, 32));
            } else {
                a1->f0xf0_f32 = v27 + a1->f0xf0_f32;
                if ((a1->f0x15c_8 & 1) != 0) {
                    v24 = 0x3f800000;
                }
                a1->f0x1f4_32 = (uint32_t)sub_145427470(a1, 1, v3);
                a1->f0x1f8_32 = (uint32_t)sub_145427370(a1, 1, insert128(v24, as_u32(as_f32((uint32_t)v24) * v2), 0, 32));
                a1->f0x1f0_f32 = v27 + a1->f0x1f0_f32;
            }
        } else {
            if ((a1->f0x5c_8 & 1) == 0) {
                v28 = (uint128_t)as_u32(v23);
            } else {
                v28 = 0x3f800000;
            }
            a1->f0xf4_32 = (uint32_t)sub_145427470(a1, 0, v3);
            a1->f0xf8_32 = (uint32_t)sub_145427370(a1, 0, insert128(v28, as_u32(as_f32((uint32_t)v28) * v2), 0, 32));
            v29 = v9 != 0;
            if (!v29) {
                a1->f0xf0_32 = 0;
            }
            if ((a1->f0x15c_8 & 1) != 0) {
                v24 = 0x3f800000;
            }
            a1->f0x1f4_32 = (uint32_t)sub_145427470(a1, 1, v3);
            a1->f0x1f8_32 = (uint32_t)sub_145427370(a1, 1, insert128(v24, as_u32(as_f32((uint32_t)v24) * v2), 0, 32));
            if (!v29) {
                a1->f0x1f0_32 = 0;
            }
        }
        if (a1->f0x2a8_8 == 1) {
            a1->f0x214_64 = a1->f0x208_64;
            a1->f0x21c_32 = a1->f0x210_32;
            a1->f0x2a8_8 = 0;
        }
        a1->f0x278_32 = 0;
        *(uint128_u *)&a1->f0x204_32 = 0;
        sub_14093f260(((struct s_14093f260_0 *)(a1)));
        sub_140940800(a1);
        if ((a1->f0x2a0_8 & 0x20) != 0) {
            v30 = v9 != 0;
            if (!v30) {
                if (*(uint32_u *)&g_14abbef40 - a1->f0x294_32 < 30) goto L_b40;
            }
            if ((uint32_t)sub_140944800(a1) == 0) {
                a1->f0x2a0_8 = a1->f0x2a0_8 & 0xdf;
            } else {
                a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(v30), 0)) {
                    v31 = 0;
                } else {
                    v32 = *(uint64_u *)&g_14ab7ef38;
                    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v33;
                    v31 = (uint32_t)v33 - (uint32_t)(((uint64_t)((uint32_t)v33 & 0x7fffffff) * 0x288df0cb) >> 36) * 101;
                }
                a1->f0x2a6_16 = v31;
                a1->f0x2a0_8 = a1->f0x2a0_8 & 0xdf;
            }
        }
    L_b40:
        v34 = a1->f0x27c_32;
        if (v34 != 1) {
            if (v34 != 2) goto L_b46;
            if (!(0.0f >= as_f32((uint32_t)sub_14093f430(a1, 0)))) goto L_b51;
            if (!(0.0f >= as_f32((uint32_t)sub_14093f430(a1, 1)))) goto L_b43;
            a1->f0x27c_32 = 1;
        }
        if ((uint8_t)sub_14093f960(a1) != 0) {
            sub_140942670(a1);
        }
    L_b43:
        if (a1->f0x27c_32 == 2) {
        L_b51:
            if ((uint8_t)sub_14093f840(a1) != 0) {
                sub_1409438e0(a1);
            }
        }
    L_b46:
        sub_145428000(a1);
        sub_145427a20(a1);
        sub_1454275c0(a1);
        sub_14093f4a0(((struct s_14093f4a0_0 *)(a1)));
    }
    sub_144e52950(local_79);
    return;
}

int8_t sub_14093f1f0(int32_t a1)
{
    if (a1 > 1783787818) {
        if (a1 == 1783787819 || a1 == 1838424552 || a1 == 1904916942) {
            return 1;
        }
    } else if (a1 == -1643868824 || a1 == -531577301 || a1 == 1599243621) {
        return 1;
    }
    return 0;
}

int8_t sub_14093f230(struct s_1454272d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = sub_1454272d0(a1);
    v2 = ((char *)((void *)a1)) + 256;
    v3 = (uint8_t)sub_1454272d0(((struct s_140372fc0_0 *)(v2))) & (uint8_t)v1;
    return v3;
}

void sub_14093f260(struct s_14093f260_0 *a1)
{
    struct s_14093f260_32 *v1;
    struct s_14093f260_33 *v2;
    struct s_14093f260_0 *v3;
    uint128_t v4;
    uint8_t v5;

    v1 = (struct s_14093f260_32 *)a1->f0x40_64;
    v2 = (struct s_14093f260_33 *)a1->f0x140_64;
    if (__builtin_expect(!!(a1->f0x28_64 != a1->f0x128_64 && (void *)v1 != v2), 0)) {
        return;
    }
    if (__builtin_expect(!!(((v1 == NULL) | ((void *)v1 == v2)) == 0 && v2 != NULL), 0)) {
        if (v1->f0x30_8 == 2 && v2->f0x30_8 == 2) {
            return;
        }
    }
    v3 = ((struct s_14093f260_0 *)(((char *)((void *)a1)) + 256));
    v4 = v_fcmp_olt32x4((uint128_t)a1->f0x1f0_64, (uint128_t)a1->f0xf0_64);
    v5 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    *(uint32_u *)(((v5 & 1) != 0 ? (uint64_t)v3 : (uint64_t)a1) + 240) = 0;
    *(uint32_u *)(((v5 & 2) != 0 ? (uint64_t)v3 : (uint64_t)a1) + 244) = 0;
    *(uint32_u *)((a1->f0xf8_f32 > a1->f0x1f8_f32 ? (uint64_t)v3 : (uint64_t)a1) + 248) = 0;
    return;
}

int8_t sub_14093f320(struct s_14093f320_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t rax;
    float v1, v2, v3, v8, v10, v15, v16;
    uint128_t v4, v5, v9, v12;
    bool v6, v7;
    uint32_t v11, v14, v17;
    uint8_t v13;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x10_f32;
    a1->f0xc_f32 = v2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a2 = (uint128_t)as_u32(v1 * 0.8f);
    }
    a1->f0x8_32 = a2;
    v3 = a1->f0x14_f32;
    if (!(a1->f0x25_8 != 1)) {
        v4 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32);
        v5 = (uint128_t)as_u32(v2 / as_f32((uint32_t)a2));
        v6 = !f32_lessgreater(v3, 0.0f);
        v7 = f32_unordered(v3, 0.0f);
        v8 = 0.0f;
    } else {
        v4 = (uint32_t)-(int32_t)(v2 != 0.0f);
        v5 = insert128(a2, as_u32(as_f32((uint32_t)a2) / v2), 0, 32);
        v6 = !f32_lessgreater(v3, 0.0f);
        v7 = f32_unordered(v3, 0.0f);
        v8 = 0.0f;
    }
    v9 = v4 & v5;
    if (__builtin_expect(!!(!v6 || v7), 0)) {
        v8 = as_f32((uint32_t)v9) / v3;
    }
    v10 = a1->f0x20_f32;
    v11 = -(int32_t)!(v10 <= as_f32((uint32_t)a2));
    v12 = v_select32x4((uint128_t)v11, u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    if (__builtin_expect(!!(!(v8 >= a1->f0x18_f32)), 0)) {
        if (f32_lessgreater(v2, 0.0f)) {
            v13 = 0;
            goto L_b11;
        }
        if (f32_unordered(v2, 0.0f)) {
            v13 = 0;
            goto L_b11;
        }
    } else {
        v14 = (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v2), 0) & (uint32_t)v_fcmp_ugt32x4((uint128_t)a1->f0x1c_32, v12);
        if (((uint8_t)v14 & 1) != 0) {
            v13 = 0;
            goto L_b11;
        }
        rax = v14;
    }
    if (as_f32((uint32_t)a2) >= v10) {
        v13 = 1;
    } else {
        v13 = 0;
    }
L_b11:
    a1->f0x24_8 = v13;
    v15 = as_f32(~v11 & (uint32_t)a2);
    v16 = f32_fma(v2 - v15, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)!(v15 > v2) << 2)), v15);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) >= v10), 0)) {
        v17 = as_u32(v16);
    } else {
        v17 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < v10) & (uint128_t)as_u32(v16);
    }
    a1->f0x10_32 = v17;
    a1->f0x14_32 = v12;
    return v13;
}

float sub_14093f430(void *a1, int32_t a2)
{
    struct s_14093f430_32 *v1;
    uint32_t v2;
    float v3;

    v1 = ((struct s_14093f430_32 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)(int32_t)sub_145427430(a1, (uint32_t)a2) << 8) + 40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0xc4_f32;
        if (!(v3 > 0.0f)) {
            v2 = 0;
        } else {
            v2 = as_u32(f32_min_x86((*(float_u *)(((char *)(a1)) + ((int64_t)a2 << 8) + 248) - v1->f0xc0_f32) / v3, 1.0f));
        }
    }
    return as_f32(v2);
}

void sub_14093f4a0(struct s_14093f4a0_0 *a1)
{
    float v1, v4;
    uint128_t v2, v5;
    struct s_14093f4a0_32 *v3;
    struct s_14093f4a0_33 *v6;

    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 120))) != 0), 0)) {
        v1 = f32_max_x86(0.0f, as_f32((uint32_t)sub_14093f430(a1, 0)));
    } else {
        v1 = 0.0f;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 112))) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14093fcb0)(a1, 0,   &v2);
        v1 = f32_max_x86(v1, as_f32((uint32_t)v2));
    }
    if (__builtin_expect(!!(v1 > 0.1f), 0)) {
        v3 = (struct s_14093f4a0_32 *)sub_1409404a0(a1->f0x40_64);
        if (v3 != NULL) {
            v3->f0x18_32 = *(uint32_u *)&g_14abbef40;
            v3->f0x22_8 = 1;
            *(uint128_t *)v3 = *(uint128_t *)a1;
            v3->f0x1c_f32 = v1;
        }
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 376))) != 0), 0)) {
        v4 = f32_max_x86(0.0f, as_f32((uint32_t)sub_14093f430(a1, 1)));
    } else {
        v4 = 0.0f;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 368))) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14093fcb0)(a1, 1,   &v5);
        v4 = f32_max_x86(v4, as_f32((uint32_t)v5));
    }
    if (v4 > 0.1f) {
        v6 = (struct s_14093f4a0_33 *)sub_1409404a0(a1->f0x140_64);
        if (v6 != NULL) {
            v6->f0x18_32 = *(uint32_u *)&g_14abbef40;
            v6->f0x22_8 = 1;
            *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)a1)) + 256);
            v6->f0x1c_f32 = v4;
        }
    }
    return;
}

void sub_14093f5e0(struct s_14093f5e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v12, v14, v16, v18;
    struct s_14093f7f0_0 *v2, *v11;
    uint128_t v3, v8;
    struct s_14093f7f0_0 *v7, *v17;
    uint64_t v13, v15, v19, v20;

    v1 = a1->f0x5c_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = (struct s_14093f7f0_0 *)a1->f0x40_64;
        a1->f0x5c_32 = (uint8_t)sub_14093f7f0(v2, ((struct s_1400016d0_33 *)(a1->f0x140_64))) | (v1 & 0xfffffffe);
        ((void (*)(FD_ANYARGS))sub_1409a44e0)(v2,   &v3);
        a1->f0x90_32 = v3;
        a1->f0x9c_32 = (uint32_t)sub_140940190(a1, 0, v3);
        v4 = a1->f0x5c_32 & 0xfffffffb;
        a1->f0x5c_32 = v4;
        v5 = v4;
    } else {
        v5 = v1;
    }
    v6 = a1->f0x15c_32;
    if (((uint8_t)v6 & 4) != 0) {
        v7 = (struct s_14093f7f0_0 *)a1->f0x140_64;
        a1->f0x15c_32 = (uint8_t)sub_14093f7f0(v7, ((struct s_1400016d0_33 *)(a1->f0x40_64))) | (v6 & 0xfffffffe);
        ((void (*)(FD_ANYARGS))sub_1409a44e0)(v7,   &v8);
        a1->f0x190_32 = v8;
        a1->f0x19c_32 = (uint32_t)sub_140940190(a1, 1, v8);
        v5 = a1->f0x5c_32;
        v9 = a1->f0x15c_32 & 0xfffffffb;
        a1->f0x15c_32 = v9;
        v10 = v9;
    } else {
        v10 = v6;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v11 = (struct s_14093f7f0_0 *)a1->f0x40_64;
        if ((uint8_t)sub_1454279f0(v11) != 0) {
            v12 = a1->f0x58_32;
            if ((uint8_t)sub_14093f1f0(v12) != 0) {
                if (a1->f0x28_64 != 0) {
                    a1->f0x5c_32 = v5 & 0xfffffffd;
                    v10 = a1->f0x15c_32;
                    goto L_b3;
                }
                v13 = ((uint64_t)(sub_1409d71c0(((struct s_1400016d0_33 *)(sub_14093fc90(v11))), v12)));
                a1->f0x28_64 = v13;
                v14 = a1->f0x5c_32;
                a1->f0x5c_32 = v14 & 0xfffffffd;
                v10 = a1->f0x15c_32;
                goto L_b3;
            }
        }
        v15 = sub_140941c30(a1, 0, a1->f0x50_64, a1->f0x48_64, (uint8_t)((v5 & 0x40) >> 6));
        a1->f0x28_64 = v15;
        v16 = a1->f0x5c_32;
        a1->f0x5c_32 = v16 & 0xfffffffd;
        v10 = a1->f0x15c_32;
    }
L_b3:
    if (((uint8_t)v10 & 2) == 0) {
        return;
    }
    v17 = (struct s_14093f7f0_0 *)a1->f0x140_64;
    if ((uint8_t)sub_1454279f0(v17) != 0) {
        v18 = a1->f0x158_32;
        if ((uint8_t)sub_14093f1f0(v18) != 0) {
            if (a1->f0x128_64 != 0) {
                a1->f0x15c_32 = v10 & 0xfffffffd;
                return;
            }
            v19 = ((uint64_t)(sub_1409d71c0(((struct s_1400016d0_33 *)(sub_14093fc90(v17))), v18)));
            a1->f0x128_64 = v19;
            v10 = a1->f0x15c_32;
            a1->f0x15c_32 = v10 & 0xfffffffd;
            return;
        }
    }
    v20 = sub_140941c30(a1, 1, a1->f0x150_64, a1->f0x148_64, (uint8_t)((v10 & 0x40) >> 6));
    a1->f0x128_64 = v20;
    v10 = a1->f0x15c_32;
    a1->f0x15c_32 = v10 & 0xfffffffd;
    return;
}

int32_t sub_14093f7f0(struct s_14093f7f0_0 *a1, struct s_14093f7f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14093f7f0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        return v1;
    }
    v2 = (struct s_14093f7f0_32 *)a1->f0x38_64;
    if (v2 != NULL && v2->f0x155_8 == 6) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != NULL && a2->f0x30_8 == 2), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14093f8d0(a1) != 0), 0)) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_14093f840(struct s_14093f840_0 *a1)
{
    struct s_144efd290_0 *v1;
    uint64_t v2, v4;
    struct s_144efd290_0 *v3;

    if (__builtin_expect(!!(a1->f0x2ac_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144efd290_0 *)a1->f0x40_64;
    v2 = sub_1454279f0(v1);
    v3 = (struct s_144efd290_0 *)a1->f0x140_64;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v3) != 0) {
            if (((uint64_t)(sub_144efd290(v3))) == (uint64_t)v1) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1454279f0(v3) != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v1) != 0) {
            if (((uint64_t)(sub_144efd290(v1))) == (uint64_t)v3) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1454275b0(v1) == 0), 1)) {
        v4 = sub_1454275b0(v3);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

int32_t sub_14093f8d0(struct s_14093f8d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14093f8d0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        return v1;
    }
    v2 = (struct s_14093f8d0_32 *)sub_144e258f0(a1);
    if (v2 != NULL) {
        if ((v2->f0x1b8_8 & 1) == 0) {
            return v1;
        }
        if ((uint8_t)sub_144ed86d0(v2) != 0) {
            return v1;
        }
    }
    return 0;
}

uint128_t sub_14093f920(void *a1)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1452db830(&local_18);
    return insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < as_f32((uint32_t)v1)), 0, 32) & insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.1f), 0, 32);
}

int32_t sub_14093f960(struct s_14093f960_0 *a1)
{
    struct s_144efd290_0 *v1;
    uint64_t v2, v5, v6, v8, v11, v14, v16, v17, v20, v23;
    struct s_14093f960_32 *v3;
    struct s_14093f960_33 *v4;
    struct s_14093f960_35 *v7;
    uint16_t v9, v21;
    uint32_t v10, v22;
    struct class_14651c7e0 *v12;
    struct s_14093f960_40 *v13;
    struct s_14093f960_34 *v15;
    struct s_14093f960_37 *v18;
    struct s_14093f960_39 *v19;
    struct class_14651c7e0 *v24;
    struct s_14093f960_41 *v25;

    if (__builtin_expect(!!(a1->f0x2ac_8 != 0 || a1->f0x201_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144efd290_0 *)a1->f0x40_64;
    v2 = sub_1454279f0(v1);
    v3 = (struct s_14093f960_32 *)a1->f0x140_64;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v3) != 0) {
            if (((uint64_t)(sub_144efd290(v3))) == (uint64_t)v1) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1454279f0(v3) != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v1) != 0) {
            if (((uint64_t)(sub_144efd290(v1))) == (uint64_t)v3) {
                return 0;
            }
        }
    }
    v4 = (struct s_14093f960_33 *)sub_145427a00(v1);
    if (v4 != NULL) {
        v5 = a1->f0x48_64;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
            v7 = ((struct s_14093f960_35 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                if (v3 != NULL) {
                    v8 = v5 >> 32;
                    if ((uint16_t)(v5 >> 32) != 0xfffe && v3->f0x10_8 == 6) {
                        v9 = (uint16_t)sub_1403dc2f0(v7, v8);
                        if (v9 == 0xffff || v9 >= v3->f0x9a_16) goto L_b27;
                        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v3->f0x70_64 + ((uint64_t)v9 << 3))));
                        if (v3 == NULL) goto L_b27;
                    }
                    v10 = v5 >> 48;
                    VCALL(v3, 9)(v3, v10 != 0xffff ? v10 : 0,   &v11);
                    goto L_b28;
                }
            }
        }
    L_b27:
        v11 = 0;
    L_b28:
        v12 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf13)(v12, v11, 0x13d55654)   != 0) {
            return 0;
        }
        v13 = (struct s_14093f960_40 *)sub_1450f21c0(v4->f0x9c_32);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v13->f0x4ac_32 << 28) > 536870912);
        }
        v15 = (struct s_14093f960_34 *)sub_145427a00(((struct s_1400016d0_33 *)(a1->f0x140_64)));
        if (v15 == NULL) {
            return v14;
        }
    } else {
        v15 = (struct s_14093f960_34 *)sub_145427a00(v3);
        if (v15 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v14 = 0;
    }
    v16 = a1->f0x148_64;
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
        v18 = ((struct s_14093f960_37 *)(*(ptr_u *)v17));
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v19 = ((struct s_14093f960_39 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
            if (v19 != NULL) {
                v20 = v16 >> 32;
                if (__builtin_expect(!!((uint16_t)(v16 >> 32) != 0xfffe && v19->f0x10_8 == 6), 0)) {
                    v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                    if (v21 == 0xffff || v21 >= v19->f0x9a_16) goto L_b34;
                    v19 = ((struct s_14093f960_39 *)(*(ptr_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3))));
                    if (v19 == NULL) goto L_b34;
                }
                v22 = v16 >> 48;
                VCALL(v19, 9)(v19, v22 != 0xffff ? v22 : 0,   &v23);
                goto L_b35;
            }
        }
    }
L_b34:
    v23 = 0;
L_b35:
    v24 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v23, 0x13d55654)   == 0) {
        v25 = (struct s_14093f960_41 *)sub_1450f21c0(v15->f0x9c_32);
        if (v25 == NULL) {
            return v14;
        }
        return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | ((int32_t)(v25->f0x4ac_32 << 28) > 536870912));
    }
    return 0;
}

int8_t sub_14093fc60(struct s_1454279f0_0 *a1)
{
    struct s_14093fc60_32 *v1;
    uint8_t v2;

    v1 = (struct s_14093fc60_32 *)sub_14093fc90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint8_t)(v1->f0xfa_8 - 9) < 3;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_14093fc90(struct s_1454279f0_0 *a1)
{
    return (uint8_t)sub_1454279f0(a1) != 0 ? (void *)a1 : NULL;
}

__regs_t sub_14093fcb0(void *a1, int32_t a2)
{
    struct s_14093fcb0_32 *rax;
    void *v1;
    uint128_t v2;
    float v3, v4, v5;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 8);
    if (*(uint64_u *)(((char *)(v1)) + 40) == 0) {
        v2 = 0;
    } else {
        rax = ((struct s_14093fcb0_32 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)(int32_t)sub_145427530(a1, (uint32_t)a2) << 8) + 40)));
        if (rax == NULL) {
            v2 = 0;
        } else {
            v3 = rax->f0xac_f32;
            if (!(v3 > 0.0f)) {
                v2 = 0;
            } else {
                v4 = rax->f0xa8_f32;
                v5 = (*(float_u *)(((char *)(v1)) + 244) - v4) / (v3 - v4);
                v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v5)));
            }
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

void sub_14093fd50(struct s_14093fd50_0 *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v2;
    uint32_t local_24;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 0)) {
        v2 = v1;
    } else {
        if (a2 == NULL) {
            v2 = v1;
            goto L_b7;
        }
        VCALL(a2, 3)(a2, 0xb5dc6dee, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a1->f0x0_8 * 0.003921569f), 0, 32));
        v2 = *(uint32_u *)a3;
        xmm1 = __clobbered_xmm1;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 8) != 0), 0)) {
        if (a2 != NULL) {
            VCALL(a2, 3)(a2, 0x2edb3bdd, insert128(xmm1, as_u32((float)(int32_t)(uint32_t)a1->f0x1_8 * 0.003921569f), 0, 32));
            v2 = *(uint32_u *)a3;
            xmm1 = __clobbered_xmm1;
        }
    }
L_b7:
    if (((uint8_t)v2 & 0x10) != 0) {
        if (a2 == NULL) goto L_b11;
        VCALL(a2, 3)(a2, 0x4d0a9362, insert128(xmm1, as_u32((float)(int32_t)(int8_t)a1->f0x2_8 * 0.007874016f), 0, 32));
        v2 = *(uint32_u *)a3;
        xmm1 = __clobbered_xmm1;
    }
    if (a2 != NULL) {
        if ((v2 & 0x20) != 0) {
            VCALL(a2, 3)(a2, 0x629e3e89, insert128(xmm1, as_u32((float)(int32_t)(int8_t)a1->f0x3_8 * 0.007874016f), 0, 32));
            v2 = *(uint32_u *)a3;
        }
    }
L_b11:
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_140940480(a1->f0x4_8, &local_24);
        if (a2 != NULL) {
            VCALL(a2, 4)(a2, 0xa44995a8, local_24);
            v2 = *(uint32_u *)a3;
        }
    }
    if ((int8_t)v2 < 0) {
        if (a2 == NULL) {
            if ((v2 >> 9) & 1 && a2 != NULL) {
                VCALL(a2, 3)(a2, 0xc7e330cb, a1->f0x10_32); return;
            }
            return;
        }
        VCALL(a2, 3)(a2, 0xe9656dc2, a1->f0x8_32);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 >> 8) & 1 && a2 != NULL) {
        VCALL(a2, 3)(a2, 0xa1ef2323, a1->f0xc_32);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 >> 9) & 1 && a2 != NULL) {
        VCALL(a2, 3)(a2, 0xc7e330cb, a1->f0x10_32); return;
    }
    return;
}

float sub_14093ff30(struct s_14093ff30_0 *a1, struct s_14093ff30_1 *a2, struct s_14093ff30_1 *a3)
{
    struct s_14093ff30_1 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_78;
    uint8_t local_68[60];

    v1 = a2 != NULL ? a2 : a3;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        local_78 = *(uint128_t *)a1;
        sub_1400177c0(v3, local_68, &local_78);
        v4 = *(uint128_t *)local_68;
        v5 = *(uint128_t *)&local_68[32];
        v6 = *(uint128_t *)&local_68[16];
        v7 = a1->f0x8_32;
        v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v10 = *(uint32_u *)&local_68[52];
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
        v14 = *(uint32_u *)&local_68[48];
        v15 = *(uint32_u *)&local_68[56];
        v16 = a1->f0x0_32;
        v17 = a1->f0x4_32;
        v18 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))))))));
        v19 = v_fmul32x4(v18, v18);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v24 = v_fmul32x4(v23, v23);
        v25 = (uint64_t)v23;
        v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v28 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = v_fmul32x4(v30, v30);
        v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v37 = v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v36), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v36));
        v38 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e7c8)), insert128(v37, as_u32(as_f32((uint32_t)v37) * 57.295776f), 0, 32));
        v2 = as_u32(f32_fma(v1->f0x10c_f32, as_f32((uint32_t)v38) + -1.0f, 1.0f));
    }
    return as_f32(v2);
}

int32_t sub_140940190(void *a1, uint32_t a2, uint128_t a3)
{
    bool v1;
    void *v2, *v3;
    struct s_1454279f0_0 *v4;
    uint32_t v5, v17, v22;
    uint64_t v6, v15, v16, v20;
    struct s_140940190_33 *v7;
    struct s_140940190_35 *v8;
    int16_t v9, v10, v21;
    uint128_t v11, v13;
    float v12;
    struct s_1454275b0_0 *v14;
    struct s_140940190_37 *v18;
    struct s_140940190_39 *v19;

    v1 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !v1), 1)) {
        return 0;
    }
    v2 = ((char *)(a1)) + ((uint64_t)a2 << 8);
    v3 = ((char *)(v2)) + 64;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    if ((uint8_t)sub_1454289d0(v4) == 0) {
        if ((uint8_t)sub_1454279f0(v4) == 0) goto L_b22;
    }
    v5 = *(uint32_u *)(((char *)(v2)) + 72);
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
        v7 = ((struct s_140940190_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 != NULL) {
                if (v8->f0x10_8 == 6) {
                    v9 = *(uint16_u *)(((char *)(v2)) + 76);
                    if (v9 != 0xfffe) {
                        v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                        if (v10 == 0xffff || v10 >= v8->f0x9a_16) goto L_b22;
                        v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                        if (v8 == NULL) goto L_b22;
                    }
                }
                *(uint8_t *)(((char *)(v2)) + 216) = 1;
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 32), *(uint128_u *)(((char *)((void *)v8)) + 48));
                v12 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)), as_f32((uint32_t)a3) * 0.00020002f * as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)), -0.00010001f);
                v13 = insert128(a3, as_u32(v12), 0, 32);
                if (1.0f > as_f32((uint32_t)a3) && 0.1f > v12) {
                    return 0;
                }
                if (5.0f > as_f32((uint32_t)a3)) {
                    if (0.3f > v12) {
                        return 1;
                    }
                }
                if (10.0f > as_f32((uint32_t)a3)) {
                    if (0.5f > v12) {
                        return 2;
                    }
                }
                if (30.0f > as_f32((uint32_t)a3)) {
                    if (0.7f > v12) {
                        return 3;
                    }
                }
                return ((uint32_t)(v_fcmp_olt32x4(a3, 0x42c80000) & v_fcmp_olt32x4(v13, 0x3f666666)) & 1) ^ 5;
            }
        }
    }
L_b22:
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    if ((*(uint8_t *)(((char *)(v2)) + 92) & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1454289d0(v14) == 0), 1)) {
            return 6;
        }
        v15 = *(uint64_u *)(((char *)(v2)) + 72);
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            v17 = *(uint32_u *)(((char *)(v2)) + 156);
            if (v17 != 6) {
                return v17;
            }
            return sub_142449dc0(a1, a2, a3);
        }
        v18 = ((struct s_140940190_37 *)(*(ptr_u *)v16));
        if (v18 == NULL) {
            v17 = *(uint32_u *)(((char *)(v2)) + 156);
            if (v17 != 6) {
                return v17;
            }
            return sub_142449dc0(a1, a2, a3);
        }
        v19 = ((struct s_140039400_35 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
        if (v19 == NULL) {
            v17 = *(uint32_u *)(((char *)(v2)) + 156);
            if (v17 != 6) {
                return v17;
            }
            return sub_142449dc0(a1, a2, a3);
        }
        v20 = v15 >> 32;
        if ((uint16_t)(v15 >> 32) == 0xfffe || v19->f0x10_8 != 6) {
            return sub_142449dc0(a1, a2, a3);
        }
        v21 = (uint16_t)sub_1403dc2f0(v18, v20);
        if (__builtin_expect(!!(v21 != 0xffff && v21 < v19->f0x9a_16 && *(uint64_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3)) != 0), 0)) {
            return sub_142449dc0(a1, a2, a3);
        }
        v17 = *(uint32_u *)(((char *)(v2)) + 156);
        if (v17 == 6) {
            return sub_142449dc0(a1, a2, a3);
        }
        v22 = v17;
    } else if ((uint8_t)sub_1454275b0(v14) == 0) {
        v22 = 3;
    } else {
        *(uint8_t *)(((char *)(v2)) + 216) = 1;
        v22 = 3;
    }
    return v22;
}

int8_t sub_140940450(uint32_t a1, uint16_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 != 0 && *(uint8_t *)&g_149d173c0 == 0) {
        v1 = *(uint32_u *)&g_14abbef40 - a1;
        if (__builtin_expect(!!(v1 < (uint32_t)a2 + 100), 0)) {
            return 0;
        }
        rax = v1;
    }
    return 1;
}

void sub_140940480(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(g_1461dcb00 + ((uint64_t)a1 << 2));
    return;
}

void *sub_1409404a0(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a98dc24;
    if (((uint8_t)v1 & 1) != 0 && *(uint64_u *)&g_14a98dc40 == a1) {
        return (void *)&g_14a98dc30;
    }
    if (((uint8_t)v1 & 2) != 0 && *(uint64_u *)&g_14a98dc70 == a1) {
        return (void *)&g_14a98dc60;
    }
    if (((uint8_t)v1 & 4) != 0 && *(uint64_u *)&g_14a98dca0 == a1) {
        return (void *)&g_14a98dc90;
    }
    if (((uint8_t)v1 & 8) != 0 && *(uint64_u *)&g_14a98dcd0 == a1) {
        return (void *)&g_14a98dcc0;
    }
    if (((uint8_t)v1 & 0x10) != 0 && *(uint64_u *)&g_14a98dd00 == a1) {
        return (void *)&g_14a98dcf0;
    }
    if (((uint8_t)v1 & 0x20) != 0 && *(uint64_u *)&g_14a98dd30 == a1) {
        return (void *)&g_14a98dd20;
    }
    if (((uint8_t)v1 & 0x40) != 0 && *(uint64_u *)&g_14a98dd60 == a1) {
        return (void *)&g_14a98dd50;
    }
    if ((int8_t)v1 <= -1 && *(uint64_u *)&g_14a98dd90 == a1) {
        return (void *)&g_14a98dd80;
    }
    if (((uint32_t)v1 >> 8) & 1 && *(uint64_u *)&g_14a98ddc0 == a1) {
        return (void *)&g_14a98ddb0;
    }
    if (((uint32_t)v1 >> 9) & 1 && *(uint64_u *)&g_14a98ddf0 == a1) {
        return (void *)&g_14a98dde0;
    }
    if (((uint32_t)v1 >> 10) & 1 && *(uint64_u *)&g_14a98de20 == a1) {
        return (void *)&g_14a98de10;
    }
    if (((uint32_t)v1 >> 11) & 1 && *(uint64_u *)&g_14a98de50 == a1) {
        return (void *)&g_14a98de40;
    }
    if (((uint32_t)v1 >> 12) & 1 && *(uint64_u *)&g_14a98de80 == a1) {
        return (void *)&g_14a98de70;
    }
    if (((uint32_t)v1 >> 13) & 1 && *(uint64_u *)&g_14a98deb0 == a1) {
        return (void *)&g_14a98dea0;
    }
    if (((uint32_t)v1 >> 14) & 1 && *(uint64_u *)&g_14a98dee0 == a1) {
        return (void *)&g_14a98ded0;
    }
    if ((int16_t)v1 <= -1 && *(uint64_u *)&g_14a98df10 == a1) {
        return (void *)&g_14a98df00;
    }
    if (((uint32_t)v1 >> 16) & 1 && *(uint64_u *)&g_14a98df40 == a1) {
        return (void *)&g_14a98df30;
    }
    if (((uint32_t)v1 >> 17) & 1 && *(uint64_u *)&g_14a98df70 == a1) {
        return (void *)&g_14a98df60;
    }
    if (((uint32_t)v1 >> 18) & 1 && *(uint64_u *)&g_14a98dfa0 == a1) {
        return (void *)&g_14a98df90;
    }
    if (((uint32_t)v1 >> 19) & 1 && *(uint64_u *)&g_14a98dfd0 == a1) {
        return (void *)&g_14a98dfc0;
    }
    if (((uint32_t)v1 >> 20) & 1 && *(uint64_u *)&g_14a98e000 == a1) {
        return (void *)&g_14a98dff0;
    }
    if (((uint32_t)v1 >> 21) & 1 && *(uint64_u *)&g_14a98e030 == a1) {
        return (void *)&g_14a98e020;
    }
    if (((uint32_t)v1 >> 22) & 1 && *(uint64_u *)&g_14a98e060 == a1) {
        return (void *)&g_14a98e050;
    }
    if (((uint32_t)v1 >> 23) & 1 && *(uint64_u *)&g_14a98e090 == a1) {
        return (void *)&g_14a98e080;
    }
    if (((uint32_t)v1 >> 24) & 1 && *(uint64_u *)&g_14a98e0c0 == a1) {
        return (void *)&g_14a98e0b0;
    }
    if (((uint32_t)v1 >> 25) & 1 && *(uint64_u *)&g_14a98e0f0 == a1) {
        return (void *)&g_14a98e0e0;
    }
    if (((uint32_t)v1 >> 26) & 1 && *(uint64_u *)&g_14a98e120 == a1) {
        return (void *)&g_14a98e110;
    }
    if (((uint32_t)v1 >> 27) & 1 && *(uint64_u *)&g_14a98e150 == a1) {
        return (void *)&g_14a98e140;
    }
    if (((uint32_t)v1 >> 28) & 1 && *(uint64_u *)&g_14a98e180 == a1) {
        return (void *)&g_14a98e170;
    }
    if (((uint32_t)v1 >> 29) & 1 && *(uint64_u *)&g_14a98e1b0 == a1) {
        return (void *)&g_14a98e1a0;
    }
    if (((uint32_t)v1 >> 30) & 1 && *(uint64_u *)&g_14a98e1e0 == a1) {
        return (void *)&g_14a98e1d0;
    }
    return (void *)(v1 > -1 ? 0 : (*(uint64_u *)&g_14a98e210 != a1 ? 0 : (uint64_t)&g_14a98e200));
}

uint64_t sub_140940800(struct s_140940800_0 *a1)
{
    uint128_t v1, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80, v85, v88, v92, v106, v107,
        v108, v109, v113, v114, v115, v116, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v151, v154, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v184, v195, v196, v197, v198, v201, v202,
        v203, v204, v207, v208, v209, v210, v211, v212, v213, v214, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246;
    uint64_t v2, v3, v9, v12, v17, v41, v84, v89, v90, v95, v100, v105, v118, v127, v179, v181, v183,
        v187, v188, v194, v206, v215, v248;
    uint8_t v4, v22, v23, v29, v30, v34, v35, v81;
    struct s_140940800_32 *v5;
    int32_t v6, v36, v102, v152;
    void *v7, *v8, *v13, *v24, *v25, *v26, *v39, *v43, *v61, *v83, *v177, *v180, *v249;
    uint32_t v10, v11, v15, v16, v27, v28, v93, v94, v178, v182, v191, v192;
    struct s_140944530_0 *v14;
    struct class_1463ce850 *v18;
    struct s_140940800_36 *v19;
    bool v20, v21, v37, v38, v153;
    struct s_140940800_34 *v31;
    struct s_144e258f0_0 *v32;
    struct s_140940800_35 *v33;
    struct s_144551280_0 *v40;
    float v42, v59, v60, v77, v87, v91, v163, v166, v167;
    struct s_140940800_39 *v78, *v82;
    struct s_144d9ff70_0 *v79;
    int16_t v86, v98, v99, v117, v186, v193, v205;
    struct s_140940800_44 *v96;
    struct s_140940800_46 *v97;
    struct class_1463ce850 *v101;
    struct s_140940800_48 *v103;
    struct class_1466228f0 *v104;
    struct s_140940800_49 *v110;
    struct s_140940800_50 *v111;
    struct s_140940800_51 *v112;
    struct s_1454275b0_0 *v150;
    struct s_140940800_57 *v185;
    struct s_140940800_58 *v189;
    struct s_140940800_59 *v190;
    struct s_140940800_60 *v199;
    struct s_140940800_62 *v200;
    int64_t v247;
    uint8_t local_1b8[40];
    uint8_t local_190[24];
    uint8_t local_178[144];

    v1 = sub_141f73150(a1);
    a1->f0x2b4_f32 = f32_max_x86(as_f32((uint32_t)v1), a1->f0x2b4_f32);
    v2 = sub_1454279f0(((struct s_1400016d0_33 *)(a1->f0x140_64)));
    *(uint8_t *)&local_190[6] = (uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    *(uint8_t *)&local_190[7] = v2;
    *(ptr_u *)&local_190[8] = a1;
    *(uint64_u *)&local_178[104] = 0x100000000;
    *(uint128_t *)&local_178[80] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = 0;
    v4 = 0;
    v5 = (struct s_140940800_32 *)0x100000000;
    do {
        v6 = *(uint32_u *)(local_1b8 + v3 + 168);
        if (*(uint8_t *)(local_1b8 + v6 + 46) != 1) goto continue_b148;
        v7 = ((char *)((void *)a1)) + ((int64_t)v6 << 8);
        v8 = ((char *)(v7)) + 64;
        v9 = *(uint64_u *)v8;
        v10 = *(uint32_u *)(((char *)(v7)) + 88);
        if (v10 != 0) {
            v11 = v10;
        } else {
            sub_140302820(local_178, *(uint64_u *)(((char *)(v7)) + 72));
            v11 = *(uint32_u *)local_178;
        }
        v5 = (struct s_140940800_32 *)sub_14093f1f0(v11);
        if ((uint8_t)(uint64_t)v5 == 0) {
            if ((v4 & 1) == 0) {
                *(uint64_u *)&local_190[16] = v9;
                *(uint64_u *)&local_178[40] = v6;
                v12 = 1 - v6;
                if (v11 == 0x70e8de62 || v11 == 0x5a323121) {
                    v13 = ((char *)((void *)a1)) + (v12 << 8);
                    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + 64)));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(((char *)(v13)) + 88);
                        if (v15 != 0) {
                            v16 = v15;
                        } else {
                            sub_140302820(local_178, *(uint64_u *)(((char *)(v13)) + 72));
                            v16 = *(uint32_u *)local_178;
                        }
                        if (v16 == 0x70e8de62 || v16 == 0x5a323121) {
                            v17 = ((uint64_t)(sub_140944530(((struct s_1400016d0_33 *)(*(uint64_u *)&local_190[16])), v11, *(uint64_u *)(((char *)(v7)) + 80))));
                            if (__builtin_expect(!!(v17 != 0), 0)) {
                                *(uint64_u *)(((char *)(v7)) + 40) = v17;
                            }
                            v5 = (struct s_140940800_32 *)sub_140944530(v14, v16, *(uint64_u *)(((char *)(v13)) + 80));
                            if (v5 == NULL) {
                                v4 = 1;
                                goto continue_b148;
                            }
                            *(ptr_u *)(((char *)(v13)) + 40) = v5;
                            v4 = 1;
                            goto continue_b148;
                        }
                    }
                } else {
                    v14 = (struct s_140944530_0 *)(uint64_t)v6;
                }
                v18 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf35)(v18, *(uint64_u *)(((char *)(v7)) + 72))   == 0) {
                    v19 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_190[16]));
                    v20 = v11 == 0x21d26614;
                    v21 = v11 == 0xc9a3ba4;
                    v22 = v19->f0xfa_8;
                    if ((uint8_t)((((uint64_t)v19 & 0xffffffffffffff00) | v22) - 7) > 1) {
                        v23 = v20 | v21;
                        if (v22 != 2) {
                            v24 = ((char *)((void *)v19)) + 250;
                            goto L_b22;
                        }
                        if (v21 || v20) {
                            v24 = ((char *)((void *)v19)) + 250;
                            goto L_b22;
                        }
                    } else {
                        v23 = 1;
                        if (v21) {
                            v24 = ((char *)((void *)v19)) + 250;
                            goto L_b22;
                        }
                        if (v20) {
                            v24 = ((char *)((void *)v19)) + 250;
                            goto L_b22;
                        }
                        v23 = 0;
                    }
                    v25 = ((char *)(v7)) + 92;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 0x80;
                    sub_14244c0b0(((struct s_140372fc0_0 *)(v7)), 0xb85cc15b);
                    v24 = ((char *)((void *)v19)) + 250;
                } else {
                    v24 = (void *)(*(uint64_u *)&local_190[16] + 250);
                    v23 = 1;
                }
            L_b22:
                v26 = ((char *)((void *)a1)) + (v12 << 8);
                v5 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v26)) + 40)));
                if (v5 != NULL) {
                    v27 = v5->f0x4_32 & 0xc00000;
                    if (v27 == 0x400000) {
                        v5 = (struct s_140940800_32 *)(uint64_t)v27;
                        v4 = 0;
                        goto continue_b148;
                    }
                    v5 = (struct s_140940800_32 *)(uint64_t)v27;
                }
                v28 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                if (v11 != 0xb85cc15b && v11 != 0x4ee87cdf && v11 != 0x7570e9f7) {
                    v29 = v11 == 0x76f0220e;
                    v28 = ((uint64_t)v24 & 0xffffffffffffff00) | v29;
                    v30 = v29 | v23;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        v5 = (struct s_140940800_32 *)(((uint64_t)v28 & 0xffffffffffffff00) | v30);
                    } else {
                        v5 = (struct s_140940800_32 *)sub_14244bc80(a1, v11, *(uint64_u *)&local_178[40]);
                        v28 = 0;
                    }
                }
                if ((*(uint8_t *)(((char *)(v26)) + 92) & 1) == 0) {
                    v5 = (struct s_140940800_32 *)sub_1454289d0(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 64))));
                    if ((uint8_t)(uint64_t)v5 == 0) goto L_b32;
                }
                if (0.1f > a1->f0x2b4_f32) {
                    v4 = 0;
                    goto continue_b148;
                }
            L_b32:
                if ((uint8_t)v28 != 0 || (*(uint8_t *)(((char *)(v7)) + 93) & 3) != 0) {
                    v31 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(*(uint64_u *)&local_190[16] + 32)));
                    v5 = (struct s_140940800_32 *)sub_144e4c850(v31->f0x58_32, v31->f0x84_8);
                    *(ptr_u *)&local_178[64] = v5;
                    if (v5 == NULL) {
                        v4 = 0;
                    } else {
                        *(ptr_u *)&local_178[24] = v26;
                        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v26)) + 64)));
                        if (v32 == NULL) {
                            *(uint32_u *)&local_178[32] = 0;
                        } else {
                            v33 = (struct s_140940800_35 *)sub_144e258f0(v32);
                            if (v33 == NULL) {
                                *(uint32_u *)&local_178[32] = 0;
                            } else {
                                *(uint32_u *)&local_178[32] = ((uint64_t)v33 & 0xffffffffffffff00) | ((v33->f0xfa_8 & 8) >> 3);
                            }
                        }
                        if ((uint8_t)sub_1454289d0(v32) == 0) {
                            v34 = (uint8_t)sub_1454275b0(v32);
                            v35 = 0;
                        } else {
                            v36 = *(uint32_u *)(*(uint64_u *)&local_178[24] + 156);
                            v37 = v36 < 4;
                            v35 = (a1->f0x2bc_32 != 0) & v37;
                            if ((uint8_t)sub_1454275b0(v32) != 0) goto L_b65;
                            v38 = v36 < 5;
                            if (v37) goto L_b65;
                            v34 = v38 & *(uint8_t *)&local_178[32];
                        }
                        if (v34 == 0) {
                            v39 = (void *)sub_144dd3120(*(uint32_u *)(*(uint64_u *)&local_190[16] + 156));
                            if (v39 != NULL) {
                                v40 = (struct s_144551280_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v39, 44)(v39))), 0x431375e1);
                                if (v40 != NULL) {
                                    v41 = sub_144551280(v40, v11);
                                    if ((uint8_t)sub_1445512c0(v40, 0xe7a4b1f5) != 0) {
                                        *(uint32_u *)local_190 = 0;
                                        sub_1445353d0(v39, local_178, 0xe7a4b1f5, local_190);
                                        v42 = *(float_u *)local_190;
                                        if (v42 > 0.0f) {
                                            v43 = *(ptr_u *)&local_190[16];
                                            v44 = *(uint32_u *)local_178;
                                            v45 = *(uint32_u *)&local_178[4];
                                            v46 = *(uint128_t *)&local_178[80];
                                            v47 = *(uint32_u *)&local_178[8];
                                            v48 = *(uint128_t *)(((char *)(v43)) + 112);
                                            v49 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)(v43)) + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)(v43)) + 80), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)(v43)) + 64), v48)));
                                            v50 = v_shuffle32x4(v49, v48, 0, 1, 2, 7);
                                            v51 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v50));
                                            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                                            v53 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                                            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v55 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53), *(uint128_u *)*(uint64_u *)&local_178[24]);
                                            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                            v59 = as_f32(rsqrtss((uint32_t)v58));
                                            if (v42 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * as_f32((uint32_t)v58), 0.5f), v59, v59) * as_f32((uint32_t)v58)), 0, 32)))) {
                                                sub_14244bc80(((struct s_140372fc0_0 *)(*(uint64_u *)&local_190[8])), 0xe24d05c1, *(uint64_u *)&local_178[40]);
                                            }
                                        }
                                    }
                                    if ((uint8_t)sub_1445512c0(v40, 0x8d48fd33) != 0) {
                                        *(uint32_u *)local_190 = 0;
                                        sub_1445353d0(v39, local_178, 0x8d48fd33, local_190);
                                        v60 = *(float_u *)local_190;
                                        if (v60 > 0.0f) {
                                            v61 = *(ptr_u *)&local_190[16];
                                            v62 = *(uint32_u *)local_178;
                                            v63 = *(uint32_u *)&local_178[4];
                                            v64 = *(uint128_t *)&local_178[80];
                                            v65 = *(uint32_u *)&local_178[8];
                                            v66 = *(uint128_t *)(((char *)(v61)) + 112);
                                            v67 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(((char *)(v61)) + 96), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(((char *)(v61)) + 80), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(((char *)(v61)) + 64), v66)));
                                            v68 = v_shuffle32x4(v67, v66, 0, 1, 2, 7);
                                            v69 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v68));
                                            v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                                            v71 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66), 0, 1, 2, 7);
                                            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v73 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71), *(uint128_u *)*(uint64_u *)&local_178[24]);
                                            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                            v77 = as_f32(rsqrtss((uint32_t)v76));
                                            if (v60 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76)), 0, 32) & insert128(v76, as_u32(f32_fma(f32_fma(-0.5f, v77 * v77 * as_f32((uint32_t)v76), 0.5f), v77, v77) * as_f32((uint32_t)v76)), 0, 32)))) {
                                                sub_14244bc80(((struct s_140372fc0_0 *)(*(uint64_u *)&local_190[8])), 0x57ddfe2b, *(uint64_u *)&local_178[40]);
                                            }
                                        }
                                    }
                                    if ((uint8_t)v41 != 0) {
                                        v78 = ((struct s_14085ca30_1 *)(*(ptr_u *)&local_190[8]));
                                        v79 = (struct s_144d9ff70_0 *)&g_14759e600;
                                        v80 = v78->f0x2b4_32;
                                        goto L_b74;
                                    }
                                }
                            }
                            v81 = *(uint8_t *)v24;
                            if (v81 == 1) {
                                v82 = ((struct s_14085ca30_1 *)(*(ptr_u *)&local_190[8]));
                                v79 = (struct s_144d9ff70_0 *)&g_14759e670;
                                v80 = v82->f0x2b4_32;
                                goto L_b74;
                            }
                            v80 = *(uint32_u *)(*(uint64_u *)&local_190[8] + 692);
                            if ((uint8_t)(v81 - 5) > 1) {
                                v79 = (struct s_144d9ff70_0 *)&g_14759e638;
                                goto L_b74;
                            }
                            v79 = (struct s_144d9ff70_0 *)&g_14759e6a8;
                            goto L_b74;
                        }
                    L_b65:
                        v83 = ((char *)(v7)) + 92;
                        *(uint32_u *)v83 = (*(uint32_u *)v83 & 0xfffff77f) | 0x800;
                        v84 = sub_1454275b0(v32);
                        v80 = *(uint32_u *)(*(uint64_u *)&local_190[8] + 692);
                        if ((uint8_t)v84 == 0) {
                            v79 = (struct s_144d9ff70_0 *)&g_14759e5c8;
                        } else {
                            v79 = (struct s_144d9ff70_0 *)&g_14759e590;
                        }
                    L_b74:
                        v85 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(v79, v80,   &v5);
                        if ((v23 | v35) == 0) {
                            a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_190[8]));
                            v86 = *(uint16_u *)(*(uint64_u *)&local_178[64] + 54);
                            if (v86 == 0) {
                                v87 = as_f32((uint32_t)v85);
                            } else {
                                v88 = (uint32_t)v85;
                                v89 = 0;
                                v90 = 48;
                                v91 = as_f32((uint32_t)v85) * 0.5f;
                                v92 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                                do {
                                    v93 = *(uint32_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)v8))) + 16);
                                    sub_14032bdc0(v93, ((struct s_1402c5990_0 *)(local_178)), (uint16_t)v89);
                                    v94 = *(uint32_u *)local_178;
                                    v95 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v94 << 4);
                                    if (*(uint16_u *)(v95 + 8) != (uint16_t)(v94 >> 16)) goto continue_b88;
                                    v96 = ((struct s_140940800_44 *)(*(ptr_u *)v95));
                                    if (v96 == NULL) goto continue_b88;
                                    v97 = ((struct s_140940800_46 *)(*(ptr_u *)(v96->f0x8_64 + 32)));
                                    if (v97 == NULL) goto continue_b88;
                                    if (__builtin_expect(!!(v97->f0x10_8 == 6), 1)) {
                                        v98 = *(uint16_u *)&local_178[4];
                                        if (v98 != 0xfffe) {
                                            v99 = (uint16_t)sub_1403dc2f0(v96, v98);
                                            if (v99 == 0xffff || v99 >= v97->f0x9a_16 || *(uint64_u *)(v97->f0x70_64 + ((uint64_t)v99 << 3)) == 0) goto continue_b88;
                                        }
                                    }
                                    v100 = *(uint64_u *)local_178;
                                    sub_140302820(local_190, v100);
                                    v101 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v101->vt->vf35)(v101, v100)   == 0), 0)) {
                                        v102 = *(uint32_u *)local_190;
                                        if (v102 < 211434404) {
                                            if (v102 == -1881441541 || v102 == -1201880741) goto L_b87;
                                        } else if (v102 == 211434404 || v102 == 567436820 || v102 == 1995448846) goto L_b87;
                                        v103 = ((struct s_140940800_48 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_178[64] + 40) + v90)));
                                        if (v103->f0x10_8 != 255) {
                                            v104 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                            *(float_u *)&local_178[48] = v91;
                                            v105 = v104->f0x28_64 + ((uint32_t)(uint16_t)v100 << 4);
                                            if (*(uint16_u *)(v105 + 8) != (uint16_t)(v100 >> 16)) {
                                                v106 = 0;
                                                v107 = u128(0x3f800000, 0x0);
                                                v108 = 0x3f800000;
                                                v109 = 0x3f80000000000000;
                                            } else {
                                                v110 = ((struct s_140940800_49 *)(*(ptr_u *)v105));
                                                if (v110 == NULL) {
                                                    v106 = 0;
                                                    v107 = u128(0x3f800000, 0x0);
                                                    v108 = 0x3f800000;
                                                    v109 = 0x3f80000000000000;
                                                } else {
                                                    v111 = (struct s_140940800_50 *)v110->f0x8_64;
                                                    *(uint128_t *)&local_178[112] = v92;
                                                    *(uint128_t *)&local_178[128] = v85;
                                                    v112 = (struct s_140940800_51 *)v111->f0x20_64;
                                                    if (v112 == NULL) {
                                                        v113 = 0x3f800000;
                                                        v114 = 0x3f80000000000000;
                                                        v115 = u128(0x3f800000, 0x0);
                                                        v116 = 0;
                                                    } else if ((((uint16_t)(v100 >> 32) == 0xfffe) | (v112->f0x10_8 != 6)) != 0) {
                                                        v113 = 0x3f800000;
                                                        v114 = 0x3f80000000000000;
                                                        v115 = u128(0x3f800000, 0x0);
                                                        v116 = 0;
                                                    } else {
                                                        *(ptr_u *)&local_178[56] = v110;
                                                        v117 = (uint16_t)sub_1403dc2f0(v110, (uint16_t)(uint32_t)(v100 >> 32));
                                                        if (v117 == 0xffff) {
                                                            v110 = ((struct s_140940800_49 *)(*(ptr_u *)&local_178[56]));
                                                            v113 = 0x3f800000;
                                                            v114 = 0x3f80000000000000;
                                                            v115 = u128(0x3f800000, 0x0);
                                                            v116 = 0;
                                                        } else {
                                                            v110 = ((struct s_140940800_49 *)(*(ptr_u *)&local_178[56]));
                                                            if (v117 >= v112->f0x9a_16) {
                                                                v113 = 0x3f800000;
                                                                v114 = 0x3f80000000000000;
                                                                v115 = u128(0x3f800000, 0x0);
                                                                v116 = 0;
                                                            } else {
                                                                v118 = v112->f0x78_64 + ((uint32_t)v117 << 6);
                                                                v113 = *(uint128_t *)v118;
                                                                v114 = *(uint128_t *)(v118 + 16);
                                                                v115 = *(uint128_t *)(v118 + 32);
                                                                v116 = *(uint128_t *)(v118 + 48);
                                                            }
                                                        }
                                                    }
                                                    v119 = *(uint128_t *)(((char *)((void *)v110)) + 128);
                                                    v120 = *(uint128_t *)&local_178[80];
                                                    v121 = *(uint128_t *)(((char *)((void *)v110)) + 80);
                                                    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v119);
                                                    v124 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v110)) + 96), 4, 5, 6, 3);
                                                    v125 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v120, v120);
                                                    v126 = v_fround_rtz32x4(v_fmul32x4(v123, v125));
                                                    v127 = v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
                                                    v128 = ((uint128_t)v127 << 64) | v127;
                                                    v129 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v123), 4, 5, 2, 3), v128, 0, 1, 2, 4);
                                                    v130 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                                                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                                    v133 = rsqrtps(v132);
                                                    v134 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v132);
                                                    v135 = rcpps(v134);
                                                    v136 = v_select32x4(v_fcmp_oeq32x4(v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135));
                                                    v137 = v_fmul32x4(v136, v113);
                                                    v138 = v_fmul32x4(v136, v114);
                                                    v139 = v_fmul32x4(v136, v115);
                                                    v140 = (uint32_t)v137;
                                                    v141 = (uint32_t)v138;
                                                    v142 = (uint32_t)v139;
                                                    v143 = (uint32_t)v116;
                                                    v144 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v110)) + 112), 4, 5, 6, 3);
                                                    v145 = v_fmuladd32x4(v144, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmuladd32x4(v121, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v129)));
                                                    v146 = v_shuffle32x4(v145, v128, 0, 1, 2, 4);
                                                    v147 = v_fround_rtz32x4(v_fmul32x4(v146, v125));
                                                    v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
                                                    v106 = v_shuffle32x4(v_shuffle32x4(v145, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v129), 0, 1, 2, 7);
                                                    v107 = v_shuffle32x4(v_fmuladd32x4(v144, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v121))), 0, 0, 1, 2, 7);
                                                    v92 = *(uint128_t *)&local_178[112];
                                                    v108 = v_fmuladd32x4(v144, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v121)));
                                                    v109 = v_shuffle32x4(v_fmuladd32x4(v144, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v121))), 0, 0, 1, 2, 7);
                                                    a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_190[8]));
                                                    v85 = *(uint128_t *)&local_178[128];
                                                }
                                            }
                                            v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v150 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_178[24] + 64)));
                                            v151 = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v106);
                                            if (__builtin_expect(!!((uint8_t)sub_1454275b0(v150) == 0), 1)) {
                                                if ((uint8_t)sub_1454289d0(v150) != 0) {
                                                    v152 = *(uint32_u *)(*(uint64_u *)&local_178[24] + 156);
                                                    v153 = v152 < 5;
                                                    if (v152 < 4 || (v153 & *(uint8_t *)&local_178[32]) != 0) goto L_1409414ae;
                                                }
                                                v154 = *(uint128_t *)(((char *)((void *)v103)) + 32);
                                                v155 = *(uint128_t *)(((char *)((void *)v103)) + 48);
                                                v156 = v_fsub32x4(v154, v155);
                                                v157 = v_fmul32x4(v_fadd32x4(v154, v155), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                                v158 = (uint32_t)v157;
                                                v159 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v157, v157, 2, 2, 6, 6), v107, v_fmuladd32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5), v109, v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v108, v151))), *(uint128_u *)*(uint64_u *)&local_178[24]);
                                                v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                                                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                                                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                                                v163 = as_f32(rsqrtss((uint32_t)v162));
                                                v164 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                                                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                                                v166 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)));
                                                v167 = as_f32(rsqrtss(as_u32(v166)));
                                                v91 = *(float_u *)&local_178[48];
                                                if (!(v91 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v166) & as_u32(f32_fma(f32_fma(-0.5f, v167 * v167 * v166, 0.5f), v167, v167) * v166)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v162)), 0, 32) & insert128(v162, as_u32(f32_fma(f32_fma(-0.5f, v163 * v163 * as_f32((uint32_t)v162), 0.5f), v163, v163) * as_f32((uint32_t)v162)), 0, 32))))) goto L_b87;
                                                goto L_b115;
                                            }
                                        L_1409414ae:
                                            v168 = v_fmul32x4(v92, *(uint128_u *)(((char *)((void *)v103)) + 32));
                                            v169 = v_fmul32x4(v92, *(uint128_u *)(((char *)((void *)v103)) + 48));
                                            v170 = v_fmul32x4(v_fadd32x4(v169, v168), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v171 = v_fmul32x4(v_fsub32x4(v168, v169), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v172 = (uint32_t)v170;
                                            v173 = (uint32_t)v171;
                                            v174 = v_fmuladd32x4(v107, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmuladd32x4(v108, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v151)));
                                            v91 = *(float_u *)&local_178[48];
                                            v175 = v_fmuladd32x4(v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                            v176 = *(uint128_t *)*(uint64_u *)&local_178[24];
                                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v174, v175), v176) & v_fcmp_ole32x4(v176, v_fadd32x4(v174, v175))) & 7) != 0) goto L_b87;
                                            v177 = ((char *)(v7)) + 93;
                                            *(uint8_t *)v177 = *(uint8_t *)v177 | 1;
                                        L_b115:
                                            v178 = *(uint32_u *)local_190;
                                            if (v178 != 0xd783e250) {
                                                v179 = v178;
                                                sub_14244bc80(a1, v179, *(uint64_u *)&local_178[40]);
                                            } else {
                                                v180 = ((char *)(v7)) + 93;
                                                *(uint8_t *)v180 = *(uint8_t *)v180 | 4;
                                                v181 = 0xd783e250;
                                                sub_14244bc80(a1, v181, *(uint64_u *)&local_178[40]);
                                            }
                                        }
                                    }
                                L_b87:
                                continue_b88:
                                    v89 = v89 + 1;
                                    v90 = v90 + 80;
                                } while (v86 != v89);
                                v87 = as_f32((uint32_t)v85);
                            }
                            v5 = (struct s_140940800_32 *)sub_144e525d0(*(uint32_u *)(*(uint64_u *)&local_190[16] + 156));
                            if (v5 == NULL) {
                                v4 = 0;
                            } else if (*(uint8_t *)(((char *)((void *)v5)) + 146) != 1) {
                                v4 = 0;
                            } else {
                                v182 = *(uint32_u *)(((char *)((void *)v5)) + 28);
                                if (v182 == 0) {
                                    v4 = 0;
                                } else {
                                    v183 = *(uint64_u *)(((char *)((void *)v5)) + 32);
                                    v184 = v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0);
                                    *(ptr_u *)&local_190[16] = v7;
                                    *(uint128_t *)&local_178[64] = v184;
                                    *(uint64_u *)&local_178[48] = v183 + ((uint64_t)v182 << 3);
                                    do {
                                        v5 = ((struct s_140001550_33 *)(*(ptr_u *)v183));
                                        *(uint64_u *)&local_178[32] = v183;
                                        v185 = ((struct s_140940800_57 *)(*(ptr_u *)(((char *)((void *)v5)) + 8)));
                                        if (v185 == NULL) goto continue_b145;
                                        v186 = v185->f0x9a_16;
                                        if (v186 == 0) {
                                            v5 = (struct s_140940800_32 *)(uint64_t)v186;
                                            goto continue_b145;
                                        }
                                        v187 = 0;
                                        v188 = v186;
                                        do {
                                            v189 = ((struct s_140940800_58 *)(*(ptr_u *)(v185->f0x70_64 + (v187 << 3))));
                                            if (v189 == NULL) goto continue_b144;
                                            v190 = ((struct s_140940800_59 *)(*(ptr_u *)v5));
                                            if (v190 == NULL) {
                                                v191 = 0;
                                            } else {
                                                v192 = v190->f0x10_32;
                                                v191 = v192 + (v192 == 0);
                                            }
                                            v193 = v189->f0x12_16;
                                            sub_140302820(local_178, v191 | ((uint64_t)v193 << 32) | 0xffff000000000000);
                                            v194 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v191 << 4);
                                            if (*(uint16_u *)(v194 + 8) != (uint16_t)(v191 >> 16)) {
                                                v195 = 0;
                                                v196 = 0x3f800000;
                                                v197 = 0x3f80000000000000;
                                                v198 = u128(0x3f800000, 0x0);
                                            } else {
                                                v199 = ((struct s_140940800_60 *)(*(ptr_u *)v194));
                                                if (v199 == NULL) {
                                                    v195 = 0;
                                                    v196 = 0x3f800000;
                                                    v197 = 0x3f80000000000000;
                                                    v198 = u128(0x3f800000, 0x0);
                                                } else {
                                                    v200 = ((struct s_140940800_62 *)(*(ptr_u *)(v199->f0x8_64 + 32)));
                                                    if (v200 == NULL) {
                                                        v201 = 0x3f800000;
                                                        v202 = 0x3f80000000000000;
                                                        v203 = u128(0x3f800000, 0x0);
                                                        v204 = 0;
                                                    } else if (v200->f0x10_8 != 6) {
                                                        v201 = 0x3f800000;
                                                        v202 = 0x3f80000000000000;
                                                        v203 = u128(0x3f800000, 0x0);
                                                        v204 = 0;
                                                    } else if (v193 == 0xfffe) {
                                                        v201 = 0x3f800000;
                                                        v202 = 0x3f80000000000000;
                                                        v203 = u128(0x3f800000, 0x0);
                                                        v204 = 0;
                                                    } else {
                                                        v205 = (uint16_t)sub_1403dc2f0(v199, v193);
                                                        if (v205 == 0xffff) {
                                                            v201 = 0x3f800000;
                                                            v202 = 0x3f80000000000000;
                                                            v203 = u128(0x3f800000, 0x0);
                                                            v204 = 0;
                                                        } else if (v205 >= v200->f0x9a_16) {
                                                            v201 = 0x3f800000;
                                                            v202 = 0x3f80000000000000;
                                                            v203 = u128(0x3f800000, 0x0);
                                                            v204 = 0;
                                                        } else {
                                                            v206 = v200->f0x78_64 + ((uint32_t)v205 << 6);
                                                            v201 = *(uint128_t *)v206;
                                                            v202 = *(uint128_t *)(v206 + 16);
                                                            v203 = *(uint128_t *)(v206 + 32);
                                                            v204 = *(uint128_t *)(v206 + 48);
                                                        }
                                                    }
                                                    v207 = *(uint128_t *)(((char *)((void *)v199)) + 128);
                                                    v208 = *(uint128_t *)&local_178[80];
                                                    v209 = *(uint128_t *)(((char *)((void *)v199)) + 80);
                                                    v210 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v199)) + 96), 4, 5, 6, 3);
                                                    v211 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v212 = v_fmuladd32x4(v_shuffle64x2(v211, v211, 1, 3), 0x4200000042000000, v207);
                                                    v213 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v208), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v208, v208);
                                                    v214 = v_fround_rtz32x4(v_fmul32x4(v212, v213));
                                                    v215 = v_truncsats32to16x4(v_ftosi_rtz32x4(v214));
                                                    v216 = ((uint128_t)v215 << 64) | v215;
                                                    v217 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                                                    v218 = v_shuffle32x4(v_shuffle32x4(v212, v_fmuladd32x4(v_fneg32x4(v214), u128(0x4200000042000000, 0x4200000042000000), v212), 4, 5, 2, 3), v216, 0, 1, 2, 4);
                                                    v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                                                    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                                                    v221 = rsqrtps(v220);
                                                    v222 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v220) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v221, v221), v220), u128(0x3f0000003f000000, 0x3f0000003f000000)), v221, v221), v220);
                                                    v223 = rcpps(v222);
                                                    v224 = v_select32x4(v_fcmp_oeq32x4(v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))), v223, v223));
                                                    v225 = v_fmul32x4(v224, v201);
                                                    v226 = v_fmul32x4(v224, v202);
                                                    v227 = v_fmul32x4(v224, v203);
                                                    v228 = (uint32_t)v225;
                                                    v229 = (uint32_t)v226;
                                                    v230 = (uint32_t)v227;
                                                    v231 = (uint32_t)v204;
                                                    v232 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v199)) + 112), 4, 5, 6, 3);
                                                    v233 = v_fmuladd32x4(v232, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v210, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmuladd32x4(v209, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v218)));
                                                    v234 = v_shuffle32x4(v233, v216, 0, 1, 2, 4);
                                                    v235 = v_fround_rtz32x4(v_fmul32x4(v234, v213));
                                                    v236 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v235));
                                                    v195 = v_shuffle32x4(v_shuffle32x4(v233, v_fmuladd32x4(v_fneg32x4(v235), u128(0x4200000042000000, 0x4200000042000000), v234), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v218), 0, 1, 2, 7);
                                                    v184 = *(uint128_t *)&local_178[64];
                                                    v196 = v_fmuladd32x4(v232, v_shuffle32x4(v225, v225, 2, 2, 6, 6), v_fmuladd32x4(v210, v_shuffle32x4(v225, v225, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v209)));
                                                    v197 = v_shuffle32x4(v_fmuladd32x4(v232, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v210, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v209))), 0, 0, 1, 2, 7);
                                                    v198 = v_shuffle32x4(v_fmuladd32x4(v232, v_shuffle32x4(v227, v227, 2, 2, 6, 6), v_fmuladd32x4(v210, v_shuffle32x4(v227, v227, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v209))), 0, 0, 1, 2, 7);
                                                    a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_190[8]));
                                                }
                                            }
                                            v237 = v_fmul32x4(v184, *(uint128_u *)(((char *)((void *)v189)) + 32));
                                            v238 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v195, v195, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v239 = v_fmul32x4(v184, *(uint128_u *)(((char *)((void *)v189)) + 48));
                                            v240 = v_fmul32x4(v_fadd32x4(v237, v239), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v241 = (uint32_t)v240;
                                            v242 = v_fmul32x4(v_fsub32x4(v237, v239), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v243 = v_fmuladd32x4(v198, v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_fmuladd32x4(v196, v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v238, v238, 1, 3), 0x4200000042000000, v195))));
                                            v244 = (uint32_t)v242;
                                            v245 = *(uint128_t *)*(uint64_u *)&local_178[24];
                                            v246 = v_fmuladd32x4(v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v197 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v243, v246), v245) & v_fcmp_ole32x4(v245, v_fadd32x4(v243, v246))) & 7) == 0) {
                                                v247 = *(uint64_u *)&local_178[40];
                                                v248 = *(uint64_u *)&local_190[16] + 93;
                                                *(uint8_t *)v248 = *(uint8_t *)v248 | 1;
                                                sub_14244bc80(a1, *(uint32_u *)local_178, v247);
                                            }
                                            v188 = v185->f0x9a_16;
                                        continue_b144:
                                            v187 = v187 + 1;
                                        } while (v187 < (uint16_t)v188);
                                        v5 = (struct s_140940800_32 *)v188;
                                    continue_b145:
                                        v183 = *(uint64_u *)&local_178[32] + 8;
                                    } while (v183 != *(uint64_u *)&local_178[48]);
                                    v4 = 0;
                                }
                            }
                        } else {
                            a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_190[8]));
                            v4 = 0;
                        }
                    }
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 1;
            }
        } else {
            v249 = ((char *)(v7)) + 92;
            *(uint8_t *)v249 = *(uint8_t *)v249 | 2;
            a1->f0x2a0_8 = a1->f0x2a0_8 | 0x20;
        }
    continue_b148:
        v3 = v3 + 4;
    } while (v3 != 8);
    return (uint64_t)v5;
}

int32_t sub_140941bf0(struct s_140941bf0_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x2a0_16;
    if (((uint8_t)v1 & 0x20) != 0 || a1->f0x200_8 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 | 0x20;
        a1->f0x294_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x2a0_16 = v3;
        a1->f0x220_32 = a1->f0x234_32;
        v2 = v3;
    }
    return v2;
}

uint64_t sub_140941c30(struct s_140941c30_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v21, v25, v29, v37, v50, v51, v60;
    void *v2, *v3, *v8, *v13, *v16, *v28, *v31, *v33, *v34, *v54;
    struct s_1454275b0_0 *v4;
    struct s_140941c30_32 *v5, *v6, *v27, *v41, *v43, *v65;
    uint8_t v7, v10, v11, v15, v20;
    struct s_140941c30_33 *v9;
    bool v12;
    uint64_t v14, v19, v23, v36, v40, v42, v44, v46, v47, v48, v49, v58, v64, v66;
    uint32_t v17;
    struct s_1454289d0_0 *v18;
    struct class_1463ce850 *v22;
    struct s_140941c30_46 *v24;
    struct s_144dd3550_0 *v26;
    struct s_144dd3550_0 *v30;
    struct s_140941c30_39 *v32;
    struct s_140941c30_34 *v35;
    struct s_14030b6b0_0 *v38;
    struct s_140941c30_38 *v39;
    struct s_145352f90_0 *v45;
    struct s_140944680_1 *v52;
    struct s_144dd33e0_1 *v53;
    uint8_t v55;
    struct s_14454d100_0 *v56;
    struct s_140941c30_42 *v57;
    struct s_140941c30_43 *v59;
    struct s_144dd3550_0 *v61;
    struct s_1454275b0_0 *v62;
    uint16_t v63;
    struct s_140941c30_35 *v67;
    struct s_140941c30_36 *v68;
    uint8_t local_d0[36];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[36];
    uint128_t local_58;

    *(uint64_u *)local_d0 = 0;
    v1 = 1 - a2;
    v2 = ((char *)((void *)a1)) + ((uint64_t)a2 << 8);
    v3 = ((char *)(v2)) + 64;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    v5 = (struct s_140941c30_32 *)sub_145427a00(v4);
    if (v5 != NULL) {
        v6 = ((struct s_140941c30_32 *)(*(ptr_u *)(((char *)(v2)) + 40)));
        if (v6 != NULL) {
            *(ptr_u *)local_d0 = v6;
            v7 = 0;
            goto L_b33;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e72540(v5->f0x9c_32) == 0), 1)) {
            if (__builtin_expect(!!(a1->f0x2ac_8 != 0), 1)) {
                v7 = 0;
                goto L_b4;
            }
            sub_140302820(local_88, *(uint64_u *)(((char *)(v2)) + 72));
            v6 = (struct s_140941c30_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x7d9e774f, 10);
            *(ptr_u *)local_d0 = v6;
            if (v6 == NULL) {
                v7 = 0;
                goto L_b4;
            }
            v8 = ((char *)(v2)) + 92;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
            v7 = 0;
            goto L_b33;
        }
        v6 = (struct s_140941c30_32 *)sub_142449d30(v5);
        *(ptr_u *)local_d0 = v6;
        v7 = 0;
    } else {
        v9 = (struct s_140941c30_33 *)sub_14093fc90(v4);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = v9->f0xfa_8;
            v6 = ((struct s_140941c30_32 *)(*(ptr_u *)(((char *)(v2)) + 40)));
            v11 = (uint32_t)388 >> (v10 & 0x1f);
            v12 = v10 < 9;
            if (v6 == NULL || (*(uint8_t *)(((char *)(v2)) + 92) & 2) != 0) {
                v6 = NULL;
            } else {
                *(ptr_u *)local_d0 = v6;
            }
            *(ptr_u *)&local_d0[8] = v9;
            *(uint8_t *)&local_d0[16] = v12 & v11;
            v13 = ((char *)((void *)a1)) + (v1 << 8);
            if ((*(uint8_t *)(((char *)(v13)) + 92) & 1) == 0) {
                v14 = *(uint64_u *)(((char *)(v13)) + 64);
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454279f0)(v14, 132)   == 0) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(v14, 132)   == 0) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454275b0)(v14, 132)   == 0) {
                            v15 = *(uint8_t *)&local_d0[16];
                            v7 = 0;
                            goto L_b109;
                        }
                    }
                }
            }
            v16 = ((char *)(v2)) + 72;
            sub_140302820(local_88, *(uint64_u *)v16);
            v17 = *(uint32_u *)local_88;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + 64)));
            *(ptr_u *)&local_d0[24] = v13;
            v19 = sub_1454289d0(v18);
            v20 = *(uint8_t *)&local_d0[16];
            v15 = v20;
            if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
                if (__builtin_expect(!!(((*(int32_u *)(*(uint64_u *)&local_d0[24] + 156) > 3) | v20) == 0), 0)) {
                    if (v17 > -736599459) {
                        if (v17 > 1323859166) {
                            if (v17 != 1323859167 && v17 != 1970334199 && v17 != 1995448846) goto L_b43;
                        } else {
                            if (v17 != -736599458) goto L_b43;
                            if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_d0[8] + 250) - 9) > 2) goto L_b43;
                        }
                    } else if (v17 != -1201880741 && v17 != -1881441541) goto L_b43;
                    v6 = (struct s_140941c30_32 *)sub_145124a90(((struct s_1400016d0_33 *)(*(uint64_u *)v3)), a3, *(uint64_u *)v16);
                    v21 = v17;
                    goto L_b59;
                }
            }
        L_b43:
            if ((uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(*(uint64_u *)v3))) != 0) {
                v22 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v23 = v22->vt->vf36(v22, a4);
                if ((uint32_t)v23 != -1 || v17 == 567436820 || v17 == 211434404) {
                    v6 = (struct s_140941c30_32 *)sub_140947c80(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d0[8])), (uint32_t)v17, a3, (uint32_t)v23);
                    v21 = v17;
                    *(ptr_u *)local_d0 = v6;
                    goto L_b50;
                }
            }
            if (v20 != 0) {
                v24 = (struct s_140941c30_46 *)sub_140262460(((void *)(sub_14506c3d0(*(uint32_u *)(*(uint64_u *)&local_d0[8] + 156)))));
                if (v24 == NULL) {
                    v21 = 0xb85cc15b;
                } else {
                    v25 = v24->f0xc_32;
                    v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v25)), local_88);
                    v15 = *(uint8_t *)&local_d0[16];
                    v6 = (struct s_140941c30_32 *)sub_144dd3550(v26, *(uint32_u *)local_88, 10);
                    v21 = 0xb85cc15b;
                    *(ptr_u *)local_d0 = v6;
                }
            } else {
                v6 = (struct s_140941c30_32 *)sub_140944530(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d0[8])), (uint32_t)v17, a3);
                v21 = v17;
                *(ptr_u *)local_d0 = v6;
            }
        L_b50:
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v6 = (struct s_140941c30_32 *)sub_1409d71c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d0[8])), v21);
            L_b59:
                *(ptr_u *)local_d0 = v6;
                if (v6 == NULL) {
                    v27 = (struct s_140941c30_32 *)sub_140262460(((void *)(sub_14506c3d0(*(uint32_u *)(*(uint64_u *)&local_d0[8] + 156)))));
                    if (v27 == NULL) {
                        v6 = NULL;
                        v7 = 0;
                        goto L_b109;
                    }
                    if (v21 != 0xb85cc15b) {
                        if (__builtin_expect(!!((int32_t)v21 > 1323859166), 0)) {
                            if (v21 == 0x76f0220e || v21 == 0x7570e9f7 || v21 == 0x4ee87cdf) goto L_14094207d;
                        } else if (v21 == 0x8fdb7afb) goto L_14094207d;
                        v28 = ((char *)(v2)) + 93;
                        *(uint8_t *)v28 = *(uint8_t *)v28 | 2;
                        if (v15 == 0) {
                            v7 = 0;
                            goto L_b4;
                        }
                        return 0;
                    }
                L_14094207d:
                    v29 = v27->f0xc_32;
                    v30 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v29)), local_88);
                    v6 = (struct s_140941c30_32 *)sub_144dd3550(v30, *(uint32_u *)local_88, 10);
                    *(ptr_u *)local_d0 = v6;
                    if (v6 == NULL) {
                        v6 = NULL;
                        v15 = *(uint8_t *)&local_d0[16];
                        v7 = 0;
                        goto L_b109;
                    }
                    v31 = ((char *)(v2)) + 92;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x80;
                    if (*(uint8_t *)&local_d0[16] == 0) {
                        v7 = 0;
                        goto L_b33;
                    }
                    goto L_b14;
                }
            }
            if ((uint8_t)sub_14093f1f0(v21) == 0) {
                v32 = ((struct s_140940800_54 *)(*(ptr_u *)&local_d0[24]));
                if (__builtin_expect(!!((uint8_t)sub_1454289d0(((struct s_1400016d0_33 *)(v32->f0x40_64))) != 0 && (int32_t)v32->f0x9c_32 <= 3), 1)) {
                    v33 = ((char *)(v2)) + 93;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 2;
                } else {
                    v34 = ((char *)(v2)) + 92;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 0x180;
                }
                if (v15 == 0) {
                    v7 = 1;
                    goto L_b33;
                }
                goto L_b14;
            }
            v7 = 1;
        L_b109:
            if (v15 != 0) goto L_b14;
        } else {
            v35 = (struct s_140941c30_34 *)sub_1409425e0(v4);
            if (__builtin_expect(!!(v35 == NULL), 1)) {
                v7 = 0;
                goto L_b4;
            }
            if ((v35->f0xb0_8 & 0x10) == 0) {
                v7 = 0;
                goto L_b4;
            }
            v36 = *(uint64_u *)(((char *)(v2)) + 72);
            *(ptr_u *)&local_d0[8] = v35;
            sub_140302820(local_88, v36);
            v37 = *(uint32_u *)local_88;
            *(uint128_t *)local_98 = 0;
            v38 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
            v39 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)&local_d0[8] + 32)));
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v40 = v39->f0x60_64;
            }
            if ((uint8_t)sub_14030b680(v38, v40, ((struct s_14030b680_2 *)(local_98)), 0xffffffff) != 0) {
                if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_98)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_98[8])), 2, 0) == 0) {
                    v6 = NULL;
                    v7 = 0;
                    goto L_b28;
                }
                v41 = ((struct s_140941c30_32 *)(*(ptr_u *)(*(uint64_u *)&local_d0[8] + 32)));
                if (v41 != NULL) {
                    v42 = v41->f0x60_64;
                    if (v42 != 0) {
                        v43 = (struct s_140941c30_32 *)sub_140258b20(((struct s_140258b20_0 *)(sub_144ddb100(0))), v42, 2);
                        if (v43 == NULL) {
                            v6 = NULL;
                            v7 = 0;
                            goto L_b28;
                        }
                        *(uint32_u *)&local_d0[32] = v37;
                        *(uint64_u *)local_88 = 0;
                        *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_88[16] = 0;
                        if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_88)), (uint64_t)v43->f0xc_32 | 0xffffffff00000000) != 0) {
                            *(uint128_t *)local_a8 = 0;
                            v44 = ((uint64_t)(sub_144ddb100(0)));
                            v45 = ((struct s_140001550_33 *)(*(ptr_u *)local_88));
                            *(uint64_u *)&local_d0[24] = v44;
                            v46 = sub_145352f90(v45);
                            *(ptr_u *)&local_d0[16] = v45;
                            if (v45 == NULL) {
                                local_ac = 0xffffffff;
                                v47 = 0xffffffff;
                            } else if ((int32_t)v46 < 1) {
                                local_ac = 0xffffffff;
                                v47 = 0xffffffff;
                            } else {
                                v48 = 0;
                                v49 = (uint32_t)v46 - 1;
                                do {
                                    v50 = (uint32_t)(v48 + v49) >> 1;
                                    v51 = (uint32_t)sub_145352f70(((struct s_140001550_33 *)(*(uint64_u *)&local_d0[16])), v50);
                                    if (v51 < 0x86618e11) {
                                        v48 = v50 + 1;
                                    } else {
                                        if (__builtin_expect(!!(v51 == 0x86618e11), 0)) {
                                            sub_1451e3fc0(&local_ac, ((struct s_140001550_33 *)(*(uint64_u *)&local_d0[16])), v50);
                                            v47 = local_ac;
                                            goto L_b87;
                                        }
                                        v49 = v50 - 1;
                                    }
                                } while ((int32_t)v48 <= (int32_t)v49);
                                local_ac = 0xffffffff;
                                v47 = 0xffffffff;
                            }
                        L_b87:
                            if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(*(uint64_u *)&local_d0[24])), v47, ((struct s_140194450_2 *)(local_a8))) != 0) {
                                v52 = ((struct s_140944680_1 *)(*(ptr_u *)local_a8));
                                v53 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_a8[8]));
                                if ((uint8_t)sub_144dd33e0(v52, v53, 0xfffffffd, 0) == 0) {
                                    v6 = NULL;
                                    v7 = 0;
                                    goto L_b28;
                                }
                                v54 = *(ptr_u *)&local_d0[8];
                                v55 = *(uint8_t *)(((char *)(v54)) + 256);
                                if ((v55 & 0x40) != 0 && (*(uint8_t *)(((char *)(v54)) + 257) & 0x40) != 0) {
                                    v6 = (struct s_140941c30_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v55 > -1 ? (uint32_t)0xb0e9d664 : 0x1dd2dac7, 10);
                                    if (v6 != NULL) {
                                        *(ptr_u *)local_d0 = v6;
                                        v7 = 1;
                                        goto L_b28;
                                    }
                                    v7 = 1;
                                } else {
                                    v7 = 0;
                                }
                                if ((uint8_t)sub_144dd33e0(v52, v53, 1, 0) == 0) {
                                    v6 = NULL;
                                    goto L_b28;
                                }
                                v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d0[8]));
                                if (v52 == NULL) {
                                    v6 = NULL;
                                    goto L_b28;
                                }
                                v6 = (struct s_140941c30_32 *)sub_140944680(v56, v52, *(uint32_u *)&local_d0[32], *(uint64_u *)(((char *)(v2)) + 80));
                                if (v6 == NULL) {
                                    v7 = 1;
                                    goto L_b28;
                                }
                                *(ptr_u *)local_d0 = v6;
                                v7 = 1;
                                goto L_b28;
                            }
                        }
                    }
                }
            }
            v6 = NULL;
            v7 = 0;
        }
    }
L_b28:
    if (__builtin_expect(!!(v6 != NULL), 0)) {
    L_b33:
        if ((*(uint8_t *)(((char *)(v2)) + 93) & 3) == 0) goto L_b14;
    }
L_b4:
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v2)) + 93) & 1) != 0), 1)) {
        v57 = (struct s_140941c30_42 *)sub_14093fc90(((struct s_1400016d0_33 *)(*(uint64_u *)v3)));
        if (v57 == NULL) {
            v58 = 0;
        } else {
            v59 = (struct s_140941c30_43 *)sub_140262460(((void *)(sub_14506c3d0(v57->f0x9c_32))));
            if (v59 == NULL) {
                v58 = 0;
            } else {
                v60 = v59->f0xc_32;
                v61 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v60)), local_88);
                v58 = ((uint64_t)(sub_144dd3550(v61, *(uint32_u *)local_88, 10)));
            }
        }
    } else {
        v58 = ((uint64_t)(sub_1450dd360(a3)));
    }
    v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!((uint8_t)sub_1454279f0(v62) != 0), 0)) {
        v63 = *(uint32_u *)(((char *)(v2)) + 92);
        if (__builtin_expect(!!(!((v63 >> 8) & 1)), 0)) {
            v58 = (v63 >> 9) & 1 ? v58 : 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1454275b0(v62) != 0), 0)) {
        v64 = v7 != 0 ? 0 : v58;
    } else {
        v64 = (uint8_t)sub_1454289d0(v62) == 0 ? v58 : (v7 == 0 ? v58 : 0);
        if ((uint8_t)sub_1454275b0(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 8) + 64)))) != 0) {
            v64 = v7 != 0 ? 0 : v58;
        }
    }
    if ((*(uint8_t *)(((char *)(v2)) + 92) & 1) != 0) {
        *(uint128_t *)local_88 = 0;
        *(uint128_u *)&local_88[12] = 0;
        *(uint64_u *)&local_88[28] = 0xffffffff;
        local_58 = *(uint128_t *)v2;
        v65 = (struct s_140941c30_32 *)sub_140260c70(&local_58, ((void *)(v64)), ((uint64_t)(local_88)));
        v66 = *(uint64_u *)&local_88[8];
        v64 = (uint8_t)(uint64_t)v65 != 0 ? (v66 == 0 ? v64 : v66) : v64;
    }
    if (v64 == 0) {
        v6 = ((struct s_140941c30_32 *)(*(ptr_u *)local_d0));
    } else {
        v6 = (struct s_140941c30_32 *)sub_145124ac0(((struct s_1400016d0_33 *)(*(uint64_u *)v3)), ((void *)(v64)), a4);
        *(ptr_u *)local_d0 = v6;
    }
L_b14:
    if (((a5 ^ 1) | (v6 == NULL)) == 0) {
        sub_140944790(local_d0);
        v6 = ((struct s_140941c30_32 *)(*(ptr_u *)local_d0));
    }
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v67 = (struct s_140941c30_35 *)sub_145427a00(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 8) + 64))));
    if (v67 == NULL) {
        return (uint64_t)v6;
    }
    v68 = (struct s_140941c30_36 *)sub_1450f21c0(v67->f0x9c_32);
    if (v68 != NULL) {
        if ((uint8_t)sub_144ead4e0(v68->f0x8_64, ((void *)(v68->f0x28_64))) != 0) {
            return (uint64_t)v6;
        }
    }
    sub_140942600(local_d0);
    return *(uint64_u *)local_d0;
}

void *sub_1409425e0(struct s_1454289d0_0 *a1)
{
    return (uint8_t)sub_1454289d0(a1) != 0 ? (void *)a1 : NULL;
}

void sub_140942600(void *a1)
{
    struct s_140942600_32 *v1;
    uint32_t v2;
    struct s_144dd3550_0 *v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)sub_144e66270(v1->f0x14_32) != 0) {
            v2 = *(uint32_u *)(*(uint64_u *)a1 + 20);
            v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v2)), &local_24);
            v4 = ((uint64_t)(sub_144dd3550(v3, local_24, 10)));
            if (v4 != 0) {
                *(uint64_u *)a1 = v4;
            }
        }
    }
    return;
}

void sub_140942670(struct s_140942670_0 *a1)
{
    uint8_t v1, v17, v18, v19, v21, v42, v72, v74, v85, v100;
    void *v2, *v11, *v12, *v14, *v24, *v36, *v38, *v39, *v47, *v51, *v88, *v108;
    uint64_t v3, v4, v8, v13, v16, v22, v23, v30, v35, v37, v44, v45, v53, v54, v56, v58, v60, v62, v63,
        v70, v73, v86, v99, v103, v104, v107, v114, v115, v117, v118, v121;
    int32_t v5, v7, v25;
    struct s_140942670_32 *v6;
    uint128_t v9, v77, v78, v79, v80, v81, v82, v83, v84, v90, v97, v112;
    struct s_140942670_33 *v10;
    struct s_1454275b0_0 *v15;
    uint32_t v20, v28, v33, v34, v43, v46, v49, v52, v57, v59, v61, v64, v91, v105, v111, v113;
    struct s_140942670_34 *v26;
    struct s_14077d5c0_1 *v27;
    struct s_140942670_35 *v29;
    struct s_144dd3550_0 *v31;
    struct s_140942670_36 *v32;
    struct s_14077d5c0_1 *v40;
    struct s_140942670_38 *v41;
    struct s_140942670_42 *v48;
    struct s_140942670_43 *v50;
    struct s_140942670_44 *v55;
    struct s_140942670_46 *v65;
    int64_t v66;
    struct s_140942670_48 *v67;
    struct s_14093ff30_1 *v68;
    struct s_14093ff30_1 *v69;
    struct s_141f72a90_1 *v71;
    struct s_1454275b0_0 *v75;
    struct s_141923920_2 *v76;
    struct s_140942670_49 *v87;
    struct s_144e258f0_0 *v89;
    struct s_140942670_51 *v92;
    struct s_144e34620_0 *v93;
    struct s_140942670_52 *v94;
    struct s_140942670_53 *v95;
    struct s_1404a7680_0 *v96, *v98;
    struct s_1404a78e0_0 *v101;
    struct s_140942670_54 *v102;
    struct s_140942670_55 *v106;
    struct s_1409519a0_0 *v109;
    struct s_1454279f0_0 *v110;
    struct s_1404a7680_0 *v116;
    struct s_1404a78e0_0 *v119;
    struct s_140942670_56 *v120;
    struct s_1443e12e0_0 *v122;
    uint8_t local_598[46];
    uint8_t local_56a;
    uint8_t local_569[53];
    uint32_t local_534;
    uint32_t local_530;
    uint8_t local_528[16];
    uint8_t local_518[16];
    uint8_t local_504[12];
    uint8_t local_4f8[24];
    uint8_t local_4d8[24];
    uint128_t local_4b8;
    uint8_t local_4a8[8];
    uint64_t local_4a0;
    uint8_t local_448[72];
    uint8_t local_400[692];
    uint8_t local_ce[29];

    v1 = (uint8_t)sub_140372fb0(a1);
    *(uint8_t *)&local_569[24] = v1;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 296;
        sub_1443e1dc0(((char *)((void *)a1)) + 40);
        sub_1443e1dc0(v2);
    }
    v3 = sub_1454279f0(((struct s_1400016d0_33 *)(a1->f0x140_64)));
    *(uint8_t *)&local_569[22] = (uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    *(uint8_t *)&local_569[23] = v3;
    *(uint64_u *)&local_518[8] = 0;
    *(ptr_u *)&local_569[25] = a1;
    *(uint64_u *)&local_504[4] = 0x100000000;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_598 + v4 + 152);
        v6 = ((struct s_140372fc0_0 *)(((char *)((void *)a1)) + ((int64_t)v5 << 8)));
        if (v6->f0x28_64 == 0) {
            sub_140835680(v6);
        } else {
            v7 = 1 - v5;
            v8 = ((int64_t)v7 << 8) + (uint64_t)a1;
            sub_142449f80(a1, (uint32_t)v5);
            ((__regs_t (*)(FD_ANYARGS))sub_14093fcb0)(a1, (uint32_t)v5,   &v9);
            v10 = (struct s_140942670_33 *)v6->f0x40_64;
            if ((uint8_t)sub_1454289d0(v10) != 0) {
                if ((*(uint8_t *)(v8 + 92) & 1) != 0) {
                    v11 = (void *)&g_149d17230;
                    v12 = (void *)&g_149d17224;
                    goto L_b9;
                }
            }
            if ((uint8_t)sub_1454289d0(((struct s_1400016d0_33 *)(*(uint64_u *)(v8 + 64)))) == 0) {
                v11 = (void *)&g_149d17200;
                v12 = (void *)&g_149d171f4;
            } else if ((*(uint8_t *)(((char *)((void *)v6)) + 92) & 1) != 0) {
                v11 = (void *)&g_149d17230;
                v12 = (void *)&g_149d17224;
            } else {
                v11 = (void *)&g_149d17200;
                v12 = (void *)&g_149d171f4;
            }
        L_b9:
            if (!(as_f32((uint32_t)v9) > *(float_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)v11 << 2)))) goto continue_b70;
            *(uint32_u *)&local_569[9] = v5;
            *(uint64_u *)&local_569[41] = v4;
            *(uint32_u *)&local_569[49] = v7;
            v13 = sub_1454275b0(v10);
            v14 = (void *)(v8 + 64);
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            v16 = sub_1454275b0(v15);
            v17 = *(uint8_t *)&local_569[24];
            *(uint8_t *)&local_569[33] = v16;
            *(uint8_t *)&local_569[1] = v13;
            v18 = v17 & (uint8_t)v13;
            *(uint8_t *)&local_569[8] = v18;
            if (v18 == 1) {
                v6->f0x28_64 = *(uint64_u *)(v8 + 40);
            }
            v19 = *(uint8_t *)(local_598 + v5 + 69);
            *(uint64_u *)local_528 = 0xffffffffffffffff;
            *(uint64_u *)&local_528[8] = 0;
            *(uint64_u *)local_518 = 0xffffffffffffffff;
            if (__builtin_expect(!!(v19 != 1), 0)) {
                v20 = *(uint32_u *)&local_569[9];
                v4 = *(uint64_u *)&local_569[41];
                v21 = 0;
            } else {
                v22 = sub_1454275b0(v15);
                v20 = *(uint32_u *)&local_569[9];
                v4 = *(uint64_u *)&local_569[41];
                if ((uint8_t)v22 == 0) {
                    if ((uint8_t)sub_1454289d0(v15) == 0) {
                        v21 = 0;
                    } else if (*(int32_u *)(v8 + 156) < 4) {
                        v21 = a1->f0x2bc_32 != 0;
                    } else if ((*(uint8_t *)(((char *)((void *)v6)) + 93) & 8) != 0) {
                        v21 = a1->f0x2bc_32 != 0;
                    } else {
                        v21 = 0;
                    }
                } else {
                    v21 = a1->f0x2bc_32 != 0;
                }
            }
            v23 = sub_1454279f0(v10);
            *(ptr_u *)&local_569[9] = v6;
            if (v21 != 0 || (uint8_t)v23 == 0) {
                sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_140003a10_33 *)(v6->f0x28_64)), ((struct s_140003a10_33 *)(*(uint64_u *)(v8 + 40))), 0xd0fa0b2f, 0xf73fb258);
            } else {
                v24 = ((char *)((void *)v6)) + 88;
                v25 = *(uint32_u *)v24;
                if (!(v25 > 1970334198)) {
                    v26 = ((struct s_140359a30_32 *)(*(ptr_u *)&local_569[25]));
                    if (v25 == -1201880741 || v25 == 1323859167) goto L_b31;
                } else {
                    v26 = ((struct s_140359a30_32 *)(*(ptr_u *)&local_569[25]));
                    if (v25 == 1970334199 || v25 == 1995448846) goto L_b31;
                }
                if ((*(uint8_t *)(((char *)((void *)v6)) + 93) & 1) != 0) {
                    v27 = (struct s_14077d5c0_1 *)sub_140944530(v10, (uint32_t)v25, *(uint64_u *)(((char *)((void *)v6)) + 80));
                    sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), v27, ((struct s_140003a10_33 *)(*(uint64_u *)(v8 + 40))), 0xd0fa0b2f, 0xf73fb258);
                    sub_145213ee0(((struct s_140196350_32 *)(local_518)), ((struct s_140196350_32 *)(local_448)));
                    if (__builtin_expect(!!(*(uint32_u *)local_448 - 1 > 0xfffffffc), 0)) {
                        v28 = 0;
                        goto L_b37;
                    }
                    v28 = *(uint32_u *)v24;
                    goto L_b37;
                }
            L_b31:
                v29 = (struct s_140942670_35 *)sub_140262460(((void *)(sub_14506c3d0(v10->f0x9c_32))));
                if (v29 != NULL) {
                    v30 = v29->f0xc_32;
                    v31 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v30)), local_448);
                    v32 = (struct s_140942670_36 *)sub_144dd3550(v31, *(uint32_u *)local_448, 10);
                    if (v32 != NULL) {
                        v33 = (uint32_t)sub_144e66270(v32->f0x90_32);
                        if (v33 != 0xe38fcf16 && v33 != 0) {
                            v6->f0x28_64 = (uint64_t)v32;
                        }
                    }
                }
                sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_140003a10_33 *)(v6->f0x28_64)), ((struct s_140003a10_33 *)(*(uint64_u *)(v8 + 40))), 0xd0fa0b2f, 0xf73fb258);
                v28 = 0;
            L_b37:
                v34 = v26->f0x2bc_32;
                if (v34 != 0) {
                    v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 5);
                    v36 = *(ptr_u *)(*(uint64_u *)&local_569[25] + 704);
                    v37 = 0;
                    do {
                        v38 = ((char *)(v36)) + v37;
                        if (v28 == *(uint32_u *)v38) goto continue_b43;
                        v39 = ((char *)(v38)) + 8;
                        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)v39));
                        if (v40 == NULL) goto continue_b43;
                        if (*(uint32_u *)(((char *)(v38)) + 44) == v20) {
                            sub_14077d5c0(((struct s_14077d5c0_0 *)(local_448)), v40, ((struct s_140003a10_33 *)(*(uint64_u *)(v8 + 40))), 0xd0fa0b2f, 0xf73fb258);
                            v6 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[9]));
                            sub_142449fb0(((void *)(*(uint64_u *)&local_569[25])), ((struct s_140895340_32 *)(local_448)), v20, *(uint64_u *)v39, *(uint32_u *)v38);
                        }
                    continue_b43:
                        v37 = v37 + 48;
                    } while (v35 != v37);
                }
            }
            v41 = ((struct s_140001550_33 *)(*(ptr_u *)(v8 + 40)));
            if (__builtin_expect(!!(v41 == NULL), 0)) {
                *(uint32_u *)&local_569[1] = 0;
            } else {
                v42 = *(uint8_t *)&local_569[1];
                a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
                if (((*(uint8_t *)&local_569[33] ^ 1) | v42) == 0) {
                    v43 = (uint32_t)sub_144e66270(*(uint32_u *)(v6->f0x28_64 + 152));
                    if (v43 == 0xe38fcf16) {
                        sub_140835680(v6);
                        goto continue_b70;
                    }
                    if (__builtin_expect(!!(v43 == 0), 0)) {
                        sub_140835680(v6);
                        goto continue_b70;
                    }
                    v44 = *(uint64_u *)(v6->f0x28_64 + 152);
                    v45 = sub_144e66270((uint32_t)v44);
                    sub_145213fe0((uint8_t)v44, (uint32_t)(v44 >> 32), ((struct s_140196350_32 *)(local_518)));
                    *(uint64_u *)local_528 = 0xffffffffffffffff;
                    *(uint32_u *)&local_528[8] = v45;
                    *(uint32_u *)&local_528[12] = (uint32_t)(v44 >> 32);
                    v46 = *(uint32_u *)(((char *)(sub_145427a00(((struct s_1400016d0_33 *)(*(uint64_u *)v14))))) + 156);
                    v47 = (void *)sub_144dd30b0(v46);
                    if (v47 == NULL) {
                        *(uint32_u *)&local_569[1] = 0;
                    } else {
                        v48 = (struct s_140942670_42 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v47, 44)(v47))), 0x86618e11);
                        if (v48 == NULL) {
                            *(uint32_u *)&local_569[1] = 0;
                        } else {
                            *(uint32_u *)&local_569[1] = (uint32_t)sub_140e68860(v48->f0xb8_32, v48->f0xcc_32);
                        }
                    }
                } else if (*(uint8_t *)&local_569[8] == 0) {
                    if ((v42 | ((*(uint8_t *)(v8 + 92) & 1) == 0)) != 0) {
                        *(uint32_u *)&local_569[1] = 0;
                    } else if ((v41->f0x4_32 & 0xc0) != 64) {
                        *(uint32_u *)&local_569[1] = 0;
                    } else {
                        if ((*(uint8_t *)(v6->f0x28_64 + 5) & 3) == 0) {
                            sub_140835680(v6);
                            goto continue_b70;
                        }
                        *(uint32_u *)&local_569[1] = 0;
                    }
                } else {
                    v49 = *(uint32_u *)(((char *)(sub_145427a00(((struct s_1400016d0_33 *)(v6->f0x40_64))))) + 156);
                    sub_144131de0(v49);
                    sub_145752000(((struct s_14077d5c0_0 *)(local_528)), *(uint32_u *)&g_1499f9f08, 0x901a79d0);
                    *(uint32_u *)&local_569[1] = 0;
                }
            }
            v50 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[9]));
            v51 = ((char *)((void *)v50)) + 112;
            if (sub_144da31b0(((struct s_140837590_37 *)(v51))) == 0) {
                *(uint32_u *)&local_569[41] = 0;
            } else {
                v52 = *(uint32_u *)&local_528[8];
                v53 = ((uint64_t)(uint32_t)sub_144e66270(*(uint32_u *)local_528) << 32) | v52;
                v54 = sub_144e66270(v50->f0xa0_32);
                if (v53 != (v50->f0xa8_32 | (v54 << 32))) {
                    v55 = (struct s_140942670_44 *)sub_144da31b0(((struct s_140837590_37 *)(v51)));
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v55->f0x7e_8 * 0x8ad0 + 0x8ac0) + v55->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 200;
                    *(uint32_u *)&local_569[41] = (sub_140835680(v50) & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)&local_569[41] = 0;
                }
            }
            v56 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(local_518)), ((struct s_140196350_32 *)(local_448)));
            if (*(uint32_u *)local_448 - 1 > 0xfffffffc) {
                sub_140835680(((struct s_140372fc0_0 *)(*(uint64_u *)&local_569[9])));
            } else {
                *(uint64_u *)local_448 = v56 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_448)), ((struct s_140196350_32 *)(local_4a8)));
                v57 = *(uint32_u *)local_4a8;
                sub_145213ee0(((struct s_140196350_32 *)(local_518)), ((struct s_140196350_32 *)(&local_530)));
                if (v57 != local_530) {
                    v58 = *(uint32_u *)&g_14ab4344c;
                    sub_145213ee0(((struct s_140196350_32 *)(local_518)), ((struct s_140196350_32 *)(local_448)));
                    if (*(uint32_u *)local_448 - 1 > 0xfffffffc) {
                        a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
                        goto continue_b70;
                    }
                    *(uint64_u *)local_448 = v58 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_448)), ((struct s_140196350_32 *)(local_4a8)));
                    v59 = *(uint32_u *)local_4a8;
                    sub_145213ee0(((struct s_140196350_32 *)(local_518)), ((struct s_140196350_32 *)(&local_530)));
                    if (v59 == local_530) {
                        a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
                        goto continue_b70;
                    }
                    v60 = sub_144da31b0(((struct s_140837590_37 *)(v51)));
                    a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
                    if (v60 != 0) goto continue_b70;
                    if (((*(uint8_t *)&local_518[8] == 0) | *(uint8_t *)&local_569[8]) == 0) {
                        v61 = *(uint32_u *)(v8 + 168);
                        v62 = ((uint64_t)(uint32_t)sub_144e66270(*(uint32_u *)(v8 + 160)) << 32) | v61;
                        a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
                        v63 = sub_144e66270(*(uint32_u *)local_528);
                        if (v62 == (*(uint32_u *)&local_528[8] | (v63 << 32))) goto continue_b70;
                    }
                    v64 = *(uint32_u *)&local_569[49];
                    v65 = ((struct s_140942670_46 *)(*(ptr_u *)(*(uint64_u *)&local_569[9] + 40)));
                    if (v65->f0x244_f32 >= 10.0f) {
                        if (!(as_f32((uint32_t)v9) > v65->f0x24c_f32)) {
                            if (*(uint8_t *)&g_149d171db != 0 || *(uint8_t *)&local_569[22] != 0 || *(uint8_t *)&local_569[23] == 1) {
                                if (*(uint32_u *)(*(uint64_u *)&local_569[9] + 100) == 0) goto continue_b70;
                            }
                        } else {
                            v65->f0x24c_32 = v9;
                        }
                    }
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_448)));
                    v66 = v20;
                    sub_140ca2fb0(a1, ((struct s_1402232b0_2 *)(local_448)), v20, v64);
                    v67 = ((struct s_140942670_48 *)(*(ptr_u *)&local_569[9]));
                    sub_141f72a90(((struct s_1402232b0_2 *)(local_448)), ((struct s_1400016d0_33 *)(v67->f0x40_64)));
                    sub_142449ec0((uint16_t)a1->f0x5c_32, (uint16_t)a1->f0x15c_32, ((struct s_142449ec0_2 *)(local_448)));
                    v68 = ((struct s_14093ff30_1 *)(*(ptr_u *)(v8 + 48)));
                    v69 = (struct s_14093ff30_1 *)v67->f0x30_64;
                    local_4b8 = *(uint128_t *)v67;
                    *(uint32_u *)&local_400[564] = (uint32_t)sub_14093ff30(((struct s_140005a50_0 *)(&local_4b8)), v69, v68);
                    v70 = sub_141923900(((void *)(v67->f0x40_64)));
                    *(uint64_u *)&local_569[33] = v70;
                    if (v70 == 0) {
                        v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                        v72 = *(uint32_u *)&local_569[1];
                        if (v71 == NULL) {
                            *(uint8_t *)&local_ce[28] = *(uint8_t *)&local_ce[28] & 0x7f;
                        } else {
                            v73 = sub_141923900(v71);
                            v74 = *(uint8_t *)&local_ce[28];
                            *(uint64_u *)&local_569[33] = v73;
                            if (v73 != 0) {
                                *(uint8_t *)&local_ce[28] = v74 | 0x80;
                                v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                                if ((uint8_t)sub_1454279f0(v75) == 0) {
                                    if ((uint8_t)sub_1454275b0(v75) == 0) {
                                        v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                                        goto L_b98;
                                    }
                                }
                                v77 = *(uint128_t *)(((char *)((void *)v71)) + 112);
                                v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                                goto L_b88;
                            }
                            *(uint8_t *)&local_ce[28] = v74 & 0x7f;
                        }
                        v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                        *(uint64_u *)&local_569[33] = 0;
                        *(uint128_t *)local_448 = *(uint128_t *)v76;
                        goto L_b98;
                    }
                    *(uint8_t *)&local_ce[28] = *(uint8_t *)&local_ce[28] | 0x80;
                    v71 = (struct s_141f72a90_1 *)v67->f0x40_64;
                    if ((uint8_t)sub_1454279f0(v71) != 0) {
                        v77 = *(uint128_t *)(((char *)((void *)v71)) + 112);
                        v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                        v72 = *(uint32_u *)&local_569[1];
                    } else {
                        if ((uint8_t)sub_1454275b0(v71) == 0) {
                            v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                            v72 = *(uint32_u *)&local_569[1];
                            goto L_b98;
                        }
                        v77 = *(uint128_t *)(((char *)((void *)v71)) + 112);
                        v76 = ((struct s_141923920_2 *)(*(ptr_u *)&local_569[9]));
                        v72 = *(uint32_u *)&local_569[1];
                    }
                L_b88:
                    v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v79 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v78, v78, 1, 3)), 0x4200000042000000, v_fneg32x4(v77)), *(uint128_u *)v76);
                    v80 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)(((char *)((void *)v71)) + 64)), 0, 0, 1, 2, 7);
                    v81 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)(((char *)((void *)v71)) + 80)), 0, 0, 1, 2, 7);
                    v82 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)(((char *)((void *)v71)) + 96)), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
                    *(uint128_t *)&local_448[32] = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                L_b98:
                    sub_141923920(a1, ((struct s_140055d70_1 *)(local_448)), v76, ((void *)(*(uint64_u *)&local_569[33])));
                    v85 = *(uint32_u *)&local_569[41];
                    if (v72 != 0) {
                        *(uint64_u *)&local_400[664] = *(uint64_u *)&g_149d173d8;
                    }
                    if (v85 != 0) {
                        *(uint32_u *)&local_400[688] = 200;
                    }
                    v86 = *(uint64_u *)local_518;
                    *(uint32_u *)local_504 = 0;
                    *(ptr_u *)local_4a8 = (void *)&g_1465ab550;
                    local_4a0 = 20;
                    sub_14068c2c0(v86, local_4a8, local_504);
                    v87 = ((struct s_140942670_49 *)(*(ptr_u *)&local_569[9]));
                    v88 = ((char *)((void *)v87)) + 136;
                    sub_1411349c0(v88, ((struct s_140001550_33 *)(&local_4a0)));
                    sub_141134a90(((struct s_14093fd50_0 *)(((char *)((void *)v87)) + 220)), ((struct s_14093fd50_0 *)(local_448)), v88);
                    if ((uint32_t)sub_144e66270(*(uint32_u *)local_528) != 0) {
                        sub_142449f20(((struct s_1400b2cf0_38 *)(local_448)), *(uint32_u *)(v87->f0x28_64 + 148));
                    }
                    v89 = (struct s_144e258f0_0 *)v87->f0x40_64;
                    if (v89 == NULL) {
                        v90 = 0;
                        v91 = *(uint32_u *)&local_569[49];
                    } else {
                        v92 = (struct s_140942670_51 *)sub_144e258f0(v89);
                        v91 = *(uint32_u *)&local_569[49];
                        if (v92 == NULL) {
                            v90 = 0;
                        } else {
                            v93 = (struct s_144e34620_0 *)v92->f0x170_64;
                            if ((uint8_t)sub_144e34620(v93) != 0) {
                                v90 = 0x3f800000;
                            } else if ((uint8_t)sub_145056aa0(v93, 0) == 0) {
                                v90 = 0;
                            } else {
                                v90 = 0x3f800000;
                            }
                        }
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0xc939cc2, v90, 1);
                    v94 = ((struct s_140942670_52 *)(*(ptr_u *)&local_569[9]));
                    if ((v94->f0x5c_8 & 1) != 0) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(v89, 194)   == 0) {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(*(uint64_u *)v14, 194)   != 0) {
                                v66 = v91;
                            }
                        }
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0x4bc594cb, sub_14124f450(a1, v66, v20), 1);
                    sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0xc3628da0, sub_14124f450(a1, v91, v20), 1);
                    *(uint32_u *)&local_400[604] = 0;
                    v95 = (struct s_140942670_53 *)v94->f0x30_64;
                    if (v95 != NULL) {
                        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_448)), v95->f0x8_32);
                    }
                    v96 = ((struct class_1465fb480 *)(*(ptr_u *)&local_569[33]));
                    v97 = *(uint128_t *)local_528;
                    v98 = v96 == NULL ? (struct s_1404a7680_0 *)&g_14a98d8e0 : v96;
                    v99 = *(uint64_u *)local_518;
                    *(ptr_u *)&local_569[33] = v98;
                    *(uint128_t *)local_4d8 = v97;
                    *(uint64_u *)&local_4d8[16] = v99;
                    sub_14140c420(v98, ((struct s_140001830_35 *)(local_4d8)), ((struct s_1409d8bb0_32 *)(v51)), ((uint64_t)(local_448)));
                    if (sub_144da31b0(((struct s_140837590_37 *)(v51))) == 0) {
                        v100 = *(uint32_u *)&local_569[41];
                    } else {
                        local_530 = 0;
                        local_534 = 0;
                        *(uint8_t *)local_569 = 0;
                        local_56a = 0;
                        sub_14124f280(a1, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v51))))), v20, local_569, ((uint64_t)(&local_56a)));
                        v101 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v51)));
                        sub_1404a78e0(v101, 0, 0, 0);
                        v102 = (struct s_140942670_54 *)sub_144da31b0(((struct s_140837590_37 *)(v51)));
                        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v102->f0x7e_8 * 0x8ad0 + 0x8ac0) + v102->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0xffff;
                        v103 = sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v51))))), 0x11abbe43, &local_530);
                        v100 = *(uint32_u *)&local_569[41];
                        if ((uint8_t)v103 != 0) {
                            v94->f0x5c_8 = v94->f0x5c_8 | 0x10;
                        }
                        if ((uint8_t)sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v51))))), 0x644dcf02, &local_534) != 0) {
                            v94->f0x5c_8 = v94->f0x5c_8 | 0x20;
                        }
                        v94->f0xb0_64 = *(uint64_u *)local_518;
                        *(uint128_t *)(((char *)((void *)v94)) + 160) = *(uint128_t *)local_528;
                        sub_1443e12e0(((struct s_1443e12e0_0 *)(v94->f0x28_64)));
                        if (__builtin_expect(!!(*(uint8_t *)local_569 == 0 && (v94->f0x5c_8 & 1) != 0 && (*(uint8_t *)(v8 + 92) & 1) == 0), 0)) {
                            a1->f0x2aa_8 = 1;
                        }
                        if (local_56a == 0) {
                            a1->f0x2ab_8 = 1;
                        }
                        v104 = *(uint64_u *)&local_518[8];
                        *(uint64_u *)&local_518[8] = (v104 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v104 + 1);
                    }
                    v105 = v94->f0x64_32;
                    if (v105 != 0) {
                        v106 = (struct s_140942670_55 *)v94->f0x68_64;
                        v107 = (uint64_t)v105 * 48 + (uint64_t)v106;
                        do {
                            v108 = ((char *)((void *)v106)) + 24;
                            v109 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v108)));
                            if (((v100 ^ 1) | (v109 == NULL)) == 0) {
                                sub_1409519a0(v109, 1, 0x7585d45d);
                            }
                            if (sub_144da31b0(((struct s_140837590_37 *)(v108))) != 0) goto continue_b151;
                            v110 = (struct s_1454279f0_0 *)v94->f0x40_64;
                            if ((uint8_t)sub_1454279f0(v110) != 0) {
                                v111 = v106->f0x28_32;
                                if (v111 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_1445511b0)(sub_14093fc90(v110), v111,   &v112);
                                    v113 = *(uint32_u *)&local_448[68];
                                    if (v113 == 0) {
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0x3fcca663, v112, 1);
                                    } else {
                                        v114 = (uint64_t)local_400;
                                        v115 = (uint64_t)v113 << 3;
                                        while (*(uint32_u *)v114 != 0x3fcca663) {
                                            if (v115 == 8) {
                                                sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0x3fcca663, v112, 1);
                                                goto L_b142;
                                            }
                                            v114 = v114 + 8;
                                            v115 = v115 - 8;
                                        }
                                        *(uint32_u *)(v114 + 4) = v112;
                                    }
                                }
                            }
                        L_b142:
                            if (v106->f0x2c_8 == 1) {
                                v116 = ((struct class_1465fb480 *)(*(ptr_u *)&local_569[33]));
                                *(uint64_u *)&local_4f8[16] = v106->f0x10_64;
                                *(uint128_t *)local_4f8 = *(uint128_u *)v106;
                                sub_14140c420(v116, ((struct s_140001830_35 *)(local_4f8)), ((struct s_1409d8bb0_32 *)(v108)), ((uint64_t)(local_448)));
                            }
                            v117 = sub_144da31b0(((struct s_140837590_37 *)(v108)));
                            v100 = *(uint32_u *)&local_569[41];
                            if (v117 == 0) {
                                v94 = ((struct s_140942670_52 *)(*(ptr_u *)&local_569[9]));
                            } else {
                                local_530 = 0;
                                local_534 = 0;
                                v118 = sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v108))))), 0x11abbe43, &local_530);
                                v94 = ((struct s_140942670_52 *)(*(ptr_u *)&local_569[9]));
                                if ((uint8_t)v118 != 0) {
                                    v94->f0x5c_8 = v94->f0x5c_8 | 0x10;
                                }
                                if ((uint8_t)sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v108))))), 0x644dcf02, &local_534) != 0) {
                                    v94->f0x5c_8 = v94->f0x5c_8 | 0x20;
                                }
                                *(uint8_t *)local_569 = 0;
                                local_56a = 0;
                                sub_14124f280(a1, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v108))))), v20, local_569, ((uint64_t)(&local_56a)));
                                v119 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v108)));
                                sub_1404a78e0(v119, 0, 0, 0);
                                v120 = (struct s_140942670_56 *)sub_144da31b0(((struct s_140837590_37 *)(v108)));
                                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v120->f0x7e_8 * 0x8ad0 + 0x8ac0) + v120->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0xffff;
                                v121 = *(uint64_u *)&local_518[8];
                                v122 = (struct s_1443e12e0_0 *)v106->f0x20_64;
                                *(uint64_u *)&local_518[8] = (v121 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v121 + 1);
                                sub_1443e12e0(v122);
                            }
                        continue_b151:
                            v106 = ((struct s_140942670_55 *)(((char *)((void *)v106)) + 48));
                        } while ((uint64_t)v106 != v107);
                    }
                    sub_144de1380(local_ce);
                    goto continue_b70;
                }
                sub_140835680(((struct s_140372fc0_0 *)(*(uint64_u *)&local_569[9])));
            }
            a1 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_569[25]));
        }
    continue_b70:
        v4 = v4 + 4;
    } while (v4 != 8);
    return;
}

void sub_1409435f0(void *a1, int32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v7, *v11;
    struct s_1409435f0_32 *v3;
    int32_t v4;
    uint128_t v5, v13;
    uint32_t v6;
    uint16_t v8;
    float v9, v10, v15;
    struct s_140943880_0 *v12;
    struct s_1409435f0_33 *v14;
    struct s_1409435f0_34 *v16;
    int64_t v17;

    v1 = a5;
    v2 = ((char *)(a1)) + ((int64_t)a2 << 8) + 120;
    v3 = (struct s_1409435f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = 1 - a2;
    v5 = log10f(sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e3d0)), a3));
    v6 = *(uint32_u *)&g_14ab73a8c;
    v7 = *(ptr_u *)&g_14ab73aa0;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v5) * 3986.3137f);
    sub_1450c2bf0(((void *)(v3->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8);
    v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e398)), a3));
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e168)), sub_14124f450(a1, (uint32_t)v4, (uint32_t)a2))) * v9;
    }
    if (v1 == 0) {
        v10 = 1.0f;
    } else {
        v11 = ((char *)(a1)) + ((int64_t)v4 << 8);
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + 40)));
        if (v12 == NULL) {
            v10 = 1.0f;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1454275b0(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 64)))) != 0), 0)) {
                v13 = sub_1409438a0(22);
            } else {
                v13 = sub_140943880(v12);
            }
            v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e280)), v13)) * v9;
            v10 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e248)), v13));
        }
    }
    v14 = (struct s_1409435f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    v15 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
    sub_144e63040(((void *)(v14->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v16 = (struct s_1409435f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (!(v10 > 0.0f)) {
        v17 = 0;
    } else {
        v17 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v10, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    sub_145020b00(((void *)(v6 * v16->f0xd4_16 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), v17); return;
}

float sub_140943880(struct s_140943880_0 *a1)
{
    if (a1 == NULL) {
        return 1.0f;
    }
    return sub_1409438a0(a1->f0x8_8);
}

float sub_1409438a0(int32_t a1)
{
    uint32_t v1;
    void *v2;
    int32_t v3;

    if (a1 > 27) {
        v1 = 0x3f800000;
    } else {
        v2 = *(ptr_u *)&g_149d174e8;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = *(uint32_u *)(g_149d174f0 + ((uint64_t)(uint32_t)a1 << 2));
            if (v3 < 0) {
                v1 = 0x3f800000;
            } else {
                v1 = as_u32(*(float_u *)(((char *)(v2)) + ((int64_t)v3 << 3) + 12) * 0.01f);
            }
        }
    }
    return as_f32(v1);
}

void sub_1409438e0(struct s_1409438e0_0 *a1)
{
    void *v1, *v6, *v7, *v13, *v27, *v30, *v35;
    uint64_t v2, v4, v11, v14, v16, v17, v19, v23, v24, v29, v42;
    struct s_1454279f0_0 *v3;
    int32_t v5, v10;
    struct s_14077d5c0_1 *v8;
    float v9;
    struct s_14077d5c0_2 *v12;
    uint32_t v15, v20, v22, v26;
    struct s_1409438e0_32 *v18;
    struct s_1409438e0_33 *v21;
    struct s_1409438e0_34 *v25;
    uint8_t v28;
    struct s_144e258f0_0 *v31;
    uint128_t v32, v39;
    struct s_1409438e0_36 *v33;
    struct s_144e34620_0 *v34;
    int64_t v36;
    struct s_1404a7680_0 *v37;
    struct s_1409438e0_38 *v38;
    struct s_1404a78e0_0 *v40;
    struct s_1409438e0_39 *v41;
    uint8_t local_508[40];
    uint8_t local_4e0;
    uint8_t local_4df[27];
    uint32_t local_4c4;
    uint8_t local_4c0[16];
    uint64_t local_4b0;
    uint8_t local_4a8[16];
    uint8_t local_498[24];
    uint8_t local_478[8];
    uint64_t local_470;
    uint8_t local_418[764];
    uint8_t local_9e[38];

    if ((uint8_t)sub_140372fb0(a1) != 0) {
        v1 = ((char *)((void *)a1)) + 296;
        sub_1443e1dc0(((char *)((void *)a1)) + 40);
        sub_1443e1dc0(v1);
    }
    v2 = sub_1454279f0(((struct s_1400016d0_33 *)(a1->f0x140_64)));
    v3 = (struct s_1454279f0_0 *)a1->f0x40_64;
    *(uint8_t *)&local_4df[2] = v2;
    *(uint8_t *)&local_4df[1] = (uint8_t)sub_1454279f0(v3);
    *(uint64_u *)&local_4df[7] = 0;
    *(uint64_u *)&local_4a8[8] = 0x100000000;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_508 + v4 + 104);
        v6 = ((char *)((void *)a1)) + ((int64_t)v5 << 8);
        v7 = ((char *)(v6)) + 40;
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)v7));
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            sub_140835630(((struct s_140372fc0_0 *)(v6)));
        } else {
            v9 = as_f32((uint32_t)sub_14093f430(a1, (uint32_t)v5));
            if (!(v9 > *(float_u *)(g_149d17234 + ((uint64_t)*(uint8_t *)&g_149d17240 << 2)))) goto continue_b15;
            v10 = 1 - v5;
            v11 = ((int64_t)v10 << 8) + (uint64_t)a1;
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(v11 + 40)));
            *(uint64_u *)&local_4df[15] = v11;
            sub_14077d5c0(((struct s_14077d5c0_0 *)(local_4c0)), v8, v12, 0x4b4a85c4, 0x63c1eda7);
            v13 = ((char *)(v6)) + 120;
            v14 = sub_144da31b0(((struct s_140837590_37 *)(v13)));
            *(uint32_u *)&local_4df[23] = v10;
            if (v14 == 0) {
                *(uint32_u *)&local_4df[3] = 0;
            } else {
                v15 = *(uint32_u *)&local_4c0[8];
                v16 = ((uint64_t)(uint32_t)sub_144e66270(*(uint32_u *)local_4c0) << 32) | v15;
                v17 = sub_144e66270(*(uint32_u *)(((char *)(v6)) + 184));
                if (v16 != (*(uint32_u *)(((char *)(v6)) + 192) | (v17 << 32))) {
                    v18 = (struct s_1409438e0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 200;
                    *(uint32_u *)&local_4df[3] = (sub_140835630(((struct s_140372fc0_0 *)(v6))) & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)&local_4df[3] = 0;
                }
            }
            v19 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(&local_4b0)), ((struct s_140196350_32 *)(local_418)));
            if (*(uint32_u *)local_418 - 1 > 0xfffffffc) {
                sub_140835630(((struct s_140372fc0_0 *)(v6)));
            } else {
                *(uint64_u *)local_418 = v19 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_418)), ((struct s_140196350_32 *)(local_478)));
                v20 = *(uint32_u *)local_478;
                sub_145213ee0(((struct s_140196350_32 *)(&local_4b0)), ((struct s_140196350_32 *)(local_4a8)));
                if (v20 != *(uint32_u *)local_4a8) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(v13))) != 0) goto continue_b15;
                    if (*(uint8_t *)&local_4df[7] != 0) {
                        v21 = ((struct s_1409438e0_33 *)(*(ptr_u *)&local_4df[15]));
                        v22 = v21->f0xc0_32;
                        v23 = ((uint64_t)(uint32_t)sub_144e66270(v21->f0xb8_32) << 32) | v22;
                        v24 = sub_144e66270(*(uint32_u *)local_4c0);
                        if (v23 == (*(uint32_u *)&local_4c0[8] | (v24 << 32))) goto continue_b15;
                    }
                    v25 = ((struct s_140942670_46 *)(*(ptr_u *)v7));
                    v26 = *(uint32_u *)&local_4df[23];
                    if (v25->f0x244_f32 >= 10.0f) {
                        if (!(v9 > v25->f0x24c_f32)) {
                            if ((*(uint8_t *)&g_149d171db | *(uint8_t *)&local_4df[1] | *(uint8_t *)&local_4df[2]) != 0) goto continue_b15;
                        } else {
                            v25->f0x24c_f32 = v9;
                        }
                    }
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                    sub_140ca2fb0(a1, ((struct s_1402232b0_2 *)(local_418)), (uint32_t)v5, v26);
                    v27 = ((char *)(v6)) + 64;
                    sub_141f72a90(((struct s_1402232b0_2 *)(local_418)), ((struct s_1400016d0_33 *)(*(uint64_u *)v27)));
                    sub_142449ec0((uint16_t)a1->f0x5c_32, (uint16_t)a1->f0x15c_32, ((struct s_142449ec0_2 *)(local_418)));
                    v28 = *(uint8_t *)&local_4df[3];
                    *(uint128_t *)local_418 = *(uint128_t *)v6;
                    if (v28 != 0) {
                        *(uint32_u *)&local_418[760] = 200;
                    }
                    if ((uint32_t)sub_144e66270(*(uint32_u *)local_4c0) != 0) {
                        sub_142449f20(((struct s_1400b2cf0_38 *)(local_418)), *(uint32_u *)(*(uint64_u *)v7 + 180));
                    }
                    v29 = local_4b0;
                    local_4c4 = 0;
                    *(ptr_u *)local_478 = (void *)&g_1465ab550;
                    local_470 = 20;
                    sub_14068c2c0(v29, local_478, &local_4c4);
                    v30 = ((char *)(v6)) + 140;
                    sub_1411349c0(v30, ((struct s_140001550_33 *)(&local_470)));
                    sub_141134a90(((struct s_14093fd50_0 *)(((char *)(v6)) + 220)), ((struct s_14093fd50_0 *)(local_418)), v30);
                    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
                    if (v31 == NULL) {
                        v32 = 0;
                    } else {
                        v33 = (struct s_1409438e0_36 *)sub_144e258f0(v31);
                        if (v33 == NULL) {
                            v32 = 0;
                        } else {
                            v34 = (struct s_144e34620_0 *)v33->f0x170_64;
                            if ((uint8_t)sub_144e34620(v34) != 0) {
                                v32 = 0x3f800000;
                            } else if ((uint8_t)sub_145056aa0(v34, 0) == 0) {
                                v32 = 0;
                            } else {
                                v32 = 0x3f800000;
                            }
                        }
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xc939cc2, v32, 1);
                    v35 = ((char *)(v6)) + 92;
                    if ((*(uint8_t *)v35 & 1) == 0) {
                        v36 = (uint32_t)v5;
                    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(v31, 194)   != 0) {
                        v36 = (uint32_t)v5;
                    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(*(uint64_u *)(*(uint64_u *)&local_4df[15] + 64), 194)   != 0) {
                        v36 = v26;
                    } else {
                        v36 = (uint32_t)v5;
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x4bc594cb, sub_14124f450(a1, v36, (uint32_t)v5), 1);
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xc3628da0, sub_14124f450(a1, v26, (uint32_t)v5), 1);
                    *(uint32_u *)&local_418[676] = 0;
                    v37 = (struct s_1404a7680_0 *)((void * (*)(FD_ANYARGS))sub_1419238c0)(v31, 0xc3628da0);
                    v38 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) + 48)));
                    if (v38 != NULL) {
                        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_418)), v38->f0x8_32);
                    }
                    sub_141923920(a1, ((struct s_140055d70_1 *)(local_418)), ((struct s_141923920_2 *)(v6)), v37);
                    v39 = *(uint128_u *)local_4c0;
                    *(uint64_u *)&local_498[16] = local_4b0;
                    *(uint128_t *)local_498 = v39;
                    sub_14140c420(v37, ((struct s_140001830_35 *)(local_498)), ((struct s_1409d8bb0_32 *)(v13)), ((uint64_t)(local_418)));
                    if (sub_144da31b0(((struct s_140837590_37 *)(v13))) != 0) {
                        *(uint8_t *)local_4df = 0;
                        local_4e0 = 0;
                        sub_14124f280(a1, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v13))))), (uint32_t)v5, local_4df, ((uint64_t)(&local_4e0)));
                        v40 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
                        sub_1404a78e0(v40, 0, 0, 0);
                        v41 = (struct s_1409438e0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
                        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0) + v41->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0xffff;
                        if ((uint8_t)sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v13))))), 0x11abbe43, local_4a8) != 0) {
                            *(uint8_t *)v35 = *(uint8_t *)v35 | 8;
                        }
                        *(uint64_u *)(((char *)(v6)) + 200) = local_4b0;
                        *(uint128_u *)(((char *)(v6)) + 184) = *(uint128_u *)local_4c0;
                        sub_1443e12e0(((struct s_1443e12e0_0 *)(*(uint64_u *)v7)));
                        if (*(uint8_t *)local_4df == 0 && (*(uint8_t *)v35 & 1) != 0 && (*(uint8_t *)(*(uint64_u *)&local_4df[15] + 92) & 1) == 0) {
                            a1->f0x2aa_8 = 1;
                        }
                        if (local_4e0 == 0) {
                            a1->f0x2ab_8 = 1;
                        }
                        v42 = *(uint64_u *)&local_4df[7];
                        *(uint64_u *)&local_4df[7] = (v42 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v42 + 1);
                    }
                    sub_144de1380(local_9e);
                    goto continue_b15;
                }
                sub_140835630(((struct s_140372fc0_0 *)(v6)));
            }
        }
    continue_b15:
        v4 = v4 + 4;
    } while (v4 != 8);
    return;
}

int32_t class_1463ce850__vf36(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140943f40_33 *v2;
    struct s_140943f40_34 *v3;
    struct s_140cf3a50_0 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0xffffffff;
    }
    v2 = ((struct s_140943f40_33 *)(*(ptr_u *)v1));
    if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
        v3 = (struct s_140943f40_34 *)v2->f0x48_64;
        if (v3 != NULL) {
            v4 = (struct s_140cf3a50_0 *)sub_14515d910(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_140cf3a50(v4, a2);
            }
        }
    }
    return 0xffffffff;
}

void sub_140943fb0(void *a1, int32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint128_t xmm3;
    uint64_t v1, v7, v14, v16;
    void *v2, *v3, *v4, *v29;
    struct s_1454275b0_0 *v5;
    uint32_t v6;
    uint16_t v8;
    float v9, v13, v15, v19, v31;
    struct s_140943fb0_35 *v10;
    uint32_t v11, v28;
    struct s_140943fb0_37 *v12;
    uint8_t v17;
    struct s_144da31b0_0 *v18;
    struct s_140943880_0 *v20;
    uint128_t v21, v24;
    struct s_140943fb0_38 *v22;
    struct s_145123880_0 *v23;
    struct s_144d9ff70_0 *v25, *v26;
    struct s_140943fb0_32 *v27;
    struct s_140943fb0_33 *v30;
    struct s_140943fb0_34 *v32;
    int64_t v33;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[40];
    uint8_t local_a0[40];

    v1 = a2;
    v2 = ((char *)(a1)) + (v1 << 8);
    v3 = ((char *)(v2)) + 112;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0), 0)) {
        return;
    }
    local_e8 = (uint64_t)v3;
    local_e9 = a4;
    v4 = ((char *)(v2)) + 64;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
    v6 = 1 - a2;
    v7 = ((int64_t)v6 << 8) + (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_1454275b0(v5) == 0), 1)) {
        if ((uint8_t)sub_1454275b0(((struct s_1400016d0_33 *)(*(uint64_u *)(v7 + 64)))) == 0) {
            v8 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e2f0)), a3)))) * 3986.3137f);
            v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e4e8)), a3));
            xmm3 = __clobbered_xmm3;
            goto L_b4;
        }
        v1 = v6;
    }
    v10 = (struct s_140943fb0_35 *)sub_145427a00(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(a1)) + (v1 << 8) + 64))));
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v9 = 0.0f;
        v8 = 0;
    } else {
        sub_144f86dc0(((struct s_140004c80_0 *)(local_a0)));
        sub_144f86dc0(((struct s_140004c80_0 *)(local_d8)));
        v11 = *(uint32_u *)(v10->f0x20_64 + 392);
        v12 = (struct s_140943fb0_37 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 76);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144dd3330(((void *)(v12->f0x2c_32)), &local_dc);
            sub_144f86e10(((struct s_140004c80_0 *)(local_a0)), local_dc);
            sub_144dd3330(((void *)(v12->f0x28_32)), &local_e0);
            sub_144f86e10(((struct s_140004c80_0 *)(local_d8)), local_e0);
        }
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!((uint8_t)sub_140944490(v5) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140944490(((struct s_1400016d0_33 *)(*(uint64_u *)(v7 + 64)))) == 0), 1)) {
                v13 = as_f32((uint32_t)as_u128(log10f(sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_a0[32] == 0 ? (uint64_t)&g_14759e328 : (uint64_t)local_a0)), a3))));
                v14 = *(uint64_u *)&local_d8[32] == 0 ? (uint64_t)&g_14759e4b0 : (uint64_t)local_d8;
                v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v14)), a3));
                v8 = f32_to_i32_trunc(v13 * 3986.3137f);
                xmm3 = __clobbered_xmm3;
                goto L_b4;
            }
        }
        v15 = as_f32((uint32_t)as_u128(log10f(sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e360)), a3))));
        v16 = (uint64_t)&g_14759e478;
        v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v16)), a3));
        v8 = f32_to_i32_trunc(v15 * 3986.3137f);
        xmm3 = __clobbered_xmm3;
    }
L_b4:
    v17 = a5;
    if (__builtin_expect(!!(local_e9 != 0), 1)) {
        v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e1a0)), sub_14124f450(a1, (uint32_t)v6, (uint32_t)a2))) * v9;
        xmm3 = __clobbered_xmm3;
    }
    v18 = (struct s_144da31b0_0 *)local_e8;
    if (v17 == 0) {
        v19 = 1.0f;
    } else {
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(v7 + 40)));
        if (v20 == NULL) {
            v19 = 1.0f;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1454275b0(((struct s_1400016d0_33 *)(*(uint64_u *)(v7 + 64)))) != 0), 0)) {
                v21 = sub_1409438a0(22);
            } else {
                v21 = sub_140943880(v20);
            }
            v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e1d8)), v21)) * v9;
            v19 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e210)), v21));
            xmm3 = __clobbered_xmm3;
        }
    }
    if ((uint8_t)sub_1454279f0(v5) == 0 || (*(uint8_t *)(v7 + 92) & 1) == 0) {
        if ((*(uint8_t *)(((char *)(v2)) + 92) & 1) == 0) goto L_b13;
        if ((uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(*(uint64_u *)(v7 + 64)))) == 0) goto L_b13;
    }
    v22 = (struct s_140943fb0_38 *)sub_14093fc90(v5);
    if (v22 == NULL) {
        v22 = (struct s_140943fb0_38 *)sub_14093fc90(((struct s_1400016d0_33 *)(*(uint64_u *)(v7 + 64))));
        if (v22 == NULL) goto L_b13;
    }
    v23 = (struct s_145123880_0 *)sub_14506c3d0(v22->f0x9c_32);
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_145123880)(v23,   &v24);
        if (v22->f0xfa_8 > 6) {
            if (*(uint64_u *)&g_14759e738 == 0) {
                xmm3 = __clobbered_xmm3;
            } else {
                v25 = (struct s_144d9ff70_0 *)&g_14759e718;
                v9 = as_f32((uint32_t)sub_144d9ff70(v25, v24)) * v9;
                xmm3 = __clobbered_xmm3;
            }
        } else if (*(uint64_u *)&g_14759e770 == 0) {
            xmm3 = __clobbered_xmm3;
        } else {
            v26 = (struct s_144d9ff70_0 *)&g_14759e750;
            v9 = as_f32((uint32_t)sub_144d9ff70(v26, v24)) * v9;
            xmm3 = __clobbered_xmm3;
        }
    }
L_b13:
    v27 = (struct s_140943fb0_32 *)sub_144da31b0(v18);
    v28 = *(uint32_u *)&g_14ab73a8c;
    v29 = *(ptr_u *)&g_14ab73aa0;
    sub_1450c2bf0(((void *)(v27->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8);
    v30 = (struct s_140943fb0_33 *)sub_144da31b0(v18);
    v31 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
    sub_144e63040(((void *)(v30->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(xmm3, as_u32(f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v32 = (struct s_140943fb0_34 *)sub_144da31b0(v18);
    if (!(v19 > 0.0f)) {
        v33 = 0;
    } else {
        v33 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v19, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    sub_145020b00(((void *)(v28 * v32->f0xd4_16 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0))), v33);
    return;
}

int8_t sub_140944490(struct s_1454275b0_0 *a1)
{
    struct s_140944490_32 *v1;
    uint8_t v2;

    v1 = (struct s_140944490_32 *)sub_145427a00(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    }
    return (v1 != NULL) & v2;
}

int8_t sub_1409444c0(struct s_1409444c0_0 *a1, uint128_t a2)
{
    uint64_t rax;
    struct s_140ca3bf0_1 *v1;
    uint128_t v2;
    struct s_140ca3bf0_1 *v3;

    if ((a1->f0x5c_8 & 0x10) != 0 || (a1->f0x15c_8 & 0x10) != 0) {
        rax = 0;
        return rax;
    }
    v1 = (struct s_140ca3bf0_1 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = sub_140ca3bf0(a2, v1);
        rax = (rax & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v2) > 0.05f) {
            return rax;
        }
    }
    v3 = (struct s_140ca3bf0_1 *)a1->f0x128_64;
    if (v3 != NULL) {
        if (as_f32((uint32_t)sub_140ca3bf0(a2, v3)) > 0.05f) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void *sub_140944530(struct s_140944530_0 *a1, uint32_t a2, uint16_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_144ffe200_0 *v3;
    struct s_144551020_0 *v4;
    uint32_t local_6c;
    uint8_t local_68[40];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_58();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_68))) == 0) break;
            sub_1432e9120(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
            v2 = local_6c;
            if (v2 == 0) continue;
            v3 = (struct s_144ffe200_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 299);
            if (v3 == NULL) continue;
            v1 = (void *)sub_144550da0(v3, a2, a3, 0);
            if (v1 != NULL) {
                return v1;
            }
        }
        v4 = (struct s_144551020_0 *)sub_140262460(((void *)(sub_14506c3d0(a1->f0x9c_32))));
        if (v4 != NULL) {
            v1 = (void *)sub_144551020(v4, a2, a3);
            if (v1 != NULL) {
                return v1;
            }
        }
        v1 = (void *)sub_14454d100(a1, a2, 0);
    }
    return v1;
}

int8_t sub_140944610(struct s_140944610_0 *a1, uint128_t a2)
{
    uint64_t rax;
    struct s_140ca3bf0_1 *v1;
    uint128_t v2;
    struct s_140ca3bf0_1 *v3;

    if ((a1->f0x5c_8 & 8) != 0 || (a1->f0x15c_8 & 8) != 0) {
        rax = 0;
        return rax;
    }
    v1 = (struct s_140ca3bf0_1 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140ca3bf0(a2, v1);
        rax = (rax & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v2) > 0.05f) {
            return rax;
        }
    }
    v3 = (struct s_140ca3bf0_1 *)a1->f0x128_64;
    if (v3 != NULL) {
        if (as_f32((uint32_t)sub_140ca3bf0(a2, v3)) > 0.05f) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void *sub_140944680(struct s_14454d100_0 *a1, struct s_140944680_1 *a2, uint32_t a3, uint16_t a4)
{
    struct s_144ffe200_0 *v1;
    void *v2;
    struct s_144ffe200_0 *v3;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if ((uint32_t)sub_144e66270(a2->f0x74_32) != 0) {
        v1 = (struct s_144ffe200_0 *)sub_145086440(a2->f0x74_32, local_28, 299);
        if (v1 != NULL) {
            v2 = (void *)sub_144550da0(v1, a3, a4, 1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    if ((uint32_t)sub_144e66270(a2->f0x70_32) != 0) {
        v3 = (struct s_144ffe200_0 *)sub_145086440(a2->f0x70_32, local_24, 299);
        if (v3 != NULL) {
            v2 = (void *)sub_144550da0(v3, a3, a4, 1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return ((void *)(sub_14454d100(a1, a3, 1)));
}

int8_t sub_140944730(struct s_140ca3bf0_1 *a1, struct s_140ca3bf0_1 *a2, uint128_t a3)
{
    uint64_t rax;
    uint128_t v1;

    if (a1 != NULL) {
        v1 = sub_140ca3bf0(a3, a1);
        rax = (rax & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v1) > 0.05f) {
            return rax;
        }
    }
    if (a2 != NULL) {
        if (as_f32((uint32_t)sub_140ca3bf0(a3, a2)) > 0.05f) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

uint64_t sub_140944790(void *a1)
{
    struct s_140944790_32 *v1;
    uint32_t v2;
    struct s_144dd3550_0 *v3;
    uint32_t local_24;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_140944790_32 *)sub_144e66270(v1->f0xc_32);
        if ((uint32_t)(uint64_t)v1 != 0) {
            v2 = *(uint32_u *)(*(uint64_u *)a1 + 12);
            v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v2)), &local_24);
            v1 = (struct s_140944790_32 *)sub_144dd3550(v3, local_24, 10);
            if (v1 != NULL) {
                *(ptr_u *)a1 = v1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140944800(struct s_140944800_0 *a1)
{
    uint32_t v1, v7, v8, v10, v12, v13, v15, v31, v36, v37, v39, v44, v45, v55, v57, v58, v59, v60, v62,
        v64, v65, v68, v69, v72, v74, v76, v78, v79, v80, v113, v120, v122, v132, v135, v138, v140, v143,
        v144, v146, v147, v167, v170, v172, v174, v175, v180, v183, v227, v232, v235, v240, v242, v248,
        v252, v255, v258, v259, v260, v261, v262, v264, v272, v275, v276, v281, v325, v339, v349, v354,
        v355, v367, v368, v371, v377, v378, v385, v389, v397, v403, v406, v409, v410, v416, v417, v420,
        v421, v424, v428, v433, v436, v437;
    uint64_t v2, v4, v5, v9, v14, v16, v18, v19, v21, v22, v24, v26, v28, v48, v49, v54, v66, v67, v75,
        v82, v86, v87, v90, v92, v94, v101, v102, v104, v106, v111, v115, v116, v118, v119, v121, v123,
        v124, v126, v127, v128, v130, v139, v141, v151, v182, v185, v187, v189, v190, v192, v193, v194,
        v199, v202, v204, v205, v214, v219, v220, v222, v223, v228, v229, v230, v233, v236, v237, v238,
        v241, v244, v249, v251, v253, v256, v257, v263, v269, v270, v273, v274, v282, v286, v289, v291,
        v292, v337, v338, v341, v342, v350, v351, v352, v357, v358, v360, v373, v376, v379, v380, v381,
        v382, v383, v384, v390, v391, v393, v394, v395, v396, v399, v402, v404, v405, v407, v411, v412,
        v415, v418, v422, v423, v425, v429, v434, v439;
    struct s_1454275b0_0 *v3;
    uint128_t v6, v11, v50, v148, v149, v150, v153, v154, v155, v157, v188, v208, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v328, v331, v336, v340, v365, v369, v386, v387, v398, v401, v414, v427,
        v441, v442, v443, v444, v445, v446, v447, v448, v449;
    uint8_t v17, v20, v25, v27, v29, v33, v41, v46, v77, v84, v85, v88, v91, v105, v107, v133, v136, v152,
        v161, v168, v177, v178, v206, v225, v243, v266, v267, v268, v271, v287, v288, v323, v327, v344,
        v361, v370, v419, v430;
    struct s_1454275b0_0 *v23;
    struct s_140944800_32 *v30;
    struct s_140944800_33 *v32;
    struct s_1407e3090_0 *v34;
    struct s_140944800_34 *v35;
    struct s_140944800_35 *v38;
    struct s_140944800_36 *v40;
    struct s_1407e3090_0 *v42;
    struct s_140944800_37 *v43;
    struct s_1407e3090_0 *v47;
    struct s_140944800_38 *v51;
    float v52, v108, v156, v163, v165, v176, v196, v294, v324, v332, v334;
    void *v53, *v96, *v98, *v99, *v109, *v110, *v129, *v201, *v363, *v364, *v438, *v440;
    struct s_140944800_39 *v56;
    struct s_140944800_40 *v61;
    struct s_140944800_41 *v63;
    struct s_140944800_42 *v70;
    struct s_140944800_43 *v71;
    struct s_140944800_44 *v73;
    struct s_140944800_45 *v81;
    struct s_140944800_46 *v83;
    struct s_140944800_47 *v89;
    struct s_140944800_48 *v93;
    int32_t v95, v97, v117, v125, v160, v162, v164, v195, v198, v375, v392, v450;
    struct s_140944800_49 *v100;
    struct s_140944800_50 *v103;
    struct s_140944800_51 *v112;
    struct s_140944800_53 *v114;
    struct s_140944800_54 *v131;
    struct s_140944800_55 *v134;
    struct s_1407e3090_0 *v137;
    struct s_140944800_61 *v142;
    struct s_140944800_56 *v145;
    struct s_144e7de50_0 *v158;
    bool v159, v197, v245, v353;
    struct s_140944800_63 *v166;
    struct s_140944800_64 *v169;
    struct s_140944800_65 *v171;
    struct s_140944800_66 *v173;
    struct s_140944800_67 *v179;
    struct s_140944800_68 *v181;
    struct s_140944800_69 *v184;
    struct s_140944800_70 *v186;
    struct s_140944800_71 *v191;
    struct s_1454275b0_0 *v200;
    struct s_1454275b0_0 *v203;
    struct s_140944800_72 *v207;
    struct s_140944800_74 *v209;
    struct s_140944800_75 *v210;
    struct s_140944800_76 *v211, *v216, *v374;
    struct s_140944800_77 *v212;
    struct s_144da31b0_0 *v213;
    struct s_140944800_80 *v215, *v372;
    struct s_140944800_82 *v217;
    struct s_140944800_83 *v218;
    struct s_140944800_86 *v221;
    struct s_140944800_89 *v224;
    struct s_140944800_91 *v226, *v234;
    struct s_140944800_92 *v231, *v239, *v295;
    struct s_141b95ba0_0 *v246;
    struct s_140944800_94 *v247;
    struct s_140944800_95 *v250;
    struct s_1451fcdb0_0 *v254;
    struct s_140944800_101 *v265, *v290;
    struct s_140944800_124 *v277;
    struct s_140944800_125 *v278;
    struct s_140944800_126 *v279;
    struct s_140944800_127 *v280;
    struct s_140944800_130 *v283;
    struct s_140944800_132 *v284;
    int16_t v285;
    struct s_140944800_104 *v293, *v297;
    struct s_140944800_105 *v296;
    struct s_140944800_106 *v322;
    struct s_140944800_107 *v326;
    struct s_140944800_108 *v329;
    struct s_144e34620_0 *v330;
    struct s_140944800_110 *v333;
    struct s_140944800_114 *v335;
    struct s_140944800_117 *v343;
    struct s_1454275b0_0 *v345;
    struct s_140944800_120 *v346, *v347, *v348;
    struct s_140944800_122 *v356;
    struct s_140944800_134 *v359;
    struct s_141f72bb0_0 *v362;
    struct s_140944800_138 *v366;
    v256_t v388;
    struct s_140944800_143 *v400, *v413, *v426;
    struct s_140944800_144 *v408;
    struct s_140944800_146 *v431;
    struct s_140944800_147 *v432;
    struct s_140944800_148 *v435;
    uint8_t local_d08[104];
    uint8_t local_c9a;
    uint8_t local_c99[14];
    uint8_t local_c8b;
    uint8_t local_c8a[58];
    uint8_t local_c50[56];
    uint8_t local_c18[84];
    uint8_t local_bc4[28];
    uint8_t local_ba8[24];
    uint8_t local_b90[80];
    uint8_t local_b40[16];
    uint8_t local_b30[8];
    uint8_t local_b20[388];
    uint8_t local_998[24];
    uint8_t local_978[24];
    uint8_t local_958[24];
    uint8_t local_938[24];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e0[24];
    uint8_t local_8c8[48];
    uint8_t local_898[842];
    uint8_t local_54e[30];
    uint8_t local_528[32];
    uint8_t local_1ae[38];
    uint8_t local_188[153];

    v1 = *(uint32_u *)&g_14abbef40;
    sub_14093f5e0(a1);
    if (__builtin_expect(!!((uint8_t)sub_140372fb0(a1) != 0), 1)) {
        sub_1443e1dc0(((char *)((void *)a1)) + 40);
        sub_1443e1dc0(((char *)((void *)a1)) + 296);
    }
    *(ptr_u *)&local_c50[32] = ((char *)((void *)a1)) + 40;
    v2 = sub_140c166c0(a1);
    v3 = (struct s_1454275b0_0 *)a1->f0x40_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v4 = __clobbered_r9;
    } else {
        v5 = a1->f0x28_64;
        v6 = *(uint128_t *)a1;
        v7 = a1->f0xf0_32;
        v8 = a1->f0xdc_32;
        v9 = a1->f0xe4_64;
        v10 = a1->f0xec_32;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v12 = a1->f0x1f0_32;
        v13 = a1->f0x1dc_32;
        v14 = a1->f0x1e4_64;
        v15 = a1->f0x1ec_32;
        v4 = a1->f0x130_64;
        v16 = a1->f0x30_64;
        v17 = a1->f0xe0_8;
        v18 = a1->f0x140_64;
        v19 = a1->f0x128_64;
        v20 = a1->f0x1e0_8;
        if (__builtin_expect(!!(((v4 == 0) | (v5 == 0)) != 1 || ((v16 != 0) & (v19 != 0)) == 1), 1)) {
            *(uint64_u *)local_188 = v5;
            *(uint64_u *)&local_188[8] = v16;
            *(ptr_u *)&local_188[16] = v3;
            *(uint128_t *)&local_188[32] = v6;
            *(uint32_u *)&local_188[48] = v7;
            *(uint32_u *)&local_188[52] = v8;
            *(uint8_t *)&local_188[56] = v17;
            *(uint16_u *)&local_188[57] = a1->f0xe1_16;
            *(uint8_t *)&local_188[59] = a1->f0xe3_8;
            *(uint64_u *)&local_188[60] = v9;
            *(uint32_u *)&local_188[68] = v10;
            *(uint8_t *)&local_188[72] = 255;
            *(uint64_u *)&local_188[80] = v19;
            *(uint64_u *)&local_188[88] = v4;
            *(uint64_u *)&local_188[96] = v18;
            *(uint128_t *)&local_188[112] = v11;
            *(uint32_u *)&local_188[128] = v12;
            *(uint32_u *)&local_188[132] = v13;
            *(uint8_t *)&local_188[136] = v20;
            *(uint8_t *)&local_188[139] = a1->f0x1e3_8;
            *(uint16_u *)&local_188[137] = a1->f0x1e1_16;
            *(uint64_u *)&local_188[140] = v14;
            *(uint32_u *)&local_188[148] = v15;
            *(uint8_t *)&local_188[152] = 255;
            v21 = sub_14241f600(((struct s_14241f600_0 *)(local_188)));
            return v21;
        }
    }
    v22 = sub_140944490(v3);
    v23 = (struct s_1454275b0_0 *)a1->f0x140_64;
    if ((uint8_t)v22 != 0) {
        a1->f0x2a0_8 = a1->f0x2a0_8 | 0x10;
    } else if ((uint8_t)sub_140944490(v23) == 0) {
        a1->f0x2a0_8 = a1->f0x2a0_8 & 0xef;
    } else {
        a1->f0x2a0_8 = a1->f0x2a0_8 | 0x10;
    }
    *(uint8_t *)&local_c8a[34] = (uint8_t)sub_141f72af0(v3, v23);
    v24 = sub_1454275b0(v23);
    v25 = (uint8_t)sub_1454275b0(v3);
    *(uint8_t *)&local_c8a[8] = v25;
    *(uint8_t *)&local_c8a[9] = v24;
    v26 = sub_1454279f0(v23);
    v27 = (uint8_t)sub_1454279f0(v3);
    *(uint8_t *)&local_d08[94] = v27;
    *(uint8_t *)&local_c99[1] = v26;
    *(uint8_t *)&local_d08[95] = v26;
    *(uint64_u *)&local_bc4[4] = 0;
    *(uint8_t *)&local_c8a[18] = v27;
    if (v27 != 0) {
        if (__builtin_expect(!!((a1->f0x15c_8 & 1) == 0), 1)) {
            if ((uint8_t)sub_1454289d0(v23) == 0) goto L_b14;
        }
        if (0.1f > a1->f0x2b4_f32) {
            *(uint64_u *)&local_c8a[10] = 0;
            return *(uint64_u *)&local_c8a[10];
        }
    }
L_b14:
    if ((a1->f0x5c_8 & 1) != 0) {
        if (*(uint8_t *)&local_c99[1] == 0) goto L_b20;
    } else {
        v28 = sub_1454289d0(v3);
        if ((*(uint8_t *)&local_c99[1] & (uint8_t)v28) == 0) goto L_b20;
    }
    if (0.1f > a1->f0x2b4_f32) {
        *(uint64_u *)&local_c8a[10] = 0;
        return *(uint64_u *)&local_c8a[10];
    }
L_b20:
    if (__builtin_expect(!!(((uint8_t)v24 & v25) == 1), 1)) {
        v29 = a1->f0x2ac_8;
        *(uint64_u *)&local_c8a[10] = 0;
        if (__builtin_expect(!!(v29 != 0), 0)) {
            return *(uint64_u *)&local_c8a[10];
        }
        v30 = (struct s_140944800_32 *)sub_145427a00(v23);
        if (v30 != NULL) {
            v31 = v30->f0x9c_32;
            v32 = (struct s_140944800_33 *)sub_1450f21c0(v31);
            if (v32 != NULL) {
                if ((uint8_t)sub_144e72530(v31) != 0) {
                    if ((uint8_t)sub_144ead4e0(v32->f0x8_64, ((void *)(v32->f0x28_64))) != 0) {
                        v33 = v30->f0x30_8;
                        v34 = (struct s_1407e3090_0 *)sub_1453df200(v33);
                        if (v34 != NULL) {
                            v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                            v36 = (uint32_t)(((uint64_t)v30 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                            *(ptr_u *)local_8c8 = local_528;
                            *(ptr_u *)&local_8c8[8] = (void *)sub_14244aa20;
                            *(uint32_u *)&local_528[4] = (((uint32_t)v33 & 0x1f) << 17) | v36 | ((v37 << 5) & 0xffc00000);
                            *(ptr_u *)&local_8c8[16] = (void *)sub_140ac0700;
                            *(uint32_u *)&local_528[8] = 0;
                            *(ptr_u *)&local_8c8[24] = (void *)sub_140004380;
                            sub_1407e3090(v34, v30, 0xe61709e7, local_8c8);
                            v3 = (struct s_1454275b0_0 *)a1->f0x40_64;
                        }
                    }
                }
            }
        }
        v38 = (struct s_140944800_35 *)sub_145427a00(v3);
        if (v38 == NULL) {
            return *(uint64_u *)&local_c8a[10];
        }
        v39 = v38->f0x9c_32;
        v40 = (struct s_140944800_36 *)sub_1450f21c0(v39);
        if (v40 != NULL) {
            if ((uint8_t)sub_144e72530(v39) != 0) {
                if ((uint8_t)sub_144ead4e0(v40->f0x8_64, ((void *)(v40->f0x28_64))) != 0) {
                    v41 = v38->f0x30_8;
                    v42 = (struct s_1407e3090_0 *)sub_1453df200(v41);
                    if (v42 != NULL) {
                        v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
                        v44 = (uint32_t)(((uint64_t)v38 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                        v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                        *(ptr_u *)local_8c8 = local_528;
                        *(ptr_u *)&local_8c8[8] = (void *)sub_14244aa20;
                        *(uint32_u *)&local_528[4] = (((uint32_t)v41 & 0x1f) << 17) | v44 | ((v45 << 5) & 0xffc00000);
                        *(ptr_u *)&local_8c8[16] = (void *)sub_140ac0700;
                        *(uint32_u *)&local_528[8] = 0;
                        *(ptr_u *)&local_8c8[24] = (void *)sub_140004380;
                        sub_1407e3090(v42, v38, 0xe61709e7, local_8c8);
                    }
                }
            }
        }
        v46 = v38->f0x30_8;
        v47 = (struct s_1407e3090_0 *)sub_1453df200(v46);
        if (v47 == NULL) {
            return *(uint64_u *)&local_c8a[10];
        }
        v48 = a1->f0x148_64;
        v49 = a1->f0x48_64;
        v50 = *(uint128_t *)a1;
        v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v52 = f32_max_x86(a1->f0xf0_f32, a1->f0x1f0_f32);
        v53 = (void *)v51->f0x28_64;
        v54 = ((uint64_t)(sub_145427a00(((struct s_1400016d0_33 *)(a1->f0x140_64)))));
        v55 = (v54 - v51->f0x0_64) / v51->f0x8_32;
        *(uint64_u *)&local_c8a[10] = 0;
        v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
        v57 = v55 & 0x1ffff;
        v58 = (*(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
        v59 = (uint32_t)(((uint64_t)v38 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
        v60 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v59 << 2));
        *(ptr_u *)local_528 = local_8c8;
        *(uint32_u *)local_8c8 = v58;
        *(float_u *)&local_8c8[4] = v52;
        *(uint128_t *)&local_8c8[16] = v50;
        *(uint64_u *)&local_8c8[32] = v49;
        *(uint64_u *)&local_8c8[40] = v48;
        *(ptr_u *)&local_528[8] = (void *)sub_14244ab00;
        *(ptr_u *)&local_528[16] = (void *)sub_14244ac60;
        *(uint32_u *)local_898 = (((uint32_t)v46 & 0x1f) << 17) | v59 | ((v60 << 5) & 0xffc00000);
        *(uint32_u *)&local_898[4] = 0;
        *(ptr_u *)&local_528[24] = (void *)sub_140004380;
        sub_1407e3090(v47, v38, 0x86618e11, local_528);
        return *(uint64_u *)&local_c8a[10];
    }
    *(uint128_t *)&local_b90[24] = 0;
    v61 = (struct s_140944800_40 *)sub_1409425e0(v3);
    *(uint32_u *)&local_c8a[2] = v1;
    if (v61 == NULL) {
        *(uint64_u *)&local_c8a[10] = 0;
        *(uint64_u *)&local_c18[40] = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_149d171d9 != 1), 0)) {
            *(uint64_u *)&local_c8a[10] = 0;
        } else {
            v62 = v61->f0x9c_32;
            if (sub_144eaa5a0(v62) == 0) {
                *(uint64_u *)&local_c8a[10] = 0;
            } else {
                v63 = (struct s_140944800_41 *)sub_14523f870(v62);
                v64 = v63->f0x6bc_32;
                if (((uint8_t)v64 & 8) != 0) {
                    if ((a1->f0x15c_8 & 1) == 0) {
                        if ((uint8_t)sub_1454279f0(v23) == 0) goto L_140944f76;
                    }
                    v65 = *(uint32_u *)&local_c8a[2];
                    v63->f0x6bc_32 = v64 & 0xfffffff7;
                    v66 = v63->f0x690_64;
                    *(uint64_u *)&local_b90[24] = v66;
                    *(uint64_u *)&local_c8a[10] = (v66 & 0xffffffffffffff00) | 1;
                    v63->f0x6e0_32 = v65;
                    goto L_140944fb6;
                }
                if ((uint8_t)sub_144eaa590(v62) == 0) {
                    *(uint64_u *)&local_c8a[10] = 0;
                    return *(uint64_u *)&local_c8a[10];
                }
            L_140944f76:
                v67 = v63->f0x690_64;
                v68 = *(uint32_u *)&local_c8a[2];
                *(uint64_u *)&local_c8a[10] = 0;
                *(uint64_u *)&local_b90[24] = v67;
                if (v68 - v63->f0x6e0_32 < 1000) {
                    return *(uint64_u *)&local_c8a[10];
                }
                v69 = v68;
                v63->f0x6e0_32 = v69;
            }
        }
    L_140944fb6:
        v70 = (struct s_140944800_42 *)sub_144dd1230(v61->f0x9c_32);
        if (v70 == NULL) {
            v4 = __clobbered_r9;
            *(uint64_u *)&local_c18[40] = 0;
        } else {
            *(uint64_u *)&local_c18[40] = ((uint64_t)v70 & 0xffffffffffffff00) | v70->f0x10_8;
            v4 = __clobbered_r9;
        }
    }
    v71 = (struct s_140944800_43 *)sub_1409425e0(v23);
    if (v71 != NULL) {
        if (*(uint8_t *)&g_149d171d9 == 1) {
            v72 = v71->f0x9c_32;
            if (sub_144eaa5a0(v72) != 0) {
                v73 = (struct s_140944800_44 *)sub_14523f870(v72);
                v74 = v73->f0x6bc_32;
                if (((uint8_t)v74 & 8) != 0) {
                    if ((a1->f0x5c_8 & 1) == 0) {
                        if ((uint8_t)sub_1454279f0(v3) == 0) goto L_140945079;
                    }
                    v73->f0x6bc_32 = v74 & 0xfffffff7;
                    v75 = v73->f0x690_64;
                    *(uint64_u *)&local_b90[32] = v75;
                    *(uint64_u *)&local_c8a[10] = (v75 & 0xffffffffffffff00) | 1;
                    v76 = *(uint32_u *)&local_c8a[2];
                    v73->f0x6e0_32 = v76;
                    goto L_1409450a7;
                }
                if ((uint8_t)sub_144eaa590(v72) == 0) {
                    *(uint64_u *)&local_c8a[10] = 0;
                    return *(uint64_u *)&local_c8a[10];
                }
            L_140945079:
                v77 = *(uint8_t *)&local_c8a[10];
                *(uint64_u *)&local_b90[32] = v73->f0x690_64;
                if (v77 == 0) {
                    v78 = *(uint32_u *)&local_c8a[2];
                    if (v78 - v73->f0x6e0_32 < 1000) {
                        *(uint64_u *)&local_c8a[10] = 0;
                        return *(uint64_u *)&local_c8a[10];
                    }
                    v79 = v78;
                    v73->f0x6e0_32 = v79;
                } else {
                    v80 = *(uint32_u *)&local_c8a[2];
                    v73->f0x6e0_32 = v80;
                }
            }
        }
    L_1409450a7:
        v81 = (struct s_140944800_45 *)sub_144dd1230(v71->f0x9c_32);
        if (v81 == NULL) {
            v4 = __clobbered_r9;
        } else {
            v82 = *(uint64_u *)&local_c18[40];
            *(uint64_u *)&local_c18[40] = (v82 & 0xffffffffffffff00) | ((uint8_t)v82 | v81->f0x10_8);
            v4 = __clobbered_r9;
        }
    }
    v83 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v83 == NULL) {
        v84 = 0;
    } else {
        v84 = (uint8_t)sub_144efb370(v83->f0x9c_32);
    }
    v85 = *(uint8_t *)&local_c8a[18] & *(uint8_t *)&local_c99[1];
    v86 = *(uint64_u *)&g_14ab760c8;
    *(uint64_u *)&local_c50[24] = 0;
    *(uint64_u *)&local_c18[64] = 0;
    if (v85 == 1) {
        v87 = ((uint64_t)(sub_14093fc90(v3)));
        v88 = v84 ^ 1;
        if (((v86 != v87) | v88) != 0) {
            *(uint64_u *)&local_c50[24] = 0;
        } else {
            v89 = (struct s_140944800_47 *)sub_14093fc90(v23);
            *(uint64_u *)&local_c50[24] = sub_14506c670(((struct s_14006bfa0_0 *)(v89->f0x20_64)), v89->f0x9c_32);
            v4 = __clobbered_r9;
        }
        v90 = ((uint64_t)(sub_14093fc90(v23)));
        v91 = v86 != v90;
        if ((v88 | v91) != 0) {
            v92 = (__clobbered_rcx & 0xffffffffffffff00) | v91;
        } else {
            if (*(uint8_t *)&local_c50[24] != 0) {
                v92 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            } else {
                v93 = (struct s_140944800_48 *)sub_14093fc90(v3);
                v92 = (uint32_t)sub_14506c670(((struct s_14006bfa0_0 *)(v93->f0x20_64)), v93->f0x9c_32);
                v4 = __clobbered_r9;
            }
            *(uint64_u *)&local_c50[24] = v92;
        }
        *(uint64_u *)&local_c18[64] = (v92 & 0xffffffffffffff00) | ((v86 == v87) | (v86 == v90));
    }
    *(ptr_u *)&local_c8a[42] = a1;
    *(uint64_u *)&local_c8a[50] = v86;
    *(ptr_u *)&local_c18[32] = ((char *)((void *)a1)) + 296;
    *(uint32_u *)&local_c18[76] = 0;
    *(ptr_u *)&local_c50[48] = &local_c8a[1];
    *(uint64_u *)local_b20 = 0x100000000;
    v94 = 0;
    do {
        v95 = *(uint32_u *)(local_d08 + v94 + 488);
        v96 = *(ptr_u *)&local_c8a[42];
        v97 = 1 - v95;
        v98 = ((char *)(v96)) + ((int64_t)v95 << 8);
        v99 = ((char *)(v98)) + 64;
        v100 = ((struct s_140080cb0_32 *)(*(ptr_u *)v99));
        v101 = (int64_t)v97 << 8;
        v102 = *(uint64_u *)(((char *)(v96)) + v101 + 64);
        v103 = (struct s_140944800_50 *)sub_145427a00(((struct s_1400016d0_33 *)(v100)));
        v104 = (uint64_t)local_d08 + v95;
        v105 = *(uint8_t *)(v104 + 134);
        *(uint64_u *)&local_d08[96] = v102;
        if (v105 != 1) {
            if (*(uint8_t *)(v104 + 94) != 1) goto L_b90;
            v106 = (uint64_t)local_d08 + v97;
            if (*(uint8_t *)(v106 + 134) != 1) {
                v107 = *(uint8_t *)(v106 + 94) & *(uint8_t *)&local_c18[64] & *(uint8_t *)&local_c50[24];
                if (*(int8_t *)(((char *)(v98)) + 92) < 0) {
                    if (v107 != 0) {
                        v108 = 2.0f;
                    } else {
                        v108 = 1.5f;
                    }
                } else if (v107 != 0) {
                    v108 = 2.0f;
                } else {
                    v108 = 1.0f;
                }
            } else if (!(*(float_u *)(((char *)(v98)) + 144) > 10000.0f)) {
                v108 = 1.0f;
            } else if ((uint8_t)(v100->f0xfa_8 - 9) > 2) {
                v108 = 1.0f;
            } else if ((uint8_t)sub_14244ac90(((struct s_140001440_32 *)(sub_145427a00(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d08[96])))))) != 0) {
                v108 = 0.15f;
                v4 = __clobbered_r9;
            } else {
                v108 = 1.0f;
                v4 = __clobbered_r9;
            }
        } else if (v102 == 0) {
            v108 = 6.0f;
        } else if ((uint8_t)sub_140fe9c20(((struct class_1462e68f0 *)(v103))) == 0) {
            v108 = 4.0f;
            v4 = __clobbered_r9;
        } else {
            v4 = __clobbered_r9;
            v108 = 6.0f;
        }
        v109 = ((char *)(v98)) + 240;
        *(float_u *)v109 = v108 * *(float_u *)v109;
    L_b90:
        v110 = ((char *)(v98)) + 40;
        if (*(uint64_u *)v110 == 0) goto continue_b163;
        v101 = v101 + *(uint64_u *)&local_c8a[42];
        if (__builtin_expect(!!(v103 != NULL), 1)) {
            v111 = v101 + 64;
            if ((uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(*(uint64_u *)v111))) != 0) {
                *(uint32_u *)local_8c8 = 0;
                *(uint64_u *)&local_8c8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_8c8[24] = 0;
                *(uint64_u *)&local_8c8[32] = 0xffffffffffffffff;
                *(uint32_u *)&local_8c8[40] = 0x1ffff;
                *(uint32_u *)local_898 = 0;
                *(uint64_u *)&local_898[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[24] = 0;
                *(uint64_u *)&local_898[32] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[40] = 0x1ffff;
                *(uint32_u *)&local_898[48] = 0;
                *(uint64_u *)&local_898[64] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[72] = 0;
                *(uint64_u *)&local_898[80] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[88] = 0x1ffff;
                *(uint32_u *)&local_898[96] = 0;
                *(uint64_u *)&local_898[112] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[120] = 0;
                *(uint64_u *)&local_898[128] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[136] = 0x1ffff;
                *(uint32_u *)&local_898[144] = 0;
                *(uint64_u *)&local_898[160] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[168] = 0;
                *(uint64_u *)&local_898[176] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[184] = 0x1ffff;
                *(uint32_u *)&local_898[192] = 0;
                *(uint64_u *)&local_898[208] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[216] = 0;
                *(uint64_u *)&local_898[224] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[232] = 0x1ffff;
                *(uint32_u *)&local_898[240] = 0;
                *(uint64_u *)&local_898[256] = 0xffffffffffffffff;
                *(uint64_u *)&local_898[264] = 0;
                *(uint64_u *)&local_898[272] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[280] = 0x1ffff;
                *(uint32_u *)&local_898[288] = 0;
                *(uint64_u *)&local_898[304] = 0xffffffffffffffff;
                v112 = ((struct s_140359a30_32 *)(*(ptr_u *)&local_c8a[42]));
                *(uint64_u *)&local_898[312] = 0;
                *(uint64_u *)&local_898[320] = 0xffffffffffffffff;
                *(uint32_u *)&local_898[328] = 0x1ffff;
                *(uint32_u *)&local_898[336] = 0;
                v113 = v112->f0x2bc_32;
                if (v113 != 0) {
                    v114 = ((struct s_140944800_53 *)(*(ptr_u *)(*(uint64_u *)&local_c8a[42] + 704)));
                    v115 = (uint64_t)v113 * 48 + (uint64_t)v114;
                    do {
                        if (__builtin_expect(!!(v113 < 2), 0)) {
                            v4 = 0;
                        } else {
                            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v114->f0x0_32 == 0xd418625e);
                        }
                        v116 = v114->f0x8_64;
                        if (((v116 == 0) | (uint8_t)v4) != 0) goto continue_b105;
                        v117 = *(uint32_u *)&local_898[336];
                        if (v117 != 0) {
                            v118 = ((int64_t)v117 << 4) + ((int64_t)v117 << 5);
                            v119 = 0;
                            for (;;) {
                                if (*(uint64_u *)(local_d08 + v119 + 1096) == v116) {
                                    v4 = v117;
                                    goto continue_b105;
                                }
                                v119 = v119 + 48;
                                if (v118 == v119) {
                                    if (v117 != 8) break;
                                    v4 = v117;
                                    goto continue_b105;
                                }
                            }
                        }
                        v120 = v114->f0x0_32;
                        v121 = v114->f0x28_64;
                        v122 = v117 + 1;
                        *(uint32_u *)&local_898[336] = v122;
                        v123 = (uint64_t)local_d08 + (int64_t)v117 * 48;
                        *(uint32_u *)(v123 + 1088) = v120;
                        *(uint64_u *)(v123 + 1096) = v116;
                        *(uint64_u *)(v123 + 1104) = 0xffffffffffffffff;
                        *(uint64_u *)(((char *)((void *)(v123 + 1104))) + 8) = 0;
                        *(uint64_u *)(v123 + 1120) = 0xffffffffffffffff;
                        *(uint64_u *)(v123 + 1128) = v121;
                        v4 = v122;
                    continue_b105:
                        v114 = ((struct s_140944800_53 *)(((char *)((void *)v114)) + 48));
                    } while ((uint64_t)v114 != v115);
                }
                v124 = v101 + 40;
                if (*(uint64_u *)v124 != 0) {
                    v125 = *(uint32_u *)&local_898[336];
                    if (v125 >= 1) {
                        if ((*(uint32_u *)(v101 + 92) & 0x100) != 0) {
                            v126 = ((int64_t)v125 << 4) + ((int64_t)v125 << 5);
                            v127 = 0;
                            for (;;) {
                                v128 = *(uint64_u *)(local_d08 + v127 + 1096);
                                if (v128 != 0) break;
                                v127 = v127 + 48;
                                if (v126 == v127) goto L_b119;
                            }
                            *(uint64_u *)v124 = v128;
                        }
                    }
                }
            }
        L_b119:
            v129 = ((char *)(v98)) + 72;
            if (__builtin_expect(!!(*(uint32_u *)v129 != 0), 1)) {
                v130 = v101 + 40;
                if (*(uint64_u *)v130 != 0) {
                    if ((uint8_t)sub_141f72bb0(((struct class_1462e68f0 *)(v103)), *(uint64_u *)v129, *(uint64_u *)(v101 + 72)) != 0) {
                        v131 = ((struct s_14003d350_38 *)(*(ptr_u *)v111));
                        if (v131 == NULL) {
                            v132 = 0x1ffff;
                        } else {
                            v133 = v131->f0x30_8;
                            v134 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v133 << 3))));
                            v135 = (uint32_t)(((uint64_t)v131 - v134->f0x0_64) / v134->f0x8_32) & 0x1ffff;
                            v132 = (((uint32_t)v133 & 0x1f) << 17) | v135 | ((*(uint32_u *)(v134->f0x28_64 + ((uint64_t)v135 << 2)) << 5) & 0xffc00000);
                        }
                        v136 = v103->f0x30_8;
                        v137 = (struct s_1407e3090_0 *)sub_1453df200(v136);
                        if (v137 != NULL) {
                            v138 = *(uint32_u *)(v101 + 88);
                            v139 = *(uint64_u *)v129;
                            v140 = *(uint32_u *)(((char *)(v98)) + 240);
                            v141 = *(uint64_u *)v130;
                            v142 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v136 << 3))));
                            v143 = (uint32_t)(((uint64_t)v103 - v142->f0x0_64) / v142->f0x8_32) & 0x1ffff;
                            v144 = *(uint32_u *)(v142->f0x28_64 + ((uint64_t)v143 << 2));
                            *(uint128_t *)local_8c8 = *(uint128_t *)v98;
                            *(uint64_u *)&local_8c8[16] = v141;
                            *(uint32_u *)&local_8c8[24] = v132;
                            *(uint32_u *)&local_8c8[28] = v140;
                            *(uint64_u *)&local_8c8[32] = v139;
                            *(uint32_u *)&local_8c8[40] = v138;
                            *(ptr_u *)local_528 = local_8c8;
                            *(ptr_u *)&local_528[8] = (void *)sub_14244ad20;
                            *(ptr_u *)&local_528[16] = (void *)sub_14226c570;
                            *(ptr_u *)&local_528[24] = (void *)sub_140004380;
                            *(uint32_u *)local_898 = (((uint32_t)v136 & 0x1f) << 17) | v143 | ((v144 << 5) & 0xffc00000);
                            *(uint32_u *)&local_898[4] = 0;
                            sub_1407e3090(v137, v103, 0x86618e11, local_528);
                        }
                        *(uint32_u *)&local_c18[76] = *(uint32_u *)&local_c18[76] + 1;
                        if ((uint8_t)sub_1454275b0(((struct s_1400016d0_33 *)(*(uint64_u *)v99))) == 0) {
                            v4 = __clobbered_r9;
                            goto continue_b163;
                        }
                        if ((uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(*(uint64_u *)v111))) == 0) {
                            v4 = __clobbered_r9;
                            goto continue_b163;
                        }
                        sub_141f72d00(((void *)(*(uint64_u *)&local_c8a[42])), (uint32_t)v95);
                        v4 = __clobbered_r9;
                        goto continue_b163;
                    }
                    v4 = __clobbered_r9;
                }
            }
        }
        v145 = ((struct s_140461c60_34 *)(*(ptr_u *)v110));
        if (v145->f0x58_f32 > *(float_u *)(((char *)(v98)) + 240)) goto continue_b163;
        if (*(uint8_t *)&local_c8a[34] != 0) {
            if ((*(uint8_t *)(*(uint64_u *)&local_c8a[42] + 672) & 1) == 0) break;
        }
        v146 = *(uint32_u *)(*(uint64_u *)&local_c8a[42] + 652);
        if (v146 != 0 && (*(uint8_t *)&g_149d171da | *(uint8_t *)&local_c8a[18] | *(uint8_t *)&local_c99[1]) == 1) {
            v147 = *(uint32_u *)&local_c8a[2] - v146;
            if (__builtin_expect(!!((uint8_t)sub_14093f1f0(*(uint32_u *)(*(uint64_u *)&local_c8a[42] + 88)) == 0), 1)) {
                if ((uint8_t)sub_14093f1f0(*(uint32_u *)(*(uint64_u *)&local_c8a[42] + 344)) == 0) {
                    if (v147 > 999) goto L_b141;
                    goto L_b140;
                }
            }
            if (v147 >= 200) goto L_b141;
        L_b140:
            v148 = v_fsub32x4(*(uint128_t *)v98, *(uint128_u *)(((char *)(v98)) + 16));
            v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            if (0.005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)))) goto continue_b163;
        }
    L_b141:
        if ((*(uint8_t *)(v101 + 92) & 1) != 0) {
            v151 = sub_1454289d0(((struct s_1400016d0_33 *)(*(uint64_u *)(v101 + 64))));
            v152 = (uint8_t)v151 ^ 1;
        } else {
            v152 = 0;
        }
        if (*(uint8_t *)(v104 + 94) != 1) {
            v153 = 0x3f800000;
        } else if ((v152 | *(uint8_t *)(local_d08 + v97 + 94)) != 0 || (*(uint8_t *)(((char *)(v98)) + 93) & 2) != 0) {
            v153 = 0x3f800000;
        } else if ((uint8_t)sub_14093f1f0(*(uint32_u *)(((char *)(v98)) + 88)) != 0) {
            v153 = 0x3f800000;
        } else {
            v153 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759e790)), *(uint32_u *)(v101 + 144));
        }
        v154 = sub_140ca3b80(((struct s_140ca3b80_0 *)(*(uint64_u *)&local_c8a[42])), (uint32_t)v95);
        v155 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v153)), u128(0x3f8000003f800000, 0x3f8000003f800000), v153);
        v156 = as_f32((uint32_t)v155) * as_f32((uint32_t)v154);
        v157 = insert128(v155, as_u32(v156), 0, 32);
        if (*(uint8_t *)&local_c8a[10] == 0) {
            v158 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d08[96]));
        } else {
            v158 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d08[96]));
            v159 = f32_unordered(v156, 0.0f);
            if (!f32_lessgreater(v156, 0.0f) && !v159 && (uint64_t)v145 == *(uint64_u *)(v101 + 40)) {
                v157 = sub_140ca3b80(((struct s_140ca3b80_0 *)(*(uint64_u *)&local_c8a[42])), (uint32_t)v97);
            }
        }
        if (v158 != NULL) {
            v160 = (uint32_t)sub_140bbfb40(v158);
            if (v160 < 0) {
                *(uint32_u *)(local_d08 + ((int64_t)v95 << 2) + 328) = v157;
                v4 = __clobbered_r9;
                goto continue_b163;
            }
            if (__builtin_expect(!!(sub_144e7de50(v158, 0xffffffff) != 0), 0)) {
                v161 = *(uint8_t *)(sub_144e7de50(v158, 0xffffffff) + 236);
                if (v161 != 0) {
                    v162 = v161;
                    v163 = f32_max_x86(0.75f - 0.75f * (float)v160 / (float)v162, as_f32((uint32_t)v157));
                    *(float_u *)(local_d08 + ((int64_t)v95 << 2) + 328) = v163;
                    v4 = __clobbered_r9;
                    goto continue_b163;
                }
                *(uint32_u *)(local_d08 + ((int64_t)v95 << 2) + 328) = v157;
                v4 = __clobbered_r9;
                goto continue_b163;
            }
            v164 = 1;
            v157 = insert128(0x3f400000, as_u32(f32_max_x86(0.75f - 0.75f * (float)v160 / (float)v164, as_f32((uint32_t)v157))), 0, 32);
        }
        *(uint32_u *)(local_d08 + ((int64_t)v95 << 2) + 328) = v157;
        v4 = __clobbered_r9;
    continue_b163:
        v94 = v94 + 4;
    } while (v94 != 8);
    v165 = *(float_u *)&local_bc4[4];
    v166 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_c8a[42]));
    v167 = *(uint32_u *)&local_c8a[2];
    *(uint16_u *)local_c8a = 0;
    if (v165 > 0.0f) {
        if (__builtin_expect(!!((uint8_t)sub_141f72e50(v166, v165, 0) == 0), 0)) {
            v101 = 0;
            v168 = 0;
        } else {
            v169 = ((struct s_14001cf20_0 *)(*(ptr_u *)*(uint64_u *)&local_c50[32]));
            if (v169 == NULL) {
                v101 = 0;
            } else {
                v170 = (uint32_t)sub_144e66270(v169->f0x48_32);
                v101 = (v170 != 0xe38fcf16) & (v170 != 0);
            }
            v171 = (struct s_140944800_65 *)v166->f0x30_64;
            if (v171 == NULL) {
                v168 = 0;
            } else {
                v172 = (uint32_t)sub_144e66270(v171->f0x84_32);
                v168 = (v172 != 0xe38fcf16) & (v172 != 0);
            }
        }
        if ((uint8_t)v101 != 0 || v168 != 0) {
            v173 = (struct s_140944800_66 *)sub_140ee4b40(v166->f0x98_32);
            if (v173 != NULL) {
                v174 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(v174 - v173->f0x40_32 > 1999), 0)) {
                    *(ptr_u *)&local_c50[48] = local_c8a;
                    v175 = v174;
                    goto L_b191;
                }
            }
        }
    }
    v176 = *(float_u *)&local_bc4[8];
    if (v176 > 0.0f) {
        if ((uint8_t)sub_141f72e50(v166, v176, 1) == 0) {
            v177 = 0;
            v178 = 0;
        } else {
            v179 = ((struct s_14001cf20_0 *)(*(ptr_u *)*(uint64_u *)&local_c18[32]));
            if (v179 == NULL) {
                v177 = 0;
            } else {
                v180 = (uint32_t)sub_144e66270(v179->f0x48_32);
                v177 = (v180 != 0xe38fcf16) & (v180 != 0);
            }
            v181 = (struct s_140944800_68 *)v166->f0x130_64;
            if (v181 == NULL) {
                v178 = 0;
            } else {
                v182 = sub_144e66270(v181->f0x84_32);
                v178 = ((uint32_t)v182 != 0xe38fcf16) & ((uint32_t)v182 != 0);
            }
        }
        if (v177 == 0 && v178 == 0) goto L_b192;
        v173 = (struct s_140944800_66 *)sub_140ee4b40(v166->f0x198_32);
        if (v173 == NULL) goto L_b192;
        v183 = *(uint32_u *)&g_14abbef40;
        if (v183 - v173->f0x40_32 <= 1999) goto L_b192;
        v175 = v183;
    L_b191:
        v173->f0x40_32 = v175;
        *(uint8_t *)*(uint64_u *)&local_c50[48] = 1;
    }
L_b192:
    v184 = (struct s_140944800_69 *)v166->f0x40_64;
    v185 = sub_1454289d0(v184);
    v186 = ((struct s_140001440_32 *)(*(ptr_u *)&local_c8a[50]));
    if (__builtin_expect(!!(((v184 != NULL) & (uint8_t)v185) != 1), 0)) {
        v187 = 0;
        v188 = 0xc2c80000;
    } else if (((uint32_t)28 >> (v184->f0x30_32 & 0x1f)) & 1) {
        v189 = sub_14526c7a0(v184);
        if ((uint8_t)v189 != 0) {
            v190 = (v189 & 0xffffffffffffff00) | 1;
        } else {
            v190 = sub_14526c780(v184->f0x9c_32);
        }
        if (__builtin_expect(!!(v186 == NULL || (uint8_t)v190 == 0), 1)) {
            v187 = 0;
            v188 = 0xc2c80000;
        } else if (((uint64_t)(sub_144dc40b0(v186->f0x9c_32))) == (uint64_t)v184) {
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x8a01a62e,   &v188);
            v187 = 1;
        } else {
            v187 = 0;
            v188 = 0xc2c80000;
        }
    } else {
        v187 = 0;
        v188 = 0xc2c80000;
    }
    v191 = (struct s_140944800_71 *)v166->f0x140_64;
    if (__builtin_expect(!!(((v191 != NULL) & (uint8_t)sub_1454289d0(v191)) == 1 && ((uint32_t)28 >> (v191->f0x30_32 & 0x1f)) & 1), 1)) {
        v192 = sub_14526c7a0(v191);
        if (__builtin_expect(!!((uint8_t)v192 != 0), 0)) {
            v193 = (v192 & 0xffffffffffffff00) | 1;
        } else {
            v193 = sub_14526c780(v191->f0x9c_32);
        }
        if (__builtin_expect(!!(v186 != NULL && (uint8_t)v193 != 0), 1)) {
            if (((uint64_t)(sub_144dc40b0(v186->f0x9c_32))) == (uint64_t)v191) {
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x8a01a62e,   &v188);
                v187 = (v187 & 0xffffffffffffff00) | 1;
            }
        }
    }
    *(uint32_u *)&local_c18[80] = 0;
    *(uint64_u *)&local_b40[8] = 0x100000000;
    *(uint32_u *)&local_bc4[24] = (v187 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v187 << 2);
    *(ptr_u *)&local_b90[64] = local_1ae;
    *(ptr_u *)&local_b90[72] = local_54e;
    *(ptr_u *)&local_c18[32] = local_54e;
    *(ptr_u *)&local_c50[48] = local_54e;
    *(ptr_u *)&local_b90[40] = local_54e;
    *(ptr_u *)&local_c18[48] = local_54e;
    *(ptr_u *)&local_c18[56] = local_54e;
    *(ptr_u *)&local_b90[48] = local_54e;
    *(float_u *)&local_bc4[20] = (float)(int64_t)(uint64_t)v167;
    v194 = 0;
    do {
        v195 = *(uint32_u *)(local_d08 + v194 + 464);
        v196 = *(float_u *)(local_d08 + ((int64_t)v195 << 2) + 328);
        v197 = f32_unordered(v196, 0.0f);
        if (!f32_lessgreater(v196, 0.0f) && !v197) goto continue_b211;
        *(uint64_u *)&local_c8a[34] = v195;
        v198 = 1 - v195;
        v199 = (int64_t)v195 << 8;
        *(uint32_u *)&local_c18[64] = v198;
        v200 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v166)) + v199 + 64)));
        *(uint64_u *)&local_d08[96] = v199;
        v201 = ((char *)((void *)v166)) + ((int64_t)v198 << 8);
        *(ptr_u *)&local_c8a[18] = v200;
        v202 = ((uint64_t)(sub_145427a00(v200)));
        v203 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v201)) + 64)));
        *(uint64_u *)&local_c8a[50] = v202;
        v204 = ((uint64_t)(sub_145427a00(v203)));
        v205 = (uint64_t)local_d08 + v198;
        v206 = *(uint8_t *)(v205 + 134);
        *(uint64_u *)&local_c50[32] = v204;
        *(ptr_u *)&local_c99[1] = v201;
        *(uint8_t *)&local_c50[24] = v206;
        if (v206 != 1) {
            v207 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v201)) + 40)));
            v208 = sub_140943880(((struct s_140003a10_33 *)(v207)));
        } else {
            v208 = sub_1409438a0(22);
            v207 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v201)) + 40)));
        }
        *(ptr_u *)&local_d08[96] = ((char *)((void *)v166)) + *(uint64_u *)&local_d08[96];
        if (v207 != NULL) {
            if ((v207->f0x4_32 & 0xc00000) == 0x400000) {
                v209 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_u *)&local_d08[96] + 40)));
                if (v209 == NULL || (v209->f0x4_32 & 0xc00000) != 0x400000) goto continue_b211;
            }
        }
        if (*(float_u *)(g_149d171e4 + ((uint64_t)*(uint8_t *)&g_149d171f0 << 2)) >= v196) goto continue_b211;
        v210 = ((struct s_140944800_75 *)(*(ptr_u *)&local_d08[96]));
        v211 = (struct s_140944800_76 *)v210->f0x28_64;
        if (__builtin_expect(!!(v211->f0x244_f32 >= 10.0f && (*(uint8_t *)&g_149d171db != 0 || *(uint8_t *)&local_d08[94] != 0 || *(uint8_t *)&local_d08[95] == 1)), 1)) {
            if (!(v196 > v211->f0x248_f32)) goto continue_b211;
            v211->f0x248_f32 = v196;
        }
        v212 = (struct s_140944800_77 *)v210->f0x30_64;
        if (v212 != NULL) {
            if ((v212->f0x4_32 & 3) == 1) {
                v213 = (struct s_144da31b0_0 *)sub_140ee4b40(*(uint32_u *)(*(uint64_u *)&local_d08[96] + 152));
                if (v213 != NULL) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v213)) + 8))) != 0) goto continue_b211;
                    if (sub_144da31b0(v213) != 0) goto continue_b211;
                }
            }
        }
        if ((uint8_t)sub_1454289d0(v203) == 0) {
            v214 = (uint64_t)&local_c50[16];
        } else if (*(int32_u *)(*(uint64_u *)&local_c99[1] + 156) > 3) {
            v214 = (uint64_t)&local_c50[16];
        } else if (v166->f0x2bc_32 != 1) {
            v214 = (uint64_t)&local_c50[16];
        } else {
            v215 = (struct s_140944800_80 *)v166->f0x2c0_64;
            if (v215->f0x0_32 == 0xd418625e) {
                v214 = (uint64_t)&local_c50[16];
            } else {
                v216 = (struct s_140944800_76 *)v215->f0x8_64;
                if (v216 == NULL) {
                    v214 = (uint64_t)&local_c50[16];
                } else {
                    *(ptr_u *)(*(uint64_u *)&local_d08[96] + 40) = v216;
                    v166->f0x2bc_32 = 0;
                    v211 = v216;
                    v214 = (uint64_t)&local_c50[16];
                }
            }
        }
        v217 = ((struct s_140944800_82 *)(*(ptr_u *)&local_c99[1]));
        *(uint64_u *)local_b90 = 0xffffffffffffffff;
        *(uint64_u *)&local_b90[8] = 0;
        *(uint64_u *)&local_b90[16] = 0xffffffffffffffff;
        sub_14077d5c0(((struct s_14077d5c0_0 *)(local_c18)), ((struct s_140003a10_33 *)(v211)), ((struct s_140003a10_33 *)(v217->f0x28_64)), 0xed0e9e90, 0x3350be1);
        v218 = ((struct s_14050f120_0 *)(*(ptr_u *)&local_d08[96]));
        *(uint64_u *)local_c50 = 0xffffffffffffffff;
        *(uint64_u *)&local_c50[8] = 0;
        *(uint64_u *)&local_c50[16] = 0xffffffffffffffff;
        v219 = sub_1454289d0(((struct s_1400016d0_33 *)(v218->f0x40_64)));
        v220 = *(uint64_u *)&local_c8a[34];
        if ((uint8_t)v219 != 0) {
            if ((uint8_t)sub_1454279f0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 64)))) != 0) {
                v221 = ((struct s_140944800_86 *)(*(ptr_u *)(*(uint64_u *)&local_d08[96] + 48)));
                if (v221 != NULL) {
                    v222 = v221->f0x54_64;
                    v211 = (struct s_140944800_76 *)(v222 >> 32);
                    v223 = sub_144e66270((uint32_t)v222);
                    sub_145213fe0((uint8_t)v222, (uint32_t)(v222 >> 32), ((struct s_140196350_32 *)(&local_c50[16])));
                    *(uint64_u *)local_c50 = 0xffffffffffffffff;
                    *(uint32_u *)&local_c50[8] = v223;
                    v220 = *(uint64_u *)&local_c8a[34];
                    *(uint32_u *)&local_c50[12] = (uint32_t)(v222 >> 32);
                    v214 = (uint64_t)&local_c50[16];
                }
                sub_145213ee0(((struct s_140196350_32 *)(v214)), ((struct s_140196350_32 *)(local_8c8)));
                if (*(uint32_u *)local_8c8 - 1 >= 0xfffffffd) {
                    sub_14077d5c0(((struct s_14077d5c0_0 *)(local_c50)), ((struct s_140003a10_33 *)(*(uint64_u *)(*(uint64_u *)&local_d08[96] + 40))), ((struct s_140003a10_33 *)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 40))), 0x64d1b9d0, 0xe26987bb);
                }
            }
        }
        sub_145213ee0(((struct s_140196350_32 *)(v214)), ((struct s_140196350_32 *)(local_8c8)));
        v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
        if (*(uint32_u *)local_8c8 - 1 >= 0xfffffffd) {
            sub_14077d5c0(((struct s_14077d5c0_0 *)(local_c50)), ((struct s_140003a10_33 *)(v224->f0x28_64)), ((struct s_140003a10_33 *)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 40))), 0x732628c, 0x542bc876);
        }
        v225 = *(uint8_t *)(local_d08 + v220 + 126);
        *(uint8_t *)&local_c99[13] = v225;
        if (v225 == 1) {
            v226 = (struct s_140944800_91 *)v224->f0x28_64;
            if (v226 != NULL) {
                v227 = (uint32_t)sub_144e66270(v226->f0x48_32);
                if (v227 != 0xe38fcf16 && v227 != 0) {
                    v228 = *(uint64_u *)(v224->f0x28_64 + 72);
                    v211 = (struct s_140944800_76 *)(v228 >> 32);
                    v229 = sub_144e66270((uint32_t)v228);
                    v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
                    sub_145213fe0((uint8_t)v228, (uint32_t)(v228 >> 32), ((struct s_140196350_32 *)(local_8c8)));
                    v230 = *(uint64_u *)local_8c8;
                    *(uint64_u *)local_c18 = 0xffffffffffffffff;
                    *(uint32_u *)&local_c18[8] = v229;
                    *(uint32_u *)&local_c18[12] = (uint32_t)(v228 >> 32);
                    *(uint64_u *)&local_c18[16] = v230;
                    goto L_b263;
                }
            }
            *(uint32_u *)local_c18 = 0xffffffff;
            *(uint64_u *)&local_c18[8] = 0;
            *(uint64_u *)&local_c18[16] = 0xffffffffffffffff;
        L_b263:
            v231 = (struct s_140944800_92 *)v224->f0x30_64;
            if (v231 != NULL) {
                v232 = (uint32_t)sub_144e66270(v231->f0x84_32);
                if (v232 != 0xe38fcf16 && v232 != 0) {
                    v233 = *(uint64_u *)(v224->f0x30_64 + 132);
                    goto L_b268;
                }
            }
            *(uint32_u *)local_c50 = 0xffffffff;
            *(uint64_u *)&local_c50[8] = 0;
            *(uint64_u *)&local_c50[16] = 0xffffffffffffffff;
            goto L_b269;
        }
        if (*(uint8_t *)(v205 + 126) == 1) {
            v234 = (struct s_140944800_91 *)v224->f0x28_64;
            if (v234 != NULL) {
                v235 = (uint32_t)sub_144e66270(v234->f0x50_32);
                if (v235 != 0xe38fcf16 && v235 != 0) {
                    v236 = *(uint64_u *)(v224->f0x28_64 + 80);
                    v211 = (struct s_140944800_76 *)(v236 >> 32);
                    v237 = sub_144e66270((uint32_t)v236);
                    v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
                    sub_145213fe0((uint8_t)v236, (uint32_t)(v236 >> 32), ((struct s_140196350_32 *)(local_8c8)));
                    v238 = *(uint64_u *)local_8c8;
                    *(uint64_u *)local_c18 = 0xffffffffffffffff;
                    *(uint32_u *)&local_c18[8] = v237;
                    *(uint32_u *)&local_c18[12] = (uint32_t)(v236 >> 32);
                    *(uint64_u *)&local_c18[16] = v238;
                }
            }
            v239 = (struct s_140944800_92 *)v224->f0x30_64;
            if (v239 == NULL) goto L_b269;
            v240 = (uint32_t)sub_144e66270(v239->f0x8c_32);
            if (v240 == 0xe38fcf16 || v240 == 0) goto L_b269;
            v233 = *(uint64_u *)(v224->f0x30_64 + 140);
        L_b268:
            v211 = (struct s_140944800_76 *)(v233 >> 32);
            v241 = sub_144e66270((uint32_t)v233);
            v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
            sub_145213fe0((uint8_t)v233, (uint32_t)(v233 >> 32), ((struct s_140196350_32 *)(&local_c50[16])));
            *(uint64_u *)local_c50 = 0xffffffffffffffff;
            *(uint32_u *)&local_c50[8] = v241;
            *(uint32_u *)&local_c50[12] = (uint32_t)(v233 >> 32);
        }
    L_b269:
        v242 = *(uint32_u *)(v224->f0x28_64 + 4);
        *(uint32_u *)local_b30 = 0x1ffff;
        v243 = (v242 & 3) == 1;
        v244 = sub_1409a4b60(((void *)(v224->f0x40_64)), ((uint64_t)(local_b30)));
        v245 = *(uint32_u *)&local_b30[4] == 0;
        if (*(uint8_t *)&local_c8a[10] != 0 && *(uint64_u *)(*(uint64_u *)&local_c99[1] + 40) != 0) {
            v246 = ((struct s_1410aa2f0_34 *)(*(ptr_u *)(local_d08 + (*(uint64_u *)&local_c8a[34] << 3) + 400)));
            if (v246 != NULL) {
                v247 = (struct s_140944800_94 *)sub_141b95ba0(v246);
                if (v247 != NULL) {
                    v248 = v247->f0x2c_32;
                    *(ptr_u *)&local_c50[40] = v247;
                    v249 = sub_144e66270(v248);
                    v250 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_c50[40]));
                    if ((uint32_t)v249 != 0) {
                        v251 = sub_14077d830(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 40) + 8));
                        v252 = v250->f0x2c_32;
                        *(uint32_u *)&local_c8a[30] = v251;
                        v253 = sub_144e66270(v252);
                        *(uint64_u *)local_8c8 = 0;
                        *(uint64_u *)&local_8c8[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_8c8[16] = 0;
                        *(uint32_u *)&local_bc4[16] = v253;
                        if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_8c8)), (uint32_t)v253) != 0) {
                            v254 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_8c8));
                            *(ptr_u *)&local_c18[24] = v254;
                            v255 = (uint32_t)sub_1451fcdb0(v254);
                            if (__builtin_expect(!!(v255 != 0 && *(uint64_u *)&local_c18[24] != 0), 1)) {
                                v256 = 0;
                                v257 = v255 - 1;
                                do {
                                    *(uint64_u *)&local_b90[56] = v256;
                                    v258 = (uint32_t)(v256 + v257) >> 1;
                                    v259 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(*(uint64_u *)&local_c18[24])), v258);
                                    v260 = *(uint32_u *)&local_c8a[30];
                                    if (v259 < v260) {
                                        v256 = v258 + 1;
                                    } else {
                                        if (v259 <= v260) {
                                            v261 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                                            sub_1453cee00(local_528, *(uint32_u *)&local_bc4[16], v261);
                                            v262 = *(uint32_u *)&local_c8a[30];
                                            *(uint64_u *)local_b90 = (uint64_t)*(uint32_u *)local_528 | 0xffffffff00000000;
                                            *(uint32_u *)&local_b90[8] = v262;
                                            *(uint32_u *)&local_b90[12] = 0xffffffff;
                                            sub_1413280b0(((struct s_14077d5c0_0 *)(local_b90)));
                                            v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
                                            goto L_b286;
                                        }
                                        v256 = *(uint64_u *)&local_b90[56];
                                        v257 = v258 - 1;
                                    }
                                } while ((int32_t)v256 <= (int32_t)v257);
                            }
                        }
                        v263 = sub_144e66270(*(uint32_u *)(*(uint64_u *)&local_c50[40] + 44));
                        v264 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                        sub_1453cee00(local_8c8, (uint32_t)v263, v264);
                        *(uint64_u *)local_b90 = (uint64_t)*(uint32_u *)local_8c8 | 0xffffffff00000000;
                        *(uint64_u *)&local_b90[8] = 0xffffffffe4df46d5;
                        sub_1413280b0(((struct s_14077d5c0_0 *)(local_b90)));
                        v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
                    }
                }
            }
        }
    L_b286:
        v265 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_c50[32]));
        v266 = v243 | ((uint8_t)v244 & v245);
        v267 = v266;
        v268 = v166->f0x2a0_8 & 1;
        v269 = *(uint64_u *)&local_c8a[34];
        *(uint8_t *)&local_c8a[30] = v266;
        if (v268 == 0 && *(uint8_t *)&local_c50[24] != 0) {
            v270 = sub_141f72bb0(v265, *(uint64_u *)(*(uint64_u *)&local_c99[1] + 72), 0xffffffff00000000);
            v271 = *(uint8_t *)&local_c8a[30];
            v267 = v271;
            if (v271 != 0 && (*(uint8_t *)(local_d08 + v269 + 94) & (uint8_t)v270) == 0) {
                v272 = (uint32_t)sub_144e66270(*(uint32_u *)(v224->f0x28_64 + 104));
                if (v272 != 0xe38fcf16 && v272 != 0) {
                    v273 = *(uint64_u *)(v224->f0x28_64 + 104);
                    v274 = sub_144e66270((uint32_t)v273);
                    v224 = ((struct s_140944800_89 *)(*(ptr_u *)&local_d08[96]));
                    sub_145213fe0((uint8_t)v273, (uint32_t)(v273 >> 32), ((struct s_140196350_32 *)(local_8c8)));
                    *(uint64_u *)local_c18 = 0xffffffffffffffff;
                    *(uint32_u *)&local_c18[8] = v274;
                    *(uint32_u *)&local_c18[12] = (uint32_t)(v273 >> 32);
                    v265 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_c50[32]));
                    *(uint64_u *)&local_c18[16] = *(uint64_u *)local_8c8;
                }
                v275 = *(uint32_u *)(v224->f0x28_64 + 4);
                if ((v275 & 0x30) == 16) {
                    v276 = v265->f0x9c_32;
                    v277 = (struct s_140944800_124 *)sub_1450f21c0(v276);
                    if (v277 == NULL || (int32_t)(v277->f0x4ac_32 << 28) <= 536870912) {
                        v278 = (struct s_140944800_125 *)sub_144d9f7c0(v276);
                        if (v278 != NULL) {
                            if ((uint8_t)sub_140f4fcf0(v278->f0x149c_32, v278->f0x14a0_32) != 0) {
                                v279 = (struct s_140944800_126 *)sub_144fa1860(v276);
                                if (v279 == NULL || (v279->f0xe40_8 & 0x18) == 0) {
                                    *(uint32_u *)local_c18 = 0xffffffff;
                                    *(uint32_u *)local_c50 = 0xffffffff;
                                    *(uint64_u *)&local_c18[8] = 0;
                                    *(uint64_u *)&local_c18[16] = 0xffffffffffffffff;
                                    *(uint64_u *)&local_c50[8] = 0;
                                    *(uint64_u *)&local_c50[16] = 0xffffffffffffffff;
                                }
                            }
                        }
                    }
                }
                v269 = *(uint64_u *)&local_c8a[34];
                if ((v275 & 0xc) != 4) {
                    v267 = *(uint8_t *)&local_c8a[30];
                    goto L_b291;
                }
                v280 = (struct s_140944800_127 *)sub_1450f21c0(v265->f0x9c_32);
                v267 = *(uint8_t *)&local_c8a[30];
                if (v280 != NULL && (int32_t)(v280->f0x4ac_32 << 28) > 536870912) goto L_b291;
                v281 = *(uint32_u *)(*(uint64_u *)&local_c99[1] + 72);
                v282 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v281 << 4);
                if (*(uint16_u *)(v282 + 8) != (uint16_t)(v281 >> 16)) goto L_b291;
                v283 = ((struct s_140944800_130 *)(*(ptr_u *)v282));
                if (v283 == NULL) goto L_b291;
                v284 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v283->f0x8_64 + 32)));
                if (v284 == NULL) goto L_b291;
                if (v284->f0x10_8 == 6) {
                    v285 = *(uint16_u *)(*(uint64_u *)&local_c99[1] + 76);
                    if (v285 != 0xfffe) {
                        v286 = ((uint64_t)(sub_1403dc2f0(v283, v285)));
                        v267 = *(uint8_t *)&local_c8a[30];
                        if ((uint16_t)v286 == 0xffff || (uint16_t)v286 >= v284->f0x9a_16) goto L_b291;
                        v284 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v284->f0x70_64 + ((uint64_t)(uint16_t)v286 << 3))));
                        if (v284 == NULL) goto L_b291;
                    }
                }
                if (v284->f0x18_32 != 0xa64c19b7) goto L_b291;
            }
            *(uint32_u *)local_c18 = 0xffffffff;
            *(uint32_u *)local_c50 = 0xffffffff;
            *(uint64_u *)&local_c18[8] = 0;
            *(uint64_u *)&local_c18[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_c50[8] = 0;
            *(uint64_u *)&local_c50[16] = 0xffffffffffffffff;
        }
    L_b291:
        v287 = v166->f0x2a0_16;
        v288 = v287 & 2;
        if (v288 != 0) {
            if (v267 != 0) goto L_b296;
        } else if (((((v287 & 4) == 0) | v267) & 1) != 0) goto L_b296;
        *(uint32_u *)local_c18 = 0xffffffff;
        *(uint64_u *)&local_c18[8] = 0;
        *(uint64_u *)&local_c18[16] = 0xffffffffffffffff;
        v289 = sub_144e66270(*(uint32_u *)(v224->f0x28_64 + ((uint64_t)(v288 == 0) << 3) + 344));
        *(uint32_u *)&local_c50[12] = 0xffffffff;
        *(uint32_u *)local_c50 = 0xffffffff;
        *(uint32_u *)&local_c50[8] = v289;
        sub_1413280b0(((struct s_14077d5c0_0 *)(local_c50)));
    L_b296:
        v290 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_c8a[50]));
        *(uint32_u *)local_bc4 = 0;
        *(uint8_t *)local_c99 = 0;
        local_c9a = 0;
        local_c8b = 0;
        sub_140fe99d0(((struct s_140051d40_34 *)(*(uint64_u *)&local_c8a[18])), v290, v265, local_bc4, ((uint64_t)(local_c99)), ((uint64_t)(&local_c9a)), ((uint64_t)(&local_c8b)));
        if (v290 == NULL || v265 != NULL) {
            if (v290 != NULL || v265 == NULL) goto L_140946641;
            v291 = *(uint64_u *)(*(uint64_u *)&local_c99[1] + 80);
            if (v291 == *(uint64_u *)&g_14759e040 || v291 == *(uint64_u *)&g_14759e048) goto L_140946641;
            v290 = v265;
        } else {
            v292 = v224->f0x50_64;
            if (v292 == *(uint64_u *)&g_14759e040 || v292 == *(uint64_u *)&g_14759e048) goto L_140946641;
        }
        if ((uint8_t)sub_1420b3410(v290) != 0) {
            local_8f8 = *(uint128_t *)v224;
            sub_142434c20(0x15b9f591, &local_8f8);
            v208 = 0x3f800000;
            goto L_b311;
        }
    L_140946641:
        if (__builtin_expect(!!(*(uint8_t *)local_c99 == 1 && local_c9a == 1), 0)) {
            v208 = 0x3f800000;
        }
    L_b311:
        sub_1452b3070(((struct s_1402232b0_2 *)(local_8c8)));
        sub_140ca2fb0(v166, ((struct s_1402232b0_2 *)(local_8c8)), (uint32_t)v269, *(uint32_u *)&local_c18[64]);
        v293 = (struct s_140944800_104 *)v224->f0x40_64;
        sub_141f72a90(((struct s_1402232b0_2 *)(local_8c8)), v293);
        if (as_f32((uint32_t)v188) > -100.0f) {
            *(uint8_t *)&local_54e[29] = (*(uint8_t *)&local_54e[29] & 0xfb) | *(uint8_t *)&local_bc4[24];
            *(uint32_u *)&local_54e[18] = v188;
        }
        if ((v166->f0x2a0_16 & 0x51) == 17) {
            if ((uint8_t)sub_1405db410(((void *)(*(uint64_u *)&g_14ab56e38)), 0) != 0) {
                *(uint64_u *)&local_898[688] = ((uint64_u)(sub_14520aef0(0x3b8f078a)));
            }
        }
        v294 = v166->f0x288_f32;
        if (v294 != 0.0f) {
            *(float_u *)&local_898[588] = v294;
        }
        v295 = (struct s_140944800_92 *)v224->f0x30_64;
        if (v295 != NULL) {
            sub_1452b3020(((struct s_1400b2cf0_38 *)(local_8c8)), v295->f0x8_32);
        }
        v296 = ((struct s_14050f120_0 *)(*(ptr_u *)&local_c99[1]));
        *(uint32_u *)&local_898[704] = v166->f0x2a2_16;
        *(uint16_u *)&local_898[576] = 0;
        if (v293 != NULL) {
            v297 = v293;
        } else {
            v297 = (struct s_140944800_104 *)v296->f0x40_64;
            if (v297 == NULL) goto L_b324;
        }
        v298 = *(uint128_t *)&v297->f0x40_32;
        v299 = *(uint128_t *)(((char *)((void *)v297)) + 80);
        v300 = *(uint128_t *)(((char *)((void *)v297)) + 96);
        v301 = v_shuffle32x4(v300, v_shuffle32x4(v298, v299, 0, 5, 2, 3), 4, 5, 2, 3);
        v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 2, 0, 5, 6), v_shuffle32x4(v301, v301, 1, 2, 4, 5));
        v303 = v_fadd32x4(v302, v_shuffle32x4(v301, v301, 0, 1, 6, 4));
        v304 = (uint32_t)v_fcmp_olt32x4(0, v303);
        v305 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v301, v302), v303, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v306 = rsqrtps(v305);
        v307 = v_shuffle32x4(v_shuffle32x4(v299, v300, 4, 5, 2, 3), v298, 2, 0, 5, 4);
        v308 = v_shuffle32x4(v_shuffle32x4(v298, v299, 4, 5, 2, 3), v300, 0, 5, 2, 3);
        v309 = v_shuffle32x4(v308, v308, 1, 2, 4, 4);
        v310 = v_fadd32x4(v307, v309);
        v311 = v_fsub32x4(v307, v309);
        v312 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v313 = v297->f0x68_32;
        v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
        v315 = v_shuffle32x4(v310, v311, 4, 1, 2, 3);
        v316 = v_shuffle32x4(v310, v311, 0, 5, 2, 3);
        v317 = (uint32_t)v312;
        v318 = v297->f0x40_32;
        v319 = v_shuffle32x4(v318, v318, 0, 0, 0, 0);
        v320 = v297->f0x54_32;
        v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
        *(uint128_t *)&local_8c8[16] = v_select32x4(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v312, v312, 3, 3, 7, 7), v_shuffle32x4(v311, v305, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v321, v314) & v_fcmp_olt32x4(v319, v314), v_fmul32x4(v_shuffle32x4(v312, v312, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v310, v311, 1, 0, 6, 6), v305, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v319, v321), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v316, v316, 1, 2), v305, 0, 5, 2, 3), v_shuffle32x4(v312, v312, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v315, v315, 0, 2, 5, 4), v305, 4, 1, 2, 3)))));
    L_b324:
        v322 = ((struct s_140944800_106 *)(*(ptr_u *)&g_14aab7e28));
        if (v322 == NULL || (local_c9a == 0 && *(uint8_t *)local_c99 == 0 && local_c8b != 1)) {
            v323 = v166->f0x284_8;
            v324 = 0.0f;
        } else {
            sub_144ead250(((struct s_140091650_0 *)(local_898)), 0.0);
            v325 = *(uint32_u *)local_bc4;
            if (v325 != 0) {
                *(uint32_u *)&local_898[744] = v325;
            }
            v326 = (struct s_140944800_107 *)v322->f0xb010_64;
            v323 = 9;
            if (v326 == NULL) {
                v324 = 0.0f;
            } else {
                v324 = v326->f0x58_f32;
                *(float_u *)&local_898[588] = *(float_u *)&local_898[588] + v326->f0x54_f32;
            }
        }
        v327 = *(uint8_t *)&local_c18[40] & 1;
        *(uint8_t *)&local_898[841] = v323;
        if (v327 != 0) {
            *(uint32_u *)&local_898[732] = 1000;
            v324 = v324 + -6.0f;
        }
        *(float_u *)&local_898[284] = v324;
        sub_142449ec0((uint16_t)v166->f0x5c_32, (uint16_t)v166->f0x15c_32, ((struct s_142449ec0_2 *)(local_8c8)));
        if (*(uint64_u *)&local_c8a[18] == 0) {
            v328 = 0;
        } else {
            v329 = (struct s_140944800_108 *)sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_c8a[18])));
            if (v329 == NULL) {
                v328 = 0;
            } else {
                v330 = (struct s_144e34620_0 *)v329->f0x170_64;
                if ((uint8_t)sub_144e34620(v330) != 0) {
                    v328 = 0x3f800000;
                } else if ((uint8_t)sub_145056aa0(v330, 0) == 0) {
                    v328 = 0;
                } else {
                    v328 = 0x3f800000;
                }
            }
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_8c8)), 0xc939cc2, v328, 1);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14093f8d0)(*(uint64_u *)&local_c8a[18], 194)   != 0) {
            v331 = 0x3f800000;
        } else {
            v331 = 0;
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_8c8)), 0xfd56570c, v331, 1);
        *(uint32_u *)&local_898[628] = 0;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14093fc60)(v293, 12)   == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14093fc60)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 64), 12)   == 0) {
                v332 = 0.0f;
                goto L_b352;
            }
        }
        *(uint32_u *)local_b20 = 0;
        ((void (*)(FD_ANYARGS))sub_145362750)(local_528, 12);
        v333 = ((struct s_1400044d0_16 *)(*(ptr_u *)&local_d08[96]));
        local_908 = *(uint128_t *)v333;
        *(uint128_u *)&local_d08[32] = 0;
        sub_144f413e0(&local_908, local_b20, 1, 0, *(uint64_u *)&local_d08[32], *(uint64_u *)&local_d08[40], 1, ((uint64_t)(local_528)), 0);
        v334 = f32_max_x86(0.0f, *(float_u *)local_b20 - v333->f0x8_f32);
        if (!(1.0f > v334)) {
            v332 = v334;
        } else if ((uint8_t)sub_14093fc60(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_d08[96] + 64)))) == 0 || *(uint64_u *)&local_c8a[18] == 0 || (*(uint32_u *)(*(uint64_u *)&local_c99[1] + 92) & 1) == 0) {
            v332 = v334;
        } else {
            v335 = (struct s_140944800_114 *)sub_14506c3d0(*(uint32_u *)(*(uint64_u *)&local_c8a[18] + 156));
            if (v335 == NULL || !(1.0f > v335->f0x5dc_f32)) {
                v332 = v334;
            } else {
                *(float_u *)&local_898[284] = -20.0f + *(float_u *)&local_898[284];
                v332 = v334;
            }
        }
    L_b352:
        if ((*(uint8_t *)(*(uint64_u *)&local_c99[1] + 92) & 1) == 0) {
            v336 = 0;
        } else {
            local_918 = *(uint128_t *)*(uint64_u *)&local_d08[96];
            v336 = sub_14093f920(&local_918);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_8c8)), 0x644dcf02, f32_max_x86(v332, as_f32((uint32_t)v336)), 1);
        if (as_f32((uint32_t)v336) > 0.0f && *(uint64_u *)(*(uint64_u *)&local_d08[96] + 64) != 0) {
            sub_1457de180(v166, ((struct s_141923920_2 *)(*(uint64_u *)&local_d08[96])), ((struct s_1457de180_2 *)(*(uint64_u *)&local_c99[1])), v196, (uint32_t)v336);
        }
        v337 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_b90[16])), ((struct s_140196350_32 *)(local_528)));
        if (*(uint32_u *)local_528 - 1 > 0xfffffffc) {
            v338 = (uint64_t)local_c18;
        } else {
            *(uint64_u *)local_528 = v337 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_528)), ((struct s_140196350_32 *)(local_b20)));
            v339 = *(uint32_u *)local_b20;
            sub_145213ee0(((struct s_140196350_32 *)(&local_b90[16])), ((struct s_140196350_32 *)(local_ba8)));
            v338 = v339 != *(uint32_u *)local_ba8 ? (uint64_t)local_b90 : (uint64_t)local_c18;
        }
        v340 = *(uint128_u *)(v338 + 8);
        v341 = *(uint64_u *)v338;
        *(uint64_u *)&local_c50[40] = v341;
        v342 = sub_144e66270(v341);
        v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
        if ((uint32_t)v342 != 0) {
            sub_142449f20(((struct s_1400b2cf0_38 *)(local_8c8)), *(uint32_u *)(v343->f0x28_64 + 44));
        }
        v344 = *(uint8_t *)(local_d08 + v269 + 94);
        if (v344 != 1) {
            *(uint32_u *)&local_c8a[50] = 0;
        } else {
            v345 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_c99[1] + 64)));
            v346 = (struct s_140944800_120 *)sub_1454275b0(v345);
            if ((uint8_t)(uint64_t)v346 == 0) {
                if ((uint8_t)sub_1454289d0(v345) != 0) {
                    v347 = ((struct s_140944800_120 *)(*(ptr_u *)&local_c99[1]));
                    if ((int32_t)v347->f0x9c_32 < 4) {
                        *(uint32_u *)&local_c8a[50] = ((uint64_t)v347 & 0xffffffffffffff00) | (uint8_t)(v166->f0x2bc_32 != 0);
                        v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                        goto L_b369;
                    }
                    v348 = ((struct s_140944800_120 *)(*(ptr_u *)&local_d08[96]));
                    if ((v348->f0x5d_8 & 8) != 0) {
                        *(uint32_u *)&local_c8a[50] = ((uint64_t)v348 & 0xffffffffffffff00) | (uint8_t)(v166->f0x2bc_32 != 0);
                        v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                        goto L_b369;
                    }
                }
                *(uint32_u *)&local_c8a[50] = 0;
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
            } else {
                *(uint32_u *)&local_c8a[50] = ((uint64_t)v346 & 0xffffffffffffff00) | (uint8_t)(v166->f0x2bc_32 != 0);
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
            }
        }
    L_b369:
        v349 = v343->f0x58_32;
        v350 = (uint32_t)*(uint64_u *)&local_c18[48] | 0x7ff;
        v351 = *(uint64_u *)&local_c18[56];
        v352 = (v351 & 0xffffffffffffff00) | (((uint8_t)v351 & 0xe0) | 0xf);
        if (v349 == 0xd418625e) {
            if (v166->f0x2bc_32 == 1) {
                *(uint64_u *)&local_c18[56] = v352;
                v353 = *(uint32_u *)v166->f0x2c0_64 != 0xd418625e;
                if ((*(uint8_t *)&local_c8a[50] & v353) != 0) goto L_140946cd1;
                if (v353) goto L_140946cff;
                v166->f0x2bc_32 = 0;
                goto L_140946cff;
            }
        }
        if (*(uint8_t *)&local_c8a[50] != 0) {
            *(uint64_u *)&local_c18[56] = v352;
        L_140946cd1:
            *(uint64_u *)&local_c18[48] = v350;
            *(uint64_u *)&local_c18[24] = 0;
            *(uint64_u *)&local_c50[40] = 0xffffffff;
            v340 = u128(0xffffffffffffffff, 0x0);
            goto L_b415;
        }
    L_140946cff:
        if (v344 == 0) {
            v354 = v349;
        } else {
            v355 = *(uint32_u *)(*(uint64_u *)&local_c8a[18] + 156);
            v356 = (struct s_140944800_122 *)sub_144fe39f0(v355);
            v357 = sub_14506c3d0(v355);
            if (v356 == NULL) {
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                if (v357 == 0) {
                    v354 = v349;
                    v269 = *(uint64_u *)&local_c8a[34];
                    goto L_b413;
                }
            } else {
                if (v357 == 0) {
                    v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                    v354 = v349;
                    v269 = *(uint64_u *)&local_c8a[34];
                    goto L_b413;
                }
                v358 = sub_1450c9980(((struct class_146628a10 *)(v356->f0x90_64)), 571);
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                if ((uint8_t)v358 != 0) {
                    if (*(uint32_u *)(sub_14506c3d0(v355) + 1620) != 0) goto L_b409;
                }
            }
            v359 = (struct s_140944800_134 *)sub_14506c3d0(v355);
            if (!((float)(int64_t)(uint64_t)v359->f0x654_32 + *(float_u *)(g_149d172d4 + ((uint64_t)*(uint8_t *)&g_149d172e0 << 2)) > *(float_u *)&local_bc4[20])) {
                v354 = v349;
                v269 = *(uint64_u *)&local_c8a[34];
                goto L_b413;
            }
        L_b409:
            v269 = *(uint64_u *)&local_c8a[34];
            if (!(v196 > *(float_u *)(g_149d172e4 + ((uint64_t)*(uint8_t *)&g_149d172f0 << 2)))) {
                v354 = v349;
            } else {
                sub_14040a820(((struct s_1400016d0_33 *)(*(uint64_u *)&local_c8a[18])), (uint32_t)(v196 > *(float_u *)(g_149d172f4 + ((uint64_t)*(uint8_t *)&g_149d17300 << 2))) ^ 9, 0);
                v354 = v343->f0x58_32;
            }
        }
    L_b413:
        *(uint64_u *)local_8e0 = *(uint64_u *)&local_c50[40];
        *(uint128_u *)&local_8e0[8] = v340;
        sub_14244ae40(v166, ((struct s_1409d8bb0_32 *)(local_528)), ((struct s_140001830_35 *)(local_8e0)), ((struct s_14544bea0_1 *)(local_8c8)), v196, (uint32_t)v208, (uint32_t)v269, 0, 0, v354);
        v360 = *(uint64_u *)local_528;
        *(uint64_u *)&local_c18[24] = v360;
        v361 = *(uint8_t *)&local_c99[13];
        *(uint64_u *)&local_c18[56] = v360 >> 48;
        *(uint64_u *)&local_c18[48] = v360 >> 32;
        *(uint64_u *)&local_b90[48] = v360 >> 56;
        if (v361 != 0) {
            v166->f0x2ad_8 = 1;
        }
    L_b415:
        v362 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_c50[32]));
        *(uint32_u *)local_b20 = 0;
        *(uint64_u *)&local_b20[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[24] = 0;
        *(uint64_u *)&local_b20[32] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[40] = 0x1ffff;
        *(uint32_u *)&local_b20[48] = 0;
        *(uint64_u *)&local_b20[64] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[72] = 0;
        *(uint64_u *)&local_b20[80] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[88] = 0x1ffff;
        *(uint32_u *)&local_b20[96] = 0;
        *(uint64_u *)&local_b20[112] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[120] = 0;
        *(uint64_u *)&local_b20[128] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[136] = 0x1ffff;
        *(uint32_u *)&local_b20[144] = 0;
        *(uint64_u *)&local_b20[160] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[168] = 0;
        *(uint64_u *)&local_b20[176] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[184] = 0x1ffff;
        *(uint32_u *)&local_b20[192] = 0;
        *(uint64_u *)&local_b20[208] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[216] = 0;
        *(uint64_u *)&local_b20[224] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[232] = 0x1ffff;
        *(uint32_u *)&local_b20[240] = 0;
        *(uint64_u *)&local_b20[256] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[264] = 0;
        *(uint64_u *)&local_b20[272] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[280] = 0x1ffff;
        *(uint32_u *)&local_b20[288] = 0;
        *(uint64_u *)&local_b20[304] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[312] = 0;
        *(uint64_u *)&local_b20[320] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[328] = 0x1ffff;
        *(uint32_u *)&local_b20[336] = 0;
        *(uint64_u *)&local_b20[352] = 0xffffffffffffffff;
        *(uint64_u *)&local_b20[360] = 0;
        *(uint64_u *)&local_b20[368] = 0xffffffffffffffff;
        *(uint32_u *)&local_b20[376] = 0x1ffff;
        *(uint32_u *)&local_b20[384] = 0;
        if (v344 != 0) {
            if (*(uint8_t *)&local_c8a[50] == 0 && *(uint8_t *)(*(uint64_u *)&local_c8a[18] + 250) <= 6 && v196 > *(float_u *)(g_149e2d300 + ((uint64_t)*(uint8_t *)&g_149e2d30c << 2))) {
                v363 = *(ptr_u *)&local_c8a[18];
                if (VCALL(v363, 44)(v363, 0x1ffff)   != 0) {
                    v364 = *(ptr_u *)&local_c8a[18];
                    ((void (*)(FD_ANYARGS))sub_1420f7250)(VCALL(v364, 44)(v364),   &v365);
                    if (VCALL(v364, 44)(v364)   != 0 && as_f32((uint32_t)v365) > *(float_u *)(g_149e2d310 + ((uint64_t)*(uint8_t *)&g_149e2d31c << 2))) {
                        sub_1419be710(*(uint32_u *)(*(uint64_u *)&local_c8a[18] + 156), v196, v365);
                    }
                }
            }
            if (v196 > *(float_u *)(g_149d17254 + ((uint64_t)*(uint8_t *)&g_149d17260 << 2))) {
                sub_14244bc80(v166, 0xd418625e, (uint32_t)v269);
            }
            v366 = (struct s_140944800_138 *)sub_14506c3d0(*(uint32_u *)(*(uint64_u *)&local_c8a[18] + 156));
            if (v366 != NULL && (v366->f0x680_8 & 4) != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_528)));
                v367 = *(uint32_u *)&local_c18[64];
                *(uint64_u *)&local_ba8[8] = 0;
                *(uint64_u *)&local_ba8[16] = 0xffffffffffffffff;
                sub_140ca2fb0(v166, ((struct s_1402232b0_2 *)(local_528)), (uint32_t)v269, v367);
                sub_141f72a90(((struct s_1402232b0_2 *)(local_528)), ((struct s_1400016d0_33 *)(v343->f0x40_64)));
                v368 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(local_b40, 0xb0cd054e, v368);
                *(uint64_u *)local_ba8 = (uint64_t)*(uint32_u *)local_b40 | 0xffffffff00000000;
                *(uint64_u *)&local_ba8[8] = 0xffffffff628cb55f;
                sub_1413280b0(((struct s_14077d5c0_0 *)(local_ba8)));
                v369 = *(uint128_u *)local_ba8;
                *(uint64_u *)&local_938[16] = *(uint64_u *)&local_ba8[16];
                *(uint128_t *)local_938 = v369;
                sub_14244ae40(v166, ((struct s_1409d8bb0_32 *)(local_b40)), ((struct s_140001830_35 *)(local_938)), ((struct s_14544bea0_1 *)(local_528)), v196, (uint32_t)v208, (uint32_t)v269, 1, 0, 0);
                sub_144de1380(((void *)(*(uint64_u *)&local_b90[64])));
            }
            if (*(uint8_t *)&local_c50[24] != 0) {
                if ((uint8_t)sub_141f72bb0(v362, *(uint64_u *)(*(uint64_u *)&local_c99[1] + 72), 0xffffffff00000000) == 0) {
                    v370 = *(uint8_t *)&local_c8a[30];
                    *(uint8_t *)&local_c8a[30] = v370 ^ 1;
                    if (v370 == 1) goto L_b431;
                }
                v166->f0x2bc_32 = 0;
                goto L_b447;
            }
        L_b431:
            v371 = v166->f0x2bc_32;
            if (v371 != 0) {
                v372 = (struct s_140944800_80 *)v166->f0x2c0_64;
                v373 = (uint64_t)v371 * 48 + (uint64_t)v372;
                do {
                    v374 = (struct s_140944800_76 *)v372->f0x8_64;
                    if (v374 == NULL || v372->f0x2c_32 != (uint32_t)v269) goto continue_b444;
                    sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_140003a10_33 *)(v374)), ((struct s_140003a10_33 *)(*(uint64_u *)(*(uint64_u *)&local_c99[1] + 40))), 0xed0e9e90, 0x3350be1);
                    v375 = *(uint32_u *)&local_b20[384];
                    if (v375 == 0) {
                        v376 = 0;
                    } else {
                        v377 = *(uint32_u *)local_528;
                        v378 = *(uint32_u *)&local_528[8];
                        v379 = ((int64_t)v375 << 4) + ((int64_t)v375 << 5);
                        v380 = 0;
                        do {
                            v381 = sub_144e66270(v377);
                            v382 = (uint64_t)local_d08 + v380;
                            v383 = ((uint64_t)(uint32_t)v381 << 32) | v378;
                            v384 = sub_144e66270(*(uint32_u *)(v382 + 504));
                            if (v383 == (*(uint32_u *)(v382 + 512) | (v384 << 32))) {
                                v269 = *(uint64_u *)&local_c8a[34];
                                v166 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_c8a[42]));
                                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                                goto continue_b444;
                            }
                            v380 = v380 + 48;
                        } while (v379 != v380);
                        v385 = *(uint32_u *)&local_b20[384];
                        if (v385 == 8) {
                            v269 = *(uint64_u *)&local_c8a[34];
                            v166 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_c8a[42]));
                            v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                            goto continue_b444;
                        }
                        v376 = v385;
                    }
                    v386 = *(uint128_t *)local_528;
                    v387 = *(uint64_u *)&local_528[16];
                    v388 = zext256_64(v372->f0x28_64);
                    v389 = v372->f0x0_32;
                    v390 = v372->f0x8_64;
                    *(uint32_u *)&local_b20[384] = v376 + 1;
                    v391 = (uint64_t)local_d08 + (int64_t)(int32_t)v376 * 48;
                    *(uint32_u *)(v391 + 488) = v389;
                    *(uint64_u *)(v391 + 496) = v390;
                    *(v256_u *)(v391 + 504) = v_shuffle32x8(concat256_128(v387, v386), v_shuffle64x4(v388, v388, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v269 = *(uint64_u *)&local_c8a[34];
                    v166 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_c8a[42]));
                    v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                continue_b444:
                    v372 = ((struct s_140944800_80 *)(((char *)((void *)v372)) + 48));
                } while ((uint64_t)v372 != v373);
            }
        L_b447:
            v392 = *(uint32_u *)&local_b20[384];
            if (v392 != 0) {
                v393 = ((int64_t)v392 << 4) + ((int64_t)v392 << 5);
                v394 = 0;
                do {
                    v395 = (uint64_t)local_d08 + v394;
                    v396 = v395 + 532;
                    v397 = *(uint32_u *)v396;
                    if (v397 == (uint32_t)v269) {
                        v398 = (uint128_t)as_u32(v196);
                    } else {
                        v398 = sub_140ca3b80(((struct s_140ca3b80_0 *)(v166)), v397);
                    }
                    sub_1443d2470(((struct s_1400b2cf0_38 *)(local_8c8)));
                    v399 = v395 + 504;
                    if ((uint32_t)sub_144e66270(*(uint32_u *)v399) != 0) {
                        sub_142449f20(((struct s_1400b2cf0_38 *)(local_8c8)), *(uint32_u *)(*(uint64_u *)(v395 + 496) + 44));
                    }
                    v400 = (struct s_140944800_143 *)v343->f0x30_64;
                    if (v400 != NULL) {
                        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_8c8)), v400->f0x8_32);
                    }
                    v401 = *(uint128_u *)v399;
                    v402 = v395 + 488;
                    v403 = *(uint32_u *)v402;
                    v404 = v395 + 496;
                    v405 = *(uint64_u *)v404;
                    v406 = *(uint32_u *)v396;
                    *(uint64_u *)&local_958[16] = *(uint64_u *)(v395 + 520);
                    *(uint128_t *)local_958 = v401;
                    sub_14244ae40(v166, ((struct s_1409d8bb0_32 *)(local_528)), ((struct s_140001830_35 *)(local_958)), ((struct s_14544bea0_1 *)(local_8c8)), (uint32_t)v398, (uint32_t)v208, v406, 0, v405, v403);
                    *(uint64_u *)local_528 = 0xffffffffffffffff;
                    *(uint64_u *)&local_528[8] = 0;
                    *(uint64_u *)&local_528[16] = 0xffffffffffffffff;
                    v407 = sub_1454279f0(((struct s_1400016d0_33 *)(v343->f0x40_64)));
                    v408 = ((struct s_140944800_144 *)(*(ptr_u *)&local_c99[1]));
                    if ((uint8_t)v407 != 0) {
                        if ((uint8_t)sub_1454289d0(((struct s_1400016d0_33 *)(v408->f0x40_64))) != 0) {
                            sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_140003a10_33 *)(*(uint64_u *)v404)), ((struct s_140003a10_33 *)(v408->f0x28_64)), 0x64d1b9d0, 0xe26987bb);
                        }
                    }
                    sub_145213ee0(((struct s_140196350_32 *)(&local_528[16])), ((struct s_140196350_32 *)(local_ba8)));
                    if (*(uint32_u *)local_ba8 - 1 >= 0xfffffffd) {
                        sub_14077d5c0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_140003a10_33 *)(*(uint64_u *)v404)), ((struct s_140003a10_33 *)(v408->f0x28_64)), 0x732628c, 0x542bc876);
                    }
                    v409 = *(uint32_u *)local_528;
                    v410 = *(uint32_u *)&local_528[8];
                    v411 = ((uint64_t)(uint32_t)sub_144e66270(v409) << 32) | v410;
                    v412 = sub_144e66270(*(uint32_u *)v399);
                    v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                    if (v411 == (*(uint32_u *)(v395 + 512) | (v412 << 32))) goto continue_b466;
                    sub_1443d2470(((struct s_1400b2cf0_38 *)(local_8c8)));
                    if ((uint32_t)sub_144e66270(v409) != 0) {
                        sub_142449f20(((struct s_1400b2cf0_38 *)(local_8c8)), *(uint32_u *)(*(uint64_u *)v404 + 60));
                    }
                    v413 = (struct s_140944800_143 *)v343->f0x30_64;
                    if (v413 != NULL) {
                        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_8c8)), v413->f0x8_32);
                    }
                    v414 = *(uint128_u *)local_528;
                    v415 = *(uint64_u *)v404;
                    v416 = *(uint32_u *)v396;
                    v417 = *(uint32_u *)v402;
                    *(uint64_u *)&local_978[16] = *(uint64_u *)&local_528[16];
                    *(uint128_t *)local_978 = v414;
                    sub_14244ae40(v166, ((struct s_1409d8bb0_32 *)(local_ba8)), ((struct s_140001830_35 *)(local_978)), ((struct s_14544bea0_1 *)(local_8c8)), (uint32_t)v398, (uint32_t)v208, v416, 1, v415, v417);
                continue_b466:
                    v269 = *(uint64_u *)&local_c8a[34];
                    v394 = v394 + 48;
                } while (v393 != v394);
            }
        }
        v418 = *(uint64_u *)&local_c50[48];
        *(uint64_u *)&local_c18[32] = (uint32_t)*(uint64_u *)&local_c18[32] | 0x7ff;
        v419 = *(uint8_t *)&local_c8a[50];
        *(uint64_u *)&local_c50[48] = (v418 & 0xffffffffffffff00) | (((uint8_t)v418 & 0xe0) | 0xf);
        if (v419 == 0) {
            v420 = *(uint32_u *)local_c50;
            v421 = *(uint32_u *)&local_c50[8];
            v422 = ((uint64_t)(uint32_t)sub_144e66270(v420) << 32) | v421;
            v423 = sub_144e66270(*(uint64_u *)&local_c50[40]);
            v424 = *(uint32_u *)&local_c8a[2];
            if (v422 != ((uint32_t)v340 | (v423 << 32))) {
                sub_1443d2470(((struct s_1400b2cf0_38 *)(local_8c8)));
                v425 = sub_144e66270(v420);
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                if ((uint32_t)v425 != 0) {
                    sub_142449f20(((struct s_1400b2cf0_38 *)(local_8c8)), *(uint32_u *)(v343->f0x28_64 + 60));
                }
                v426 = (struct s_140944800_143 *)v343->f0x30_64;
                v269 = *(uint64_u *)&local_c8a[34];
                if (v426 != NULL) {
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_8c8)), v426->f0x8_32);
                }
                v427 = *(uint128_u *)local_c50;
                v428 = v343->f0x58_32;
                *(uint64_u *)&local_998[16] = *(uint64_u *)&local_c50[16];
                *(uint128_t *)local_998 = v427;
                sub_14244ae40(v166, ((struct s_1409d8bb0_32 *)(local_528)), ((struct s_140001830_35 *)(local_998)), ((struct s_14544bea0_1 *)(local_8c8)), v196, (uint32_t)v208, (uint32_t)v269, 1, 0, v428);
                v429 = *(uint64_u *)local_528;
                v430 = *(uint8_t *)&local_c99[13];
                *(uint64_u *)&local_c18[32] = v429 >> 32;
                *(uint64_u *)&local_c50[48] = v429 >> 48;
                *(uint64_u *)&local_b90[40] = v429 >> 56;
                if (v430 != 0) {
                    v166->f0x2ad_8 = 1;
                }
            } else {
                v343 = ((struct s_140944800_117 *)(*(ptr_u *)&local_d08[96]));
                v269 = *(uint64_u *)&local_c8a[34];
                v429 = 0;
            }
        } else {
            v424 = *(uint32_u *)&local_c8a[2];
            *(uint32_u *)local_c50 = 0xffffffff;
            v429 = 0;
        }
        v431 = (struct s_140944800_146 *)sub_1409404a0(*(uint64_u *)&local_c8a[18]);
        if (v431 != NULL) {
            v431->f0x18_32 = v424;
            v166->f0x288_32 = 0x3f800000;
            if (v196 > 0.1f) {
                v431->f0x22_8 = 1;
                v431->f0x1c_f32 = v196;
            }
            *(uint128_t *)v431 = *(uint128_t *)v343;
        }
        if (*(uint8_t *)(local_d08 + v269 + 126) == 1) {
            v432 = (struct s_140944800_147 *)sub_140ee4b40(v343->f0x98_32);
            if (v432 != NULL) {
                v433 = v432->f0x18_32;
                v434 = (uint64_t)v433 & 0x1ffff;
                if (v434 != 0x1ffff) {
                    v435 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v433 >> 17) & 0x1f) << 3))));
                    if (v435 != NULL) {
                        v436 = *(uint32_u *)(v435->f0x28_64 + (v434 << 2));
                        if (((v436 >> 17) & 0x3ff) == v433 >> 22) {
                            v437 = v435->f0x30_32;
                            if ((v436 & v437) == v437) {
                                v438 = (void *)v435->f0x0_64;
                                if (v438 != NULL) {
                                    v439 = (uint32_t)v434 * v435->f0x8_32;
                                    *(uint128_t *)v432 = v_shlv64x2(insert128((uint128_t)*(uint8_t *)&local_b90[48], *(uint8_t *)&local_c50[48], 64, 8), u128(0x30, 0x38)) | v_shlv64x2(insert128((uint128_t)*(uint8_t *)&local_c18[56], *(uint8_t *)&local_b90[40], 64, 8), u128(0x38, 0x30)) | (pshufb(insert128((uint128_t)*(uint32_u *)&local_c18[48], *(uint16_u *)&local_c18[32], 16, 16), u128(0x8080030280808080, 0x8080010080808080)) | v_shuffle32x4(v_shuffle64x2((uint128_t)*(uint64_u *)&local_c18[24], (uint128_t)v429, 0, 2), 0, 0, 5, 2, 7));
                                    v440 = ((char *)(v438)) + v439;
                                    v441 = *(uint128_t *)(((char *)(v440)) + 112);
                                    v442 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v441, v441, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v443 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v442, v442, 1, 3)), 0x4200000042000000, v_fneg32x4(v441)), *(uint128_u *)v343);
                                    v444 = v_shuffle32x4(v_fmul32x4(v443, *(uint128_u *)(((char *)(v440)) + 64)), 0, 0, 1, 2, 7);
                                    v445 = v_shuffle32x4(v_fmul32x4(v443, *(uint128_u *)(((char *)(v440)) + 80)), 0, 0, 1, 2, 7);
                                    v446 = v_shuffle32x4(v_fmul32x4(v443, *(uint128_u *)(((char *)(v440)) + 96)), 0, 0, 1, 2, 7);
                                    v447 = v_fadd32x4(v_shuffle32x4(v446, v445, 0, 2, 4, 6), v_shuffle32x4(v446, v445, 1, 3, 5, 7));
                                    v448 = v_fadd32x4(v_shuffle32x4(v444, v445, 0, 2, 4, 6), v_shuffle32x4(v444, v445, 1, 3, 5, 7));
                                    *(uint128_t *)(((char *)((void *)v432)) + 32) = v_fadd32x4(v_shuffle32x4(v448, v447, 0, 2, 4, 6), v_shuffle32x4(v448, v447, 1, 3, 5, 7));
                                }
                            }
                        }
                    }
                }
            }
        }
        v449 = *(uint128_t *)v343;
        *(uint32_u *)&local_c18[80] = *(uint32_u *)&local_c18[80] + 1;
        *(uint128_t *)(((char *)((void *)v343)) + 16) = v449;
        sub_1443e12e0(((struct s_1443e12e0_0 *)(v343->f0x28_64)));
        sub_144de1380(((void *)(*(uint64_u *)&local_b90[72])));
    continue_b211:
        v194 = v194 + 4;
    } while (v194 != 8);
    v450 = *(uint32_u *)&local_c18[80];
    if (v450 >= 1) {
        sub_1443e1890(((struct s_14003d350_38 *)(v166->f0x40_64)));
        sub_1443e1890(((struct s_14003d350_38 *)(v166->f0x140_64)));
    }
    *(uint64_u *)&local_c8a[10] = v450 + *(uint32_u *)&local_c18[76];
    return *(uint64_u *)&local_c8a[10];
}
