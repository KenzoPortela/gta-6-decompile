#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff1a0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff500.h"
#include "americas/src/sub_story/game/scene/scene_1400ff530.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401009d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101040.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140101dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03720.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c570.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_141287ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/stats/stats_142008500.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/system/system_142105720.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/task/ai_1436f7e50.h"
#include "americas/src/sub_story/game/stats/stats_143806410.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/scene/scene_1441178a0.h"
#include "americas/src/sub_story/game/scene/scene_144a240b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2a0.h"
#include "americas/src/sub_story/game/task/ai_144fa71f0.h"
#include "americas/src/sub_story/game/task/ai_144fa74b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e2040.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/animation/animation_1459365b0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3490.h"

void sub_144f9fd70(struct s_144f9fd70_0 *a1, uint32_t a2)
{
    struct s_144f9fd70_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_144f9fd70_33 *v4;
    uint64_t v5;

    if (a1->f0xac_32 <= a2) {
        return;
    }
    v1 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 176)));
    if (v1 == NULL) {
        return;
    }
    sub_144fa3fa0(((void *)(a1->f0x40138_64)), v1);
    sub_144f9ff90(a1, v1);
    sub_144fa5100(a1->f0x40138_64, v1);
    if ((uint8_t)sub_144f9ff60(v1) == 0) {
        v2 = ((char *)((void *)v1)) + 136;
        v3 = 0x20000000;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f9ff30(v1) == 0), 0)) {
            if (__builtin_expect(!!(v1->f0x70_32 == 9 && (v1->f0xd8_8 & 1) != 0), 1)) {
                sub_1401ae770(v1, 616);
            }
            v1->f0x88_8 = v1->f0x88_8 | 8;
            v4 = ((struct s_14010e990_2 *)(((char *)((void *)v1)) + 136));
            sub_144fa5620(((struct s_140f03720_32 *)(a1)), ((void *)(a1->f0x40138_64)), v1);
        } else {
            sub_1400fefa0(((struct s_1400fefa0_0 *)(a1)), v1, ((struct s_1400fefa0_2 *)(a1->f0x40138_64)));
            if ((v1->f0x88_8 & 8) != 0) {
                v4 = ((struct s_14010e990_2 *)(((char *)((void *)v1)) + 136));
                sub_144fa5620(((struct s_140f03720_32 *)(a1)), ((void *)(a1->f0x40138_64)), v1);
            } else if (v1->f0x250_64 == 0) {
                v4 = ((struct s_14010e990_2 *)(((char *)((void *)v1)) + 136));
            } else if ((uint8_t)sub_144f9fed0(v1) == 0) {
                v4 = ((struct s_14010e990_2 *)(((char *)((void *)v1)) + 136));
            } else {
                v4 = ((struct s_14010e990_2 *)(((char *)((void *)v1)) + 136));
                sub_144fa5620(((struct s_140f03720_32 *)(a1)), ((void *)(a1->f0x40138_64)), v1);
            }
        }
        v1->f0x8b_8 = v1->f0x8b_8 | 0x20;
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            v4->f0x3_8 = v4->f0x3_8 | 0x10;
        }
        v5 = *(uint64_u *)(v1->f0x0_64 + 960);
        if (v5 == (uint64_t)sub_140004810) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v1, a1->f0x40138_64)   == 0) {
            return;
        }
        v2 = ((char *)((void *)a1)) + 6872;
        v3 = 4;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 | v3;
    return;
}

int32_t sub_144f9fed0(struct s_144f9fed0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    v1 = a1->f0x70_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return v2;
    }
    v3 = v1 - 7;
    if (v3 < 2) {
        return v2;
    }
    if (__builtin_expect(!!(v1 != 9), 0)) {
        return 0;
    }
    if ((a1->f0xdf_8 & 4) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1, v3)   != 0) {
            return v2;
        }
    }
    if ((a1->f0xd8_8 & 1) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_144f9ff30(struct s_144f9ff30_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x70_32 == 9), 0)) {
        if ((a1->f0xdf_8 & 4) != 0) {
            rax = VCALL(a1, 25)(a1);
            if ((uint8_t)rax != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_144f9ff60(struct s_144f9ff60_0 *a1)
{
    struct s_144f9ff60_32 *v1;

    v1 = (struct s_144f9ff60_32 *)a1->f0x250_64;
    if (v1 == NULL || v1->f0x14c_8 == 0) {
        if (a1->f0x240_8 == 0) {
            return (a1->f0x8b_8 & 2) == 0;
        }
    }
    return 0;
}

void sub_144f9ff90(void *a1, struct s_144f9ff90_1 *a2)
{
    uint32_t v1, v12, v16;
    uint64_t v2, v3, v11;
    struct s_144f9ff90_32 *v4;
    void *v5, *v6;
    uint128_t v7, v8, v9, v10;
    struct s_144f9ff90_33 *v13;
    struct s_144f9ff90_34 *v14, *v15;
    uint8_t local_89;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = a2->f0x88_32;
    a2->f0x8c_32 = a2->f0x8c_32 & 0xf7fafe7f;
    a2->f0x88_32 = (v1 & 0xefffffb7) + ((uint64_t)(v1 & 0x20) << 1);
    v2 = *(uint64_u *)(a2->f0x0_64 + 1192);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140502f70), 0)) {
        if (v2 != (uint64_t)class_1464a6520__vf149) {
            v3 = ((fn_t)v2)(a2);
        } else {
            v3 = class_1464a6520__vf149((struct class_1464a6520 *)a2);
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | ((a2->f0xdc_8 & 0x10) >> 4);
    }
    a2->f0x8c_32 = (a2->f0x8c_32 & 0xffff7fff) | ((uint32_t)((uint8_t)v3 ^ 1) << 15);
    sub_14520bd90(local_58);
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (void *)sub_144fa02d0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = ((char *)(a1)) + 6784;
            v7 = *(uint128_t *)v6;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v8 = *(uint128_t *)(((char *)(a1)) + 6800), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v9 = *(uint128_t *)(((char *)(a1)) + 6816), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                v10 = *(uint128_t *)(((char *)(a1)) + 6832);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto L_b4;
            }
            local_89 = 0;
            *(uint128_t *)local_78 = 0;
            sub_144fa71f0(local_78, local_68, &local_89, v5, ((uint64_t)(v6)), 0);
            if (local_89 == 1) {
                *(uint128_t *)&local_58[48] = *(uint128_t *)local_78;
            }
        }
    }
L_b4:
    v11 = *(uint64_u *)(a2->f0x0_64 + 312);
    if (__builtin_expect(!!(v11 != (uint64_t)sub_144fa0550), 1)) {
        if (v11 != (uint64_t)class_1464a6520__vf39) {
            ((fn_t)v11)(a2, local_88);
        } else {
            class_1464a6520__vf39((struct class_1464a6520 *)a2, local_88);
        }
    } else {
        sub_144fa0550(a2, local_88);
    }
    sub_144fa0300(((struct s_1400044d0_16 *)(local_78)), local_58, local_88);
    a2->f0x950_64 = *(uint64_u *)local_78;
    v12 = a2->f0x8c_32;
    if (__builtin_expect(!!(((uint8_t)v12 & 0x40) != 0), 0)) {
        a2->f0x8c_32 = (v12 & 0xffffff3f) | 0x80;
    }
    v13 = (struct s_144f9ff90_33 *)a2->f0x1f0_64;
    if (v13 != NULL) {
        v14 = (struct s_144f9ff90_34 *)v13->f0xc40_64;
        if (v14 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xbec4a148)   != 0) {
                v15 = (struct s_144f9ff90_34 *)v13->f0xc40_64;
                if ((uint8_t)sub_1422d7540(v15->f0x10_8, v15->f0x11_8) != 0) {
                    a2->f0x8d_8 = a2->f0x8d_8 | 1;
                }
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x8a_8 & 0x10) == 0), 1)) {
        sub_144fa02b0(a2);
        return;
    }
    v16 = a2->f0xd4_32;
    if ((v16 >> 29) & 1) {
        a2->f0x8c_8 = a2->f0x8c_8 | 2;
    }
    if ((v16 >> 30) & 1) {
        a2->f0x8c_8 = a2->f0x8c_8 | 0x10;
    }
    if ((a2->f0xd8_8 & 0x40) != 0) {
        a2->f0x8c_8 = a2->f0x8c_8 | 4;
    }
    sub_144fa02b0(a2);
    return;
}

void sub_144fa02b0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 1538;
    *(uint8_t *)(((char *)(a1)) + 1540) = *(uint8_t *)v1;
    *(uint8_t *)v1 = 0;
    return;
}

uint64_t sub_144fa02d0(uint32_t a1)
{
    struct s_144fa02d0_32 *v1;

    v1 = (struct s_144fa02d0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
}

void sub_144fa0300(struct s_144fa03f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint8_t local_798[64];
    uint8_t local_758[1848];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = ((char *)((void *)g_14a94bbb0)) + (int64_t)(int32_t)sub_145551a40() * 1840;
    } else {
        v2 = (void *)sub_144e3bfa0(((void *)(v1)));
    }
    memcpy(local_758, v2, 1840);
    *(uint128_t *)local_798 = *(uint128_t *)a2;
    *(uint128_t *)&local_798[16] = *(uint128_t *)(((char *)(a2)) + 32);
    v3 = ((char *)(a2)) + 16;
    *(uint128_t *)&local_798[32] = *(uint128_u *)v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = ((char *)(a2)) + 48;
    *(uint128_t *)&local_798[48] = *(uint128_t *)v4;
    sub_144fa32f0(((struct s_140031a00_35 *)(local_758)), ((struct s_1401ec2b0_35 *)(local_798)), 0);
    local_7a8 = *(uint128_t *)v4;
    local_7b8 = *(uint128_t *)v3;
    local_7c8 = *(uint128_t *)a3;
    sub_144fa03f0(a1, ((struct s_140031a00_35 *)(local_758)), &local_7c8, &local_7b8, ((uint64_t)(&local_7a8)));
    return;
}

void sub_144fa03f0(struct s_144fa03f0_0 *a1, struct s_144f1d350_0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;

    v1 = (void *)a5;
    sub_144fa0510(a2, 0.0, 0.0);
    v2 = *(uint128_t *)a3;
    local_58 = v2;
    sub_144f1d2e0(a2, a1, ((struct s_140005a50_0 *)(&local_58)));
    v3 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecfc, *(uint32_u *)&g_1499fecf8, 32, 32))), 4, 5, 2, 3);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 5), *(uint128_u *)a1);
    v4 = v_fsub32x4(v2, *(uint128_u *)v1);
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4), v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0x8_32 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return;
}

void sub_144fa0510(struct s_144fa0510_0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1->f0x714_8 != 1) {
        return;
    }
    a1->f0x708_64 = v_fdiv32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v_fround_rtz32x4(v_fadd32x4((uint128_t)a1->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    sub_144fa2370(((struct s_144fa2370_0 *)(a1))); return;
}

void *sub_144fa0550(struct s_144fa0550_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v10;
    struct s_144fa1310_2 *v3;
    struct s_144fa0550_32 *v4;
    struct s_144fa0550_33 *v7;
    void *v9, *v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144fa1310_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_144fa0550_33 *)a1->f0x268_64;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
    }
    sub_144fa1310(((struct s_140005a50_0 *)(&local_28)), ((struct s_144fa1310_1 *)(&local_38)), v3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0), 0)) {
        *(uint128_t *)a2 = local_28;
    } else {
        v9 = (void *)a1->f0x0_64;
        v10 = *(uint64_u *)(((char *)(v9)) + 120);
        if (__builtin_expect(!!(v10 != (uint64_t)sub_14369b570), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(a1)   == 0) goto L_b7;
            v9 = (void *)a1->f0x0_64;
        } else if ((a1->f0xd3_8 & 8) == 0) goto L_b7;
        ((fn_t)*(uint64_u *)(((char *)(v9)) + 128))(a1, a2);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0), 1)) {
            return a2;
        }
    L_b7:
        v11 = ((char *)((void *)a1)) + 48;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) == 0) {
            *(uint128_t *)a2 = 0;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), a2);
        }
    }
    return a2;
}

int32_t sub_144fa06a0(struct s_144fa06b0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    return sub_144fa06b0(a1, ((uint64_t)(a2)));
}

int32_t sub_144fa06b0(struct s_144fa06b0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    int32_t v1, v2, v5, v6, v8, v15, v23, v29, v30;
    struct s_144fa06b0_33 *v3;
    struct s_144fa06b0_32 *v4;
    uint8_t v7;
    uint64_t v9, v11, v17, v21, v27;
    uint128_t v10, v12, v13, v14, v18, v19, v20, v24, v25, v26, v33, v34, v35, v36, v37, v39, v40;
    struct s_1403e2be0_0 *v16;
    struct s_1400746e0_0 *v22;
    struct s_144fa06b0_34 *v28;
    void *v31;
    v256_t v32, v38;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = a1->f0x28_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v6 = ~v5 & v4->f0x30_32;
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v7 = 0;
            } else {
                v7 = v6 == 0;
            }
            if (v7 == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144fa06b0_33 *)(v2 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    }
    v8 = (int32_t)(a1->f0x10_32 << 25) >> 25;
    if (__builtin_expect(!!(v8 > 4), 1)) {
        return 0;
    }
    v9 = *(int32_u *)(g_146753258 + ((uint64_t)v8 << 2)) + (uint64_t)g_146753258;
    switch ((uint64_t)v8) {
    case 0:
        if (v3 == NULL) {
            return 0;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            sub_144fa0c80(v3, ((void *)(a2)), 0, 0);
            return (rsi & 0xffffffffffffff00) | 1;
        }
        v10 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v11 = (uint64_t)local_a8;
        break;
    case 1:
        if (v3 == NULL) {
            return 0;
        }
        if ((a1->f0x14_8 & 1) != 0) {
            local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_98, local_e8);
            *(uint128_t *)a2 = *(uint128_t *)local_e8;
            rsi = (uint64_t)local_e8;
        } else {
            sub_144fa0c80(v3, ((void *)(a2)), 0, 0);
            rsi = a2;
        }
        v12 = a1->f0x0_32;
        v13 = a1->f0x4_32;
        v14 = a1->f0x8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v3)) + 64), *(uint128_u *)a2)));
        return (rsi & 0xffffffffffffff00) | 1;
    case 2: case 4:
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return (rsi & 0xffffffffffffff00) | 1;
    case 3:
        if (v3 == NULL) {
            return 0;
        }
        v15 = a1->f0x30_32;
        if (v15 != 0) {
            if (__builtin_expect(!!(v3->f0x30_8 == 3), 0)) {
                v16 = (struct s_1403e2be0_0 *)sub_144fa1020(v3->f0x9c_32);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0), 0)) {
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_e8 = 0x3f800000;
                    *(uint32_u *)&local_e8[20] = 0x3f800000;
                    *(uint32_u *)&local_e8[40] = 0x3f800000;
                    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403e2be0)(v16, v15, local_e8, 88)   == 0), 0)) {
                        v17 = 0;
                        v9 = (uint64_t)local_e8;
                    } else {
                        v18 = *(uint32_u *)a2;
                        *(uint128_t *)a2 = *(uint128_t *)a1;
                        v19 = *(uint32_u *)(a2 + 4);
                        v20 = *(uint32_u *)(a2 + 8);
                        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
                        v17 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                        v9 = (uint64_t)local_e8;
                    }
                } else {
                    v17 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_1403e2d30)(v16, v15, a2, 88);
                    v9 = a2;
                }
                if ((uint8_t)v17 != 0) goto L_b28;
            } else {
                v17 = 0;
            }
            v21 = *(uint64_u *)(v3->f0x0_64 + 168);
            if (__builtin_expect(!!(v21 != (uint64_t)class_1462e6510__vf21), 0)) {
                v22 = (struct s_1400746e0_0 *)((fn_t)v21)(v3, class_1462e6510__vf21, v9);
            } else {
                v22 = (struct s_1400746e0_0 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)v3, 160);
            }
            if (v22 != NULL) {
                if ((uint8_t)sub_14014b540(v22, a1->f0x30_32) != 0) {
                    *(uint32_u *)local_78 = 0xffffffff;
                    if (__builtin_expect(!!((uint8_t)sub_1400746e0(v22, a1->f0x30_32, local_78) != 0), 0)) {
                        v23 = *(uint32_u *)local_78;
                        if (v23 == -1) goto L_b28;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
                            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_e8 = 0x3f800000;
                            *(uint32_u *)&local_e8[20] = 0x3f800000;
                            *(uint32_u *)&local_e8[40] = 0x3f800000;
                            sub_145026220(v22, v23, local_e8);
                            v24 = *(uint32_u *)a2;
                            *(uint128_t *)a2 = *(uint128_t *)a1;
                            v25 = *(uint32_u *)(a2 + 4);
                            v26 = *(uint32_u *)(a2 + 8);
                            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
                            v27 = (uint64_t)local_e8;
                        } else {
                            sub_144fb4f10(v22, local_e8, v23);
                            *(uint128_t *)a2 = *(uint128_t *)local_e8;
                            v27 = (uint64_t)local_e8;
                        }
                        v17 = (v27 & 0xffffffffffffff00) | 1;
                    }
                    goto L_b28;
                }
            }
            v28 = (struct s_144fa06b0_34 *)VCALL(v3, 82)(v3);
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                v29 = a1->f0x30_32;
                sub_14002cac0(v28, ((struct s_14002cac0_1 *)(local_e8)), v29);
                if (__builtin_expect(!!(*(uint8_t *)local_e8 == 1), 0)) {
                    local_ec = 0xffffffff;
                    if ((uint8_t)sub_140047dc0(v28, v29, &local_ec) != 0) {
                        v30 = local_ec;
                        if (v30 != -1) {
                            v31 = ((char *)((void *)v3)) + 64;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
                                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_e8[20] = 0x3f800000;
                                *(uint32_u *)local_e8 = 0x3f800000;
                                *(uint32_u *)&local_e8[40] = 0x3f800000;
                                v32 = *(v256_u *)v31;
                                *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
                                *(v256_u *)local_78 = v32;
                                v33 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
                                sub_1401016a0(((void *)(v28->f0x28_64)), ((void *)(v28->f0x38_64)), v30, local_78, ((uint64_t)(local_e8)));
                                v35 = *(uint32_u *)a2;
                                *(uint128_t *)a2 = *(uint128_t *)a1;
                                v36 = *(uint32_u *)(a2 + 4);
                                v37 = *(uint32_u *)(a2 + 8);
                                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
                            } else {
                                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                                v38 = *(v256_u *)v31;
                                *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
                                *(v256_u *)local_78 = v38;
                                v39 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                                sub_1401016a0(((void *)(v28->f0x28_64)), ((void *)(v28->f0x38_64)), v30, local_78, ((uint64_t)(local_e8)));
                                *(uint128_t *)a2 = *(uint128_t *)&local_e8[48];
                            }
                            v17 = (v17 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        L_b28:
            if (__builtin_expect(!!((uint8_t)v17 != 0), 1)) {
                return v17;
            }
        }
        v10 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v11 = (uint64_t)local_88;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)v11 = v10;
    sub_144dc3790(((void *)(v11)), local_e8);
    *(uint128_t *)a2 = *(uint128_t *)local_e8;
    rsi = (uint64_t)local_e8;
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_144fa0c80(struct s_144fa0c80_0 *a1, void *a2, struct s_144fa0de0_2 *a3, uint8_t a4)
{
    struct s_144fa0de0_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144fa0de0_0 *)sub_144fa0d70(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_144fa0de0(v1, a2, a3, a4); return;
    }
    if (a1->f0x20_64 != 0) {
        v2 = a1->f0x30_8;
        if (v2 == 2 || v2 == 4) {
            v3 = *(uint64_u *)(a1->f0x0_64 + 520);
            if (__builtin_expect(!!(v3 != (uint64_t)class_1462e68f0__vf65), 0)) {
                ((fn_t)v3)(a1, &local_58);
            } else {
                class_1462e68f0__vf65((struct class_1462e68f0 *)a1, &local_58);
            }
            *(uint128_t *)a2 = local_58;
            if (a1->f0x30_8 != 2) {
                return;
            }
            sub_144fa12d0(&local_38, a1);
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_38);
            return;
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    *(uint128_t *)a2 = local_58;
    return;
}

void *sub_144fa0d70(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf423 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144fa0de0(struct s_144fa0de0_0 *a1, void *a2, struct s_144fa0de0_2 *a3, uint8_t a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_144fa0de0_32 *v4;
    struct s_144fa0de0_33 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + 48);
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 4) {
            if (v2 != 2) {
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + 32) == 0), 0)) {
                    local_38 = *(uint128_t *)(((char *)(v1)) + 112);
                    sub_144dc3790(&local_38, &local_58);
                    v3 = (uint64_t)&local_58;
                } else {
                    VCALL(v1, 65)(v1, &local_58);
                    v3 = (uint64_t)&local_58;
                }
                *(uint128_t *)a2 = *(uint128_t *)v3;
            } else {
                sub_1441178a0(a1, ((struct s_1400016d0_33 *)(v1)), a2);
            }
        } else {
            sub_140101040(a1, ((struct class_1462e68f0 *)(v1)), a2);
        }
    } else {
        sub_144fa0ef0(((struct s_140006bb0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), a2, a3, a4);
    }
    if (a3 == NULL) {
        return;
    }
    v4 = (struct s_144fa0de0_32 *)sub_144da6540(a3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144fa0de0_33 *)v4->f0x10c8_64;
        if (v5 != NULL && v5->f0x12e0_8 == 1) {
            local_48 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_48, &local_58);
            *(uint128_t *)a2 = v_fadd32x4(local_58, *(uint128_u *)(((char *)((void *)v5)) + 4816));
        }
    }
    return;
}

void sub_144fa0ef0(struct s_144fa18b0_0 *a1, struct s_144fa0ef0_1 *a2, void *a3, struct s_144fa0ef0_3 *a4, uint8_t a5)
{
    struct s_1403e2d30_0 *v1;
    uint128_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    *(uint128_t *)a3 = local_68;
    v1 = (struct s_1403e2d30_0 *)sub_144fa1020(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144fa10a0(a2, v1, a4)   != 0), 0)) {
        if ((uint8_t)sub_140456e10(a2, 0x378ad10c) != 0) {
            sub_145225c60(v1, &local_68, 0);
            v2 = local_68;
            *(uint128_t *)a3 = v2;
            return;
        }
    }
    v3 = a5;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        local_68 = 0;
        if ((uint8_t)sub_1400ff1a0(a2, v1, a4->f0x9c_32, &local_68) == 0) {
            sub_144fa1410(a1, &local_48, a2, ((struct s_140183fc0_32 *)(v1)), ((uint64_t)(a4)), v3);
            v2 = local_48;
            *(uint128_t *)a3 = v2;
            return;
        }
    } else {
        sub_144fa1410(a1, &local_68, a2, ((struct s_140183fc0_32 *)(v1)), 0, v3);
    }
    v2 = local_68;
    *(uint128_t *)a3 = v2;
    return;
}

uint64_t sub_144fa1020(uint32_t a1)
{
    return ((uint64_t)(sub_144fa1030(a1)));
}

void *sub_144fa1030(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144fa1050(a1)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}

void *sub_144fa1050(uint32_t a1)
{
    uint16_t v1;
    struct s_144fa1050_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 20) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141216060_33 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x148_64 + v2->f0x140_64);
        }
    }
    return NULL;
}

int32_t sub_144fa10a0(struct s_144fa10a0_0 *a1, void *a2, struct s_144fa10a0_2 *a3)
{
    uint64_t rdi;
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    struct s_144fa10a0_33 *v5;
    struct s_144fa10a0_34 *v6;
    struct s_144fa10a0_32 *v8;
    struct s_144fa10a0_35 *v9;
    uint128_t v10;
    float v11;
    uint8_t local_58[12];

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v1 + 84) & 1) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((*(uint8_t *)(v1 + 224) & 1) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a3 != NULL) {
        v3 = a3->f0x9c_32;
        v4 = sub_144ef6280(v3);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 84) & 2) != 0 || (*(uint8_t *)(v4 + 224) & 2) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v5 = (struct s_144fa10a0_33 *)sub_144fa0d70(v3);
        if (v5 != NULL && (v5->f0x10_8 & 2) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = (struct s_144fa10a0_34 *)sub_144da6540(v3);
        if (v6 != NULL) {
            v7 = v6->f0x10c8_64;
            if (v7 != 0) {
                if ((uint8_t)sub_1400ffc50(((struct s_1400ffc50_0 *)(v7)))   != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    v8 = (struct s_144fa10a0_32 *)a1->f0x20_64;
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a3 == NULL || (v8->f0x295_8 & 0x40) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144ead8e0(a3, 0) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_144fa10a0_35 *)sub_144dd1230(a1->f0x9c_32);
    if (v9 == NULL || (v9->f0x10_8 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v9->f0x14_32 == 0) {
        v10 = 0xccbebc20;
    } else {
        v10 = v9->f0x18_32;
    }
    sub_145225c60(a2, local_58, 0);
    v11 = *(float_u *)&local_58[8];
    sub_145225c60(a2, local_58, 19);
    v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v11 - as_f32((uint32_t)v10)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3dcccccd) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_58[8], v10));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *class_1462e68f0__vf65(struct class_1462e68f0 *self, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_28[16];

    v1 = (uint64_t)self->vt->vf69;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf69), 0)) {
        ((fn_t)v1)(self, local_28);
    } else {
        class_1462e6510__vf69((struct class_1462e6510 *)self, local_28);
    }
    v2 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v3 = *(uint32_u *)&local_28[4];
    v4 = *(uint32_u *)&local_28[8];
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint32_u *)local_28;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2)))), *(uint128_u *)local_28, 0, 1, 2, 7);
    return a2;
}

void sub_144fa12d0(void *a1, struct s_144fa12d0_1 *a2)
{
    struct s_144fa12d0_32 *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (struct s_144fa12d0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x3f0_32;
        v4 = v1->f0x3f4_32;
        v5 = v1->f0x3f8_32;
        v2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_144fa1310(struct s_143806410_3 *a1, struct s_144fa1310_1 *a2, struct s_144fa1310_2 *a3)
{
    struct s_144fa1310_32 *v1;
    uint128_t v2, v3;
    v256_t v4;
    struct s_144fa1310_33 *v5;
    uint32_t v6, v7;
    uint128_t local_48;
    uint8_t local_38[24];

    *(uint128_t *)a1 = 0;
    v1 = (struct s_144fa1310_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        if (a3 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = *(v256_u *)(((char *)((void *)a3)) + 64);
            v1->f0x90_64 = a3->f0x60_64;
            v1->f0x98_64 = a3->f0x68_64;
            *(v256_u *)(((char *)((void *)v1)) + 112) = v4;
            *(uint128_t *)(((char *)((void *)v1)) + 160) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        }
        local_48 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_48, local_38);
        sub_143806410(((struct s_1400535c0_34 *)(v1)), local_38, 0.0, a1);
    }
    v5 = (struct s_144fa1310_33 *)a2->f0x8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5); return;
            }
        }
    }
    return;
}

void sub_144fa1410(struct s_144fa18b0_0 *a1, void *a2, struct s_144fa1410_2 *a3, struct s_144fa1410_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_144fa1410_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v13, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36;
    uint32_t v9, v12, v14;
    struct s_144fa1410_33 *v10;
    struct s_144fa1410_34 *v11;
    struct s_144fa1410_35 *v15;
    struct s_144fa1410_36 *v16;
    float v19;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_78 = 0;
    if ((uint8_t)sub_144fa18b0(a1, a3, ((struct s_1403e2be0_0 *)(a4)), &local_78) != 0) {
        *(uint128_t *)a2 = local_78;
    } else {
        v1 = a6;
        v2 = (struct s_144fa1410_32 *)a5;
        local_c8 = 0;
        local_d8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        if ((uint8_t)sub_144fa1ad0(a3, a4, v2, v1, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8))) == 0) {
            if (__builtin_expect(!!(v1 != 0), 1)) {
                v3 = *(uint128_t *)(((char *)((void *)a4)) + 272);
                v4 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a4->f0x98_32, 0, 1, 4, 3), v3, 0, 1, 2, 4);
                local_c8 = v4;
                v5 = *(uint128_t *)(((char *)((void *)a4)) + 400);
            } else if (v2 != NULL) {
                if ((uint8_t)sub_14527f5c0(v2, 0, 0, 1) == 0) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 272);
                    v5 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                } else {
                    v6 = *(uint128_t *)(((char *)((void *)a4)) + 144);
                    local_c8 = v6;
                    v5 = *(uint128_t *)(((char *)((void *)a4)) + 400);
                }
            } else {
                local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 272);
                v5 = *(uint128_t *)(((char *)((void *)a4)) + 368);
            }
            local_d8 = v5;
            v7 = local_d8;
            local_88 = local_c8;
            local_98 = v7;
            if ((uint8_t)sub_144fa1e90(a3, ((struct s_144fa1e90_1 *)(a4)), v2, v1, ((uint64_t)(&local_88)), ((uint64_t)(&local_98))) != 0) {
                v8 = local_98;
                local_c8 = local_88;
                local_d8 = v8;
            }
            v9 = a3->f0x9c_32;
            v10 = (struct s_144fa1410_33 *)sub_144dd7540(v9);
            v11 = (struct s_144fa1410_34 *)sub_144fa1860(v9);
            if (v10 != NULL) {
                v12 = v10->f0x10_32;
                if (__builtin_expect(!!(((uint8_t)v12 & 0x20) != 0 && v10->f0x898_64 != 0), 0)) {
                    if (v11 == NULL) {
                        if ((v12 >> 21) & 1) goto L_144fa1574;
                    } else if ((v12 >> 21) & 1 || (v11->f0xfed_8 & 1) != 0) goto L_144fa1574;
                    local_a8 = u128(0x3f6666663f666666, 0x3f6666663f666666);
                    v13 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    local_b8 = v13;
                    goto L_144fa159b;
                }
            }
        L_144fa1574:
            local_a8 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
            local_b8 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v14 = v2->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v14) != 0) {
                    v15 = (struct s_144fa1410_35 *)sub_144da6540(v14);
                    if (v15 != NULL) {
                        v16 = (struct s_144fa1410_36 *)v15->f0x10c8_64;
                        if (v16 != NULL && v16->f0x12e0_8 == 0) {
                            v17 = v16->f0x1654_32;
                            v18 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                            local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            local_48 = v18;
                            v19 = as_f32((uint32_t)sub_1400ffd30(&local_48, &local_58, v17)) * 0.6f;
                            v20 = (uint128_t)as_u32(0.8f - v19);
                            local_a8 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                            v21 = (uint128_t)as_u32(v19 + 0.2f);
                            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                            local_b8 = v22;
                        }
                    }
                }
            }
        }
    L_144fa159b:
        v23 = local_c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v24 = local_d8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v25 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                v26 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                v27 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                v28 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v24, local_b8, v_fmul32x4(v23, local_a8)));
                v29 = (uint32_t)v28;
                v30 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 64), v26)));
                v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v32 = v_shuffle32x4(v30, v26, 0, 1, 2, 7);
                v33 = v_fround_rtz32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
                v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
                return;
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_68, a2);
    }
    return;
}

uint64_t sub_144fa1860(uint32_t a1)
{
    uint16_t v1;
    struct s_144fa1860_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 37) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140ade8d0_32 *)(*(ptr_u *)&g_14abbeee8));
            return v1 * v2->f0x258_64 + v2->f0x250_64;
        }
    }
    return 0;
}

int8_t sub_144fa18b0(struct s_144fa18b0_0 *a1, struct s_144fa18b0_1 *a2, struct s_1403e2d30_0 *a3, void *a4)
{
    uint32_t v1;
    struct s_144fa18b0_32 *v2;
    int64_t v3, v5;
    uint8_t v4;
    void *v6, *v11;
    uint128_t v7, v9, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    bool v8, v10, v13, v15;
    uint128_t local_38;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_144fa18b0_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (__builtin_expect(!!(*(uint8_t *)(v2->f0x28_64 + 342) == 1), 1)) {
            v3 = sub_142d77690(v2, a4, v1);
            v4 = 1;
            if ((uint8_t)v3 == 0) {
                return v4;
            }
            *(uint128_t *)a4 = 0;
            return v4;
        }
        local_38 = 0;
        v5 = sub_1403e2d30(a3, v1, &local_38);
        if ((uint8_t)v5 != 0) {
            *(uint128_t *)a4 = local_38;
        }
    } else {
        v6 = ((char *)((void *)a1)) + 112;
        v7 = *(uint128_t *)v6;
        v8 = v7 == 0;
        *(uint128_t *)v6 = v8 ? 0 : v7;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v8 ? 0 : (uint64_t)v7), (uint128_t)(v8 ? 0 : (uint64_t)(v7 >> 64)), 0, 2), 0)) & 7) != 0), 1)) {
            v9 = *(uint128_t *)v6;
            v10 = v9 == 0;
            *(uint128_t *)v6 = v10 ? 0 : v9;
            v5 = v10 ? 0 : (uint64_t)v9;
            *(uint128_t *)a4 = v_shuffle64x2((uint128_t)v5, (uint128_t)(v10 ? 0 : (uint64_t)(v9 >> 64)), 0, 2);
        } else {
            v11 = ((char *)((void *)a1)) + 96;
            v12 = *(uint128_t *)v11;
            v13 = v12 == 0;
            *(uint128_t *)v11 = v13 ? 0 : v12;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v13 ? 0 : (uint64_t)v12), (uint128_t)(v13 ? 0 : (uint64_t)(v12 >> 64)), 0, 2), 0)) & 7) == 0) {
                return 0;
            }
            v14 = *(uint128_t *)v11;
            v15 = v14 == 0;
            *(uint128_t *)v11 = v15 ? 0 : v14;
            v5 = v15 ? 0 : (uint64_t)v14;
            v16 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v17 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v18 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle64x2((uint128_t)v5, (uint128_t)(v15 ? 0 : (uint64_t)(v14 >> 64)), 0, 2));
            v20 = (uint32_t)v19;
            v21 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v17)));
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_shuffle32x4(v21, v17, 0, 1, 2, 7);
            v24 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22)));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17), 0, 1, 2, 7);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        }
    }
    return 1;
}

int32_t sub_144fa1ad0(struct s_144fa1ad0_0 *a1, void *a2, struct s_144fa1ad0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v7, v11, v12, v18, v30;
    void *v2, *v3, *v4, *v14, *v17, *v32;
    struct s_144fa1ad0_32 *v5;
    struct s_144fa1ad0_33 *v6;
    uint64_t v8, v10;
    struct s_144fa1ad0_36 *v9;
    uint8_t v13;
    struct s_1406b8d70_0 *v15;
    float v16, v25, v26, v28, v29;
    uint128_t v19, v21, v22, v23, v24, v27, v31, v33, v34, v35, v36;
    struct s_144fa1ad0_35 *v20;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = (struct s_144fa1ad0_32 *)sub_144da6540(v1);
    if (v5 != NULL) {
        v6 = (struct s_144fa1ad0_33 *)v5->f0x10c8_64;
        if (v6 != NULL && (uint8_t)a4 == 0) {
            v7 = v6->f0x14f0_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = v9->f0x30_32;
                    v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                }
            } else {
                v10 = 0;
            }
            if (v10 == (uint64_t)a1) goto L_b22;
            v13 = 0;
            goto L_b11;
        }
    }
    if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
        v13 = 0;
        goto L_b11;
    }
L_b22:
    if ((uint8_t)sub_144ed25d0(a1->f0x9c_32) != 0) {
        v14 = (void *)a6;
        *(uint128_t *)v4 = *(uint128_t *)(((char *)(a2)) + 304);
        *(uint128_t *)v14 = *(uint128_t *)(((char *)(a2)) + 320);
        *(uint64_u *)v3 = 0x3f19999a3f19999a;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x3f19999a3f19999a;
        *(uint64_u *)v2 = 0x3ecccccd3ecccccd;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3ecccccd3ecccccd;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v13 = 1;
L_b11:
    v15 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(float_u *)(((char *)(sub_1406b8d70(v15))) + 288);
    if ((int32_t)(as_u32(v16) & 0x7fffffff) > 2139095039) {
        return 0;
    }
    v17 = (void *)a6;
    v18 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    *(uint128_t *)v4 = *(uint128_t *)(((char *)(a2)) + 272);
    *(uint128_t *)v17 = *(uint128_t *)(((char *)(a2)) + 464);
    v19 = (uint128_t)as_u32(1.0f - v16);
    *(uint128_t *)v3 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)v2 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
    if (v13 == 0) {
        return v18;
    }
    if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
        return v18;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, local_88);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, local_98);
    if (!(*(float_u *)&local_98[8] - *(float_u *)&local_88[8] > 0.2f)) {
        return v18;
    }
    v20 = (struct s_144fa1ad0_35 *)a1->f0x20_64;
    v21 = sub_1407df8d0(((struct class_1462e6510 *)(a1)));
    if (v20 == NULL) {
        if (!(0.8f > as_f32((uint32_t)v21))) {
            return v18;
        }
    } else if (!(0.8f > as_f32((uint32_t)v21)) && (int32_t)v20->f0x1c8_32 > 2) {
        return v18;
    }
    v22 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)local_98);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
    v28 = as_f32((uint32_t)v27) + -1.0f;
    if (v28 != 0.0f) {
        v29 = v28 * 0.5f;
        v30 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3e800000, as_u32(f32_fma(-f32_min_x86(1.0f, v29), 0.25f, 0.25f)), 0, 32));
    } else {
        v30 = 0x3e800000;
    }
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v32 = (void *)a6;
    v33 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v34 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v35 = v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
    v36 = v_fmuladd32x4(v33, 0, v_fmuladd32x4(0, v31, *(uint128_u *)v32));
    *(uint128_t *)v4 = v_fmuladd32x4(v35, v34, v_fmuladd32x4(v33, 0, v_fmuladd32x4(v31, 0, *(uint128_t *)v4)));
    *(uint128_t *)v32 = v_fmuladd32x4(v35, v34, v36);
    return v18;
}

int8_t sub_144fa1e90(struct s_144fa1e90_0 *a1, struct s_144fa1e90_1 *a2, struct s_144fa1e90_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    int32_t v3, v5, v6;
    struct s_144fa1e90_32 *v4;
    struct s_144fa1e90_33 *v7;
    uint8_t v8, v11;
    struct s_144fa1e90_34 *v9;
    struct s_144fa1e90_35 *v10;
    uint128_t v12, v13;
    uint64_t v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a4 != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fa2320(a3) == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144fa1e90_32 *)sub_1416b2e10(v3, 19);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v5 = 16;
            v6 = 0;
        } else {
            v7 = (struct s_144fa1e90_33 *)sub_144fa1860(v3);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 1;
            } else {
                v8 = (((uint32_t)v7->f0xe50_64 & 2) | (uint64_t)((uint32_t)v7->f0xe40_64 & 0x8000)) == 0;
            }
            v4 = (struct s_144fa1e90_32 *)sub_1416b2e10(v3, 19);
            if ((uint8_t)(uint64_t)v4 != 0 || v8 == 0) {
                v6 = 0;
                v5 = 16;
            } else {
                v9 = (struct s_144fa1e90_34 *)sub_144d9f7c0(v3);
                v10 = (struct s_144fa1e90_35 *)sub_144d9f7c0(a3->f0x9c_32);
                v11 = v9 == NULL;
                if (((v10 == NULL) | v11) != 0) {
                    v5 = 16;
                    v4 = (struct s_144fa1e90_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
                    v6 = 0;
                } else {
                    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v12);
                    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v4,   &v13);
                    if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v13) + 0.025f)) {
                        v6 = 0;
                        v5 = 16;
                    } else {
                        v4 = (struct s_144fa1e90_32 *)a2->f0x10_64;
                        if (__builtin_expect(!!(v4->f0x0_32 != 0x216b0232), 0)) {
                            if (v4->f0x4_32 == 0x216b0232) {
                                v14 = 1;
                            } else if (v4->f0x8_32 == 0x216b0232) {
                                v14 = 2;
                            } else if (v4->f0xc_32 == 0x216b0232) {
                                v14 = 3;
                            } else if (v4->f0x10_32 == 0x216b0232) {
                                v14 = 4;
                            } else if (v4->f0x14_32 == 0x216b0232) {
                                v14 = 5;
                            } else if (v4->f0x18_32 == 0x216b0232) {
                                v14 = 6;
                            } else if (v4->f0x1c_32 == 0x216b0232) {
                                v14 = 7;
                            } else if (v4->f0x20_32 == 0x216b0232) {
                                v14 = 8;
                            } else if (v4->f0x24_32 == 0x216b0232) {
                                v14 = 9;
                            } else if (v4->f0x28_32 == 0x216b0232) {
                                v14 = 10;
                            } else if (v4->f0x2c_32 == 0x216b0232) {
                                v14 = 11;
                            } else if (v4->f0x30_32 == 0x216b0232) {
                                v14 = 12;
                            } else if (v4->f0x34_32 == 0x216b0232) {
                                v14 = 13;
                            } else if (v4->f0x38_32 == 0x216b0232) {
                                v14 = 14;
                            } else if (v4->f0x3c_32 == 0x216b0232) {
                                v14 = 15;
                            } else if (v4->f0x40_32 == 0x216b0232) {
                                v14 = 16;
                            } else if (v4->f0x44_32 == 0x216b0232) {
                                v14 = 17;
                            } else if (v4->f0x48_32 == 0x216b0232) {
                                v14 = 18;
                            } else if (v4->f0x4c_32 == 0x216b0232) {
                                v14 = 19;
                            } else if (v4->f0x50_32 == 0x216b0232) {
                                v14 = 20;
                            } else if (v4->f0x54_32 == 0x216b0232) {
                                v14 = 21;
                            } else if (v4->f0x58_32 == 0x216b0232) {
                                v14 = 22;
                            } else if (v4->f0x5c_32 == 0x216b0232) {
                                v14 = 23;
                            } else if (v4->f0x60_32 == 0x216b0232) {
                                v14 = 24;
                            } else if (v4->f0x64_32 == 0x216b0232) {
                                v14 = 25;
                            } else if (v4->f0x68_32 == 0x216b0232) {
                                v14 = 26;
                            } else if (v4->f0x6c_32 == 0x216b0232) {
                                v14 = 27;
                            } else if (v4->f0x70_32 == 0x216b0232) {
                                v14 = 28;
                            } else if (v4->f0x74_32 == 0x216b0232) {
                                v14 = 29;
                            } else if (v4->f0x78_32 == 0x216b0232) {
                                v14 = 30;
                            } else if (v4->f0x7c_32 == 0x216b0232) {
                                v14 = 31;
                            } else if (v4->f0x80_32 == 0x216b0232) {
                                v14 = 32;
                            } else if (v4->f0x84_32 == 0x216b0232) {
                                v14 = 33;
                            } else if (v4->f0x88_32 == 0x216b0232) {
                                v14 = 34;
                            } else if (v4->f0x8c_32 == 0x216b0232) {
                                v14 = 35;
                            } else if (v4->f0x90_32 == 0x216b0232) {
                                v14 = 36;
                            } else if (v4->f0x94_32 == 0x216b0232) {
                                v14 = 37;
                            } else if (v4->f0x98_32 == 0x216b0232) {
                                v14 = 38;
                            } else if (v4->f0x9c_32 == 0x216b0232) {
                                v14 = 39;
                            } else if (v4->f0xa0_32 == 0x216b0232) {
                                v14 = 40;
                            } else {
                                if (__builtin_expect(!!(v4->f0xa4_32 != 0x216b0232), 0)) {
                                    v5 = 16;
                                    v6 = 0;
                                    goto L_b7;
                                }
                                v14 = 41;
                            }
                        } else {
                            v14 = 0;
                        }
                        v6 = (uint32_t)(*(uint16_u *)(((char *)((void *)a2)) + (v14 << 1) + 24) != 0xffff) << 3;
                        v5 = 16;
                    }
                }
            }
        }
    } else {
        v5 = 8;
        v6 = 0;
    }
L_b7:
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + (v6 << 4) + 144);
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + (v5 << 4) + 144);
    return 1;
}

int32_t sub_144fa2320(struct s_144fa2320_0 *a1)
{
    struct s_144fa2320_32 *v1;
    struct s_144fa2320_33 *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_144fa2320_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144fa2320_33 *)v1->f0x10b8_64;
            if (v2 != NULL) {
                return sub_144fa2360(v2->f0x14_32);
            }
        }
    }
    return 0;
}

int32_t sub_144fa2360(uint32_t a1)
{
    return (a1 & 0x10) >> 4;
}

int32_t sub_144fa2370(struct s_144fa2370_0 *a1)
{
    uint128_t v1, v4, v7, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139;
    float v2, v5, v6, v8, v9, v12, v13, v14, v15;
    uint8_t v3;
    void *v10;

    v1 = a1->f0x708_64;
    v2 = a1->f0x710_f32;
    v3 = a1->f0x6cc_8;
    v4 = v_fadd32x4(v1, (uint128_t)a1->f0x6f8_64);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v5 = a1->f0x6d4_f32 - v2;
        v6 = a1->f0x6d0_f32 - v2;
    } else {
        v5 = v2 + a1->f0x6d0_f32;
        v6 = v2 + a1->f0x6d4_f32;
    }
    v7 = tanf(a1->f0x6d8_f32 * 0.008726646f);
    v8 = v6 / (v5 - v6);
    v9 = 1.0f / as_f32((uint32_t)v7);
    a1->f0x80_f32 = v9 / a1->f0x6dc_f32;
    *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
    a1->f0x94_f32 = v9;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = insert128(0, (uint64_t)v4, 64, 64);
    a1->f0xa8_f32 = v8;
    a1->f0xac_64 = 0xbf800000;
    a1->f0xb4_32 = 0;
    a1->f0xb8_f32 = v5 * v8;
    a1->f0xbc_32 = 0;
    v10 = ((char *)((void *)a1)) + 160;
    *(uint128_u *)(((char *)((void *)a1)) + 736) = *(uint128_u *)v10;
    a1->f0x2f0_32 = a1->f0xb0_32;
    a1->f0x2f4_32 = a1->f0xb4_32;
    a1->f0x2f8_32 = a1->f0xb8_32;
    a1->f0x2fc_32 = a1->f0xbc_32;
    *(v256_u *)(((char *)((void *)a1)) + 704) = *(v256_u *)&a1->f0x80_32;
    v11 = a1->f0x700_64;
    if (v3 != 0) {
        v12 = a1->f0x6e4_f32 - v2;
        v13 = a1->f0x6e0_f32 - v2;
    } else {
        v12 = v2 + a1->f0x6e0_f32;
        v13 = v2 + a1->f0x6e4_f32;
    }
    v14 = 1.0f / as_f32((uint32_t)as_u128(tanf(a1->f0x6e8_f32 * 0.008726646f)));
    v15 = v13 / (v12 - v13);
    a1->f0x180_f32 = v14 / a1->f0x6ec_f32;
    *(uint128_u *)(((char *)((void *)a1)) + 388) = 0;
    a1->f0x194_f32 = v14;
    *(uint128_u *)(((char *)((void *)a1)) + 408) = insert128(0, (uint64_t)v_fadd32x4(v11, v1), 64, 64);
    a1->f0x1a8_f32 = v15;
    a1->f0x1ac_64 = 0xbf800000;
    a1->f0x1b4_32 = 0;
    a1->f0x1b8_f32 = v15 * v12;
    a1->f0x1bc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 992) = *(uint128_u *)(((char *)((void *)a1)) + 416);
    a1->f0x3f0_32 = a1->f0x1b0_32;
    a1->f0x3f4_32 = a1->f0x1b4_32;
    a1->f0x3f8_32 = a1->f0x1b8_32;
    a1->f0x3fc_32 = a1->f0x1bc_32;
    *(v256_u *)(((char *)((void *)a1)) + 960) = *(v256_u *)&a1->f0x180_32;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v17 = a1->f0x44_32;
    v18 = *(uint128_t *)&a1->f0xb0_32;
    v19 = a1->f0x4c_32;
    v20 = *(uint128_t *)&a1->f0x80_32;
    v21 = a1->f0x40_32;
    v22 = a1->f0x5c_32;
    v23 = *(uint128_t *)v10;
    v24 = a1->f0x48_32;
    v25 = a1->f0x6c_32;
    v26 = a1->f0x7c_32;
    v27 = a1->f0x54_32;
    v28 = a1->f0x50_32;
    v29 = a1->f0x64_32;
    v30 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    v31 = a1->f0x58_32;
    v32 = a1->f0x60_32;
    v33 = a1->f0x74_32;
    v34 = v_fmuladd32x4(v23, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))));
    v35 = a1->f0x68_32;
    v36 = a1->f0x70_32;
    v37 = v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
    v38 = a1->f0x78_32;
    v39 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v30, v30, 0, 0, 5, 5), v_shuffle32x4(v30, v30, 3, 3, 7, 7));
    v40 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v34, v34, 0, 0, 5, 5), v_shuffle32x4(v34, v34, 3, 3, 7, 7));
    v41 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v37, v37, 0, 0, 5, 5), v_shuffle32x4(v37, v37, 3, 3, 7, 7));
    v42 = v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
    v43 = v_fmuladd32x4(v41, v41, v_fmuladd32x4(v40, v40, v_fmul32x4(v39, v39)));
    v44 = rsqrtps(v43);
    v45 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
    v46 = v_fmul32x4(v39, v45);
    v47 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v42, v42, 0, 0, 5, 5), v_shuffle32x4(v42, v42, 3, 3, 7, 7)), v45);
    v48 = v_fmul32x4(v41, v45);
    v49 = v_fmul32x4(v40, v45);
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = v46;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = v49;
    *(uint128_t *)(((char *)((void *)a1)) + 1504) = v48;
    *(uint128_t *)(((char *)((void *)a1)) + 1520) = v47;
    v50 = a1->f0x4_32;
    v51 = a1->f0x1c_32;
    v52 = a1->f0x2c_32;
    v53 = a1->f0x3c_32;
    v54 = a1->f0xc_32;
    v55 = a1->f0x0_32;
    v56 = a1->f0x8_32;
    v57 = a1->f0x14_32;
    v58 = a1->f0x10_32;
    v59 = a1->f0x18_32;
    v60 = a1->f0x24_32;
    v61 = a1->f0x20_32;
    v62 = a1->f0x28_32;
    v63 = a1->f0x34_32;
    v64 = a1->f0x30_32;
    v65 = a1->f0x38_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1296) = v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = v_fmuladd32x4(v48, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = v_fmuladd32x4(v48, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
    v66 = v_shuffle32x4(v30, v37, 2, 6, 3, 7);
    v67 = v_shuffle32x4(v34, v42, 2, 6, 3, 7);
    v68 = v_shuffle32x4(v49, v47, 0, 4, 1, 5);
    v69 = v_shuffle32x4(v49, v47, 2, 6, 3, 7);
    v70 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v46, v48, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = v_fmuladd32x4(v48, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
    v72 = v_shuffle32x4(v46, v48, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1376) = v_shuffle32x4(v71, v68, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v_shuffle32x4(v71, v68, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = v_shuffle32x4(v72, v69, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1424) = v_shuffle32x4(v72, v69, 2, 6, 3, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v70);
    v78 = v_fsub32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v70);
    *(uint128_t *)(((char *)((void *)a1)) + 1440) = v77;
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
    v84 = v_shuffle32x4(v77, v77, 0, 0, 5, 5);
    v85 = v_shuffle32x4(v77, v77, 2, 2, 7, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = v83;
    v86 = v_shuffle32x4(v83, v83, 0, 0, 5, 5);
    v87 = v_shuffle32x4(v83, v83, 2, 2, 7, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = v_shuffle32x4(v84, v86, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_shuffle32x4(v84, v86, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_shuffle32x4(v85, v87, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = v_shuffle32x4(v85, v87, 2, 6, 3, 7);
    v88 = a1->f0x284_32;
    v89 = a1->f0x28c_32;
    v90 = a1->f0x280_32;
    v91 = a1->f0x288_32;
    v92 = a1->f0x294_32;
    v93 = a1->f0x29c_32;
    v94 = a1->f0x290_32;
    v95 = a1->f0x2a4_32;
    v96 = a1->f0x2ac_32;
    v97 = v_fmuladd32x4(v23, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v16))));
    v98 = a1->f0x298_32;
    v99 = a1->f0x2b4_32;
    v100 = a1->f0x2a0_32;
    v101 = v_fmuladd32x4(v23, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v16))));
    v102 = a1->f0x2a8_32;
    v104 = a1->f0x2b0_32;
    v103 = a1->f0x2bc_32;
    v105 = v_fmuladd32x4(v23, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v16))));
    v106 = a1->f0x2b8_32;
    v107 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v97, v97, 0, 0, 5, 5), v_shuffle32x4(v97, v97, 3, 3, 7, 7));
    v108 = v_fmuladd32x4(v23, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v16))));
    v109 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v101, v101, 0, 0, 5, 5), v_shuffle32x4(v101, v101, 3, 3, 7, 7));
    v110 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v105, v105, 0, 0, 5, 5), v_shuffle32x4(v105, v105, 3, 3, 7, 7));
    v111 = v_shuffle32x4(v101, v108, 2, 6, 3, 7);
    v112 = v_fmuladd32x4(v110, v110, v_fmuladd32x4(v109, v109, v_fmul32x4(v107, v107)));
    v113 = rsqrtps(v112);
    v114 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113);
    v115 = v_fmul32x4(v114, v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v108, v108, 0, 0, 5, 5), v_shuffle32x4(v108, v108, 3, 3, 7, 7)));
    v116 = v_fmul32x4(v114, v110);
    v117 = v_fmul32x4(v114, v109);
    v118 = v_fmul32x4(v114, v107);
    v119 = v_shuffle32x4(v97, v105, 2, 6, 3, 7);
    v120 = v_shuffle32x4(v119, v111, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v118;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = v117;
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = v116;
    v121 = v_shuffle32x4(v118, v116, 0, 4, 1, 5);
    v122 = v_shuffle32x4(v118, v116, 2, 6, 3, 7);
    v123 = v_shuffle32x4(v117, v115, 0, 4, 1, 5);
    v124 = v_shuffle32x4(v117, v115, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = v115;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = v_shuffle32x4(v121, v123, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v121, v123, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = v_shuffle32x4(v122, v124, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_shuffle32x4(v122, v124, 2, 6, 3, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = rsqrtps(v127);
    v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v120);
    v130 = v_fsub32x4(v_shuffle32x4(v119, v111, 2, 6, 3, 7), v120);
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = v129;
    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = rsqrtps(v133);
    v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130);
    v136 = v_shuffle32x4(v129, v129, 0, 0, 5, 5);
    v137 = v_shuffle32x4(v129, v129, 2, 2, 7, 7);
    v138 = v_shuffle32x4(v135, v135, 0, 0, 5, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = v135;
    v139 = v_shuffle32x4(v135, v135, 2, 2, 7, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1232) = v_shuffle32x4(v136, v138, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = v_shuffle32x4(v136, v138, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = v_shuffle32x4(v137, v139, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = v_shuffle32x4(v137, v139, 2, 6, 3, 7);
    return sub_144fa2c70(((struct s_140031a00_35 *)(a1)));
}

int32_t sub_144fa2c70(struct s_144fa2c70_0 *a1)
{
    struct s_144fa2c70_34 *v1;
    struct s_144fa2dc0_0 *v2;
    uint8_t v3;
    uint32_t v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_14089d000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_144fa2dc0_0 *)v1->f0x12a8_64;
    v3 = (v2 != NULL) & (v1->f0x12b8_64 == (uint64_t)a1);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        sub_144fa2d00(a1, v2);
        if (a1->f0x6c4_32 == 0) {
            v4 = a1->f0x6c0_32;
            if (v4 == a1->f0x6c8_32) {
                return v4;
            }
        }
        return sub_144fa3ae0(a1);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
}

void sub_144fa2d00(void *a1, struct s_144fa2dc0_0 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5;
    struct s_144fa2dc0_2 *v4;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 1814) != 1), 0)) {
        v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
        v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
        local_18 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
        v4 = ((struct s_1406b61d0_2 *)(((char *)(a1)) + 64));
        v5 = (uint64_t)&local_18;
    } else {
        local_28 = *(uint128_t *)(((char *)(a1)) + 1024);
        v4 = ((struct s_1406b61d0_2 *)(((char *)(a1)) + 640));
        v5 = (uint64_t)&local_28;
        a1 = ((char *)(a1)) + 576;
    }
    sub_144fa2da0(a2, a1, v4, ((void *)(v5)));
    return;
}

void sub_144fa2da0(struct s_144fa2dc0_0 *a1, void *a2, struct s_144fa2dc0_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_144fa2dc0(a1, a2, a3, &local_18);
    return;
}

void sub_144fa2dc0(struct s_144fa2dc0_0 *a1, void *a2, struct s_144fa2dc0_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v3, v5, v8, v13, v14, v16, v17, v22, v23, v25, v76;
    uint128_t v2, v7, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73;
    uint32_t v4, v6, v10;
    uint8_t v9;
    void *v11, *v26, *v27, *v31, *v32, *v74;
    v256_t v12, v15, v18, v19, v20, v24, v28, v29, v30, v33;
    uint16_t v21, v75;
    uint8_t local_338[672];

    v1 = (uint64_t)local_338 & 0xffffffffffffffe0;
    v2 = *(uint128_t *)a4;
    v3 = (int32_t)a1->f0x12190_32;
    v4 = a1->f0x12194_32;
    v5 = (v3 << 2) + (uint64_t)g_1475e8f34;
    *(uint32_u *)v5 = v4;
    v6 = *(uint32_u *)v5;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v3 << 7;
    v9 = (v4 == 0) | (v6 != v4);
    v10 = (r15 & 0xffffffffffffff00) | v9;
    v11 = ((char *)((void *)g_1475e8f80)) + v8;
    v12 = *(v256_u *)(((char *)(a2)) + 32);
    v13 = v1 + 64;
    *(v256_t *)v13 = *(v256_u *)a2;
    v14 = v1 + 96;
    *(v256_t *)v14 = v12;
    v15 = *(v256_u *)(((char *)((void *)a3)) + 224);
    v16 = v1 + 128;
    *(v256_t *)v16 = *(v256_u *)(((char *)((void *)a3)) + 192);
    v17 = v1 + 160;
    *(v256_t *)v17 = v15;
    if (v9 == 0) {
        if ((uint8_t)sub_144e3daf0(v11, ((void *)(v13)), 128) != 0) goto L_b4;
    }
    v18 = *(v256_t *)v13;
    v19 = *(v256_t *)v14;
    v20 = *(v256_t *)v16;
    v21 = *(uint16_u *)&g_1475eacb8;
    *(v256_t *)(g_1475e8fe0 + v8) = *(v256_t *)v17;
    *(v256_t *)(g_1475e8fc0 + v8) = v20;
    *(v256_t *)(g_1475e8fa0 + v8) = v19;
    *(v256_t *)v11 = v18;
    if (__builtin_expect(!!(v21 != 0), 1)) {
        v22 = v1 + 56;
        *(ptr_u *)v22 = a4;
        v23 = (uint32_t)v21 >> 2;
        sub_144d9dcb0(a1, v21, 0);
        *(ptr_u *)(((char *)((void *)a1)) + (v23 << 3) + 64) = v11;
        *(uint16_u *)(((char *)((void *)a1)) + (v23 << 1) + 0x6200) = 128;
        a4 = *(ptr_u *)v22;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
        v10 = v10;
    }
L_b4:
    v24 = *(v256_u *)a3;
    *(v256_t *)(v1 + 224) = *(v256_u *)&a3->f0x20_32;
    v25 = v1 + 192;
    *(v256_t *)v25 = v24;
    v26 = ((char *)((void *)a3)) + 64;
    v27 = ((char *)((void *)a3)) + 96;
    v28 = *(v256_u *)v27;
    *(v256_t *)(v1 + 256) = *(v256_u *)v26;
    *(v256_t *)(v1 + 288) = v28;
    v29 = *(v256_u *)(((char *)((void *)a3)) + 160);
    *(v256_t *)(v1 + 320) = *(v256_u *)(((char *)((void *)a3)) + 128);
    *(v256_t *)(v1 + 352) = v29;
    *(uint128_t *)(v1 + 384) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(v1 + 400) = *(uint128_t *)a4;
    v30 = *(v256_u *)&a3->f0x100_32;
    *(v256_t *)(v1 + 448) = *(v256_u *)&a3->f0x120_32;
    *(v256_t *)(v1 + 416) = v30;
    v31 = ((char *)((void *)a3)) + 320;
    v32 = ((char *)((void *)a3)) + 352;
    v33 = *(v256_u *)v32;
    *(v256_t *)(v1 + 480) = *(v256_u *)v31;
    *(v256_t *)(v1 + 512) = v33;
    v34 = a3->f0x0_32;
    v35 = *(uint128_t *)v26;
    v36 = a3->f0x8_32;
    v37 = *(uint128_t *)v27;
    v38 = a3->f0x4_32;
    v39 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v40 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v41 = a3->f0x1c_32;
    v42 = a3->f0xc_32;
    v43 = a3->f0x2c_32;
    v44 = a3->f0x3c_32;
    v45 = a3->f0x14_32;
    v46 = a3->f0x10_32;
    v47 = a3->f0x18_32;
    v48 = a3->f0x28_32;
    v49 = a3->f0x20_32;
    v50 = a3->f0x24_32;
    v51 = a3->f0x38_32;
    v52 = a3->f0x30_32;
    v53 = a3->f0x34_32;
    *(uint128_t *)(v1 + 544) = v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v35))));
    *(uint128_t *)(v1 + 560) = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v39))));
    *(uint128_t *)(v1 + 576) = v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v39))));
    *(uint128_t *)(v1 + 592) = v_fmuladd32x4(v37, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v39))));
    v54 = a3->f0x100_32;
    v55 = *(uint128_t *)v31;
    v56 = a3->f0x108_32;
    v57 = *(uint128_t *)v32;
    v58 = a3->f0x104_32;
    v59 = *(uint128_t *)(((char *)((void *)a3)) + 336);
    v60 = *(uint128_t *)(((char *)((void *)a3)) + 368);
    v61 = a3->f0x11c_32;
    v62 = a3->f0x10c_32;
    v63 = a3->f0x12c_32;
    v64 = a3->f0x13c_32;
    v65 = a3->f0x114_32;
    v66 = a3->f0x110_32;
    v67 = a3->f0x118_32;
    v68 = a3->f0x128_32;
    v69 = a3->f0x120_32;
    v70 = a3->f0x124_32;
    v71 = a3->f0x138_32;
    v72 = a3->f0x130_32;
    v73 = a3->f0x134_32;
    *(uint128_t *)(v1 + 608) = v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v55))));
    *(uint128_t *)(v1 + 624) = v_fmuladd32x4(v57, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v59))));
    v74 = ((char *)((void *)g_1475e9580)) + v3 * 480;
    *(uint128_t *)(v1 + 640) = v_fmuladd32x4(v57, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v59))));
    *(uint128_t *)(v1 + 656) = v_fmuladd32x4(v57, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v59))));
    if ((uint8_t)v10 == 0) {
        if ((uint8_t)sub_144e3daf0(v74, ((void *)(v25)), 480) != 0) {
            return;
        }
    }
    memcpy(v74, ((void *)(v25)), 480);
    v75 = *(uint16_u *)&g_1475eacba;
    if (v75 == 0) {
        return;
    }
    v76 = (uint32_t)v75 >> 2;
    sub_144da8e20(a1, v75, 0);
    *(ptr_u *)(((char *)((void *)a1)) + (v76 << 3) + 0x5540) = v74;
    *(uint16_u *)(((char *)((void *)a1)) + (v76 << 1) + 0x70c0) = 480;
    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v75 & 3));
    return;
}

int32_t sub_144fa32f0(struct s_144fa32f0_0 *a1, struct s_144fa32f0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    void *v18, *v19, *v21, *v22, *v23;
    v256_t v20, v24, v25, v26;
    uint64_t v36;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v4 = *(uint128_t *)&a2->f0x30_32;
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
    v10 = a2->f0x30_32;
    v11 = a2->f0x34_32;
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v13 = a2->f0x38_32;
    v14 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0)))));
    v15 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v16;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v15;
    v17 = v_shuffle32x4(v4, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v17;
    v18 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v18 = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v9;
    v19 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v19 = v12;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_shuffle32x4(v14, 0x3f800000, 0, 1, 2, 4);
    if (a3 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v8;
        *(uint128_t *)(((char *)((void *)a1)) + 656) = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 672) = v12;
    } else {
        v20 = *(v256_u *)v18;
        *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)v19;
        *(v256_u *)(((char *)((void *)a1)) + 320) = v20;
        v21 = ((char *)((void *)a1)) + 640;
        *(uint128_t *)v21 = v8;
        v22 = ((char *)((void *)a1)) + 656;
        *(uint128_t *)v22 = v9;
        v23 = ((char *)((void *)a1)) + 672;
        *(uint128_t *)v23 = v12;
        *(uint128_u *)(((char *)((void *)a1)) + 896) = *(uint128_u *)v21;
        *(uint128_u *)(((char *)((void *)a1)) + 912) = *(uint128_u *)v22;
        *(uint128_u *)(((char *)((void *)a1)) + 928) = *(uint128_u *)v23;
        *(uint128_u *)(((char *)((void *)a1)) + 944) = *(uint128_u *)&a1->f0x2b0_32;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 768) = v16;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 800) = v15;
    v24 = *(v256_u *)&a1->f0x20_32;
    v25 = *(v256_u *)(((char *)((void *)a1)) + 256);
    v26 = *(v256_u *)(((char *)((void *)a1)) + 288);
    *(v256_u *)(((char *)((void *)a1)) + 576) = *(v256_u *)a1;
    *(v256_u *)(((char *)((void *)a1)) + 608) = v24;
    v27 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 624) = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27), *(uint128_u *)&a2->f0x30_32), 0x3f800000, 0, 1, 2, 4);
    *(v256_u *)(((char *)((void *)a1)) + 832) = v25;
    *(v256_u *)(((char *)((void *)a1)) + 864) = v26;
    v29 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)a1)) + 880) = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29), *(uint128_u *)&a2->f0x30_32), 0x3f800000, 0, 1, 2, 4);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
    if (__builtin_expect(!!(a1->f0x716_8 == 0), 0)) {
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, 0));
        v34 = v_shuffle32x4(v_fmul32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000)), 0, 0, 1, 6, 3);
    } else {
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v17));
        v34 = v_shuffle32x4(v4, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v17), 4, 5, 2, 3);
    }
    v35 = (uint32_t)v2;
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v37 = (uint32_t)v3;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = v_shuffle32x4(v34, ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
    v38 = (uint32_t)v1;
    v39 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v40 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v41 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v42 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v43 = (uint32_t)v14;
    v44 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v40, 0, v_fmul32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
    v45 = v_fmuladd32x4(v42, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v40, 0, v_fmul32x4(v39, v_shuffle32x4(v3, v3, 1, 1, 5, 5)))));
    v46 = v_fmuladd32x4(v42, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v40, 0, v_fmul32x4(v39, v_shuffle32x4(v3, v3, 2, 2, 6, 6)))));
    v47 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v40)));
    v48 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v44, v44, 0, 0, 5, 5), v_shuffle32x4(v44, v44, 3, 3, 7, 7));
    v49 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v45, v45, 0, 0, 5, 5), v_shuffle32x4(v45, v45, 3, 3, 7, 7));
    v50 = v_shuffle32x4(v44, v46, 2, 6, 3, 7);
    v51 = v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v46, v46, 0, 0, 5, 5), v_shuffle32x4(v46, v46, 3, 3, 7, 7));
    v52 = v_fmuladd32x4(v51, v51, v_fmuladd32x4(v49, v49, v_fmul32x4(v48, v48)));
    v53 = rsqrtps(v52);
    v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
    v55 = v_fmul32x4(v54, v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v47, v47, 0, 0, 5, 5), v_shuffle32x4(v47, v47, 3, 3, 7, 7)));
    v56 = v_fmul32x4(v54, v48);
    v57 = v_fmul32x4(v54, v51);
    v58 = v_fmul32x4(v54, v49);
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = v56;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = v58;
    *(uint128_t *)(((char *)((void *)a1)) + 1504) = v57;
    *(uint128_t *)(((char *)((void *)a1)) + 1520) = v55;
    v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
    v60 = a1->f0x4_32;
    v61 = a1->f0x1c_32;
    v62 = a1->f0x2c_32;
    v63 = a1->f0x3c_32;
    v64 = a1->f0xc_32;
    v65 = a1->f0x0_32;
    v67 = a1->f0x14_32;
    v66 = a1->f0x8_32;
    v68 = a1->f0x10_32;
    v69 = a1->f0x18_32;
    v70 = a1->f0x24_32;
    v71 = a1->f0x20_32;
    v72 = a1->f0x28_32;
    v73 = a1->f0x34_32;
    v74 = a1->f0x30_32;
    v75 = a1->f0x38_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1296) = v_fmuladd32x4(v57, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = v_fmuladd32x4(v57, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
    v76 = v_shuffle32x4(v58, v55, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = v_fmuladd32x4(v57, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v70, v70, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = v_fmuladd32x4(v57, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1376) = v_shuffle32x4(v59, v76, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v_shuffle32x4(v59, v76, 2, 6, 3, 7);
    v77 = v_shuffle32x4(v58, v55, 2, 6, 3, 7);
    v78 = v_shuffle32x4(v56, v57, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = v_shuffle32x4(v78, v77, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1424) = v_shuffle32x4(v78, v77, 2, 6, 3, 7);
    v79 = v_shuffle32x4(v45, v47, 2, 6, 3, 7);
    v80 = v_shuffle32x4(v50, v79, 0, 4, 1, 5);
    v81 = v_fsub32x4(v_shuffle32x4(v50, v79, 2, 6, 3, 7), v80);
    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v80);
    v87 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1440) = v86;
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v81);
    v92 = v_shuffle32x4(v86, v86, 2, 2, 7, 7);
    v93 = v_shuffle32x4(v86, v86, 0, 0, 5, 5);
    v94 = v_shuffle32x4(v91, v91, 2, 2, 7, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = v91;
    v95 = v_shuffle32x4(v91, v91, 0, 0, 5, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = v_shuffle32x4(v93, v95, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_shuffle32x4(v93, v95, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_shuffle32x4(v92, v94, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = v_shuffle32x4(v92, v94, 2, 6, 3, 7);
    v96 = a1->f0x2b4_32;
    v97 = a1->f0x2bc_32;
    v98 = a1->f0x2b0_32;
    v99 = a1->f0x2b8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v56;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = v58;
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = v57;
    v100 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v42, v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v41, v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v40, v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v39))));
    v101 = v_shuffle32x4(v45, v100, 2, 6, 3, 7);
    v102 = v_fmul32x4(v54, v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 5, 5), u128(0x3f800000bf800000, 0xbf8000003f800000), v_shuffle32x4(v100, v100, 3, 3, 7, 7)));
    v103 = v_shuffle32x4(v50, v101, 0, 4, 1, 5);
    v104 = v_shuffle32x4(v58, v102, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = v102;
    v105 = v_shuffle32x4(v58, v102, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = v_shuffle32x4(v59, v104, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v59, v104, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = v_shuffle32x4(v78, v105, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_shuffle32x4(v78, v105, 2, 6, 3, 7);
    v106 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v103);
    v111 = v_fsub32x4(v_shuffle32x4(v50, v101, 2, 6, 3, 7), v103);
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = v110;
    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = rsqrtps(v114);
    v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111);
    v117 = v_shuffle32x4(v110, v110, 0, 0, 5, 5);
    v118 = v_shuffle32x4(v110, v110, 2, 2, 7, 7);
    v119 = v_shuffle32x4(v116, v116, 0, 0, 5, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = v116;
    v120 = v_shuffle32x4(v116, v116, 2, 2, 7, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1232) = v_shuffle32x4(v117, v119, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = v_shuffle32x4(v117, v119, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = v_shuffle32x4(v118, v120, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = v_shuffle32x4(v118, v120, 2, 6, 3, 7);
    return sub_144fa2c70(a1);
}

int32_t sub_144fa3ae0(struct s_144fa3ae0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v8, v65, v73, v83;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v69, v70, v71, v72;
    uint64_t v21, v28, v67, v75, v77, v79, v81, v82;
    void *v29, *v68;
    uint32_t v66;
    uint16_t v74, v78;
    struct s_144fa3ae0_34 *v76, *v80;
    uint8_t local_178[160];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm15;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = a1->f0x6c8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (~a1->f0x6c0_32 | a1->f0x6c4_32) & v1;
        if (v2 != 0) {
            v3 = a1->f0x54_32;
            v4 = a1->f0x64_32;
            v5 = a1->f0x6c_32;
            v6 = a1->f0x74_32;
            v7 = a1->f0x44_32;
            v8 = *(uint32_u *)&g_146cae568;
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v13 = a1->f0x40_32;
            v14 = a1->f0x48_32;
            v15 = a1->f0x4c_32;
            v16 = a1->f0x50_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = a1->f0x58_32;
            v19 = a1->f0x5c_32;
            v20 = a1->f0x78_32;
            v21 = (uint64_t)v8 << 4;
            *(uint128_t *)&local_178[32] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            *(uint128_t *)&local_178[16] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            *(uint128_t *)local_178 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            *(uint128_t *)&local_178[64] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v22 = a1->f0x60_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = a1->f0x68_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = a1->f0x70_32;
            v27 = a1->f0x7c_32;
            *(uint128_t *)&local_178[48] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            __chkstk();
            v28 = (uint64_t)local_178 - v21;
            if (__builtin_expect(!!(v8 != 1), 0)) {
                *(uint128_t *)&local_178[80] = v25;
                *(uint128_t *)&local_178[96] = v9;
                *(uint128_t *)&local_178[112] = v11;
                *(uint128_t *)&local_178[128] = v23;
                *(uint128_t *)&local_178[144] = v17;
                memset(((void *)(v28)), 0, v21);
                v17 = *(uint128_t *)&local_178[144];
                v23 = *(uint128_t *)&local_178[128];
                v11 = *(uint128_t *)&local_178[112];
                v9 = *(uint128_t *)&local_178[96];
                v25 = *(uint128_t *)&local_178[80];
                if (v8 == 0) goto L_b5;
            } else {
                *(uint128_t *)v28 = 0;
            }
            v29 = ((char *)((void *)a1)) + 1600;
            v30 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v10, *(uint128_u *)&local_178[48]))));
            v31 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v9, v17, v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v10, *(uint128_u *)&local_178[32]))));
            v32 = v_shuffle32x4(v31, v31, 3, 2, 5, 4);
            v33 = v_fmuladd32x4(v11, v25, v_fmuladd32x4(v9, v23, v_fmuladd32x4(v12, *(uint128_t *)local_178, v_fmul32x4(v10, *(uint128_u *)&local_178[16]))));
            v34 = v_shuffle32x4(v30, v30, 1, 0, 7, 6);
            v35 = v_shuffle64x2(v31, v31, 1, 2);
            v36 = v_shuffle64x2(v33, v33, 1, 2);
            v37 = v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v10, *(uint128_u *)&local_178[64]))));
            v38 = v_shuffle32x4(v33, v33, 1, 0, 7, 6);
            v39 = v_shuffle32x4(v37, v37, 3, 2, 5, 4);
            v40 = v_shuffle64x2(v37, v37, 1, 2);
            v41 = v_fmul32x4(v38, v39);
            v42 = v_fmul32x4(v32, v38);
            v43 = v_fmul32x4(v34, v32);
            v44 = v_shuffle64x2(v41, v41, 1, 2);
            v45 = v_fneg32x4(v35);
            v46 = v_fmuladd32x4(v30, v44, v_fneg32x4(v_fmul32x4(v30, v41)));
            v47 = v_fneg32x4(v40);
            v48 = v_shuffle64x2(v42, v42, 1, 2);
            v49 = v_fneg32x4(v30);
            v50 = v_fmuladd32x4(v49, v48, v_fmul32x4(v42, v30));
            v51 = v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 7, 6), v39);
            v52 = v_fmul32x4(v34, v39);
            v53 = v_shuffle64x2(v51, v51, 1, 2);
            v54 = v_fmuladd32x4(v49, v53, v_fmul32x4(v51, v30));
            v55 = v_fmuladd32x4(v_fneg32x4(v53), v36, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), v51, v_fmuladd32x4(v48, v40, v_fmuladd32x4(v47, v42, v_fmuladd32x4(v45, v44, v_fmul32x4(v35, v41)))))));
            v56 = v_shuffle64x2(v43, v43, 1, 2);
            v57 = v_shuffle64x2(v52, v52, 1, 2);
            v58 = v_fmul32x4(v34, v_shuffle32x4(v33, v33, 3, 2, 5, 4));
            v59 = v_shuffle64x2(v58, v58, 1, 2);
            v60 = v_fmul32x4(v55, v30);
            v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v60, v60, 2, 2, 6, 6)));
            v63 = rcpps(v62);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v65 = 1;
            v66 = 0;
            v67 = v28;
            do {
                if ((v65 & v2) != 0) {
                    v68 = ((char *)(v29)) + ((int64_t)v66 << 4);
                    v69 = *(uint32_u *)(((char *)(v68)) + 4);
                    v70 = *(uint32_u *)(((char *)(v68)) + 12);
                    v71 = *(uint32_u *)v68;
                    v72 = *(uint32_u *)(((char *)(v68)) + 8);
                    *(uint128_t *)v67 = v_fmuladd32x4(v_fmul32x4(v64, v_fmuladd32x4(v45, v57, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v52), v35, v_fmuladd32x4(v47, v56, v_fmuladd32x4(v43, v40, v_fneg32x4(v_shuffle64x2(v54, v54, 1, 2)))))))), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v64, v55), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v64, v_fmuladd32x4(v35, v59, v_fneg32x4(v_fmuladd32x4(v58, v35, v_fmuladd32x4(v36, v56, v_fneg32x4(v_fmuladd32x4(v36, v43, v_shuffle64x2(v50, v50, 1, 2)))))))), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v64, v_fmuladd32x4(v_fneg32x4(v59), v40, v_fneg32x4(v_fmuladd32x4(v47, v58, v_fmuladd32x4(v_fneg32x4(v57), v36, v_fmuladd32x4(v52, v36, v_fneg32x4(v_shuffle64x2(v46, v46, 1, 2)))))))), v_shuffle32x4(v69, v69, 0, 0, 0, 0)))));
                }
                v73 = v66 + 1;
                v65 = v65 << 1;
                v66 = v73;
                v67 = v67 + 16;
            } while (v8 != (uint32_t)v66);
            v74 = *(uint16_u *)&g_1475e8f30;
            if (v74 != 0) {
                v75 = (uint32_t)v74 >> 2;
                v76 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                sub_144da8e20(v76, v74, sub_144e3d460(v76, v74, ((void *)(v28)), v21));
                v77 = (uint64_t)v76 + (v75 << 1) + 0x70c0;
                *(uint16_u *)v77 = 0;
            }
        }
    } else {
        v78 = *(uint16_u *)&g_1475e8f30;
        if (v78 != 0) {
            v79 = (uint32_t)v78 >> 2;
            v80 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v81 = (uint64_t)v80 + (v79 << 3) + 0x5540;
            if (*(uint64_u *)v81 != (uint64_t)&g_1475e8ef0) {
                *(ptr_u *)v81 = (void *)&g_1475e8ef0;
                v80->f0x20_64 = v80->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v78 & 3));
                sub_144da8e20(v80, v78, 0);
                v82 = (uint64_t)v80 + (v79 << 1) + 0x70c0;
                *(uint16_u *)v82 = 0;
            }
        }
    }
L_b5:
    v83 = a1->f0x6c8_32;
    a1->f0x6c0_32 = v83;
    a1->f0x6c4_32 = 0;
    return v83;
}

void sub_144fa3fa0(void *a1, struct s_144fa3fa0_1 *a2)
{
    struct s_142feecc0_0 *v1;
    void *v2, *v4;
    uint64_t v3, v7, v19, v21, v23;
    uint32_t v5, v25, v27;
    struct s_144fa3fa0_33 *v6;
    float v8, v9, v10, v11, v12, v15;
    uint128_t v13, v14, v16, v17, v18, v20, v22, v24;
    struct s_144fa3fa0_32 *v26;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = ((char *)((void *)v1)) + 112;
    local_58 = *(uint128_t *)v2;
    sub_144dc3790(&local_58, &local_68);
    v3 = *(uint64_u *)(a2->f0x0_64 + 656);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145955790), 0)) {
        if (__builtin_expect(!!(v3 != (uint64_t)class_1464a6520__vf82), 1)) {
            ((fn_t)v3)(a2, a1);
        } else {
            class_1464a6520__vf82((struct class_1464a6520 *)a2, a1);
        }
    }
    v4 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0) {
        a2->f0x8b_8 = a2->f0x8b_8 | 2;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_144fa4300(a2) != 0), 0)) {
            v5 = a2->f0x464_32;
            if (v5 != 0) {
                v6 = ((struct s_1400b2080_32 *)(((char *)((void *)a2)) + 1136));
                v7 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 6);
                do {
                    local_78 = *(uint128_t *)v2;
                    sub_1400ff730(((struct s_1400ff730_0 *)(v6)), &local_78);
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) == 0) goto continue_b43;
                    v8 = v6->f0x40_f32;
                    v9 = *(float_u *)(((char *)((void *)v6)) + ((uint32_t)a2->f0xd3_8 & 4) + 72);
                    if (!(0.0f >= v8)) {
                        if (!(v8 * v8 >= v9)) goto L_b38;
                    }
                    v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 99))(a2));
                    if (0.0f >= v10) {
                        a2->f0x88_8 = a2->f0x88_8 | 0x80;
                    } else if (v9 >= v10 * v10) {
                        a2->f0x88_8 = a2->f0x88_8 | 0x80;
                    }
                L_b38:
                    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 98))(a2, v1));
                    if (!(0.0f >= v11)) {
                        if (!(v11 * v11 >= v9)) goto continue_b43;
                    }
                    v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 99))(a2));
                    if (!(0.0f >= v12)) {
                        if (!(v9 >= v12 * v12)) goto continue_b43;
                    }
                    a2->f0x89_8 = a2->f0x89_8 | 2;
                continue_b43:
                    v6 = ((struct s_1400b2080_32 *)(((char *)((void *)v6)) + 96));
                    v7 = v7 - 96;
                } while (v7 != 0);
            }
        } else {
            if (__builtin_expect(!!((a2->f0xd3_8 & 2) != 0), 0)) {
                sub_1401013c0(&local_88, ((struct s_1401013c0_1 *)(v4)));
            } else {
                sub_144fa4390(a2, &local_88);
            }
            v13 = v_fsub32x4(local_88, local_68);
            v14 = v_fmul32x4(v13, v13);
            if ((a2->f0xd3_8 & 4) != 0) {
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            } else {
                v16 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            }
            ((void (*)(FD_ANYARGS))sub_144fa4340)(a2, v1,   &v18);
            if (!(0.0f >= as_f32((uint32_t)v18))) {
                if (!(as_f32((uint32_t)v18) * as_f32((uint32_t)v18) >= v15)) goto L_b14;
            }
            v19 = *(uint64_u *)(a2->f0x0_64 + 792);
            if (__builtin_expect(!!(v19 != (uint64_t)sub_1400ff250), 0)) {
                v20 = ((fn_t)v19)(a2, 0.0);
            } else {
                v20 = a2->f0xb8_32;
            }
            if (0.0f >= as_f32((uint32_t)v20)) {
                a2->f0x88_8 = a2->f0x88_8 | 0x80;
            } else if (v15 >= as_f32((uint32_t)v20) * as_f32((uint32_t)v20)) {
                a2->f0x88_8 = a2->f0x88_8 | 0x80;
            }
        L_b14:
            v21 = *(uint64_u *)(a2->f0x0_64 + 784);
            if (__builtin_expect(!!(v21 != (uint64_t)sub_1400ff240), 0)) {
                v22 = ((fn_t)v21)(a2, v1);
            } else {
                v22 = a2->f0xc0_32;
            }
            if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)v22))), 1)) {
                if (!(as_f32((uint32_t)v22) * as_f32((uint32_t)v22) >= v15)) goto L_b23;
            }
            v23 = *(uint64_u *)(a2->f0x0_64 + 792);
            if (__builtin_expect(!!(v23 != (uint64_t)sub_1400ff250), 0)) {
                v24 = ((fn_t)v23)(a2, 0.0);
            } else {
                v24 = a2->f0xb8_32;
            }
            if (0.0f >= as_f32((uint32_t)v24)) {
                a2->f0x89_8 = a2->f0x89_8 | 2;
            } else if (v15 >= as_f32((uint32_t)v24) * as_f32((uint32_t)v24)) {
                a2->f0x89_8 = a2->f0x89_8 | 2;
            }
        }
    L_b23:
        v25 = a2->f0x88_32;
        if ((int8_t)v25 <= -1) {
            return;
        }
        v26 = (struct s_144fa3fa0_32 *)a2->f0x250_64;
        if (v26 == NULL) {
            return;
        }
        v27 = v26->f0xa8_32;
        if (!((v27 >> 23) & 1)) {
            if ((uint8_t)sub_144f9a2a0((uint16_t)v27, v26->f0xdc_32) != 0 && (a2->f0xe1_8 & 0x20) != 0) {
                a2->f0x88_32 = v25 | 0x100;
            }
        }
    }
    return;
}

int32_t sub_144fa4300(struct s_144fa4300_0 *a1)
{
    uint32_t v1;
    struct s_145311e80_0 *v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = a1->f0x464_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136));
    v3 = v1;
    for (;;) {
        v4 = (uint8_t)sub_145311e80(v2);
        if (v4 != 0) break;
        v2 = ((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 96));
        v5 = v3 - 1;
        if (v3 == 1) break;
        v3 = v5;
    }
    return (uint32_t)v4;
}

void sub_144fa4340(struct s_144fa4340_0 *a1, struct s_142feecc0_0 *a2)
{
    uint64_t v1;

    if (a1->f0x228_8 == 1) {
        if (a1->f0x200_f32 > 0.0f) {
            return;
        }
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 768);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_145ee3490), 1)) {
        return;
    }
    if (v1 == (uint64_t)class_1464a6520__vf96) {
        ((float (*)(FD_ANYARGS))class_1464a6520__vf96)((struct class_1464a6520 *)a1, a2, class_1464a6520__vf96); return;
    }
    ((fn_t)v1)(a1, a2, class_1464a6520__vf96); return;
}

void sub_144fa4390(struct s_144fa4390_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 344);
    if (v2 != (uint64_t)sub_1452e2040) {
        if (v2 != (uint64_t)class_1464a6520__vf43) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, a2, class_1464a6520__vf43)   == 0), 0)) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a2); return;
            }
            v1 = (void *)a1->f0x0_64;
        } else if ((uint8_t)class_1464a6520__vf43((struct class_1464a6520 *)a1) == 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a2); return;
        }
    } else if (((a1->f0x8c_32 & 0x800) | (a1->f0xdc_32 & 0x20)) == 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a2); return;
    }
    v3 = *(uint64_u *)(((char *)(v1)) + 312);
    if (v3 == (uint64_t)class_1464a6520__vf39) {
        ((void * (*)(FD_ANYARGS))class_1464a6520__vf39)((struct class_1464a6520 *)a1, a2, 128); return;
    }
    if (v3 != (uint64_t)sub_144fa0550) {
        ((fn_t)v3)(a1, a2, sub_144fa0550); return;
    }
    ((void * (*)(FD_ANYARGS))sub_144fa0550)(a1, a2, 80); return;
}

float class_1464a6520__vf96(struct class_1464a6520 *self, struct s_142feecc0_0 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = (uint64_t)self->vt->vf43;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1464a6520__vf43), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1464de9c0__vf43), 0)) {
            v2 = ((fn_t)v1)(self);
        } else {
            v2 = class_1464de9c0__vf43((struct class_1464de9c0 *)self);
        }
    } else {
        v2 = class_1464a6520__vf43(self);
    }
    v3 = sub_144fa4520(((struct class_1464de9c0 *)(self)), a2, (uint8_t)((self->f0xd8_32 >> 13) & 1) & (uint8_t)v2);
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) <= 0.0f), 0, 32), v3, (uint128_t)*(uint32_u *)&g_1499f7290));
}

uint64_t class_1464a6520__vf43(struct class_1464a6520 *self)
{
    struct s_144fa44e0_32 *v1;
    uint32_t v2;

    if ((self->f0x981_8 & 2) == 0) {
        v1 = (struct s_144fa44e0_32 *)self->f0xa28_64;
        if (v1 == NULL || (v1->f0x94_8 & 1) == 0) {
            v2 = (self->f0x8c_32 & 0x800) | (self->f0xdc_32 & 0x20);
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        }
    }
    return 0;
}

float sub_144fa4520(struct s_144fa4520_0 *a1, struct s_142feecc0_0 *a2, uint8_t a3)
{
    struct s_1400ff2c0_3 *v1;
    struct s_144fa46c0_1 *v2;
    struct s_144fa46c0_0 *v3;
    struct s_144fa4840_0 *v4;
    uint128_t v5;
    uint8_t local_38[16];

    v1 = (struct s_1400ff2c0_3 *)sub_144fa45a0(a1);
    v2 = (struct s_144fa46c0_1 *)a1->f0xa28_64;
    v3 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    *(uint128_u *)local_38 = 0;
    v4 = (struct s_144fa4840_0 *)sub_144fa46c0(v3, v2, a2, v1, *(uint64_u *)local_38, __unset(stack_30));
    v5 = sub_144fa4840(v4, v1, a2, a1->f0x988_32, a3);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v5)), 0)) {
        v5 = a1->f0xb4_32;
    }
    return as_f32((uint32_t)v5) + a1->f0xb44_f32;
}

void *sub_144fa45a0(struct s_144fa45a0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144fa45d0(((char *)((void *)a1)) + 2432);
    if (v1 == NULL) {
        return sub_144fa4640(a1->f0x58_32);
    }
    return v1;
}

uint64_t sub_144fa45d0(void *a1)
{
    return sub_144fa45e0(((struct s_1401013c0_1 *)(((char *)(a1)) + 16)), 1);
}

uint64_t sub_144fa45e0(struct s_144fa45e0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_144fa4610(a1) == 0) {
            return 0;
        }
    }
    return ((uint64_t)(sub_144fa4640(a1->f0x28_32)));
}

uint64_t sub_144fa4610(struct s_144fa4610_0 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0x10_32 << 25) >> 25;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        if ((a1->f0x14_8 & 1) != 0) {
            return ((uint64_t)(sub_145311e80(a1)));
        }
    } else if ((int32_t)v1 < 5) {
        return ((uint64_t)(sub_145311e80(a1)));
    }
    return 0;
}

void *sub_144fa4640(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_144fa4640_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 1)) {
                return v6;
            }
        }
    }
    return NULL;
}

void *sub_144fa46c0(struct s_144fa46c0_0 *a1, struct s_144fa46c0_1 *a2, struct s_142feecc0_0 *a3, struct s_1400ff2c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_144fa46c0_32 *v5;
    struct s_140a35080_2 *v6;
    struct s_144fa46c0_33 *v7;
    struct s_1400ff2c0_1 *v8;
    struct s_142feecc0_0 *v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a2->f0x10_32;
    v2 = a6;
    v3 = a5;
    v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x250_64)), a1->f0x258_16, v1);
    if (v4 != NULL) {
        return v4;
    }
    v5 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
    v6 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x2c8_64)), v5->f0x2d0_16, v1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_140100410(&local_5c, a3, a4, v6, v3, v2);
        v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x250_64)), a1->f0x258_16, local_5c);
    } else {
        v4 = NULL;
    }
    if (a3 == NULL || v4 != NULL) {
        return v4;
    }
    v7 = ((struct s_140100070_33 *)(*(ptr_u *)&g_14ab7f650));
    v8 = (struct s_1400ff2c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x328_64)), v7->f0x330_16, a2->f0x10_32);
    if (v8 != NULL) {
        if (__builtin_expect(!!((a2->f0x94_8 & 0x10) != 0), 0)) {
            v9 = (struct s_142feecc0_0 *)sub_142feecc0(a3, 1);
            a3 = v9 != NULL ? v9 : a3;
        }
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_58, local_48);
        sub_1400ff2c0(((uint64_t)(&local_5c)), v8, ((uint64_t)(local_48)), a4);
        return sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x250_64)), a1->f0x258_16, local_5c);
    }
    return NULL;
}

float sub_144fa4840(struct s_144fa4840_0 *a1, struct s_144fa4840_1 *a2, struct s_144fa4840_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    bool v3;
    uint128_t v4;
    float v5, v6, v7, v8, v17;
    uint32_t v9, v10;
    struct s_144fa4840_32 *v11;
    struct s_144fa4840_33 *v12;
    struct s_141287ac0_0 *v13;
    struct s_144fa4840_34 *v14;
    struct s_144fa4840_35 *v15;
    uint64_t v16;
    uint32_t local_4c;

    v1 = a5;
    v2 = v1;
    v3 = a2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (a1 == NULL) {
            v4 = 0xbf800000;
            goto L_b21;
        }
    } else {
        local_4c = 0xbf800000;
        if ((uint8_t)sub_144fa4ae0(a2, a4, &local_4c) != 0) {
            v5 = as_f32(local_4c);
            if (v5 > 0.0f) {
                v4 = (uint128_t)as_u32(v5);
                goto L_b14;
            }
        }
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v4 = 0xbf800000;
            goto L_b9;
        }
    }
    v6 = a1->f0x10_f32;
    if (__builtin_expect(!!(!(v6 >= 0.0f)), 1)) {
        v4 = 0xbf800000;
    } else if (a3 == NULL) {
        v4 = (uint128_t)as_u32(v6);
    } else {
        v7 = a1->f0x18_f32;
        if (v7 > 0.0f) {
            if (sub_144e58940(a3->f0x9c_32) != 0) {
                v8 = v7;
            } else {
                v8 = -0.0f;
            }
            v4 = (uint128_t)as_u32(v6 + v8);
        } else {
            v4 = (uint128_t)as_u32(v6);
        }
    }
    v9 = a1->f0xa4_32;
    if (__builtin_expect(!!(v3 || (v9 & 2) != 0), 0)) {
        v10 = v9;
    } else {
    L_b9:
        if (a2->f0x30_8 == 4) {
            v11 = (struct s_144fa4840_32 *)sub_144fa4a90(a2->f0x9c_32);
            if (v11 != NULL) {
                ((int32_t (*)(FD_ANYARGS))sub_143afeac0)(v11->f0x18_64, v11->f0xe0_32, a3,   &v4);
            }
            v12 = (struct s_144fa4840_33 *)sub_144fa1860(a3->f0x9c_32);
            if (v12 != NULL && (((uint32_t)v12->f0xe50_64 & 2) | (uint64_t)((uint32_t)v12->f0xe40_64 & 0x8000)) != 0) {
                v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.2f), 0, 32);
            }
        }
    L_b14:
        if (a1 == NULL) goto L_b20;
        v10 = a1->f0xa4_32;
    }
    if (__builtin_expect(!!(!v3 && a4 == 2), 0)) {
        if ((v10 & 0x2000) != 0) {
            if (a2->f0x30_8 != 4) goto L_b20;
            v13 = (struct s_141287ac0_0 *)sub_144fa4a90(a2->f0x9c_32);
            if (v13 == NULL) goto L_b20;
            v2 = v1 & (uint8_t)sub_141287ac0(v13, a3, 0, 0);
            goto L_b20;
        }
    }
    if (!v3) {
    L_b20:
        v14 = (struct s_144fa4840_34 *)sub_144de6230(a2->f0x9c_32);
        if (__builtin_expect(!!(v14 != NULL && v14->f0x30_8 == 2), 0)) {
            v15 = (struct s_144fa4840_35 *)sub_1450da490(v14->f0x9c_32);
            if (v15 != NULL && v15->f0xc08_32 == 7) {
                v16 = sub_144dc06c0(v15->f0xc14_32);
                if ((uint32_t)v16 < *(uint32_u *)&g_1499f7314) {
                    v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)&g_1499f7318), 0, 32);
                }
            }
        }
    }
L_b21:
    if (v2 == 0) {
        v17 = -1.0f;
    } else {
        v17 = as_f32((uint32_t)sub_144fa4b60(a1, a2, a3));
    }
    return f32_max_x86(as_f32((uint32_t)v4), v17);
}

void *sub_144fa4a90(uint32_t a1)
{
    uint16_t v1;
    struct s_144fa4a90_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140adfb80_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0xb8_64 + v2->f0xb0_64);
        }
    }
    return NULL;
}

int32_t sub_144fa4ae0(struct s_144fa4ae0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144fa4ae0_32 *v1;

    *(uint32_u *)a3 = 0xbf800000;
    v1 = (struct s_144fa4ae0_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fa4b30(((void *)(v1->f0x1e0_64)), a2, a3);
}

int32_t sub_144fa4b30(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    bool v1;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        rax = sub_1440ca8d0(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v1 & (uint8_t)rax);
}

float sub_144fa4b60(struct s_144fa4b60_0 *a1, struct s_144fa4b60_1 *a2, struct s_144fa4b60_2 *a3)
{
    struct s_144fa4b60_32 *v1;
    struct s_144fa4b60_33 *v2;
    float v3, v4, v6, v7;
    uint32_t v5;
    uint32_t local_4c;

    if (a2 != NULL) {
        if ((uint8_t)sub_144fa4c70(a2) != 0) {
            return *(float_u *)(*(uint64_u *)&g_14ab7f650 + 968);
        }
        v1 = (struct s_144fa4b60_32 *)sub_144fa4e80(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1400ff530(((struct s_1400ff530_0 *)(v1->f0x1e0_64)), &local_4c);
            if (local_4c != 0) {
                return *(float_u *)(*(uint64_u *)&g_14ab7f650 + 968);
            }
        }
        v2 = (struct s_144fa4b60_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
        if (v2 != NULL) {
            v3 = v2->f0x118_f32;
            if (v3 >= 0.0f) {
                if (a1 == NULL) {
                    return v3;
                }
                v4 = 0.0f;
                v5 = as_u32(v3);
                goto L_b7;
            }
        }
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return -1.0f;
    }
    v6 = a1->f0x3c_f32;
    if (!(v6 >= 0.0f)) {
        v4 = 0.0f;
        v5 = 0xbf800000;
    } else {
        v4 = 0.0f;
        v5 = as_u32(v6);
    }
L_b7:
    if (a3 == NULL) {
        return as_f32(v5);
    }
    v7 = a1->f0x18_f32;
    if (!(v7 > v4)) {
        return as_f32(v5);
    }
    if (sub_144e58940(a3->f0x9c_32) == 0) {
        v7 = -0.0f;
    }
    return as_f32(v5) + v7;
}

int8_t sub_144fa4c70(struct s_144fa4df0_1 *a1)
{
    return sub_144fa4c80(a1, 43);
}

int8_t sub_144fa4c80(struct s_144fa4df0_1 *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_144fa4df0(&local_18, a1);
    return (local_18 >> ((uint64_t)a2 & 0x3f)) & 1;
}

uint64_t sub_144fa4cb0(struct s_144fa4cb0_0 *a1, struct s_144fa4cb0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_144fa4cb0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = sub_144fa4d10(a2);
    }
    v2 = (struct s_144fa4cb0_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    return ((uint64_t)(sub_1400ff550(((struct s_1400ff550_0 *)(a1->f0x370_64)), a1->f0x378_16, v3, (uint8_t)v1)));
}

int32_t sub_144fa4d10(struct s_144fa4d10_0 *a1)
{
    struct s_144fa4da0_0 *v1;
    struct s_144fa4d10_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_144e8f3d0_0 *v5;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xb0_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_144fa4da0_0 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fa4d10_32 *)sub_144fa4da0(v1);
    if ((void *)v2 == v1) {
        return 0;
    }
    v3 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1490904a0)));
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
        v5 = (struct s_144e8f3d0_0 *)v2->f0x48_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_144e8f2f0(v5, ((struct s_140001830_35 *)(&g_1490904c0))) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void *sub_144fa4da0(struct s_144fa4da0_0 *a1)
{
    struct s_144fa4da0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144fa4da0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return (void *)a1;
    }
    v2 = v1->f0x4a8_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            return NULL;
        }
        return *(ptr_u *)v3;
    }
    return (void *)a1;
}

void sub_144fa4df0(void *a1, struct s_144fa4df0_1 *a2)
{
    struct s_144fa4df0_35 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)a1 = 0;
    }
    v1 = (struct s_144fa4df0_35 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144fa4ef0(((struct s_144fa4ef0_0 *)(*(uint64_u *)&g_14ab7f650)), a2, a1); return;
    }
    *(uint64_u *)a1 = v1->f0x120_64;
    return;
}

void *sub_144fa4e80(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40a + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144fa4ef0(struct s_144fa4ef0_0 *a1, struct s_144fa4cb0_1 *a2, void *a3)
{
    struct s_144fa4ef0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_130[258];

    v1 = (struct s_144fa4ef0_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(a1)), a2, 0);
    if ((uint8_t)sub_144fa5000(((struct s_140057970_32 *)(a1->f0x388_64)), a1->f0x390_16, v1, a3) == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = v1->f0xa8_32;
            v3 = v2 != 0 ? v2 : 0xd4ab8be7;
        } else {
            v3 = 0xd4ab8be7;
        }
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, a2);
        sub_144fa5080(((struct s_1400704c0_1 *)(local_130)), ((struct s_1413a1940_33 *)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x3a0_64)), a1->f0x3a8_16, v3))), a3);
    }
    return;
}

int8_t sub_144fa5000(struct s_144fa5000_0 *a1, uint16_t a2, struct s_144fa5000_2 *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7;
    struct s_144fa5000_0 *v3;
    void *v5;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v1 = a3->f0xa8_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = a2;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 4);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= v1 ? v4 : ~v4 + v2;
        v3 = (struct s_144fa5000_0 *)(v6 < v1 ? (uint64_t)v5 + 16 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v3->f0x0_32 == v1) {
        v7 = v3->f0x8_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
    return 0;
}

void sub_144fa5080(struct s_144e6e530_1 *a1, struct s_144fa5080_1 *a2, void *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct class_146600350 *v6;

    *(uint64_u *)a3 = 0;
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)a3 = a2->f0x0_64;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2->f0x8_64 + v2;
        v6 = ((struct class_146600350 *)(*(ptr_u *)(v5 + 8)));
        if (v6 == NULL) goto continue_b6;
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v6, a1) != 0), 0)) {
            *(uint64_u *)a3 = *(uint64_u *)v5;
            break;
        }
        v4 = a2->f0x10_16;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

void sub_144fa5100(uint64_t a1, struct s_144fa5100_1 *a2)
{
    uint32_t v1, v2, v5, v7, v8;
    uint8_t v3;
    uint16_t v4;
    struct s_144fa5100_32 *v6;
    uint64_t v9, v10, v28;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27;
    uint64_t local_20;

    v1 = a2->f0x88_32;
    v2 = a2->f0x70_32 == 9 ? v1 : v1 & 0xffffffdf;
    a2->f0x88_32 = v2 & 0xffff7bff;
    if (((uint8_t)v2 & 0x40) == 0) {
        a2->f0x230_32 = 0;
    }
    if (__builtin_expect(!!((v2 >> 12) & 1), 0)) {
        v3 = a2->f0x2ea_8;
        if (v3 != 0) {
            v4 = a2->f0x2e8_16;
            if (v4 != 0) {
                sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_20, v4, v3);
                if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_20))) == 0) {
                    a2->f0x89_8 = a2->f0x89_8 & 0xef;
                }
            }
        }
    }
    v5 = a2->f0x1f8_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0 && a2->f0x70_32 - 2 >= 6) {
                a2->f0x1f8_32 = 0x1ffff;
            }
        }
    }
    a2->f0x2c5_8 = 0;
    a2->f0x2f0_32 = 0;
    v8 = a2->f0x300_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7);
        v10 = 0;
        do {
            v11 = ((char *)((void *)a2)) + v10;
            v12 = ((char *)(v11)) + 784;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 785;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 786;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 787;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 788;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 789;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 790;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 791;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 792;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 793;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 794;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 795;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 796;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 797;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 798;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v11)) + 799;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v10 = v10 + 144;
        } while (v9 != v10);
    }
    a2->f0x304_32 = 0;
    a2->f0x5f4_32 = 0;
    v28 = *(uint64_u *)(a2->f0x0_64 + 368);
    if (v28 == (uint64_t)sub_140004380) {
        return;
    }
    if (v28 != (uint64_t)class_1464a6520__vf46) {
        ((fn_t)v28)(a2, a1); return;
    }
    class_1464a6520__vf46((struct class_1464a6520 *)a2); return;
}

void *class_1464a6520__vf39(struct class_1464a6520 *self, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v13;
    struct s_144fa5480_32 *v4;
    void *v7, *v8;
    struct s_144fa46c0_1 *v9;
    struct s_144fa46c0_0 *v10;
    struct s_142feecc0_0 *v11;
    struct s_140100070_1 *v12;
    uint128_t local_98;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[72];

    if (__builtin_expect(!!((self->f0x980_8 & 0x20) != 0), 0)) {
        v1 = (uint64_t)self + 2448;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), a2);
            return a2;
        }
    }
    if ((self->f0x40_32 & 0x7f) == 1) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v2 = self->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
        return a2;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
        v9 = (struct s_144fa46c0_1 *)self->f0xa28_64;
        v10 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        local_98 = 0;
        v12 = (struct s_140100070_1 *)sub_144fa46c0(v10, v9, v11, ((struct s_1400016d0_33 *)(v8)), __unset(stack_28), __unset(stack_30));
        sub_140100070(&local_7c, v12, self->f0x58_32, ((void *)(*(uint64_u *)&g_14ab56e38)));
        v13 = local_7c;
        if (v13 != 0 && v13 != self->f0x60_32) {
            local_78 = 0;
            sub_1400ff690(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(v8)), v13, &local_78);
            v1 = (uint64_t)local_68;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), a2);
            return a2;
        }
    }
    sub_144fa0550(((struct class_1464de9c0 *)(self)), a2);
    return a2;
}

int32_t class_1464a6520::vf165(uint8_t a2, void *a3)
{
    uint8_t v1, v2;
    uint32_t v3;

    *(uint8_t *)a3 = 0;
    v1 = this->f0xbf4_8;
    v2 = v1 & 1;
    if (((v2 == 0) | a2) == 0) {
        v3 = ((uint64_t)this & 0xffffffffffffff00) | ((v1 & 2) >> 1);
    } else {
        v3 = ((uint64_t)(uint32_t)(((uint64_t)this & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    }
    return v3;
}

void sub_144fa5620(struct s_144fa5620_0 *a1, void *a2, struct s_144fa5620_2 *a3)
{
    uint32_t v1, v5, v6, v10, v20, v22, v36;
    uint64_t v2, v11, v12, v14, v19, v23, v25, v26;
    struct s_144fa5620_33 *v3;
    struct s_144fa5620_32 *v4;
    bool v7;
    uint8_t v8;
    uint128_t v9, v21, v28, v37, v38, v40;
    void *v13, *v24, *v32, *v39;
    v256_t v15, v16, v17, v18, v33, v34, v35;
    struct s_140100bd0_0 *v27;
    struct s_144fa5620_34 *v29;
    float v30, v31;
    uint8_t local_2c5[1];
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint8_t local_2a8[120];
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[161];
    uint8_t local_148[161];

    *(uint64_u *)&local_2a8[40] = 0x3f8000003f800000;
    *(uint32_u *)&local_2a8[48] = 0;
    *(uint64_u *)local_2a8 = 0x3f800000;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint64_u *)&local_2a8[64] = 0;
    *(uint64_u *)&local_2a8[16] = 0x3f800000;
    *(v256_u *)&local_2a8[80] = v256(0, 0, 0, 0);
    v1 = a3->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144fa5620_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = v3 != NULL;
    v8 = ((uint64_t)v3 == *(uint64_u *)a2) & v7;
    if (__builtin_expect(!!((a1->f0x1ad8_8 & 0x10) != 0), 0)) {
        if (v8 != 0) {
            v9 = 0;
        } else {
            v9 = 0x3f666666;
        }
        v10 = 0;
        v11 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
    } else {
        v10 = 0x40400000;
        v11 = 0x3f80000000000000;
    }
    *(uint32_u *)&local_2a8[24] = v10;
    *(uint64_u *)&local_2a8[28] = v11;
    *(uint32_u *)&local_2a8[36] = 0;
    *(uint8_t *)&local_2a8[52] = 0;
    *(uint8_t *)&local_2a8[54] = 0;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(float_u *)&local_2a8[28] = as_f32((uint32_t)v11) * as_f32((uint32_t)sub_140100bd0(((struct s_140100bd0_0 *)(a3->f0x1e0_64))));
        *(uint8_t *)&local_2a8[53] = 0;
        if ((a3->f0xdb_8 & 0x40) == 0) {
            if ((uint8_t)sub_145074090(a3, 0) != 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 43))(a3)   != 0), 0)) {
                    *(uint8_t *)&local_2a8[53] = 1;
                }
            }
        }
        *(uint32_u *)&local_2a8[44] = 0x3e000000;
        if (!v7) goto L_b9;
    } else {
        *(uint8_t *)&local_2a8[53] = 0;
        *(uint32_u *)&local_2a8[44] = 0x3e000000;
    }
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        *(ptr_u *)&local_2a8[64] = v3;
    }
L_b9:
    *(uint64_u *)&local_2a8[56] = *(uint64_u *)a2;
    v12 = *(uint64_u *)(a3->f0x0_64 + 312);
    if (__builtin_expect(!!(v12 != (uint64_t)sub_144fa0550), 0)) {
        ((fn_t)v12)(a3, &local_2b8);
    } else {
        sub_144fa0550(a3, &local_2b8);
    }
    local_218 = local_2b8;
    v13 = (void *)a3->f0x0_64;
    v14 = *(uint64_u *)(((char *)(v13)) + 576);
    if (__builtin_expect(!!(v14 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v14)(a3, a2, &local_218, local_2a8);
        v13 = (void *)a3->f0x0_64;
    }
    v15 = *(v256_u *)local_2a8;
    v16 = *(v256_u *)&local_2a8[32];
    v17 = *(v256_u *)&local_2a8[64];
    v18 = *(v256_u *)&local_2a8[80];
    local_22c = 0;
    *(v256_u *)&local_148[48] = v15;
    *(v256_u *)&local_148[128] = v18;
    *(v256_u *)&local_148[112] = v17;
    *(v256_u *)&local_148[80] = v16;
    *(uint8_t *)&local_148[160] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[36] = 9;
    ((fn_t)*(uint64_u *)(((char *)(v13)) + 40))(a3, &local_230, trunc128_256(v17), trunc128_256(v18));
    v19 = sub_1401009d0(local_230);
    v20 = *(uint32_u *)&g_14a9b3e38;
    local_208 = local_2b8;
    ((void (*)(FD_ANYARGS))sub_144fa5c10)(a1, local_148, &local_22c, local_2c5, a2, a3, &local_208, v8, v3, v20, v19,   &v21);
    v22 = local_22c;
    sub_144fa5bf0(a3, v21, v22);
    if (*(uint32_u *)&g_14a9b3e5c == 0) {
        return;
    }
    v23 = 0;
    do {
        v24 = *(ptr_u *)&g_14a9b3e60;
        local_2c0 = 0;
        v25 = v23 << 2;
        v26 = sub_140100a40(a2, *(uint32_u *)(((char *)(v24)) + v25), a3, &local_2c0);
        if (v26 == 0) goto continue_b15;
        v27 = (struct s_140100bd0_0 *)a3->f0x1e0_64;
        *(uint64_u *)&local_2a8[112] = v26;
        v28 = sub_140100bd0(v27);
        v29 = ((struct s_144fa5620_34 *)(*(ptr_u *)&local_2a8[112]));
        v30 = v29->f0x8_f32;
        if (v29->f0xc_32 != -1 || (v31 = v30 - as_f32((uint32_t)v28), !(0.001f >= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31))) || (v29->f0x18_32 | v29->f0x14_32 | v29->f0x10_32) != 0) {
            v32 = (void *)local_2c0;
            *(float_u *)&local_2a8[28] = as_f32((uint32_t)v11) * v30;
            v33 = *(v256_u *)&local_2a8[80];
            v34 = *(v256_u *)&local_2a8[64];
            *(v256_u *)&local_1f8[80] = *(v256_u *)&local_2a8[32];
            v35 = *(v256_u *)local_2a8;
            *(v256_u *)&local_1f8[128] = v33;
            *(v256_u *)&local_1f8[112] = v34;
            *(v256_u *)&local_1f8[48] = v35;
            *(uint8_t *)&local_1f8[160] = *(uint8_t *)&local_1f8[160] & 0xfe;
            *(uint64_u *)&local_1f8[32] = 0;
            *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1f8[36] = 9;
            if (__builtin_expect(!!(v32 == NULL), 1)) {
                v36 = 0;
            } else {
                v36 = *(uint32_u *)v32;
            }
            v37 = local_2b8;
            local_2c4 = 0;
            local_228 = v37;
            ((void (*)(FD_ANYARGS))sub_144fa5c10)(a1, local_1f8, &local_2c4, local_2c5, a2, a3, &local_228, v8, v3, v36, v29,   &v38);
            v39 = *(ptr_u *)&g_14a9b3e60;
            v40 = local_2c4;
        } else {
            v38 = v21;
            v39 = *(ptr_u *)&g_14a9b3e60;
            v40 = v22;
        }
        sub_140101c80(a3, *(uint32_u *)(((char *)(v39)) + v25), v38, v40);
    continue_b15:
        v23 = v23 + 1;
    } while (v23 < *(uint32_u *)&g_14a9b3e5c);
    return;
}

void sub_144fa5bf0(struct s_144fa5bf0_0 *a1, float a2, float a3)
{
    a1->f0x2f0_32 = as_u32(a2);
    a1->f0x2f4_32 = as_u32(a3);
    return;
}

void sub_144fa5c10(void *a1, struct s_144fa5c10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    void *v1, *v12, *v14, *v15, *v16, *v17, *v18, *v27, *v28, *v33, *v41;
    struct s_144fa5c10_32 *v2;
    struct s_144fa5c10_33 *v3;
    uint64_t v4, v8, v9, v10, v19, v20, v21, v29, v34, v35, v36, v37, v38;
    bool v5;
    uint32_t v6, v7, v23, v31;
    uint8_t v11, v32;
    int32_t v13;
    struct s_144fa5c10_35 *v22;
    struct s_144fa5c10_39 *v24;
    struct s_144fa5c10_40 *v25;
    struct s_144fa5c10_41 *v26;
    uint128_t v30, v44, v45;
    float v39, v40, v42, v43, v46;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    local_e8 = (uint64_t)a1;
    v2 = (struct s_144fa5c10_32 *)a11;
    v3 = (struct s_144fa5c10_33 *)a6;
    *(uint64_u *)&local_dc[4] = a4;
    *(uint64_u *)&local_dc[12] = a3;
    v4 = sub_144fa02d0(*(uint32_u *)(*(uint64_u *)v1 + 156));
    v5 = v2 == NULL;
    if (!v5) {
        v6 = v2->f0xc_32;
        if (v6 != -1) {
            v7 = v6;
            goto L_b5;
        }
    }
    v8 = *(uint64_u *)(v3->f0x0_64 + 320);
    if (__builtin_expect(!!(v8 != (uint64_t)sub_145073580), 0)) {
        v9 = ((fn_t)v8)(v3, 1);
        v7 = v9;
    } else {
        v10 = ((int32_t (*)(FD_ANYARGS))sub_145073580)(v3, 0);
        v7 = v10;
    }
L_b5:
    v11 = a8;
    v12 = (void *)a7;
    if (__builtin_expect(!!(a10 == 0 || v5), 0)) {
        v13 = 0;
    } else if (v11 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140101dc0(((void *)(*(uint64_u *)a5)), v3, &local_e0, 0, 0) == 0), 1)) {
            v14 = ((char *)((void *)v2)) + 24;
            v13 = *(uint32_u *)v14;
        } else {
            if (__builtin_expect(!!(v2->f0x10_32 != 0), 0)) {
                if ((uint8_t)sub_140102430(((void *)(*(uint64_u *)a5)), v3, 0.75f) != 0) {
                    v15 = ((char *)((void *)v2)) + 16;
                    v13 = *(uint32_u *)v15;
                    goto L_b10;
                }
            }
            v16 = ((char *)((void *)v2)) + 20;
            v13 = *(uint32_u *)v16;
        }
    } else {
        v17 = ((char *)((void *)v2)) + 24;
        v13 = *(uint32_u *)v17;
    }
L_b10:
    v18 = (void *)a5;
    v19 = local_e8 + 6784;
    local_88 = *(uint128_t *)v12;
    sub_144fa6750(((struct s_144fa6750_0 *)(a2)), v7, ((struct s_1400016d0_33 *)(*(uint64_u *)v18)), &local_88, 0x3e800000, 0x40f00000, v4, v19);
    if (v11 != 0) {
        a2->f0x0_32 = 0;
    }
    v20 = a9;
    v21 = *(uint64_u *)(v3->f0x0_64 + 704);
    if (__builtin_expect(!!(v21 != (uint64_t)sub_1456b1090), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v21))(v3, *(uint64_u *)a5)   != 0) {
            a2->f0x0_32 = 0x3f800000;
        }
    }
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v22 = (struct s_144fa5c10_35 *)a5;
        if (__builtin_expect(!!(v22->f0x28_64 == v20), 1)) {
            v23 = *(uint32_u *)(v22->f0x0_64 + 156);
            v24 = (struct s_144fa5c10_39 *)sub_144da6540(v23);
            if (v24 == NULL) {
                v25 = NULL;
            } else {
                v25 = (struct s_144fa5c10_40 *)v24->f0x10c8_64;
            }
            v26 = (struct s_144fa5c10_41 *)sub_145226dc0(v23);
            if (v26 != NULL) {
                if ((uint8_t)sub_1439a4d80(v26->f0x8_64, v26->f0x680_32, ((struct s_1400016d0_33 *)(*(uint64_u *)(a5 + 56)))) != 0) {
                    if (__builtin_expect(!!(sub_144de7c70(v25->f0x14f0_32) != v20), 1)) {
                        v27 = (void *)&g_14648d8d0;
                        a2->f0x1c_f32 = *(float_u *)v27 + a2->f0x1c_f32;
                        goto L_144fa5d73;
                    }
                }
            }
            if (sub_144de7c70(v25->f0x14f0_32) == v20) {
                v28 = (void *)&g_146159d50;
                a2->f0x1c_f32 = *(float_u *)v28 + a2->f0x1c_f32;
            }
        }
    }
L_144fa5d73:
    local_c8 = *(uint128_t *)v12;
    v29 = *(uint64_u *)(v3->f0x0_64 + 584);
    if (__builtin_expect(!!(v29 != (uint64_t)sub_1459365b0), 0)) {
        v30 = ((fn_t)v29)(v3, a5, &local_c8);
    } else {
        v30 = 0;
    }
    v31 = a10;
    a2->f0x1c_f32 = as_f32((uint32_t)v30) + a2->f0x1c_f32;
    if ((int32_t)v7 < 1) {
        v32 = 0;
    } else {
        v33 = (void *)v3->f0x0_64;
        v34 = *(uint64_u *)(((char *)(v33)) + 1080);
        if (__builtin_expect(!!(v34 != (uint64_t)sub_144fa6320), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v34))(v3)   != 0) {
                v32 = 1;
                goto L_b22;
            }
            v33 = (void *)v3->f0x0_64;
        } else if ((uint8_t)sub_144fa6320(v3) != 0) {
            v32 = 1;
            goto L_b22;
        }
        v35 = *(uint64_u *)(((char *)(v33)) + 1088);
        if (v35 != (uint64_t)sub_144fa6210) {
            v36 = ((fn_t)v35)(v3);
            v32 = v36;
        } else {
            v37 = sub_144fa6210(v3);
            v32 = v37;
        }
    }
L_b22:
    if (__builtin_expect(!!((*(uint8_t *)(local_e8 + 6872) & 0x10) != 0), 0)) {
        v38 = sub_144dd0bd0(v3->f0x58_32);
        if (v38 != 0) {
            if (v38 == *(uint64_u *)a5) {
                v39 = 0.0f;
                goto L_b30;
            }
        }
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_a8 = 0;
        VCALL(v3, 39)(v3, local_b8);
        if ((uint8_t)sub_144fa74b0(((struct s_14002b5c0_2 *)(local_b8)), &local_a8, ((struct s_140008a30_3 *)(&local_98)), 0, 0) != 0) {
            a2->f0x8_32 = 0;
        }
        a2->f0x1c_f32 = a2->f0x1c_f32 + 0.2f;
        local_e0 = 0;
        if (v32 != 0) {
            v40 = 400.0f;
        } else {
            v40 = 0.0f;
        }
        if ((uint8_t)sub_14073bda0(((void *)(local_e8)), v3, 0.175f, &local_e0) == 0) {
            v39 = v40;
        } else {
            v41 = (void *)a5;
            *(uint32_u *)local_dc = 0;
            if ((uint8_t)sub_140101dc0(((void *)(*(uint64_u *)v41)), v3, local_dc, 1, 0) == 0) {
                v42 = f32_fma(*(float_u *)local_dc, 5.0f, 300.0f);
                v39 = v40 + v42;
            } else {
                v43 = 400.0f;
                v39 = v40 + v43;
            }
        }
    } else {
        if (v32 != 0) {
            v39 = (float)(int32_t)(v31 + 1) * 400.0f;
        } else {
            v39 = 0.0f;
        }
        if ((uint8_t)sub_144fa63a0(((struct s_1400016d0_33 *)(*(uint64_u *)a5)), v3, (uint8_t)((v3->f0x88_32 & 0x40) >> 6)) != 0) {
            a2->f0x1c_f32 = a2->f0x1c_f32 + 1.0f;
        }
        if (v13 != 0) {
            a2->f0x20_f32 = f32_fma((float)v13, 400.0f, a2->f0x20_f32);
        }
    }
L_b30:
    v44 = sub_144fa6290(a2);
    if ((v3->f0x88_8 & 0x40) == 0) {
        v45 = 0;
    } else {
        *(uint8_t *)*(uint64_u *)&local_dc[4] = 1;
        if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 0x10) != 0) {
            v45 = 0x3b03126f;
        } else {
            v46 = f32_max_x86(v3->f0x5f0_f32, a2->f0x4_f32);
            v3->f0x5f0_f32 = v46;
            v45 = sub_144fa6220(v46);
            v3->f0x5f4_32 = v45;
            if ((uint8_t)sub_144fa6250(v3->f0x230_32) != 0) {
                v45 = insert128(v45, as_u32(as_f32((uint32_t)v45) + 0.1f), 0, 32);
            }
        }
    }
    *(float_u *)*(uint64_u *)&local_dc[12] = v39 + (as_f32((uint32_t)v45) + as_f32((uint32_t)v44));
    return;
}

int8_t sub_144fa6210(struct s_144fa6210_0 *a1)
{
    return a1->f0xe2_8 >> 7;
}

float sub_144fa6220(float a1)
{
    return f32_fma(f32_min_x86(0.95f, f32_max_x86(0.75f, a1)), -1.5f, 1.4750001f);
}

int8_t sub_144fa6250(uint32_t a1)
{
    uint64_t v1;

    if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 0x10) == 0 && a1 != 0) {
        v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14a943768);
        if (__builtin_expect(!!((uint32_t)v1 < 250), 0)) {
            return 1;
        }
    }
    return 0;
}

float sub_144fa6290(struct s_144fa6290_0 *a1)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = a1->f0x4_f32;
    v1 = a1->f0x0_f32;
    if (__builtin_expect(!!((a1->f0xa0_8 & 1) != 0), 0)) {
        v3 = v2 + 0.3f + (v1 + a1->f0x8_f32);
    } else {
        v3 = v2 + v1 + a1->f0x8_f32;
    }
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + a1->f0x1c_f32 + f32_fma(v3, 0.9090909f, a1->f0x20_f32);
}

int32_t sub_144fa6320(struct s_144fa6320_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144fa6320_32 *v2;
    struct s_144fa6320_33 *v3;
    struct s_144fa6320_34 *v4;
    struct s_144fa6320_35 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)a1->f0xd8_32 < 0), 1)) {
        return v1;
    }
    if ((a1->f0xe5_8 & 8) == 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144fa6320_33 *)sub_144efb270(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144fa6320_34 *)sub_144efb2c0(v3->f0x13c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_140083270(v4->f0x18c_32) != 0) {
            return v1;
        }
        v5 = (struct s_144fa6320_35 *)sub_1408e7d50(v4->f0x184_32);
        if (v5 != NULL && (int32_t)v5->f0x204_32 > 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_144fa63a0(struct s_144f412b0_0 *a1, struct s_144fa63a0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v20, v21, v27, v28, v29;
    float v9, v14, v17, v18, v19, v23, v25, v26;
    uint32_t v12;
    uint8_t v13;
    struct s_144fa63a0_32 *v15;
    uint64_t v16, v22, v31;
    void *v24;
    bool v30;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];

    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_168, &local_188);
    sub_144fa6c50(&local_198);
    *(uint64_u *)&local_138[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[56] = 0x3f8000003f800000;
    *(uint128_t *)local_138 = 0;
    if (a3 != 0) {
        v1 = 0x3f8ccccd;
    } else {
        v1 = 0x3f800000;
    }
    v2 = local_198;
    v3 = local_188;
    v4 = v_fmul32x4(v2, v2);
    local_148 = v2;
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    local_158 = v_fmuladd32x4(v8, u128(0x3e8000003e800000, 0x3e8000003e800000), v3);
    sub_14521f360(((struct s_14096bda0_0 *)(local_138)), &local_158, &local_148, insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.5f), 0, 32), as_f32((uint32_t)v1) * 0.75f, 1);
    v9 = as_f32((uint32_t)v1) * 0.375f;
    v10 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1), 0.25f, 0.25f));
    v11 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3);
    if (__builtin_expect(!!((uint32_t)sub_144fa4300(a2) != 0), 0)) {
        v12 = a2->f0x464_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = v9 * v9;
            v15 = ((struct s_14012e780_1 *)(((char *)((void *)a2)) + 1136));
            v16 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6);
            do {
                if (v15->f0x50_8 != 0) goto continue_b11;
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v15))) == 0) goto continue_b11;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v15)), local_1e8);
                *(uint64_u *)local_1c8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1c8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1c8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1c8[24] = 0xff7fffffff7fffff;
                sub_144f412b0(a1, local_1c8);
                v17 = *(float_u *)&local_1c8[8];
                v18 = *(float_u *)&local_1e8[8];
                v19 = 2.0f + v17;
                if (!(v18 > 0.5f + v17) || !(v19 > v18)) goto continue_b11;
                v20 = v_fsub32x4(*(uint128_t *)local_1e8, v11);
                v21 = v_fmul32x4(v20, v20);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v15)), local_1d8);
                local_1a8 = *(uint128_t *)local_1d8;
                v22 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_138)), &local_1a8);
                if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) || (uint8_t)v22 != 0) {
                    return 1;
                }
            continue_b11:
                v15 = ((struct s_14012e780_1 *)(((char *)((void *)v15)) + 96));
                v16 = v16 - 96;
            } while (v16 != 0);
            v13 = 0;
        }
    } else {
        sub_144fa4390(a2, local_1e8);
        *(uint64_u *)local_1c8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1c8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1c8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_1c8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a1, local_1c8);
        v23 = *(float_u *)&local_1c8[8];
        v24 = ((char *)((void *)a2)) + 48;
        v25 = v23 + 0.5f;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v24)), local_1d8);
        v26 = *(float_u *)&local_1d8[8];
        if (!(v26 > v25) || !(v23 + 2.0f > v26)) {
            v13 = 0;
        } else {
            v27 = *(uint128_t *)local_1e8;
            v28 = v_fsub32x4(v27, v11);
            local_178 = v27;
            v29 = v_fmul32x4(v28, v28);
            v30 = v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_138)), &local_178);
            v13 = (uint8_t)v31 | v30;
        }
    }
    return v13;
}

void sub_144fa6750(struct s_144fa6750_0 *a1, uint32_t a2, struct s_141083330_1 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    uint8_t v18;
    struct s_140973180_1 *v31;
    uint8_t local_169;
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
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = (void *)a8;
    v4 = (void *)a7;
    local_148 = *(uint128_t *)a4;
    sub_144fa6ea0(((struct s_14012ea30_0 *)(a1)), a2);
    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144fa6c00(a1, &local_158, &local_e8);
    local_168 = 0;
    local_b8 = 0;
    local_169 = 0;
    sub_144fa71f0(&local_168, &local_b8, &local_169, 0, 0, 1);
    if (__builtin_expect(!!(v3 != NULL && v4 != NULL && local_169 != 0), 0)) {
        v5 = *(uint128_t *)v3;
        v6 = *(uint128_t *)(((char *)(v3)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0)) & 7) != 0 || (v7 = *(uint128_t *)(((char *)(v3)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v8 = *(uint128_t *)(((char *)(v3)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            v9 = *(uint128_t *)(((char *)(v4)) + 112);
            v10 = v_fsub32x4(local_168, *(uint128_u *)(((char *)(v3)) + 48));
            v11 = v_shuffle32x4(v_fmul32x4(v6, v10), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)(v3)) + 32)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_168 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v4)) + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v4)) + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v4)) + 64), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v9))));
        }
    }
    v18 = a1->f0x66_8;
    v19 = local_148;
    local_118 = v19;
    sub_144fa6f90(a1, 2, &local_168, &local_118, ((uint64_t)(&local_b8)), 0, v18);
    v20 = local_158;
    v21 = v_shuffle32x4(v19, v19, 0, 1, -1, 4);
    local_108 = v21;
    v22 = v_shuffle32x4(v20, v20, 0, 1, -1, 4);
    local_f8 = v22;
    sub_144fa6dc0(((struct s_144fa6e40_0 *)(a1)), &local_f8, &local_108, f32_max_x86(v2, 0.0f), (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x4120000041200000, 0x4120000041200000)));
    sub_144fa6c50(local_c8);
    *(uint32_u *)&local_c8[8] = 0;
    v23 = *(uint128_t *)local_c8;
    local_128 = v21;
    local_138 = v22;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    local_118 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    sub_144fa6f90(a1, 1, &local_138, &local_128, ((uint64_t)(&local_118)), 0x3f800000, 1);
    sub_144fa6d10(((struct s_144fa6d70_0 *)(a1)), &local_148);
    if (a1->f0x64_8 == 1) {
        sub_141083330(&local_d8, a3, 1);
        v28 = local_d8;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 1e-6f), 0)) {
            local_118 = v28;
            local_128 = v19;
            local_138 = v20;
            sub_144fa6f90(a1, 3, &local_138, &local_128, ((uint64_t)(&local_118)), 0, 1);
        }
    }
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1474f8a88));
    if (v31 != NULL) {
        sub_140973180(((struct s_140972910_0 *)(a1)), v31, 0); return;
    }
    return;
}

void sub_144fa6c00(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = ((char *)(a1)) + 144;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        local_18 = *(uint128_t *)a3;
        sub_144dc3790(&local_18, a2);
    }
    return;
}

void sub_144fa6c50(void *a1)
{
    struct s_144fa6c50_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(uint128_t *)a1 = 0;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v2))))), a1, 1);
            v3 = *(uint128_t *)a1;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 1e-6f) {
                return;
            }
        }
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    }
    return;
}

uint64_t sub_144fa6d10(struct s_144fa6d70_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    local_38 = *(uint128_t *)a2;
    v1 = (uint8_t)sub_144fa74b0(((struct s_14002b5c0_2 *)(&local_38)), &local_28, ((struct s_140008a30_3 *)(&local_18)), 0, 0) ^ 1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144fa6d70)(a1, v1)));
}

void sub_144fa6d70(struct s_144fa6d70_0 *a1, uint8_t a2)
{
    uint128_t v1;

    v1 = sub_144fa6f40(5, 0);
    if (__builtin_expect(!!(a1->f0x65_8 == 1), 0)) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v1 = insert128(v1, as_u32(f32_fma(0.5f, as_f32((uint32_t)v1), 0.5f)), 0, 32);
    }
    a1->f0x14_f32 = as_f32((uint32_t)v1) * a1->f0x5c_f32;
    return;
}

void sub_144fa6dc0(struct s_144fa6e40_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    sub_144fa6e40(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32), a4, a5, 0, 0x3f800000);
    return;
}

void sub_144fa6e40(struct s_144fa6e40_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (__builtin_expect(!!(!(a4 >= a2)), 1)) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f - f32_max_x86(a2 - f32_min_x86(a3, a4), 0.0f) / f32_max_x86(a4, 1e-6f);
    }
    a1->f0x0_f32 = f32_fma(v3, v2 - v1, v1) * a1->f0x48_f32;
    return;
}

void sub_144fa6ea0(struct s_144fa6ea0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = (uint32_t)sub_144fa6f40(0, 0);
    a1->f0x4_32 = (uint32_t)sub_144fa6f40(1, 0);
    a1->f0x8_32 = (uint32_t)sub_144fa6f40(2, 0);
    a1->f0xc_32 = (uint32_t)sub_144fa6f40(3, 0);
    a1->f0x14_32 = (uint32_t)sub_144fa6f40(5, 0);
    a1->f0x10_32 = (uint32_t)sub_144fa6f40(4, 0);
    a1->f0x18_32 = (uint32_t)sub_144fa6f40(6, 0);
    a1->f0x1c_32 = (uint32_t)sub_144fa6f40(7, a2);
    return;
}

float sub_144fa6f40(uint32_t a1, int32_t a2)
{
    int32_t v1, v2;
    float v3, v5;
    int32_t v4;

    v1 = a1 - 3;
    if (v1 > 4) {
        return 1.0f;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 3:
        return 0.0f;
    case 2:
        v2 = 0x3f800000;
        break;
    case 4:
        v3 = (float)a2;
        v4 = *(uint32_u *)&g_14a9b3e38;
        if (v4 == 0) {
            v5 = 1.0f;
        } else {
            v5 = (float)v4;
        }
        v2 = as_u32(f32_fma(v5, v3, 1.0f));
        break;
    default:
        __unreachable();
    }
    return as_f32(v2);
}

int32_t sub_144fa6f90(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    float v2, v13, v14, v16, v25, v26, v27;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24;
    bool v22;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint128_t *)v3 = v9;
    v10 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15))), 0)) {
        v16 = 1.0f;
    } else {
        v17 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v15));
        v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v10), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= as_f32((uint32_t)v15)), v20, (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v20))));
        v22 = !(as_f32((uint32_t)v21) > -1.0f);
        if (v22 || !(1.0f > as_f32((uint32_t)v21))) {
            v23 = ~insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < as_f32((uint32_t)v21)), 0, 32) & 0x40490fdb;
            if (!v22) {
                if (1.0f > as_f32((uint32_t)v21)) {
                    v23 = acosf(v21);
                }
            }
        } else {
            v23 = acosf(v21);
        }
        v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23)) * -0.63661975f;
        v26 = (as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v2), 0, 32), insert128(v24, as_u32(v25 * as_f32((uint32_t)v15) / v2), 0, 32), insert128(v24, as_u32(v25), 0, 32))) + 1.0f) * *(float_u *)(((char *)(a1)) + 48);
        if (a2 != 2) {
            if (__builtin_expect(!!(a2 != 1), 0)) {
                v27 = *(float_u *)(((char *)(a1)) + 88) * *(float_u *)(((char *)(a1)) + 84);
            } else {
                v27 = *(float_u *)(((char *)(a1)) + 80);
            }
        } else {
            v27 = *(float_u *)(((char *)(a1)) + 76);
        }
        v16 = v26 * v27;
        if (v1 == 0) {
            *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2)) = v16;
            return a2;
        }
        if (__builtin_expect(!!(v16 > 1.0f || 0.0f > v16), 0)) {
            if (v16 != 0.0f) {
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
            } else {
                v16 = 0.0f;
            }
            *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2)) = v16;
            return a2;
        }
        if (v16 == 0.0f) {
            v16 = 0.0f;
            *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2)) = v16;
            return a2;
        }
    }
    *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2)) = v16;
    return a2;
}
