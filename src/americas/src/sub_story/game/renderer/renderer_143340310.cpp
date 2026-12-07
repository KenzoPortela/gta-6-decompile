#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d668a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/vfx/vfx_14150e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/peds/peds_14182a620.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afef0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec2c0.h"
#include "americas/src/sub_story/game/task/ai_141cf5a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14333f9b0.h"
#include "americas/src/sub_story/game/stats/stats_14333fc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fe00.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/system/system_143b16bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145870980.h"
#include "americas/src/sub_story/game/streaming/streaming_145eb4fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

int32_t sub_143340310(struct s_143340310_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6, v9, v10;
    uint32_t v2, v3, v5, v8;
    struct s_143340310_32 *v4;
    void *v7;
    struct class_1462b0640 *v11;
    uint8_t local_90[16];
    uint8_t local_78[60];

    v1 = a1->f0xf8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x450000000) == 0) {
        return v2;
    }
    v3 = a1->f0xe4_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_1403e33e0(a1->f0x114_32) != 0) {
        return v2;
    }
    if (((uint32_t)v1 & 0x50000000) != 0) {
        v1 = v1 & 0xffffffffafffffff;
        a1->f0xf8_64 = v1;
    }
    if ((uint8_t)sub_1433404d0(a1) != 0) {
        v6 = sub_143340570(a1);
        v1 = a1->f0xf8_64;
        if ((uint8_t)v6 == 0) {
            if (__builtin_expect(!!((v1 & 0x400000000) == 0), 0)) {
                a1->f0xf8_64 = v1 | 0x400000000;
            }
            return 0;
        }
    }
    if ((v1 & 0x400000000) != 0) {
        a1->f0xf8_64 = v1 & 0xfffffffbffffffff;
    }
    v7 = ((char *)((void *)a1)) + 64;
    if (((struct class_1466fe010 *)((struct class_1466fe010 *)v7))->sub_140cb5fc0() != 0) {
        v8 = a1->f0x8_32;
        sub_140cb5fd0(((struct s_1404b3460_1 *)(local_90)), ((struct s_1404b3460_1 *)(((char *)(((struct class_1466fe010 *)((struct class_1466fe010 *)v7))->sub_140cb5fc0())) + 8)));
        v9 = *(uint64_u *)local_90;
        v10 = *(uint64_u *)&local_90[8];
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_78))->ctor();
        v11 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        *(uint64_u *)&local_78[20] = 0xbf80000000000000;
        *(uint8_t *)&local_78[28] = *(uint8_t *)&local_78[28] & 0xe0;
        *(uint8_t *)&local_78[32] = *(uint8_t *)&local_78[32] & 0xf0;
        *(uint32_u *)&local_78[16] = 0x52982bae;
        *(uint32_u *)&local_78[40] = v9;
        *(ptr_u *)local_78 = (void *)&g_1463f8df0;
        *(uint32_u *)&local_78[44] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_78[48] = v10;
        *(uint32_u *)&local_78[52] = (uint32_t)(v10 >> 32);
        *(uint32_u *)&local_78[56] = v8;
        v11->vt->vf1(v11, local_78, 0);
        *(ptr_u *)local_78 = (void *)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_78))->dtor();
    }
    return v2;
}

int8_t sub_1433404d0(struct s_1433404d0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1433404d0_32 *v2;
    uint128_t v3, v4;
    uint8_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1->f0xf9_8 & 0x10) == 0) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 != NULL) {
            v3 = sub_1433415e0(((struct s_14014ede0_33 *)(a1->f0xe8_64)));
            sub_143340f70(a1, &local_38, 0);
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v5 = v2->f0x9c_32;
            local_58 = local_38;
            local_48 = v4;
            v1 = sub_1403c9650(&local_48, v5, &local_58, v3);
            a1 = (struct s_1433404d0_0 *)(uint64_t)(uint32_t)v1;
        }
        v1 = (v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)a1);
    }
    return v1;
}

int8_t sub_143340570(struct s_143340570_0 *a1)
{
    int64_t v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11;
    struct s_143340570_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0xf8_64;
    if (((uint64_t)v1 >> 33) & 1) {
        if ((uint8_t)sub_140e2c6c0(v1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0xe4_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + (v4 << 2));
        v7 = v3->f0x30_32;
        if ((~v6 & v7) == 0) {
            if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (((uint64_t)v1 >> 28) & 1) {
                    v8 = v7;
                    v9 = v2;
                    goto L_b15;
                }
                if (v3->f0x0_64 != 0) {
                    v8 = v7;
                    v9 = v2;
                    goto L_b15;
                }
            }
        }
    }
    if (((uint64_t)v1 >> 28) & 1) {
        v9 = v2;
    } else {
        if (a1->f0x28_64 != 0 || a1->f0x20_16 != 0) {
            sub_1433407d0(a1);
        }
        sub_143340830(a1);
        v9 = a1->f0xe4_32;
    }
    if (v9 == 0x1ffff) {
        return sub_1403e33e0(a1->f0x114_32);
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = (void *)v3->f0x28_64;
    v4 = v9 & 0x1ffff;
    v8 = v3->f0x30_32;
L_b15:
    v10 = *(uint32_u *)(((char *)(v5)) + (v4 << 2));
    if ((~v10 & v8) != 0) {
        return sub_1403e33e0(a1->f0x114_32);
    }
    v11 = v9 & 0xfffe0000;
    if ((v10 & 0x7fe0000) != v11) {
        return sub_1403e33e0(a1->f0x114_32);
    }
    if (v3->f0x0_64 != 0) {
        return 1;
    }
    return sub_1403e33e0(a1->f0x114_32);
}

int8_t class_1463f8df0::vf2(struct s_14037f220_0 *a2)
{
    if (a2->f0x10_32 == this->f0x10_32) {
        if ((((uint128_t)a2->f0x38_32 ^ (uint128_t)this->f0x38_32) | (*(uint128_u *)(((char *)((void *)a2)) + 40) ^ *(uint128_u *)(((char *)((void *)this)) + 40))) == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463f8df0::vf7(struct s_140003340_34 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 20) {
        v1 = 2;
    } else {
        a2->f0x10_32 = this->f0x38_32;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 40);
        v1 = 0;
    }
    return v1;
}

struct class_1466c7160 *class_1463f8df0::vf13()
{
    struct s_1433406f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c7160 *)(v10))->ctor();
            v11 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v11 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            v13 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf0;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1463f8df0));
            *(uint128_u *)(((char *)((void *)v10)) + 40) = *(uint128_u *)(((char *)((void *)this)) + 40);
            *(uint32_u *)(((char *)((void *)v10)) + 56) = this->f0x38_32;
            *(uint32_u *)v11 = 0x52982bae;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1463f8df0));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_1433407d0(struct s_1433407d0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        v3 = a1->f0x14_32;
        v4 = a1->f0x18_32;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = a1->f0x10_32;
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64)))));
    }
    return v1;
}

void sub_143340830(struct s_1433408f0_0 *a1)
{
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    if ((uint8_t)sub_1433408f0(a1) != 0) {
        *(ptr_u *)local_28 = &local_70;
        *(ptr_u *)&local_28[8] = (void *)sub_143340980;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_80 = (uint64_t)a1;
        local_78 = (uint64_t)a1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        local_70 = (uint64_t)a1;
        *(ptr_u *)local_48 = &local_80;
        *(ptr_u *)&local_48[8] = (void *)sub_1433409c0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)local_68 = &local_78;
        *(ptr_u *)&local_68[8] = (void *)sub_1433409d0;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_143340a00(a1, local_68, local_48, local_28);
    }
    return;
}

int8_t sub_1433408f0(struct s_1433408f0_0 *a1)
{
    int64_t v1;
    uint32_t v2, v4;
    struct s_1433408f0_32 *v3;
    uint64_t v5;

    v1 = a1->f0xf8_64;
    if (((uint64_t)v1 >> 33) & 1) {
        if ((uint8_t)sub_140e2c6c0(v1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0xe4_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v5 = sub_1403e33e0(a1->f0x114_32);
    if ((uint8_t)v5 != 0) {
        return 0;
    }
    return !(((uint64_t)v1 >> 28) & 1);
}

int8_t sub_143340980(void *a1)
{
    struct s_143340980_32 *v1;
    struct s_143340980_33 *v2;

    v1 = ((struct s_143340980_32 *)(*(ptr_u *)a1));
    v2 = (struct s_143340980_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL || v1->f0x20_16 != 0), 0)) {
        if (v2 != NULL) {
            v2 = (struct s_143340980_33 *)sub_145044930(v2->f0x30_8, v2->f0x9c_32);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

struct s_1433409c0_16 *sub_1433409c0(void *a1)
{
    struct s_1433409c0_16 *v1;

    v1 = ((struct s_140201750_32 *)(*(ptr_u *)a1));
    v1->f0x114_32 = 0xffffffff;
    return v1;
}

uint64_t sub_1433409d0(void *a1, uint64_t a2, struct s_143341010_1 *a3)
{
    struct s_1433409d0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140201750_32 *)(*(ptr_u *)a1));
    v2 = sub_143341010(((struct s_140073c90_32 *)(v1)), a3);
    v1->f0x114_32 = 0xffffffff;
    return v2;
}

void sub_143340a00(struct s_143340a00_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    struct s_143340a00_32 *v24;
    uint32_t v25, v26, v31, v38, v39, v40, v41, v46, v47, v48, v54, v55;
    void *v27, *v28, *v34, *v35, *v43, *v52, *v58;
    uint64_t v29, v30, v36, v37, v44, v49, v50, v51, v56, v57;
    struct s_143340a00_33 *v32;
    uint32_t v33;
    struct s_145eb4fd0_2 *v42;
    struct s_143340a00_36 *v45;
    struct s_143340a00_37 *v53;
    uint8_t local_2280[40];
    uint8_t local_2258[32];
    uint8_t local_2238[32];
    uint8_t local_2218[32];
    uint8_t local_21f8[32];
    uint8_t local_21d8[146];
    uint8_t local_2138[416];
    uint8_t local_1f28[7824];

    __chkstk();
    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 208), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    sub_143340f70(a1, local_2138, 1);
    v23 = *(uint128_t *)local_2138;
    sub_14068de80(((struct s_14068de80_0 *)(local_21d8)), 0x3fffff, 4);
    *(uint128_t *)local_21d8 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)&local_21d8[16] = v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)&local_21d8[32] = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    *(uint128_t *)&local_21d8[48] = v23;
    *(uint8_t *)&local_21d8[64] = 2;
    *(uint8_t *)&local_21d8[145] = *(uint8_t *)&local_21d8[145] | 1;
    ((struct s_1415afc70_0 * (*)(FD_ANYARGS))sub_1415afc70)(local_2280, 255, 4);
    v24 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    *(uint32_u *)&local_2280[24] = a1->f0x110_32;
    *(ptr_u *)&local_2280[32] = a1;
    v25 = a1->f0x8_32;
    if (((v25 == 0) | (v24 == NULL)) == 0) {
        if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
            v26 = v24->f0x14_32;
            if (v26 == 0) goto L_b20;
            v27 = (void *)v24->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = (uint64_t)v26 << 2;
            v30 = 0;
            for (;;) {
                v31 = *(uint32_u *)(((char *)(v27)) + v30);
                v32 = ((struct s_1404be590_36 *)(((char *)(v28)) + v31));
                if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v25) break;
                v30 = v30 + 4;
                if (v29 == v30) goto L_b20;
            }
        } else {
            v33 = v24->f0x14_32 - 1;
            if (v33 < 0) goto L_b20;
            v34 = (void *)v24->f0x18_64;
            v35 = *(ptr_u *)&g_14ab83ec0;
            v36 = 0;
            v37 = (uint32_t)v33;
            for (;;) {
                v38 = (uint32_t)(v36 + v37) >> 1;
                v39 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2));
                v32 = ((struct s_1404be590_36 *)(((char *)(v35)) + v39));
                v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                if (v40 == v25) break;
                if (v40 > v25) {
                    v37 = v38 - 1;
                } else {
                    v36 = v38 + 1;
                }
                if ((int32_t)v36 > (int32_t)v37) goto L_b20;
            }
        }
        if (__builtin_expect(!!(v32 != NULL && v32->f0x19_8 != 0), 0)) {
            sub_1404bed70(*(uint32_u *)(v32->f0x10_64 + 16), ((struct s_140019090_34 *)(v32->f0x28_64)), local_2138);
            *(uint32_u *)local_2280 = *(uint32_u *)local_2138;
            sub_1404beda0(((struct s_1404bef30_1 *)(local_21d8)), v32);
            v41 = *(uint32_u *)local_2280;
            a1->f0x114_32 = 0xffffffff;
            if (sub_1417896e0(v41) != 0) goto L_b46;
            return;
        }
    }
L_b20:
    *(uint32_u *)local_2280 = v25;
    a1->f0x114_32 = 0xffffffff;
    v42 = (struct s_145eb4fd0_2 *)sub_1417896e0(v25);
    if (v42 == NULL) {
        return;
    }
    sub_14120dc00(((struct s_140216c50_0 *)(local_2138)));
    if ((uint8_t)sub_145eb4fd0(((struct s_1404bef30_1 *)(local_21d8)), ((struct s_142552a90_0 *)(local_2138)), v42) == 0) {
        v43 = (void *)a1->f0xf0_64;
        if (v43 == NULL) {
            v44 = *(uint64_u *)(a1->f0xe8_64 + 16);
        } else {
            v44 = *(uint64_u *)v43;
            if (v44 == 0) {
                v44 = *(uint64_u *)(a1->f0xe8_64 + 16);
            }
        }
        *(uint64_u *)&local_21d8[80] = v44;
        *(uint64_u *)&local_2280[8] = v44;
    }
    v45 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f28[7816]));
    if (v45 != NULL) {
        v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v45, 1)(v45);
            v47 = atomic_add32((uint64_t)&v45->f0xc_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v45, 2)(v45);
            }
        }
    }
    v48 = *(uint32_u *)&local_2138[412];
    if (v48 != 0) {
        v49 = (uint64_t)local_1f28;
        v50 = ((uint64_t)v48 << 8) + ((uint64_t)v48 << 3);
        do {
            *(uint32_u *)(v49 - 12) = 0;
            v51 = v49 - 8;
            v52 = *(ptr_u *)v51;
            if (v49 != (uint64_t)v52 && v52 != NULL) {
                sub_144d9c130(((uint64_t)(v52)));
            }
            *(uint32_u *)(v49 - 16) = 8;
            *(uint64_u *)v51 = 0;
            v53 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v49 - 32)));
            if (v53 == NULL) goto continue_b36;
            v54 = atomic_add32((uint64_t)&v53->f0x8_32, 0xffffffff);
            if (v54 != 1) goto continue_b36;
            VCALL(v53, 1)(v53);
            v55 = atomic_add32((uint64_t)&v53->f0xc_32, 0xffffffff);
            if (v55 == 1) {
                VCALL(v53, 2)(v53);
            }
        continue_b36:
            v49 = v49 + 264;
            v50 = v50 - 264;
        } while (v50 != 0);
    }
    *(uint64_u *)&local_2138[408] = 30;
    *(uint32_u *)&local_2138[388] = 0;
    v56 = *(uint64_u *)&local_2138[392];
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    *(uint32_u *)&local_2138[384] = 0;
    *(uint64_u *)&local_2138[392] = 0;
    *(uint32_u *)&local_2138[356] = 0;
    v57 = *(uint64_u *)&local_2138[360];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
L_b46:
    v58 = ((char *)((void *)a1)) + 276;
    sub_1404bf2e0(((struct s_1400b0140_32 *)(local_21d8)), ((struct s_1404bf2e0_1 *)(local_2280)));
    *(v256_u *)local_21f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_2218 = *(v256_u *)a4;
    *(v256_u *)local_2238 = *(v256_u *)a3;
    *(v256_u *)local_2258 = *(v256_u *)a2;
    *(uint32_u *)v58 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_21d8)), local_2258, local_2238, local_2218, ((uint64_t)(local_21f8)));
    return;
}

void *sub_143340f70(struct s_143340f70_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    float v8;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    } else {
        v3 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = a1->f0x14_32;
        v5 = a1->f0x18_32;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = a1->f0x10_32;
        v2 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64)))));
    }
    if (a3 != 0 && (a1->f0xfb_8 & 1) != 0) {
        v8 = a1->f0xe0_f32;
        if (v8 > 0.0f) {
            v2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), u128(0x3f800000, 0x0), v2);
        }
    }
    *(uint128_t *)a2 = v2;
    return v1;
}

int8_t sub_143341000(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return a1 == 0;
    }
    return (a1 & a2) != 0;
}

uint64_t sub_143341010(struct s_143341010_0 *a1, struct s_143341010_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v10, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    void *v4, *v53;
    float v9;
    v256_t v11;
    uint64_t v15, v16, v48, v52;
    bool v17;
    struct s_143341010_32 *v43;
    uint8_t v44;
    struct s_143341010_33 *v45;
    uint32_t v46, v50;
    uint16_t v47;
    struct s_140651480_0 *v49;
    struct s_143341010_34 *v51;
    uint8_t local_120[32];
    uint64_t local_100;
    uint8_t local_f8[136];

    if ((a1->f0xfb_8 & 1) != 0) {
        if (0.0f > a1->f0xe0_f32) {
            v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v2 = *(uint128_t *)&a2->f0x40_32;
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v4 = ((char *)((void *)a2)) + 96;
            v5 = *(uint128_t *)v4;
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_f8);
            v8 = v_shuffle64x2(v7, v7, 1, 2);
            v9 = as_f32(*(uint32_u *)&local_f8[8] & 0x7fffffff);
            a1->f0xe0_f32 = v9;
            v10 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v9), 0, 32);
            v11 = *(v256_u *)&a2->f0x40_32;
            v12 = v_shuffle32x4(v7, v10, 0, 1, 4, 3);
            *(v256_u *)&local_f8[32] = *(v256_u *)v4;
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)local_f8 = v2;
            *(v256_u *)local_f8 = v11;
            v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
            v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), v10, 0, 1, 4, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
            *(uint128_t *)&local_f8[16] = v_shuffle32x4(v3, *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_f8[32] = v_shuffle32x4(v5, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
            VCALL(a2, 46)(a2, local_f8, 1, 1, 0);
        }
    }
    sub_141215fe0(((struct class_1462e68f0 *)(a2)), 24);
    sub_14333fe00(a1, a2);
    v16 = a1->f0x28_64;
    v17 = v16 != 0;
    if (v17 || a1->f0x20_16 != 0) {
        if (v16 != 0) {
            v18 = *(uint128_t *)&a2->f0x40_32;
            v19 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v21 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
            v23 = v_fadd32x4(v22, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
            v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = rsqrtps(v24);
            v26 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
            v27 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
            v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
            v29 = v_fadd32x4(v26, v28);
            v30 = v_fsub32x4(v26, v28);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v32 = a2->f0x68_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
            v35 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
            v36 = (uint32_t)v31;
            v37 = a2->f0x40_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = a2->f0x54_32;
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            *(uint32_u *)&local_f8[100] = 0;
            *(uint8_t *)&local_f8[106] = 0;
            *(uint64_u *)local_f8 = v16;
            *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
            *(uint128_t *)&local_f8[64] = 0;
            *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
            v41 = (uint32_t)v_fcmp_olt32x4(0, v23);
            v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v33) & v_fcmp_olt32x4(v38, v33), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
            *(uint64_u *)&local_f8[80] = 0;
            *(uint64_u *)&local_f8[88] = 0x3f80000000000000;
            *(uint16_u *)&local_f8[104] = 0;
            *(uint64_u *)&local_f8[128] = 0xbf800000;
            *(uint64_u *)&local_f8[112] = 0xbf80000000000000;
            *(uint64_u *)&local_f8[120] = 0x3e80000000000000;
            v43 = (struct s_143341010_32 *)sub_144dd11e0(a2->f0x9c_32);
            if (v43 != NULL) {
                sub_145326580(v43->f0x8_64, &local_100);
                *(uint32_u *)&local_f8[16] = (uint32_t)sub_14108d2a0(local_100);
            }
            *(uint32_u *)&local_f8[96] = 1024;
            *(uint128_t *)&local_f8[32] = *(uint128_t *)(((char *)((void *)a1)) + 16);
            *(uint128_t *)&local_f8[48] = v42;
            ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a2, local_f8, 0);
        }
        v44 = v17;
    } else {
        v44 = 0;
    }
    v45 = (struct s_143341010_33 *)a1->f0xf0_64;
    if (v45 == NULL) {
        v46 = 0;
    } else {
        v46 = v45->f0x20_32;
    }
    v47 = a1->f0x102_16;
    v48 = a1->f0xf8_64;
    *(uint8_t *)local_120 = v44;
    *(ptr_u *)&local_120[8] = v45;
    *(uint32_u *)&local_120[16] = v46;
    v49 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    *(uint16_u *)&local_120[20] = v47;
    *(uint64_u *)&local_120[24] = v48;
    v50 = a2->f0x9c_32;
    if ((uint8_t)sub_144f40610(v50) == 0) {
        v51 = (struct s_143341010_34 *)sub_140651480(v49, a2, 0x1000b, 0, 1, 5);
        if (v51 == NULL) {
            return (uint64_t)v51;
        }
        v52 = v51->f0x70_64;
        v53 = (void *)(((uint64_t)v51 + 31) & 0xfffffffffffffff0);
        if (v52 != 0) {
            ((fn_t)v52)(v53);
        }
        if (v53 != NULL) {
            *(v256_u *)v53 = *(v256_u *)local_120;
            *(ptr_u *)(((char *)(v53)) + 32) = a2;
        }
        v51->f0x60_64 = (uint64_t)sub_1433415a0;
        v51->f0x68_64 = (uint64_t)sub_1422e66b0;
        v51->f0x70_64 = (uint64_t)sub_140004380;
        v51 = (struct s_143341010_34 *)sub_1433415a0;
    } else {
        v51 = (struct s_143341010_34 *)sub_1433414b0(((struct s_1433414b0_0 *)(local_120)), ((struct s_140073c90_0 *)(sub_140adfb80(v50))));
    }
    return (uint64_t)v51;
}

uint64_t sub_1433414b0(struct s_1433414b0_0 *a1, struct s_1433414b0_1 *a2)
{
    struct s_1433414b0_32 *v1;
    uint16_t v2, v5;
    uint8_t v3;
    uint32_t v4;

    if (a1->f0x0_8 == 1) {
        sub_140d0edd0(a2, 16);
    }
    v1 = (struct s_1433414b0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_16;
        if (v2 != 0) {
            a2->f0xae_16 = v2;
            sub_140d0edd0(a2, 1);
            v1 = (struct s_1433414b0_32 *)a1->f0x8_64;
        }
        if (v1->f0x10_32 != *(uint32_u *)&g_149890ef4 || v1->f0x14_32 != *(uint32_u *)&g_149890ef8 || v1->f0x18_32 != *(uint32_u *)&g_149890efc || v1->f0x1c_32 != *(uint32_u *)&g_149890f00) {
            v3 = (v1->f0x24_8 & 1) << 2;
            *(uint128_u *)(((char *)((void *)a2)) + 176) = *(uint128_u *)&v1->f0x10_32;
            a2->f0x178_8 = (a2->f0x178_8 & 0xfb) | v3;
        } else {
            *(uint128_t *)(((char *)((void *)a2)) + 176) = 0;
        }
        v4 = a1->f0x10_32;
        if (v4 != 0) {
            a2->f0x17c_32 = v4;
        }
    }
    v5 = a1->f0x14_16;
    if (v5 != 0) {
        sub_141419540(a2, v5);
    } else {
        sub_1418914d0(a2, 0xffffffff, 0xffffffff);
    }
    return sub_145870bd0(a2, a1->f0x18_64);
}

struct s_1433414b0_1 *sub_1433415a0(struct s_1433415a0_0 *a1)
{
    struct s_1433414b0_1 *v1;

    v1 = (struct s_1433414b0_1 *)sub_140adfb80(*(uint32_u *)(a1->f0x20_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140073c90_0 *)(sub_1433414b0(((struct s_1433414b0_0 *)(a1)), v1)));
}

float sub_1433415e0(struct s_1433415e0_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x18_32);
}

void sub_1433415f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v14, v16, v19, v22, v23, v28, v38, v62, v68, v69, v71, v72, v73, v74, v77, v87, v94;
    void *v2, *v3, *v4, *v12, *v17, *v24, *v33, *v36, *v40, *v46, *v55, *v56, *v57, *v58, *v63, *v67,
        *v70, *v81, *v92, *v97, *v98, *v102, *v103;
    int64_t v5, v75, v76, v79, v80, v83, v86, v88, v89, v90, v91, v95;
    struct s_1433415f0_32 *v6, *v7, *v10, *v13, *v15, *v18, *v25, *v27, *v41, *v44, *v59, *v64, *v85,
        *v99, *v101;
    uint32_t v8, v9, v11, v20, v21, v26, v31, v32, v35, v42, v43, v45, v50, v51, v53, v60, v61, v65, v66,
        v82, v93, v100;
    struct s_1433415f0_33 *v29;
    struct s_1433415f0_34 *v30;
    struct s_1433415f0_35 *v34;
    struct s_1433415f0_36 *v37;
    struct s_1433415f0_37 *v39;
    struct s_1433415f0_38 *v47;
    struct s_1433415f0_39 *v48;
    struct s_1433415f0_40 *v49;
    struct s_1433415f0_41 *v52;
    struct s_1433415f0_42 *v54;
    struct s_1433415f0_43 *v78;
    struct s_1433415f0_46 *v84;
    struct s_1433415f0_49 *v96;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                    v7 = ((struct s_1405b87a0_35 *)(*(ptr_u *)a1));
                    v8 = v6->f0x184_32;
                    if (v8 >= v7->f0x184_32) {
                        v9 = v8;
                    } else {
                        *(ptr_u *)v4 = v7;
                        *(ptr_u *)a1 = v6;
                        v6 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                        v9 = v6->f0x184_32;
                    }
                    v10 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v3));
                    v11 = v10->f0x184_32;
                    if (v11 >= v9) {
                        v12 = v4;
                    } else {
                        *(ptr_u *)v3 = v6;
                        *(ptr_u *)v4 = v10;
                        v13 = ((struct s_1405b87a0_35 *)(*(ptr_u *)a1));
                        if (v11 >= v13->f0x184_32) {
                            v12 = v4;
                        } else {
                            *(ptr_u *)v4 = v13;
                            *(ptr_u *)a1 = v10;
                            v12 = v4;
                        }
                    }
                } else {
                    v14 = v5 + 1;
                    v15 = ((struct s_1405b87a0_35 *)(*(ptr_u *)a1));
                    v16 = v14 & 0xfffffffffffffff8;
                    v17 = ((char *)(a1)) + v16;
                    v18 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v17));
                    v19 = v14 >> 3;
                    v20 = v18->f0x184_32;
                    if (v20 >= v15->f0x184_32) {
                        v21 = v20;
                    } else {
                        *(ptr_u *)a1 = v18;
                        *(ptr_u *)v17 = v15;
                        v18 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v17));
                        v21 = v18->f0x184_32;
                    }
                    v22 = v19 << 1;
                    v23 = v19 << 4;
                    v24 = ((char *)(a1)) + v23;
                    v25 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v24));
                    v26 = v25->f0x184_32;
                    if (v26 < v21) {
                        *(ptr_u *)v24 = v18;
                        *(ptr_u *)v17 = v25;
                        v27 = ((struct s_1405b87a0_35 *)(*(ptr_u *)a1));
                        if (v26 < v27->f0x184_32) {
                            *(ptr_u *)v17 = v27;
                            *(ptr_u *)a1 = v25;
                        }
                    }
                    v28 = -v19;
                    v29 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(v4)) - v16)));
                    v30 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                    v31 = v30->f0x184_32;
                    if (v31 >= v29->f0x184_32) {
                        v32 = v31;
                    } else {
                        *(ptr_u *)v4 = v29;
                        *(ptr_u *)(((char *)(v4)) + (v28 << 3)) = v30;
                        v30 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                        v32 = v30->f0x184_32;
                    }
                    v33 = ((char *)(v4)) + v16;
                    v34 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v33));
                    v35 = v34->f0x184_32;
                    if (v35 < v32) {
                        *(ptr_u *)v33 = v30;
                        *(ptr_u *)v4 = v34;
                        v36 = ((char *)(v4)) + (v28 << 3);
                        v37 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v36));
                        if (v35 < v37->f0x184_32) {
                            *(ptr_u *)v4 = v37;
                            *(ptr_u *)v36 = v34;
                        }
                    }
                    v38 = -v22;
                    v39 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(v3)) - v23)));
                    v40 = ((char *)(v3)) + (v28 << 3);
                    v41 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v40));
                    v42 = v41->f0x184_32;
                    if (v42 >= v39->f0x184_32) {
                        v43 = v42;
                    } else {
                        *(ptr_u *)v40 = v39;
                        *(ptr_u *)(((char *)(v3)) + (v38 << 3)) = v41;
                        v41 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v40));
                        v43 = v41->f0x184_32;
                    }
                    v44 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v3));
                    v45 = v44->f0x184_32;
                    if (v45 < v43) {
                        *(ptr_u *)v3 = v41;
                        *(ptr_u *)v40 = v44;
                        v46 = ((char *)(v3)) + (v38 << 3);
                        v47 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v46));
                        if (v45 < v47->f0x184_32) {
                            *(ptr_u *)v40 = v47;
                            *(ptr_u *)v46 = v44;
                        }
                    }
                    v48 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                    v49 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v17));
                    v50 = v48->f0x184_32;
                    if (v50 >= v49->f0x184_32) {
                        v51 = v50;
                    } else {
                        *(ptr_u *)v4 = v49;
                        *(ptr_u *)v17 = v48;
                        v48 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v4));
                        v51 = v48->f0x184_32;
                    }
                    v52 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v40));
                    v53 = v52->f0x184_32;
                    if (v53 >= v51) {
                        v12 = v4;
                    } else {
                        *(ptr_u *)v40 = v48;
                        *(ptr_u *)v4 = v52;
                        v54 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v17));
                        if (v53 >= v54->f0x184_32) {
                            v12 = v4;
                        } else {
                            *(ptr_u *)v4 = v54;
                            *(ptr_u *)v17 = v52;
                            v12 = v4;
                        }
                    }
                }
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v55 = ((char *)(v12)) - 8;
                    if (*(uint32_u *)(*(uint64_u *)v12 + 388) != *(uint32_u *)(*(uint64_u *)v55 + 388)) break;
                    v12 = v55;
                }
                v56 = ((char *)(v4)) + 8;
                while ((uint64_t)v56 < (uint64_t)a2) {
                    if (*(uint32_u *)(*(uint64_u *)v12 + 388) != *(uint32_u *)(*(uint64_u *)v56 + 388)) break;
                    v56 = ((char *)(v56)) + 8;
                }
                v57 = v56;
                v58 = v12;
                for (;;) {
                    if ((uint64_t)v56 < (uint64_t)a2) {
                        v59 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v56));
                        v60 = *(uint32_u *)(*(uint64_u *)v12 + 388);
                        v61 = v59->f0x184_32;
                        if (v60 >= v61) {
                            if (v60 > v61) goto L_143341916;
                            if (v56 != v57) {
                                v62 = *(uint64_u *)v57;
                                *(ptr_u *)v57 = v59;
                                *(uint64_u *)v56 = v62;
                            }
                            v57 = ((char *)(v57)) + 8;
                        }
                        v56 = ((char *)(v56)) + 8;
                        continue;
                    }
                L_143341916:
                    if ((uint64_t)v58 <= (uint64_t)a1) {
                        v63 = v58;
                    } else {
                        do {
                            v63 = ((char *)(v58)) - 8;
                            v64 = ((struct s_1405b87a0_35 *)(*(ptr_u *)v63));
                            v65 = *(uint32_u *)(*(uint64_u *)v12 + 388);
                            v66 = v64->f0x184_32;
                            if (v66 >= v65) {
                                if (v66 > v65) {
                                    v63 = v58;
                                    goto L_b62;
                                }
                                v67 = ((char *)(v12)) - 8;
                                if (v58 == v12) {
                                    v12 = v67;
                                } else {
                                    v68 = *(uint64_u *)v67;
                                    *(ptr_u *)v67 = v64;
                                    *(uint64_u *)v63 = v68;
                                    v12 = v67;
                                }
                            }
                            v58 = v63;
                        } while ((uint64_t)v58 > (uint64_t)a1);
                    }
                L_b62:
                    if (v56 == a2 && v63 == a1) break;
                    if (v63 == a1) {
                        v69 = *(uint64_u *)v12;
                        if (v57 != v56) {
                            *(uint64_u *)v12 = *(uint64_u *)v57;
                            *(uint64_u *)v57 = v69;
                            v69 = *(uint64_u *)v12;
                        }
                        *(uint64_u *)v12 = *(uint64_u *)v56;
                        *(uint64_u *)v56 = v69;
                        v56 = ((char *)(v56)) + 8;
                        v12 = ((char *)(v12)) + 8;
                        v57 = ((char *)(v57)) + 8;
                        v58 = a1;
                    } else {
                        v58 = ((char *)(v63)) - 8;
                        if (v56 == a2) {
                            v70 = ((char *)(v12)) - 8;
                            v71 = *(uint64_u *)v70;
                            if (v63 != v12) {
                                v72 = *(uint64_u *)v58;
                                *(uint64_u *)v58 = v71;
                                *(uint64_u *)v70 = v72;
                                v71 = v72;
                            }
                            v57 = ((char *)(v57)) - 8;
                            *(uint64_u *)v70 = *(uint64_u *)v57;
                            *(uint64_u *)v57 = v71;
                            v12 = v70;
                        } else {
                            v73 = *(uint64_u *)v56;
                            *(uint64_u *)v56 = *(uint64_u *)v58;
                            *(uint64_u *)v58 = v73;
                            v56 = ((char *)(v56)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v57)) {
                    sub_1433415f0(v57, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_1433415f0(a1, v12, a3);
                    v2 = a2;
                    a1 = v57;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v74 = (v1 >> 3) - 1;
        v75 = v74 >> 1;
        v76 = v1 >> 4;
        for (;;) {
            v77 = v76 - 1;
            v78 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(a1)) + (v76 << 3) - 8)));
            if (v76 > v75) {
                v79 = v77;
            } else {
                v80 = v77;
                do {
                    v81 = ((char *)(a1)) + (v80 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v81)) + 16) + 388) < *(uint32_u *)(*(uint64_u *)(((char *)(v81)) + 8) + 388)) {
                        v79 = (v80 << 1) + 1;
                    } else {
                        v79 = (v80 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v80 << 3)) = *(uint64_u *)(((char *)(a1)) + (v79 << 3));
                    v80 = v79;
                } while (v80 < v75);
            }
            if (((uint8_t)v1 & 8) == 0 && v79 == v75) {
                *(uint64_u *)(((char *)(a1)) + (v75 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v79 = v74;
            }
            if (v79 >= v76) {
                v82 = v78->f0x184_32;
                for (;;) {
                    v83 = (v79 - 1) >> 1;
                    v84 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(a1)) + (v83 << 3))));
                    if (v84->f0x184_32 >= v82) break;
                    *(ptr_u *)(((char *)(a1)) + (v79 << 3)) = v84;
                    if (v83 < v76) {
                        v79 = v83;
                        break;
                    }
                    v79 = v83;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v79 << 3)) = v78;
            if (v76 > 1) {
                v76 = v77;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 8;
            v85 = ((struct s_1405b87a0_35 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v86 = (uint64_t)a2 - (uint64_t)a1;
            v87 = v86 >> 3;
            v88 = v87 - 1;
            v89 = v88 >> 1;
            if (v89 < 1) {
                v90 = 0;
            } else {
                v91 = 0;
                do {
                    v92 = ((char *)(a1)) + (v91 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v92)) + 16) + 388) < *(uint32_u *)(*(uint64_u *)(((char *)(v92)) + 8) + 388)) {
                        v90 = (v91 << 1) + 1;
                    } else {
                        v90 = (v91 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v91 << 3)) = *(uint64_u *)(((char *)(a1)) + (v90 << 3));
                    v91 = v90;
                } while (v91 < v89);
            }
            if (((uint8_t)v86 & 8) == 0 && v90 == v89) {
                *(uint64_u *)(((char *)(a1)) + (v89 << 3)) = *(uint64_u *)(((char *)(a1)) + (v87 << 3) - 8);
                v90 = v88;
            }
            if (v90 < 1) goto continue_b111;
            v93 = v85->f0x184_32;
            for (;;) {
                v94 = v90 - 1;
                v95 = v94 >> 1;
                v96 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(a1)) + (v95 << 3))));
                if (v96->f0x184_32 >= v93) break;
                *(ptr_u *)(((char *)(a1)) + (v90 << 3)) = v96;
                if (v94 <= 1) {
                    v90 = 0;
                    break;
                }
                v90 = v95;
            }
        continue_b111:
            *(ptr_u *)(((char *)(a1)) + (v90 << 3)) = v85;
            if (v86 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(v98)) + 8)));
        v100 = v99->f0x184_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 388)), 0)) {
            v101 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(v97)) - 8)));
            v102 = v97;
            while (v100 < v101->f0x184_32) {
                *(ptr_u *)v102 = v101;
                v101 = ((struct s_1405b87a0_35 *)(*(ptr_u *)(((char *)(v102)) - 16)));
                v102 = ((char *)(v102)) - 8;
            }
        } else {
            sub_140301860(a1, v97, ((char *)(v98)) + 16);
            v102 = a1;
        }
        v103 = ((char *)(v97)) + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

uint64_t sub_143341c00(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_1403c96c0_0 *v2;
    struct s_143341c00_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_1403c96c0_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_1403c96c0_0 *)sub_140adfb80(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                return sub_1403c96c0(v2, 0);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_143341c90(struct s_143341c90_0 *a1)
{
    a1->f0x100_32 = 0x3f800000;
    return;
}

void *sub_143341ca0(struct s_143341ca0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v7, v13, v14, v20, v21, v22, v23, v24, v25, v28;
    struct s_143341ca0_32 *v2;
    uint32_t v3, v8, v15, v16, v17, v27;
    void *v4, *v5, *v11, *v12, *v29, *v30;
    struct s_143341ca0_33 *v9;
    int32_t v10, v32;
    struct s_143341ca0_35 *v18;
    struct s_143341ca0_36 *v19;
    bool v26;
    uint128_t v31;
    struct s_1433422a0_1 *v33;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (((a2 == 0) | (v2 == NULL)) == 0) {
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) goto L_b19;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v4 = (void *)v2->f0x18_64;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_143341ca0_33 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) goto L_b16;
                v7 = v7 + 4;
                if (v6 == v7) break;
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) goto L_b19;
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_143341ca0_33 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) goto L_b16;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
            } while ((int32_t)v13 <= (int32_t)v14);
        }
        goto L_b19;
    L_b16:
        if (v9 != NULL && v9->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v9->f0x10_64 + 16), ((struct s_140019090_34 *)(v9->f0x28_64)), &local_7c);
            v1 = local_7c;
        }
    }
L_b19:
    if (__builtin_expect(!!(sub_1417896e0(v1) == 0), 0)) {
        return NULL;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490964e0));
    if (v18->f0xc_32 == v18->f0x10_32) {
        return NULL;
    }
    v19 = (struct s_143341ca0_36 *)a7;
    v20 = a6;
    v21 = a5;
    v22 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0xfffffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v18->f0x28_64 + v23) & 0xffffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v28 = v18->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v18->f0x30_32;
            v29 = (void *)v18->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v18->f0x8_32 * (uint32_t)v22;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v30);
            }
            local_58 = *(uint128_t *)a4;
            local_68 = *(uint128_t *)a3;
            ((struct class_1463f89c0 *)((struct class_1463f89c0 *)v30))->ctor(a2, &local_68, &local_58, v21, v20);
            v31 = *(uint64_u *)a3;
            local_78 = v_fadd32x4(v_shuffle64x2(v31, v31, 0, 0), u128(0xbf8000003f800000, 0x3f800000bf800000));
            if (v19 == NULL) {
                sub_14150e730(((struct s_14041de20_0 *)(a1->f0x18_64)), v30, ((struct s_140303700_1 *)(&local_78)));
            } else {
                if (v19->f0x18_64 != 0 || v19->f0x10_16 != 0) {
                    v32 = a1->f0x70_32;
                    if (v32 != 10) {
                        a1->f0x70_32 = v32 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v32 << 3) + 32) = v30;
                    }
                } else {
                    sub_14150e730(((struct s_14041de20_0 *)(a1->f0x18_64)), v30, ((struct s_140303700_1 *)(&local_78)));
                }
                v33 = (struct s_1433422a0_1 *)v19->f0x18_64;
                if (v33 != NULL || v19->f0x10_16 != 0) {
                    ((struct class_1463f89c0 *)(v30))->sub_1433421c0(v33);
                }
            }
            if ((uint8_t)sub_1433404d0(((struct s_140073c90_32 *)(v30))) == 0 || (*(uint8_t *)(((char *)(v30)) + 251) & 0x50) != 0) {
                return v30;
            }
            sub_143340570(((struct s_140073c90_32 *)(v30)));
            return v30;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}

struct class_1463f89c0 *class_1463f89c0::ctor(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct class_1463f89c0 *self = this;
    uint64_t v1, v7, v8, v14, v15, v19, v20;
    uint32_t v2, v4, v9, v16, v17, v18;
    struct s_143341f40_32 *v3;
    void *v5, *v6, *v12, *v13;
    struct s_143341f40_33 *v10;
    int32_t v11;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a5;
    v2 = a2;
    self->vt = ((struct class_1463f89c0_vtbl *)((void *)&g_1463f89c0));
    self->f0x8_32 = a2;
    self->f0x20_16 = 0;
    self->f0x28_64 = 0;
    self->f0x30_8 = 255;
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)self)) + 80)));
    self->f0x68_16 = 0;
    self->f0x6c_32 = 0;
    self->f0x78_64 = 0;
    self->f0x80_32 = 0;
    self->f0x88_64 = 0xffffffffffffffff;
    self->f0x90_8 = 0;
    self->f0x70_64 = (uint64_t)&g_1466fe130;
    self->f0x48_64 = (uint64_t)&g_1466fe0d0;
    self->f0x98_64 = 0;
    self->f0x40_64 = (uint64_t)&g_1463f8d30;
    self->f0xa0_64 = (uint64_t)self;
    self->f0xa8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 176) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 192) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)self)) + 208) = *(uint128_t *)a4;
    self->f0xe0_64 = 0x1ffffbf800000;
    self->f0x108_32 = 0;
    self->f0x110_64 = 0xffffffff00000000;
    *(uint128_t *)&self->f0xf0_64 = 0;
    self->f0xfe_64 = 0;
    self->f0x119_8 = 0;
    self->f0x120_64 = 0;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (((a2 == 0) | (v3 == NULL)) == 0) {
        if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v4 = v3->f0x14_32;
            if (v4 == 0) goto L_b19;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v5 = (void *)v3->f0x18_64;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_143341f40_33 *)(((char *)(v6)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a2) break;
                v8 = v8 + 4;
                if (v7 == v8) goto L_b19;
            }
        } else {
            v11 = v3->f0x14_32 - 1;
            if (v11 < 0) goto L_b19;
            v12 = (void *)v3->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_143341f40_33 *)(((char *)(v13)) + v17));
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == a2) break;
                if (__builtin_expect(!!(v18 > a2), 0)) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) goto L_b19;
            }
        }
        if (v10 != NULL && v10->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v10->f0x10_64 + 16), ((struct s_140019090_34 *)(v10->f0x28_64)), &local_5c);
            v2 = local_5c;
        }
    }
L_b19:
    v19 = a6;
    self->f0xe8_64 = ((uint64_t)(sub_1417896e0(v2)));
    v20 = ((uint32_t)v1 & 3) != 1 ? v1 : v1 | 2;
    self->f0xf8_64 = v20;
    if (((uint32_t)v20 & 0x21) == 1) {
        local_58 = *(uint128_t *)a3;
        self->f0xb8_64 = sub_14220f330(((struct s_14001b8c0_0 *)(&local_58)));
    }
    if (v19 != 0) {
        if (sub_143342320(((struct s_140073c90_32 *)(self))) != 0) {
            *(uint64_u *)self->f0xf0_64 = v19;
        }
    }
    return self;
}

void class_1463f89c0::sub_1433421c0(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 586, 0xdc87fc23); return;
    }
    sub_143340f70(((struct s_140073c90_32 *)(this)), &local_48, 0);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, &local_58, 0);
    v1 = ((char *)((void *)this)) + 16;
    v2 = v_fsub32x4(local_48, local_58);
    ((void (*)(FD_ANYARGS))sub_1433422a0)(v1, a2, 0);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    local_68 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    sub_1415d0f00(v1, &local_68);
    return;
}

void sub_1433422a0(struct s_1433422a0_0 *a1, struct s_1433422a0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_11;

    sub_14546b690(((char *)((void *)a1)) + 24, a2);
    if (__builtin_expect(!!(a2->f0xe0_64 == 0), 0)) {
        local_11 = 255;
        if (VCALL(a2, 89)(a2, &local_11)   == 0) {
            v1 = 55;
            v2 = 0xc1bccce7;
        } else {
            v1 = 58;
            v2 = 0x8d12193a;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, v1, v2);
    } else {
        a1->f0x10_16 = 0;
    }
    return;
}

void *sub_143342320(struct s_143342320_0 *a1)
{
    void *v1, *v10;
    struct s_143342320_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0xf0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856df48));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                sub_1433423f0(((struct s_1433423f0_0 *)(v1)));
                a1->f0xf0_64 = (uint64_t)v1;
                return v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_1433423f0_0 *sub_1433423f0(struct s_1433423f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0;
    sub_140438820(((char *)((void *)a1)) + 16);
    a1->f0x20_32 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xf8;
    return a1;
}

int16_t sub_143342430(void)
{
    return 6;
}

struct class_1463f89c0 *class_1463f89c0::vf0(uint32_t a2)
{
    struct s_143342440_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490964e0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463f89c0::ctor_2()
{
    int32_t v1, v3, v4, v8, v11, v13, v14, v15, v17;
    struct s_143342510_32 *v2;
    uint64_t v5, v9, v12, v16, v18;
    struct s_143342510_33 *v6;
    struct s_143342510_34 *v7;
    struct s_143342510_35 *v10;
    bool v19;
    struct s_1450cb0e0_0 *v20;

    this->vt = ((struct class_1463f89c0_vtbl *)((void *)&g_1463f89c0));
    v1 = this->f0xe4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = (struct s_143342510_33 *)sub_140adfb80(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 == NULL) {
                        this->f0xe4_32 = 0x1ffff;
                    } else if ((v6->f0x2b_8 & 4) != 0) {
                        sub_1415afca0(v6, 0, 1);
                        this->f0xe4_32 = 0x1ffff;
                    } else {
                        sub_143340050(((struct s_140073c90_32 *)(this)), (v5 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
    }
    sub_143340020(((struct s_140073c90_32 *)(this)));
    v7 = (struct s_143342510_34 *)this->f0xf0_64;
    if (v7 != NULL) {
        v8 = atomic_xchg32((uint64_t)&v7->f0x8_32, 0);
        if (v8 != 0) {
            sub_144ec8b40();
            sub_1401f13d0(sub_140c1a840(), v8);
        }
        v9 = this->f0xf0_64;
        if (v9 != 0) {
            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856df48));
            v11 = (v9 - v10->f0x0_64) / v10->f0x8_32;
            v12 = v10->f0x20_64;
            v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
            v14 = (v13 & 0x7f000000) != 0 ? v13 : (v11 & 0xffffff) | 0x1000000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v17 = v14 & 0x7f000000;
            v16 = v14 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v12 & 0xffffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v12 == v18;
                if (v12 != v18) {
                    v12 = v19 ? v12 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, ((void *)(v9)));
            }
        }
        this->f0xf0_64 = 0;
    }
    ((struct class_1466fe010 *)((struct class_1466fe010 *)((uint64_t)this + 64)))->dtor();
    v20 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}

void sub_1433426e0(void *a1, struct s_1433426e0_1 *a2)
{
    uint32_t v1, v18, v19;
    void *v2, *v3, *v4, *v7, *v9, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v5, v6, v10;
    struct s_1433426e0_33 *v8;
    struct s_1433426e0_35 *v17;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 <= 30) {
        if (*(uint32_u *)a1 < v1) {
            *(uint32_u *)a1 = v1;
        }
        v2 = ((char *)((void *)a2)) + 8;
        local_68 = (uint64_t)a2;
        v3 = ((char *)(a1)) + 252;
        v4 = ((char *)(a1)) + 104;
        local_60 = (uint64_t)v2;
        v5 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
        v6 = (uint64_t)a2 + v5 + 8;
        v7 = ((char *)(a1)) + 120;
        v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_70 = (uint64_t)a1;
        v9 = ((char *)((void *)v8)) + 5192;
        v10 = 0;
        do {
            v11 = ((char *)(v2)) + v10;
            v12 = ((char *)(v3)) + v10;
            *(uint32_u *)(((char *)(v12)) - 212) = *(uint32_u *)(((char *)(v11)) + 32);
            *(v256_u *)(((char *)(v12)) - 244) = *(v256_u *)v11;
            *(v256_u *)(((char *)(v12)) - 204) = *(v256_u *)(((char *)(v11)) + 40);
            v13 = ((char *)(v11)) + 72;
            *(uint128_u *)(((char *)(v12)) - 172) = *(uint128_u *)v13;
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(((char *)(v12)) - 156) = *(uint32_u *)(((char *)(v11)) + 88);
            *(ptr_u *)(((char *)(v12)) - 140) = ((char *)(v7)) + v10;
            *(uint64_u *)(((char *)(v12)) - 148) = 8;
            sub_142550f70(((struct s_140253d00_0 *)(((char *)(v4)) + v10)), ((struct s_140058f30_0 *)(((char *)(v11)) + 96)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v9 == 0) {
                *(uint32_u *)(((char *)(v12)) - 4) = 0;
            }
            *(uint32_u *)(((char *)(v12)) - 4) = *(uint32_u *)(((char *)(v11)) + 240);
            *(uint128_u *)v12 = *(uint128_u *)(((char *)(v11)) + 244);
            v10 = v10 + 264;
        } while ((uint64_t)v11 + 264 != v6);
        v14 = ((char *)((void *)a2)) + 120;
        do {
            *(uint32_u *)(((char *)(v14)) - 12) = 0;
            v15 = ((char *)(v14)) - 8;
            v16 = *(ptr_u *)v15;
            if (__builtin_expect(!!(v14 != v16 && v16 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(uint32_u *)(((char *)(v14)) - 16) = 8;
            *(uint64_u *)v15 = 0;
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) - 32)));
            if (v17 == NULL) goto continue_b16;
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (v18 != 1) goto continue_b16;
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        continue_b16:
            v14 = ((char *)(v14)) + 264;
            v5 = v5 - 264;
        } while (v5 != 0);
    }
    a2->f0x0_64 = 30;
    *(uint64_u *)a1 = a2->f0x0_64;
    return;
}

void *sub_1433428e0(struct s_141ca2570_0 *a1, uint32_t a2, struct s_1433428e0_2 *a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v4, v22, v23;
    uint64_t v5;
    float v6;
    struct s_1433428e0_32 *v20;
    struct s_1433428e0_33 *v21;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_120;
    uint8_t local_118[116];

    local_140 = 0;
    *(uint128_t *)local_138 = 0;
    if ((uint8_t)sub_141ca2570(a1, &local_140, a2, ((uint64_t)(local_138)), 0, a4) == 0) {
        v1 = NULL;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v4 = a3->f0x3c_32;
        v5 = a3->f0x30_64;
        v6 = a3->f0x38_f32 + 0.001f;
        v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
        v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        sub_14068de80(((struct s_14068de80_0 *)(local_118)), 0x3fffff, 4);
        *(uint32_u *)&local_118[112] = a2;
        *(uint128_t *)local_118 = v19;
        *(uint128_t *)&local_118[16] = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
        *(uint128_t *)&local_118[32] = v11;
        *(uint64_u *)&local_118[48] = v5;
        *(float_u *)&local_118[56] = v6;
        *(uint32_u *)&local_118[60] = v4;
        v20 = (struct s_1433428e0_32 *)((void * (*)(FD_ANYARGS))sub_1417896e0)(a2, 255, 4);
        if (v20 != NULL) {
            if ((uint8_t)sub_140e2c6c0(v20->f0x60_64) == 0) {
                v1 = NULL;
                goto L_b5;
            }
        }
        *(uint64_u *)&local_118[80] = local_140;
        v1 = (void *)sub_140343680(((struct s_14068de80_0 *)(local_118)));
        local_120 = (uint64_t)v1;
        sub_141ca2360(&local_120, a2, a4, ((struct s_141ca2360_3 *)(local_138)));
    }
L_b5:
    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_138[8]));
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 1)(v21);
            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v21, 2)(v21);
            }
        }
    }
    return v1;
}

void sub_143342b00(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143342b00_32 *v2;
    void *v5, *v6, *v7;
    struct s_143342b00_33 *v8;
    uint128_t v9, v10;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 164;
    if ((*(uint32_u *)v7 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(v6, *(uint32_u *)&g_14ab45df0, 0, 0);
        if ((*(uint32_u *)v7 & 0xfffe) == 0x7ffe) {
            return;
        }
    }
    v8 = (struct s_143342b00_33 *)sub_144e29d40(*(uint32_u *)(((char *)(v6)) + 156));
    if (v8 != NULL) {
        sub_14128acf0(((struct class_1462064c0 *)(v8)), 1);
        v9 = *(uint128_t *)(((char *)(v6)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        VCALL(v8, 2)(v8, &local_28);
    }
    return;
}

int8_t sub_143342bf0(struct s_143342bf0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
        v2 = v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_143342c20(struct s_143342c20_0 *a1, void *a2, struct s_143342c20_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    v256_t v1;
    uint128_t v2, v3;
    uint32_t v4, v6, v19, v21, v22, v25;
    struct s_143342c20_32 *v5;
    uint8_t v7, v27;
    struct s_143342c20_33 *v8;
    struct s_1450e1630_0 *v9;
    uint64_t v10, v12, v13, v24;
    void *v11;
    struct s_143342c20_34 *v14;
    struct s_143342c20_35 *v15;
    struct s_143342c20_36 *v16;
    struct s_143342c20_37 *v17;
    struct s_143342c20_38 *v18;
    struct s_143342c20_40 *v20;
    struct s_143342c20_41 *v23;
    struct s_14197bed0_0 *v26;
    struct s_140c59a30_1 *v28;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[40];

    if ((uint8_t)sub_143342bf0(a1) == 0) {
        return NULL;
    }
    v1 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_f8 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v4 = a1->f0x9c_32;
    v5 = (struct s_143342c20_32 *)sub_144dd7540(v4);
    local_100 = (uint64_t)a2;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = v4;
        v7 = 0;
    } else if ((uint8_t)sub_140006170(v5->f0xb0c_32) == 0) {
        v6 = v4;
        v7 = 0;
    } else {
        v8 = (struct s_143342c20_33 *)v5->f0x898_64;
        if (v8 == NULL) {
            v6 = v4;
            v7 = 0;
        } else if (v8->f0xfa_8 == 0) {
            v9 = (struct s_1450e1630_0 *)sub_144eb3780(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = sub_1450e1630(v9, a1);
                if ((uint32_t)v10 != -1) {
                    v11 = (void *)sub_1450e1790(v8, (uint32_t)v10);
                    if (v11 != NULL) {
                        *(uint128_t *)local_98 = 0;
                        if ((uint8_t)sub_1416a25d0(v11, v8, a1, local_98, 1) != 0) {
                            *(uint128_t *)&local_f8[48] = *(uint128_t *)local_98;
                        }
                    }
                }
            }
            local_a8 = *(uint128_t *)&local_f8[48];
            sub_145edac00(((struct s_145edac00_0 *)(local_98)), &local_a8);
            *(uint64_u *)&local_98[32] = 0x4000000000000000;
            sub_143342f00(((struct s_143342f00_0 *)(local_98)));
            *(uint128_t *)&local_f8[48] = *(uint128_t *)&local_98[16];
            v6 = a1->f0x9c_32;
            v7 = 1;
        } else {
            v6 = v4;
            v7 = 0;
        }
    }
    v12 = a6;
    v13 = ((uint64_t)(sub_1450ab0d0(v6)));
    v14 = (struct s_143342c20_34 *)a3->f0x38_64;
    if (v14 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 22))(v14)   != 0) {
            v14->f0x1b8_8 = v14->f0x1b8_8 | 1;
        }
    }
    sub_14176b3c0(a3, a1, v12);
    v15 = (struct s_143342c20_35 *)sub_144f39fd0(a3->f0x9c_32);
    if (v15 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return NULL;
    }
    v16 = (struct s_143342c20_36 *)v15->f0x1f08_64;
    if (v16 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return NULL;
    }
    v17 = (struct s_143342c20_37 *)v16->f0x28_64;
    if (v17 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return NULL;
    }
    v18 = (struct s_143342c20_38 *)v17->f0x28_64;
    if (v18 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return NULL;
    }
    v19 = *(uint32_u *)(v18->f0x10_64 + 752);
    v20 = (struct s_143342c20_40 *)sub_144ef6280(a1->f0x9c_32);
    if (v20 == NULL) {
        v21 = v19;
    } else {
        v22 = v20->f0x140_32;
        if (v22 == 0) {
            v21 = v19;
        } else {
            v21 = v20->f0x13c_32 == v16->f0x10_32 ? v22 : v19;
        }
    }
    v23 = (struct s_143342c20_41 *)sub_141ca1fd0(((struct s_1400016d0_33 *)(a3)), v21, ((struct s_140218480_32 *)(v7 == 0 ? 0 : (uint64_t)local_f8)));
    if (v23 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return NULL;
    }
    v24 = ((uint64_t)(sub_140adfb80(v23->f0x9c_32)));
    if (v24 != 0) {
        v25 = a5;
        v26 = (struct s_14197bed0_0 *)sub_144dd11e0(a3->f0x9c_32);
        if (v26 != NULL) {
            sub_14197bed0(v26);
        }
        v27 = a7;
        v28 = (struct s_140c59a30_1 *)local_100;
        local_b8 = *(uint128_t *)a4;
        sub_141cf5a20(a1, v28, v23, v16, v24, v13, ((uint64_t)(&local_b8)), v25, v27);
        return (void *)v23;
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
    return NULL;
}

void sub_143342f00(struct s_143342f00_0 *a1)
{
    float v1, v8, v9, v11, v13, v16, v17, v18, v19, v20, v27, v30, v52, v53, v54, v72, v89, v93, v120,
        v123, v124, v125, v126, v141, v156;
    uint128_t v2, v4, v5, v6, v7, v10, v21, v22, v23, v25, v26, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v56, v57, v58, v71,
        v73, v102, v121, v122, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v145, v154;
    uint8_t v3;
    uint64_t v12, v15, v70, v76, v88, v90, v91, v92, v95, v106, v107, v108, v109, v111, v116, v140, v142,
        v143, v157, v158, v159;
    struct s_143342f00_32 *v14;
    uint32_t v24, v61, v78, v94, v104, v115, v144, v146;
    bool v55, v60;
    void *v59, *v62, *v63, *v67, *v74, *v75, *v77, *v79, *v80, *v84, *v105, *v113, *v149, *v155;
    v256_t v64, v65, v66, v68, v69, v81, v82, v83, v85, v86, v96, v97, v98, v99, v100, v101, v147, v148,
        v150, v151, v152, v153;
    struct s_140f0a560_0 *v87;
    struct s_140f0a560_0 *v103;
    uint16_t v110;
    struct s_143342f00_43 *v112, *v114;
    struct s_143342f00_39 *v117;
    struct s_143342f00_40 *v118;
    struct s_143342f00_41 *v119;
    uint8_t local_18d8[48];
    uint8_t local_1887;
    uint8_t local_1886;
    uint8_t local_1885[5];
    uint8_t local_1880[168];
    uint128_t local_17d8;
    uint128_t local_17c8;
    uint128_t local_17b8;
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint8_t local_1768[68];
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[40];
    uint8_t local_16d0[1024];
    uint8_t local_12d0[109];
    uint8_t local_1258[372];
    uint8_t local_10e0[24];
    uint8_t local_10c8[572];
    uint8_t local_e88[40];
    uint8_t local_e60[1024];
    uint8_t local_a60[109];
    uint8_t local_9e8[372];
    uint8_t local_870[24];
    uint8_t local_858[572];
    uint8_t local_618[48];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[109];
    uint8_t local_138[80];

    __chkstk();
    v1 = a1->f0x40_f32;
    v2 = *(uint128_t *)a1;
    v3 = a1->f0x44_8;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x3e8000003e800000, 0x3e8000003e800000));
    *(uint128_t *)&local_1880[136] = v4;
    if (v3 == 0) {
        v5 = v_shuffle64x2(v2, v2, 1, 2);
        v6 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        ((void (*)(FD_ANYARGS))sub_1419afef0)(v2, v6, as_f32((uint32_t)v5) + 1.5f, &local_1887, 0,   &v7);
        if (local_1887 == 1) {
            v8 = as_f32((uint32_t)v5) - as_f32((uint32_t)v7);
            v9 = f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
            if (1.5f > v9) {
                a1->f0x44_8 = 1;
                ((void (*)(FD_ANYARGS))sub_1419afef0)(v2, v6, as_f32((uint32_t)v5) + -0.05f, local_1885, 0,   &v10);
                if (*(uint8_t *)local_1885 != 1 || (v11 = as_f32((uint32_t)v5) - as_f32((uint32_t)v10), !(v9 > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
                    v2 = v_shuffle32x4(v2, v7, 0, 1, 4, 3);
                } else {
                    v2 = v_shuffle32x4(v2, v10, 0, 1, 4, 3);
                }
            }
        }
        v2 = v_shuffle32x4(v2, insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))), 0, 32), 0, 1, 4, 3);
    }
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = a1->f0x20_f32;
    v14 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v16 = (float)(int32_t)((uint32_t)v15 & 0x7fff);
    if (v14 == NULL) {
        sub_144f93c60(&local_17d8);
        v17 = 0.0f;
    } else {
        local_1708 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_1708, &local_17d8);
        v18 = v13 * *(float_u *)&g_14856dec4;
        v19 = *(float_u *)&g_14856dec0;
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v14->f0x9c_32) != 0), 0)) {
            v17 = 0.0f;
        } else {
            v20 = f32_max_x86(v18, f32_min_x86(v19, v13 * 0.95f));
            v17 = v20 * v20;
        }
    }
    *(float_u *)&local_1885[1] = v17;
    *(uint128_t *)&local_1880[72] = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v21 = v_shuffle64x2(v2, v2, 1, 2);
    *(ptr_u *)&local_1880[128] = local_870;
    *(ptr_u *)&local_1880[120] = local_a60;
    *(ptr_u *)&local_1880[64] = local_12d0;
    *(ptr_u *)&local_1880[40] = local_1258;
    *(ptr_u *)&local_1880[112] = local_10e0;
    *(ptr_u *)&local_1880[48] = local_10c8;
    *(ptr_u *)&local_1880[104] = local_1b0;
    *(ptr_u *)&local_1880[96] = local_138;
    *(float_u *)&local_1880[60] = as_f32((uint32_t)v21) + 1.0f;
    *(uint128_t *)&local_1880[152] = v_shuffle32x4(v2, insert128(v21, as_u32(as_f32((uint32_t)v21) + 0.3f), 0, 32), 0, 1, 4, 3);
    v22 = (uint128_t)as_u32(v13);
    v23 = insert128(0x3947f377, as_u32(f32_fma(v16, 0.00019068817f, 0.017453294f)), 0, 32);
    v24 = 0;
    for (;;) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x24_f32 < as_f32((uint32_t)v22)), (uint128_t)a1->f0x20_32, v22);
        v26 = sinf(v23);
        v27 = f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v26), as_f32((uint32_t)v2));
        v28 = insert128(v26, as_u32(v27), 0, 32);
        v29 = cosf(v23);
        v30 = f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v29), *(float_u *)&local_1880[72]);
        v31 = insert128(v29, as_u32(v30), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1419afef0)(v27, v30, *(uint32_u *)&local_1880[60], &local_1887, &local_17c8,   &v32);
        if (local_1887 != 1) goto continue_b46;
        v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v28, 4, 5, 2, 3), v31, 0, 4, 2, 3), v32, 0, 1, 4, 3);
        if (a1->f0x28_f32 >= 0.0f) {
            sub_145362750(local_e88);
            local_1718 = v33;
            *(uint128_u *)&local_18d8[32] = 0;
            if ((uint32_t)sub_144f413e0(&local_1718, local_16f8, 1, 0, *(uint64_u *)&local_18d8[32], __unset(stack_30), 1, ((uint64_t)(local_e88)), 0) != 0 && *(float_u *)local_16f8 - as_f32((uint32_t)v32) > a1->f0x28_f32) goto continue_b46;
        }
        v34 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        if ((v_fcmp_ugt32x4(0, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v35 = local_17c8;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_shuffle32x4(v_fmul32x4(v35, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v41 = rsqrtps(v40);
            v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
            v45 = v_fmul32x4(v42, v42);
            v46 = v_fmuladd32x4(v_fmul32x4(v45, v45), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v47 = rsqrtps(v44);
            v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v44);
            if ((v_fcmp_uge32x4(v34, v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b46;
        }
        v49 = v_fsub32x4(v_shuffle32x4(v33, insert128(v32, as_u32(as_f32((uint32_t)v32) + 0.3f), 0, 32), 0, 1, 4, 3), *(uint128_u *)&local_1880[152]);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        v53 = as_f32(rsqrtss(as_u32(v52)));
        v54 = f32_fma(v52 * (v53 * v53), -0.5f, 0.5f);
        v55 = v24 > 8;
        if (__builtin_expect(!!(!v55), 0)) {
            v56 = v_fsub32x4(v33, local_17d8);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > *(float_u *)&local_1885[1])) goto continue_b46;
        }
        if (!v55) {
            local_1778 = v33;
            if ((uint8_t)sub_142014ce0(&local_1778) != 0) goto continue_b46;
        }
        v59 = *(ptr_u *)&local_1880[128];
        v60 = v24 < 8;
        *(uint32_u *)&local_9e8[368] = 0;
        *(uint128_u *)v59 = 0;
        *(ptr_u *)&local_870[16] = local_858;
        *(uint32_u *)&local_870[8] = 6;
        *(uint64_u *)&local_858[48] = 128;
        *(uint32_u *)&local_858[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_16f8)));
        if (*(uint8_t *)(*(uint64_u *)local_16f8 + 30) != 3) {
            memcpy(local_e88, local_16f8, 1264);
        } else {
            v61 = *(uint32_u *)&local_16f8[36];
            *(v256_u *)local_e88 = *(v256_u *)local_16f8;
            *(uint64_u *)&local_e88[32] = 256;
            if (v61 != 0) {
                if (v61 >= 257) {
                    *(uint32_u *)&local_e88[32] = v61;
                }
                memcpy(local_e60, local_16d0, (uint64_t)v61 << 2);
                *(uint32_u *)&local_e88[36] = v61;
            }
            v62 = *(ptr_u *)&local_1880[64];
            v63 = *(ptr_u *)&local_1880[40];
            v64 = *(v256_u *)v62;
            v65 = *(v256_u *)(((char *)(v62)) + 32);
            v66 = *(v256_u *)(((char *)(v62)) + 64);
            v67 = *(ptr_u *)&local_1880[120];
            *(v256_u *)(((char *)(v67)) + 77) = *(v256_u *)(((char *)(v62)) + 77);
            *(v256_u *)(((char *)(v67)) + 64) = v66;
            *(v256_u *)(((char *)(v67)) + 32) = v65;
            *(v256_u *)v67 = v64;
            v68 = *(v256_u *)v63;
            v69 = *(v256_u *)(((char *)(v63)) + 32);
            *(v256_u *)&local_9e8[48] = *(v256_u *)(((char *)(v63)) + 48);
            *(v256_u *)&local_9e8[32] = v69;
            *(v256_u *)local_9e8 = v68;
        }
        *(ptr_u *)local_e88 = local_9e8;
        v70 = (uint64_t)((uint32_t)v60 << 13) | 6;
        v71 = *(uint128_t *)&local_1880[152];
        v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(v54, v53, v53) * v52));
        v73 = (uint128_t)as_u32((v72 + 0.3f) / v72);
        v74 = (void *)sub_144febb80(local_e88);
        local_1798 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v49, v71);
        local_1788 = v71;
        sub_1451ae4b0(v74, &local_1788, &local_1798);
        *(uint64_u *)&local_a60[72] = v70;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e88)), 0) == 0) {
            v75 = *(ptr_u *)&local_1880[112];
            v76 = *(uint64_u *)&local_1880[48];
            *(uint128_u *)v75 = 0;
            *(uint32_u *)&local_1258[368] = 0;
            *(uint64_u *)&local_10e0[16] = v76;
            *(uint32_u *)&local_10e0[8] = 6;
            *(uint64_u *)&local_10c8[48] = 128;
            *(uint32_u *)&local_10c8[568] = 0;
            sub_140f0a580(((struct s_140f0a580_0 *)(local_5d8)));
            if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                memcpy(local_16f8, local_5d8, 1264);
                v77 = *(ptr_u *)&local_1880[40];
            } else {
                v78 = *(uint32_u *)&local_5d8[36];
                *(v256_u *)local_16f8 = *(v256_u *)local_5d8;
                *(uint64_u *)&local_16f8[32] = 256;
                if (v78 != 0) {
                    if (v78 >= 257) {
                        *(uint32_u *)&local_16f8[32] = v78;
                    }
                    memcpy(local_16d0, local_5b0, (uint64_t)v78 << 2);
                    *(uint32_u *)&local_16f8[36] = v78;
                }
                v80 = *(ptr_u *)&local_1880[96];
                v79 = *(ptr_u *)&local_1880[104];
                v81 = *(v256_u *)v79;
                v82 = *(v256_u *)(((char *)(v79)) + 32);
                v83 = *(v256_u *)(((char *)(v79)) + 64);
                v84 = *(ptr_u *)&local_1880[64];
                *(v256_u *)(((char *)(v84)) + 77) = *(v256_u *)(((char *)(v79)) + 77);
                *(v256_u *)(((char *)(v84)) + 64) = v83;
                *(v256_u *)(((char *)(v84)) + 32) = v82;
                *(v256_u *)v84 = v81;
                v85 = *(v256_u *)v80;
                v86 = *(v256_u *)(((char *)(v80)) + 32);
                v77 = *(ptr_u *)&local_1880[40];
                *(v256_u *)(((char *)(v77)) + 48) = *(v256_u *)(((char *)(v80)) + 48);
                *(v256_u *)(((char *)(v77)) + 32) = v86;
                *(v256_u *)v77 = v85;
            }
            *(ptr_u *)local_16f8 = v77;
            v87 = (struct s_140f0a560_0 *)sub_144febb80(local_16f8);
            *(uint128_t *)local_1768 = v33;
            *(uint64_u *)local_5d8 = 0x3f0000003f000000;
            *(uint64_u *)&local_5d8[8] = 0x3f0000003f000000;
            sub_140f0a560(v87, local_1768, local_5d8);
            *(uint64_u *)&local_12d0[72] = 0x2000ac0;
            if (v24 <= 12) {
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_16f8)), 0) != 0) {
                    *(uint64_u *)&local_10c8[48] = 128;
                    *(uint32_u *)&local_10e0[12] = 0;
                    v88 = *(uint64_u *)&local_10e0[16];
                    if (__builtin_expect(!!(*(uint64_u *)&local_1880[48] != v88 && v88 != 0), 0)) {
                        sub_144d9c130(v88);
                    }
                    *(uint32_u *)&local_10e0[8] = 6;
                    *(uint64_u *)&local_10e0[16] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_16f8)));
                    goto L_b44;
                }
            }
            v89 = as_f32((uint32_t)v32) + *(float_u *)&local_1880[136];
            *(uint128_t *)&a1->f0x10_64 = v33;
            a1->f0x18_f32 = v89;
            a1->f0x44_8 = 1;
            *(uint64_u *)&local_10c8[48] = 128;
            *(uint32_u *)&local_10e0[12] = 0;
            v90 = *(uint64_u *)&local_10e0[16];
            if (*(uint64_u *)&local_1880[48] != v90 && v90 != 0) {
                sub_144d9c130(v90);
            }
            *(uint32_u *)&local_10e0[8] = 6;
            *(uint64_u *)&local_10e0[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_16f8)));
            *(uint64_u *)&local_858[48] = 128;
            *(uint32_u *)&local_870[12] = 0;
            v91 = *(uint64_u *)&local_870[16];
            if ((uint64_t)local_858 != v91 && v91 != 0) {
                sub_144d9c130(v91);
            }
            *(uint32_u *)&local_870[8] = 6;
            *(uint64_u *)&local_870[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e88)));
            break;
        }
    L_b44:
        *(uint64_u *)&local_858[48] = 128;
        *(uint32_u *)&local_870[12] = 0;
        v92 = *(uint64_u *)&local_870[16];
        if (__builtin_expect(!!((uint64_t)local_858 != v92 && v92 != 0), 1)) {
            sub_144d9c130(v92);
        }
        *(uint32_u *)&local_870[8] = 6;
        *(uint64_u *)&local_870[16] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e88)));
    continue_b46:
        v93 = as_f32((uint32_t)v23) + 2.3928466f;
        if (v24 == 15) {
            *(uint128_t *)&a1->f0x10_64 = v2;
            *(v256_u *)&local_618[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_618 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_618[32] = 0xffffffff00000000;
            *(uint16_u *)&local_618[40] = 0xffff;
            *(ptr_u *)local_1880 = local_618;
            *(uint128_u *)&local_1880[8] = 0;
            *(uint64_u *)&local_1880[24] = 0x1ffffffff;
            *(uint32_u *)&local_1880[32] = 0;
            *(uint32_u *)&local_9e8[368] = 0;
            *(uint128_u *)local_870 = 0;
            *(ptr_u *)&local_870[16] = local_858;
            *(uint32_u *)&local_870[8] = 6;
            *(uint64_u *)&local_858[48] = 128;
            *(uint8_t *)&local_1880[36] = 0;
            *(uint32_u *)&local_858[568] = 0;
            sub_140f0a580(((struct s_140f0a580_0 *)(local_16f8)));
            if (*(uint8_t *)(*(uint64_u *)local_16f8 + 30) != 3) {
                memcpy(local_e88, local_16f8, 1264);
            } else {
                v94 = *(uint32_u *)&local_16f8[36];
                *(v256_u *)local_e88 = *(v256_u *)local_16f8;
                *(uint64_u *)&local_e88[32] = 256;
                if (v94 != 0) {
                    v95 = (uint64_t)v94 << 2;
                    if (v94 >= 257) {
                        *(uint32_u *)&local_e88[32] = v94;
                    }
                    memcpy(local_e60, local_16d0, v95);
                    *(uint32_u *)&local_e88[36] = v94;
                }
                v96 = *(v256_u *)local_12d0;
                v97 = *(v256_u *)&local_12d0[77];
                v98 = *(v256_u *)&local_12d0[64];
                *(v256_u *)&local_a60[32] = *(v256_u *)&local_12d0[32];
                v99 = *(v256_u *)local_1258;
                *(v256_u *)&local_a60[77] = v97;
                *(v256_u *)&local_a60[64] = v98;
                *(v256_u *)local_a60 = v96;
                v100 = *(v256_u *)&local_1258[32];
                *(v256_u *)local_9e8 = v99;
                v101 = *(v256_u *)&local_1258[48];
                *(v256_u *)&local_9e8[32] = v100;
                *(v256_u *)&local_9e8[48] = v101;
            }
            v102 = *(uint32_u *)&g_14856dec8;
            *(ptr_u *)local_e88 = local_9e8;
            v103 = (struct s_140f0a560_0 *)sub_144febb80(local_e88);
            *(uint128_t *)local_16f8 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            *(uint128_t *)local_5d8 = v2;
            sub_140f0a560(v103, local_5d8, local_16f8);
            *(uint64_u *)&local_a60[72] = 0x20000c0;
            *(ptr_u *)local_870 = local_1880;
            v104 = *(uint32_u *)&local_1880[32];
            if (__builtin_expect(!!(v104 == 3), 0)) {
                sub_144e71130(*(uint32_u *)&local_1880[24]);
                *(uint16_u *)&local_1880[30] = 0;
                *(uint32_u *)&local_1880[32] = 0;
                v105 = *(ptr_u *)local_1880;
                if (v105 == NULL) goto L_b103;
                memset(v105, 0, (uint32_t)*(uint16_u *)&local_1880[28] << 6);
                if (*(uint16_u *)&local_1880[28] != 0) {
                    v106 = 0;
                    v107 = 42;
                    do {
                        v106 = v106 + 1;
                        v108 = *(uint64_u *)local_1880 + v107;
                        *(uint64_u *)(v108 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v108 = 0;
                        *(uint16_u *)(v108 - 2) = 0xffff;
                        v107 = v107 + 64;
                    } while (v106 < *(uint16_u *)&local_1880[28]);
                }
            }
            v109 = *(uint64_u *)local_1880;
            if (__builtin_expect(!!(v109 == 0), 0)) {
            L_b103:
                sub_144ec6720();
                v110 = *(uint16_u *)&local_1880[28];
                v111 = (uint32_t)v110 << 6;
                v112 = (struct s_143342f00_43 *)sub_144f97130(v111);
                if (__builtin_expect(!!(v110 != 0 && v112 != NULL), 1)) {
                    v113 = ((char *)((void *)v112)) + v111;
                    v114 = v112;
                    do {
                        *(v256_u *)(((char *)((void *)v114)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v114 = v256(0, 0, 0, 0);
                        v114->f0x20_64 = 0xffffffff00000000;
                        v114->f0x28_16 = 0xffff;
                        v114 = ((struct s_1400dd220_37 *)(((char *)((void *)v114)) + 64));
                    } while (v114 != v113);
                }
                *(ptr_u *)local_1880 = v112;
                sub_144ec6670();
                *(uint8_t *)&local_1880[36] = 1;
                v109 = *(uint64_u *)local_1880;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e88)), ((void *)(v109)), *(uint16_u *)&local_1880[28], 0);
            *(ptr_u *)(*(uint64_u *)local_e88 + 16) = local_1880;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e88)), 0) != 0 && *(uint16_u *)&local_1880[30] != 0) {
                v115 = *(uint32_u *)(*(uint64_u *)local_1880 + 32);
                v116 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v115 << 4);
                if (*(uint16_u *)(v116 + 8) == (uint16_t)(v115 >> 16)) {
                    v117 = ((struct s_143342f00_39 *)(*(ptr_u *)v116));
                    if (v117 != NULL) {
                        v118 = (struct s_143342f00_40 *)v117->f0x8_64;
                        if (v118 != NULL) {
                            v119 = (struct s_143342f00_41 *)v118->f0x20_64;
                            if (v119 != NULL) {
                                v120 = *(float_u *)&g_14856decc;
                                v121 = *(uint128_t *)(((char *)((void *)v117)) + 128);
                                v122 = *(uint128_t *)(((char *)((void *)v117)) + 96);
                                v123 = v120 + v119->f0x24_f32;
                                v125 = v119->f0x34_f32 - v120;
                                v124 = v120 + v119->f0x20_f32;
                                v126 = v119->f0x30_f32 - v120;
                                v127 = *(uint128_t *)(((char *)((void *)v117)) + 80);
                                *(ptr_u *)&local_1880[72] = local_138;
                                v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v129 = v_fmuladd32x4(v_shuffle64x2(v128, v128, 1, 3), 0x4200000042000000, v121);
                                v130 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                v133 = rsqrtps(v132);
                                v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v122);
                                v135 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                                *(uint128_t *)local_1768 = v_fmuladd32x4(v134, v_shuffle32x4((uint128_t)as_u32(v125), (uint128_t)as_u32(v125), 0, 0, 0, 0), v129);
                                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                                v138 = rsqrtps(v137);
                                v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v127);
                                *(uint128_t *)&local_1768[16] = v_fmuladd32x4(v139, v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0), v129);
                                *(uint128_t *)&local_1768[32] = v_fmuladd32x4(v139, v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0), v129);
                                *(uint32_u *)&local_1768[64] = 4;
                                *(uint128_t *)&local_1768[48] = v_fmuladd32x4(v134, v_shuffle32x4((uint128_t)as_u32(v123), (uint128_t)as_u32(v123), 0, 0, 0, 0), v129);
                                v140 = 12;
                                do {
                                    v141 = *(float_u *)&g_14856ded0;
                                    v142 = (uint64_t)local_18d8 + v140;
                                    v143 = *(uint64_u *)(v142 + 356);
                                    v144 = *(uint32_u *)(v142 + 368);
                                    local_1886 = 0;
                                    ((void (*)(FD_ANYARGS))sub_1419afef0)((uint32_t)v143, v_shuffle32x4((uint128_t)v143, (uint128_t)v143, 1, 1, 3, 3), v141 + *(float_u *)(v142 + 364), &local_1886, 0,   &v145);
                                    if (local_1886 != 1) goto continue_b78;
                                    *(uint32_u *)&local_1258[368] = 0;
                                    *(uint128_u *)local_10e0 = 0;
                                    *(ptr_u *)&local_10e0[16] = local_10c8;
                                    *(uint32_u *)&local_10e0[8] = 6;
                                    *(uint64_u *)&local_10c8[48] = 128;
                                    *(uint32_u *)&local_10c8[568] = 0;
                                    sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
                                    if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                                        memcpy(local_16f8, local_5d8, 1264);
                                    } else {
                                        v146 = *(uint32_u *)&local_5d8[36];
                                        *(v256_u *)local_16f8 = *(v256_u *)local_5d8;
                                        *(uint64_u *)&local_16f8[32] = 256;
                                        if (v146 != 0) {
                                            if (v146 >= 257) {
                                                *(uint32_u *)&local_16f8[32] = v146;
                                            }
                                            memcpy(local_16d0, local_5b0, (uint64_t)v146 << 2);
                                            *(uint32_u *)&local_16f8[36] = v146;
                                        }
                                        v147 = *(v256_u *)local_1b0;
                                        v148 = *(v256_u *)&local_1b0[32];
                                        v149 = *(ptr_u *)&local_1880[72];
                                        v150 = *(v256_u *)&local_1b0[64];
                                        *(v256_u *)&local_12d0[77] = *(v256_u *)&local_1b0[77];
                                        *(v256_u *)&local_12d0[32] = v148;
                                        *(v256_u *)local_12d0 = v147;
                                        v151 = *(v256_u *)v149;
                                        v152 = *(v256_u *)(((char *)(v149)) + 32);
                                        v153 = *(v256_u *)(((char *)(v149)) + 48);
                                        *(v256_u *)&local_12d0[64] = v150;
                                        *(v256_u *)&local_1258[48] = v153;
                                        *(v256_u *)&local_1258[32] = v152;
                                        *(v256_u *)local_1258 = v151;
                                    }
                                    v154 = insert128(v145, as_u32(as_f32((uint32_t)v145) + *(float_u *)&g_14856ded4), 0, 32);
                                    *(ptr_u *)local_16f8 = local_1258;
                                    v155 = (void *)sub_144febb80(local_16f8);
                                    local_17b8 = v_shuffle32x4(v_shuffle32x4((uint128_t)v143, (uint128_t)v143, 0, 1, 6, 4), v154, 0, 1, 4, 3);
                                    local_17a8 = v129;
                                    sub_1451ae4b0(v155, &local_17a8, &local_17b8);
                                    *(uint64_u *)&local_12d0[72] = 6;
                                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_16f8)), 0) == 0) {
                                        v156 = as_f32((uint32_t)v145) + *(float_u *)&local_1880[136];
                                        a1->f0x10_64 = v143;
                                        a1->f0x1c_32 = v144;
                                        a1->f0x18_f32 = v156;
                                        a1->f0x44_8 = 1;
                                        *(uint64_u *)&local_10c8[48] = 128;
                                        *(uint32_u *)&local_10e0[12] = 0;
                                        v157 = *(uint64_u *)&local_10e0[16];
                                        if ((uint64_t)local_10c8 != v157 && v157 != 0) {
                                            sub_144d9c130(v157);
                                        }
                                        *(uint32_u *)&local_10e0[8] = 6;
                                        *(uint64_u *)&local_10e0[16] = 0;
                                        sub_144f67c80(((struct s_140095710_0 *)(local_16f8)));
                                        goto L_b87;
                                    }
                                    *(uint64_u *)&local_10c8[48] = 128;
                                    *(uint32_u *)&local_10e0[12] = 0;
                                    v158 = *(uint64_u *)&local_10e0[16];
                                    if (__builtin_expect(!!((uint64_t)local_10c8 != v158 && v158 != 0), 1)) {
                                        sub_144d9c130(v158);
                                    }
                                    *(uint32_u *)&local_10e0[8] = 6;
                                    *(uint64_u *)&local_10e0[16] = 0;
                                    sub_144f67c80(((struct s_140095710_0 *)(local_16f8)));
                                continue_b78:
                                    v140 = v140 + 16;
                                } while (v140 != 76);
                            }
                        }
                    }
                }
            }
        L_b87:
            *(uint64_u *)&local_858[48] = 128;
            *(uint32_u *)&local_870[12] = 0;
            v159 = *(uint64_u *)&local_870[16];
            if (__builtin_expect(!!((uint64_t)local_858 != v159 && v159 != 0), 1)) {
                sub_144d9c130(v159);
            }
            *(uint32_u *)&local_870[8] = 6;
            *(uint64_u *)&local_870[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e88)));
            sub_144e510e0(((struct class_1463708a0 *)(local_1880)));
            break;
        }
        v22 = insert128(v25, as_u32(as_f32((uint32_t)v25) + 0.05f), 0, 32);
        v23 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v93 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v23) + 5.534439f), insert128(v23, as_u32(v93), 0, 32), insert128(v23, as_u32(as_f32((uint32_t)v23) + 8.676032f), 0, 32)), insert128(v23, as_u32(as_f32((uint32_t)v23) + -3.890339f), 0, 32));
        v24 = v24 + 1;
    }
    return;
}

uint64_t sub_143344310(uint32_t a1)
{
    return ((uint64_t)(sub_1417896e0(a1)));
}

void sub_143344320(struct s_143344360_0 *a1, struct s_143344320_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0xf8_64;
    if ((v1 >> 28) & 1) {
        return;
    }
    if (((uint8_t)v1 & 4) != 0) {
        sub_143344360(a1, ((struct s_143344480_0 *)(a2)));
    }
    sub_1433443a0(a2); return;
}

void sub_143344360(struct s_143344360_0 *a1, struct s_143344480_0 *a2)
{
    struct s_143344360_32 *v1;

    v1 = (struct s_143344360_32 *)sub_144f97130(16);
    v1->f0x0_64 = (uint64_t)a2;
    v1->f0x8_64 = a1->f0x78_64;
    a1->f0x78_64 = (uint64_t)v1;
    sub_143344480(a2); return;
}

void sub_1433443a0(struct s_1433443a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1433443a0_32 *v3;
    void *v6;
    struct s_1433443a0_33 *v7;

    v1 = a1->f0xf8_64;
    if ((v1 >> 28) & 1) {
        return;
    }
    a1->f0xf8_64 = v1 | 0x10000000;
    v2 = a1->f0xe4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1433443a0_33 *)sub_140adfb80(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v7->f0x18_64))) == 0) {
            sub_143340050(a1, 0); return;
        }
        sub_1415afca0(v7, 0, 1);
        sub_14333fe00(a1, 0); return;
    }
    return;
}

void sub_143344480(struct s_143344480_0 *a1)
{
    uint64_t v1;

    a1->f0x118_8 = 0;
    v1 = sub_144fd53c0();
    a1->f0x10c_32 = (uint32_t)sub_1433444c0(a1->f0x8_32, a1->f0x100_16) + (uint32_t)v1;
    return;
}

int32_t sub_1433444c0(uint32_t a1, uint16_t a2)
{
    struct s_1433444c0_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        v1 = (struct s_1433444c0_32 *)sub_1417896e0(a1);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)f32_to_i64_trunc(v1->f0x1c_f32) * 1000;
        }
    } else {
        v2 = (uint32_t)a2 * 1000;
    }
    return v2;
}

void sub_143344500(struct s_143344360_0 *a1, struct s_143344500_1 *a2)
{
    if ((a2->f0xf8_8 & 4) != 0) {
        sub_143344360(a1, ((struct s_143344480_0 *)(a2))); return;
    }
    return;
}

void sub_143344510(struct s_143344510_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_143344510_33 *v3;
    void *v5, *v6, *v8;
    struct s_143344510_34 *v7;
    uint128_t v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14aad4560 + 12);
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x0_64;
        if (((v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = ((char *)(v5)) + v4 * v3->f0x8_32;
        v7 = (struct s_143344510_34 *)sub_145310cd0(*(uint64_u *)(((char *)(v6)) + 8));
        if ((v7->f0xb4_32 & 0x3e) != 44 || *(uint64_u *)(((char *)(v6)) + 32) != 0) goto continue_b5;
        local_68 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v8 = (void *)a1->f0x18_64;
        if (v8 == NULL) goto continue_b5;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v10 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        local_78 = v9;
        local_98 = v10;
        local_a8 = v10;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_58, &local_98, &local_a8)   != 0) {
            sub_1403c96c0(((struct s_140073c90_0 *)(v6)), 0);
        }
    continue_b5:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}

void sub_143344650(void *a1)
{
    uint32_t v1, v2, v4;
    struct s_143344650_33 *v3;
    void *v5, *v7;
    uint8_t v6;
    struct s_143344650_34 *v8;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14aad4560 + 12);
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x0_64;
        v6 = (v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0);
        if (v6 != 0) goto continue_b7;
        v7 = ((char *)(v5)) + v4 * v3->f0x8_32;
        if (*(uint64_u *)(((char *)(v7)) + 32) != 0) goto continue_b7;
        v8 = (struct s_143344650_34 *)sub_145310cd0(*(uint64_u *)(((char *)(v7)) + 8));
        if ((v8->f0xb4_32 & 0x3e) != 44) goto continue_b7;
        local_48 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_38, v6)   != 0) {
            sub_1403c96c0(((struct s_140073c90_0 *)(v7)), 0);
        }
    continue_b7:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}

void sub_143344720(void)
{
    uint32_t v1, v2, v4, v7;
    struct s_143344720_33 *v3;
    void *v5, *v6;
    struct s_143b16bb0_0 *v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14aad4560 + 12);
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x0_64;
        if (((v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b6;
        v6 = ((char *)(v5)) + v4 * v3->f0x8_32;
        v7 = *(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(((char *)(v6)) + 8)))) + 156);
        v8 = (struct s_143b16bb0_0 *)sub_144eaa5c0(v7);
        if (v8 == NULL) goto continue_b6;
        if ((uint8_t)sub_143b16bb0(v8) != 0) {
            sub_1403c96c0(((struct s_140073c90_0 *)(v6)), 0);
        }
    continue_b6:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}

void sub_1433447b0(struct s_14333fed0_0 *a1)
{
    struct s_1433447b0_32 *v1;
    uint32_t v2, v4, v8;
    void *v3, *v6, *v7;
    uint8_t v5;
    uint8_t local_28[16];

    sub_144da3570(((struct class_14670d520 *)(local_28)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_28)), 11) != 0) {
            sub_14333fc90(a1, 0);
        }
    }
    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14aad4560));
    if (v1->f0x10_32 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
        return;
    }
    if (v1->f0xc_32 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        v5 = (v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0);
        if (v5 != 0) goto continue_b11;
        v6 = ((char *)(v3)) + v4 * v1->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 43) & 0x20) != 0) goto continue_b11;
        v7 = *(ptr_u *)(((char *)(sub_145310cd0(*(uint64_u *)(((char *)(v6)) + 8)))) + 224);
        if (v7 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0, v5)   != 0) {
            sub_145353380(((struct s_140073c90_0 *)(v6)), 1);
        }
    continue_b11:
        v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14aad4560));
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v1->f0xc_32);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    return;
}

void sub_143344890(struct s_143344890_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13;
    struct s_143344890_33 *v2;
    void *v4, *v6, *v10, *v12;
    struct s_143344890_32 *v8;
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a943788;
    if (__builtin_expect(!!(v1 - a1->f0x114_32 < 1001), 0)) {
        v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1490964e0));
        if (v2->f0xc_32 == 0) {
            return;
        }
        v3 = 0;
        do {
            v4 = (void *)v2->f0x0_64;
            v5 = v3 & 0xffffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b16;
            v6 = ((char *)(v4)) + v5 * v2->f0x8_32;
            if ((*(uint8_t *)(((char *)(v6)) + 248) & 1) != 0) {
                sub_1433449c0(((struct s_140073c90_32 *)(v6)));
            }
            sub_1433407d0(((struct s_140073c90_32 *)(v6)));
            v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1490964e0));
        continue_b16:
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < v2->f0xc_32);
    } else {
        a1->f0x114_32 = v1;
        v8 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1490964e0));
        if (v8->f0xc_32 == 0) {
            return;
        }
        v9 = 0;
        do {
            v10 = (void *)v8->f0x0_64;
            v11 = v9 & 0xffffff;
            if (((v10 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2)) & v8->f0x30_32) != 0)) != 0) goto continue_b8;
            v12 = ((char *)(v10)) + v11 * v8->f0x8_32;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v12)) + 248) & 1) != 0), 0)) {
                sub_1433449c0(((struct s_140073c90_32 *)(v12)));
            }
            sub_1433407d0(((struct s_140073c90_32 *)(v12)));
            if (*(uint8_t *)(((char *)(v12)) + 281) == 1) {
                sub_143340f70(((struct s_140073c90_32 *)(v12)), local_38, 0);
                ((void (*)(FD_ANYARGS))sub_14333fed0)(a1, v12, 0);
            }
        continue_b8:
            v8 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1490964e0));
            v13 = v9 + 1;
            v9 = v13;
        } while (v9 < v8->f0xc_32);
    }
    return;
}

void sub_1433449c0(struct s_1433449c0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1433449c0_32 *v2;
    void *v5;
    float v6;
    uint64_t v7, v8;
    int64_t v9;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a1->f0xe4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_58, local_38);
    v6 = *(float_u *)&local_38[8];
    sub_143340f70(a1, local_48, 0);
    if (!(*(float_u *)&local_48[8] + -1000.0f > v6)) {
        v7 = (uint64_t)local_48;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_143340050)(a1, ((uint64_t)local_48 & 0xffffffffffffff00) | 1, 0);
        v8 = a1->f0xf8_64;
        if (((uint8_t)v8 & 2) == 0) {
            a1->f0xf8_64 = v8 | 2;
        }
        sub_143340570(a1);
        v7 = __clobbered_rdx;
    }
    v9 = a1->f0xf8_64;
    if (((uint64_t)v9 >> 33) & 1) {
        if ((uint8_t)sub_140e2c6c0(v9) == 0) {
            sub_143340050(a1, (v7 & 0xffffffffffffff00) | 1);
        }
    }
    return;
}

uint64_t sub_143344ae0(struct s_143344ae0_0 *a1, uint16_t a2)
{
    struct s_143344ae0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    a1->f0x102_16 = a2;
    v1 = a1->f0xe4_32;
    if (v1 == 0x1ffff) {
        return   (uint64_t)rax;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v4 = (void *)rax->f0x0_64;
            if (v4 != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419540)(((struct s_140073c90_0 *)(sub_140adfb80(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156)))), a2)));
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_143344b70(struct s_143344b70_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xf8_64;
    if ((v1 >> 30) & 1) {
        return;
    }
    a1->f0xf8_64 = v1 | 0x40000000;
    sub_143344500(((struct s_143344360_0 *)(*(uint64_u *)&g_14aad4508)), ((struct s_14053dc50_33 *)(a1))); return;
}
