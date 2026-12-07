#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fcdf0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce20.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1405b6920.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/animation/animation_141479bf0.h"
#include "americas/src/sub_story/game/network/network_1414e7030.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/network/network_14186d380.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/task/ai_141fb19c0.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f730.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ced0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/task/ai_143531bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143532920.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/task/ai_1436b8f30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436dbf60.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144dee960.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450712f0.h"
#include "americas/src/sub_story/game/peds/peds_145071380.h"
#include "americas/src/sub_story/game/camera/camera_145071410.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_1450714c0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073d60.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450eb5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/system/system_1451fbde0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"
#include "americas/src/sub_story/game/peds/peds_1455b6c00.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void sub_1401ad270(struct s_1401ad270_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    struct s_1401ad270_32 *v2;
    uint64_t v4, v9, v11, v15;
    struct s_1401ad270_33 *v6, *v7;
    void *v8, *v12;
    struct s_1401ad400_1 *v10;
    struct s_1401ad680_0 *v13;
    int32_t v14;
    uint64_t local_38;

    v1 = a1->f0x1a18_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1401ad270_32 *)(*(ptr_u *)(a1->f0x1a10_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_1401ad3e0;
        local_38 = 0;
        v3 = v2->f0xc_32;
        if (v3 == 0) break;
        v4 = 0;
        v5 = v3;
        v6 = NULL;
        do {
            v7 = ((struct class_14648d780 *)(*(ptr_u *)(v2->f0x10_64 + (v4 << 3))));
            if (v7 != NULL) {
                sub_1401ad4c0(a1->f0x40138_64, v7);
                sub_1401ae240(((struct s_1400df830_33 *)(a1)), ((struct s_1401ad7b0_1 *)(a1->f0x40138_64)), v7);
                sub_1401ad5a0(v7, &local_38);
                v5 = v2->f0xc_32;
                v6 = (v7->f0x148_8 & 0x40) != 0 ? v7 : v6;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
        v8 = (void *)local_38;
        if (__builtin_expect(!!(((v6 == v8) | (v6 == NULL)) == 0), 0)) {
            sub_1401aeeb0(v6);
            v5 = v2->f0xc_32;
        }
        if (v5 == 0) break;
        v9 = 0;
        do {
            v10 = ((struct class_14648d780 *)(*(ptr_u *)(v2->f0x10_64 + (v9 << 3))));
            if (v10 != NULL) {
                sub_1401ad920(((struct s_1401ad7b0_1 *)(a1->f0x40138_64)), v10, v8);
                sub_1401ad400(((struct s_1436dabb0_0 *)(a1)), v10);
                sub_1401ad7b0(((struct s_1400065c0_32 *)(a1)), ((struct s_1401ad7b0_1 *)(a1->f0x40138_64)), v10);
                v5 = v2->f0xc_32;
            }
            v9 = v9 + 1;
            v11 = v5;
        } while (v9 < v11);
        if (v5 == 0) break;
        v12 = (void *)v2->f0x10_64;
        sub_1401aded0(v12, ((char *)(v12)) + (v11 << 3), v11);
        v13 = ((struct s_14006e770_32 *)(*(ptr_u *)v2->f0x10_64));
        if (v13 == NULL) break;
        v14 = v2->f0xc_32 - 1;
        if (v14 < 0) break;
        v15 = (uint32_t)v14;
        for (;;) {
            sub_1401ad680(v13, ((struct class_14648d780 *)(*(uint64_u *)(v2->f0x10_64 + (v15 << 3)))));
            if (v15 == 0) {
                return;
            }
            v15 = v15 - 1;
        }
    continue_1401ad3e0:
        v2 = (struct s_1401ad270_32 *)v2->f0x38_64;
    }
    return;
}

void sub_1401ad400(struct s_1436dabb0_0 *a1, struct s_1401ad400_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8;
    uint64_t v2;
    struct s_1401ad400_32 *v5;
    void *v9, *v10;

    if (__builtin_expect(!!((a2->f0x149_8 & 0x10) == 0 || a2->f0x160_32 != 1), 1)) {
        return;
    }
    v1 = a2->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(uint32_u *)(a2->f0x100_64 + (v2 << 2));
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if (__builtin_expect(!!((v4 ^ v7) <= 0x1ffff && (v8 = v5->f0x30_32, (v7 & v8) == v8)), 0)) {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
                    if ((*(uint8_t *)(((char *)(v10)) + 136) & 8) == 0) {
                        sub_1401ade30(a1, ((struct class_1464de9c0 *)(v10)));
                        v3 = a2->f0xfc_32;
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

void sub_1401ad4c0(uint64_t a1, struct s_1401ad4c0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_18[8];

    v1 = sub_1450712f0(a2->f0xfc_32, ((void *)(a2->f0x100_64)), local_18);
    v2 = a2->f0xa8_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 >> 14) & 1) {
            a2->f0x148_8 = a2->f0x148_8 | 4;
        }
        if ((v2 >> 12) & 1) {
            a2->f0x148_8 = a2->f0x148_8 | 2;
        }
        if ((v2 >> 13) & 1) {
            a2->f0x148_8 = a2->f0x148_8 | 8;
        }
        if ((int16_t)v2 <= -1) {
            a2->f0x149_8 = a2->f0x149_8 | 4;
        }
        if ((v2 >> 16) & 1) {
            a2->f0x148_8 = a2->f0x148_8 | 0x10;
        }
    }
    v3 = sub_1401ad590((uint16_t)v2, a2->f0xdc_32);
    a2->f0x148_32 = ((uint32_t)(uint8_t)v3 << 12) | (a2->f0x148_32 & 0xffffefff);
    a2->f0x160_32 = 1;
    a2->f0x168_64 = 0x100000001;
    VCALL(a2, 11)(a2, a1); return;
}

int32_t sub_1401ad590(uint16_t a1, uint32_t a2)
{
    return sub_144f9a2a0(a1, a2);
}

void sub_1401ad5a0(struct s_1401ad5a0_0 *a1, void *a2)
{
    struct s_1401ad5a0_0 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v8;
    uint8_t v5, v7;

    v1 = ((struct class_14648d780 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(ptr_u *)a2 = a1;
        return;
    }
    v2 = a1->f0xa8_32;
    v3 = sub_144f9a2a0((uint16_t)v2, a1->f0xdc_32);
    v4 = v1->f0xa8_32;
    v5 = (uint8_t)((a1->f0x148_32 >> 8) & 1) & (uint8_t)v3;
    if ((uint8_t)sub_144f9a2a0((uint16_t)v4, v1->f0xdc_32) != 0) {
        if (v5 == 0) {
            return;
        }
        if ((v1->f0x149_8 & 1) == 0) {
            *(ptr_u *)a2 = a1;
            return;
        }
        if (__builtin_expect(!!((v2 >> 22) & 1), 1)) {
            v6 = v4;
            v7 = 0;
        } else {
            v8 = sub_1401aefc0(a1, 0);
            v1 = ((struct class_14648d780 *)(*(ptr_u *)a2));
            v6 = v1->f0xa8_32;
            v7 = (uint8_t)v8 ^ 1;
        }
        if ((v6 >> 22) & 1) {
            return;
        }
        if ((v7 | (uint8_t)sub_1401aefc0(v1, 0)) != 0) {
            return;
        }
    } else if (v5 == 0) {
        return;
    }
    *(ptr_u *)a2 = a1;
    return;
}

void sub_1401ad680(struct s_1401ad680_0 *a1, struct s_1401ad680_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v13;
    uint64_t v7;
    struct s_1401ad680_32 *v10;
    void *v14, *v15, *v16;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x148_32;
    v2 = (v1 << 1) & 0x200;
    v3 = (v1 & 0xfffffdff) | v2;
    if ((void *)a1 != a2) {
        v4 = a1->f0xa8_32;
        v5 = a2->f0xa8_32;
        if (__builtin_expect(!!((v4 & v5 & 0x40000) != 0 && ((v5 | v4) & 0x1000000) == 0), 1)) {
            a2->f0x148_32 = v3 & 0xfffffeff;
            if (v2 != 0) {
                sub_14203f730(a2);
            }
            v6 = a2->f0xfc_32;
            if (v6 == 0) {
                return;
            }
            v7 = 0;
            v8 = v6;
            do {
                v9 = *(uint32_u *)(a2->f0x100_64 + (v7 << 2));
                if (v9 == 0x1ffff) goto continue_b13;
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((v9 ^ v12) > 0x1ffff) goto continue_b13;
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) goto continue_b13;
                v14 = (void *)v10->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
                    v16 = ((char *)(v15)) + 136;
                    *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffffff7;
                    sub_1401ae630(((struct class_1464de9c0 *)(v15)), 27);
                    v8 = a2->f0xfc_32;
                }
            continue_b13:
                v7 = v7 + 1;
            } while (v7 < v8);
            return;
        }
    }
    a2->f0x148_32 = v3 | 0x100;
    if (v2 == 0) {
        sub_14186d380(a2); return;
    }
    return;
}

void sub_1401ad7b0(struct s_1401ad7b0_0 *a1, struct s_1401ad7b0_1 *a2, struct s_1401ad7b0_2 *a3)
{
    uint64_t v1, v4, v7, v8, v11;
    uint32_t v2, v5;
    struct s_1401ad7b0_32 *v3;
    void *v6, *v10;
    struct s_1401ad7b0_33 *v9;

    if (__builtin_expect(!!((a3->f0x149_8 & 0x10) == 0), 1)) {
        return;
    }
    if (a3->f0x160_32 != 1) {
        return;
    }
    v1 = sub_1401addb0(a3, ((struct s_140003340_34 *)(a2->f0x10_64)));
    a3->f0x160_32 = v1;
    v2 = a3->f0xfc_32;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)v1 != 1), 1)) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = (void *)(v3->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v4 << 2)) & 0x1ffff) * v3->f0x8_32);
            if ((*(uint8_t *)(((char *)(v6)) + 136) & 8) == 0) {
                v7 = sub_1401aec80(((struct class_1464de9c0 *)(v6)), a2);
                if (__builtin_expect(!!((uint32_t)v7 != 1), 0)) {
                    sub_1401ae770(((struct class_1464de9c0 *)(v6)), (uint32_t)v7);
                }
                sub_1401ae630(((struct class_1464de9c0 *)(v6)), (uint32_t)v1);
                v5 = a3->f0xfc_32;
                v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
            }
            v4 = v4 + 1;
            if (v4 >= v5) {
                return;
            }
        }
    }
    v8 = 0;
    for (;;) {
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
        v10 = (void *)(v9->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v8 << 2)) & 0x1ffff) * v9->f0x8_32);
        if ((*(uint8_t *)(((char *)(v10)) + 136) & 8) == 0) {
            v11 = sub_1401aec80(((struct class_1464de9c0 *)(v10)), a2);
            if (__builtin_expect(!!((uint32_t)v11 != 1), 0)) {
                sub_1401ae770(((struct class_1464de9c0 *)(v10)), (uint32_t)v11);
            }
            if ((uint8_t)sub_1400fcdf0(((void *)(a1->f0x10_64)), *(uint32_u *)(((char *)(v10)) + 36)) == 0) {
                sub_1401ae630(((struct class_1464de9c0 *)(v10)), 17);
            } else {
                sub_145073d60(((struct class_1464de9c0 *)(v10)), a2);
            }
        }
        v8 = v8 + 1;
        if (v8 >= a3->f0xfc_32) break;
    }
    return;
}

void sub_1401ad920(struct s_1401adba0_0 *a1, struct s_1401ad920_1 *a2, void *a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    uint8_t v3, v4, v7;
    uint8_t local_39;
    uint64_t local_38;

    v1 = sub_144f9a2a0((uint16_t)a2->f0xa8_32, a2->f0xdc_32);
    v2 = a2->f0x148_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = (a3 == a2) & (uint8_t)((v2 >> 8) & 1);
        if (((uint8_t)v2 & 0x40) != 0) {
            if (v3 == 0) {
                sub_1401aeeb0(a2);
            }
        } else if (v3 != 0) {
            sub_1401b17f0(a2);
        }
    } else if (((uint8_t)v2 & 0x40) != 0) {
        sub_1401aeeb0(a2);
    }
    if (__builtin_expect(!!((a2->f0x148_8 & 0x40) == 0), 0)) {
        sub_1401adba0(a1, a2);
        return;
    }
    v4 = (uint8_t)sub_1401adae0(a2->f0x154_32, 0x80000000);
    if (v4 != 0) {
        sub_1401adba0(a1, a2);
    }
    local_39 = 0;
    if (__builtin_expect(!!((a2->f0xaa_8 & 0x40) != 0), 0)) {
        sub_1401adae0(a2->f0x154_32, 0x2000000000);
        sub_1401af120(a2);
        sub_1401adb10(a2->f0x154_32);
    } else {
        v5 = sub_1401aefc0(a2, &local_39);
        v6 = sub_1401adae0(a2->f0x154_32, 0x2000000000);
        v7 = (uint8_t)v6 & local_39;
        if ((uint8_t)v5 != 0) {
            sub_1401af120(a2);
        } else {
            sub_1401adb50(a2);
        }
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_1436d1440(a2->f0x154_32);
        } else {
            sub_1401adb10(a2->f0x154_32);
        }
    }
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1450712f0(a2->f0xfc_32, ((void *)(a2->f0x100_64)), &local_38) != 0), 0)) {
        sub_1436d1470(a2->f0x154_32, ((struct s_140040480_32 *)(local_38)));
    }
    if (v4 != 0) {
        return;
    }
    sub_1401adba0(a1, a2);
    return;
}

int8_t sub_1401adae0(int32_t a1, uint64_t a2)
{
    struct s_1401adae0_32 *v1;

    if (a1 >= 0) {
        v1 = (struct s_1401adae0_32 *)sub_145071380((uint32_t)a1);
        if (v1 != NULL) {
            return (v1->f0x80_64 & a2) != 0;
        }
    }
    return 0;
}

__regs_t sub_1401adb10(int32_t a1)
{
    uint128_t xmm0;
    struct s_1401adb40_0 *rax;

    if (a1 >= 0) {
        rax = (struct s_1401adb40_0 *)((void * (*)(FD_ANYARGS))sub_145071380)((uint32_t)a1,   &xmm0);
        if (rax != NULL) {
            return __tailcall(sub_1401adb40(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1401adb40(struct s_1401adb40_0 *a1)
{
    a1->f0x9d_8 = 0;
    return;
}

void sub_1401adb50(struct s_1401adb50_0 *a1)
{
    int32_t v1;
    struct s_1401adb90_0 *v2;

    v1 = a1->f0x154_32;
    if (v1 >= 0) {
        v2 = (struct s_1401adb90_0 *)sub_145071380((uint32_t)v1);
        if (v2 != NULL) {
            sub_1401adb90(v2);
        }
        a1->f0x148_8 = a1->f0x148_8 | 0x80;
    }
    return;
}

void sub_1401adb90(struct s_1401adb90_0 *a1)
{
    a1->f0x9c_8 = 1;
    return;
}

void sub_1401adba0(struct s_1401adba0_0 *a1, struct s_1401adba0_1 *a2)
{
    uint128_t v1, v14, v15, v16, v17, v19, v20, v21;
    struct s_1401adba0_32 *v2;
    uint32_t v3, v6, v9, v10, v11;
    uint64_t v4, v5;
    struct s_1401adba0_34 *v7;
    struct s_1401adba0_33 *v8;
    uint16_t v12;
    void *v13;
    float v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144f9a2a0((uint16_t)a2->f0xa8_32, a2->f0xdc_32) == 0), 1)) {
        return;
    }
    if (a2->f0x160_32 != 1) {
        return;
    }
    sub_1401aedd0(a2, a1);
    v1 = sub_1401addf0(a2->f0x154_32);
    v2 = (struct s_1401adba0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = sub_1401add90(v2->f0x10_32, ((struct s_1401aea50_1 *)(((char *)((void *)a2)) + 32)));
        v3 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    if (a2->f0xfc_32 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(a2->f0x100_64 + (v5 << 2));
        if (v6 == 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v6 ^ v10) > 0x1ffff) {
                v7 = NULL;
            } else {
                v11 = v8->f0x30_32;
                if ((v10 & v11) != v11) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1401adba0_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                }
            }
        }
        v12 = v7->f0x88_32;
        if (__builtin_expect(!!(((uint8_t)v12 & 8) == 0 && (v12 >> 8) & 1 && v7->f0x78_32 == 1), 0)) {
            v13 = ((char *)((void *)v7)) + 48;
            if ((v7->f0xd3_8 & 2) != 0) {
                sub_1401013c0(&local_98, ((struct s_1401013c0_1 *)(v13)));
            } else {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v13)), &local_98);
            }
            v14 = *(uint128_t *)(a1->f0x0_64 + 112);
            if (__builtin_expect(!!((v7->f0xd3_8 & 4) != 0), 1)) {
                local_78 = v14;
                sub_144dc3790(&local_78, &local_58);
                v15 = v_fsub32x4(local_98, local_58);
                v16 = v_fmul32x4(v15, v15);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 0, 0, 0, 0));
            } else {
                local_88 = v14;
                sub_144dc3790(&local_88, &local_68);
                v19 = v_fsub32x4(local_98, local_68);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            }
            if (__builtin_expect(!!(((uint8_t)v3 & !(as_f32((uint32_t)v1) >= v18)) == 0), 0)) {
                sub_1401ae770(v7, 558);
            } else {
                sub_1401ae630(v7, 557);
            }
            v3 = v3;
        }
        v5 = v5 + 1;
        if (v5 >= a2->f0xfc_32) break;
    }
    return;
}

int8_t sub_1401add90(uint32_t a1, struct s_1401aea50_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1401aea50(a1, a2) == 1;
    return v1;
}

uint64_t sub_1401addb0(struct s_1401addb0_0 *a1, struct s_1401addb0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0xaa_8 & 4) == 0), 1)) {
        return 1;
    }
    if (a2 == NULL) {
        return 442;
    }
    v1 = sub_1401aea50(a2->f0x10_32, ((struct s_1401aea50_1 *)(((char *)((void *)a1)) + 32)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return 1;
}

float sub_1401addf0(int32_t a1)
{
    uint128_t v1;
    struct s_140458040_0 *v2;

    if (a1 < 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140458040_0 *)sub_145071380((uint32_t)a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = sub_140458040(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    return as_f32((uint32_t)v1);
}

void sub_1401ade30(struct s_1436dabb0_0 *a1, struct s_1401ade30_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_145071410(a2->f0x8c_32, ((struct class_14648d780 *)(a2->f0x250_64))) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145071430(a2, 0, 0, 1) == 0), 1)) {
        return;
    }
    a2->f0x8f_8 = a2->f0x8f_8 | 8;
    if ((a2->f0xe1_8 & 0x20) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 117))(a2)   != 0) {
            sub_1436dabb0(a1, a2);
            v1 = a2->f0x8c_32;
            a2->f0x8c_32 = v1 | 0x40000;
            if (!((v1 >> 17) & 1)) {
                a2->f0x8c_32 = v1 | 0x60000;
                a2->f0x238_32 = *(uint32_u *)&g_14a943768;
            }
        }
    }
    return;
}

void sub_1401aded0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v18, v20, v26, v35;
    void *v4, *v12, *v15, *v16, *v25, *v29, *v30, *v33, *v36;
    int64_t v7, v8, v10, v11, v13, v19, v21, v22, v23, v24, v27;
    struct s_1401aded0_33 *v9;
    struct s_1401aded0_36 *v14;
    struct s_1401aded0_37 *v17;
    struct s_1401aded0_40 *v28;
    struct s_1401aded0_32 *v31, *v34;
    uint32_t v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_1436dbf60(((struct s_140095400_0 *)(local_50)), a1, ((void *)(local_70)));
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1401aded0(v4, ((void *)(local_70)), a3);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_1401aded0(a1, ((void *)(v3)), a3);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(a1)) + (v8 << 3) - 8)));
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if ((uint8_t)sub_1401aea00(*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + 16) + 160), *(uint32_u *)(*(uint64_u *)(((char *)(v12)) + 8) + 160)) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (__builtin_expect(!!(v10 >= v8), 1)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(a1)) + (v13 << 3))));
                    if ((uint8_t)sub_1401aea00(v14->f0xa0_32, v9->f0xa0_32) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v14;
                    if (__builtin_expect(!!(v13 < v8), 0)) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v9;
        } while (v8 > 1);
        v15 = (void *)local_70;
        if ((int64_t)((uint64_t)v15 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v16 = ((char *)(v15)) - 8;
            v17 = ((struct s_1401aded0_32 *)(*(ptr_u *)v16));
            v18 = *(uint64_u *)a1;
            local_70 = (uint64_t)v16;
            v19 = (uint64_t)v16 - (uint64_t)a1;
            v20 = v19 >> 3;
            v21 = v20 - 1;
            *(uint64_u *)v16 = v18;
            v22 = v21 >> 1;
            if (__builtin_expect(!!(v22 < 1), 0)) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = ((char *)(a1)) + (v24 << 4);
                    if ((uint8_t)sub_1401aea00(*(uint32_u *)(*(uint64_u *)(((char *)(v25)) + 16) + 160), *(uint32_u *)(*(uint64_u *)(((char *)(v25)) + 8) + 160)) != 0) {
                        v23 = (v24 << 1) + 1;
                    } else {
                        v23 = (v24 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v24 << 3)) = *(uint64_u *)(((char *)(a1)) + (v23 << 3));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3) - 8);
                v23 = v21;
            }
            if (v23 < 1) goto continue_b50;
            for (;;) {
                v26 = v23 - 1;
                v27 = v26 >> 1;
                v28 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(a1)) + (v27 << 3))));
                if ((uint8_t)sub_1401aea00(v28->f0xa0_32, v17->f0xa0_32) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v23 << 3)) = v28;
                if (v26 <= 1) {
                    v23 = 0;
                    break;
                }
                v23 = v27;
            }
        continue_b50:
            v15 = (void *)local_70;
            *(ptr_u *)(((char *)(a1)) + (v23 << 3)) = v17;
        } while (v19 > 8);
        return;
    }
L_b1:
    v29 = ((char *)(a1)) + 8;
    if (((v29 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v30 = a1;
    for (;;) {
        v31 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(v30)) + 8)));
        v32 = v31->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v32, *(uint32_u *)(*(uint64_u *)a1 + 160)) != 0) {
            sub_145744e50(a1, v29, ((char *)(v30)) + 16);
            v33 = a1;
        } else {
            v34 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(v29)) - 8)));
            v35 = sub_1401aea00(v32, v34->f0xa0_32);
            v33 = v29;
            while ((uint8_t)v35 != 0) {
                *(ptr_u *)v33 = v34;
                v34 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(v33)) - 16)));
                v35 = sub_1401aea00(v31->f0xa0_32, v34->f0xa0_32);
                v33 = ((char *)(v33)) - 8;
            }
        }
        v36 = ((char *)(v29)) + 8;
        *(ptr_u *)v33 = v31;
        if (v36 == a2) {
            return;
        }
        v30 = v29;
        v29 = v36;
    }
}

void sub_1401ae240(struct s_1401ae790_0 *a1, struct s_1401ae790_2 *a2, struct s_1401ae240_2 *a3)
{
    uint32_t v1, v2, v3, v7, v9, v10, v11, v16, v17, v18, v19, v21, v25, v28, v31;
    void *v4, *v6, *v12, *v13, *v15, *v24, *v29, *v32, *v38;
    uint64_t v5, v14, v20, v22, v27, v30, v33, v34, v35, v36;
    struct s_1401ae240_32 *v8;
    struct s_1401ae240_35 *v23;
    struct s_1401ae240_33 *v26;
    struct s_1401ae240_34 *v37;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a3->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a3->f0x100_64;
        v5 = v2;
        v6 = ((char *)(v4)) + (v5 << 2);
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if (__builtin_expect(!!((v7 ^ v10) <= 0x1ffff && (v11 = v8->f0x30_32, (v10 & v11) == v11)), 1)) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
                    v14 = sub_144f9ff30(((struct class_1464de9c0 *)(v13)));
                    v15 = ((char *)(v13)) + 136;
                    v16 = *(uint32_u *)v15;
                    if ((uint8_t)v14 == 0) {
                        *(uint32_u *)v15 = v16 | 8;
                    } else if ((v16 >> 20) & 1) {
                        v17 = *(uint32_u *)(((char *)(v13)) + 208);
                        if (__builtin_expect(!!((v17 >> 20) & 1), 0)) {
                            a3->f0x149_8 = a3->f0x149_8 | 4;
                            return;
                        }
                        if ((v17 >> 19) & 1) {
                            v2 = v2 - (uint8_t)sub_1436d1430(a3, *(uint32_u *)(((char *)(v13)) + 36));
                        }
                    }
                    v3 = a3->f0xfc_32;
                    goto continue_b9;
                }
            }
        }
        v18 = v3 - 1;
        if (v18 != v2) {
            *(uint32_u *)v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v18 << 2));
            v5 = a3->f0xfc_32 - 1;
        }
        a3->f0xfc_32 = v5;
        v2 = v2 - 1;
        v3 = v5;
    continue_b9:
        v19 = v2 + 1;
        v2 = v19;
    } while (v2 < v3);
    if (v3 == 0) {
        return;
    }
    local_41 = 0;
    v20 = sub_1401ae790(a1, a3, a2, &local_41);
    a3->f0x160_32 = v20;
    v21 = a3->f0xfc_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        if (__builtin_expect(!!((local_41 & 1) != 0), 0)) {
            v22 = 0;
            for (;;) {
                v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
                v24 = (void *)(v23->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v22 << 2)) & 0x1ffff) * v23->f0x8_32);
                v25 = *(uint32_u *)(((char *)(v24)) + 136);
                if (__builtin_expect(!!(((uint8_t)v25 & 8) == 0 && ((uint32_t)v20 != 1 || (v25 & 0x40000000) != 0)), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 125))(v24)   == 0) {
                        sub_1401ae630(((struct class_1464de9c0 *)(v24)), (uint32_t)v20);
                    }
                }
                v22 = v22 + 1;
                if (v22 >= a3->f0xfc_32) break;
            }
        } else {
            v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
            if ((uint32_t)v20 == 1) {
                v27 = 0;
                v28 = v21;
                for (;;) {
                    v29 = (void *)(v26->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v27 << 2)) & 0x1ffff) * v26->f0x8_32);
                    if ((*(uint32_u *)(((char *)(v29)) + 136) & 0x40000008) == 0x40000000) {
                        sub_1401ae630(((struct class_1464de9c0 *)(v29)), 1);
                        v28 = a3->f0xfc_32;
                        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
                    }
                    v27 = v27 + 1;
                    if (v27 >= v28) break;
                }
            } else {
                v30 = 0;
                v31 = v21;
                do {
                    v32 = (void *)(v26->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v30 << 2)) & 0x1ffff) * v26->f0x8_32);
                    if ((*(uint8_t *)(((char *)(v32)) + 136) & 8) == 0) {
                        sub_1401ae630(((struct class_1464de9c0 *)(v32)), (uint32_t)v20);
                        v31 = a3->f0xfc_32;
                        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
                    }
                    v30 = v30 + 1;
                } while (v30 < v31);
            }
        }
    }
    if ((uint32_t)v20 != 1) {
        return;
    }
    local_42 = 0;
    v33 = sub_1401ae690(a3->f0x11c_32, ((void *)(a3->f0x120_64)));
    v34 = sub_1401ae8f0(a3, a2, &local_42);
    v35 = sub_1401ae6e0(a3);
    a3->f0x164_32 = v33;
    a3->f0x168_32 = v34;
    a3->f0x16c_32 = v35;
    if (a3->f0xfc_32 == 0) {
        return;
    }
    local_43 = local_42;
    v36 = 0;
    do {
        v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
        v38 = (void *)(v37->f0x0_64 + (*(uint32_u *)(a3->f0x100_64 + (v36 << 2)) & 0x1ffff) * v37->f0x8_32);
        if ((*(uint8_t *)(((char *)(v38)) + 136) & 8) != 0) goto continue_b26;
        if ((uint32_t)v33 != 1) {
            sub_1414e7030(((struct class_1464de9c0 *)(v38)), (uint32_t)v33);
        }
        if ((uint32_t)v34 != 1) {
            if ((local_43 & 1) == 0) {
                sub_1401ae770(((struct class_1464de9c0 *)(v38)), (uint32_t)v34);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 125))(v38)   == 0) {
                sub_1401ae770(((struct class_1464de9c0 *)(v38)), (uint32_t)v34);
            }
        }
        if ((uint32_t)v35 != 1) {
            ((struct class_14663e3f0 *)((struct class_14663e3f0 *)v38))->vf7((uint32_t)v35);
        }
        if ((a3->f0x149_8 & 0x10) != 0) goto continue_b26;
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v38))) != 0), 0)) {
            sub_145073d60(((struct class_1464de9c0 *)(v38)), a2);
        }
    continue_b26:
        v36 = v36 + 1;
    } while (v36 < a3->f0xfc_32);
    return;
}

__regs_t sub_1401ae630(struct s_1401ae630_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v3, v5;
    uint64_t v2;
    uint8_t v4;

    v1 = a1->f0x70_32;
    if (v1 == a2) {
        v2 = v1;
    } else {
        v3 = v1 - 7;
        v4 = v3 < 2;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        if (((a2 == 1) & v4) == 0) {
            a1->f0x70_32 = a2;
        }
    }
    if ((a1->f0x88_8 & 0x10) != 0) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_144f9fed0)(a1,   &xmm0);
        if ((uint8_t)v2 == 0) {
            v5 = a1->f0x70_32 - 2;
            if (__builtin_expect(!!(v5 > 4), 0)) {
                return __tailcall(sub_140509740(a1));
            }
            v2 = v5;
        }
    }
    return __regs(  v2,   xmm0);
}

int32_t sub_1401ae690(uint32_t a1, void *a2)
{
    struct s_1401ae690_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 1;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = (void *)v1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + (*(uint32_u *)(((char *)(a2)) + (v3 << 2)) & 0x1ffff) * v1->f0x8_32 + 132);
        if (v4 != 1) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(a1 == v3), 1)) {
            return 1;
        }
    }
    return v4;
}

uint64_t sub_1401ae6e0(struct s_1401ae6e0_0 *a1)
{
    uint64_t v1, v5;
    struct s_1401ae6e0_32 *v2;
    void *v3, *v4, *v6, *v8;
    uint32_t v7;

    if (__builtin_expect(!!((a1->f0x148_8 & 8) != 0), 0)) {
        v1 = 39;
    } else {
        v1 = VCALL(a1, 7)(a1);
        if (__builtin_expect(!!((uint32_t)v1 != 1), 1)) {
            return v1;
        }
        if (a1->f0x13c_32 == 0) {
            return 1;
        }
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = (void *)a1->f0x140_64;
        v4 = (void *)v2->f0x0_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + (*(uint32_u *)(((char *)(v3)) + (v5 << 2)) & 0x1ffff) * v2->f0x8_32;
            v7 = *(uint32_u *)(((char *)(v6)) + 128);
            v8 = ((char *)(v6)) + 140;
            *(uint32_u *)v8 = *(uint32_u *)v8 | 1;
            if (v7 != 1) {
                return v7;
            }
            v5 = v5 + 1;
            if (v5 >= a1->f0x13c_32) break;
        }
        v1 = 1;
    }
    return v1;
}

void sub_1401ae770(struct s_1401ae770_0 *a1, uint32_t a2)
{
    a1->f0x7c_32 = a1->f0x78_32;
    a1->f0x78_32 = a2;
    return;
}

int8_t class_1464cb930::sub_1401ae780()
{
    return sub_14053a920(((uint64_t)this & 0xffffffffffffff00) | this->f0x980_8);
}

uint64_t sub_1401ae790(struct s_1401ae790_0 *a1, struct s_1401ae790_1 *a2, struct s_1401ae790_2 *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v8, v9, v10, v11;
    struct s_1401ae790_32 *v4;
    struct s_1401ae790_33 *v7;

    *(uint8_t *)a4 = 0;
    if ((a2->f0x149_8 & 0x10) == 0) {
        v1 = sub_1401addb0(a2, ((struct s_140003340_34 *)(a3->f0x10_64)));
        if ((uint32_t)v1 != 1) {
            return v1;
        }
    }
    if ((a2->f0xaa_8 & 2) == 0) {
        if (a1->f0x40_32 == 0x621fbdbd) {
            return 231;
        }
    }
    v1 = VCALL(a2, 5)(a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (__builtin_expect(!!(a2->f0x10c_32 != 0), 1)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a2->f0x110_64 + (v2 << 2));
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((v3 ^ v6) > 0x1ffff) {
                    v7 = NULL;
                } else {
                    v8 = v4->f0x30_32;
                    if ((v6 & v8) != v8) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_1401ae790_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                    }
                }
            } else {
                v7 = NULL;
            }
            if ((uint8_t)sub_144f9ff30(v7) == 0) {
                return 483;
            }
            v9 = v7->f0x88_32;
            v10 = v7->f0x70_32;
            v7->f0x88_32 = v9 | 0x40000000;
            if (v10 > 8 || !(((uint32_t)386 >> (v10 & 0x1f)) & 1)) {
                return v10;
            }
            if ((a2->f0xa8_8 & 0x20) != 0) {
                v11 = v7->f0x78_32;
                v7->f0x88_32 = v9 | 0xc0000000;
                if (v11 != 1) {
                    return v11;
                }
            }
            v2 = v2 + 1;
        } while (v2 < a2->f0x10c_32);
    }
    if (__builtin_expect(!!((a2->f0x148_8 & 0x10) == 0), 0)) {
        return 1;
    }
    *(uint8_t *)a4 = 1;
    return 40;
}

uint64_t sub_1401ae8f0(struct s_1401ae8f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1401ae8f0_32 *v3;
    uint32_t v5, v6, v7, v9, v11;
    struct s_1401ae8f0_33 *v8;
    int32_t v10;
    uint8_t v12;

    *(uint8_t *)a3 = 0;
    v1 = VCALL(a1, 6)(a1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x12c_32 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + (v4 << 2));
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = v5 & 0x1ffff;
                v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v5 ^ v7) > 0x1ffff) {
                    v8 = NULL;
                } else {
                    v9 = v3->f0x30_32;
                    if ((v7 & v9) != v9) {
                        v8 = NULL;
                    } else {
                        v8 = (struct s_1401ae8f0_33 *)(v6 * v3->f0x8_32 + v3->f0x0_64);
                    }
                }
            } else {
                v8 = NULL;
            }
            v10 = v8->f0x88_32;
            if (v10 < 0) {
                return 1;
            }
            v8->f0x88_32 = (uint32_t)v10 | 0x80000000;
            v11 = v8->f0x78_32;
            if (v11 != 1) {
                return v11;
            }
            v4 = v4 + 1;
            if (v4 >= a1->f0x12c_32) break;
        }
    }
    v12 = a1->f0x148_32;
    if ((v12 & 2) != 0) {
        v1 = 37;
    } else {
        if (__builtin_expect(!!((v12 & 4) == 0), 0)) {
            return 1;
        }
        v1 = 38;
    }
    *(uint8_t *)a3 = 1;
    return v1;
}

int32_t class_1464eb800::vf6()
{
    return this->f0x18c_32;
}

int8_t sub_1401aea00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1401aea30(a1);
    v2 = (int32_t)sub_1401aea30(a2) < (int32_t)v1;
    return v2;
}

int32_t sub_1401aea30(uint32_t a1)
{
    return sub_145509c60(((void *)(*(uint64_u *)&g_146b7e7a8)), *(uint16_u *)&g_146b7e7c4, a1);
}

uint64_t sub_1401aea50(uint32_t a1, struct s_1401aea50_1 *a2)
{
    uint32_t v1, v4, v5, v10, v14, v17, v18;
    struct s_1401aea50_1 *v2;
    uint64_t v3, v7, v15, v19;
    struct s_1401aea50_32 *v6;
    struct s_1401aea50_33 *v8;
    struct s_1401aea50_34 *v9;
    uint8_t v11;
    uint128_t v12, v13;
    struct s_1401aea50_35 *v16;
    bool v20;
    uint128_t local_48;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_1401aea50_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v3 = (((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0;
        }
    } else {
        v3 = 0;
    }
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        v7 = 457;
    } else {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v8 = (struct s_1401aea50_33 *)sub_144da6540(v6->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_1401aea50_34 *)v8->f0x10c8_64;
                if (v9 != NULL) {
                    v10 = v9->f0x14f0_32;
                    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v10, v9->f0x1540_8) != 0), 0)) {
                        if (sub_144de7c70(v10) == 0) {
                            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v9)) + 5264)), ((struct s_140005a50_0 *)(&local_48)));
                            if ((a2->f0x10_32 & 0x7f) != 4) {
                                v11 = 1;
                                goto L_b9;
                            }
                            v12 = local_48;
                            sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_48);
                            v13 = local_48;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                                return 506;
                            }
                            return 1;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((a2->f0x10_32 & 0x7f) == 4), 0)) {
            return 505;
        }
        v11 = 0;
    L_b9:
        v14 = a2->f0x28_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
            return 504;
        }
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v7 = 504;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v19 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
            if ((v11 | (v19 == 0)) != 0) {
                v7 = 504;
            } else {
                v20 = v19 == (uint64_t)v6;
                v7 = ((uint64_t)v20 << 2) + 499;
                if (__builtin_expect(!!(!v20 && v3 == v19), 0)) {
                    v7 = 1;
                }
            }
        }
    }
    return v7;
}

int32_t sub_1401aec80(struct s_1401aec80_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v12;
    uint8_t v2, v8;
    uint16_t v3;
    void *v4, *v13, *v14;
    uint32_t v5, v10, v15;
    struct s_1401aec80_32 *v9;
    bool v11;
    uint32_t local_b8;
    uint8_t local_b4[4];
    uint8_t local_b0[16];
    uint8_t local_a0[128];

    local_b8 = 1;
    v1 = ((uint64_t)(sub_145071880()));
    v2 = a1->f0x2ea_8;
    if (v2 != 0) {
        v3 = a1->f0x2e8_16;
        if (v3 != 0 && (a1->f0xe0_8 & 0x10) == 0) {
            *(uint16_u *)local_b4 = v3;
            *(uint8_t *)&local_b4[2] = v2;
            *(ptr_u *)&local_b0[8] = local_a0;
            *(uint64_u *)local_b0 = 8;
            *(uint8_t *)&local_b4[3] = 0;
            sub_1403d3f80(((struct class_1465b4a10 *)(v1 + 704)), ((struct s_140143bb0_42 *)(local_b4)), ((struct s_140003fc0_0 *)(local_b0)));
            v4 = *(ptr_u *)&local_b0[8];
            v5 = *(uint32_u *)&local_b0[4];
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    v9 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v4)) + v7 + 8)));
                    if (v9 == NULL) goto continue_b17;
                    v10 = v9->f0x1c_32;
                    v11 = v10 == 3;
                    if (v10 >= 4) break;
                    v8 = v8 | v11;
                continue_b17:
                    v7 = v7 + 16;
                    if (v6 == v7) {
                        if ((v8 & 1) == 0) break;
                        sub_1455c0b00(((struct s_140003fc0_0 *)(local_b0)));
                        return 21;
                    }
                }
                v12 = 0;
                do {
                    v13 = ((char *)(v4)) + v12;
                    if (*(uint64_u *)(((char *)(v13)) + 8) != 0) {
                        v14 = *(ptr_u *)v13;
                        v15 = atomic_add32((uint64_t)v14, 0xffffffff);
                    }
                    v12 = v12 + 16;
                    *(uint128_u *)v13 = 0;
                } while (v6 != v12);
                v4 = *(ptr_u *)&local_b0[8];
            }
            *(uint32_u *)&local_b0[4] = 0;
            if (__builtin_expect(!!((void *)local_a0 != v4 && v4 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
    }
    if ((uint8_t)sub_1450714c0(a1, a2, &local_b8) == 0) {
        return 1;
    }
    return local_b8;
}

__regs_t sub_1401aedd0(struct s_1401aedd0_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v5, v7, v8, v9;
    uint128_t v2;
    struct class_1466227b0 *v3;
    uint64_t v4;
    struct s_1401aedd0_32 *v6;
    void *v10;
    int32_t v11;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = (struct class_1466227b0 *)(uint64_t)v1;
    } else {
        v4 = 0;
        v2 = 0;
        v3 = (struct class_1466227b0 *)(uint64_t)v1;
        do {
            v5 = *(uint32_u *)(a1->f0x100_64 + (v4 << 2));
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b7;
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b7;
            v10 = (void *)v6->f0x0_64;
            if (v10 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144fa4340)(((char *)(v10)) + v7 * v6->f0x8_32, *(uint64_u *)a2,   &xmm0);
                v3 = (struct class_1466227b0 *)(uint64_t)a1->f0xfc_32;
                v2 = insert128(xmm0, as_u32(f32_max_x86(as_f32((uint32_t)xmm0), as_f32((uint32_t)v2))), 0, 32);
            }
        continue_b7:
            v4 = v4 + 1;
        } while (v4 < (uint32_t)(uint64_t)v3);
    }
    v11 = a1->f0x154_32;
    if (v11 >= 0) {
        v3 = (struct class_1466227b0 *)((void * (*)(FD_ANYARGS))sub_145071380)((uint32_t)v11,   &xmm0);
        if (v3 != NULL) {
            return __tailcall(((struct class_1466227b0 *)(v3))->vf15(v2));
        }
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

void sub_1401aeeb0(struct s_1401aeeb0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_1401aeeb0_32 *v5;
    void *v8, *v9;
    uint16_t v10;
    struct s_1401aeeb0_33 *v11;
    struct s_1401aeeb0_34 *v12;
    struct s_1401aeeb0_35 *v13;

    v1 = a1->f0x154_32;
    if (v1 >= 0) {
        sub_1401b1750((uint32_t)v1);
    }
    v2 = a1->f0x48_32;
    v3 = a1->f0x148_32 & 0xffffffbf;
    v4 = (uint64_t)v2 & 0x1ffff;
    a1->f0x148_32 = v3;
    a1->f0x154_32 = 0xffffffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) == 4) {
        sub_1401b24e0(((struct s_1400016d0_33 *)(v9)), 0);
        v10 = a1->f0x148_32;
    } else {
        v10 = v3;
    }
    if (!((v10 >> 11) & 1)) {
        return;
    }
    v11 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1401aeeb0_34 *)sub_144da6540(v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_1401aeeb0_35 *)v12->f0x10c8_64;
        if (v13 != NULL) {
            if ((uint64_t)v9 == sub_144de7c70(v13->f0x14f0_32)) {
                sub_143532920(v11); return;
            }
        }
    }
    return;
}

int8_t sub_1401aefc0(struct s_1401aefc0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10, v19;
    uint32_t v2, v4, v5, v6, v12, v14, v15, v16;
    struct s_1401aefc0_33 *v3;
    void *v7, *v8, *v17, *v18;
    uint8_t v11;
    struct s_1401aefc0_32 *v13;

    if (a1->f0xfc_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(uint32_u *)(a1->f0x100_64 + (v1 << 2));
            if (v2 != 0x1ffff) {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((v2 ^ v5) <= 0x1ffff) {
                    v6 = v3->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v3->f0x0_64;
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                            v9 = sub_144f9fed0(((struct class_1464de9c0 *)(v8)));
                            if ((uint8_t)v9 != 0 && *(uint32_u *)(((char *)(v8)) + 120) == 1) break;
                        }
                    }
                }
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0xfc_32) {
                return 0;
            }
        }
    } else {
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(a1->f0x100_64 + (v10 << 2));
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((v12 ^ v15) <= 0x1ffff) {
                    v16 = v13->f0x30_32;
                    if ((v15 & v16) == v16) {
                        v17 = (void *)v13->f0x0_64;
                        if (v17 != NULL) {
                            v18 = ((char *)(v17)) + v14 * v13->f0x8_32;
                            if (__builtin_expect(!!((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v18))) != 0), 0)) {
                                if (*(uint32_u *)(((char *)(v18)) + 120) == 1) {
                                    if (*(uint32_u *)(((char *)(v18)) + 132) == 1) {
                                        v9 = 0;
                                        break;
                                    }
                                    v11 = 1;
                                }
                            }
                        }
                    }
                }
            }
            v19 = a1->f0xfc_32;
            v10 = v10 + 1;
            if (v10 < v19) continue;
            if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
                v9 = (v19 & 0xffffffffffffff00) | 1;
                break;
            }
            return 0;
        }
        *(uint8_t *)a2 = v9;
    }
    return 1;
}

void sub_1401af120(struct s_1401af120_0 *a1)
{
    int32_t v1;
    struct s_1401af160_0 *v2;

    v1 = a1->f0x154_32;
    if (v1 >= 0) {
        v2 = (struct s_1401af160_0 *)sub_145071380((uint32_t)v1);
        if (v2 != NULL) {
            sub_1401af160(v2);
        }
    }
    a1->f0x148_8 = a1->f0x148_8 & 0x7f;
    return;
}

void sub_1401af160(struct s_1401af160_0 *a1)
{
    a1->f0x9c_8 = 0;
    return;
}

uint64_t class_1464eb800::vf11(void *a2)
{
    uint32_t v1, v4, v6, v12, v14;
    uint64_t v2, v8, v15;
    struct s_1401af390_1 *v3, *v5, *v10;
    uint8_t v7, v9, v13, v16;
    bool v11;

    v1 = this->f0x188_32;
    v2 = this->f0x180_64;
    this->f0x180_64 = 1;
    v3 = ((struct s_1401af390_1 *)(*(ptr_u *)a2));
    v4 = (uint32_t)sub_1401af390(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x48_32))), v3, this);
    this->f0x188_32 = v4;
    v5 = ((struct s_1401af390_1 *)(*(ptr_u *)a2));
    v6 = (uint32_t)sub_1401b0df0(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x48_32))), v5, this);
    this->f0x18c_32 = v6;
    if (v6 != 1) {
        v7 = 0;
        v8 = 2;
        v9 = 0;
    } else {
        v10 = ((struct s_1401af390_1 *)(*(ptr_u *)a2));
        v11 = v4 == 1;
        v12 = (uint32_t)sub_1401b0a70(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x48_32))), v10, this);
        this->f0x18c_32 = v12;
        v13 = v12 == 1;
        v7 = v11 & v13;
        v8 = ((uint64_t)v11 << 1) + 2;
        v9 = v13;
    }
    v14 = this->f0x48_32;
    v15 = sub_1401af2c0(((struct s_140001440_32 *)(sub_144f200a0(v14))), this);
    this->f0x190_32 = v15;
    if (v7 == 0) {
        this->f0x180_64 = v8;
        if ((uint32_t)v15 != 1) {
            v8 = v8 | 8;
            this->f0x180_64 = v8;
        }
    } else {
        v8 = this->f0x180_64;
    }
    if (v1 == 472 || v8 != v2) {
        v16 = (this->f0x188_32 == 1) & v9;
        return sub_1401b1690(((struct s_1400016d0_33 *)(sub_144f200a0(v14))), v16, v8);
    }
    return v15;
}

int32_t sub_1401af2c0(struct s_1401af2c0_0 *a1, struct class_1464eb800 *a2)
{
    uint64_t v1;

    if (a1 != NULL && (a2 == NULL || (a2->f0xab_8 & 2) == 0)) {
        v1 = sub_1401af300(a1->f0x9c_32);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
    }
    return 1;
}

int32_t sub_1401af300(uint32_t a1)
{
    struct s_144f01450_0 *v1;
    struct s_144f3add0_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_144f3add0_0 *)sub_144f01450(v1);
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144f3ad40(v2) == 0) {
        return 1;
    }
    v3 = sub_144f3aef0(a1);
    if (v3 != 0) {
        v4 = sub_14068e100(((void *)(v3 + 1232)), 111);
        if ((uint32_t)v4 != 0) {
            if (60.0f > (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 111)   * 0.001f) {
                return 1;
            }
        }
    }
    return 375;
}

int32_t sub_1401af390(struct s_1401af390_0 *a1, struct s_1401af390_1 *a2, struct class_1464eb800 *a3)
{
    uint32_t v1, v2, v7;
    struct s_1401af390_32 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_1401af390_33 *v6;
    struct s_1401b13b0_0 *v8;
    struct s_140447980_0 *v9;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 33;
    } else if (a2 == NULL) {
        v1 = 457;
    } else {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v2) != 0), 0)) {
            v1 = 224;
        } else {
            v3 = (struct s_1401af390_32 *)sub_144da10f0(v2);
            if (v3 != NULL && (int8_t)v3->f0x3c1_8 < 0) {
                v4 = v3->f0x3b8_32;
                if (v4 >= 1) {
                    v5 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xcf0000) {
                            return 116;
                        }
                        v5 = v5 + 1;
                    } while ((uint64_t)v4 != v5);
                }
            }
            if (a3 == NULL || (a3->f0xab_8 & 2) == 0) {
                v6 = (struct s_1401af390_33 *)sub_144efb270(a2->f0x9c_32);
                if (v6 == NULL) {
                    v7 = v2;
                } else {
                    v8 = (struct s_1401b13b0_0 *)sub_144efb2c0(v6->f0x13c_32);
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        if ((uint8_t)sub_1401b0d50(v8) != 0) {
                            return 126;
                        }
                        v7 = a1->f0x9c_32;
                    } else {
                        v7 = v2;
                    }
                }
            } else {
                v7 = v2;
            }
            v9 = (struct s_140447980_0 *)sub_144fe0500(v7);
            if (v9 != NULL) {
                if ((uint8_t)sub_140447980(v9) != 0) {
                    return 163;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}

uint64_t sub_1401af4b0(void)
{
    struct class_14654d350 *v1;
    uint64_t v2;

    v1 = (struct class_14654d350 *)sub_144dee960();
    v2 = v1->vt->vf5(v1);
    if (*(uint8_t *)&g_149848c01 != (uint8_t)v2) {
        *(uint8_t *)&g_149848c01 = v2;
    }
    return v2;
}

int8_t class_1464a6520__vf113(struct class_1464a6520 *self)
{
    uint8_t v1;
    struct s_1401af4e0_32 *v2;

    v1 = 1;
    if ((self->f0xd8_8 & 4) == 0) {
        v2 = (struct s_1401af4e0_32 *)self->f0xa28_64;
        if (v2 == NULL || (v2->f0x89_8 & 0x40) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t class_1464aa660::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1401af510_32 *v1;
    struct s_1401af5d0_0 *v2;
    uint8_t local_30[24];

    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf71(a2, a3);
    v1 = (struct s_1401af510_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1401af510_32 *)sub_145112f90(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((struct s_1401af5d0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
        if (v2 != NULL) {
            *(uint64_u *)&local_30[16] = 0;
            v1 = (struct s_1401af510_32 *)sub_1401af5d0(v2, ((struct s_1401af5d0_1 *)(local_30)), __noarg);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)&local_30[16]));
                a2->f0xb8_64 = (uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1464a7070::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1401af580_32 *v1;
    uint64_t v2;

    v1 = (struct s_1401af580_32 *)this->f0xa28_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x40_64 != 0), 0)) {
        v2 = ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))));
        sub_140d23cc0(((struct class_1464de9c0 *)(this)), *(uint64_u *)a3, v2);
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf71(a2, a3);
}

int8_t sub_1401af5d0(struct s_1401af5d0_0 *a1, struct s_1401af5d0_1 *a2, uint64_t a3)
{
    struct s_1401af5d0_32 *v1;
    uint32_t v2, v4, v5, v6, v12;
    uint16_t v3;
    uint64_t v7, v8, v10, v11, v13, v14;
    struct s_1401af5d0_33 *v9;

    v1 = (struct s_1401af5d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0xa4_32;
    v3 = v1->f0x70_16;
    if ((int32_t)v2 < 0) {
        if (v3 == 0) {
            return 0;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0xffffffff;
        v7 = 0;
        for (;;) {
            v8 = v4;
            v9 = (struct s_1401af5d0_33 *)sub_145520210(((void *)(v1->f0x68_64)), v4);
            if ((uint8_t)sub_1450eb5a0(a1, v4, a3) == 0) {
                v1 = (struct s_1401af5d0_32 *)a1->f0x40_64;
                a3 = __clobbered_r8;
            } else {
                v10 = sub_1455b6d20(a1->f0x8_32, a1->f0xb8_32, v4);
                v1 = (struct s_1401af5d0_32 *)a1->f0x40_64;
                if ((uint8_t)v10 != 0) {
                    a3 = v8;
                    goto continue_b11;
                }
                v11 = sub_1451fbde0(v1, v4);
                v7 = ((uint64_t)(sub_1455b6c00(a1->f0x54_32, ((void *)(a1->f0x58_64)), v4, (uint8_t)v11)));
                if (__builtin_expect(!!((v9->f0x34_8 & 0x10) != 0), 1)) {
                    a2->f0x0_32 = 0x1ffff;
                    a2->f0x4_32 = v4;
                    break;
                }
                a3 = v8;
                v5 = v5 + 1;
                v6 = v8;
            }
        continue_b11:
            v12 = v4 + 1;
            if (v12 >= v1->f0x70_16) {
                if (v5 != 1) {
                    return 0;
                }
                a2->f0x0_32 = 0x1ffff;
                a2->f0x4_32 = v6;
                break;
            }
            v4 = v12;
        }
        a2->f0x8_32 = 0;
        a2->f0x10_64 = v7;
        a2->f0x18_32 = 0;
        v13 = 0;
    } else {
        if (v2 >= v3) {
            return 0;
        }
        a2->f0x4_32 = v2;
        a2->f0x8_32 = 0;
        v14 = sub_1451fbde0(v1, v2);
        v13 = ((uint64_t)(sub_1455b6c00(a1->f0x54_32, ((void *)(a1->f0x58_64)), v2, (uint8_t)v14)));
        a2->f0x10_64 = v13;
    }
    return 1;
}

void class_146488ca0::sub_1401af710(void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint32_t local_24;

    v1 = this->vt->vf151(this);
    *(uint32_u *)a2 = 0;
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)))));
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
        if (v3 != 0) {
            *(uint32_u *)a2 = v3;
        }
    }
    this->vt->vf150(this, &local_24, a3);
    v4 = local_24;
    if (v4 != 0) {
        *(uint32_u *)a2 = v4;
    }
    return;
}

int32_t class_1464a6520__vf41(struct class_1464a6520 *self)
{
    struct s_1401af780_32 *v1;

    v1 = (struct s_1401af780_32 *)self->f0xa28_64;
    if (v1 == NULL) {
        return sub_145073590(((struct class_146488ca0 *)(self)));
    }
    return v1->f0xec_32;
}

void *sub_1401af7a0(uint64_t a1, struct s_1401af7a0_1 *a2)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        if (a2 == NULL) {
            return NULL;
        }
        a1 = a2->f0xd0_64;
    }
    return (void *)a1;
}

int32_t class_1464a6520__vf116(struct class_1464a6520 *self)
{
    struct s_1401af7c0_32 *v1;

    v1 = (struct s_1401af7c0_32 *)self->f0xa28_64;
    if (v1 == NULL) {
        return sub_145073630(((struct class_146488ca0 *)(self)));
    }
    if (__builtin_expect(!!((v1->f0x94_8 & 0x40) == 0), 1)) {
        return sub_145073630(((struct class_146488ca0 *)(self)));
    }
    return 0;
}

int8_t class_1464a6520__vf130(struct class_1464a6520 *self)
{
    struct s_1401af7e0_32 *v1;

    v1 = (struct s_1401af7e0_32 *)self->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x98_8 & 2) == 0), 1)) {
        return (self->f0xe5_8 & 2) >> 1;
    }
    return 1;
}

int8_t class_1464a6520__vf119(struct class_1464a6520 *self)
{
    struct s_1401af810_32 *v1;

    v1 = (struct s_1401af810_32 *)self->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x95_8 & 2) == 0), 1)) {
        return (self->f0xdd_8 & 0x40) >> 6;
    }
    return 1;
}

int8_t class_1464a6520__vf129(struct class_1464a6520 *self)
{
    struct s_1401af840_32 *v1;

    v1 = (struct s_1401af840_32 *)self->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x97_8 & 0x10) == 0), 1)) {
        return (self->f0xdf_8 & 0x10) >> 4;
    }
    return 1;
}

int8_t class_1464a6520__vf118(struct class_1464a6520 *self)
{
    struct s_1401af870_32 *v1;
    uint8_t v2;

    v1 = (struct s_1401af870_32 *)self->f0xa28_64;
    if (v1 == NULL || (v1->f0x95_8 & 1) == 0) {
        v2 = (self->f0xdd_8 & 0x20) == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1401af8a0(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1401af900() + 200;
    return v1;
}

int32_t class_1464a6520__vf40(struct class_1464a6520 *self, uint8_t a2)
{
    struct s_1401af8c0_32 *v1;

    if (__builtin_expect(!!(a2 != 0 && self->f0x78_32 != 1), 0)) {
        if ((self->f0xbec_8 & 4) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(self->f0xb60_8 == 1), 0)) {
        return self->f0xb64_32;
    }
    v1 = (struct s_1401af8c0_32 *)self->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((int32_t (*)(FD_ANYARGS))sub_145073580)(self, 0);
    }
    return v1->f0x38_32;
}

int32_t sub_1401af900(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 624) * 50;
    return v2;
}

void sub_1401af930(struct s_144fa4cb0_1 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v3;
    struct s_1401af930_32 *v4;
    bool v5;

    if (a1 == NULL) {
        return;
    }
    if (((uint64_t)a2 | (uint64_t)a3 | (uint64_t)a4) == 0) {
        return;
    }
    v1 = (uint8_t)sub_1451d0bc0(a1);
    v2 = (v1 == 3) | (v1 == 0);
    v3 = v2;
    v4 = (struct s_1401af930_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v4 != NULL) {
        v3 = v2 & ((int8_t)v4->f0xa5_8 > -1);
    }
    v5 = (v1 & 0xfe) == 4;
    if (a2 != NULL) {
        *(uint8_t *)a2 = v1;
    }
    if (a4 != NULL) {
        *(uint8_t *)a4 = v3;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = (uint64_t)v5 * 3;
    }
    return;
}

int8_t class_1464a6520__vf132(struct class_1464a6520 *self)
{
    struct s_1401af9d0_32 *v1;
    struct s_144fa4df0_1 *v2;

    v1 = (struct s_1401af9d0_32 *)self->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x94_8 & 0x20) == 0), 1)) {
        v2 = (struct s_144fa4df0_1 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
        if (v2 != NULL) {
            v1 = (struct s_1401af9d0_32 *)sub_144fa4c80(v2, 12);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int32_t class_1464a6520__vf9(struct class_1464a6520 *self)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1401afa10_32 *v2;
    struct s_1401afa10_33 *v3;
    struct s_1400ff530_0 *v4;
    uint64_t v5;
    struct s_1401afa10_34 *v6;
    uint32_t local_24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (self->f0x274_8 != 0) {
        return v1;
    }
    v2 = (struct s_1401afa10_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
    if (v2 != NULL) {
        v3 = (struct s_1401afa10_33 *)sub_144fa4e80(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1400ff530_0 *)v3->f0x1e0_64;
            v5 = sub_1401afa90(((struct s_1401afa90_0 *)(v4)));
            sub_1400ff530(v4, &local_24);
            if ((uint32_t)v5 == 0 && local_24 != 0) {
                return v1;
            }
        }
    }
    v6 = (struct s_1401afa10_34 *)self->f0xa28_64;
    if (v6 == NULL || (v6->f0x97_8 & 0x40) == 0) {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1401afa90(struct s_1401afa90_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0xb60_32;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t class_1464dd8b0::vf90()
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf10)(this)   != 0;
    return v1;
}

int32_t class_1464bade0::vf40(uint8_t a2)
{
    struct s_1401afac0_32 *v1;
    int16_t v2, v5;
    uint8_t v3, v6;
    struct s_1401afac0_33 *v4;
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a2 == 0) {
        return this->f0x114_32;
    }
    v1 = (struct s_1401afac0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x78a66d2a);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            *(uint16_u *)local_14 = this->f0x2e8_16;
            *(uint8_t *)&local_14[2] = this->f0x2ea_8;
            *(uint8_t *)&local_14[3] = 0;
            v2 = v1->f0x2e8_16;
            *(uint16_u *)local_18 = v2;
            v3 = v1->f0x2ea_8;
            *(uint8_t *)&local_18[2] = v3;
            *(uint8_t *)&local_18[3] = 0;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145246580)(local_18, local_14, ((uint64_t)v2 & 0xffffffffffffff00) | v3)   != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1401afac0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1c15681);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_144f9fed0(v4) != 0) {
            *(uint16_u *)local_14 = this->f0x2e8_16;
            *(uint8_t *)&local_14[2] = this->f0x2ea_8;
            *(uint8_t *)&local_14[3] = 0;
            v5 = v4->f0x2e8_16;
            *(uint16_u *)local_18 = v5;
            v6 = v4->f0x2ea_8;
            *(uint8_t *)&local_18[2] = v6;
            *(uint8_t *)&local_18[3] = 0;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145246580)(local_18, local_14, ((uint64_t)v5 & 0xffffffffffffff00) | v6)   != 0) {
                return 0;
            }
        }
    }
    return this->f0x114_32;
}

uint64_t class_1464a6520::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1401afbd0_32 *v1;
    bool v2;
    uint64_t v3, v5, v7, v9, v30, v32, v38, v41, v42, v46;
    struct s_1401b02c0_2 *v4;
    uint32_t v6, v10, v11, v12, v13, v14, v16, v45;
    struct s_1401afbd0_40 *v8;
    struct s_1401afbd0_41 *v15;
    struct s_1401afbd0_36 *v17, *v18, *v20, *v22, *v25, *v27;
    uint128_t v19, v21, v23, v26, v28;
    float v24;
    struct s_1401afbd0_33 *v29;
    void *v31, *v37, *v43, *v44;
    uint8_t v33;
    struct s_1401afbd0_34 *v34;
    struct s_1401afbd0_37 *v35;
    struct s_1401afbd0_38 *v36, *v40;
    struct s_1401afbd0_39 *v39;
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[16];
    uint8_t local_50[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
    v1 = (struct s_1401afbd0_32 *)this->f0xa28_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2 || (v1->f0x95_8 & 8) == 0), 1)) {
        v3 = 48;
    } else {
        v3 = 2448;
    }
    v4 = (struct s_1401b02c0_2 *)sub_144fa4640(*(uint32_u *)(((char *)((void *)this)) + v3 + 40));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_1401b02c0_2 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    }
    if (!v2) {
        this->vt->vf175(this, local_64);
        this->vt->vf176(this, &local_68);
        v5 = this->vt->vf163(this);
        v6 = this->f0xa34_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 0;
            } else {
                v10 = v8->f0x30_32;
                v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
            }
        } else {
            v9 = 0;
        }
        v12 = this->f0x988_32;
        sub_1401b02c0(a2, v1, v4, ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 48)), ((uint64_t)(local_64)), ((uint64_t)(&local_68)), ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this))))), v12, v9, (uint8_t)v5);
        v13 = local_68;
        if (v13 != 0) {
            this->f0xbc4_32 = v13;
        }
        v14 = this->f0x28_32;
        if (__builtin_expect(!!(v14 != 1), 0)) {
            if (v14 != 3) {
                if (v14 == 4) {
                    a2->f0x1c0_32 = 0;
                    goto L_1401afcee;
                }
            } else if ((v1->f0x88_8 & 1) != 0) {
                a2->f0x1c0_32 = 4;
                goto L_1401afcee;
            }
            if (__builtin_expect(!!((this->f0xb30_64 | this->f0xb20_64) != 0), 0)) {
                a2->f0x1c0_32 = 5;
                a2->f0x160_64 = 0x400000003f800000;
            } else if ((uint8_t)sub_1415497f0(v14, ((struct s_140102410_32 *)(this->f0xa28_64))) != 0) {
                this->f0xbd9_8 = 1;
                a2->f0x1c0_32 = 5;
                a2->f0x160_64 = 0x3951b71738d1b717;
                v15 = (struct s_1401afbd0_41 *)this->f0x90_64;
                if (__builtin_expect(!!(v15 == NULL || (v16 = v15->f0xd0_32, (((v16 & 0x7ff) == 13) & ((int32_t)(v16 << 7) > 100663295)) == 0)), 0)) {
                    if (this->f0xbd8_8 == 1) {
                        this->f0xbd8_8 = 0;
                        v17 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                        if (v17 != NULL) {
                            sub_1422dc2b0(((struct s_14042d0f0_0 *)(v17->f0xc40_64)), 0.0001f);
                            v18 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                            v19 = 0x3951b717;
                            sub_1422dc2f0(((struct s_14042d0f0_0 *)(v18->f0xc40_64)), v19);
                        }
                    }
                } else if (this->f0xbd8_8 == 0) {
                    this->f0xbd8_8 = 1;
                    v20 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                    if (v20 != NULL) {
                        v21 = insert128(0x3f800000, as_u32(1.0f / v1->f0x50_f32), 0, 32);
                        sub_1422dc2b0(((struct s_14042d0f0_0 *)(v20->f0xc40_64)), v21);
                        v22 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                        v23 = insert128(0x40000000, as_u32(2.0f / v1->f0x50_f32), 0, 32);
                        sub_1422dc2f0(((struct s_14042d0f0_0 *)(v22->f0xc40_64)), v23);
                    }
                }
            } else if (this->f0xbd9_8 == 1) {
                this->f0xbd9_8 = 0;
                v24 = v1->f0x50_f32;
                if (v24 > 0.0f) {
                    v25 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                    if (v25 != NULL) {
                        v26 = insert128(0x3f800000, as_u32(1.0f / v24), 0, 32);
                        sub_1422dc2b0(((struct s_14042d0f0_0 *)(v25->f0xc40_64)), v26);
                        v27 = (struct s_1401afbd0_36 *)this->f0x1f0_64;
                        v28 = insert128(0x40000000, as_u32(2.0f / v1->f0x50_f32), 0, 32);
                        sub_1422dc2f0(((struct s_14042d0f0_0 *)(v27->f0xc40_64)), v28);
                    }
                }
            }
        } else {
            a2->f0x1c0_32 = 0;
        }
    }
L_1401afcee:
    v29 = (struct s_1401afbd0_33 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
    if (v29 != NULL) {
        if (!sub_overflow_s8(0, v29->f0x17_8)) {
            if (__builtin_expect(!!(v29->f0x8_64 != 0), 0)) {
                a2->f0x78_32 = 0;
                v30 = v29->f0x8_64;
                a2->f0xb8_64 = (int8_t)v29->f0x17_8 < 0 ? (uint64_t)&v29->f0x8_64 : (v30 != 0 ? v30 : (uint64_t)&g_14678d1bb);
            }
        }
    }
    v31 = ((char *)((void *)this)) + 2528;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v31))) != 0), 0)) {
        a2->f0xd_64 = this->f0x9ed_64;
        *(uint128_t *)a2 = *(uint128_t *)v31;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2552)));
        a2->f0x30_64 = this->f0xa10_64;
    }
    a2->f0xf0_8 = 0;
    a2->f0xf8_64 = 0;
    v32 = this->vt->vf43(this);
    v33 = (uint8_t)((this->f0xd8_32 >> 13) & 1) & (uint8_t)v32;
    a2->f0xb4_32 = (uint32_t)sub_144fa4520(((struct class_1464de9c0 *)(this)), ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v33);
    v34 = (struct s_1401afbd0_34 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v34 == NULL) {
        return (uint64_t)v34;
    }
    v34 = (struct s_1401afbd0_34 *)sub_1401b01d0(v34->f0x9c_32);
    if (__builtin_expect(!!(v34 == NULL), 1)) {
        return (uint64_t)v34;
    }
    v35 = ((struct s_1401afbd0_37 *)(*(ptr_u *)(((char *)((void *)v34)) + 16)));
    if (v35 == NULL) {
        return (uint64_t)v34;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 3)   == 0), 0)) {
        v34 = (struct s_1401afbd0_34 *)VCALL(v35, 0)(v35, 7);
        if ((uint8_t)(uint64_t)v34 == 0) {
            return (uint64_t)v34;
        }
        v36 = (struct s_1401afbd0_38 *)v35->f0x18_64;
        v34 = (struct s_1401afbd0_34 *)VCALL(v36, 1)(v36, 8);
        if ((uint8_t)(uint64_t)v34 == 0) {
            return (uint64_t)v34;
        }
        v37 = (void *)v36->f0x88_64;
        v34 = (struct s_1401afbd0_34 *)sub_1436e0a50(v36->f0x80_32, v37, v35->f0xd0_32);
        if ((uint32_t)(uint64_t)v34 == -1) {
            return (uint64_t)v34;
        }
        v38 = (uint32_t)(uint64_t)v34 & 0xf;
        v39 = ((struct s_140001550_33 *)(((char *)(v37)) + (uint64_t)((uint32_t)(uint64_t)v34 >> 4) * 144 + (v38 << 3) + 16));
    } else {
        v40 = (struct s_1401afbd0_38 *)v35->f0x18_64;
        v34 = (struct s_1401afbd0_34 *)VCALL(v40, 1)(v40, 4);
        if ((uint8_t)(uint64_t)v34 == 0) {
            return (uint64_t)v34;
        }
        v41 = *(uint64_u *)&g_14ab56e38;
        if (__builtin_expect(!!(v41 == 0), 0)) {
            v42 = 0;
        } else {
            v42 = (uint32_t)sub_142dd7510(((struct s_14167f710_32 *)(((char *)((void *)v35)) + 192)), ((void *)(v41)));
        }
        v43 = (void *)v40->f0x88_64;
        v34 = (struct s_1401afbd0_34 *)sub_1436e09a0(v40->f0x80_32, v43, v42);
        if ((uint32_t)(uint64_t)v34 == -1) {
            return (uint64_t)v34;
        }
        v38 = (uint32_t)(uint64_t)v34 & 0xf;
        v39 = ((struct s_140001550_33 *)(((char *)(v43)) + (uint64_t)((uint32_t)(uint64_t)v34 >> 4) * 144 + (v38 << 3) + 16));
    }
    v44 = (void *)a2->f0xb8_64;
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        v45 = a2->f0x78_32;
        if (v45 == 0) {
            return v38;
        }
        sub_14059ed00(((struct s_140026270_2 *)(local_60)), v45);
        v46 = (uint64_t)local_60;
    } else {
        sub_1407e09f0(((struct s_14001b020_1 *)(local_50)), sub_1413e5fa0(v44));
        v46 = (uint64_t)local_50;
    }
    v34 = (struct s_1401afbd0_34 *)sub_14059ee90(v39->f0x4_32, 1, v46);
    a2->f0xb8_64 = (uint64_t)v34;
    return (uint64_t)v34;
}

void *sub_1401b01d0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401b01d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 17) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1401b01d0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x118_64 + v2->f0x110_64);
        }
    }
    return NULL;
}

int8_t class_1464de9c0::vf163()
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1401b0220_32 *v4;

    v1 = this->f0x24_32;
    if ((uint8_t)sub_1400ff800(v1) == 0 && v1 != 0x285dacd9 && v1 != 0xaa942331) {
        return 0;
    }
    v2 = this->f0xa34_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 != NULL) {
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6) {
                if (v4->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1401b02c0(struct s_1401b02c0_0 *a1, struct s_1401b02c0_1 *a2, struct s_1401b02c0_2 *a3, struct s_1401b02c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v29, v37, v54;
    struct s_1401b02c0_32 *v2, *v3, *v4;
    struct s_1401b02c0_33 *v5;
    uint32_t v6, v11, v12, v15, v16, v26, v27, v28, v30, v32, v33, v44, v48, v49;
    struct s_1401b02c0_34 *v7;
    float v8, v9, v10, v47;
    uint64_t v13, v18, v38, v39, v41, v42, v43, v52, v53;
    struct s_1401b02c0_35 *v14;
    void *v17, *v19, *v25, *v31, *v34, *v35, *v36, *v40;
    bool v20, v22, v51;
    struct s_1401b02c0_36 *v21;
    struct s_1401b02c0_37 *v23, *v24;
    struct s_1401b02c0_38 *v45;
    struct s_1401b02c0_39 *v46;
    uint8_t v50;
    uint64_t local_1b8;
    uint8_t local_194[12];
    uint8_t local_188[21];
    uint8_t local_170[32];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a10;
    v2 = (struct s_1401b02c0_32 *)a9;
    v3 = (struct s_1401b02c0_32 *)a7;
    a1->f0x16c_8 = 1;
    v4 = v1 != 0 ? v2 : v3;
    if (a2 == NULL) {
        return;
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v6 = a8;
    v7 = (struct s_1401b02c0_34 *)sub_144fa46c0(((struct s_144fa46c0_0 *)(*(uint64_u *)&g_14ab7f650)), a2, v5, a3, ((uint64_t)(v2)), 0);
    a1->f0xb4_32 = (uint32_t)sub_144fa4840(((struct s_144fa4840_0 *)(v7)), a3, v5, v6, 1);
    if (v7 != NULL) {
        v8 = v7->f0x14_f32;
        if (v8 >= 0.0f) {
            a1->f0x110_f32 = v8;
        }
        v9 = v7->f0x44_f32;
        if (v9 >= 0.0f) {
            a1->f0x100_f32 = v9;
        }
        v10 = v7->f0x48_f32;
        if (v10 >= 0.0f) {
            a1->f0x10c_f32 = v10;
        }
        if ((a1->f0x10_32 & 0x7f) != 1 && a2->f0x9c_32 == 0) {
            if (a2->f0x8_32 != 0x8cbc1b7d) {
                sub_140100070(local_194, ((struct s_140100070_1 *)(v7)), a4->f0x28_32, v5);
                v11 = *(uint32_u *)local_194;
                if (v11 != 0) {
                    v12 = a1->f0x28_32;
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 != 0x1ffff) {
                        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                        if (v14 != NULL) {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                v16 = v14->f0x30_32;
                                if ((v15 & v16) == v16) {
                                    v17 = (void *)v14->f0x0_64;
                                    if (v17 != NULL) {
                                        v18 = (uint32_t)v13 * v14->f0x8_32;
                                        v19 = ((char *)((void *)a1)) + 24;
                                        local_138 = 0;
                                        sub_1400ff690(((struct s_1400ff690_0 *)(local_188)), ((struct s_1400016d0_33 *)(((char *)(v17)) + v18)), v11, &local_138);
                                        *(uint128_t *)a1 = *(uint128_t *)local_188;
                                        a1->f0xd_64 = *(uint64_u *)&local_188[13];
                                        sub_1453c60b0(((struct s_1400028d0_0 *)(v19)), ((struct s_1400028d0_0 *)(local_170)));
                                        a1->f0x30_64 = *(uint64_u *)&local_170[24];
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v20 = v4 == NULL;
    if (v20) {
        v21 = NULL;
    } else {
        v21 = (struct s_1401b02c0_36 *)sub_1450da490(v4->f0x9c_32);
    }
    if (a3 != NULL && v21 == NULL) {
        v21 = (struct s_1401b02c0_36 *)sub_1450da490(a3->f0x9c_32);
    }
    v22 = v21 == NULL;
    if (v22) {
        v23 = NULL;
    } else if ((uint8_t)sub_141fee1f0(v4, a2) == 0) {
        v23 = NULL;
    } else {
        v24 = (struct s_1401b02c0_37 *)v21->f0x1050_64;
        v23 = v24 == NULL ? v24 : ((struct s_140173510_0 *)(((char *)((void *)v21)) + 4176));
    }
    v25 = (void *)a5;
    *(ptr_u *)&local_194[4] = v5;
    if (!v20) {
        if ((uint8_t)sub_144fa4c80(v4, 32) != 0) goto L_b37;
    }
    v26 = a2->f0x88_32;
    if (__builtin_expect(!!(((v23 != NULL) & (uint8_t)((v26 & 0x40) >> 6)) != 0), 0)) {
        v27 = v23->f0x14_32;
        goto L_b40;
    }
    if (((((uint8_t)v26 & 0x20) == 0) | (v23 == NULL)) == 0) {
        if ((uint8_t)sub_140b081e0(v5, v4) != 0) {
            v28 = v5->f0x9c_32;
            local_148 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            if ((uint8_t)sub_142ff4ee0(v28, &local_148, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                if ((uint8_t)sub_144fa4c80(v4, 57) == 0) {
                    v27 = v23->f0x14_32;
                    goto L_b40;
                }
                v27 = 0xffffffff;
                goto L_b40;
            }
        }
        v27 = 0xffffffff;
        goto L_b40;
    }
L_b37:
    if (v23 == NULL) {
        v27 = 0xffffffff;
        v29 = 0;
        goto L_b43;
    }
    v27 = 0xffffffff;
L_b40:
    v30 = v23->f0x1c_32;
    if ((v30 & 5) != 1) {
        v29 = (v30 & 2) >> 1;
    } else {
        v29 = 0;
    }
L_b43:
    *(uint32_u *)local_188 = 0;
    v31 = (void *)a6;
    v32 = *(uint32_u *)v25;
    if (v32 == 0) {
        if (!v20) {
            if ((uint8_t)sub_142ff2a70(v4, a8, local_188) != 0) goto L_b48;
        }
        sub_142feeb00(((struct s_14059ec00_32 *)(*(uint64_u *)&g_14ab7f650)), local_188, ((struct s_142feeb00_2 *)(a2)), *(uint64_u *)&local_194[4], a7, a9, (int32_t)v27 > 0, v29);
    } else {
        *(uint32_u *)local_188 = v32;
    }
L_b48:
    if (*(uint32_u *)v31 == 0) {
        if (!v22 && (a2->f0x90_32 & 0x10) != 0) {
            sub_140019da0(v21->f0xfd4_32, local_194);
            v33 = *(uint32_u *)local_194;
            *(uint32_u *)v31 = v33;
            if (v33 != 0) goto L_b53;
        }
        sub_142ff4f50(local_194, v4, ((struct s_140006c10_32 *)(v23)), a8);
        *(uint32_u *)v31 = *(uint32_u *)local_194;
    }
L_b53:
    if (*(uint32_u *)local_188 == 0) {
        if ((a2->f0x96_8 & 0x20) != 0) {
            a1->f0x78_32 = 0;
        }
    } else {
        v34 = (void *)sub_142ff51e0(local_188, v31, v27, v4);
        v35 = (void *)sub_14059e840(((struct s_1400016d0_33 *)(*(uint64_u *)&local_194[4])), ((struct s_14003d350_38 *)(a7)), a9, v4, ((uint64_t)(a2)), ((uint64_t)(v21)));
        v36 = (void *)sub_142ff5300(a2, v4);
        v37 = (v36 != NULL) & (v35 != NULL);
        if (v34 == NULL) {
            if (v37 == 0) {
                if (v35 == NULL) {
                    if (v36 == NULL) {
                        a1->f0x78_32 = *(uint32_u *)local_188;
                        goto L_b68;
                    }
                    sub_1407e09f0(((struct s_14001b020_1 *)(local_a0)), sub_1413e5fa0(v36));
                    sub_14059ed00(((struct s_140026270_2 *)(local_b0)), *(uint32_u *)local_188);
                    v38 = (uint64_t)local_b0;
                    v39 = (uint64_t)local_a0;
                    v40 = (void *)"~1~ ~2~";
                    v41 = 2;
                } else {
                    sub_14059ed00(((struct s_140026270_2 *)(local_80)), *(uint32_u *)local_188);
                    v42 = sub_1413e5fa0(v35);
                    v38 = (uint64_t)local_90;
                    v39 = (uint64_t)local_80;
                    sub_1407e09f0(((struct s_14001b020_1 *)(v38)), v42);
                    v40 = (void *)"~1~ ~2~";
                    v41 = 2;
                }
            } else {
                sub_1407e09f0(((struct s_14001b020_1 *)(local_50)), sub_1413e5fa0(v36));
                sub_14059ed00(((struct s_140026270_2 *)(local_60)), *(uint32_u *)local_188);
                sub_1407e09f0(((struct s_14001b020_1 *)(local_70)), sub_1413e5fa0(v35));
                local_1b8 = (uint64_t)local_50;
                v40 = (void *)"~1~ ~2~ ~3~";
                v41 = 2;
                v38 = (uint64_t)local_70;
                v39 = (uint64_t)local_60;
            }
        } else if (v37 == 0) {
            if (v35 == NULL) {
                if (v36 == NULL) {
                    a1->f0xb8_64 = (uint64_t)v34;
                    goto L_b68;
                }
                sub_1407e09f0(((struct s_14001b020_1 *)(local_110)), sub_1413e5fa0(v36));
                sub_1407e09f0(((struct s_14001b020_1 *)(local_120)), sub_1413e5fa0(v34));
                v38 = (uint64_t)local_120;
                v39 = (uint64_t)local_110;
                v40 = (void *)"~1~ ~2~";
                v41 = 2;
            } else {
                sub_1407e09f0(((struct s_14001b020_1 *)(local_f0)), sub_1413e5fa0(v34));
                v43 = sub_1413e5fa0(v35);
                v38 = (uint64_t)local_100;
                v39 = (uint64_t)local_f0;
                sub_1407e09f0(((struct s_14001b020_1 *)(v38)), v43);
                v40 = (void *)"~1~ ~2~";
                v41 = 2;
            }
        } else {
            sub_1407e09f0(((struct s_14001b020_1 *)(local_c0)), sub_1413e5fa0(v36));
            sub_1407e09f0(((struct s_14001b020_1 *)(local_d0)), sub_1413e5fa0(v34));
            sub_1407e09f0(((struct s_14001b020_1 *)(local_e0)), sub_1413e5fa0(v35));
            local_1b8 = (uint64_t)local_c0;
            v38 = (uint64_t)local_e0;
            v39 = (uint64_t)local_d0;
            v40 = (void *)"~1~ ~2~ ~3~";
            v41 = 2;
        }
        a1->f0xb8_64 = ((uint64_t)(sub_140fea6e0(v40, v41, v38, v39)));
    }
L_b68:
    v44 = a2->f0x70_32;
    if (v44 == 0) {
        if (!v20 && v4->f0x30_8 == 4) {
            v45 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v45 != NULL) {
                v46 = (struct s_1401b02c0_39 *)sub_144f3a1d0(v45->f0x9c_32);
                if (v46 != NULL) {
                    *(uint32_u *)local_194 = 0;
                    if (__builtin_expect(!!((uint8_t)sub_1410246f0(v46->f0x8_64, v4, local_194) != 0), 0)) {
                        a1->f0x80_32 = 0x76945e82;
                    }
                }
            }
        }
    } else {
        a1->f0x80_32 = v44;
    }
    a1->f0x8c_32 = a2->f0x38_32;
    v47 = a2->f0x50_f32;
    if (v47 != -1.0f) {
        a1->f0x1c0_32 = 3;
        a1->f0x90_f32 = v47;
        v48 = 0;
        a1->f0x1c4_32 = v48;
    } else if (a2->f0x4c_32 != 0) {
        a1->f0x1c0_32 = 1;
        v49 = a2->f0x4c_32;
        a1->f0x1c4_32 = v49;
    }
    v50 = a2->f0x67_8;
    v51 = v50 < 0;
    if ((v51 ? (uint32_t)(uint8_t)v50 & 0x7f : (uint32_t)a2->f0x60_16) != 0) {
        v52 = a2->f0x58_64;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v51 ? (uint64_t)&a2->f0x58_64 : (v52 != 0 ? v52 : (uint64_t)&g_14678d1bb),   &v53);
        a1->f0x150_64 = v53;
    }
    v54 = a2->f0x88_32;
    if ((v54 & 2) != 0) {
        a1->f0x1b1_8 = a1->f0x1b1_8 | 8;
    }
    if ((v54 & 4) != 0) {
        a1->f0x1b1_8 = a1->f0x1b1_8 | 4;
    }
    if ((a2->f0x93_8 & 1) != 0) {
        a1->f0x1b2_8 = a1->f0x1b2_8 | 2;
    }
    return;
}

int32_t sub_1401b0a70(struct s_1401b0a70_0 *a1, struct s_1401b0a70_1 *a2, struct class_1464eb800 *a3)
{
    uint64_t v1, v7, v8, v12;
    uint32_t v2, v4, v6, v9;
    struct s_14535ccd0_0 *v3;
    void *v5;
    struct s_1401b0a70_32 *v10;
    int32_t v11;
    struct s_144f01450_0 *v13;

    if (a1 == NULL) {
        v1 = 33;
    } else if (a2 == NULL) {
        v1 = 457;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_14535ccd0_0 *)sub_1450f21c0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14535ccd0(v3, 1, 1) != 0), 0)) {
                return 576;
            }
            v4 = a1->f0x9c_32;
        }
        v5 = (void *)sub_1451585e0(v4);
        if (v5 != NULL) {
            if (as_f32((uint32_t)sub_145158630(v5, 10, 0)) > 0.0f) {
                return 577;
            }
        }
        v6 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1452dd5f0(v6, 0) != 0), 0)) {
            v1 = 565;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(a2->f0x20_64)), v6) != 0), 0)) {
                v7 = sub_144ef6280(v6);
                if (v7 != 0) {
                    if ((*(uint8_t *)(v7 + 51) & 1) != 0 || (*(uint8_t *)(v7 + 191) & 1) != 0) goto L_b9;
                }
                v8 = sub_144e6ea40(v6);
                if (v8 == 0) {
                    return 578;
                }
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0xcbe2a5b4) == 0) {
                    return 578;
                }
            }
        L_b9:
            if (a3 == NULL || (a3->f0xab_8 & 2) == 0) {
                v9 = a1->f0x9c_32;
                v10 = (struct s_1401b0a70_32 *)sub_144da10f0(v9);
                if (__builtin_expect(!!(v10 != NULL && (v10->f0x3c7_8 & 4) != 0), 0)) {
                    v11 = v10->f0x3b8_32;
                    if (v11 >= 1) {
                        v12 = 0;
                        do {
                            if (__builtin_expect(!!((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v12 << 2) + 850) << 16 == 0x1ba0000), 1)) {
                                return 581;
                            }
                            v12 = v12 + 1;
                        } while ((uint64_t)v11 != v12);
                    }
                }
                v1 = sub_1401af300(v9);
                if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
                    return v1;
                }
            }
            v13 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                if ((uint8_t)sub_1401b0c50(v13) != 0) {
                    return 84;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}

int8_t sub_1401b0c50(struct s_144f01450_0 *a1)
{
    struct s_1401b0c50_32 *v1;
    bool v2;

    v1 = (struct s_1401b0c50_32 *)sub_144f01450(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        a1 = (struct s_144f01450_0 *)(uint64_t)(uint32_t)sub_1401b0dc0(((struct s_1403222f0_0 *)(v1->f0xfd8_64)));
    }
    return v2 & (uint8_t)(uint64_t)a1;
}

int8_t sub_1401b0c90(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1401b0c90_32 *v1;
    struct s_1401b0c90_33 *v2;
    uint16_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1401b0c90_32 *)sub_145161000(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1401b0c90_33 *)v1->f0x10_64;
    v3 = v2->f0x350_32;
    if (v3 <= -1) {
        return 0;
    }
    v4 = v2->f0x34c_32;
    if ((v4 >> 29) & 1) {
        return 0;
    }
    if (v1->f0x118_16 != 0) {
        v1 = ((struct s_1401b0c90_32 *)(*(ptr_u *)v1->f0x110_64));
        if (v1 != NULL) {
            v5 = *(uint32_u *)(v1->f0x10_64 + 28) & 0xfffffffe;
            if (v5 == 2 && ((uint8_t)v3 & 0x20) == 0) {
                return 0;
            }
            v1 = (struct s_1401b0c90_32 *)(uint64_t)v5;
        }
    }
    return !((v4 >> 12) & 1);
}

int32_t class_1464a4f80::vf116()
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (this->f0x9d0_8 == 0) {
            local_18 = *(uint128_t *)(((char *)(v1)) + 112);
            if ((uint8_t)sub_1436b9510(this, &local_18) != 0) {
                return sub_145073630(((struct class_146488ca0 *)(this)));
            }
        }
        return 0;
    }
    return sub_145073630(((struct class_146488ca0 *)(this)));
}

int32_t sub_1401b0d50(struct s_1401b13b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint32_t local_1c;

    sub_1401b13b0(a1, &local_1c);
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((local_1c & 0x1f01140) == 0) {
        if ((uint32_t)sub_1401b0db0(a1, 4) == 0) {
            if ((uint32_t)sub_1401b0db0(a1, 5) == 0) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1401b0db0(a1, 6) != 0);
            }
        }
    }
    return v1;
}

int32_t sub_1401b0db0(void *a1, int32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2) + 480);
}

int8_t sub_1401b0dc0(struct s_14546afb0_0 *a1)
{
    struct s_1451dc740_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1451dc740(v1, 0);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1401b0df0(struct s_1401b0df0_0 *a1, struct s_1401b0df0_1 *a2, struct class_1464eb800 *a3)
{
    uint32_t v1, v3, v6, v7, v10, v12, v21, v24, v25, v31, v33, v36, v39, v40, v43, v44;
    struct s_1401b0df0_32 *v2;
    void *v4, *v13, *v19, *v20, *v26, *v45;
    struct s_1401b0df0_44 *v5;
    bool v8;
    struct s_1401b0df0_33 *v9;
    struct s_1401b0df0_34 *v11;
    struct s_1401b0df0_43 *v14;
    struct s_1401b0df0_35 *v15;
    uint8_t v16;
    struct s_1401b1360_1 *v17;
    struct s_144ffa120_0 *v18;
    uint64_t v22, v30, v32, v35, v37, v41;
    struct s_1401b0df0_36 *v23;
    struct s_1401b0df0_37 *v27;
    struct s_1401b0df0_38 *v28;
    struct s_1401b0df0_39 *v29;
    struct s_1401b0df0_42 *v34;
    struct s_1401b0df0_40 *v38;
    struct s_1401b0df0_41 *v42;
    uint8_t local_90[24];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 33;
    } else if (a2 == NULL) {
        v1 = 457;
    } else {
        v2 = (struct s_1401b0df0_32 *)sub_145226dc0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x660_32;
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if (__builtin_expect(!!((~v7 & v5->f0x30_32) != 0), 1)) {
                    v4 = NULL;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        } else {
            v4 = NULL;
        }
        if (__builtin_expect(!!(a3 != NULL && (a3->f0xab_8 & 2) != 0), 0)) {
            return 1;
        }
        if ((uint8_t)sub_1450a0e20(a1, a2) != 0) {
            return 182;
        }
        v8 = v4 != NULL;
        if (__builtin_expect(!!(v8), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, v4) != 0), 1)) {
                return 985;
            }
        }
        if ((uint8_t)sub_144f474a0(a1->f0x9c_32, 0) != 0) {
            return 494;
        }
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, local_58);
        v9 = ((struct s_1401b0df0_33 *)(*(ptr_u *)&g_14a9ec5b0));
        local_68 = u128(0x4461000044610000, 0x4461000044610000);
        if ((int32_t)sub_144ef66d0(((struct s_14057d2e0_33 *)(v9->f0x18_64)), a1, 5, ((uint64_t)(local_58)), ((uint64_t)(&local_68)), 0) > 0) {
            return 182;
        }
        v10 = a1->f0x9c_32;
        v11 = (struct s_1401b0df0_34 *)sub_144f3aef0(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            v13 = (void *)v11->f0xa50_64;
            if (v13 != NULL) {
                v14 = (struct s_1401b0df0_43 *)sub_1408fc670(v13, 3);
                if (v14 == NULL || v14->f0x30_8 != 3) {
                    v14 = NULL;
                }
                if ((void *)v14 == a2) {
                    return 876;
                }
                if (v4 != NULL && v14 != NULL && v14 == v4) {
                    return 984;
                }
                v12 = a1->f0x9c_32;
            } else {
                v12 = v10;
            }
        }
        v15 = (struct s_1401b0df0_35 *)sub_144ef6380(v12);
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            v16 = v15->f0x18_32;
            v17 = (struct s_1401b1360_1 *)v15->f0x40_64;
            if ((uint8_t)sub_1401b1360(v16, v17, a2) != 0) {
                return 162;
            }
            if ((uint8_t)sub_1401b1330(v16, v17, a2) != 0) {
                return 162;
            }
            if (__builtin_expect(!!(v8), 0)) {
                if ((uint8_t)sub_1401b1360(v16, v17, v4) != 0) {
                    return 983;
                }
                if ((uint8_t)sub_1401b1330(v16, v17, v4) != 0) {
                    return 983;
                }
            }
        }
        v18 = (struct s_144ffa120_0 *)sub_144f20050(v12);
        if (v18 == NULL) {
            return 1;
        }
        sub_145454950(((struct s_145454950_0 *)(v18)), ((struct s_140cac2c0_32 *)(local_90)));
        v19 = *(ptr_u *)&local_90[8];
        v20 = *(ptr_u *)&local_90[16];
        if (v19 == v20) {
            return 1;
        }
        for (;;) {
            v21 = *(uint32_u *)v19;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) == v25) {
                            v26 = (void *)v23->f0x0_64;
                            if (v26 != NULL) {
                                *(ptr_u *)local_90 = v19;
                                v27 = ((struct s_140001440_32 *)(((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32));
                                do {
                                    v28 = (struct s_1401b0df0_38 *)sub_144fab120(v27->f0x9c_32);
                                    if (v28 != NULL) {
                                        if ((uint8_t)sub_14042a700(v28->f0x8_64) != 0) goto L_b29;
                                        if ((uint8_t)sub_144fb8930(((struct s_140833560_38 *)(v28))) != 0) goto L_b29;
                                    }
                                    v29 = (struct s_1401b0df0_39 *)sub_144ffa120(v18, v27);
                                    if (__builtin_expect(!!(v29 != NULL), 0)) {
                                        v30 = sub_144fd53c0();
                                        v31 = v29->f0x50_32;
                                        if ((uint32_t)sub_144dc06d0(v31, (uint32_t)v30) <= 0x240c83ff) {
                                            v32 = sub_144fd53c0();
                                            if ((uint32_t)sub_144dc06d0(v31, (uint32_t)v32) <= 9999) {
                                                v33 = v27->f0x9c_32;
                                                if ((uint8_t)sub_1453d8230(v33) != 0) {
                                                    v34 = (struct s_1401b0df0_42 *)sub_1451e6790(v33);
                                                    if (v34 != NULL) {
                                                        v35 = ((uint64_t)(sub_14146d7d0(((struct s_140160640_32 *)(v34->f0x10_64)))));
                                                        if (__builtin_expect(!!(v35 == (uint64_t)a2), 1)) {
                                                            return 972;
                                                        }
                                                        if (__builtin_expect(!!(v4 != NULL && v35 != 0 && v35 == (uint64_t)v4), 1)) {
                                                            return 982;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                L_b29:
                                    v19 = ((char *)(v19)) + 4;
                                    for (;;) {
                                        if (v19 == v20) {
                                            return 1;
                                        }
                                        v36 = *(uint32_u *)v19;
                                        v37 = (uint64_t)v36 & 0x1ffff;
                                        if (v37 != 0x1ffff) {
                                            v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                            if (v38 != NULL) {
                                                v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                                if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                                                    v40 = v38->f0x30_32;
                                                    if ((v39 & v40) != v40) {
                                                        v41 = 0;
                                                        goto continue_b36;
                                                    }
                                                    v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                                                    goto continue_b36;
                                                }
                                            }
                                        }
                                        v41 = 0;
                                    continue_b36:
                                        if (v41 == 0) {
                                            v19 = ((char *)(v19)) + 4;
                                        } else {
                                            break;
                                        }
                                    }
                                    if ((uint32_t)v37 == 0x1ffff) {
                                        return 1;
                                    }
                                    v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                    if (v42 == NULL) {
                                        return 1;
                                    }
                                    v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
                                    if (((v43 >> 17) & 0x3ff) != v36 >> 22) {
                                        return 1;
                                    }
                                    v44 = v42->f0x30_32;
                                    if ((v43 & v44) != v44) {
                                        return 1;
                                    }
                                    v45 = (void *)v42->f0x0_64;
                                    v27 = ((struct s_140001440_32 *)(((char *)(v45)) + v42->f0x8_32 * (uint32_t)v37));
                                } while (v45 != NULL);
                                return 1;
                            }
                        }
                    }
                }
            }
            v19 = ((char *)(v19)) + 4;
            if (v19 == v20) {
                return 1;
            }
        }
    }
    return v1;
}

int8_t sub_1401b1330(uint8_t a1, struct s_140b0a390_0 *a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1 & 0x10) != 0), 0)) {
        if (a2 != NULL) {
            v1 = ((uint64_t)(sub_140b0a390(a2, ((uint64_t)(a3)))));
            return v1 != 0;
        }
    }
    return 0;
}

int32_t sub_1401b1360(uint8_t a1, struct s_1401b1360_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1401b1360_32 *v2;

    if (__builtin_expect(!!((a1 & 0x20) == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_1401b1360_32 *)sub_1418b15e0(a2->f0x7d0_32, ((void *)(a2->f0x7d8_64)), 0);
    if (v2 == NULL) {
        return v1;
    }
    if (((uint64_t)(sub_144f3a220(v2->f0x100_32))) == (uint64_t)a3) {
        return v1;
    }
    return 0;
}

int32_t sub_1401b13b0(struct s_1401b13b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)a2;
    } else {
        v1 = 0;
    }
    v2 = a1->f0xf8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xf0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v5 + 8;
            v1 = v1 | *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 24);
            v5 = v6;
        } while (v4 != v5);
    }
    *(uint32_u *)a2 = v1;
    return v1;
}

int32_t class_1464eb990::vf7(uint64_t a2)
{
    struct s_1401b1440_32 *v1;
    struct s_140fed470_0 *v2;
    uint64_t v3, v16, v22, v23;
    uint8_t v4, v5;
    uint32_t v6, v8, v9, v10, v11, v19, v20, v21;
    struct s_1401b1440_33 *v7;
    void *v12, *v13;
    bool v14, v15;
    uint128_t v17, v18;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1401b1440_32 *)sub_140d20fd0(this->f0x1c0_64);
    if ((uint8_t)sub_140c84110(v1) == 0) {
        return 71;
    }
    v2 = (struct s_140fed470_0 *)v1->f0x28_64;
    local_80 = a2;
    if (v2 == NULL) {
        return 71;
    }
    if (__builtin_expect(!!(this->f0xfc_32 == 0), 1)) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(this->f0x100_64 + (v3 << 2));
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b11;
        v10 = v7->f0x30_32;
        v11 = v9 & v10;
        if (v11 != v10) goto continue_b11;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) goto continue_b11;
        v13 = ((char *)(v12)) + v8 * v7->f0x8_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x8210f51b, v11)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x36054df1)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x2fbf46ed)   != 0) {
                    v14 = *(uint8_t *)(((char *)(v13)) + 3084) == 0;
                    v4 = v14 ? (uint32_t)v4 : 1;
                    v5 = (uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v13))) != 0 ? 1 : (uint32_t)v5;
                }
            } else {
                v15 = *(uint8_t *)(((char *)(v13)) + 3821) == 0;
                v4 = v15 ? (uint32_t)v4 : 1;
                v5 = (uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v13))) != 0 ? 1 : (uint32_t)v5;
            }
        } else {
            v4 = *(uint8_t *)(((char *)(v13)) + 2512) == 0 ? 1 : (uint32_t)v4;
        }
        if ((v4 & 1) != 0 && (v5 & 1) != 0) break;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < this->f0xfc_32);
    if ((v4 & 1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_141207a30(v2) == 0) {
        if ((((uint8_t)sub_1430b8fc0(v2) | v5) & 1) == 0) {
            v16 = 0;
            goto L_b29;
        }
    }
    local_78 = *(uint128_t *)(*(uint64_u *)local_80 + 112);
    sub_144dc3790(&local_78, &local_58);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 384)), &local_68);
    v17 = v_fsub32x4(local_58, local_68);
    v18 = v_fmul32x4(v17, v17);
    if (!(!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))))) {
        v19 = this->f0x1cc_32;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v20 = *(uint32_u *)&g_14abbef40;
            v21 = v20 + 2000;
            this->f0x1cc_32 = v21;
            if (__builtin_expect(!!(v20 != -2000), 1)) {
                v22 = v21;
                v16 = (uint32_t)sub_144db7770(v22);
            } else {
                v16 = 0;
            }
        } else {
            v23 = v19;
            v16 = (uint32_t)sub_144db7770(v23);
        }
    } else {
        this->f0x1cc_32 = 0;
        v16 = 0;
    }
L_b29:
    if ((uint8_t)sub_1436e5880(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_80)), v16) == 0) {
        return 32;
    }
    return 1;
}

uint64_t sub_1401b1690(struct s_1450caf90_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[32];

    local_58 = (uint64_t)a1;
    if (a1 == NULL) {
        *(uint64_u *)local_50 = 0;
    } else {
        sub_1450caf90(a1, &local_58);
        v1 = (struct s_1450caf90_0 *)local_58;
        *(ptr_u *)local_50 = v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, local_50);
        }
    }
    *(uint8_t *)&local_50[8] = a2;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_14369abe0;
    *(ptr_u *)&local_38[16] = (void *)sub_14369ac30;
    *(uint64_u *)&local_50[16] = a3;
    *(ptr_u *)&local_38[24] = (void *)sub_142ad7320;
    v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v3 != NULL) {
        v2 = sub_1450cb0e0(v3, local_50);
    }
    v4 = (struct s_1450cb0e0_0 *)local_58;
    if (v4 != NULL) {
        v2 = sub_1450cb0e0(v4, &local_58);
    }
    return v2;
}

void sub_1401b1750(uint32_t a1)
{
    struct s_1401b1750_32 *v1;
    int32_t v2;
    void *v3, *v4, *v9;
    uint32_t v5, v6, v7, v8, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aaa48)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148766388));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & v5) != 0) goto continue_1401b17af;
        v9 = ((char *)(v3)) + v8 * v6;
        if (*(uint32_u *)(((char *)(v9)) + 108) == a1) {
            sub_141fb1be0(a1);
            sub_14202a4b0(((struct s_140ef0c00_0 *)(v9)));
            VCALL(v9, 0)(v9, 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
        }
    continue_1401b17af:
        v10 = v7 + 1;
        v7 = v10;
    } while ((uint32_t)v2 != v7);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
}

void sub_1401b17f0(struct s_1401b17f0_0 *a1)
{
    uint32_t v1, v6, v7, v12, v13, v14, v18;
    uint64_t v2, v9, v10, v15, v26, v33, v34;
    struct s_1401b17f0_33 *v3;
    uint8_t v4;
    struct s_1401b17f0_32 *v5;
    void *v8, *v17, *v25, *v29, *v31;
    bool v11;
    struct s_1401b24f0_3 *v16;
    uint16_t v19, v20;
    int32_t v21, v24, v28, v30;
    struct s_1401b17f0_34 *v22;
    int64_t v23, v32;
    struct s_1401b17f0_35 *v27;
    uint8_t local_190[8];
    uint128_t local_188;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[24];
    uint8_t local_130[60];
    uint8_t local_f0[138];

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_188);
        v3 = NULL;
        v4 = 1;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_188);
            v3 = NULL;
            v4 = 1;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_188);
                v3 = NULL;
                v4 = 1;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_188);
                    v3 = NULL;
                    v4 = 1;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_188);
                        v3 = NULL;
                        v4 = 1;
                    } else {
                        v9 = (uint32_t)v2 * v5->f0x8_32;
                        local_188 = 0;
                        v3 = ((struct s_14003d350_38 *)(((char *)(v8)) + v9));
                        v4 = 0;
                    }
                }
            }
        }
    }
    *(uint128_t *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_130)), 0, 0);
    *(v256_u *)&local_130[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[16] = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v10);
    *(ptr_u *)local_f0 = (void *)&g_1466fe170;
    *(uint32_u *)&local_f0[8] = v10;
    *(uint64_u *)&local_f0[12] = 0;
    *(uint64_u *)&local_f0[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_f0[32] = 0;
    ((struct class_1466fe170 *)(local_f0))->sub_141479bf0();
    *(ptr_u *)local_f0 = (void *)&g_1466fe130;
    *(uint128_t *)&local_f0[40] = 0;
    *(uint64_u *)&local_f0[56] = 0x10001ffff;
    *(uint32_u *)&local_f0[72] = 0;
    *(uint16_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[64] = 0;
    *(uint8_t *)&local_f0[68] = 0;
    *(uint128_u *)&local_f0[80] = 0;
    *(uint128_u *)&local_f0[92] = 0;
    *(uint16_u *)&local_f0[128] = 0;
    *(uint8_t *)&local_f0[129] = 1;
    *(uint128_u *)&local_f0[112] = 0;
    *(uint32_u *)&local_f0[132] = a1->f0x15c_32;
    v11 = v4 != 0;
    if (v11) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_188)) & 7) == 0) goto L_b20;
    }
    v12 = a1->f0xdc_32;
    if (v12 == 0) {
        sub_140019da0(a1->f0xc0_32, local_190);
        v13 = a1->f0xd8_32;
        v14 = *(uint32_u *)local_190;
        v15 = (a1->f0xa8_32 >> 10) & 1 ? (uint64_t)388 : 0;
        local_168 = local_188;
        sub_14286ced0(((struct s_14286ced0_0 *)(local_148)), v14, v13, 0.0f, v15, ((uint64_t)(v3)), ((uint64_t)(&local_168)), 3, 0, 0);
        *(uint64_u *)&local_130[24] = 0;
    } else {
        v16 = (struct s_1401b24f0_3 *)sub_1400fce20(v12);
        if (v16 == NULL) goto L_b20;
        *(uint32_u *)&local_148[20] = v12;
        v17 = ((char *)((void *)a1)) + 120;
        sub_140019da0(a1->f0xc0_32, &local_16c);
        v18 = local_16c;
        local_158 = local_188;
        sub_1401b24f0(((struct s_1401b24f0_0 *)(local_148)), v3, ((uint64_t)(&local_158)), v16, v18, ((uint64_t)(v17)));
    }
    if ((a1->f0xa9_8 & 8) != 0) {
        *(uint8_t *)&local_130[50] = *(uint8_t *)&local_130[50] | 8;
        *(uint32_u *)&local_148[8] = 0;
    }
    v19 = *(uint16_u *)&g_149e24f90;
    *(uint64_u *)local_190 = 0;
    v20 = v19 + 1;
    *(uint16_u *)&g_149e24f90 = v20;
    *(uint32_u *)&local_130[32] = v20;
    v21 = (uint32_t)sub_1401b20c0(((struct s_1401b20c0_0 *)(local_148)), local_190);
    a1->f0x154_32 = v21;
    if (v21 >= 0) {
        v22 = ((struct s_1401b17f0_34 *)(*(ptr_u *)local_190));
        if (v22 == NULL) {
            v23 = __clobbered_rdx;
        } else if (a1->f0xdc_32 == 0) {
            v22->f0x82_8 = v22->f0x82_8 | 0x30;
            v23 = __clobbered_rdx;
        } else {
            sub_1401b1c70(((struct s_1401b1c70_0 *)(v22)), 0);
            v22->f0x82_8 = v22->f0x82_8 | 0x30;
            v24 = a1->f0x90_32;
            if (v24 > 0) {
                v25 = (void *)a1->f0x88_64;
                v26 = 0;
                for (;;) {
                    v27 = ((struct s_1401b17f0_35 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                    if (v27 != NULL) {
                        v28 = v24;
                        v23 = __clobbered_rdx;
                        for (;;) {
                            v29 = (void *)v27->f0x8_64;
                            if (v29 != NULL) {
                                VCALL(v29, 4)(v29, v22);
                                v28 = a1->f0x90_32;
                                v23 = __clobbered_rdx;
                            }
                            v27 = (struct s_1401b17f0_35 *)v27->f0x10_64;
                            if (v27 == NULL) {
                                v30 = v26 + 1;
                                if (v30 >= v28) {
                                    v23 = (uint32_t)v30;
                                } else {
                                    v31 = (void *)a1->f0x88_64;
                                    v23 = v28;
                                    v32 = (int64_t)v30 + 1;
                                    for (;;) {
                                        v27 = ((struct s_1401b17f0_35 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3) - 8)));
                                        if (v27 != NULL) break;
                                        if (v32 < v23) {
                                            v32 = v32 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                    v26 = v32 - 1;
                                }
                            }
                            if (v27 == NULL) goto break_b15;
                        }
                    }
                    v26 = v26 + 1;
                    if ((uint32_t)v24 == v26) {
                        v23 = __clobbered_rdx;
                        break;
                    }
                }
            } else {
                v23 = __clobbered_rdx;
            }
        }
    break_b15:
        if (!v11 && v3->f0x30_8 == 4) {
            sub_1401b24e0(((struct s_1400016d0_33 *)(v3)), ((uint64_t)v23 & 0xffffffffffffff00) | 1);
        }
        a1->f0x148_8 = a1->f0x148_8 | 0x40;
    }
    v33 = *(uint64_u *)&local_f0[120];
    *(uint32_u *)&local_f0[116] = 0;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
L_b20:
    *(uint32_u *)&local_f0[112] = 0;
    *(uint64_u *)&local_f0[120] = 0;
    *(uint32_u *)&local_f0[84] = 0;
    v34 = *(uint64_u *)&local_f0[88];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_f0[80] = 0;
    *(uint64_u *)&local_f0[88] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_130)));
    return;
}

void sub_1401b1c70(struct s_1401b1c70_0 *a1, uint8_t a2)
{
    struct s_1401b24f0_3 *v1;
    uint32_t v2, v5, v9;
    uint64_t v3, v4, v11, v12;
    void *v6, *v7, *v10, *v13;
    struct s_1401b1c70_32 *v8;
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_110[192];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_1401b24f0_3 *)sub_1400fce20(a1->f0x2c_32);
        if (v1 == NULL) {
            return;
        }
        sub_143531bc0(((struct s_143531bc0_0 *)(local_128)), a1);
        v2 = a1->f0x20_32;
        sub_140ef1a90(a1, local_138);
        sub_1401b24f0(((struct s_1401b24f0_0 *)(local_128)), ((void *)(a1->f0x10_64)), ((uint64_t)(local_138)), v1, v2, 0);
        sub_141fb19c0(a1, ((struct s_1401b20c0_0 *)(local_128)));
        *(uint32_u *)&local_110[180] = 0;
        v3 = *(uint64_u *)&local_110[184];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)&local_110[176] = 0;
        *(uint64_u *)&local_110[184] = 0;
        *(uint32_u *)&local_110[148] = 0;
        v4 = *(uint64_u *)&local_110[152];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_110[144] = 0;
        *(uint64_u *)&local_110[152] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_110)));
    }
    v5 = a1->f0xac_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0xb0_64;
    v7 = ((char *)(v6)) + ((uint64_t)v5 << 2);
    for (;;) {
        v8 = (struct s_1401b1c70_32 *)sub_1401b1e00(*(uint32_u *)v6);
        if (v8 == NULL) goto continue_b7;
        v9 = v8->f0x4_32;
        if (v9 == 0) goto continue_b7;
        v10 = (void *)v8->f0x8_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            VCALL(v13, 4)(v13, a1);
            v12 = v12 + 8;
        } while (v11 != v12);
    continue_b7:
        v6 = ((char *)(v6)) + 4;
        if (v6 == v7) {
            return;
        }
    }
}

uint64_t class_1464ec130::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return sub_1401b1e70(a2, v1, v1 >> 32, this->f0x10_8);
}

uint64_t class_1464ec100::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return sub_1401b22a0(a2, v1, v1 >> 32, this->f0x10_8);
}

void *sub_1401b1e00(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148efdb48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148efdb40;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_1401b1e70(struct s_1401b1e70_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v35, v37, v38, v39, v40, v41;
    void *v5, *v16, *v19, *v33, *v36;
    uint128_t v13, v17, v30, v34;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x80_64;
        if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
            if ((uint32_t)a3 == 0) {
                a1->f0x80_64 = v1;
                return v1;
            }
            v2 = *(uint32_u *)&g_1487663a0;
            v3 = v2;
            v4 = v2 - 1;
            v5 = *(ptr_u *)&g_1487663b0;
        } else {
            v6 = *(uint32_u *)&g_1487663a0;
            v7 = v6 - 1;
            v5 = *(ptr_u *)&g_1487663b0;
            if (v6 != 0) {
                v8 = clz32((uint32_t)a2);
                do {
                    v9 = 31 - v8;
                    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                    v12 = (v11 >> 16) ^ v11;
                    v13 = (uint8_t)v12 & 0x7f;
                    v14 = v12 >> 7;
                    for (;;) {
                        v15 = v14 & v7;
                        v16 = ((char *)(v5)) + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = ((char *)(v16)) + 16;
                            v20 = (uint16_t)v18;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v9) goto continue_1401b2075;
                                v22 = (v15 << 4) | v21;
                                if (v22 == -1) goto break_b10;
                                v1 = ~*(uint64_u *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24) & v1;
                                goto break_b10;
                            continue_1401b2075:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                break_b10:
                    v24 = ~((uint32_t)0x80000000 >> ((uint8_t)v8 & 0x1f)) & (uint32_t)a2;
                    v8 = clz32(v24);
                    a2 = v24;
                } while (v24 != 0);
            }
            if ((uint32_t)a3 == 0) {
                a1->f0x80_64 = v1;
                return v1;
            }
            v3 = v6;
            v4 = v7;
        }
        if (v3 == 0) {
            a1->f0x80_64 = v1;
            return v1;
        }
        v25 = clz32((uint32_t)a3);
        do {
            v26 = v25 ^ 0x3f;
            v27 = v26 * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & v4;
                v33 = ((char *)(v5)) + (uint64_t)v32 * 272;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = ((char *)(v33)) + 16;
                    v37 = (uint16_t)v35;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v26) goto continue_1401b2099;
                        v39 = (v32 << 4) | v38;
                        if (v39 == -1) goto break_b20;
                        v1 = ~*(uint64_u *)(((char *)(v5)) + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 24) & v1;
                        goto break_b20;
                    continue_1401b2099:
                        v40 = (v37 - 1) & v37;
                        v37 = v40;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
        break_b20:
            v41 = (uint32_t)a3 & ~((uint32_t)1 << (v26 & 0x1f));
            v25 = clz32(v41);
            a3 = v41;
        } while (v41 != 0);
    }
    a1->f0x80_64 = v1;
    return v1;
}

int32_t sub_1401b20c0(struct s_1401b20c0_0 *a1, void *a2)
{
    struct s_1401b20c0_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_1401b20c0_33 *v4;
    bool v9;
    void *v12, *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aaa48)));
    *(uint64_u *)a2 = 0;
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_148766388));
    if (v1 == NULL) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v2;
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        if (sub_145324240(((void *)(v3))) != 0) {
            v2 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
            return v2;
        }
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v2;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148766388));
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
            memset(v13, 0, 288);
            *(ptr_u *)v13 = (void *)&g_146419a50;
            *(v256_u *)(((char *)(v13)) + 16) = v256(0, 0, 0, 0);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v13)) + 48)), 0, 0);
            *(uint64_u *)(((char *)(v13)) + 128) = 0;
            *(uint32_u *)(((char *)(v13)) + 136) = 0;
            *(uint8_t *)(((char *)(v13)) + 141) = 0;
            *(uint16_u *)(((char *)(v13)) + 143) = 0;
            *(uint64_u *)(((char *)(v13)) + 80) = 0;
            *(uint128_t *)(((char *)(v13)) + 64) = 0;
            *(uint128_u *)(((char *)(v13)) + 168) = 0;
            *(uint128_t *)(((char *)(v13)) + 192) = 0;
            *(uint64_u *)(((char *)(v13)) + 208) = 0x10001ffff;
            *(uint64_u *)(((char *)(v13)) + 224) = 0;
            *(uint32_u *)(((char *)(v13)) + 216) = 0;
            *(uint8_t *)(((char *)(v13)) + 220) = 0;
            *(uint64_u *)(((char *)(v13)) + 248) = 0;
            *(uint32_u *)(((char *)(v13)) + 256) = 0;
            *(uint64_u *)(((char *)(v13)) + 264) = 0xffffffffffffffff;
            *(uint8_t *)(((char *)(v13)) + 272) = 0;
            *(ptr_u *)(((char *)(v13)) + 240) = (void *)&g_1466fe130;
            sub_14202a4b0(((struct s_140ef0c00_0 *)(v13)));
            *(ptr_u *)v13 = (void *)&g_1462f9ca0;
            sub_141fb19c0(((struct s_1401b1c70_0 *)(v13)), a1);
            *(ptr_u *)a2 = v13;
            v2 = a1->f0x38_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
            return v2;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

uint64_t sub_1401b22a0(struct s_1401b22a0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v35, v37, v38, v39, v40, v41;
    void *v5, *v16, *v19, *v33, *v36;
    uint128_t v13, v17, v30, v34;

    if (a4 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x80_64;
    }
    if ((uint32_t)a2 == 0) {
        if ((uint32_t)a3 == 0) {
            a1->f0x80_64 = v1;
            return v1;
        }
        v2 = *(uint32_u *)&g_1487663a0;
        v3 = v2;
        v4 = v2 - 1;
        v5 = *(ptr_u *)&g_1487663b0;
    } else {
        v6 = *(uint32_u *)&g_1487663a0;
        v7 = v6 - 1;
        v5 = *(ptr_u *)&g_1487663b0;
        if (v6 != 0) {
            v8 = clz32((uint32_t)a2);
            do {
                v9 = 31 - v8;
                v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & v7;
                    v16 = ((char *)(v5)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v9) goto continue_1401b2497;
                            v22 = (v15 << 4) | v21;
                            if (v22 == -1) goto break_b12;
                            v1 = v1 | *(uint64_u *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                            goto break_b12;
                        continue_1401b2497:
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            break_b12:
                v24 = ~((uint32_t)0x80000000 >> ((uint8_t)v8 & 0x1f)) & (uint32_t)a2;
                v8 = clz32(v24);
                a2 = v24;
            } while (v24 != 0);
        }
        if ((uint32_t)a3 == 0) {
            a1->f0x80_64 = v1;
            return v1;
        }
        v3 = v6;
        v4 = v7;
    }
    if (v3 == 0) {
        a1->f0x80_64 = v1;
        return v1;
    }
    v25 = clz32((uint32_t)a3);
    for (;;) {
        v26 = v25 ^ 0x3f;
        v27 = v26 * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = (v28 >> 16) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v4;
            v33 = ((char *)(v5)) + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v26) goto continue_1401b24bb;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) goto break_b22;
                    v1 = v1 | *(uint64_u *)(((char *)(v5)) + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 24);
                    goto break_b22;
                continue_1401b24bb:
                    v40 = (v37 - 1) & v37;
                    v37 = v40;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    break_b22:
        v41 = (uint32_t)a3 & ~((uint32_t)1 << (v26 & 0x1f));
        if (__builtin_expect(!!(v41 == 0), 1)) {
            a1->f0x80_64 = v1;
            return v1;
        }
        v25 = clz32(v41);
        a3 = v41;
    }
}

void sub_1401b24e0(struct s_1412b3c60_0 *a1, uint32_t a2)
{
    sub_1412b3c60(a1, a2, 7, 0); return;
}

void sub_1401b24f0(struct s_1401b24f0_0 *a1, void *a2, uint64_t a3, struct s_1401b24f0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v62, v63, v64, v65, v66, v68, v71, v73, v77, v78, v80, v83,
        v85, v89, v90;
    uint64_t v5, v10, v59, v60, v61, v74, v75, v76, v79, v86, v87, v88, v91;
    void *v12, *v26, *v29, *v44, *v47, *v58, *v69, *v70, *v72, *v81, *v82, *v84;
    uint128_t v23, v27, v41, v45;
    struct s_1401b24f0_34 *v67;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint64_t local_80;
    uint128_t local_78;

    v1 = a5;
    local_80 = a3;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a4->f0x0_32;
    }
    v3 = a4->f0x4_32;
    v4 = a4->f0xc_32;
    v5 = sub_143628dc0(a4->f0x20_32);
    v7 = a4->f0x18_32;
    v6 = a4->f0x64_32;
    v8 = v5;
    local_8c = a4->f0x60_32;
    local_90 = v6;
    if (v7 == 0) {
        v9 = a4->f0x1c_32;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v10 = 0;
            goto L_b28;
        }
        v11 = *(uint32_u *)&g_1487663a0;
        v12 = *(ptr_u *)&g_1487663b0;
        *(uint64_u *)local_88 = v11;
        v13 = v9;
        v14 = v11 - 1;
        v10 = 0;
    } else {
        v15 = *(uint32_u *)&g_1487663a0;
        v12 = *(ptr_u *)&g_1487663b0;
        *(uint64_u *)local_88 = v15;
        v16 = v15 - 1;
        if (v15 == 0) {
            v10 = 0;
        } else {
            local_94 = v5;
            v17 = clz32(v7);
            v10 = 0;
            v18 = v7;
            do {
                v19 = 31 - v17;
                v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = v22 >> 7;
                for (;;) {
                    v25 = v24 & v16;
                    v26 = ((char *)(v12)) + (uint64_t)v25 * 272;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = ((char *)(v26)) + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(((char *)(v29)) + (v31 << 4)) != v19) goto continue_1401b2605;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) goto break_b14;
                            v10 = v10 | *(uint64_u *)(((char *)(v12)) + (uint64_t)(v32 >> 4) * 272 + ((v31 & 0xf) << 4) + 24);
                            goto break_b14;
                        continue_1401b2605:
                            v33 = (v30 - 1) & v30;
                            v30 = v33;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v24 = v25 + 1;
                }
            break_b14:
                v2 = v2;
                v34 = ~((uint32_t)0x80000000 >> ((uint8_t)v17 & 0x1f)) & v18;
                v17 = clz32(v34);
                v18 = v34;
            } while (v18 != 0);
            v8 = local_94;
        }
        v35 = a4->f0x1c_32;
        if (v35 == 0) goto L_b28;
        v13 = v35;
        v14 = v16;
    }
    if (*(uint32_u *)local_88 != 0) {
        v36 = clz32(v13);
        do {
            v37 = v36 ^ 0x3f;
            v38 = v37 * 0x85ebca6b;
            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v40 = (v39 >> 16) ^ v39;
            v41 = (uint8_t)v40 & 0x7f;
            v42 = v40 >> 7;
            for (;;) {
                v43 = v42 & v14;
                v44 = ((char *)(v12)) + (uint64_t)v43 * 272;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = ((char *)(v44)) + 16;
                    v48 = (uint16_t)v46;
                    do {
                        v49 = ctz32(v48);
                        if (*(uint32_u *)(((char *)(v47)) + (v49 << 4)) != v37) goto continue_1401b26f0;
                        v50 = (v43 << 4) | v49;
                        if (v50 == -1) goto break_b27;
                        v10 = v10 | *(uint64_u *)(((char *)(v12)) + (uint64_t)(v50 >> 4) * 272 + ((v49 & 0xf) << 4) + 24);
                        goto break_b27;
                    continue_1401b26f0:
                        v51 = (v48 - 1) & v48;
                        v48 = v51;
                    } while (v48 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
        break_b27:
            v52 = v13 & ~((uint32_t)1 << (v37 & 0x1f));
            v36 = clz32(v52);
            v13 = v52;
        } while (v13 != 0);
    }
L_b28:
    v53 = local_90;
    v54 = local_8c;
    local_78 = *(uint128_t *)local_80;
    sub_14286ced0(((struct s_14286ced0_0 *)(a1)), v2, v3, v4, v10, ((uint64_t)(a2)), ((uint64_t)(&local_78)), v8, v54, v53);
    a1->f0xd8_8 = 1;
    v55 = a4->f0x14_32;
    if ((uint8_t)sub_1422d7950(v55) != 0) {
        a1->f0x30_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v55))) + 8) * 0.001f;
    }
    v56 = a4->f0x10_32;
    if ((uint8_t)sub_1422d7950(v56) != 0) {
        a1->f0x34_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v56))) + 8) * 0.001f;
    }
    if ((uint64_t)a4 + 104 != (uint64_t)&a1->f0xa8_32) {
        a1->f0xac_32 = 0;
        v57 = a4->f0x6c_32;
        if (v57 != 0) {
            v59 = (uint64_t)v57 << 2;
            v58 = (void *)a4->f0x70_64;
            if (a1->f0xa8_32 < v57) {
                v60 = a1->f0xb0_64;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                a1->f0xb0_64 = 0;
                a1->f0xa8_32 = 0;
                v61 = sub_144d9c140(4, v59);
                a1->f0xb0_64 = v61;
                if (v61 == 0) {
                    __trap("bp");
                }
                a1->f0xa8_32 = v57;
            }
            memcpy(((void *)(a1->f0xb0_64)), v58, v59);
            a1->f0xac_32 = v57;
        }
    }
    v62 = a4->f0x58_32;
    if (v62 == 0) {
        v63 = 0;
    } else {
        v64 = clz32(v62);
        v65 = v62;
        v63 = 0;
        do {
            v66 = ~((uint32_t)0x80000000 >> ((uint8_t)v64 & 0x1f)) & v65;
            v63 = v63 | (v64 ^ 0x1f);
            v64 = clz32(v66);
            v65 = v66;
        } while (v65 != 0);
    }
    a1->f0x50_32 = v63;
    v67 = (struct s_1401b24f0_34 *)a6;
    v68 = a4->f0x7c_32;
    if (v68 != 0) {
        v69 = (void *)a4->f0x80_64;
        v70 = ((char *)(v69)) + ((uint64_t)v68 << 2);
        do {
            v71 = *(uint32_u *)v69;
            if (sub_1401b1e00(v71) == 0) goto continue_b57;
            v72 = (void *)a1->f0xd0_64;
            v73 = a1->f0xcc_32;
            if (v73 != 0) {
                v74 = (uint64_t)v73 << 2;
                v75 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v72)) + v75) == v71) goto continue_b57;
                    v75 = v75 + 4;
                } while (v74 != v75);
            }
            if (v73 != a1->f0xc8_32) {
                v76 = v73;
            } else {
                v77 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                v72 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                v78 = a1->f0xcc_32;
                if (__builtin_expect(!!(v78 != 0), 0)) {
                    memcpy(v72, ((void *)(a1->f0xd0_64)), (uint64_t)v78 << 2);
                }
                v79 = a1->f0xd0_64;
                if (__builtin_expect(!!(v79 != 0), 0)) {
                    sub_144d9c130(v79);
                }
                a1->f0xd0_64 = (uint64_t)v72;
                a1->f0xc8_32 = v77;
                v76 = a1->f0xcc_32;
            }
            a1->f0xcc_32 = (uint32_t)v76 + 1;
            *(uint32_u *)(((char *)(v72)) + (v76 << 2)) = v71;
        continue_b57:
            v69 = ((char *)(v69)) + 4;
        } while (v69 != v70);
    }
    if (v67 == NULL) {
        return;
    }
    v80 = v67->f0x4_32;
    if (v80 == 0) {
        return;
    }
    v81 = (void *)v67->f0x8_64;
    v82 = ((char *)(v81)) + ((uint64_t)v80 << 2);
    do {
        v83 = *(uint32_u *)v81;
        if (sub_1401b1e00(v83) == 0) goto continue_b74;
        v84 = (void *)a1->f0xd0_64;
        v85 = a1->f0xcc_32;
        if (v85 != 0) {
            v86 = (uint64_t)v85 << 2;
            v87 = 0;
            do {
                if (*(uint32_u *)(((char *)(v84)) + v87) == v83) goto continue_b74;
                v87 = v87 + 4;
            } while (v86 != v87);
        }
        if (v85 != a1->f0xc8_32) {
            v88 = v85;
        } else {
            v89 = (v85 < 2 ? 1 : v85 >> 1) + v85;
            v84 = (void *)sub_144d9c140(4, (uint64_t)v89 << 2);
            v90 = a1->f0xcc_32;
            if (__builtin_expect(!!(v90 != 0), 0)) {
                memcpy(v84, ((void *)(a1->f0xd0_64)), (uint64_t)v90 << 2);
            }
            v91 = a1->f0xd0_64;
            if (__builtin_expect(!!(v91 != 0), 0)) {
                sub_144d9c130(v91);
            }
            a1->f0xd0_64 = (uint64_t)v84;
            a1->f0xc8_32 = v89;
            v88 = a1->f0xcc_32;
        }
        a1->f0xcc_32 = (uint32_t)v88 + 1;
        *(uint32_u *)(((char *)(v84)) + (v88 << 2)) = v83;
    continue_b74:
        v81 = ((char *)(v81)) + 4;
    } while (v81 != v82);
    return;
}
