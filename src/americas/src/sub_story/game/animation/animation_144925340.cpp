#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403714a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26270.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26280.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3860.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/network/network_141de2ec0.h"
#include "americas/src/sub_story/game/network/network_141df6410.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/animation/animation_14212ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_144902940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755810.h"
#include "americas/src/sub_story/game/animation/animation_145755850.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/animation/animation_145e84c60.h"

void class_14669bcd0::vf17(uint32_t a2, struct s_144925340_2 *a3)
{
    if (__builtin_expect(!!(a2 > 5), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144925390(this, a3->f0x0_32); return;
    case 1:
        sub_144925750(this, a3->f0x0_32); return;
    case 2:
        sub_144925b50(this, a3->f0x0_32); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_144925d90)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ecf8); return;
    case 4:
        sub_141371a30(this, a3->f0x0_32); return;
    case 5:
        sub_14212ea20(this, a3->f0x0_32); return;
    default:
        __unreachable();
    }
}

void sub_144925390(struct class_14669bcd0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8, *v11, *v16;
    uint64_t v2;
    struct s_144f62a80_2 *v3;
    struct s_144f992b0_0 *v5;
    struct s_144f62a80_2 *v6;
    struct s_144925390_40 *v9;
    uint32_t v10;
    float v12;
    uint128_t v13;
    struct s_144927a70_1 *v14;
    struct s_144f62a80_2 *v15;
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144928da0)(a1->f0x10_64, 16);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
        if (*(uint8_t *)v2 != 255) {
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            sub_145755850(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
            local_3b98 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b88);
        }
        a1->f0x228_32 = 0;
        a1->f0x234_32 = 0;
        return;
    case 1:
        v5 = (struct s_144f992b0_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 16);
        ((void (*)(FD_ANYARGS))sub_141372100)(a1, 16);
        *(uint64_u *)&local_3b88[15168] = 0;
        v6 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 16);
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6, 0);
        if ((uint8_t)sub_141372160(a1, ((struct s_1417db5b0_1 *)(&local_3b98))) != 0) {
            v8 = *(ptr_u *)&local_3b88[15168];
        } else {
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b88[15168]))) != 0) {
                v9 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15168] + 0x3b30) + 8)))) + 48)));
                if (v9 != NULL && (v9->f0x2ca_8 & 8) != 0) {
                    a1->f0x61_8 = 1;
                    a1->f0x62_8 = a1->f0x62_8 | 2;
                    v8 = *(ptr_u *)&local_3b88[15168];
                    break;
                }
            }
            v10 = 0.0f == a1->f0x48_f32;
            if ((a1->f0x2a4_8 & 2) != 0) {
                v11 = (void *)a1->f0x200_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = a1->f0x234_f32;
                    ((void (*)(FD_ANYARGS))sub_145755810)(v11,   &v13);
                    if (v12 > as_f32((uint32_t)v13)) {
                        sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(&local_3b98)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
                        v10 = 1;
                        a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
                    } else {
                        a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
                    }
                } else {
                    sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(&local_3b98)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
                    v10 = 1;
                    a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
                }
            }
            sub_1413722c0(a1, ((struct s_1413722c0_1 *)(&local_3b98)));
            sub_144928dc0(a1, ((struct s_1417db5b0_1 *)(&local_3b98)), v10);
            sub_1449293f0(a1);
            sub_1449294a0(a1);
            sub_144929520(a1, ((struct s_144929520_1 *)(&local_3b98)));
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b88[15168]))) == 0) {
                sub_144ffb0b0(v5, 0x213f23c9, 0);
                sub_144ffb0b0(v5, 0xba5102a6, 0);
                sub_144ffb0b0(v5, 0x3451aa80, 0);
            } else {
                v14 = ((struct s_144927a70_1 *)(*(ptr_u *)&local_3b88[15168]));
                sub_144929c50(a1, v14);
                sub_144927a70(a1, v14);
                sub_144927dd0(a1, v14);
            }
            sub_141372240(a1, ((struct s_1411b26d0_32 *)(&local_3b98)));
            sub_1413721c0(a1, ((void *)(*(uint64_u *)&local_3b88[15168])));
            sub_144f99290(v5, 0x44f24985, a1->f0x2ac_32);
            v8 = *(ptr_u *)&local_3b88[15168];
        }
        break;
    case 2:
        *(uint64_u *)&local_3b88[15168] = 0;
        v15 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 16);
        v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)(((char *)(v16)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v15, 0);
        sub_144929e80(a1, ((struct s_144929e80_1 *)(&local_3b98)));
        sub_144929fe0(a1);
        a1->f0x234_f32 = a1->f0x234_f32 + a1->f0x40_f32;
        v8 = *(ptr_u *)&local_3b88[15168];
        break;
    case 3: case 4: case 5:
        return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_144928a20)(a1, 16);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        a1->f0x2a8_8 = a1->f0x2a8_8 & 0xfd;
        return;
    default:
        __unreachable();
    }
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 0);
    }
    return;
}

uint64_t sub_144925750(struct class_14669bcd0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v16;
    struct s_144925750_42 *v2;
    void *v3, *v5, *v8, *v10, *v12, *v13, *v15, *v18, *v19, *v21;
    struct s_144f62a80_2 *v4;
    struct s_144f62a80_2 *v7;
    struct s_144925750_35 *v9, *v14;
    struct s_144f62a80_2 *v17;
    struct s_144f62a80_2 *v20;
    uint8_t local_3b88[8];
    uint8_t local_3b78[15176];

    __chkstk();
    if (a2 > 6) {
        return 0x3b90;
    }
    v1 = a2;
    v2 = ((struct s_1400720b0_38 *)(((char *)((void *)g_14676ed2c)) + *(int32_u *)(g_14676ed2c + (v1 << 2))));
    switch (v1) {
    case 0:
        sub_144928cf0(((struct s_14036ec00_0 *)(a1->f0x10_64)), (uint16_t)a1->f0x2a8_32);
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_144925750_42 *)sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v2 != NULL) {
            v4 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
            sub_141372700(a1, ((struct class_146696f80 *)(local_3b88)));
            sub_144928a30(a1);
            *(ptr_u *)local_3b88 = (void *)&g_146696f80;
            v6 = (uint64_t)local_3b78;
            v2 = (struct s_144925750_42 *)sub_144e2aa90(((void *)(v6)));
        }
        break;
    case 1:
        *(uint64_u *)&local_3b78[15168] = 0;
        v7 = (struct s_144f62a80_2 *)((void * (*)(FD_ANYARGS))sub_14010ac60)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 44);
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7, 0);
        v2 = (struct s_144925750_42 *)sub_141372160(a1, ((struct s_1417db5b0_1 *)(local_3b88)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            sub_1413722c0(a1, ((struct s_1413722c0_1 *)(local_3b88)));
            v9 = (struct s_144925750_35 *)a1->f0x20_64;
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15168]))) != 0) {
                if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15168] + 0x3b30) + 8)))) != 0) {
                    if (a1->f0x48_f32 > v9->f0x150_f32) {
                        sub_144928d40(a1);
                    }
                }
            }
            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v11 = *(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40;
            v2 = (struct s_144925750_42 *)sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)v11)), 1);
            if (v2 != NULL) {
                v12 = (void *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)v11)));
                VCALL(v12, 11)(v12, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 2, 0.1f);
                v2 = (struct s_144925750_42 *)VCALL(v12, 11)(v12, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 3, 0.1f);
            }
        }
        v13 = *(ptr_u *)&local_3b78[15168];
        if (v13 != NULL) {
            v2 = (struct s_144925750_42 *)VCALL(v13, 0)(v13, 0);
        }
        break;
    case 2:
        v14 = (struct s_144925750_35 *)a1->f0x20_64;
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v16 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v17);
            sub_145755850(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8))));
            *(ptr_u *)local_3b88 = (void *)&g_146696f80;
            sub_144e2aa90(local_3b78);
        }
        v2 = (struct s_144925750_42 *)sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0xed21a99a, local_3b88);
        if (*(uint32_u *)local_3b88 != 0xcdd95bc1) {
            if (!(a1->f0x48_f32 > v14->f0x158_f32)) break;
        }
        a1->f0x61_8 = 5;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = ((struct s_1400720b0_38 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)));
        if (v2->f0x79_8 != 255) {
            v20 = (struct s_144f62a80_2 *)((void * (*)(FD_ANYARGS))sub_14010ac60)(v19, 44);
            v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v20);
            if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) != 0) {
                sub_144928d40(a1);
            }
            *(ptr_u *)local_3b88 = (void *)&g_146696f80;
            v6 = (uint64_t)local_3b78;
            v2 = (struct s_144925750_42 *)sub_144e2aa90(((void *)(v6)));
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}

void sub_144925b50(struct class_14669bcd0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v11;
    uint64_t v2, v9;
    struct s_144f62a80_2 *v3;
    struct s_144f62a80_2 *v5;
    struct s_144f62a80_2 *v10;
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144927db0)(a1->f0x10_64, 72);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
        if (*(uint8_t *)v2 != 255) {
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            sub_145755850(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8))));
            local_3b78 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b68);
        }
        break;
    case 1:
        *(uint64_u *)&local_3b68[15168] = 0;
        v5 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 72);
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5, 0);
        if ((uint8_t)sub_141372160(a1, ((struct s_1417db5b0_1 *)(&local_3b78))) == 0) {
            sub_1413722c0(a1, ((struct s_1413722c0_1 *)(&local_3b78)));
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b68[15168]))) != 0) {
                sub_144927dd0(a1, ((struct s_144927a70_1 *)(*(uint64_u *)&local_3b68[15168])));
            }
            sub_141372240(a1, ((struct s_1411b26d0_32 *)(&local_3b78)));
            sub_1413721c0(a1, ((void *)(*(uint64_u *)&local_3b68[15168])));
        }
        v7 = *(ptr_u *)&local_3b68[15168];
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 0);
        }
        break;
    case 2:
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v9 = *(uint64_u *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
        if (*(uint8_t *)v9 != 255) {
            v10 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(v8, 72);
            v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
            sub_144928960(a1, ((struct class_1466998a0 *)(&local_3b78)));
            local_3b78 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b68);
        }
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        ((void (*)(FD_ANYARGS))sub_144928a20)(a1, 72); return;
    default:
        __unreachable();
    }
    return;
}

void sub_144925d90(struct class_14669bcd0 *a1, uint32_t a2, struct s_144925d90_2 *a3)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v6, *v7, *v12, *v14, *v22, *v25;
    uint64_t v3, v13, v18, v20, v21, v28;
    struct s_144925d90_36 *v4;
    uint32_t v5, v17, v26, v29, v30;
    uint8_t v8, v9, v23, v27;
    bool v10;
    struct s_144f62a80_2 *v11;
    float v15, v32;
    uint128_t v16;
    struct s_144e43940_1 *v19;
    struct s_144f62a80_2 *v24;
    struct s_144925d90_40 *v31;
    struct s_144925d90_42 *v33;
    uint8_t local_3bc8[12];
    uint8_t local_3bb8[29];
    uint8_t local_3b98[15192];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint64_u *)&local_3b98[15184] = 0;
        v1 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        sub_1449279f0(a1);
        v3 = sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15184] + 0x3b30) + 8))));
        a1->f0x2a4_32 = (a1->f0x2a4_32 & 0xffffff5f) | ((uint32_t)((uint8_t)v3 ^ 1) << 5);
        v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_141372100)(a1, 100);
        v5 = a1->f0x2a4_32;
        if (((uint8_t)v5 & 0x20) != 0) {
            v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v7 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 100);
            v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 31))(v7);
            v9 = a1->f0x2a4_32;
        } else {
            v9 = v5;
            v8 = 0;
        }
        *(uint64_u *)&local_3b98[15184] = 0;
        v10 = (v9 & 2) == 0;
        v11 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11, 0);
        v13 = sub_141372160(a1, ((struct s_1417db5b0_1 *)(local_3b98)));
        if ((~v8 & v10) == 0 && (uint8_t)v13 == 0) {
            v14 = (void *)a1->f0x200_64;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v15 = a1->f0x48_f32;
                ((void (*)(FD_ANYARGS))sub_145755810)(v14,   &v16);
                if (!(v15 > as_f32((uint32_t)v16))) goto L_b32;
            }
            v17 = a1->f0x170_32;
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
                *(uint64_u *)local_3bc8 = 0xffffffff00000000;
            } else {
                v19 = ((struct s_14002cd70_0 *)(*(ptr_u *)v18));
                if (v19 == NULL) {
                    *(uint64_u *)local_3bc8 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v19, ((struct s_14016a100_0 *)(local_3bc8)));
                }
            }
            v20 = *(uint64_u *)local_3bc8;
            *(uint64_u *)local_3bb8 = 0;
            *(uint32_u *)&local_3bb8[8] = 1;
            *(uint32_u *)&local_3bb8[24] = 0;
            *(uint8_t *)&local_3bb8[28] = 0;
            v21 = *(uint8_t *)&g_14a952378;
            *(uint64_u *)&local_3bb8[16] = v20;
            v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v23 = *(uint8_t *)(((char *)(sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint8_t *)(((char *)(v22)) + v21 + 192) << 3) + 16) + 48)))))) + 144);
            if (__builtin_expect(!!((v23 & 1) != 0), 1)) {
                *(uint32_u *)local_3bc8 = 3;
                *(uint64_u *)&local_3bc8[4] = 0x3f40000000000000;
                if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3bc8)), ((struct s_140077fc0_33 *)(local_3bb8)), 0) != 0) {
                    sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(local_3b98)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
                    goto L_b32;
                }
            }
            if (v8 != 0) {
                sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(local_3b98)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
            }
        }
    L_b32:
        if ((a1->f0x2a4_8 & 2) != 0) {
            a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
        }
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184]))) == 0) {
            v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
        } else {
            sub_144927a70(a1, ((struct s_144927a70_1 *)(*(uint64_u *)&local_3b98[15184])));
            v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
        }
        break;
    case 2:
        *(uint64_u *)&local_3b98[15184] = 0;
        v24 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v25 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint8_t *)(((char *)(v25)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v24, 0);
        v26 = a1->f0x2a4_32;
        if (((uint8_t)v26 & 0x10) != 0) {
            v27 = v26;
        } else {
            v28 = sub_14036ed20(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0xc38bdab2, local_3bb8);
            v29 = a1->f0x2a4_32;
            if ((uint8_t)v28 == 0) {
                v27 = v29;
            } else {
                v30 = v29 | 0x40;
                a1->f0x2a4_32 = v30;
                v27 = v30;
            }
        }
        if ((v27 & 0x20) != 0) {
            if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15184] + 0x3b30) + 8)))) != 0) {
                a1->f0x2a4_8 = a1->f0x2a4_8 | 0x40;
            }
        }
        sub_144927ce0(a1, ((struct s_144927ce0_1 *)(local_3b98)));
        v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
        if ((a1->f0x2a4_8 & 0x40) != 0) {
            *(uint64_u *)local_3bb8 = 0;
            *(uint32_u *)&local_3bb8[8] = 8;
            *(uint32_u *)&local_3bb8[24] = 0;
            *(uint8_t *)&local_3bb8[28] = 0;
            *(uint64_u *)&local_3bb8[16] = 0xffffffff00000000;
            if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v4->f0x3b30_64 + 16)))) == 0) {
                v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
            } else {
                *(uint32_u *)local_3bc8 = 3;
                *(uint64_u *)&local_3bc8[4] = 0x3f40000000000000;
                if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3bc8)), ((struct s_140077fc0_33 *)(local_3bb8)), 0) == 0) {
                    v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
                } else {
                    a1->f0x61_8 = 1;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                    v4 = ((struct s_144925d90_36 *)(*(ptr_u *)&local_3b98[15184]));
                }
            }
        }
        break;
    case 3: case 5:
        return;
    case 4:
        v31 = (struct s_144925d90_40 *)a3->f0x8_64;
        if ((a1->f0x2a5_8 & 1) != 0) {
            v32 = f32_min_x86(f32_max_x86(a1->f0x48_f32 * 2.5f, 0.0f), 1.0f);
        } else {
            v32 = 1.0f;
        }
        v33 = (struct s_144925d90_42 *)v31->f0x8_64;
        sub_1400f9df0(((void *)(v31->f0x0_64)), ((void *)(v33->f0x0_64)), v33->f0x30_32, 0x2deefadd, 0xfa019324, v32);
        return;
    case 6:
        a1->f0x2a4_32 = a1->f0x2a4_32 & 0xfffffeef;
        return;
    default:
        __unreachable();
    }
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
    }
    return;
}

void sub_144926290(struct class_14669bcd0 *a1, struct s_144926290_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v10, v12, v13, v15, v19, v25, v27;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_144926290_32 *v4;
    uint32_t v5, v6, v17, v18, v24, v29, v30;
    uint8_t v7, v11, v23;
    struct s_144926290_35 *v8;
    struct s_144926290_36 *v9;
    struct class_14633d7c0 *v14;
    struct s_144926290_41 *v16;
    struct s_1415c49f0_0 *v20;
    bool v21;
    void *v22, *v28;
    struct s_144e43940_1 *v26;
    struct class_1465e2a40 *v31;
    uint8_t local_a2;
    uint8_t local_a1[17];
    uint64_t local_90;
    uint8_t local_84[12];
    uint8_t local_78[29];
    uint128_t local_58;

    v1 = a3;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v2 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v2))->ctor();
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            } else {
                v3 = NULL;
            }
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v2;
            *(ptr_u *)&g_14abcdcb0 = v3;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v7 = a6;
    v8 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v9 = (struct s_144926290_36 *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x10_64)), v8->f0x18_16, a3);
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, __noarg, v1)   != 0) {
            VCALL(v9, 22)(v9, local_78);
            if (((uint8_t)*(uint16_u *)local_78 & 0x10) != 0) {
                a1->f0x2ac_8 = a1->f0x2ac_8 | 0x10;
            }
            v10 = VCALL(v9, 2)(v9);
            v11 = 1;
            if (__builtin_expect(!!((uint32_t)v10 <= 14), 1)) {
                switch ((uint64_t)(uint32_t)v10) {
                case 0: case 6: case 7: case 8: case 9:
                    sub_1449269f0(a1, ((struct s_1449269f0_1 *)(v9)));
                    break;
                case 1: case 10: case 11: case 12: case 13:
                    break;
                case 2:
                    sub_144926aa0(a1, v9, a2);
                    break;
                case 3:
                    sub_144926bb0(a1, ((struct s_14005c700_43 *)(v9)));
                    break;
                case 4:
                    sub_145e84c60(a1, ((struct s_145e84c60_1 *)(v9)));
                    break;
                case 5: case 14:
                    a1->f0x61_8 = 5;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                    v11 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v12 = sub_144f97130(80);
                    *(uint64_u *)&local_a1[9] = v12;
                    if (__builtin_expect(!!(v12 != 0), 1)) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_a1[9]))->ctor();
                        v13 = sub_144f97130(24);
                        *(uint64_u *)&local_a1[1] = v13;
                        if (v13 == 0) {
                            *(uint64_u *)&local_a1[1] = 0;
                        } else {
                            v14 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_a1[1]));
                            v15 = *(uint64_u *)&local_a1[9];
                            v14->f0x8_64 = 0x100000001;
                            v14->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v14->f0x10_64 = v15;
                        }
                    } else {
                        *(uint64_u *)&local_a1[1] = 0;
                    }
                    v16 = ((struct s_141cc3860_0 *)(*(ptr_u *)&g_14abcdcb0));
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                        if (v17 == 1) {
                            VCALL(v16, 1)(v16);
                            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                            if (v18 == 1) {
                                VCALL(v16, 2)(v16);
                            }
                        }
                    }
                    v19 = *(uint64_u *)&local_a1[1];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_a1[9];
                    *(uint64_u *)&g_14abcdcb0 = v19;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v20 = ((struct s_1415c49f0_0 *)(*(ptr_u *)&g_14abcdca8));
            local_58 = *(uint128_t *)(((char *)(a4)) + 224);
            sub_1415c49f0(v20, a3, ((uint64_t)(&local_58)));
            v21 = v7 == 0;
            if (v21) {
                if (a1->f0x61_8 != 3) {
                    v22 = (void *)a5;
                    VCALL(v9, 62)(v9, local_a1);
                    if ((*(uint8_t *)local_a1 & 2) != 0) {
                        VCALL(v9, 62)(v9, &local_a2);
                        v23 = ~local_a2 & 1;
                    } else {
                        v23 = 0;
                    }
                    if (v22 == NULL) {
                        local_90 = 0xffffffff00000000;
                    } else {
                        v24 = *(uint32_u *)v22;
                        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
                        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                            local_90 = 0xffffffff00000000;
                        } else {
                            v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)v25));
                            if (v26 == NULL) {
                                local_90 = 0xffffffff00000000;
                            } else {
                                sub_144e43930(v26, ((struct s_14016a100_0 *)(&local_90)));
                            }
                        }
                    }
                    v27 = local_90;
                    *(uint64_u *)local_78 = 0;
                    *(uint32_u *)&local_78[8] = 1;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = v23;
                    *(uint32_u *)local_84 = 3;
                    *(uint64_u *)&local_78[16] = v27;
                    *(uint64_u *)&local_84[4] = 0x3f40000000000000;
                    if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_84)), ((struct s_140077fc0_33 *)(local_78)), 0) != 0) goto L_b44;
                }
                v28 = *(ptr_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 16);
                if ((uint8_t)sub_14069e270(v28) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14069fd50(v28) == 0), 0)) {
                        v29 = 4;
                        v30 = 0;
                    } else if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 16)))) == 0) {
                        v29 = 1;
                        v30 = 0x3e800000;
                    } else {
                        v29 = 4;
                        v30 = 0;
                    }
                    *(uint32_u *)local_84 = v29;
                    *(uint64_u *)local_78 = 0;
                    *(uint32_u *)&local_84[4] = v30;
                    *(uint32_u *)&local_84[8] = 0x3f400000;
                    *(uint32_u *)&local_78[8] = 0;
                    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_84)), ((struct s_140077fc0_33 *)(local_78)), 0);
                }
                if (a1->f0x61_8 != 3) {
                    a1->f0x2a4_8 = a1->f0x2a4_8 | 8;
                }
                a1->f0x62_8 = a1->f0x62_8 | 2;
                a1->f0x61_8 = 3;
            } else {
                VCALL(v9, 62)(v9, local_78);
                if ((*(uint8_t *)local_78 & 1) != 0) {
                    VCALL(v9, 22)(v9, local_78);
                    if (((uint8_t)*(uint16_u *)local_78 & 4) != 0) {
                        a1->f0x2ac_8 = a1->f0x2ac_8 | 8;
                    }
                }
            }
        L_b44:
            if (v11 != 0) {
                a1->f0x200_64 = (uint64_t)v9;
            }
            if (!v21) goto L_b47;
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
            a1->f0x234_32 = 0;
            return;
        }
    }
    if (v7 == 0) {
        a1->f0x200_64 = 0;
        sub_144926de0(a1);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        a1->f0x234_32 = 0;
        return;
    }
    if (*(int32_u *)&g_149fee5f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fee5f0);
        if (*(uint32_u *)&g_149fee5f0 == -1) {
            ((struct class_14669c1d0 *)((struct class_14669c1d0 *)&g_149fee570))->ctor();
            *(ptr_u *)&g_149fee570 = (void *)&g_14669bf00;
            *(ptr_u *)&g_149fee5a0 = (void *)&g_14669b968;
            *(v256_u *)&g_149fee5b0 = v256(0, 0, 0, 0);
            *(uint64_u *)&g_149fee5d0 = 0;
            *(uint32_u *)&g_149fee5d8 = 0x3f800000;
            *(uint32_u *)&g_149fee5e0 = 0x3e4ccccd;
            sub_1455db934(&g_149fee5f0);
        }
    }
    if (*(uint8_t *)&g_149fee5f4 == 0) {
        sub_144926dc0();
        *(uint8_t *)&g_149fee594 = *(uint8_t *)&g_149fee594 | 1;
        *(uint8_t *)&g_149fee588 = *(uint8_t *)&g_149fee588 | 2;
        *(uint8_t *)&g_149fee59a = 2;
        *(uint8_t *)&g_149fee5f4 = 1;
        *(uint64_u *)&g_149fee5e0 = 0x3f8000003f800000;
    }
    a1->f0x200_64 = (uint64_t)&g_149fee570;
    if (*(int32_u *)&g_149fee5f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fee5f0);
        if (*(uint32_u *)&g_149fee5f0 == -1) {
            ((struct class_14669c1d0 *)((struct class_14669c1d0 *)&g_149fee570))->ctor();
            *(ptr_u *)&g_149fee570 = (void *)&g_14669bf00;
            *(ptr_u *)&g_149fee5a0 = (void *)&g_14669b968;
            *(v256_u *)&g_149fee5b0 = v256(0, 0, 0, 0);
            *(uint64_u *)&g_149fee5d0 = 0;
            *(uint32_u *)&g_149fee5d8 = 0x3f800000;
            *(uint32_u *)&g_149fee5e0 = 0x3e4ccccd;
            sub_1455db934(&g_149fee5f0);
        }
    }
    if (*(uint8_t *)&g_149fee5f4 != 0) {
        sub_144926aa0(a1, &g_149fee570, a2);
    } else {
        sub_144926dc0();
        *(uint8_t *)&g_149fee594 = *(uint8_t *)&g_149fee594 | 1;
        *(uint8_t *)&g_149fee588 = *(uint8_t *)&g_149fee588 | 2;
        *(uint8_t *)&g_149fee59a = 2;
        *(uint8_t *)&g_149fee5f4 = 1;
        *(uint64_u *)&g_149fee5e0 = 0x3f8000003f800000;
        sub_144926aa0(a1, &g_149fee570, a2);
    }
L_b47:
    sub_140026c90(((void *)(a2->f0x3b50_64)));
    if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 6) != 0) {
        a1->f0x234_32 = 0;
        return;
    }
    v31 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 6);
    if ((uint8_t)sub_140026c90(((void *)(a2->f0x3b50_64))) != 0) {
        v31->f0x24_32 = 0x3d4ccccd;
    }
    v31->f0x28_64 = 0xffffffffffffffff;
    a1->f0x234_32 = 0;
    return;
}

void sub_1449269f0(struct class_14669bcd0 *a1, struct s_1449269f0_1 *a2)
{
    struct s_144e4e3b0_3 *v1;
    struct s_144e4df70_0 *v2;
    uint128_t v3, v4;

    v1 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), a2->f0x14_32, a2->f0x18_32);
    if (v1 != NULL) {
        v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v2, 0x11409bad);
        sub_144e4e170(v2, 0xe71bd32a, v1);
        v3 = sub_141b26270(a2->f0x35_8);
        sub_144e4df00(v2, 0xa27f482b, v3);
        v4 = sub_1403714a0(a2->f0x37_8);
        sub_144e4df00(v2, 0x7e68c088, v4);
    }
    if (a1->f0x60_8 != 0) {
        a1->f0x61_8 = 0;
        a1->f0x62_8 = a1->f0x62_8 | 2;
    }
    return;
}

void sub_144926aa0(struct class_14669bcd0 *a1, void *a2, struct s_144926aa0_2 *a3)
{
    struct s_144ff7ca0_0 *v1;
    uint64_t v2;
    struct s_144da54f0_0 *v3;
    struct s_144926aa0_34 *v4;
    void *v5;
    uint8_t v6;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v1, 0x1a0d42a7);
    v2 = VCALL(a2, 88)(a2);
    sub_144ff7ca0(v1, (uint32_t)v2);
    v3 = (struct s_144da54f0_0 *)a1->f0x210_64;
    sub_144da54f0(v3, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    sub_144ffb190(v1, 0x176faa56, ((struct s_140034e90_1 *)(a1->f0x210_64)), 1);
    v4 = (struct s_144926aa0_34 *)a3->f0x3b50_64;
    v5 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
    v6 = a1->f0x2a0_32;
    if ((v6 & 1) != 0) {
        a1->f0x61_8 = 1;
    } else {
        if ((v6 & 2) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 31))(v5)   != 0) {
                a1->f0x61_8 = 1;
                a1->f0x62_8 = a1->f0x62_8 | 2;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 35))(v5)   != 0) {
                a1->f0x61_8 = 1;
                a1->f0x62_8 = a1->f0x62_8 | 2;
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 63))(v4)   != 0) {
            a1->f0x61_8 = 1;
        } else if ((a1->f0x2a0_8 & 2) != 0) {
            a1->f0x61_8 = 2;
        } else {
            a1->f0x61_8 = 0;
        }
    }
    a1->f0x62_8 = a1->f0x62_8 | 2;
    return;
}

void sub_144926bb0(struct class_14669bcd0 *a1, struct s_144926bb0_1 *a2)
{
    struct class_14669c498 *v1;
    uint32_t v2, v3, v7, v8, v14;
    struct class_1466d09d0 *v4;
    struct class_14633d7c0 *v5;
    struct s_144926bb0_35 *v6;
    struct s_144926bb0_33 *v9;
    struct s_144926bb0_34 *v10;
    int32_t v11, v12;
    struct s_14003bdc0_0 *v13;
    uint8_t local_50[8];
    uint32_t local_44;
    uint8_t local_40[9];

    v1 = (struct class_14669c498 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
        sub_1411b3760(v1);
    }
    v2 = a2->f0x18_32;
    if (v2 == 0) {
        v3 = a2->f0x14_32;
        *(uint64_u *)local_50 = 0xffffffff3f800000;
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v4 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v4))->ctor();
                    v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v5 != NULL) {
                        v5->f0x8_64 = 0x100000001;
                        v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v5->f0x10_64 = (uint64_t)v4;
                    }
                } else {
                    v5 = NULL;
                }
                v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v6, 1)(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v6, 2)(v6);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v4;
                *(ptr_u *)&g_14abcdcb0 = v5;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v9 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        if (sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0x10_64)), v9->f0x18_16, v3) != 0) {
            local_44 = v3;
            sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 24)), ((struct s_140086830_43 *)(local_40)), &local_44, ((struct s_14001b020_1 *)(local_50)));
            if (*(uint8_t *)&local_40[8] == 0) {
                v10 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_40));
                v10->f0x0_f32 = f32_min_x86(v10->f0x0_f32, *(float_u *)local_50);
                v11 = v10->f0x4_32;
                v12 = *(uint32_u *)&local_50[4];
                v10->f0x4_32 = v11 > v12 ? v11 : v12;
            }
        }
    } else {
        v1->f0x54_32 = v2;
    }
    v13 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v13, 0xcf99a62e);
    sub_14003bd80(v13, 0x61e34840, ((struct class_14667eb80 *)(v1)));
    v14 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v14 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x61_8 = 3;
    a1->f0x62_8 = a1->f0x62_8 | 2;
    return;
}

void sub_144926dc0(void)
{
    sub_1411b37f0(((struct class_14659e650 *)(sub_144926e90())), &g_149fee570); return;
}

void sub_144926de0(struct class_14669bcd0 *a1)
{
    struct s_1410eb190_16 *v1;
    struct s_144ff7ca0_0 *v2;

    v1 = (struct s_1410eb190_16 *)a1->f0x218_64;
    if (v1 == NULL) {
        v1 = (struct s_1410eb190_16 *)sub_1410eb190(((struct s_1410eb190_0 *)(a1)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 8))));
        a1->f0x218_64 = (uint64_t)v1;
    }
    sub_144da54f0(v1, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    v2 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v2, 0xb1c3bff5);
    sub_144ffb190(v2, 0x25f97ada, ((struct s_140034e90_1 *)(a1->f0x218_64)), 1);
    a1->f0x61_8 = 3;
    a1->f0x62_8 = a1->f0x62_8 | 2;
    return;
}

uint64_t sub_144926e90(void)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149fee570 + 56))(&g_149fee570);
}

struct class_14669bf00 *class_14669bf00::vf1()
{
    struct class_14669bf00 *v1;
    v256_t v2;

    v1 = (struct class_14669bf00 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_14669c1d0 *)((struct class_14669c1d0 *)v1))->ctor_2(((struct class_14669c1d0 *)(this)));
        v1->vt = ((struct class_14669bf00_vtbl *)((void *)&g_14669bf00));
        v1->f0x30_64 = (uint64_t)&g_14669b968;
        v2 = *(v256_u *)(((char *)((void *)this)) + 76);
        *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)v1)) + 76) = v2;
        *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    }
    return v1;
}

void *class_14669c1d0::vf10(void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)a2 = this->f0x8_64;
    return a2;
}

uint64_t sub_144926f60(struct s_144926f60_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    a1->f0x8_64 = v1;
    return v1;
}

int16_t class_14669c1d0::vf15(void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a2;
    this->f0x14_16 = v1;
    return v1;
}

void *class_14669c1d0::sub_144926f80()
{
    return ((char *)((void *)this)) + 22;
}

int16_t class_14669c1d0::vf19(void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a2;
    this->f0x16_16 = v1;
    return v1;
}

void *class_14669c1d0::vf22(void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = this->f0x18_16;
    return a2;
}

int16_t class_14669c1d0::vf23(void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a2;
    this->f0x18_16 = v1;
    return v1;
}

void *class_14669c1d0::sub_144926ff0()
{
    return ((char *)((void *)this)) + 26;
}

int16_t class_14669c1d0::vf27(void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a2;
    this->f0x1a_16 = v1;
    return v1;
}

uint64_t sub_144927010(uint64_t a1)
{
    return a1 + 28;
}

int8_t class_14669c1d0::vf31(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x1c_8 = v1;
    return v1;
}

void *class_14669c1d0::sub_144927030()
{
    return ((char *)((void *)this)) + 29;
}

void *class_14669c1d0::vf34(void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x1d_8;
    return a2;
}

int8_t class_14669c1d0::vf35(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x1d_8 = v1;
    return v1;
}

uint64_t sub_144927090(uint64_t a1)
{
    return a1 + 30;
}

void *class_14669c1d0::vf38(void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x1e_8;
    return a2;
}

int8_t class_14669c1d0::vf39(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x1e_8 = v1;
    return v1;
}

void *class_14669c1d0::sub_1449270f0()
{
    return ((char *)((void *)this)) + 31;
}

void *class_14669c1d0::vf42(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x1f_8;
    return a2;
}

int8_t class_14669c1d0::vf43(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x1f_8 = v1;
    return v1;
}

void *class_14669c1d0::vf46(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x20_8;
    return a2;
}

int8_t class_14669c1d0::vf47(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x20_8 = v1;
    return v1;
}

void *class_14669c1d0::sub_1449271c0()
{
    return ((char *)((void *)this)) + 33;
}

int8_t class_14669c1d0::vf51(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x21_8 = v1;
    return v1;
}

uint64_t sub_1449271e0(uint64_t a1)
{
    return a1 + 34;
}

void *class_14669c1d0::vf54(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x22_8;
    return a2;
}

int8_t class_14669c1d0::vf55(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x22_8 = v1;
    return v1;
}

void *class_14669c1d0::sub_144927250()
{
    return ((char *)((void *)this)) + 35;
}

void *class_14669c1d0::vf58(void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = this->f0x23_8;
    return a2;
}

int8_t class_14669c1d0::vf59(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    this->f0x23_8 = v1;
    return v1;
}

int8_t sub_1449272b0(struct s_1449272b0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    a1->f0x24_8 = v1;
    return v1;
}

uint64_t sub_1449272c0(uint64_t a1)
{
    return a1 + 37;
}

int8_t sub_1449272d0(struct s_1449272d0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a2;
    a1->f0x25_8 = v1;
    return v1;
}

uint64_t sub_1449272e0(uint64_t a1)
{
    return a1 + 38;
}

int8_t class_14669c1d0::vf70()
{
    return this->f0x26_8;
}

void class_14669c1d0::vf71(uint8_t a2)
{
    this->f0x26_8 = a2;
    return;
}

uint64_t sub_144927310(uint64_t a1)
{
    return a1 + 39;
}

void class_14669c1d0::vf79(uint8_t a2)
{
    this->f0x28_8 = a2;
    return;
}

uint64_t sub_144927330(uint64_t a1)
{
    return a1 + 41;
}

int8_t class_14669c1d0::vf84()
{
    return this->f0x2a_8;
}

int8_t class_14669c1d0::vf85()
{
    return this->f0x2b_8;
}

uint64_t class_14669bf00__vf88(void)
{
    return 0xf76303d1;
}

struct class_14669c1d0 *class_14669c1d0::ctor_2(struct class_14669c1d0 *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14669c1d0_vtbl *)((void *)&g_14669c1d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_16 = 0;
    }
    this->f0x14_16 = a2->f0x14_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x16_16 = 0;
    }
    this->f0x16_16 = a2->f0x16_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_16 = 0;
    }
    this->f0x18_16 = a2->f0x18_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1a_16 = 0;
    }
    this->f0x1a_16 = a2->f0x1a_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_8 = 0;
    }
    this->f0x1c_8 = a2->f0x1c_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1d_8 = 0;
    }
    this->f0x1d_8 = a2->f0x1d_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1e_8 = 0;
    }
    this->f0x1e_8 = a2->f0x1e_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1f_8 = 0;
    }
    this->f0x1f_8 = a2->f0x1f_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_8 = 0;
    }
    this->f0x20_8 = a2->f0x20_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x21_8 = 0;
    }
    this->f0x21_8 = a2->f0x21_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x22_8 = 0;
    }
    this->f0x22_8 = a2->f0x22_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x23_8 = 0;
    }
    this->f0x23_8 = a2->f0x23_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x24_8 = 0;
    }
    this->f0x24_8 = a2->f0x24_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x25_8 = 0;
    }
    this->f0x25_8 = a2->f0x25_8;
    this->f0x26_64 = a2->f0x26_64;
    this->f0x2e_16 = a2->f0x2e_16;
    return this;
}

struct class_14669c1d0 *class_14669c1d0::vf1()
{
    struct class_14669c1d0 *v1;

    v1 = (struct class_14669c1d0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14669c1d0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t sub_144927710(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 11) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (a1 == 0));
}

void sub_144927730(struct class_14669bcd0 *a1, struct s_141373140_1 *a2, uint8_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v15, v16;
    struct s_144927730_32 *v8;
    struct class_1465e2ae0 *v9;
    void *v10, *v12;

    if (a3 == 0) {
        v1 = a1->f0x40_f32;
        if (a1->f0x258_8 == 1) {
            v2 = v1 + a1->f0x25c_f32;
            a1->f0x25c_f32 = v2;
            if (v2 >= a1->f0x260_f32) {
                a1->f0x258_8 = 0;
            }
        }
        if (a1->f0x264_8 == 1) {
            v3 = v1 + a1->f0x268_f32;
            a1->f0x268_f32 = v3;
            if (v3 >= a1->f0x26c_f32) {
                a1->f0x264_8 = 0;
            }
        }
        if (a1->f0x270_8 == 1) {
            v4 = v1 + a1->f0x274_f32;
            a1->f0x274_f32 = v4;
            if (v4 >= a1->f0x278_f32) {
                a1->f0x270_8 = 0;
            }
        }
        if (a1->f0x27c_8 == 1) {
            v5 = v1 + a1->f0x280_f32;
            a1->f0x280_f32 = v5;
            if (v5 >= a1->f0x284_f32) {
                a1->f0x27c_8 = 0;
            }
        }
        if (a1->f0x288_8 == 1) {
            v6 = v1 + a1->f0x28c_f32;
            a1->f0x28c_f32 = v6;
            if (v6 >= a1->f0x290_f32) {
                a1->f0x288_8 = 0;
            }
        }
        if (a1->f0x294_8 != 1) {
            return;
        }
        v7 = v1 + a1->f0x298_f32;
    } else {
        v8 = (struct s_144927730_32 *)a1->f0x20_64;
        v9 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (v9 == NULL) {
            v9 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
            v9->f0x2c_32 = v8->f0x148_32;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v9)));
        }
        v10 = ((char *)((void *)v8)) + 240;
        if (a1->f0x258_8 != 0) {
            v11 = a1->f0x25c_f32 + a1->f0x40_f32;
            a1->f0x25c_f32 = v11;
            if (v11 >= a1->f0x260_f32) {
                a1->f0x258_8 = 0;
            }
        }
        v12 = ((char *)((void *)v8)) + 192;
        sub_141373140(v9, a2, 0x780000, 0xf04d8bbe, ((uint64_t)(v10)));
        if (a1->f0x264_8 == 1) {
            v13 = a1->f0x268_f32 + a1->f0x40_f32;
            a1->f0x268_f32 = v13;
            if (v13 >= a1->f0x26c_f32) {
                a1->f0x264_8 = 0;
            }
        }
        sub_141373140(v9, a2, 0x78000, 0xf04d8bbe, ((uint64_t)(v12)));
        if (a1->f0x270_8 == 1) {
            v14 = a1->f0x274_f32 + a1->f0x40_f32;
            a1->f0x274_f32 = v14;
            if (v14 >= a1->f0x278_f32) {
                a1->f0x270_8 = 0;
            }
        }
        if (a1->f0x27c_8 == 1) {
            v15 = a1->f0x280_f32 + a1->f0x40_f32;
            a1->f0x280_f32 = v15;
            if (v15 >= a1->f0x284_f32) {
                a1->f0x27c_8 = 0;
            }
        }
        if (a1->f0x288_8 == 1) {
            v16 = a1->f0x28c_f32 + a1->f0x40_f32;
            a1->f0x28c_f32 = v16;
            if (v16 >= a1->f0x290_f32) {
                a1->f0x288_8 = 0;
            }
        }
        if (a1->f0x294_8 != 1) {
            return;
        }
        v7 = a1->f0x298_f32 + a1->f0x40_f32;
    }
    a1->f0x298_f32 = v7;
    if (!(v7 >= a1->f0x29c_f32)) {
        return;
    }
    a1->f0x294_8 = 0;
    return;
}

void sub_1449279f0(struct class_14669bcd0 *a1)
{
    struct s_144ff7ca0_0 *v1;
    struct s_144da54f0_0 *v2;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_144da54f0_0 *)a1->f0x210_64;
    sub_144da54f0(v2, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    sub_144ffb190(v1, 0x176faa56, ((struct s_140034e90_1 *)(a1->f0x210_64)), 1);
    sub_144ff7ca0(v1, 0xfe54c21f); return;
}

void sub_144927a70(struct class_14669bcd0 *a1, struct s_144927a70_1 *a2)
{
    struct s_144927a70_37 *v1;
    uint64_t v2, v22;
    uint32_t v3, v5, v7, v12, v14, v15, v16;
    struct s_144e4e1b0_0 *v4;
    uint8_t v6, v9, v10, v11, v18;
    void *v8, *v13, *v21, *v23;
    struct s_144d9f880_0 *v17;
    uint128_t v19, v20;
    uint128_t local_48;

    if ((a1->f0x2a1_8 & 0x10) != 0) {
        v1 = ((struct s_144927a70_37 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48)));
        if ((v1->f0xc4_32 | v1->f0xc0_32) == 0) {
            v2 = 584;
        } else if (v1->f0xdd_8 != 0) {
            v2 = 588;
        } else {
            v2 = 584;
        }
        v3 = *(uint32_u *)(((char *)((void *)a1)) + v2);
        a1->f0x244_32 = v3;
        v4 = (struct s_144e4e1b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v5 = a1->f0x2a8_32;
        if (((v3 == 0) | (uint8_t)((v5 & 0x20) >> 5)) != 0) {
            v6 = v5;
        } else if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), v3) == 0) {
            v6 = a1->f0x2a8_32;
        } else {
            sub_144ffb0b0(v4, 0xba5102a6, 1);
            sub_144e4e110(v4, 0x5fe4fe0b, a1->f0x244_32);
            v7 = a1->f0x2a8_32 | 0x20;
            a1->f0x2a8_32 = v7;
            v6 = v7;
        }
        if ((v6 & 0x20) != 0) {
            v8 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48);
            v9 = *(uint8_t *)(((char *)(v8)) + 220);
            v10 = *(uint8_t *)(((char *)(v8)) + 221);
            v11 = v10 | v9;
            v13 = (void *)a1->f0x200_64;
            v12 = ((uint32_t)v11 & 1) << 5;
            v14 = v9 != 0 ? ((uint32_t)v10 & 1) << 4 : 16;
            if (v13 == NULL) {
                v15 = v12 | v14;
                v16 = 0;
            } else {
                v17 = (struct s_144d9f880_0 *)VCALL(v13, 7)(v13, v11);
                v18 = (uint8_t)sub_144d9f880(v17, ((void *)(*(uint64_u *)&g_146da6f90)));
                v15 = v18 == 0 ? v12 | v14 : (uint32_t)(v12 + (uint64_t)v14 + 64);
                v16 = (uint32_t)v18 << 7;
            }
            sub_144f99290(v4, 0x50d6ec96, v15 | v16);
        }
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        sub_144fe4690(v4, 0x46f1cd61, &local_48);
    } else {
        v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v22 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40;
        if (sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)v22)), 1) != 0) {
            v23 = (void *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)v22)));
            VCALL(v23, 11)(v23, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 2, 0.1f);
            VCALL(v23, 11)(v23, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 3, 0.1f);
        }
        if ((a1->f0x2a8_8 & 0x20) != 0) {
            sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xba5102a6, 0);
            a1->f0x2a8_8 = a1->f0x2a8_8 & 0xdf;
        }
    }
    return;
}

void sub_144927ce0(struct class_14669bcd0 *a1, struct s_144927ce0_1 *a2)
{
    struct s_14036ed20_0 *v1;
    uint8_t v2;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14036ed20_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_30 = 0;
    sub_14036ee00(v1, 0x900f3e38, &local_30);
    local_31 = 0;
    sub_14036ed20(v1, 0xb8fc4a63, &local_31);
    local_2c = 0;
    sub_141266040(v1, 0x98f5fde0, &local_2c);
    if (local_2c != 0xcdd95bc1) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 8)))) == 0) goto L_b5;
        v2 = a1->f0x48_f32 > as_f32(local_30);
    }
    if (local_31 != 0 || v2 != 0) {
    L_b5:
        a1->f0x2a4_8 = a1->f0x2a4_8 | 0x80;
    }
    if (a1->f0x200_64 == 0 || (int8_t)a1->f0x2a4_8 <= -1) {
        a1->f0x61_8 = 5;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    }
    return;
}

void sub_144927db0(struct s_14036ec00_0 *a1)
{
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0x53fa0b5e); return;
}

void sub_144927dd0(struct class_14669bcd0 *a1, struct s_144927dd0_1 *a2)
{
    struct s_144e4df70_0 *v1;
    uint32_t v2, v4, v5, v8, v9, v11, v13, v14, v15, v35, v38, v39, v41, v43, v46, v61, v62, v63, v64,
        v65, v69, v92, v93, v110, v115, v116;
    void *v3, *v55, *v112;
    uint16_t v6, v111;
    uint64_t v7, v10, v12, v48, v49, v50, v51, v52, v56, v59, v60, v71, v114;
    uint8_t v16, v27, v36, v37, v45, v47;
    struct s_144927dd0_35 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v70, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    float v30, v31, v32, v33, v40, v42, v53, v54, v57, v58, v66, v67, v68, v117;
    bool v34, v44;
    struct s_144d9f880_0 *v113;
    uint64_t local_1e0;
    uint128_t local_1d8;
    uint8_t local_1c8[12];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[48];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((a1->f0x2a5_8 & 4) == 0 || a1->f0x258_8 == 1) {
        v2 = a1->f0x2a8_32;
        v3 = ((char *)((void *)a1)) + 680;
        v4 = v2 & 0xfffffff7;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v8 = a1->f0x2a8_32;
        if ((uint8_t)v7 != 0) {
            v9 = v8;
            v3 = ((char *)((void *)a1)) + 680;
            v4 = v9 & 0xfffffff7;
            v5 = 0;
            v6 = 0;
        } else {
            v4 = v8 | 8;
            v3 = ((char *)((void *)a1)) + 680;
            v5 = 2048;
            v6 = 8;
        }
    }
    *(uint32_u *)v3 = v4;
    a1->f0x2a4_32 = (a1->f0x2a4_32 & 0xfffff7ff) | v5;
    v10 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 152;
    *(uint16_u *)v10 = v6 | (*(uint32_u *)v10 & 0xfffffff7);
    v11 = a1->f0x2a8_32;
    if (((uint8_t)v11 & 8) == 0) {
        if (((uint8_t)v11 & 0x10) != 0) {
            *(uint32_u *)v3 = v11 & 0xffffffe7;
        }
        sub_144ffb0b0(v1, 0x3451aa80, 0);
        sub_144e4df00(v1, 0xc08e9b96, 0.0); return;
    }
    a1->f0xc0_32 = 0x3f800000;
    v12 = (uint32_t)(((uint8_t)v11 & 0x20) == 0) << 2;
    v13 = *(uint32_u *)(g_14615a1e0 + v12);
    v14 = *(uint32_u *)(g_14615a2b8 + v12);
    a1->f0xc4_32 = *(uint32_u *)(g_14615a9f8 + v12);
    a1->f0xc8_32 = v13;
    a1->f0xcc_32 = v13;
    a1->f0xb8_32 = v14;
    v15 = a1->f0xa0_32;
    VCALL(a2, 22)(a2, local_158, v14);
    v16 = *(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123);
    local_1e0 = (uint64_t)v3;
    if (v16 != 1) {
        local_1a8 = *(uint128_t *)local_158;
    } else {
        v17 = (struct s_144927dd0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v18 = v17->f0x40_32;
        v19 = v17->f0x44_32;
        v20 = v17->f0x48_32;
        VCALL(a2, 17)(a2, local_198);
        v21 = *(uint128_t *)local_198;
        v22 = *(uint128_t *)&local_198[32];
        v23 = *(uint128_t *)&local_198[16];
        v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        local_1a8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v24, v25, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0))))), *(uint128_u *)local_158);
    }
    sub_1415d4110(a2, local_1b8, &local_1a8);
    v26 = *(uint128_t *)local_1b8;
    v27 = 1;
    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31);
    v33 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(v32 * v30), 0, 32)));
    VCALL(a2, 20)(a2, local_e8, 1, insert128(0xbf000000, as_u32(v32), 0, 32));
    local_108 = *(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_141c50ca0(a2, local_1c8, &local_108);
    local_118 = *(uint128_t *)local_1b8;
    sub_141c50ca0(a2, local_1b8, &local_118);
    v34 = v15 == 2;
    if (a1->f0xac_8 != 1 || !(a1->f0x8c_f32 > a1->f0xd0_f32)) {
        v35 = *(uint32_u *)local_1e0 & 0x20;
        v36 = 0;
        v37 = 0;
    } else {
        v38 = *(uint32_u *)local_1e0;
        v39 = v38 & 4;
        v27 = v39 == 0;
        v36 = v39 >> 2;
        if ((v38 & 0x24) != 4) {
            v35 = v38 & 0x20;
            v37 = 0;
        } else if (a1->f0x9c_8 != 0) {
            v35 = 0;
            v37 = 0;
        } else {
            v35 = 0;
            v37 = a1->f0x88_f32 > a1->f0xd4_f32;
        }
    }
    v40 = *(float_u *)(g_146182060 + ((uint64_t)v34 << 2));
    v41 = a1->f0x2a0_32;
    v42 = a1->f0x90_f32 - a1->f0x40_f32;
    v43 = v41 & 0x10;
    v44 = v43 == 0;
    v45 = (a1->f0x9d_8 ^ 1) & (uint8_t)(v43 >> 4) & (v35 != 0);
    a1->f0x90_f32 = v42;
    if ((((v15 != 1) | (uint8_t)(v43 >> 4)) & !(0.0f > v42)) != 1 || (((v15 == 6) | ((~v36 & (v15 == 4)) | v37) | v45) & 1) != 0) {
        *(uint64_u *)local_198 = a1->f0xc8_64;
        v46 = a1->f0xc0_32;
        *(uint32_u *)&local_198[8] = v46;
        if (v33 > v40 && v33 > 0.6f) {
            *(uint32_u *)local_198 = a1->f0xc4_32;
        }
        *(uint32_u *)&local_158[8] = 1;
        v47 = ((uint8_t)v41 & 0x10) == 0;
        *(uint64_u *)local_158 = 0x400000005;
        a1->f0xa4_32 = 5;
        if ((~v27 & v47) != 0) {
            v48 = 2;
            v49 = sub_144928a40(a1, local_198, local_158, v48);
        } else if ((v44 | v36) == 0) {
            *(uint32_u *)&local_198[4] = v46;
            *(uint32_u *)&local_158[4] = 1;
            v50 = 2;
            v49 = sub_144928a40(a1, local_198, local_158, v50);
        } else if ((~v36 & v47) == 0) {
            v51 = 3;
            v49 = sub_144928a40(a1, local_198, local_158, v51);
        } else {
            v49 = 5;
        }
        a1->f0xa4_32 = v49;
        if ((v36 & v37) == 1) {
            a1->f0xa4_32 = 4;
            a1->f0x9c_8 = 1;
            v49 = 4;
        }
        if (v45 != 0) {
            a1->f0xa4_32 = 1;
            a1->f0x9d_8 = 1;
            v49 = 1;
        }
        v52 = a1->f0xe0_64;
        v53 = a1->f0xb8_f32;
        v54 = a1->f0xbc_f32;
        v55 = (void *)local_1e0;
        v56 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        a1->f0xe0_64 = v56;
        a1->f0x90_f32 = f32_fma((float)(int32_t)((uint32_t)v56 & 0x7fffff), (v53 - v54) * 1.1920929e-7f, v54);
        if (a1->f0xa0_32 == 4) {
            v57 = a1->f0xb0_f32;
            v58 = a1->f0xb4_f32;
            v59 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
            a1->f0xe0_64 = v59;
            a1->f0x90_f32 = f32_fma((float)(int32_t)((uint32_t)v59 & 0x7fffff) * 1.1920929e-7f, v58 - v57, v57);
        }
    } else {
        v49 = a1->f0xa4_32;
        v55 = (void *)local_1e0;
    }
    if ((uint32_t)v49 != 5) {
        a1->f0xa0_32 = v49;
        v60 = (uint32_t)v49;
    } else {
        a1->f0xa0_32 = (uint32_t)v34 ^ 3;
        if (v15 != 2) {
            if (!(v33 > 0.6f)) {
                v60 = 3;
            } else {
                v61 = 2;
                a1->f0xa0_32 = v61;
                v60 = v61;
            }
        } else if (0.4f > v33) {
            v62 = 3;
            a1->f0xa0_32 = v62;
            v60 = v62;
        } else {
            v60 = 2;
        }
        if (!(v33 > v40)) {
            v63 = 3;
            a1->f0xa0_32 = v63;
            v60 = v63;
        }
    }
    v64 = *(uint32_u *)(((uint32_t)(v60 - 2) & 0xfffffffd) == 0 ? (uint64_t)&g_146dbef7c : (uint64_t)&g_146dbef78);
    if ((uint32_t)v60 != v15) {
        a1->f0xa8_32 = v15;
        a1->f0x98_32 = 0x3f333333;
        v65 = v15;
    } else {
        v65 = a1->f0xa8_32;
    }
    if (v65 != 4) {
        v66 = a1->f0x40_f32;
    } else {
        v67 = a1->f0x98_f32;
        v66 = a1->f0x40_f32;
        if (v67 > 0.0f) {
            v64 = *(uint32_u *)&g_146dbef80;
            a1->f0x98_f32 = v67 - v66;
        }
    }
    v68 = a1->f0x94_f32;
    if (v68 > 0.0f) {
        v64 = *(uint32_u *)&g_146dbef84;
    }
    a1->f0x94_f32 = f32_max_x86(v68 - v66, 0.0f);
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v69 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
    if (__builtin_expect(!!(v69 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v70 = 0;
    } else {
        v71 = VCALL(a2, 30)(a2, v69);
        VCALL(a2, 33)(a2, (uint32_t)v71, local_198);
        v70 = *(uint128_t *)&local_198[16];
    }
    VCALL(a2, 17)(a2, local_198);
    v72 = *(uint128_t *)&local_198[16];
    v73 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v72, v_shuffle32x4(v72, *(uint128_u *)&local_198[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70);
    VCALL(a2, 17)(a2, local_158);
    v74 = *(uint128_t *)&local_158[48];
    v75 = (uint32_t)v73;
    v76 = v_shuffle32x4(v73, v73, 2, 2, 6, 6);
    v77 = *(uint32_u *)local_1c8;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = *(uint32_u *)&local_1c8[4];
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = *(uint32_u *)&local_1c8[8];
    v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v83 = v_fmuladd32x4(v76, *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)local_158, v74)));
    v84 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82);
    v85 = v_shuffle32x4(v83, v74, 0, 1, 2, 7);
    v86 = v_fround_rtz32x4(v_fmul32x4(v84, v85));
    v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v88 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v74), 0, 1, 2, 7);
    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v90 = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88);
    VCALL(a2, 17)(a2, local_198, v76, v74);
    v91 = v_fneg32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    local_1d8 = v_fadd32x4(v90, v_fmuladd32x4(v91, *(uint128_u *)&local_198[32], v_fneg32x4(v_fmuladd32x4(v80, *(uint128_u *)&local_198[16], v_fmul32x4(v78, *(uint128_u *)local_198)))));
    v92 = a1->f0x2a8_32;
    a1->f0x2a8_32 = v92 & 0xffffffef;
    v93 = a1->f0xa0_32 - 1;
    if (v93 <= 3) {
        switch ((uint64_t)v93) {
        case 0:
            v94 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1d8 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
            a1->f0x2a8_32 = v92 | 0x10;
            break;
        case 1:
            v96 = *(uint32_u *)local_1b8;
            v97 = *(uint32_u *)&local_1b8[4];
            v98 = *(uint32_u *)&local_1b8[8];
            VCALL(a2, 17)(a2, local_198);
            local_1d8 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)local_198, v90)));
            break;
        case 2:
            VCALL(a2, 17)(a2, local_198);
            local_1d8 = v_fadd32x4(v90, v_fmuladd32x4(v91, *(uint128_u *)&local_198[32], v_fneg32x4(v_fmuladd32x4(v80, *(uint128_u *)&local_198[16], v_fmul32x4(v78, *(uint128_u *)local_198)))));
            break;
        case 3:
            sub_144928b30(((struct s_141373df0_0 *)(((char *)((void *)a1)) + 256)), &local_f8, a2);
            v99 = local_f8;
            VCALL(a2, 17)(a2, local_198);
            v100 = *(uint128_t *)&local_198[16];
            v101 = v_fmul32x4(v99, v_fadd32x4(v_shuffle32x4(v100, v_shuffle32x4(v100, *(uint128_u *)&local_198[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(a2, 17)(a2, local_158);
            v102 = *(uint128_t *)&local_158[48];
            v103 = (uint32_t)v101;
            v104 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)local_158, v102)));
            v105 = v_shuffle32x4(v104, v102, 0, 1, 2, 7);
            v106 = v_fround_rtz32x4(v_fmul32x4(v105, v84));
            v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v106, u128(0xc2000000c2000000, 0xc2000000c2000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v102), 0, 1, 2, 7);
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1d8 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
            break;
        default:
            __unreachable();
        }
    }
    sub_144fe4690(v1, 0xe4fb9054, &local_1d8);
    sub_144e4e110(v1, 0x7fc6a83a, v64);
    sub_144ffb0b0(v1, 0x3451aa80, 1);
    sub_144e4df00(v1, 0xc08e9b96, 1.0f);
    v110 = *(uint32_u *)v55;
    if ((v110 & 0x204) != 4) {
        v111 = v110;
    } else {
        v112 = (void *)a1->f0x200_64;
        if (v112 == NULL) {
            v111 = v110;
        } else {
            v113 = (struct s_144d9f880_0 *)VCALL(v112, 7)(v112, v110);
            v114 = sub_144d9f880(v113, ((void *)(*(uint64_u *)&g_146da6f90)));
            v115 = *(uint32_u *)v55;
            if ((uint8_t)v114 == 0) {
                v111 = v115;
            } else {
                v116 = v115 | 0x200;
                *(uint32_u *)v55 = v116;
                v111 = v116;
            }
        }
    }
    v117 = a1->f0x40_f32;
    if ((v111 >> 9) & 1) {
        a1->f0x88_f32 = v117 + a1->f0x88_f32;
    }
    a1->f0x8c_f32 = v117 + a1->f0x8c_f32;
    return;
}

void sub_144928960(struct class_14669bcd0 *a1, struct class_1466998a0 *a2)
{
    struct s_14036ee00_0 *v1;
    float v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14036ee00_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_1c = 0x3f800000;
    sub_14036ee00(v1, 0xfd3d048f, &local_1c);
    if ((uint8_t)sub_141266040(v1, 0xf60f0c0c, &local_20) == 0) {
        return;
    }
    if (local_20 != 0xcdd95bc1) {
        if (!(as_f32(local_1c) >= 0.9f)) {
            a1->f0x224_32 = 0;
            return;
        }
        v2 = a1->f0x224_f32 + a1->f0x40_f32;
        a1->f0x224_f32 = v2;
        if (!(v2 > 0.3f)) {
            return;
        }
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) == 0) {
            return;
        }
        a1->f0x61_8 = 5;
    } else {
        a1->f0x61_8 = 1;
    }
    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    return;
}

void sub_144928a20(struct class_14669bcd0 *a1)
{
    a1->f0x2a8_8 = a1->f0x2a8_8 & 0xfb;
    sub_144928a30(a1); return;
}

void sub_144928a30(struct class_14669bcd0 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0); return;
}

int32_t sub_144928a40(struct class_14669bcd0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v14, v16, v19, v20;
    v256_t v2, v3, v4, v5, v6, v8;
    uint128_t v7, v9, v10, v11, v12;
    float v13, v15, v17, v18, v21;

    v1 = a4;
    v2 = zext256_64(v1 - 1);
    v3 = xor256(v_shuffle64x4(v2, v2, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v4 = v_sgt64x4(*(v256_t *)&g_146162040, v3);
    v5 = concat256_128(v_truncsats32to16x8(v4), v_truncsats32to16x8(v_sgt64x4(*(v256_t *)&g_146162060, v3)));
    v6 = xor256(v_shuffle64x4(v5, v5, 0, 2, 1, 3), v_eq32x8(v4, v4));
    v7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v6, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v6));
    v8 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v7, v7, 0, 2, 1, 3)), 31);
    __unknown("unlifted vmaskmovps mem=read",   a2,   trunc128_256(v8),   extract128_256(v8, 128),   &v9,   &v10);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(v13 > 0.0001f)) {
        return *(uint32_u *)a3;
    }
    v14 = a1->f0xe0_64;
    v15 = 1.0f / v13;
    v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    a1->f0xe0_64 = v16;
    v17 = (float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f;
    v18 = 0.0f;
    v19 = 0;
    for (;;) {
        v20 = v19 << 2;
        v21 = f32_fma(v15, *(float_u *)(((char *)(a2)) + v20), v18);
        v18 = v21;
        if (v21 >= v17) break;
        v19 = v19 + 1;
        if (v1 == v19) {
            return *(uint32_u *)a3;
        }
    }
    a3 = ((char *)(a3)) + v20;
    return *(uint32_u *)a3;
}

void sub_144928b30(struct s_144928b30_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v12;
    struct s_144928b30_32 *v2;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    uint8_t local_e8[64];
    uint8_t local_a0[20];

    v1 = VCALL(a3, 4)(a3, a1->f0x30_32);
    if ((uint32_t)v1 == -1) {
        v2 = NULL;
        v3 = 0;
        v4 = 0xffffffff;
    } else if (a1->f0x38_32 == 0) {
        v2 = NULL;
        v3 = 0;
        v4 = 0xffffffff;
    } else {
        sub_1451e9550(local_e8, a1->f0x38_64);
        sub_145510df0(((struct s_14031f560_33 *)(local_a0)), a3, (uint32_t)v1, *(uint64_u *)local_e8);
        v2 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_a0));
        v3 = *(uint64_u *)&local_a0[8];
        v4 = *(uint32_u *)&local_a0[16];
    }
    v5 = *(uint128_t *)a1;
    sub_14536b740(v2, v3, ((struct s_14029a420_1 *)(local_e8)));
    v6 = *(uint128_t *)local_e8;
    v7 = *(uint128_t *)&local_e8[16];
    v8 = *(uint128_t *)&local_e8[32];
    v9 = *(uint128_t *)&local_e8[48];
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v10 = u128(0x3f80000000000000, 0x0);
        v11 = 0;
    } else {
        v12 = VCALL(v2, 30)(v2, v4);
        VCALL(v2, 33)(v2, (uint32_t)v12, local_e8);
        v10 = *(uint128_t *)local_e8;
        v11 = *(uint128_t *)&local_e8[16];
    }
    v13 = (uint32_t)v5;
    v14 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v8, v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v7, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6, v9)));
    v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v16 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v_fadd32x4(v11, v14)), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    return;
}

void sub_144928cf0(struct s_14036ec00_0 *a1, uint16_t a2)
{
    uint128_t v1;
    struct s_144e4df70_0 *v2;

    if ((a2 >> 8) & 1) {
        v1 = 0x3f000000;
    } else {
        v1 = 0;
    }
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(a1);
    sub_144ff7ca0(v2, 0x22a7b0ec);
    sub_144e4df00(v2, 0x818b5604, v1); return;
}

void sub_144928d40(struct class_14669bcd0 *a1)
{
    void *v1;
    struct s_144928d40_35 *v2;
    struct s_144928d40_36 *v3;

    if ((a1->f0x2a4_8 & 4) == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_144928d40_35 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = (struct s_144928d40_36 *)v2->f0x30_64;
        if (v3 != NULL) {
            v3->f0xd8_16 = 3;
            a1->f0x2a4_8 = a1->f0x2a4_8 | 4;
        }
    }
    return;
}

void sub_144928da0(struct s_14036ec00_0 *a1)
{
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0x15dbed80); return;
}

void sub_144928dc0(struct class_14669bcd0 *a1, struct s_144928dc0_1 *a2, uint32_t a3)
{
    struct s_144928dc0_32 *v1, *v2;
    struct s_144e4df70_0 *v3;
    float v4, v5, v6, v7, v8, v9, v10;
    struct s_144e4e3b0_3 *v11;
    struct class_1465e3520 *v12;
    void *v13, *v34;
    struct s_144928dc0_35 *v14, *v16, *v18, *v23;
    uint8_t v15, v17;
    uint64_t v19, v20, v21, v27, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59;
    uint32_t v22, v24, v26, v31, v32, v33, v35, v39, v40;
    uint128_t v25;
    struct class_1466d09d0 *v28;
    struct class_14633d7c0 *v29;
    struct s_144928dc0_40 *v30;
    struct s_144928dc0_39 *v38;
    uint8_t local_208[56];
    uint8_t local_1d0[20];
    uint8_t local_1b8[12];
    uint8_t local_1a8[208];
    uint128_t local_68;
    uint8_t local_58[20];

    v1 = (struct s_144928dc0_32 *)a1->f0x200_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 2) {
        return;
    }
    v2 = (struct s_144928dc0_32 *)a1->f0x200_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 87))(v2)   != 0) {
        return;
    }
    v3 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((uint8_t)a3 != 0) {
        sub_144ff7ca0(v3, 0xf76303d1);
        sub_14492a3a0(a1, a2, local_1d0, local_1b8);
        v4 = *(float_u *)local_1d0;
        v5 = as_f32(as_u32(v4) & 0x7fffffff);
        v6 = as_f32(as_u32(0.25f - v4) & 0x7fffffff);
        v7 = f32_min_x86(v6, v5);
        v8 = as_f32(as_u32(0.5f - v4) & 0x7fffffff);
        v9 = f32_min_x86(v8, v7);
        v10 = as_f32((uint32_t)(insert128(0x3f400000, as_u32(0.75f - v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v11 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x8e1e1a9b, *(uint32_u *)(g_146697ba0 + ((uint64_t)(!(f32_min_x86(v10, v9) > as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (!(v9 > v10) ? (!(v7 > v8) ? (uint32_t)(v5 > v6) : 2) : 3) : 4) << 2)));
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            sub_144e4e170(v3, 0x284d3ad, v11);
        }
        sub_144e4df00(v3, 0xcfd2c387, v2->f0x74_32);
        if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0) {
            if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0) == 0) {
                v12 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 4, 0);
                v12->f0x28_32 = 0x3e4ccccd;
                v12->f0x30_32 = (uint32_t)sub_1407f4f10(v12);
                v12->f0x2c_32 = 0x3e4ccccd;
                v12->f0x30_32 = (uint32_t)sub_1407f4f10(v12);
                v13 = ((char *)((void *)v2)) + 48;
                v14 = (struct s_144928dc0_35 *)a2->f0x3b50_64;
                v15 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v14->f0x3b30_64 + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(v14, v15, 0);
                *(ptr_u *)local_1a8 = (void *)&g_14669b070;
                sub_141489c90(v12, ((struct s_140fea4a0_35 *)(local_1a8)), 0x4d7a5337, v13, 0x3f800000, 0x3f800000);
                v16 = (struct s_144928dc0_35 *)a2->f0x3b50_64;
                v17 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v16->f0x3b30_64 + 8)))) + 143);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(v16, v17, 1);
                *(ptr_u *)local_1a8 = (void *)&g_14669b070;
                sub_141489c90(v12, ((struct s_140fea4a0_35 *)(local_1a8)), 0x4d7a5337, v13, 0x3f800000, 0x3f800000);
            }
        }
    }
    if (!(a1->f0x234_f32 > v2->f0x70_f32)) {
        return;
    }
    v18 = (struct s_144928dc0_35 *)a2->f0x3b50_64;
    v19 = VCALL(v18, 4)(v18, a1->f0x1b0_32);
    if ((uint32_t)v19 != -1) {
        if (a1->f0x1b8_32 != 0) {
            sub_1451e9550(local_1a8, a1->f0x1b8_64);
            sub_145510df0(((struct s_14031f560_33 *)(local_1d0)), v18, (uint32_t)v19, *(uint64_u *)local_1a8);
            v20 = *(uint64_u *)local_1d0;
            if (v20 != 0) {
                v21 = *(uint64_u *)&local_1d0[8];
                v22 = *(uint32_u *)&local_1d0[16];
                goto L_b15;
            }
        }
    }
    v23 = (struct s_144928dc0_35 *)a2->f0x3b50_64;
    VCALL(v23, 6)(v23, local_1b8, 0);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_1b8)), *(uint32_u *)&local_1b8[8], ((struct s_14031f560_33 *)(local_1a8)), 0);
    v20 = *(uint64_u *)local_1a8;
    v21 = *(uint64_u *)&local_1a8[8];
    v24 = *(uint32_u *)&local_1a8[16];
    *(uint64_u *)local_1d0 = v20;
    *(uint64_u *)&local_1d0[8] = v21;
    *(uint32_u *)&local_1d0[16] = v24;
    v22 = v24;
L_b15:
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 416);
    v26 = a1->f0x1d8_32;
    *(uint64_u *)local_58 = v20;
    v27 = a1->f0x1d4_32;
    *(uint64_u *)&local_58[8] = v21;
    *(uint32_u *)&local_58[16] = v22;
    local_68 = v25;
    sub_141ccc850(((struct s_1408bbbd0_0 *)(local_1a8)), ((struct s_141ccc850_1 *)(local_58)), ((struct s_140005a50_0 *)(&local_68)), v27, v26, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v28 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v28))->ctor();
                v29 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v29 != NULL) {
                    v29->f0x8_64 = 0x100000001;
                    v29->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v29->f0x10_64 = (uint64_t)v28;
                }
            } else {
                v29 = NULL;
            }
            v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v30 != NULL) {
                v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v30, 1)(v30);
                    v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
                    if (v32 == 1) {
                        VCALL(v30, 2)(v30);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v28;
            *(ptr_u *)&g_14abcdcb0 = v29;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_1b8, v2->f0x10_32, ((struct s_1414d2980_1 *)(local_1a8)));
    v33 = *(uint32_u *)local_1b8;
    if (v33 == 0) {
        sub_144e4df00(v3, 0xcfd2c387, 0.0);
    } else {
        v34 = ((char *)((void *)a1)) + 368;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_144926290(a1, a2, v33, local_1a8, ((uint64_t)(v34)), 1);
    }
    *(uint64_u *)&local_1a8[200] = 2;
    v35 = *(uint32_u *)&local_1a8[180];
    if (v35 != 0) {
        v36 = (uint64_t)v35 << 3;
        v37 = 0;
        for (;;) {
            v38 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_208 + v37 + 280)));
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                v39 = atomic_add32((uint64_t)&v38->f0x30_32, 0xffffffff);
                if (v39 == 1) {
                    sub_144e3f350(v38);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 64);
                }
            }
            v37 = v37 + 8;
            if (v36 == v37) break;
        }
    }
    *(uint64_u *)&local_1a8[176] = 2;
    v40 = *(uint32_u *)local_1a8;
    if (v40 == 0) {
        return;
    }
    v41 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
    v42 = 0;
    do {
        v43 = (uint64_t)local_208 + v42;
        v44 = v43 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v43 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v43 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v43 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v43 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v43 + 117;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v43 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v43 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v43 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v43 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v43 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v43 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v43 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v43 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v43 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v43 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v42 = v42 + 80;
    } while (v41 != v42);
    return;
}

void sub_1449293f0(struct class_14669bcd0 *a1)
{
    float v1, v4;
    struct s_1449293f0_33 *v2;
    struct s_144d9f880_0 *v3;
    uint128_t v5;

    v1 = *(float_u *)(a1->f0x20_64 + 348);
    a1->f0x2ac_32 = (a1->f0x2ac_32 & 0xffffffdf) | ((uint32_t)(v1 > a1->f0x48_f32 - a1->f0x230_f32) << 5);
    v2 = (struct s_1449293f0_33 *)a1->f0x200_64;
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146da6f90))) != 0) {
            v4 = a1->f0x234_f32;
            v5 = sub_141b26280(*(uint8_t *)(a1->f0x200_64 + 54));
            a1->f0x2ac_32 = ((uint32_t)(as_f32((uint32_t)v5) > v4) << 5) | (a1->f0x2ac_32 & 0xffffffdf);
        }
    }
    return;
}

void sub_1449294a0(struct class_14669bcd0 *a1)
{
    float v1;
    struct s_144fe46c0_0 *v2;
    uint128_t local_18;

    if ((a1->f0x2a8_8 & 2) != 0) {
        v1 = a1->f0x228_f32 + a1->f0x40_f32;
        a1->f0x228_f32 = v1;
        if (v1 > a1->f0x22c_f32) {
            a1->f0x2ad_8 = a1->f0x2ad_8 & 0xfd;
            v2 = (struct s_144fe46c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            local_18 = 0;
            sub_144fe4690(v2, 0xc44fb84b, &local_18);
            a1->f0x228_32 = 0;
            a1->f0x2a8_8 = a1->f0x2a8_8 & 0xfd;
        }
    }
    return;
}

void sub_144929520(struct class_14669bcd0 *a1, struct s_144929520_1 *a2)
{
    struct s_144929520_32 *v1, *v3;
    uint64_t v2, v6, v9, v25, v28;
    struct s_144efb860_0 *v4;
    uint32_t v5, v7, v24, v26, v53, v54, v74;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint8_t v19, v21, v22, v23, v38;
    struct s_144929520_38 *v39;
    float v57;
    uint128_t local_138;
    uint8_t local_128[80];
    uint8_t local_d8[12];
    uint8_t local_c8[64];

    local_138 = 0x3f800000;
    v1 = (struct s_144929520_32 *)a2->f0x3b50_64;
    v2 = ((uint64_t)(sub_14526cbc0(v1)));
    v3 = (struct s_144929520_32 *)a2->f0x3b50_64;
    v4 = ((struct class_146696f80 *)(*(ptr_u *)(v3->f0x3b30_64 + 8)));
    if ((uint8_t)v2 == 0) {
        v5 = *(uint32_u *)(sub_141b2ec10(v4) + 520);
        if (v5 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v6 = VCALL(v3, 30)(v3, v5);
            VCALL(v3, 33)(v3, (uint32_t)v6, local_128);
        }
        v7 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 520);
        if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
            v8 = 0;
        } else {
            v9 = VCALL(v3, 30)(v3, v7);
            VCALL(v3, 33)(v3, (uint32_t)v9, local_128);
            v8 = *(uint128_t *)&local_128[16];
        }
        VCALL(v3, 17)(v3, local_128);
        v10 = *(uint128_t *)&local_128[16];
        v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        VCALL(v3, 17)(v3, local_c8);
        v12 = *(uint128_t *)&local_c8[48];
        v13 = (uint32_t)v11;
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_c8, v12)));
        v16 = v_shuffle32x4(v15, v12, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 73);
        *(ptr_u *)&local_128[8] = v3;
        *(uint8_t *)&local_128[16] = v19;
        *(ptr_u *)local_128 = (void *)&g_14669db98;
        sub_141b30740(((struct class_14669edf0 *)(local_128)), local_c8);
        v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        v21 = 0;
        v22 = 0;
        v23 = 0;
    } else {
        v24 = *(uint32_u *)(sub_144f62e80(v4) + 56);
        if (v24 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v25 = VCALL(v3, 30)(v3, v24);
            VCALL(v3, 33)(v3, (uint32_t)v25, local_128);
        }
        v26 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 56);
        if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v27 = 0;
        } else {
            v28 = VCALL(v3, 30)(v3, v26);
            VCALL(v3, 33)(v3, (uint32_t)v28, local_128);
            v27 = *(uint128_t *)&local_128[16];
        }
        VCALL(v3, 17)(v3, local_128);
        v29 = *(uint128_t *)&local_128[16];
        v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
        VCALL(v3, 17)(v3, local_c8);
        v31 = *(uint128_t *)&local_c8[48];
        v32 = (uint32_t)v30;
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_c8, v31)));
        v35 = v_shuffle32x4(v34, v31, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v35));
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_128[8] = v3;
        *(uint8_t *)&local_128[16] = v38;
        *(ptr_u *)local_128 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_128))->vf1(local_c8);
        v39 = ((struct s_144929520_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 48)));
        v20 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        v21 = (v39->f0xc4_32 | v39->f0xc0_32) != 0;
        v22 = v39->f0xdd_8;
        v23 = v39->f0xdc_8;
    }
    if (!(a1->f0x48_f32 > a1->f0x238_f32)) {
        a1->f0x2ac_32 = a1->f0x2ac_32 & 0xfffffebf;
    } else if ((a1->f0x2a5_8 & 2) != 0) {
        VCALL(v1, 60)(v1, local_d8);
        v40 = *(uint32_u *)local_d8;
        v41 = *(uint32_u *)&local_d8[4];
        v42 = *(uint32_u *)&local_d8[8];
        VCALL(v1, 17)(v1, local_128);
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v44 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_128)));
        *(uint128_t *)&local_128[64] = v_sub16x8(v43, v20);
        v45 = v_shuffle32x4(v_fsub32x4(v43, v20), *(uint128_u *)&local_128[64], 0, 1, 2, 7);
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
        if (v21 != 0) {
            v53 = a1->f0x2ac_32 | 0x100;
            a1->f0x2ac_32 = v53;
            if (a1->f0x255_8 != 0) {
                v54 = v53;
                goto L_b25;
            }
        }
        v55 = v_shuffle32x4(v_fmul32x4(v52, v44), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a1->f0x2a5_8 = a1->f0x2a5_8 & 0xfd;
            goto L_b14;
        }
        v54 = a1->f0x2ac_32;
    L_b25:
        local_138 = v52;
        a1->f0x2ac_32 = v54 | 0x40;
        if ((a1->f0x2a8_8 & 0x20) != 0) {
            if (v22 != 0) {
                v57 = -1.0f;
            } else {
                v57 = a1->f0x23c_f32;
            }
            if (v23 == 0) {
                v57 = -1.0f;
            }
            v58 = (uint128_t)as_u32(v57 * 0.63661975f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
            v62 = v_sitof32x4(v61);
            v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0)));
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
            v66 = v61 & u128(0x100000001, 0x100000001);
            v67 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = v_select32x4(v_eq32x4(v66, 0), v65, v67);
            v69 = v_select32x4(v_sub32x4(0, v66), v65, v67);
            v70 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v52);
            v71 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v52);
            v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
            v73 = v_fadd32x4(v71, v72);
            local_138 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v71), v73, 0, 4, 1, 5), v_shuffle32x4(v52, v73, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    } else {
        a1->f0x2ac_32 = a1->f0x2ac_32 & 0xfffffebf;
    }
L_b14:
    v74 = a1->f0x2a4_32;
    if ((v74 >> 16) & 1 && a1->f0x200_64 != 0) {
        a1->f0x2ac_32 = ((uint32_t)!((v74 >> 9) & 1) << 7) | a1->f0x2ac_32 | 0x40;
        if ((v74 >> 18) & 1 && a1->f0x48_f32 - a1->f0x230_f32 > 0.4f) {
            a1->f0x2a4_32 = v74 & 0xfffeffff;
        }
    }
    sub_144fe4690(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x95d8c4, &local_138);
    return;
}

void sub_144929c50(struct class_14669bcd0 *a1, struct s_144929c50_1 *a2)
{
    uint32_t v1, v3;
    struct s_144929c50_34 *v2;
    uint8_t v4, v6;
    int32_t v5;
    struct s_14003be70_0 *v7;
    struct s_144ffb0b0_0 *v8;
    uint128_t local_38;

    v1 = a1->f0x2a8_32;
    if (((((uint8_t)v1 & 4) == 0) | ((a1->f0x2a5_8 & 0x20) == 0)) == 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
            v2 = ((struct s_144927a70_37 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48)));
            if (v2->f0xdd_8 != 0) {
                return;
            }
            if (v2->f0xc0_32 == 0 && a1->f0x270_8 == 0 && (a1->f0x2a5_8 & 0x40) != 0) {
                if ((uint8_t)sub_14492a280(a2, 0, ((struct s_141373df0_0 *)(((char *)((void *)a1)) + 256))) != 0) {
                    v3 = 0;
                    goto L_b23;
                }
            }
            if (v2->f0xc4_32 != 0 || a1->f0x27c_8 != 0 || (int8_t)a1->f0x2a5_8 > -1) {
                return;
            }
            if ((uint8_t)sub_14492a280(a2, 1, ((struct s_141373df0_0 *)(((char *)((void *)a1)) + 256))) == 0) {
                return;
            }
            v3 = 1;
        } else {
            if (a1->f0x270_8 != 0) {
                v4 = 0;
            } else if ((a1->f0x2a1_8 & 0x40) != 0) {
                v4 = (uint8_t)sub_14492a280(a2, 0, ((struct s_141373df0_0 *)(((char *)((void *)a1)) + 256)));
            } else {
                v4 = 0;
            }
            if (a1->f0x27c_8 != 0 || (int8_t)a1->f0x2a1_8 > -1) {
                v5 = 0xffffffff;
                v3 = 0;
            } else {
                v6 = (uint8_t)sub_14492a280(a2, 1, ((struct s_141373df0_0 *)(((char *)((void *)a1)) + 256)));
                v5 = ((uint32_t)v6 - 1) | 1;
                v3 = (uint32_t)(v4 & v6) << 1;
            }
            if (v4 == 0) {
                if (v5 < 0) {
                    return;
                }
                v3 = v5;
            }
        }
    L_b23:
        v7 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        a1->f0x2a8_8 = a1->f0x2a8_8 | 0x40;
        sub_144ffb0b0(v7, 0x213f23c9, 1);
        sub_14003bda0(v7, 0x799b99c3, a1->f0x138_64);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        sub_144fe4690(v7, 0x3d35921, &local_38);
        local_38 = 0;
        sub_144fe4690(v7, 0xac962a3f, &local_38);
        sub_144f99290(v7, 0x8f371672, v3); return;
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        v8 = (struct s_144ffb0b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        a1->f0x2a8_32 = v1 & 0xffffffbf;
        sub_144ffb0b0(v8, 0x213f23c9, 0); return;
    }
    return;
}

void sub_144929e80(struct class_14669bcd0 *a1, struct s_144929e80_1 *a2)
{
    struct s_14036ed20_0 *v1;
    uint32_t v2, v3;
    int32_t v4;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_14036ed20_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_28 = 0;
    sub_141279b50(v1, 0x26223d4d, &local_28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = local_28;
    if (((uint8_t)v2 & 4) != 0) {
        a1->f0x2a4_8 = a1->f0x2a4_8 | 1;
        sub_144928a30(a1);
    }
    v3 = a1->f0x2a4_32;
    a1->f0x2a4_32 = v3 & 0xfffbffff;
    if (((uint8_t)v2 & 0x40) != 0) {
        a1->f0x2a4_32 = v3 | 0x40000;
        a1->f0x240_32 = a1->f0x240_32 + 1;
    }
    if ((v2 & 3) == 1) {
        if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 8)))) != 0) {
            sub_144928d40(a1);
        }
    }
    if ((uint8_t)sub_14036ed20(v1, 0xaa4896aa, &local_29) != 0 && local_29 == 1) {
        a1->f0x2ac_8 = a1->f0x2ac_8 | 0x10;
    }
    local_24 = 0;
    sub_141266040(v1, 0x68a9300d, &local_24);
    v4 = local_24;
    if (v4 > 1341487289) {
        if (v4 == 1341487290) {
            a1->f0x2a6_8 = a1->f0x2a6_8 | 8;
        } else if (v4 == 1713614119) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else if (v4 == 4196971) {
        a1->f0x2a8_8 = a1->f0x2a8_8 | 0x81;
    } else if (v4 == 561386619) {
        a1->f0x2a8_32 = a1->f0x2a8_32 | 0x180;
    }
    return;
}

void sub_144929fe0(struct class_14669bcd0 *a1)
{
    struct s_141279b50_0 *v1;
    uint64_t v2, v4;
    void *v3, *v6;
    struct s_144f62a80_2 *v5;
    struct s_144929fe0_39 *v7;
    uint32_t v8, v13;
    struct s_144929fe0_40 *v9, *v10, *v11;
    struct s_140092760_0 *v12;
    uint8_t local_3b74[4];
    uint64_t local_3b70;
    uint8_t local_3b68[8];
    uint8_t local_3b58[15144];

    __chkstk();
    v1 = (struct s_141279b50_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    v2 = sub_1414e8d20(v1, 0x2153624f, &local_3b70);
    a1->f0x2a4_32 = ((uint32_t)(uint8_t)v2 << 10) | (a1->f0x2a4_32 & 0xfffffbff);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v4 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v4 != 0) {
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        a1->f0x2a5_8 = a1->f0x2a5_8 & 0xef;
        *(uint32_u *)local_3b74 = 0;
        sub_141279b50(v1, 0x50d6ec96, local_3b74);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint8_t *)&local_3b74[1] & 1) != 0) {
            a1->f0x254_8 = 0;
        }
        if ((a1->f0x2a0_8 & 0x10) != 0) {
            v7 = ((struct s_14096a6c0_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) + 48)));
            if ((v7->f0xc4_32 | v7->f0xc0_32) != 0 && a1->f0x254_8 == 1) {
                v8 = a1->f0x2a4_32;
                if ((v8 >> 10) & 1) {
                    if ((uint8_t)sub_1414e8d20(v1, 0x6298f92e, &local_3b70) != 0) {
                        a1->f0x2a4_32 = v8 | 0x1000;
                    }
                }
                v9 = (struct s_144929fe0_40 *)a1->f0x200_64;
                if (v9 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   == 2) {
                        v10 = (struct s_144929fe0_40 *)a1->f0x200_64;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 87))(v10)   == 0 && v10->f0x78_8 == 1) {
                            a1->f0x2a5_8 = a1->f0x2a5_8 | 0x10;
                        }
                    }
                }
            }
        }
        *(ptr_u *)local_3b68 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b58);
    }
    if ((int8_t)a1->f0x2a8_8 < 0) {
        a1->f0x2a5_8 = a1->f0x2a5_8 & 0xdf;
        return;
    }
    v11 = (struct s_144929fe0_40 *)a1->f0x200_64;
    if (v11 == NULL) {
        a1->f0x2a5_8 = a1->f0x2a5_8 & 0xdf;
        return;
    }
    VCALL(v11, 22)(v11, local_3b68);
    if ((*(uint8_t *)local_3b68 & 1) == 0) {
        if ((uint8_t)sub_1414e8d20(v1, 0xad1ab6f3, &local_3b70) != 0) {
            sub_140092750(local_3b68, sub_144d9e2f0(((struct s_1400525e0_35 *)(local_3b70)), 0x1bc35071));
            v12 = ((struct s_140014c20_0 *)(*(ptr_u *)local_3b68));
            *(uint32_u *)local_3b74 = 0;
            if ((uint8_t)sub_140092760(v12, local_3b74) == 0) {
                return;
            }
            v13 = *(uint32_u *)local_3b74;
            a1->f0x2a4_32 = (v13 != 0x6fa34840 ? ((uint32_t)(v13 != 0xb8ccc339) | 2) << 14 : 0x4000) | a1->f0x2a4_32 | 0x2000;
            return;
        }
    }
    a1->f0x2a5_8 = a1->f0x2a5_8 & 0xdf;
    return;
}

int8_t sub_14492a280(void *a1, uint32_t a2, struct s_14492a280_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;
    uint128_t v6, v7;
    uint8_t v8;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;
    uint8_t local_50[12];
    uint8_t local_40[20];

    sub_144928b30(a3, &local_88, a1);
    v1 = (a2 != 1 ? (uint64_t)0 : 0x7800) | (a2 != 0 ? (uint64_t)0 : 1920);
    v2 = VCALL(a1, 4)(a1, a3->f0x30_32);
    if ((uint32_t)v2 == -1) {
        v3 = 0;
        v4 = 0xffffffff;
    } else if (a3->f0x38_32 == 0) {
        v3 = 0;
        v4 = 0xffffffff;
    } else {
        sub_1451e9550(local_78, a3->f0x38_64);
        sub_145510df0(((struct s_14031f560_33 *)(local_40)), a1, (uint32_t)v2, *(uint64_u *)local_78);
        v3 = *(uint64_u *)local_40;
        v4 = *(uint32_u *)&local_40[16];
    }
    *(uint64_u *)local_78 = v3;
    *(uint32_u *)&local_78[8] = v4;
    sub_140193ed0(((struct s_140004ce0_1 *)(local_78)), ((struct s_14001cf40_32 *)(local_50)));
    v5 = *(ptr_u *)local_50;
    if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 52))(v5, *(uint32_u *)&local_50[8])   & 0x3f)) & v1) == 0) {
        VCALL(a1, 60)(a1, &local_68);
        v6 = v_shuffle32x4(v_fmul32x4(local_68, local_88), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) == 0;
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_14492a3a0(struct class_14669bcd0 *a1, struct s_14492a3a0_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    struct s_14492a3a0_32 *v1, *v30;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v36, v40, v42, v43, v44, v45, v46, v47, v48, v49;
    void *v31;
    uint8_t v32;
    uint32_t v33, v34, v38;
    struct s_14492a3a0_35 *v35;
    uint64_t v37, v41;
    struct s_14492a3a0_36 *v39;
    uint128_t local_128;
    uint8_t local_110[12];
    uint8_t local_100[17];
    uint128_t local_e8;
    uint8_t local_d8[48];

    if ((a1->f0x2a8_8 & 4) != 0) {
        v1 = (struct s_14492a3a0_32 *)a2->f0x3b50_64;
        v2 = a1->f0x120_32;
        v3 = a1->f0x124_32;
        v4 = a1->f0x128_32;
        VCALL(v1, 17)(v1, local_d8);
        v5 = *(uint128_t *)local_d8;
        v6 = *(uint128_t *)&local_d8[32];
        v7 = *(uint128_t *)&local_d8[16];
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v10 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v10, rsqrtps(v13));
        VCALL(v1, 60)(v1, local_d8, v10, v8);
        v15 = *(uint128_t *)local_d8;
        v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1415d4170(v1, &local_e8);
        v17 = v_shuffle32x4(v_fmul32x4(v14, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v19, v19);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
        v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)))), local_e8), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v29)), insert128(v29, as_u32(as_f32((uint32_t)v29) + -6.2831855f), 0, 32), v29)) * -0.15915494f;
        if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
            *(uint32_u *)a4 = 0x3f800000;
        } else {
            v30 = (struct s_14492a3a0_32 *)a2->f0x3b50_64;
            v31 = ((char *)((void *)a1)) + 256;
            v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v30->f0x3b30_64 + 8)))) + 141);
            v33 = (rbp & 0xffffffffffffff00) | v32;
            *(ptr_u *)&local_100[8] = v30;
            *(uint8_t *)&local_100[16] = v32;
            *(ptr_u *)local_100 = (void *)&g_14669b1c0;
            sub_144928b30(((struct s_141373df0_0 *)(v31)), &local_128, v30);
            sub_14505efe0(((struct class_14669edf0 *)(local_100)), ((struct s_144dfbe50_1 *)(local_110)), (uint32_t)(VCALL(v30, 50)(v30, v33)   - 1));
            v34 = *(uint32_u *)&local_110[8];
            v35 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
            if (v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v35->f0x8_64)))) {
                v36 = 0;
            } else {
                v37 = VCALL(v35, 30)(v35, v34);
                VCALL(v35, 33)(v35, (uint32_t)v37, local_d8);
                v36 = *(uint128_t *)&local_d8[16];
            }
            sub_14505efe0(((struct class_14669edf0 *)(local_100)), ((struct s_144dfbe50_1 *)(local_110)), 0);
            v38 = *(uint32_u *)&local_110[8];
            v39 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
            if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
                v40 = 0;
            } else {
                v41 = VCALL(v39, 30)(v39, v38);
                VCALL(v39, 33)(v39, (uint32_t)v41, local_d8);
                v40 = *(uint128_t *)&local_d8[16];
            }
            v42 = v_fsub32x4(v40, v36);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_128, v36), v42), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = rcpps(v47);
            v49 = v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint32_u *)a4 = insert128(v49, (uint32_t)-(int32_t)(f32_fma(-as_f32((uint32_t)v49), as_f32((uint32_t)v48), as_f32((uint32_t)v48)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) <= 0.7f), 0, 32) & 0x3f800000;
        }
    } else {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)a3 = 0;
    }
    return;
}
