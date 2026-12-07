#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd410.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1406864f0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1406888d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385b0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411255a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b99f0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/control/control_14121a990.h"
#include "americas/src/sub_story/game/peds/peds_14121abd0.h"
#include "americas/src/sub_story/game/peds/peds_14121af30.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/task/ai_14153df10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/peds/peds_1416ffa50.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/physics/physics_141884c70.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/network/network_141d609e0.h"
#include "americas/src/sub_story/game/network/network_141d60e80.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142c14830.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fbd750.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0110.h"
#include "americas/src/sub_story/game/scene/scene_1450071d0.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b31f70.h"

void sub_143ae6a30(struct s_143ae6a30_0 *a1)
{
    struct s_143ae6a30_32 *v1;
    struct s_143ae6a30_33 *v2;
    struct s_143ae6a30_34 *v3, *v5;
    uint8_t v4;
    struct s_143ae6cc0_1 *v6;
    struct s_140f458b0_0 *v7, *v8;
    uint64_t v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143ae6a30_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_143ae6a30_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143ae6a30_34 *)sub_144dd11e0(v1->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x58_64 != 0), 0)) {
        v4 = 1;
    } else {
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            if ((*(uint8_t *)(a1->f0x40_64 + 36) & 0x10) != 0) {
                ((struct class_146528920 *)((struct class_146528920 *)v3))->vf59(0, 3, 0);
            }
            v3->f0x304_8 = v3->f0x304_8 & 0xfe;
            v5 = v3;
        }
        v6 = (struct s_143ae6cc0_1 *)sub_143ae6bc0(((struct s_1400ff250_0 *)(a1)), v2, v1, v5);
        v4 = (v1->f0xb0_8 & 0x10) == 0;
        if (v6 != NULL) {
            sub_143ae6cc0(a1->f0x8_64, v6);
        }
        v2->f0x154_8 = v2->f0x154_8 & 0xf7;
        v2->f0x18_8 = v2->f0x18_8 & 0xbf;
        if (v2->f0x10_32 != 0) {
            a1->f0x48_64 = v2->f0x100_64;
            if ((v2->f0x19_8 & 0x10) == 0) {
                v2->f0x100_64 = *(uint64_u *)(v2->f0x8_64 + 48);
            }
        }
    }
    v7 = (struct s_140f458b0_0 *)sub_144e258f0(v1);
    if (v7 != NULL) {
        v8 = (struct s_140f458b0_0 *)sub_14150a0a0(a1->f0x8_64, ((struct class_146303640 *)(a1->f0x40_64)));
        if ((uint32_t)(uint64_t)v8 != -1) {
            v9 = sub_144fd0110(v7, (uint32_t)(uint64_t)v8);
            local_38 = 0;
            local_48 = 0;
            sub_140f458b0(v7, (uint16_t)v9, 0xffffffff00000000, 4, ((uint64_t)(&local_48)), 0, 0, ((uint64_t)(&local_38)), 0);
        }
    }
    if (((v4 ^ 1) | (v3 == NULL)) == 0) {
        sub_1415a7a10(v3->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
    }
    return;
}

void *sub_143ae6bc0(struct s_143ae6bc0_0 *a1, struct s_143ae6d90_2 *a2, struct s_143ae6bc0_2 *a3, struct s_143ae6bc0_3 *a4)
{
    uint32_t v1;
    void *v2, *v4;
    struct s_143ae6bc0_33 *v3;
    struct s_143ae6bc0_34 *v5;

    v1 = a1->f0xb8_32;
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4));
    if (*(uint16_u *)(((char *)(v2)) + 8) != (uint16_t)(v1 >> 16)) {
        if ((a3->f0xb0_8 & 0x10) == 0) {
            return ((void *)(sub_143ae6d90(((struct s_143ae6d90_0 *)(a1)), ((struct class_1463e5de0 *)(a3->f0x20_64)), a2)));
        }
    } else {
        if ((a3->f0xb0_8 & 0x10) == 0) {
            return ((void *)(sub_143ae6d90(((struct s_143ae6d90_0 *)(a1)), ((struct class_1463e5de0 *)(a3->f0x20_64)), a2)));
        }
        v3 = ((struct s_140045f20_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, v2, a2)   != 0) {
                a1->f0xb8_32 = 0;
                v4 = (void *)v3->f0x8_64;
                return v4;
            }
        }
    }
    if (a4 != NULL) {
        sub_1415a7a10(a4->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    v5 = (struct s_143ae6bc0_34 *)sub_144e258f0(a3);
    if (v5 == NULL) {
        return NULL;
    }
    VCALL(v5, 138)(v5, 0, 0, 0, 0, 0);
    sub_142696bf0(v5, 1);
    return (void *)v5->f0x170_64;
}

void sub_143ae6cc0(uint64_t a1, struct s_143ae6cc0_1 *a2)
{
    struct s_143ae6cc0_32 *v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8;

    a2->f0x30_64 = 0x2007fb3fc4;
    v1 = (struct s_143ae6cc0_32 *)sub_145310cd0(a1);
    v2 = sub_144e8f430(((void *)(v1->f0x20_64 + 16)), *(uint32_u *)&g_1492549b4);
    if (v2 != 0) {
        v3 = ((char *)((void *)a2)) + 112;
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)(v2 + 16), *(uint128_u *)v3, 0, 1, 2, 7);
        v4 = ((char *)((void *)a2)) + 128;
        *(uint128_t *)v4 = v_shuffle32x4(*(uint128_t *)(v2 + 32), *(uint128_u *)v4, 0, 1, 2, 7);
        v5 = ((char *)((void *)a2)) + 144;
        *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)(v2 + 48), *(uint128_u *)v5, 0, 1, 2, 7);
        v6 = ((char *)((void *)a2)) + 160;
        *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)(v2 + 64), *(uint128_u *)v6, 0, 1, 2, 7);
        v7 = ((char *)((void *)a2)) + 176;
        *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)(v2 + 80), *(uint128_u *)v7, 0, 1, 2, 7);
        v8 = ((char *)((void *)a2)) + 192;
        *(uint128_t *)v8 = v_shuffle32x4(*(uint128_t *)(v2 + 96), *(uint128_u *)v8, 0, 1, 2, 7);
    }
    return;
}

uint64_t sub_143ae6d90(struct s_143ae6d90_0 *a1, struct s_143ae6d90_1 *a2, struct s_143ae6d90_2 *a3)
{
    void *v1;
    struct s_143ae6d90_33 *v2;
    uint16_t v3, v5;
    struct s_143ae6d90_34 *v4;
    bool v6;
    uint64_t v7;
    uint8_t local_48[9];
    uint128_t local_38;

    v1 = (void *)a2->f0x8_64;
    v2 = (struct s_143ae6d90_33 *)VCALL(v1, 5)(v1);
    v3 = atomic_add16((uint64_t)&v2->f0x3a_16, 1);
    a1->f0x58_64 = (uint64_t)v2;
    v4 = (struct s_143ae6d90_34 *)v2->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    *(uint64_u *)local_48 = 0;
    *(uint8_t *)&local_48[8] = v5 == 0;
    v6 = v5 != 0;
    if (!v6) {
        *(ptr_u *)local_48 = (void *)&g_14a95de00;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
    }
    sub_1451f3770(a3, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (v4->f0x10_8 != 6) {
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 64);
        sub_144ee47b0(v4, &local_38);
    } else {
        sub_141884c70(v4);
    }
    sub_1402b17b0(a3);
    v7 = a3->f0x8_64;
    if (!v6) {
        sub_14098cf70(local_48);
    }
    return v7;
}

uint64_t sub_143ae6e70(uint64_t a1)
{
    struct s_143ae6e70_32 *v1;
    struct s_143ae6e70_33 *v2;
    struct s_143ae6e70_34 *v3;
    uint32_t v4;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = (struct s_143ae6e70_32 *)sub_145310cd0(a1);
    v2 = (struct s_143ae6e70_33 *)v1->f0x38_64;
    if (v2 != NULL && v2->f0x10_32 != 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_20 = &local_24;
        *(ptr_u *)&local_20[8] = (void *)sub_143ae6ef0;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = (struct s_143ae6e70_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return (uint64_t)v1;
}

void sub_143ae6ef0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae6ef0_32 *v2;
    void *v5, *v6, *v10, *v12;
    struct s_1401cd410_0 *v7;
    uint128_t v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v26;
    v256_t v20, v25;
    uint64_t v24, v27;
    uint8_t local_108[64];
    uint8_t local_c8[64];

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
    if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = (struct s_1401cd410_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    sub_145310bd0(v7, local_c8);
    v8 = *(uint128_t *)(((char *)(v6)) + 112);
    v9 = *(uint128_t *)(((char *)(v6)) + 80);
    v10 = ((char *)(v6)) + 96;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(v6)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)local_c8;
    v15 = *(uint128_t *)&local_c8[48];
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v8);
    v18 = *(uint128_t *)&local_c8[16];
    v19 = *(uint128_t *)&local_c8[32];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, v14) & (v_fcmp_oeq32x4(v18, v9) & v_fcmp_oeq32x4(v19, v11)) & v_fcmp_oeq32x4(v17, v15)) & 7) != 0) {
        v20 = *(v256_u *)v10;
        *(uint128_t *)local_108 = v14;
        *(v256_u *)local_108 = *(v256_u *)v12;
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(v256_u *)&local_108[32] = v20;
        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
        v23 = v_fround_rtz32x4(v_fmul32x4(v22, v15));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v18, *(uint128_u *)&local_108[16], 0, 1, 2, 7);
        *(uint128_t *)&local_108[32] = v_shuffle32x4(v19, *(uint128_u *)&local_108[32], 0, 1, 2, 7);
        VCALL(v6, 46)(v6, local_108, 1, 1, 0);
        sub_1401cd410(v7);
        v25 = *(v256_u *)v10;
        *(v256_u *)local_108 = *(v256_u *)v12;
        *(v256_u *)&local_108[32] = v25;
        *(uint128_t *)local_108 = v13;
        v26 = v_fround_rtz32x4(v_fmul32x4(v22, v17));
        v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v9, *(uint128_u *)&local_108[16], 0, 1, 2, 7);
        *(uint128_t *)&local_108[32] = v_shuffle32x4(v11, *(uint128_u *)&local_108[32], 0, 1, 2, 7);
        VCALL(v6, 46)(v6, local_108, 1, 1, 0);
    } else {
        sub_1401cd410(v7);
    }
    sub_14121a990(v7);
    return;
}

void sub_143ae71b0(uint64_t a1, struct s_143ae71b0_1 *a2, struct s_143ae71b0_2 *a3)
{
    struct s_144e25a70_0 *v1;
    uint8_t v2;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_145310cd0(a1))));
    if (v1 == NULL) {
        a3->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v2 = a2->f0x3c_8;
    sub_144e25ab0(v1, a3, v2 != 255 ? (uint32_t)v2 : 0xffffffff); return;
}

void sub_143ae7210(struct s_143ae7210_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_143ae7210_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v17, v21, v22;
    struct s_143ae7210_34 *v10;
    uint64_t v15, v23;
    float v16, v19, v20;
    bool v18;
    uint128_t local_48;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 56)));
    if (v1 != NULL && v1->f0x10_32 != 0) {
        if ((*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) == 0x80000) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
            sub_14026e160(&local_48, v1, (uint32_t)(uint16_t)v2 | 0x10000);
            v3 = local_48;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
            v9 = rcpps(v8);
            local_48 = v_select32x4(v_fcmp_olt32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v8), v_fmul32x4(v_fmul32x4(v3, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), v3);
            sub_1416ffa50(v1, &local_48);
            a4 = (void *)__clobbered_r9;
        }
    }
    v10 = (struct s_143ae7210_34 *)a1->f0x40_64;
    if ((v10->f0x102_8 & 2) == 0) {
        v10->f0xe6_16 = v10->f0xea_16;
    }
    v11 = a1->f0x8c_16;
    __unknown("unlifted vcvtph2ps",   v11,   &v12);
    __unknown("unlifted vcvtps2ph",   v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v13);
    __unknown("unlifted vcvtph2ps",   v13,   &v14);
    if (!(as_f32((uint32_t)v14) >= 20.0f) || *(uint8_t *)(a1->f0x50_64 + 13) != 1) {
        if (as_f32((uint32_t)v14) >= 0.1f) {
            if ((v10->f0x39_8 & 0x20) == 0) {
                v15 = sub_14036d6c0(5);
                if (v15 != 0) {
                    sub_14173ca00(v10, v15, 3);
                    v10 = (struct s_143ae7210_34 *)a1->f0x40_64;
                }
            }
            if (v10->f0x101_8 != 0 && a1->f0x80_8 != 2) {
                sub_14153d8b0(a1, 2, 0);
            }
        }
    } else {
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) != 0) {
            v16 = 0.08f;
        } else {
            v16 = 1.0f;
        }
        __unknown("unlifted vcvtph2ps",   v11,   &v17);
        v18 = f32_unordered(as_f32((uint32_t)v17), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || v18) {
            v19 = 1.0f;
        } else {
            v19 = 0.0f;
        }
        if (0.0f > as_f32((uint32_t)v17)) {
            v19 = -1.0f;
        }
        v20 = f32_fma(as_f32((uint32_t)v14), 0.016666668f, -0.33333334f);
        v21 = v_select32x4(insert128(0x3c888889, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x41a0000041a00000, 0x41a0000041a00000), insert128(0x42f00000, as_u32(f32_fma(f32_min_x86(1.0f, v20), 120.0f, 20.0f)), 0, 32));
        sub_143ae74c0(a1, insert128(v21, as_u32(as_f32((uint32_t)v21) * (v19 * v16)), 0, 32), 0, ((uint64_t)a4 & 0xffffffffffffff00) | 4);
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v22);
    a1->f0x8c_16 = v22;
    v23 = a1->f0x40_64 + 258;
    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfd;
    a1->f0x60_32 = 0;
    a1->f0x96_8 = a1->f0x96_8 | 0x20;
    return;
}

uint64_t sub_143ae74c0(struct s_143ae74d0_0 *a1, uint128_t a2, uint8_t a3, uint64_t a4)
{
    return sub_143ae74d0(a1, a2, a3, a4);
}

uint64_t sub_143ae74d0(struct s_143ae74d0_0 *a1, uint128_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_143ae74d0_32 *v2;
    struct s_143ae74d0_33 *v4;
    struct s_143ae74d0_34 *v5;
    float v6;
    void *v7, *v9;
    uint8_t v8;

    v1 = sub_143ae7600(*(uint32_u *)(a1->f0x40_64 + 52), a1->f0x7e_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x80_8 != 2) {
        sub_14153d8b0(a1, 2, 1);
    }
    v2 = (struct s_143ae74d0_32 *)a1->f0x40_64;
    if ((v2->f0x39_8 & 0x20) == 0) {
        v3 = sub_14036d6c0(5);
        if (v3 != 0) {
            sub_14173ca00(v2, v3, 3);
        }
    }
    v4 = (struct s_143ae74d0_33 *)sub_145310cd0(a1->f0x8_64);
    v5 = (struct s_143ae74d0_34 *)v4->f0x38_64;
    if (v5 == NULL) {
        v6 = 1.0f;
    } else {
        v7 = (void *)v5->f0x8_64;
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7));
    }
    a1->f0x1c_32 = 0x40000000;
    a1->f0x2c_32 = 0xbf800000;
    if ((uint8_t)sub_144fbdf20(((struct class_146303640 *)(a1->f0x40_64)), ((struct s_1401cd480_32 *)(a1->f0x50_64))) != 0) {
        a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a1->f0x3c_f32 = as_f32((uint32_t)a2) * v6;
    v8 = a1->f0x7e_8;
    a1->f0x96_8 = (a1->f0x96_8 & 0xfe) | a3;
    a1->f0x7f_8 = a4;
    v9 = (void *)sub_144fbe030(v8);
    return VCALL(v9, 15)(v9, v4, a1, a4);
}

uint64_t sub_143ae7600(uint32_t a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!((((a1 & 0x300001) != 0) | ((a1 & 0x280000) == 0x80000)) == 0), 0)) {
        v1 = (void *)sub_144fbe030(a2);
        return VCALL(v1, 14)(v1);
    }
    return 0;
}

void sub_143ae7640(struct s_143ae7640_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 11) {
        v1 = ((char *)((void *)a1)) + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, ((void *)(a1->f0x10_64)), ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = (void *)a1->f0x10_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_143ae76c0(struct s_143ae76c0_0 *a1)
{
    uint128_t v1;
    uint128_t local_18;

    sub_14121abd0(((struct class_146303640 *)(a1->f0x40_64)),   ((uint128_t)(&v1)));
    local_18 = 0;
    sub_143ae6570(a1, v1, v1, 0, 0, 2, 0, ((uint64_t)(&local_18)));
    return;
}

void sub_143ae7710(struct s_143ae7710_0 *a1)
{
    void *v1, *v19;
    uint64_t v2;
    uint8_t v3;
    struct s_143ae7710_36 *v4;
    struct s_143ae7710_37 *v5;
    uint128_t v6, v11, v12, v13, v15, v17;
    struct s_143ae7710_38 *v7;
    struct s_143ae7710_39 *v8;
    uint32_t v9, v20;
    struct s_143ae7710_40 *v10, *v14;
    float v16;
    bool v18;
    uint8_t local_c08[16];
    uint8_t local_bf8[1680];
    uint8_t local_568[1312];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = (struct s_143ae7710_36 *)sub_145310cd0(a1->f0x8_64);
    v5 = (struct s_143ae7710_37 *)v4->f0x38_64;
    if (v5 != NULL && v5->f0x156_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v5->f0x20_64,   &v6);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v6), 1.0f) || f32_unordered(as_f32((uint32_t)v6), 1.0f)), 1)) {
            sub_1401cd410(a1);
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_568)), v4);
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bf8)), ((struct class_1461bf888 *)(local_568)), 0);
            *(ptr_u *)local_c08 = local_bf8;
            *(uint64_u *)&local_c08[8] = 0;
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
            v7 = ((struct s_140080650_33 *)(*(ptr_u *)local_c08));
            if (v7 == NULL) {
                v8 = NULL;
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
                goto L_b19;
            }
            for (;;) {
                v8 = (struct s_143ae7710_39 *)sub_1451f53e0(v7->f0x664_32);
                if (v8 != NULL && v8->f0x30_8 == 3) break;
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
                v7 = ((struct s_140080650_33 *)(*(ptr_u *)local_c08));
                if (v7 == NULL) {
                    v8 = NULL;
                    break;
                }
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
            goto L_b19;
        }
    }
    if ((uint8_t)(a1->f0x80_8 - 1) > 1) {
        v8 = NULL;
    } else {
        sub_1401cd410(a1);
        if (a1->f0x80_8 != 2) {
            v8 = NULL;
        } else {
            sub_14153d8b0(a1, 0, 0);
            v8 = NULL;
        }
    }
L_b19:
    v9 = a1->f0x64_32;
    if (__builtin_expect(!!((v9 & 0xc000) == 0x8000), 1)) {
        if ((uint8_t)sub_14036d3f0(v9) == 0) {
            sub_1411b9d50(a1);
            v10 = (struct s_143ae7710_40 *)a1->f0x40_64;
            v11 = v10->f0xea_16;
            __unknown("unlifted vcvtph2ps",   v10->f0xe4_16,   &v12);
            __unknown("unlifted vcvtph2ps",   v11,   &v13);
            goto L_b23;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144fb1c10)(a1,   &v12);
    ((void (*)(FD_ANYARGS))sub_144fbd750)(a1,   &v13);
L_b23:
    if ((uint8_t)sub_1450071d0(a1, v13, v12) != 0) {
        sub_143ae7a10(a1, v8);
    }
    if ((a1->f0x65_8 & 8) != 0) {
        sub_141279be0(a1, 1);
    }
    v14 = (struct s_143ae7710_40 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v14->f0xea_16,   &v15);
    if (!(0.0f > as_f32((uint32_t)v15))) {
        v16 = as_f32((uint32_t)v15);
    } else {
        v16 = as_f32((uint32_t)v15 ^ 0x80000000);
    }
    __unknown("unlifted vcvtph2ps",   v14->f0xe6_16,   &v17);
    v18 = 0.005f > v16;
    if (0.0f > as_f32((uint32_t)v17)) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v18 ^ (0.005f > as_f32((uint32_t)v17))) {
        sub_1409aec40(a1, 0);
    }
    v19 = (void *)sub_144fbe030(a1->f0x7e_8);
    VCALL(v19, 13)(v19, v4, a1);
    v20 = a1->f0x64_32;
    if ((v20 & 0xc00) != 0) {
        a1->f0x64_32 = (v20 >> 10) & 1 ? (v20 & 0xfffff3ff) | 0x800 : v20 & 0xfffff7ff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_143ae7a10(struct s_143ae7a10_0 *a1, void *a2)
{
    struct s_143ae7a10_32 *v1, *v6;
    struct s_143ae7a10_33 *v2;
    uint64_t v3;
    struct s_143ae7a10_34 *v4;
    void *v5;
    uint16_t v7;
    uint128_t v8, v9, v11, v12, v13;
    float v10, v14;
    struct s_143ae7a10_35 *v15;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ae7a10_32 *)a1->f0x40_64;
    if ((v1->f0x34_32 & 0x280000) == 0x80000) {
        return;
    }
    if (v1->f0x107_8 == 4) {
        sub_143ae25d0(v1, ((struct s_1401cd480_32 *)(a1->f0x50_64)));
    }
    sub_1411b9d50(a1);
    v2 = (struct s_143ae7a10_33 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1454aa3e0(v2->f0x2c_32)));
        if (v3 != 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_143ae7b90;
            local_40 = v3;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    v4 = (struct s_143ae7a10_34 *)sub_145310cd0(a1->f0x8_64);
    v5 = (void *)sub_144fbe030(a1->f0x7e_8);
    VCALL(v5, 29)(v5, v4, a1);
    sub_142c18320(((struct class_146303640 *)(a1->f0x40_64)), ((uint64_t)(a2)));
    v6 = (struct s_143ae7a10_32 *)a1->f0x40_64;
    v7 = v6->f0xe4_16;
    __unknown("unlifted vcvtph2ps",   a1->f0x8e_16,   &v8);
    __unknown("unlifted vcvtph2ps",   v7,   &v9);
    v10 = as_f32((uint32_t)v9) - as_f32((uint32_t)v8);
    if (!(0.05f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
        a1->f0x66_8 = a1->f0x66_8 | 3;
    }
    v11 = v6->f0xe6_16;
    __unknown("unlifted vcvtph2ps",   v6->f0xea_16,   &v12);
    __unknown("unlifted vcvtph2ps",   v11,   &v13);
    v14 = as_f32((uint32_t)v12) - as_f32((uint32_t)v13);
    sub_141279be0(a1, f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14) > 0.002f);
    v15 = (struct s_143ae7a10_35 *)sub_144e258f0(v4);
    if (v15 != NULL && v15->f0x156_8 != 1) {
        VCALL(v4, 52)(v4);
    }
    return;
}

void sub_143ae7b90(void *a1)
{
    struct s_143ae7b90_32 *v1;
    struct s_143ae7b90_33 *v2;
    struct s_143ae7b90_34 *v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(v1) == 0), 1)) {
        v2 = (struct s_143ae7b90_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143ae7b90_34 *)v2->f0x40_64;
            if (v3->f0x107_8 == 4) {
                sub_143ae25d0(v3, ((struct s_1401cd480_32 *)(v2->f0x50_64))); return;
            }
        }
    }
    return;
}

uint128_t sub_143ae7be0(struct s_143ae7be0_0 *a1, uint128_t a2)
{
    float v1;

    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        return a2;
    }
    v1 = a1->f0x2c_f32;
    return v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v1), 0, 32), (uint128_t)as_u32(v1), u128(0x437a0000437a0000, 0x437a0000437a0000));
}

uint64_t sub_143ae7c20(struct s_143ae74d0_0 *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    if (__builtin_expect(!!((uint8_t)sub_143ae7d70(a1, &local_38) != 0), 0)) {
        a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return sub_143ae74d0(a1, a2, a3, a4);
}

uint64_t sub_143ae7c90(struct s_143ae7c90_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_143ae7c90_33 *v2;
    struct s_143ae7c90_32 *v3;
    struct s_143ae7c90_34 *v7;
    uint64_t v10, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143ae7c90_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = v7->f0x0_64;
        if (((v10 == 0) | (v2 == NULL)) == 0) {
            v11 = v8 * v7->f0x8_32;
            v2 = (struct s_143ae7c90_33 *)sub_144fbbe70(v2->f0x9c_32);
            if (v2 != NULL) {
                return sub_143ae6460(*(uint64_u *)(((char *)((void *)v2)) + 8), ((void *)(v10 + v11)), 0x3c7036d9);
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_143ae7d70(struct s_143ae7d70_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    bool v4;
    uint8_t v5;
    uint128_t local_78;
    uint8_t local_68[32];

    sub_144fbdf60(a1, local_68);
    v1 = *(uint128_t *)&local_68[16];
    if (__builtin_expect(!!((a1->f0x96_8 & 0x40) != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_1411255a0(a1, &local_78);
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, local_78), v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f;
    v5 = (uint8_t)sub_144fbdf20(((struct class_146303640 *)(a1->f0x40_64)), ((struct s_1401cd480_32 *)(a1->f0x50_64))) ^ v4;
    return v5;
}

void sub_143ae7e10(struct s_143ae7e10_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    v2 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    VCALL(v1, 9)(v1, v2, a1, a2); return;
}

int8_t sub_143ae7e50(struct s_143ae7e50_0 *a1, float a2)
{
    struct s_144e258f0_0 *v1;
    float v2;
    struct s_143ae7e50_32 *v3;

    v1 = (struct s_144e258f0_0 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = as_f32((uint32_t)sub_143ae7be0(((struct s_1401cd480_32 *)(a1->f0x50_64)), a1->f0x88_32));
    if (a2 >= v2) {
        return 1;
    }
    v3 = (struct s_143ae7e50_32 *)sub_144e258f0(v1);
    if (v3 != NULL) {
        v3 = (struct s_143ae7e50_32 *)v3->f0x170_64;
        if (v3 != NULL && (int16_t)v3->f0x154_16 >= 2) {
            return 0;
        }
    }
    return a2 * 3.0f >= v2;
}

float sub_143ae7ee0(struct s_143ae7ee0_0 *a1, uint128_t a2, float a3)
{
    float v1, v3, v4, v5, v6, v7;
    uint32_t v2;

    v1 = as_f32((uint32_t)sub_143ae7be0(a1, a2));
    if (v1 > a3) {
        v2 = 0;
    } else {
        v3 = a1->f0x30_f32;
        v4 = a1->f0x38_f32;
        v5 = a1->f0x34_f32;
        v6 = v3 - v1;
        if (v6 >= 1e-6f) {
            v7 = (a3 - v1) / v6;
            v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v4 - v5, v5));
        } else {
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= a3), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5));
        }
    }
    return as_f32(v2);
}

int8_t sub_143ae7f70(uint64_t a1)
{
    struct s_143ae7f70_32 *v1;
    uint8_t v2;
    struct s_143ae7f70_33 *v3;
    uint64_t v4;

    v1 = (struct s_143ae7f70_32 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143ae7f70_33 *)v1->f0x20_64;
        if (v3 == NULL) {
            v2 = 2 - ((*(uint64_u *)&g_149251380 == 0) | ((*(uint64_u *)&g_149251378 == 0) | (*(uint64_u *)&g_149251370 == 0)));
        } else {
            v4 = v3->f0x60_64;
            v2 = 2 - ((v4 == *(uint64_u *)&g_149251380) | (v4 == *(uint64_u *)&g_149251378) | (v4 == *(uint64_u *)&g_149251370));
        }
    }
    return v2;
}

void sub_143ae7ff0(struct s_143ae7ff0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = (void *)sub_144fbe030(a1->f0x7e_8);
    local_48 = *(uint128_t *)v1;
    ((void (*)(FD_ANYARGS))sub_14121af30)(v2, sub_145310cd0(a1->f0x8_64), a1, __noarg, &local_48,   &v3);
    sub_143ae74d0(a1, v3, a3, a4); return;
}

void sub_143ae8080(struct s_143ae8080_0 *a1, float a2)
{
    uint16_t v1;
    uint128_t v2, v3;

    v1 = *(uint16_u *)(a1->f0x40_64 + 32);
    if (v1 != 6 && v1 != 10) {
        __unknown("unlifted vcvtph2ps",   a1->f0x8c_32,   &v2);
        __unknown("unlifted vcvtps2ph",   insert128(v2, as_u32(as_f32((uint32_t)v2) + a2), 0, 32),   &v3);
        a1->f0x8c_16 = v3;
    }
    return;
}

int8_t sub_143ae80c0(struct s_143ae80c0_0 *a1, void *a2, void *a3, struct s_143ae80c0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint8_t local_48[24];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_145b32020(((struct class_146303640 *)(a1->f0x40_64)), a4->f0x4_32) != 0) {
            v1 = a5;
            *(uint64_u *)&local_48[16] = a4->f0x10_64;
            *(uint128_t *)local_48 = *(uint128_u *)a4;
            sub_143ae81b0(a1, a2, a3, ((struct s_140001830_35 *)(local_48)), v1);
            v2 = *(uint128_t *)a2;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            sub_141d60e80(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), a3, a4->f0x0_32, a4->f0x4_32, v1);
            sub_1409aec40(a1, 0);
            return 1;
        }
    }
    return 0;
}

void sub_143ae81b0(struct s_143ae81b0_0 *a1, void *a2, void *a3, struct s_143ae81b0_3 *a4, uint64_t a5)
{
    struct s_141d609e0_3 *v1;
    uint128_t v2, v3, v4, v7, v8, v11, v12, v13;
    float v5, v6, v9, v10;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = (struct s_141d609e0_3 *)a5;
    *(uint64_u *)&local_68[16] = a4->f0x10_64;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    if ((uint8_t)sub_141d609e0(a1, a3, ((struct s_140001550_33 *)(local_68)), v1) == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32);
    v8 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    sub_14153df10(a1, &local_78);
    if ((uint8_t)sub_144fbdf20(((struct class_146303640 *)(a1->f0x40_64)), ((struct s_1401cd480_32 *)(a1->f0x50_64))) != 0) {
        v9 = -1.0f;
    } else {
        v9 = 1.0f;
    }
    v10 = as_f32((uint32_t)(v7 & v8));
    if ((a1->f0x96_8 & 0x40) != 0) {
        v9 = as_f32(as_u32(v9) ^ 0x80000000);
    }
    v11 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, local_78), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    sub_143ae8080(a1, v10 * (v9 * as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32) & 0x3f800000))));
    return;
}

uint64_t sub_143ae8310(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143ae8310_32 *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_145310cd0(a1)));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_24 = v2;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_143ae8390;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_143ae8390(void *a1)
{
    uint32_t v1, v3, v4, v10, v12;
    struct s_143ae8390_32 *v2;
    void *v5, *v6, *v9, *v24;
    struct s_141362d70_0 *v7;
    bool v8;
    struct class_146535450 *v11;
    struct s_143ae8390_33 *v13;
    v256_t v14;
    uint128_t v15, v16, v17, v18, v19, v20;
    uint64_t v21, v23;
    struct s_143ae8390_35 *v22;
    uint8_t local_a8[64];
    uint8_t local_68[64];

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
    if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = (struct s_141362d70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
    v8 = v7 == NULL;
    if (!v8) {
        sub_142696bf0(((struct s_14002cd70_0 *)(v7)), 0);
    }
    v9 = ((char *)(v6)) + 156;
    v10 = *(uint32_u *)v9;
    v11 = (struct class_146535450 *)sub_144dd11e0(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        ((struct class_146535450 *)(v11))->vf48(*(uint8_t *)&g_149fedda8);
        v12 = *(uint32_u *)v9;
    }
    v13 = (struct s_143ae8390_33 *)sub_144fbbe70(v12);
    if (v13 == NULL) {
        return;
    }
    sub_145310bd0(v13, local_a8);
    v14 = *(v256_u *)(((char *)(v6)) + 96);
    v15 = *(uint128_t *)&local_a8[48];
    v16 = *(uint128_t *)&local_a8[32];
    *(v256_u *)local_68 = *(v256_u *)(((char *)(v6)) + 64);
    v17 = *(uint128_t *)local_a8;
    *(v256_u *)&local_68[32] = v14;
    v18 = *(uint128_t *)&local_a8[16];
    *(uint128_t *)local_68 = v17;
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v15));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v18, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
    *(uint128_t *)&local_68[32] = v_shuffle32x4(v16, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
    VCALL(v6, 46)(v6, local_68, 1, 1, 0);
    sub_143ae5ff0(v13, __noarg, __noarg);
    sub_1401cd410(v13);
    if ((*(uint8_t *)(v13->f0x40_64 + 36) & 0x10) != 0) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v6))->vf61(1, 3, 0);
    }
    v22 = ((struct s_143ae8390_35 *)(*(ptr_u *)(((char *)(v6)) + 56)));
    if (v22 != NULL) {
        if ((v22->f0x19_8 & 0x10) == 0) {
            v22->f0x100_64 = v13->f0x48_64;
        }
        v22->f0x154_8 = v22->f0x154_8 | 8;
        v22->f0x18_8 = v22->f0x18_8 | 0x40;
    }
    if (!v8) {
        v23 = sub_14150a0a0(v13->f0x8_64, ((struct class_146303640 *)(v13->f0x40_64)));
        if ((uint32_t)v23 != -1) {
            sub_141362d70(v7, (uint32_t)sub_144fd0110(v7, (uint32_t)v23));
            v24 = (void *)sub_144fbe030(v13->f0x7e_8);
            VCALL(v24, 0)(v24, v6, v13);
        }
    }
    sub_14121a990(v13);
    return;
}

int8_t sub_143ae85c0(uint8_t a1)
{
    return lshr8(236, a1 & 0x1f) & (a1 < 8);
}

void sub_143ae85d0(struct s_143ae85d0_0 *a1)
{
    struct s_143ae85d0_33 *v1;
    struct s_143ae6d90_2 *v2;
    void *v3;
    uint64_t v4;

    if (*(uint8_t *)(a1->f0x50_64 + 13) == 1) {
        v1 = (struct s_143ae85d0_33 *)sub_145310cd0(a1->f0x8_64);
        v2 = (struct s_143ae6d90_2 *)v1->f0x38_64;
        v3 = (void *)sub_143ae6bc0(((struct s_1400ff250_0 *)(a1)), v2, v1, ((struct class_146528920 *)(sub_144dd11e0(v1->f0x9c_32))));
        if (v3 != NULL) {
            v4 = *(uint64_u *)(*(uint64_u *)v3 + 152);
            ((fn_t)v4)(v3, v4); return;
        }
    }
    return;
}

void sub_143ae8640(struct s_143ae8640_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143ae8640_32 *v1;
    void *v2;

    if (a1->f0x58_64 != 0) {
        sub_143ae5ff0(a1, a2, a3); return;
    }
    v1 = (struct s_143ae8640_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))));
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
        sub_142696bf0(v1, 1);
        v2 = (void *)v1->f0x170_64;
        if (v2 != NULL) {
            VCALL(v2, 19)(v2, 6.2831855f); return;
        }
    }
    return;
}

void sub_143ae86d0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143ae86d0_32 *v3;
    uint8_t local_30[5];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_145310cd0(a1)));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_30 = v2;
    *(ptr_u *)local_28 = local_30;
    *(uint8_t *)&local_30[4] = a2;
    *(ptr_u *)&local_28[8] = (void *)sub_143ae8890;
    *(ptr_u *)&local_28[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_143ae8760(struct s_143ae8760_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae8760_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0x0_32;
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
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v6))) == 0) {
            v7 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != NULL) {
                VCALL(v7, 59)(v7, a1->f0x4_8, 0, 0); return;
            }
        }
    }
    return;
}

void sub_143ae8800(struct class_1465e3310 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    uint8_t v3;

    v1 = a1->f0x40_64 + 52;
    v2 = *(uint32_u *)v1;
    v3 = ((v2 & 0x280000) != 0x80000) & (uint8_t)v2;
    v4 = v2 & 0x300000;
    if (((v4 == 0) & (v3 ^ 1)) != 0) {
        sub_1406888d0(((struct class_146528800 *)(a1)), 0); return;
    }
    *(uint32_u *)v1 = v2 & 0xffcffffe;
    sub_1406888d0(((struct class_146528800 *)(a1)), 0);
    v5 = a1->f0x40_64 + 52;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = ((v6 & 0xffcfffff) ^ ((uint32_t)(v3 ^ (uint8_t)v6) & 1)) | v4;
    return;
}

void sub_143ae8890(struct s_143ae8890_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae8890_32 *v2;
    void *v5, *v6;
    struct s_143ae8890_33 *v7;

    v1 = a1->f0x0_32;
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
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v6))) != 0), 0)) {
        return;
    }
    v7 = (struct s_143ae8890_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    if (a1->f0x4_8 != 1) {
        sub_143ae8310(v7->f0x8_64);
    } else {
        sub_143ae6a30(v7);
    }
    sub_1409aec40(v7, 1); return;
}

uint64_t sub_143ae8940(struct s_143ae8940_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm1;
    void *v1;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        return sub_143ae7c20(a1, xmm1, (uint32_t)a3, a4, ((uint64_t)(&local_18)));
    }
    if ((a1->f0x64_8 & 8) != 0) {
        return sub_143ae89b0(a1, a2, (uint32_t)a3, a4);
    }
    return sub_143ae74d0(a1, xmm1, a3, a4);
}

uint64_t sub_143ae89b0(struct s_143ae89b0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    v2 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v3 = VCALL(v1, 21)(v1, v2, a1);
    return sub_143ae74d0(a1, v3, a3, a4);
}

uint64_t sub_143ae8a20(struct s_143ae8a20_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    v2 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v3 = VCALL(v1, 22)(v1, v2, a1);
    return sub_143ae74d0(a1, v3, a3, a4);
}

int8_t sub_143ae8a90(struct s_143ae8a90_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x97_8;
    v2 = v1 & 1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x97_8 = v1 & 0xfe;
    }
    return v2;
}

void sub_143ae8ab0(struct s_143ae8ab0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint8_t local_88[28];

    sub_140c839b0(a1, local_88);
    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v2 = *(uint32_u *)local_88;
    v3 = *(uint128_t *)(v1 + 64);
    v4 = *(uint128_t *)(v1 + 112);
    v5 = *(uint32_u *)&local_88[4];
    v6 = *(uint128_t *)(v1 + 80);
    v7 = *(uint32_u *)&local_88[8];
    v8 = *(uint128_t *)(v1 + 96);
    v9 = *(uint32_u *)&local_88[20];
    v10 = *(uint32_u *)&local_88[24];
    v11 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v4)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v4, 0, 1, 2, 7);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = *(uint32_u *)&local_88[16];
    *(uint128_t *)a2 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
    v20 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v4)));
    v21 = v_shuffle32x4(v20, v4, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v14, v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    return;
}

void sub_143ae8c40(struct s_143ae8c40_0 *a1, void *a2)
{
    struct s_143ae8c40_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v71, v73, v74, v76, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    float v67, v68, v69, v70, v72, v75, v77;
    uint8_t local_f8[48];

    v1 = (struct s_143ae8c40_32 *)sub_145310cd0(a1->f0x8_64);
    sub_145310bd0(a1, local_f8);
    v2 = *(uint128_t *)local_f8;
    v3 = *(uint128_t *)&local_f8[16];
    v4 = *(uint128_t *)&local_f8[32];
    v5 = *(uint32_u *)&local_f8[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = *(uint32_u *)local_f8;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_f8[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v9);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v28, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v27, 0x3f800000));
    v30 = v_fadd32x4(v29, v29);
    v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)), v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 3, 3, 7, 7), u128(0x3f800000, 0x0)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    v37 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f800000, 0x0));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v36), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v42 = u128(0x3f80000000000000, 0x0);
    } else {
        v43 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = (uint32_t)v43;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
        v47 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
        v48 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v45, v46), v_select32x4(v_fcmp_olt32x4(v45, v47), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v46, v47), 0x3f80000000000000, u128(0x3f800000, 0x0))), v38);
        v49 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7))), v_fadd32x4(v41, 0x3f800000), 0, 1, 2, 4);
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
    }
    v54 = (uint32_t)v42;
    v55 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = v_shuffle32x4(v55, v26, 0, 5, 2, 7);
    v57 = v_shuffle32x4(v55, v26, 4, 1, 2, 7);
    v58 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle64x2(v26, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v26))));
    v59 = v_shuffle32x4(v_fmul32x4(v58, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
    v63 = rcpps(v62);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v61);
    v65 = rcpps(v64);
    v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v67 = as_f32((uint32_t)v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64));
    v68 = v67 * v67;
    v69 = v68 * v68;
    v70 = f32_fma(v69 * v69 * v67, f32_fma(v68, f32_fma(v68, f32_fma(v68, f32_fma(v68, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v68 * v67, f32_fma(v68, f32_fma(v68, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v66 & (((uint32_t)v64 & 0x80000000) | 0x3fc90fdb)) + v67));
    v71 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v61)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v70 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v70), 0, 32)));
    v72 = as_f32((uint32_t)v71) + as_f32((uint32_t)v71);
    v73 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v72), 0, 32), insert128(0xc0c90fdb, as_u32(-6.2831855f + v72), 0, 32), v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 < -3.1415927f), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v72), 0, 32), insert128(v71, as_u32(v72), 0, 32)));
    v74 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v75 = as_f32((uint32_t)v74) - as_f32((uint32_t)v73);
    v76 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v75), insert128(v74, as_u32(v75), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v75), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v75), 0, 32));
    if (!(as_f32((uint32_t)v76) > 0.0f)) {
        if (!(0.0f >= as_f32((uint32_t)v76))) {
            v77 = 0.0f;
        } else {
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v76, a1->f0x7a_16, 0, 16),   &v78);
            v77 = f32_fma(as_f32((uint32_t)v78), -0.97f, as_f32((uint32_t)v73));
        }
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v76, a1->f0x7c_16, 0, 16),   &v79);
        v77 = f32_fma(as_f32((uint32_t)v79), 0.97f, as_f32((uint32_t)v73));
    }
    v80 = (uint128_t)as_u32(v77 * 0.63661975f);
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
    v84 = v_sitof32x4(v83);
    v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0)));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
    v89 = v83 & u128(0x100000001, 0x100000001);
    v90 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
    v91 = v_select32x4(v_sub32x4(0, v89), v88, v87);
    v92 = v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
    v93 = v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
    v94 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v93, 4, 1, 2, 3), v92, 0, 4, 1, 5);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v92 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v93, 0, 4, 1, 5);
    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
    return;
}

int8_t sub_143ae9360(uint64_t a1, struct s_143ae9360_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_143ae9360_32 *v3;
    struct s_143ae9360_33 *v4;
    float v5, v16;
    uint8_t v14;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_143ae9360_32 *)sub_145310cd0(a1);
    if (a2->f0x20_16 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((v3->f0x36_8 & 6) != 0 || (v3->f0x31_8 & 0x41) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_143ae9360_33 *)v3->f0x38_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x10_32 == 0) {
        return 0;
    }
    v5 = as_f32(a5);
    __unknown("unlifted vcvtph2ps",   a2->f0xe4_16,   &v6);
    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_88, local_78);
    v7 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) - v5), 0, 32);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)local_78, v2)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    sub_140686e30(a1, local_78);
    v14 = 1;
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)local_78 < -0.35f), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if ((v16 > 0.0f && as_f32((uint32_t)v13) > 0.0f && as_f32((uint32_t)v15) > 1e-6f) || (0.0f > v16 && 0.0f > as_f32((uint32_t)v13) && -1e-6f > as_f32((uint32_t)v15))) {
        return v14;
    }
    return 0;
}

void sub_143ae94e0(void)
{
    struct s_143ae94e0_32 *v1;

    v1 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1492dce40));
    if (v1 != NULL) {
        sub_1401086f0(((void *)(v1->f0x18_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_1492dce40 = 0;
    return;
}

void sub_143ae9520(struct s_143ae9520_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v2 = a1->f0x7e_8;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 228));
    v3 = (void *)sub_144fbe030(v2);
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 144);
    ((fn_t)v4)(v3, v1, a1, v4); return;
}

void sub_143ae9580(struct s_143ae9580_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143ae9580_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_58;

    v1 = (struct s_143ae9580_32 *)a1->f0x40_64;
    if ((uint16_t)(v1->f0x20_32 - 1) > 1) {
        sub_143ae64c0(a1, a2, a3, a4, 0);
    } else {
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        ((uint128_t (*)(FD_ANYARGS))sub_14121abd0)(v1);
        v3 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
        v4 = VCALL(v2, 22)(v2, v3, a1);
        local_58 = 0;
        sub_143ae6570(a1, a2, v4, a3, 3, a4, 0, ((uint64_t)(&local_58)));
    }
    return;
}

void sub_143ae9650(struct s_143ae9650_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143ae9650_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_58;

    v1 = (struct s_143ae9650_32 *)a1->f0x40_64;
    if ((uint16_t)(v1->f0x20_32 - 1) > 1) {
        sub_143ae64c0(a1, a2, a3, a4, 0);
    } else {
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        ((uint128_t (*)(FD_ANYARGS))sub_14121abd0)(v1);
        v3 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
        v4 = VCALL(v2, 21)(v2, v3, a1);
        local_58 = 0;
        sub_143ae6570(a1, a2, v4, a3, 4, a4, 0, ((uint64_t)(&local_58)));
    }
    return;
}

void sub_143ae9720(struct s_143ae9720_0 *a1, uint128_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    struct s_143ae9720_32 *v1;
    uint8_t v2;
    void *v3;
    uint128_t v4;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143ae9720_32 *)a1->f0x40_64;
    v2 = a5;
    if ((v1->f0x24_8 & 0x10) != 0) {
        sub_143ae64c0(a1, a2, a3, v2, 0);
    } else {
        v3 = (void *)sub_144fbe030(a1->f0x7e_8);
        local_68 = *(uint128_t *)a4;
        ((uint128_t (*)(FD_ANYARGS))sub_14121abd0)(v1);
        ((void (*)(FD_ANYARGS))sub_14121af30)(v3, sub_145310cd0(a1->f0x8_64), a1, __noarg, &local_68,   &v4);
        local_78 = *(uint128_t *)a4;
        sub_143ae6570(a1, a2, v4, a3, 5, v2, 0, ((uint64_t)(&local_78)));
    }
    return;
}

void sub_143ae9820(struct s_143ae9820_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_143ae9820_33 *v3;
    struct s_143ae9820_34 *v5;
    uint64_t v6;
    struct s_1412191d0_1 *v7;
    struct s_143ae9820_37 *v8;
    struct s_143ae9820_41 *v9;
    struct s_143ae9820_39 *v10;
    struct s_143ae9820_40 *v11;
    uint8_t local_28[12];
    uint8_t local_1c[12];

    v1 = a1->f0x97_8;
    if ((v1 & 4) != 0) {
        return;
    }
    a1->f0x97_8 = v1 | 4;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xbc_32 = v2;
    v5 = (struct s_143ae9820_34 *)a1->f0x40_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v6 = v5->f0x18_64;
    if (v6 != 0) {
        v7 = (struct s_1412191d0_1 *)sub_145365270(v6);
        if (v7 != NULL) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_1c = 1;
                if (v8->f0x8_8 == 0) {
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_1c[4] = 0;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_1c[4] = 0;
                }
            } else {
                *(uint32_u *)local_1c = 1;
                *(uint32_u *)&local_1c[4] = 0;
            }
            *(uint32_u *)&local_1c[8] = 0;
            sub_141360120(v7, 10, ((struct s_1401ba120_1 *)(local_1c)), 0);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_28 = 1;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_28[4] = 0;
            if (__builtin_expect(!!(v11->f0x8_8 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_28[4] = 0;
        }
    } else {
        *(uint32_u *)local_28 = 1;
        *(uint32_u *)&local_28[4] = 0;
    }
    *(uint32_u *)&local_28[8] = 0;
    sub_141360120(v5, 10, ((struct s_1401ba120_1 *)(local_28)), 0);
    return;
}

void sub_143ae9a70(struct s_143ae9a70_0 *a1, struct s_143ae9a70_1 *a2, struct s_143ae9a70_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_143ae9a70_32 *v3;

    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x98_32 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = *(uint128_u *)a2;
    a1->f0xb0_64 = a2->f0x10_64;
    return;
}

int8_t sub_143ae9af0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(int8_t *)(((char *)(a1)) + 54) < 0) {
        v1 = sub_1406864f0(*(uint8_t *)(((char *)(a1)) + 261));
        v2 = v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_143ae9b20(struct s_143ae9b20_0 *a1)
{
    struct s_143ae9b20_32 *v1;
    uint32_t v2;
    struct s_143ae9b20_33 *v3;
    uint64_t v4;

    v1 = (struct s_143ae9b20_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 52);
        if (((uint8_t)v2 & ((v2 & 0x280000) != 0x80000)) == 0) {
            return;
        }
        return;
    }
    v3 = (struct s_143ae9b20_33 *)v1->f0x20_64;
    if (v3 == NULL) {
        if (*(uint64_u *)&g_149251370 == 0 || *(uint64_u *)&g_149251378 == 0 || *(uint64_u *)&g_149251380 == 0) {
            return;
        }
    } else {
        v4 = v3->f0x60_64;
        if (v4 == *(uint64_u *)&g_149251370 || v4 == *(uint64_u *)&g_149251378) {
            return;
        }
        if (v4 == *(uint64_u *)&g_149251380) {
            return;
        }
    }
    v2 = *(uint32_u *)(a1->f0x40_64 + 52);
    if (((uint8_t)v2 & ((v2 & 0x280000) != 0x80000)) == 0) {
        return;
    }
    return;
}
