#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a760.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_141678b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f30.h"
#include "americas/src/sub_story/game/script/script_141bdd8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_1427043d0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_143be9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/task/ai_144faa610.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fab240.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140adf130(void *a1, void *a2)
{
    uint64_t r8;

    return sub_140adf140(((uint64_t)(a1)), a2, r8);
}

uint64_t sub_140adf140(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t local_a8[97];

    memcpy(local_a8, a2, 144);
    *(uint8_t *)&local_a8[96] = *(uint8_t *)&local_a8[96] | 1;
    return sub_140adf190(((struct s_1400016d0_33 *)(a1)), ((struct s_140adf190_1 *)(local_a8)), a3);
}

int8_t sub_140adf190(struct s_140adf190_0 *a1, struct s_140adf190_1 *a2, uint32_t a3)
{
    struct s_140adf190_32 *v1, *v3;
    bool v2, v13;
    uint32_t v4, v7, v14;
    uint64_t v5, v9;
    struct s_140adf190_34 *v6;
    uint16_t v8;
    struct s_140adf190_35 *v10;
    int16_t v11;
    float v12;
    uint128_t v15, v17, v18, v19, v20;
    struct s_140adf190_36 *v16;
    struct s_140adf190_37 *v21;
    uint8_t local_140[24];
    uint128_t local_128;
    uint8_t local_118[132];
    uint8_t local_88[64];

    v1 = (struct s_140adf190_32 *)a2->f0x0_64;
    if ((uint8_t)sub_144e9b250(a1) != 0) {
        return 0;
    }
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 1)) {
        if (a1->f0xc2_16 == 10) {
            return 0;
        }
        v3 = NULL;
    } else {
        if ((uint8_t)sub_144e9b250(v1) != 0) {
            return 0;
        }
        if (a1->f0xc2_16 == 10) {
            return 0;
        }
        if (v1->f0xc2_16 == 10) {
            return 0;
        }
        v3 = v1;
    }
    sub_140adf590(a1, a2, v3);
    if ((uint8_t)sub_140adf6a0(a2, a1) == 0) {
        return 0;
    }
    sub_144fab240(((struct s_14016a100_0 *)(local_140)), v1, a2->f0x8_64, a2->f0x10_32);
    v4 = *(uint32_u *)local_140;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        v6 = NULL;
    } else {
        v6 = ((struct class_146208640 *)(*(ptr_u *)v5));
    }
    memcpy(local_118, a2, 144);
    if (__builtin_expect(!!(a2->f0x68_8 == 1), 0)) {
        sub_140ae1870(a1, ((struct s_140ae1870_1 *)(local_118)), *(uint64_u *)local_140);
    }
    sub_140adf880(a1, ((struct s_140adf880_1 *)(local_118)));
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6)   == 0 || *(uint32_u *)&local_118[16] == -1) {
        v7 = 0xffffffff;
    } else {
        v8 = (uint16_t)sub_140193d70(v6, *(uint64_u *)local_140, 1);
        if (v8 == 0xffff) {
            v9 = 0;
        } else {
            v10 = (struct s_140adf190_35 *)v6->f0x1a8_64;
            v11 = *(uint16_u *)(v10->f0x28_64 + ((uint32_t)((uint64_t)v8 * 5) << 4) + 72);
            if (v11 == -1) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)(v10->f0x20_64 + (int64_t)v11 * 112 + 8);
            }
        }
        v7 = (uint32_t)sub_14010a630(v6, v9);
    }
    v12 = *(float_u *)&local_118[128];
    v13 = f32_unordered(v12, -1.0f);
    if ((f32_lessgreater(v12, -1.0f) || v13) && !v2) {
        v14 = *(uint32_u *)&local_118[16];
        if (v14 == v7) {
            v15 = 0;
        } else {
            sub_140ae1780(v1, v7, v14, local_88);
            v15 = *(uint128_t *)&local_88[48];
        }
    } else {
        v15 = 0;
    }
    v16 = (struct s_140adf190_36 *)((fn_t)*(uint64_u *)&g_146cad498)(a1);
    local_128 = v15;
    sub_140adf550(((struct s_140231120_60 *)(v16)), ((struct s_140096f50_193 *)(local_118)), &local_128);
    if (*(uint8_t *)&local_118[104] == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144faa1e0(local_88, a1, 1);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v18 = *(uint128_t *)&local_88[48];
        *(uint128_t *)&local_140[8] = v_sub16x8(v18, v17);
        v19 = v_shuffle32x4(v_fsub32x4(v18, v17), *(uint128_u *)&local_140[8], 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        VCALL(a1, 46)(a1, local_88, 1, 1, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) != 0);
    }
    v21 = (struct s_140adf190_37 *)a1->f0x38_64;
    if (__builtin_expect(!!(v21 != NULL && (*(uint32_u *)&local_118[96] & 0x2000) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 22))(v21)   != 0) {
            v21->f0x1bc_8 = v21->f0x1bc_8 | 8;
        }
    }
    v16->f0xa0_64 = *(uint64_u *)local_140;
    memcpy(((char *)((void *)v16)) + 176, local_118, 144);
    sub_140064630(a1, 0, a3);
    sub_140adf960(a1);
    return 1;
}

uint64_t sub_140adf520(struct s_140adf520_0 *a1)
{
    uint64_t v1;

    v1 = sub_144efd450(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1;
    }
    return sub_140adf600(a1);
}

void sub_140adf550(struct s_140adf550_0 *a1, struct s_140adf550_1 *a2, void *a3)
{
    sub_140adf7b0(((struct class_1465a7060 *)(a1)), ((struct s_140adf7b0_1 *)(a2)));
    a1->f0x140_32 = a2->f0x80_32;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a3;
    return;
}

void sub_140adf590(struct s_140adf590_0 *a1, struct s_140adf590_1 *a2, struct s_140adf590_2 *a3)
{
    if (__builtin_expect(!!(a2->f0x14_32 != -1), 0)) {
        if (VCALL(a1, 21)(a1)   == 0) {
            sub_140ae0b10(a1, 0);
        }
    }
    if (a3 != NULL && a2->f0x10_32 != -1) {
        if (VCALL(a3, 21)(a3)   == 0) {
            sub_140ae0b10(a3, 0); return;
        }
    }
    return;
}

uint64_t sub_140adf600(struct s_140adf600_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(g_14abbf3e9 + v2);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return v7 + v5 * *(uint64_u *)(v6 + 8);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

int8_t sub_140adf6a0(struct s_140adf6a0_0 *a1, struct s_140adf6a0_1 *a2)
{
    struct s_140adf6a0_32 *rax;
    struct s_140adf6a0_33 *v1, *v2;
    uint64_t local_18;

    v1 = (struct s_140adf6a0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x6a_8 == 1), 0)) {
        if (v1 != NULL) {
            return 0;
        }
        if (a1->f0x10_32 != -1) {
            return 0;
        }
        rax = NULL;
    } else {
        if (v1 == NULL) {
            return 0;
        }
        if (a1->f0x10_32 != -1) {
            rax = (struct s_140adf6a0_32 *)VCALL(v1, 21)(v1);
            if (rax == NULL || (int32_t)a1->f0x10_32 >= (int32_t)rax->f0x1d4_32) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x14_32 != -1), 0)) {
        rax = (struct s_140adf6a0_32 *)VCALL(a2, 21)(a2);
        if (rax == NULL || (int32_t)a1->f0x14_32 >= (int32_t)rax->f0x1d4_32) {
            return 0;
        }
    }
    v2 = (struct s_140adf6a0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    if ((void *)v2 == a2) {
        return 0;
    }
    if ((uint8_t)sub_144f011a0(v2->f0x9c_32, a2) != 0) {
        return 0;
    }
    local_18 = 0;
    rax = (struct s_140adf6a0_32 *)sub_140adf770(a2, ((struct s_140adf770_1 *)(v2)), &local_18);
    if ((uint8_t)(uint64_t)rax != 0 && local_18 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_140adf770(struct s_140adf770_0 *a1, struct s_140adf770_1 *a2, void *a3)
{
    uint64_t rax;
    struct s_140ae0180_1 *v1;
    uint8_t v2;
    struct s_140ae0180_0 *v3;

    *(uint64_u *)a3 = 0;
    v1 = (struct s_140ae0180_1 *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140ae0180_0 *)a1->f0x38_64;
        if (v3 != NULL) {
            rax = sub_140ae0180(v3, v1, a3);
            a1 = (struct s_140adf770_0 *)(uint64_t)(uint32_t)rax;
        }
        v2 = (v3 != NULL) & (uint8_t)(uint64_t)a1;
    }
    return v2;
}

void sub_140adf7b0(struct s_140adf7b0_0 *a1, struct s_140adf7b0_1 *a2)
{
    uint64_t v1, v2;
    struct s_140ca9320_0 *v3;
    uint128_t v4;

    if (a1->f0x10_64 != a2->f0x0_64) {
        sub_140b271e0(a1, 1, 0, a2->f0x69_8 ^ 1);
        v1 = a2->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_140ca9320_0 *)((fn_t)*(uint64_u *)&g_146cad498)(v1);
            sub_140ca9320(v3, a1->f0x8_64 & 0xfffffffffffffff0);
            v2 = a2->f0x0_64;
        }
        a1->f0x10_64 = v2;
    }
    v4 = a2->f0x10_64;
    a1->f0x148_32 = v_shuffle16x8(v4, v4, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0x150_32 = a2->f0x60_32;
    a1->f0x14c_8 = 1;
    a1->f0xa0_64 = a2->f0x8_64;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    a1->f0x144_32 = a2->f0x64_32;
    if (a2->f0x69_8 == 0) {
        sub_140b27320(a1); return;
    }
    return;
}

void sub_140adf880(struct s_140adf880_0 *a1, struct s_140adf880_1 *a2)
{
    struct s_140adf880_32 *v1;
    struct s_140adf770_1 *v2;
    struct s_140adf880_33 *v3;
    uint8_t v4;
    bool v5;
    uint64_t v6;
    uint64_t local_38;
    uint8_t local_2c[12];

    v1 = (struct s_140adf880_32 *)a1->f0x38_64;
    v2 = (struct s_140adf770_1 *)a2->f0x0_64;
    v3 = (struct s_140adf880_33 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x14c_8;
        if (v4 != 0) {
            v5 = v3->f0x10_64 == (uint64_t)v2;
            if (((v4 == 1) & v5) != 0) goto L_b7;
            sub_14300bd10(((struct class_1462e6510 *)(a1)), ((uint32_t)a2->f0x69_8 << 16) + (uint64_t)((uint32_t)v5 << 8) + 1037);
            goto L_b7;
        }
    }
    if (v1 != NULL && (v1->f0x1a_8 & 0x20) != 0) {
        *(uint8_t *)local_2c = 4;
        *(uint64_u *)&local_2c[4] = 0x100000000;
        sub_1454357e0(v1, 0, ((struct s_1454357e0_2 *)(local_2c)));
    }
L_b7:
    if (v2 != NULL) {
        local_38 = 0;
        if ((uint8_t)sub_140adf770(a1, v2, &local_38) != 0) {
            v6 = local_38;
            *(uint8_t *)local_2c = 1;
            *(uint64_u *)&local_2c[4] = 0;
            sub_1454357e0(((void *)(v6)), 0, ((struct s_1454357e0_2 *)(local_2c)));
        }
    }
    return;
}

void sub_140adf960(struct s_140adf960_0 *a1)
{
    uint32_t v1, v4, v10, v12, v14, v15, v17, v19, v20;
    struct s_140adf960_33 *v2;
    struct s_140adf960_34 *v3;
    struct s_140ae0110_0 *v5;
    struct s_140adfdb0_0 *v6;
    void *v7;
    struct s_140ae1750_0 *v8;
    bool v9;
    struct s_140adf960_35 *v11;
    struct s_140ae1260_0 *v13;
    uint64_t v16, v18;
    struct s_14087aa40_0 *v21;
    struct s_143be9bb0_0 *v22;

    v1 = a1->f0x9c_32;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_1450ed6c0(v1))) + 16)));
    v3 = (struct s_140adf960_34 *)sub_144faf160(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0xb8_8 = 0;
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    v5 = (struct s_140ae0110_0 *)sub_144ed8740(v4);
    if (v5 != NULL) {
        sub_140ae0110(v5);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_140adfdb0_0 *)sub_144e688c0(v4);
    if (v6 != NULL) {
        sub_140adfdb0(v6, __noarg);
        v4 = a1->f0x9c_32;
    }
    if (sub_1451b7e20(v4) != 0) {
        sub_140adfc70();
        v4 = a1->f0x9c_32;
    }
    v7 = (void *)sub_1450bb780(v4);
    if (v7 != NULL) {
        VCALL(v7, 58)(v7);
        v4 = a1->f0x9c_32;
    }
    v8 = (struct s_140ae1750_0 *)sub_1450da490(v4);
    if (v8 != NULL) {
        sub_140ae1750(v8);
    }
    v9 = v2 == NULL;
    if (!v9) {
        v10 = v2->f0x9c_32;
        v11 = (struct s_140adf960_35 *)sub_140d23460(v10);
        if (v11 != NULL) {
            sub_140ae00c0(v11->f0xc4_32, ((void *)(v11->f0xc8_64)), a1);
            v12 = v2->f0x9c_32;
        } else {
            v12 = v10;
        }
        if (__builtin_expect(!!(sub_1451b7e20(v12) != 0), 0)) {
            sub_140adfc70();
            v12 = v2->f0x9c_32;
        }
        v13 = (struct s_140ae1260_0 *)sub_144eda390(v12);
        if (v13 != NULL) {
            sub_140ae1260(v13, a1);
        }
    }
    v14 = a1->f0x9c_32;
    if (a1->f0x30_8 != 4) {
        v15 = v14;
    } else {
        v16 = ((uint64_t)(sub_140adfb80(v14)));
        if (v16 != 0) {
            sub_140ae17b0(((struct s_140073c90_0 *)(v16)));
        }
        if (__builtin_expect(!!(!v9 && v2->f0x30_8 == 3), 0)) {
            v17 = v2->f0x9c_32;
            v18 = ((uint64_t)(sub_1450e1520(v17)));
            if (v18 == 0) {
                v19 = v17;
            } else {
                sub_140adfd70(((void *)(v18)), a1);
                v19 = v2->f0x9c_32;
            }
            if ((uint8_t)sub_1403d5ca0(v19) != 0) {
                sub_140ae2200(a1, 1);
            }
        }
        v20 = a1->f0x9c_32;
        v21 = (struct s_14087aa40_0 *)sub_144e34260(v20);
        if (v21 == NULL) {
            v15 = v20;
        } else {
            sub_140adfb70(v21);
            v15 = a1->f0x9c_32;
        }
    }
    v22 = (struct s_143be9bb0_0 *)sub_140adfbd0(v15);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_143be9bb0(v22, v2); return;
    }
    return;
}

void sub_140adfb70(struct s_14087aa40_0 *a1)
{
    sub_14087aa40(a1); return;
}

void *sub_140adfb80(uint32_t a1)
{
    uint16_t v1;
    struct s_140adfb80_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140adfb80_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0xb8_64 + v2->f0xb0_64);
        }
    }
    return NULL;
}

void *sub_140adfbd0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf417 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t class_14653e240::vf58()
{
    uint64_t v1;

    v1 = ((struct class_146535450 *)((struct class_146535450 *)this))->vf58();
    this->f0x223_8 = this->f0x223_8 | 0x20;
    this->f0x808_32 = 0xff7fffff;
    return v1;
}

uint64_t sub_140adfc70(void)
{
    return ((uint64_t)(sub_140dc4760(1)));
}

uint64_t class_146535450::vf58()
{
    uint64_t v1, v7;
    void *v2, *v9;
    struct s_140adfc80_33 *v3, *v4;
    struct class_1462b03e0 *v5;
    uint8_t v6;
    uint32_t v8, v10;
    uint32_t local_f8;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((this->f0x205_8 & 2) != 0), 0)) {
        v2 = (void *)(((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1 ? v1 : 0);
        if (v1 == 0) {
            v3 = NULL;
        } else {
            v4 = (struct s_140adfc80_33 *)sub_144de6230(*(uint32_u *)(v1 + 156));
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v3 = NULL;
            } else {
                v3 = ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1 ? v4 : NULL;
            }
        }
        v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146246900 *)((struct class_146246900 *)&local_f8))->ctor(((struct s_14003d350_38 *)(v2)), ((struct s_1400016d0_33 *)(v3)), 1);
        v5->vt->vf1(v5, &local_f8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)&local_f8))->dtor();
    }
    v6 = *(uint8_t *)(v1 + 48);
    v7 = sub_144dd12a0(v6, *(uint32_u *)(v1 + 156), &local_f8);
    if ((uint8_t)v7 != 0) {
        v8 = local_f8;
        v7 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 16);
        v9 = (void *)(v7 + ((uint64_t)(v8 >> 5) << 2));
        v10 = atomic_or32((uint64_t)v9, (uint32_t)1 << ((uint8_t)v8 & 0x1f));
    }
    return v7;
}

void sub_140adfd70(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + 88;
    v2 = *(uint32_u *)(((char *)(sub_140ae0d70(((struct s_140ae0d70_0 *)(v1)), a2, 0))) + 32);
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_140ae0a50(((struct s_1405322e0_0 *)(v1)), ((uint64_t)(a2)), v2); return;
    }
    return;
}

void sub_140adfdb0(struct s_140adfdb0_0 *a1, uint64_t a2)
{
    struct s_140adfdb0_32 *v1;
    void *v2;
    struct s_140adfdb0_33 *v3;
    struct s_140adfdb0_34 *v4;

    VCALL(a1, 35)(a1, 255);
    v1 = (struct s_140adfdb0_32 *)sub_144de6230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)sub_144e688c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140adfdb0_33 *)a1->f0x1a0_64;
    if (v3 != NULL) {
        v3->f0x48_64 = VCALL(v2, 16)(v2);
        v3->f0x40_32 = 0;
        sub_141760f30(((struct s_140430870_37 *)(v3)));
    }
    v4 = (struct s_140adfdb0_34 *)a1->f0x1a8_64;
    if (v4 != NULL) {
        v4->f0x48_64 = VCALL(v2, 16)(v2);
        v4->f0x40_32 = 0;
        sub_141760f30(((struct s_140430870_37 *)(v4))); return;
    }
    return;
}

uint64_t class_14651e490::vf35(uint8_t a2)
{
    uint32_t v1;
    struct s_140adfe60_32 *v2;
    uint8_t v3;
    struct s_140adfe60_33 *v4;
    struct class_146528580 *v5;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf35(a2);
    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140adfe60_32 *)sub_144e59150(v1);
    v3 = v2->f0x2b_8;
    if (__builtin_expect(!!(((((v3 & 2) == 0) | v3) & 1) != 0), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_140adfe60_33 *)sub_144f99da0(v1);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    for (;;) {
        if (v4->f0x30_8 == 4) {
            v5 = (struct class_146528580 *)sub_1405e5f00(v4->f0x9c_32);
            if (v5 != NULL) {
                ((struct class_146528580 *)(v5))->vf35(a2);
            }
        }
        v4 = (struct s_140adfe60_33 *)sub_144f99dc0(v4->f0x9c_32);
        if (v4 == NULL) break;
    }
    return (uint64_t)v4;
}

uint64_t class_14650f240::vf35(uint64_t a2)
{
    uint64_t v1, v3;
    struct s_14546b690_1 *v2;

    v1 = (uint64_t)this->vt->vf34;
    if (__builtin_expect(!!((uint8_t)a2 != 255), 0)) {
        v2 = (struct s_14546b690_1 *)((fn_t)v1)(this, a2, 0);
        v3 = (uint32_t)a2;
    } else {
        sub_140adff40(this, 0, ((struct s_1400016d0_33 *)(((fn_t)v1)(this, 0, 0))));
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        v2 = (struct s_14546b690_1 *)this->vt->vf34(this, 3, 0);
    }
    return sub_140adff40(this, v3, v2);
}

uint64_t sub_140adff40(struct class_14650f240 *a1, uint8_t a2, struct s_14546b690_1 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2 == 3;
    v2 = a2 == 0 ? 0 : (uint32_t)((v1 << 1) - 1);
    if (v2 == -1) {
        return v1;
    }
    return sub_140adff90(((struct s_140004b40_0 *)(sub_140adffd0(a1))), v2, a3);
}

uint64_t sub_140adff90(struct s_140004b40_0 *a1, uint32_t a2, struct s_14546b690_1 *a3)
{
    sub_140004b40(a1);
    sub_14546b690(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 64, a3);
    return ((uint64_t)(sub_144d9dab0(a1)));
}

void *sub_140adffd0(struct s_140adffd0_0 *a1)
{
    struct s_140adffd0_32 *v1;

    v1 = (struct s_140adffd0_32 *)a1->f0x1b0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140adffd0_32 *)sub_144f97130(80);
        if (v1 != NULL) {
            v1->f0x8_64 = 127;
            v1->f0x0_64 = 0xffffffff00000000;
            v1->f0x10_32 = 0;
            v1->f0x1c_32 = 1000;
            *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        }
        a1->f0x1b0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

uint64_t class_14650f240::class_146543760__vf34_off1(uint8_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    if ((*(uint8_t *)(((char *)(sub_144db6340(*(uint32_u *)v2))) + 1696) & 4) != 0) {
        return 0;
    }
    v3 = sub_144eda750(((struct s_140004b40_0 *)(this->f0x1b0_64)), a2);
    if (v3 != 0) {
        return v3;
    }
    if (a2 == 0) {
        v4 = *(uint8_t *)(v1 + 250);
        if (v4 > 11 || !(((uint32_t)3088 >> ((uint32_t)v4 & 0x1f)) & 1)) {
            return sub_144eb3750(*(uint32_u *)v2);
        }
    }
    return 0;
}

void sub_140ae00c0(uint32_t a1, void *a2, struct s_140ae00c0_2 *a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 248) == (uint64_t)a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    if ((a3->f0xb4_32 & 0x3c) == 4) {
        sub_141215fe0(((struct class_1462e68f0 *)(a3)), 4); return;
    }
    return;
}

void sub_140ae0110(struct s_140ae0110_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 48);
    if (v2 == 2) {
        return;
    }
    if (v2 == 4) {
        if ((uint8_t)sub_1401e0ed0(*(uint32_u *)(((char *)(v1)) + 156), 0) != 0) {
            return;
        }
        if (v2 == 2) {
            return;
        }
    }
    if ((uint8_t)sub_144ffea40(a1->f0x54_32) != 0 || (a1->f0x5c_8 & 8) != 0) {
        sub_1451f2f80(((struct class_1462e6510 *)(v1))); return;
    }
    return;
}

int32_t sub_140ae0180(struct s_140ae0180_0 *a1, struct s_140ae0180_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v8, v13, v15, v16, v19, v21, v23, v27, v30, v35, v37, v38, v41, v43, v45, v47, v51,
        v54, v55, v56, v57, v59, v61, v64, v69, v74, v77, v80, v82, v86, v90, v92, v93, v94, v96, v98;
    uint32_t v2, v5, v25, v26, v66;
    uint16_t v4, v9, v28, v31, v49, v58, v62, v65, v70, v88, v95;
    struct s_140ae0180_34 *v6, *v24, *v63;
    void *v7, *v14, *v17, *v18, *v22, *v29, *v36, *v39, *v40, *v44, *v48, *v52, *v68, *v75, *v76, *v79,
        *v81, *v87;
    struct s_140ae0180_35 *v10;
    uint8_t v11, v12, v33, v34, v72, v73;
    struct s_140ae0180_36 *v20;
    struct s_140ae0180_37 *v32;
    struct s_140ae0180_38 *v42;
    struct s_140ae0180_39 *v46, *v67, *v83;
    struct s_140ae0180_41 *v50;
    struct s_140ae0180_33 *v53, *v60, *v91, *v97;
    struct s_140ae0180_42 *v71;
    struct s_140ae0180_43 *v78;
    struct s_140ae0180_44 *v84, *v85;
    struct s_140ae0180_47 *v89;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    *(uint64_u *)a3 = 0;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_140ae0180_34 *)a1->f0x38_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            local_68 = (uint64_t)a2;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v13 = 0;
            } else {
                rbp = v6->f0xa8_64;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v14 != rbp) {
                        v15 = v15 + 1;
                        if (v9 == v15) {
                            *(uint16_u *)v8 = v9 + 1;
                            v13 = v9;
                            goto L_b19;
                        }
                        v14 = ((char *)(v14)) + 16;
                    }
                    a2 = (struct s_140ae0180_1 *)local_68;
                    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                    *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                    v2 = (uint16_t)v15;
                    goto L_b22;
                }
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                local_60 = (uint64_t)a1;
                v12 = 0;
                v18 = (void *)(*(uint64_u *)v17 + 4848);
                v19 = 0;
                do {
                    if (v12 == 0) {
                        sub_1455db994();
                        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v12 = v20->f0x8_8;
                    }
                    if (*(uint64_u *)v18 != rbp) goto continue_140ae02b6;
                    a1 = (struct s_140ae0180_0 *)local_60;
                    a2 = (struct s_140ae0180_1 *)local_68;
                    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v19 << 4) + 4856;
                    *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                    v2 = (uint16_t)v19;
                    goto L_b22;
                continue_140ae02b6:
                    v13 = *(uint16_u *)v8;
                    v19 = v19 + 1;
                    v18 = ((char *)(v18)) + 16;
                } while (v19 < v13);
                a1 = (struct s_140ae0180_0 *)local_60;
            }
            *(uint16_u *)v8 = v13 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b19:
            v22 = (void *)v6->f0xa8_64;
            a2 = (struct s_140ae0180_1 *)local_68;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v13 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v2 = (uint16_t)v13;
        }
    }
L_b22:
    if ((void *)a2 != a1) {
        v24 = (struct s_140ae0180_34 *)a1->f0x38_64;
        if (v24 == NULL) {
            v25 = 0;
            goto L_b99;
        }
        if (*(uint16_u *)v1 != 0) {
            v26 = 0xffffffff;
        } else {
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v28 = *(uint16_u *)v27;
            if (v28 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v24 = (struct s_140ae0180_34 *)a1->f0x38_64;
                *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                if (v24 == NULL) {
                    if (*(uint16_u *)v1 != 0) {
                        return 0;
                    }
                    rbp = 0;
                    goto L_b62;
                }
            } else {
                *(uint16_u *)v27 = v28 + 1;
            }
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            local_6c = v2;
            v30 = *(uint64_u *)v29 + 4842;
            v31 = *(uint16_u *)v30;
            v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v33 = v32->f0x8_8;
            v34 = v33;
            if (v31 == 0) {
                rbp = 0;
            } else {
                local_68 = (uint64_t)a2;
                v35 = v24->f0xa8_64;
                if (v33 != 0) {
                    v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v37 = 0;
                    while (*(uint64_u *)v36 != v35) {
                        v37 = v37 + 1;
                        if (v31 == v37) {
                            a2 = (struct s_140ae0180_1 *)local_68;
                            *(uint16_u *)v30 = v31 + 1;
                            rbp = v31;
                            goto L_b43;
                        }
                        v36 = ((char *)(v36)) + 16;
                    }
                    a2 = (struct s_140ae0180_1 *)local_68;
                    v2 = local_6c;
                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v37 << 4) + 4856;
                    *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
                    rbp = (uint32_t)v37;
                    goto L_b48;
                }
                v39 = (void *)*(uint64_t __seg_gs *)0x58;
                local_60 = (uint64_t)a1;
                v34 = 0;
                v40 = (void *)(*(uint64_u *)v39 + 4848);
                v41 = 0;
                do {
                    if (v34 == 0) {
                        sub_1455db994();
                        v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34 = v42->f0x8_8;
                    }
                    if (*(uint64_u *)v40 != v35) goto continue_140ae0470;
                    a1 = (struct s_140ae0180_0 *)local_60;
                    a2 = (struct s_140ae0180_1 *)local_68;
                    v2 = local_6c;
                    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v41 << 4) + 4856;
                    *(uint16_u *)v43 = *(uint16_u *)v43 + 1;
                    rbp = (uint32_t)v41;
                    goto L_b48;
                continue_140ae0470:
                    rbp = *(uint16_u *)v30;
                    v41 = v41 + 1;
                    v40 = ((char *)(v40)) + 16;
                } while (v41 < rbp);
                a1 = (struct s_140ae0180_0 *)local_60;
                a2 = (struct s_140ae0180_1 *)local_68;
            }
            *(uint16_u *)v30 = rbp + 1;
            if (v34 == 0) {
                sub_1455db994();
            }
        L_b43:
            v44 = (void *)v24->f0xa8_64;
            v2 = local_6c;
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)rbp << 4);
            *(ptr_u *)(v45 + 4848) = v44;
            *(uint16_u *)(v45 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v44)) + 8)));
        L_b48:
            v24 = (struct s_140ae0180_34 *)a1->f0x38_64;
            v26 = (uint16_t)rbp;
            if (v24 == NULL) {
                rbp = 0;
                goto L_b52;
            }
        }
        v46 = (struct s_140ae0180_39 *)a2->f0x38_64;
        if (v46 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v24->f0xa8_64 == v46->f0xa8_64);
        }
    L_b52:
        if (*(uint16_u *)v1 == 0) {
            if ((int32_t)v26 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v26 << 4);
                v48 = (void *)(v47 + 4856);
                v49 = *(uint16_u *)v48;
                *(uint16_u *)v48 = v49 - 1;
                if (v49 == 1) {
                    v50 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v47 + 4848)));
                    v51 = v50->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v52 = (void *)*(uint64_t __seg_gs *)0x58;
                        local_68 = (uint64_t)a2;
                        v53 = ((struct s_14002dab0_33 *)(*(ptr_u *)v52));
                        v53->f0x1440_8 = 1;
                        v54 = sub_1400063f0();
                        v53->f0x1438_64 = v54;
                        a2 = (struct s_140ae0180_1 *)local_68;
                    } else {
                        v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v54 == v51) {
                        v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
                    } else {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v50)) + 8)));
                        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
                    }
                }
            }
        L_b62:
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v58 = *(uint16_u *)v57;
            *(uint16_u *)v57 = v58 - 1;
            if (v58 == 1) {
                v59 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v60 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v60->f0x1440_8 = 1;
                    v61 = sub_1400063f0();
                    v60->f0x1438_64 = v61;
                } else {
                    v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v61 != v59) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if ((uint8_t)rbp == 0) {
            v25 = 0;
            goto L_b99;
        }
    }
    v62 = *(uint16_u *)v1;
    v63 = (struct s_140ae0180_34 *)a1->f0x38_64;
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (v62 == 0) {
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v65 = *(uint16_u *)v64;
        if (v65 != 0) {
            v66 = v65;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v66 = *(uint16_u *)v64;
        }
        *(uint16_u *)v64 = v66 + 1;
        v67 = (struct s_140ae0180_39 *)a2->f0x38_64;
        if (v67 != NULL) {
            v68 = (void *)*(uint64_t __seg_gs *)0x58;
            local_6c = v2;
            v69 = *(uint64_u *)v68 + 4842;
            v70 = *(uint16_u *)v69;
            v71 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v68)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v72 = v71->f0x8_8;
            v73 = v72;
            if (v70 != 0) {
                local_68 = (uint64_t)a2;
                v74 = v67->f0xa8_64;
                if (v72 == 0) {
                    v75 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_60 = (uint64_t)v67;
                    v73 = 0;
                    v76 = (void *)(*(uint64_u *)v75 + 4848);
                    v77 = 0;
                    rbp = v70;
                    for (;;) {
                        if (v73 == 0) {
                            sub_1455db994();
                            v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v73 = v78->f0x8_8;
                        }
                        if (*(uint64_u *)v76 == v74) break;
                        rbp = *(uint16_u *)v69;
                        v77 = v77 + 1;
                        if (v77 >= rbp) {
                            v67 = (struct s_140ae0180_39 *)local_60;
                            a2 = (struct s_140ae0180_1 *)local_68;
                            goto L_b85;
                        }
                        v76 = ((char *)(v76)) + 16;
                    }
                } else {
                    v79 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v77 = 0;
                    while (*(uint64_u *)v79 != v74) {
                        v77 = v77 + 1;
                        if (v70 == v77) {
                            a2 = (struct s_140ae0180_1 *)local_68;
                            *(uint32_u *)local_58 = v70;
                            *(uint16_u *)v69 = v70 + 1;
                            rbp = v70;
                            goto L_b87;
                        }
                        v79 = ((char *)(v79)) + 16;
                    }
                    rbp = v70;
                }
                a2 = (struct s_140ae0180_1 *)local_68;
                v2 = local_6c;
                *(uint32_u *)local_58 = (uint16_t)v77;
                v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v77 << 4) + 4856;
                *(uint16_u *)v80 = *(uint16_u *)v80 + 1;
                goto L_b89;
            }
            rbp = 0;
        L_b85:
            *(uint16_u *)v69 = rbp + 1;
            *(uint32_u *)local_58 = (uint16_t)rbp;
            if (v73 == 0) {
                sub_1455db994();
            }
        L_b87:
            v81 = (void *)v67->f0xa8_64;
            v2 = local_6c;
            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)rbp << 4);
            *(ptr_u *)(v82 + 4848) = v81;
            *(uint16_u *)(v82 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v81)) + 8)));
        }
    }
L_b89:
    *(ptr_u *)&local_58[8] = a2;
    v83 = (struct s_140ae0180_39 *)a2->f0x38_64;
    *(ptr_u *)&local_58[16] = v83;
    if (v83 == NULL) {
        v84 = NULL;
    } else {
        v85 = ((struct s_140ae0180_44 *)(*(ptr_u *)v83->f0xa8_64));
        v84 = (*(uint8_t *)(v85->f0x80_64 + 26) & 0x20) == 0 ? v85 : NULL;
    }
    while ((void *)v83 != v84) {
        if ((v83->f0xce_8 & 4) != 0) {
            *(uint64_u *)a3 = v83->f0x80_64;
        }
        v83 = (struct s_140ae0180_39 *)v83->f0x88_64;
        if ((void *)v83 == v63) {
            sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
            v25 = (rbp & 0xffffffffffffff00) | 1;
            goto L_b99;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
    v25 = 0;
L_b99:
    if (*(uint16_u *)v1 != 0) {
        return v25;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v87 = (void *)(v86 + 4856);
        v88 = *(uint16_u *)v87;
        *(uint16_u *)v87 = v88 - 1;
        if (v88 == 1) {
            v89 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v86 + 4848)));
            v90 = v89->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v91 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v91->f0x1440_8 = 1;
                v92 = sub_1400063f0();
                v91->f0x1438_64 = v92;
            } else {
                v92 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v92 != v90) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v89)) + 8)));
            }
            v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v93 = *(uint16_u *)v93 - 1;
        }
    }
    v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v95 = *(uint16_u *)v94;
    *(uint16_u *)v94 = v95 - 1;
    if (v95 != 1) {
        return v25;
    }
    v96 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v97 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v97->f0x1440_8 = 1;
        v98 = sub_1400063f0();
        v97->f0x1438_64 = v98;
    } else {
        v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v98 == v96) {
        return v25;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    return v25;
}

void sub_140ae0a50(struct s_1416b6b50_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140ae0a50_32 *v1;
    struct s_140ae0a50_33 *v2;
    uint32_t v3, v5, v6;
    struct s_140ae0a50_34 *v4;

    v1 = (struct s_140ae0a50_32 *)sub_140ae0ae0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ae0a50_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == a2) {
        sub_1416b6b50(a1, a3, 0); return;
    }
    return;
}

void *sub_140ae0ae0(void *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = ((char *)(a1)) + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 48;
    }
    return v1;
}

void sub_140ae0b10(struct s_140ae0b10_0 *a1, uint8_t a2)
{
    struct s_140ae0b10_33 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140ae0b10_34 *v4;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13;
    struct s_140ae0b10_37 *v14;
    uint8_t local_a8[128];

    v1 = (struct s_140ae0b10_33 *)sub_144e258f0(a1);
    if (v1 == NULL || v1->f0x170_64 != 0) {
        v2 = a1->f0x30_8;
        if ((uint32_t)((uint64_t)v2 - 2) >= 2 && (v2 != 4 || (int8_t)a1->f0x101_8 >= 0)) {
            v3 = VCALL(a1, 82)(a1);
            if (v3 != 0) {
                v4 = (struct s_140ae0b10_34 *)sub_144f97130(480);
                sub_140328550(v4);
                sub_1400b8ca0(v4, ((void *)(v3)), 0);
                sub_141678b30(v4, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                sub_140151da0(a1, v4);
                v4->f0x8_64 = (uint64_t)a1 + 64;
                VCALL(a1, 23)(a1, v4, v1);
                sub_140993d10(v4); return;
            }
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        }
        sub_140981bd0(local_a8, a1);
        if (a1->f0x30_8 == 4) {
            v5 = v_eq32x8(*(v256_u *)&local_a8[64], v256(0, 0, 0, 0));
            v6 = concat256_128(v_truncsats32to16x8(v_eq32x8(*(v256_u *)&local_a8[96], v256(0, 0, 0, 0))), v_truncsats32to16x8(v5));
            v7 = v_shuffle64x4(v6, v6, 0, 2, 1, 3);
            v8 = concat256_128(v_truncsats32to16x8(v_eq32x8(*(v256_u *)&local_a8[32], v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq32x8(*(v256_u *)local_a8, v256(0, 0, 0, 0))));
            v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
            v10 = v_eq32x8(v5, v5);
            v11 = concat256_128(v_truncsats16to8x16(xor256(v_shuffle64x4(v7, v7, 0, 2, 1, 3), v10)), v_truncsats16to8x16(xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v10)));
            v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
            if (movemask8x32(v_shuffle64x4(v12, v12, 0, 2, 1, 3)) == 0) {
                v13 = a1->f0x9c_32;
                if ((uint8_t)sub_144f9a620(v13) == 0) {
                    if ((uint8_t)sub_144f51b50(v13) == 0) {
                        if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1492513b0))) == 0) {
                            if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_149e714b0))) == 0) {
                                if (((uint8_t)sub_14268e3b0(v1) | a2) != 1) goto L_b19;
                            }
                        }
                    }
                }
            }
        }
        VCALL(v1, 138)(v1, local_a8, 0, 0, 0, 0);
    L_b19:
        if (v1->f0x1a0_64 == 0) {
            sub_1403283c0(v1, 0);
            v14 = (struct s_140ae0b10_37 *)VCALL(a1, 20)(a1);
            if (v14 != NULL) {
                v14->f0x8_64 = (uint64_t)a1 + 64;
                VCALL(a1, 23)(a1, v14, v1);
            }
        }
    }
    return;
}

void *sub_140ae0d70(struct s_140ae0d70_0 *a1, void *a2, uint32_t a3)
{
    struct s_140ae0d70_32 *v1;
    struct s_140ae0d70_39 *v2;
    uint32_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v25, v26, v27, v29,
        v30, v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v44, v45, v46;
    uint64_t v6;
    struct s_140ae0d70_40 *v7;
    struct s_140ae0d70_41 *v11;
    struct s_140ae0d70_42 *v15;
    struct s_140ae0d70_43 *v19;
    struct s_140ae0d70_38 *v23;
    struct s_140ae0d70_33 *v24;
    struct s_140ae0d70_34 *v28;
    struct s_140ae0d70_35 *v32;
    struct s_140ae0d70_36 *v36;
    struct s_140ae0d70_37 *v40;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (struct s_140ae0d70_39 *)a1->f0x30_64;
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (v3 != 0x1ffff) {
                v4 = v3 & 0x1ffff;
                v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v1->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                    v6 = 0;
                    return ((char *)((void *)a1)) + 48 + v6 * 40;
                }
            }
        }
        v7 = (struct s_140ae0d70_40 *)a1->f0x58_64;
        if (v7 != NULL) {
            v8 = v7->f0x18_32;
            if (v8 != 0x1ffff) {
                v9 = v8 & 0x1ffff;
                v10 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v1->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    if (v9 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 1;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v11 = (struct s_140ae0d70_41 *)a1->f0x80_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if (v12 != 0x1ffff) {
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2));
                if (__builtin_expect(!!((~v14 & v1->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000)), 1)) {
                    if (__builtin_expect(!!(v13 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 0)) {
                        v6 = 2;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v15 = (struct s_140ae0d70_42 *)a1->f0xa8_64;
        if (v15 != NULL) {
            v16 = v15->f0x18_32;
            if (v16 != 0x1ffff) {
                v17 = v16 & 0x1ffff;
                v18 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v17 << 2));
                if (__builtin_expect(!!((~v18 & v1->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v16 & 0xfffe0000)), 0)) {
                    if (v17 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 3;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v19 = (struct s_140ae0d70_43 *)a1->f0xd0_64;
        if (v19 != NULL) {
            v20 = v19->f0x18_32;
            if (v20 != 0x1ffff) {
                v21 = v20 & 0x1ffff;
                v22 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v1->f0x30_32) == 0 && (v22 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                    if (v21 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 4;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v23 = (struct s_140ae0d70_38 *)a1->f0xf8_64;
    } else {
        v24 = (struct s_140ae0d70_33 *)a1->f0x38_64;
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            v25 = v24->f0x18_32;
            if (v25 != 0x1ffff) {
                v26 = v25 & 0x1ffff;
                v27 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v1->f0x30_32) == 0 && (v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                    v6 = 0;
                    return ((char *)((void *)a1)) + 48 + v6 * 40;
                }
            }
        }
        v28 = (struct s_140ae0d70_34 *)a1->f0x60_64;
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            v29 = v28->f0x18_32;
            if (__builtin_expect(!!(v29 != 0x1ffff), 0)) {
                v30 = v29 & 0x1ffff;
                v31 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v30 << 2));
                if (__builtin_expect(!!((~v31 & v1->f0x30_32) == 0 && (v31 & 0x7fe0000) == (v29 & 0xfffe0000)), 1)) {
                    if (__builtin_expect(!!(v30 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 1)) {
                        v6 = 1;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v32 = (struct s_140ae0d70_35 *)a1->f0x88_64;
        if (__builtin_expect(!!(v32 != NULL), 0)) {
            v33 = v32->f0x18_32;
            if (v33 != 0x1ffff) {
                v34 = v33 & 0x1ffff;
                v35 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v34 << 2));
                if ((~v35 & v1->f0x30_32) == 0 && (v35 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    if (v34 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 2;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v36 = (struct s_140ae0d70_36 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            v37 = v36->f0x18_32;
            if (v37 != 0x1ffff) {
                v38 = v37 & 0x1ffff;
                v39 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v38 << 2));
                if ((~v39 & v1->f0x30_32) == 0 && (v39 & 0x7fe0000) == (v37 & 0xfffe0000)) {
                    if (v38 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 3;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v40 = (struct s_140ae0d70_37 *)a1->f0xd8_64;
        if (v40 != NULL) {
            v41 = v40->f0x18_32;
            if (v41 != 0x1ffff) {
                v42 = v41 & 0x1ffff;
                v43 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v42 << 2));
                if ((~v43 & v1->f0x30_32) == 0 && (v43 & 0x7fe0000) == (v41 & 0xfffe0000)) {
                    if (v42 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) {
                        v6 = 4;
                        return ((char *)((void *)a1)) + 48 + v6 * 40;
                    }
                }
            }
        }
        v23 = (struct s_140ae0d70_38 *)a1->f0x100_64;
    }
    if (v23 == NULL) {
        return (void *)&g_14ab6c948;
    }
    v44 = v23->f0x18_32;
    if (v44 == 0x1ffff) {
        return (void *)&g_14ab6c948;
    }
    v45 = v44 & 0x1ffff;
    v46 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v45 << 2));
    if (__builtin_expect(!!((~v46 & v1->f0x30_32) != 0 || (v46 & 0x7fe0000) != (v44 & 0xfffe0000)), 1)) {
        return (void *)&g_14ab6c948;
    }
    if (__builtin_expect(!!(v45 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 0)) {
        v6 = 5;
        return ((char *)((void *)a1)) + 48 + v6 * 40;
    }
    return (void *)&g_14ab6c948;
}

void sub_140ae1260(struct s_140ae1260_0 *a1, struct s_140ae1260_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v13, v14, v17, v21, v22, v23, v25, v26, v27, v30, v31, v35,
        v36, v40, v43, v47, v48, v49, v53;
    uint32_t v2, v11, v16, v19, v28, v33, v34, v38, v41, v46, v51;
    void *v3, *v7, *v12, *v20, *v24, *v29, *v32, *v37, *v39, *v42, *v44, *v45, *v50, *v52, *v54, *v55;
    struct s_140ae1260_32 *v15;
    struct s_140ae1260_33 *v18;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[32];
    uint8_t local_1d0[208];
    uint8_t local_100[192];

    if ((int8_t)a1->f0xfc_8 > 0) {
        sub_144885a90(a2, 0);
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 4), 1)) {
        return;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) & 0x1f)) & 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_144eda390(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    local_1f8 = v1;
    sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    *(ptr_u *)&local_1f0[24] = local_1d0;
    *(uint64_u *)&local_1f0[16] = 3;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v2 << 6;
        if (__builtin_expect(!!(v2 > 3), 0)) {
            v5 = sub_144d9c140(8, v4);
            if (v5 == 0) {
                v5 = (uint64_t)local_1d0;
            }
            *(uint64_u *)&local_1f0[24] = v5;
            *(uint32_u *)&local_1f0[16] = v2;
        } else {
            v5 = (uint64_t)local_1d0;
        }
        v6 = v4 + (uint64_t)v3;
        v7 = ((char *)(v3)) + 16;
        v8 = v5 + 24;
        for (;;) {
            *(uint64_u *)(v8 - 24) = *(uint64_u *)(((char *)(v7)) - 16);
            v9 = v8 - 8;
            *(uint64_u *)v9 = v8;
            v10 = v8 - 16;
            *(uint64_u *)v10 = 3;
            v11 = *(uint32_u *)(((char *)(v7)) - 4);
            if (v11 == 0) goto continue_b11;
            v12 = *(ptr_u *)v7;
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
            if (v11 > 3) {
                v14 = sub_144d9c140(4, v13);
                if (v14 == 0) {
                    v14 = v8;
                }
                *(uint64_u *)v9 = v14;
                *(uint32_u *)v10 = v11;
            } else {
                v14 = v8;
            }
            memcpy(((void *)(v14)), v12, v13);
            *(uint32_u *)(v8 - 12) = v11;
        continue_b11:
            if (__builtin_expect(!!((uint64_t)v7 + 48 != v6), 0)) {
                v7 = ((char *)(v7)) + 64;
                v8 = v8 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_1f0[20] = v2;
    }
    sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v15 = ((struct s_1406668d0_32 *)(*(ptr_u *)&local_1f0[24]));
    v16 = *(uint32_u *)&local_1f0[20];
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 6) + (uint64_t)v15;
        do {
            sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v18 = (struct s_140ae1260_33 *)local_1f8;
            *(ptr_u *)&local_1d0[200] = local_100;
            *(uint64_u *)&local_1d0[192] = 3;
            v19 = v18->f0x24_32;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = (void *)v18->f0x28_64;
                v21 = (uint64_t)v19 << 6;
                if (v19 > 3) {
                    v22 = sub_144d9c140(8, v21);
                    if (v22 == 0) {
                        v22 = (uint64_t)local_100;
                    }
                    *(uint64_u *)&local_1d0[200] = v22;
                    *(uint32_u *)&local_1d0[192] = v19;
                } else {
                    v22 = (uint64_t)local_100;
                }
                v23 = v21 + (uint64_t)v20;
                v24 = ((char *)(v20)) + 16;
                v25 = v22 + 24;
                for (;;) {
                    *(uint64_u *)(v25 - 24) = *(uint64_u *)(((char *)(v24)) - 16);
                    v26 = v25 - 8;
                    *(uint64_u *)v26 = v25;
                    v27 = v25 - 16;
                    *(uint64_u *)v27 = 3;
                    v28 = *(uint32_u *)(((char *)(v24)) - 4);
                    if (v28 == 0) goto continue_b21;
                    v29 = *(ptr_u *)v24;
                    v30 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
                    if (v28 > 3) {
                        local_200 = (uint64_t)v29;
                        local_208 = v30;
                        v31 = sub_144d9c140(4, v30);
                        if (__builtin_expect(!!(v31 == 0), 0)) {
                            v31 = v25;
                        }
                        v30 = local_208;
                        v29 = (void *)local_200;
                        *(uint64_u *)v26 = v31;
                        *(uint32_u *)v27 = v28;
                    } else {
                        v31 = v25;
                    }
                    memcpy(((void *)(v31)), v29, v30);
                    *(uint32_u *)(v25 - 12) = v28;
                continue_b21:
                    if ((uint64_t)v24 + 48 != v23) {
                        v24 = ((char *)(v24)) + 64;
                        v25 = v25 + 64;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)&local_1d0[196] = v19;
            }
            sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v32 = *(ptr_u *)&local_1d0[200];
            v33 = *(uint32_u *)&local_1d0[196];
            if (v33 != 0) {
                v34 = v15->f0x0_32;
                v35 = (uint64_t)v33 << 6;
                v36 = 0;
                do {
                    v37 = ((char *)(v32)) + v36;
                    if (v34 != *(uint32_u *)v37) goto continue_140ae14ad;
                    sub_140073530(((struct class_14670d520 *)(local_1f0)), v34, v15->f0x4_32);
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_1f0[8]) != 0) {
                        v38 = v15->f0xc_32;
                        if (v38 != 0) {
                            v39 = (void *)v15->f0x10_64;
                            v40 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3);
                            while (*(uint32_u *)(((char *)(v39)) + 4) != 0) {
                                if (v40 == 12) goto L_b44;
                                v39 = ((char *)(v39)) + 12;
                                v40 = v40 - 12;
                            }
                            v41 = *(uint32_u *)(((char *)(v37)) + 12);
                            if (v41 != 0) {
                                v42 = *(ptr_u *)(((char *)(v37)) + 16);
                                v43 = ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3);
                                v44 = NULL;
                                do {
                                    v45 = ((char *)(v42)) + (uint64_t)v44;
                                    if (*(uint32_u *)(((char *)(v45)) + 4) == 0) {
                                        sub_141bddb50(((struct s_140014c20_0 *)(local_1f0)), *(uint32_u *)v45, *(uint32_u *)v39);
                                    }
                                    v44 = ((char *)(v44)) + 12;
                                } while (v43 != (uint64_t)v44);
                            }
                        }
                    }
                L_b44:
                    v32 = *(ptr_u *)&local_1d0[200];
                    v46 = *(uint32_u *)&local_1d0[196];
                    if (v46 == 0) goto L_b24;
                    v35 = (uint64_t)v46 << 6;
                    break;
                continue_140ae14ad:
                    v36 = v36 + 64;
                } while (v35 != v36);
                v47 = v35 + (uint64_t)v32;
                v48 = (uint64_t)v32 + 24;
                for (;;) {
                    *(uint32_u *)(v48 - 12) = 0;
                    v49 = v48 - 8;
                    v50 = *(ptr_u *)v49;
                    if (v48 != (uint64_t)v50 && v50 != NULL) {
                        sub_144d9c130(((uint64_t)(v50)));
                    }
                    *(uint32_u *)(v48 - 16) = 3;
                    *(uint64_u *)v49 = 0;
                    if (v48 + 40 != v47) {
                        v48 = v48 + 64;
                    } else {
                        break;
                    }
                }
                v32 = *(ptr_u *)&local_1d0[200];
            }
        L_b24:
            *(uint32_u *)&local_1d0[196] = 0;
            if (((v32 == NULL) | ((void *)local_100 == v32)) == 0) {
                sub_144d9c130(((uint64_t)(v32)));
            }
            v15 = ((struct s_1406668d0_32 *)(((char *)((void *)v15)) + 64));
        } while ((uint64_t)v15 != v17);
        v15 = ((struct s_1406668d0_32 *)(*(ptr_u *)&local_1f0[24]));
        v51 = *(uint32_u *)&local_1f0[20];
        if (__builtin_expect(!!(v51 != 0), 0)) {
            v52 = ((char *)((void *)v15)) + 24;
            v53 = (uint64_t)v51 << 6;
            do {
                *(uint32_u *)(((char *)(v52)) - 12) = 0;
                v54 = ((char *)(v52)) - 8;
                v55 = *(ptr_u *)v54;
                if (__builtin_expect(!!(v52 != v55 && v55 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v55)));
                }
                *(uint32_u *)(((char *)(v52)) - 16) = 3;
                *(uint64_u *)v54 = 0;
                v52 = ((char *)(v52)) + 64;
                v53 = v53 - 64;
            } while (v53 != 0);
            v15 = ((struct s_1406668d0_32 *)(*(ptr_u *)&local_1f0[24]));
        }
    }
    *(uint32_u *)&local_1f0[20] = 0;
    if (((v15 == NULL) | ((void *)local_1d0 == v15)) == 0) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    return;
}

void sub_140ae1750(struct s_140ae1750_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        a1->f0x10_32 = v1 & 0xfffffbff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10); return;
        }
    }
    return;
}

void sub_140ae1780(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    sub_140ae2390(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), a2, a3, a4); return;
}

void sub_140ae17b0(struct s_140ae17b0_0 *a1)
{
    struct s_140ae17b0_32 *v1;
    struct s_140ae17b0_33 *v2;

    v1 = (struct s_140ae17b0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_140ae17b0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x30_8 == 3) {
        sub_141227ef0(a1);
    }
    v1->f0xb4_32 = v1->f0xb4_32 & 0xffc03fff;
    sub_140ae1800(a1); return;
}

void sub_140ae1800(struct s_140ae1800_0 *a1)
{
    struct s_140ae1800_32 *v1;
    struct s_140ae1800_33 *v2;
    struct s_140ae1800_34 *v3;
    void *v4;

    v1 = (struct s_140ae1800_32 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140ae1800_33 *)sub_144de6230(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140ae1800_34 *)sub_1401b01d0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 63))(v4)   == 0) {
                sub_140d0edd0(a1, 46); return;
            }
        }
    }
    return;
}

void sub_140ae1870(struct s_140ae1870_0 *a1, struct s_140ae1870_1 *a2, uint64_t a3)
{
    uint64_t v1, v30;
    int32_t v2, v34;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111;
    uint32_t v29;
    struct s_144faa610_0 *v31;
    struct s_1401037d0_1 *v32;
    struct s_1401037d0_0 *v33;
    uint8_t local_1b8[64];
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = sub_140ae2100(((struct s_14002cd70_0 *)(a1->f0x38_64)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), a3, a2->f0x60_8 & 1);
    *(uint64_u *)local_178 = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[32] = 0;
    *(uint64_u *)&local_178[40] = 0x3f800000;
    *(uint128_t *)&local_178[48] = 0;
    sub_144fab170(local_178, a1, 0, (uint8_t)v1, a2->f0x14_32);
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        local_d8 = 0;
        if ((uint8_t)sub_1401037d0(a1, 0, (uint32_t)v2, local_1b8, (uint8_t)v1, 0xbf800000, ((uint64_t)(&local_d8)), 1) != 0) {
            v3 = *(uint128_t *)local_1b8;
            v4 = *(uint128_t *)&local_178[16];
            v5 = *(uint128_t *)&local_178[32];
            v6 = *(uint128_t *)local_178;
            v7 = *(uint128_t *)&local_178[48];
            v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
            v13 = rcpps(v12);
            v14 = v_select32x4(v_fcmp_oeq32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
            v15 = v_fmul32x4(v14, *(uint128_u *)&local_1b8[16]);
            v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_1b8[48]);
            v17 = v_fmul32x4(v14, v3);
            v18 = v_fmul32x4(v14, *(uint128_u *)&local_1b8[32]);
            v19 = (uint32_t)v17;
            v20 = (uint32_t)v15;
            *(uint128_t *)local_178 = v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6)));
            v21 = (uint32_t)v18;
            v22 = (uint32_t)v16;
            v23 = v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v7)));
            v24 = v_shuffle32x4(v23, v7, 0, 1, 2, 7);
            v25 = v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_178[16] = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6))), v25, 0, 1, 2, 4);
            *(uint128_t *)&local_178[32] = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6))), v25, 0, 1, 2, 6);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v7), 0, 1, 2, 7);
        }
    }
    *(uint64_u *)local_1b8 = 0x3f800000;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint64_u *)&local_1b8[40] = 0x3f800000;
    *(uint128_t *)&local_1b8[48] = 0;
    if (__builtin_expect(!!(a2->f0x6a_8 == 0), 1)) {
        v29 = a2->f0x8_32;
        if (__builtin_expect(!!(v29 != 0), 0)) {
            v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
            if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
                v31 = NULL;
            } else {
                v31 = ((struct s_14019bd50_35 *)(*(ptr_u *)v30));
            }
            v32 = (struct s_1401037d0_1 *)sub_144faa610(v31);
        } else {
            v32 = NULL;
        }
        v33 = (struct s_1401037d0_0 *)a2->f0x0_64;
        sub_144fab170(local_1b8, v33, ((struct s_14002cd70_0 *)(v32)), (uint8_t)v1, a2->f0x10_32);
        v34 = a2->f0x10_32;
        if (v34 >= 0) {
            local_e8 = 0;
            if ((uint8_t)sub_1401037d0(v33, v32, (uint32_t)v34, local_128, (uint8_t)v1, 0xbf800000, ((uint64_t)(&local_e8)), 1) != 0) {
                v35 = *(uint128_t *)local_128;
                v36 = *(uint128_t *)&local_1b8[16];
                v37 = *(uint128_t *)&local_1b8[32];
                v38 = *(uint128_t *)local_1b8;
                v39 = *(uint128_t *)&local_1b8[48];
                v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42);
                v45 = rcpps(v44);
                v46 = v_select32x4(v_fcmp_oeq32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
                v47 = v_fmul32x4(v46, *(uint128_u *)&local_128[16]);
                v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v36, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_128[48]);
                v49 = v_fmul32x4(v46, v35);
                v50 = v_fmul32x4(v46, *(uint128_u *)&local_128[32]);
                v51 = (uint32_t)v49;
                v52 = (uint32_t)v48;
                v53 = (uint32_t)v47;
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v38)));
                v54 = (uint32_t)v50;
                v55 = v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v39)));
                v56 = v_shuffle32x4(v55, v39, 0, 1, 2, 7);
                v57 = v_fadd32x4(v44, u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38))), v57, 0, 1, 2, 4);
                *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v38))), v57, 0, 1, 2, 6);
                v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v59 = v_fround_rtz32x4(v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58)));
                v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v39), 0, 1, 2, 7);
            }
        }
    }
    v61 = *(uint128_t *)&local_178[48];
    v62 = *(uint128_t *)&local_1b8[48];
    *(uint128_t *)&local_178[64] = v_sub16x8(v61, v62);
    v63 = v_shuffle32x4(v_fsub32x4(v61, v62), *(uint128_u *)&local_178[64], 0, 1, 2, 7);
    v64 = *(uint128_t *)local_1b8;
    v65 = *(uint128_t *)&local_1b8[16];
    v66 = *(uint128_t *)&local_1b8[32];
    v67 = *(uint32_u *)&local_178[24];
    v68 = *(uint32_u *)&local_178[40];
    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v63);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v64), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v70, v65), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v66, v70), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v64, v66, 0, 4, 1, 5);
    v75 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
    v76 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v74, v75, 2, 6, 3, 7);
    v78 = *(uint32_u *)local_178;
    v79 = v_shuffle32x4(v_shuffle32x4(v64, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v80 = *(uint32_u *)&local_178[4];
    v81 = *(uint32_u *)&local_178[8];
    v82 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v65, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v85 = *(uint32_u *)&local_178[16];
    v86 = rcpps(v84);
    v87 = v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v88 = *(uint32_u *)&local_178[20];
    v89 = *(uint32_u *)&local_178[32];
    v90 = v_fmuladd32x4(v79, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
    v91 = *(uint32_u *)&local_178[36];
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7)));
    v92 = v_fmuladd32x4(v79, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
    v93 = v_shuffle32x4(v92, v_shuffle32x4(v87, v90, 0, 5, 2, 3), 4, 5, 2, 3);
    v94 = v_shuffle32x4(v_shuffle32x4(v87, v90, 4, 5, 2, 3), v92, 0, 5, 2, 3);
    v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
    v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 6), v_shuffle32x4(v93, v93, 1, 2, 4, 5));
    v97 = v_fadd32x4(v96, v_shuffle32x4(v93, v93, 0, 1, 6, 4));
    v98 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v93, v96), v97, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = rsqrtps(v98);
    v100 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
    v101 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
    v102 = v_shuffle32x4(v_shuffle32x4(v90, v92, 4, 5, 2, 3), v87, 2, 0, 5, 4);
    v103 = (uint32_t)v87;
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = v_fadd32x4(v95, v102);
    v106 = v_fsub32x4(v102, v95);
    v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
    v108 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
    v109 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
    v110 = (uint32_t)v107;
    v111 = (uint32_t)v_fcmp_olt32x4(0, v97);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_select32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_shuffle32x4(v106, v98, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v104, v101) & v_fcmp_olt32x4(v100, v101), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v98, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v104, v100), v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v109, v109, 1, 2), v98, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v98, 4, 1, 2, 3), v_shuffle32x4(v110, v110, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a2)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 88) = 0x3f80000000000000;
    return;
}

int8_t sub_140ae2100(struct s_140ae2100_0 *a1, struct s_140ae2100_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rax;
    struct s_140ae2100_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v7, v8;
    struct s_140ae2100_34 *v5;
    struct s_140ae2100_36 *v6;

    v1 = (struct s_140ae2100_32 *)((rax & 0xffffffffffffff00) | 1);
    if (a4 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2 == NULL;
    if (!v2) {
        v3 = a2->f0x9c_32;
        v1 = (struct s_140ae2100_32 *)sub_144de6230(v3);
        if (v1 != NULL) {
            v1 = (struct s_140ae2100_32 *)sub_1450ed6c0(v3);
            if (__builtin_expect(!!(v1->f0x14c_8 == 1), 1)) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (a1 == NULL) {
        v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    } else if (a1->f0x10_32 == 0) {
        v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    } else {
        v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 2);
        if (v2) {
            return (uint64_t)v1;
        }
        if (a2->f0x38_64 == 0) {
            v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        } else {
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(a3 >> 16)) {
                v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            } else {
                v5 = ((struct s_140ae2100_34 *)(*(ptr_u *)v4));
                if (v5 == NULL) {
                    v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                } else {
                    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                    if (v6 == NULL) {
                        v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                    } else {
                        v7 = a3 >> 32;
                        if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
                            v8 = ((uint64_t)(sub_1403dc2f0(v5, v7)));
                            v1 = (struct s_140ae2100_32 *)((v8 & 0xffffffffffffff00) | 2);
                            if ((uint16_t)v8 == 0xffff || (uint16_t)v8 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)(uint16_t)v8 << 3)) == 0) {
                                v1 = (struct s_140ae2100_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                            }
                        }
                    }
                }
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140ae2200(struct s_140ae2200_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v5, v7, v10;
    struct s_140ae2200_34 *v3;
    struct s_140ae2200_35 *v4;
    struct s_140ae2200_32 *v6;
    struct s_140ae2200_33 *v8;
    struct s_1424d1720_0 *v9;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 3) {
            v2 = a1->f0x9c_32;
            if (a2 == 0) {
                v3 = (struct s_140ae2200_34 *)sub_144e52860(v2);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_140ae2200_34 *)sub_144e725b0(v2);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return (uint64_t)v3;
                }
            }
            v4 = (struct s_140ae2200_35 *)sub_144fa1860(v2);
            if (v4 != NULL) {
                v4->f0xe40_64 = (v4->f0xe40_64 & 0xfffffffffffffeff) | ((uint32_t)(a2 ^ 1) << 8);
            }
        }
    } else {
        v5 = a1->f0x9c_32;
        v6 = (struct s_140ae2200_32 *)sub_14504f500(v5);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v6->f0x20_64 = ((uint64_t)(a2 ^ 1) << 52) | (v6->f0x20_64 & 0xffefffffffffffff);
            v7 = a1->f0x9c_32;
        } else {
            v7 = v5;
        }
        v8 = (struct s_140ae2200_33 *)sub_1401b01d0(v7);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v8->f0x1d_8 = a2 ^ 1;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
        if (v1 != 2) {
            if ((uint8_t)sub_144f60190(a1->f0x9c_32) == 0) goto L_b6;
        }
        v9 = ((struct s_1424d1720_0 *)(*(ptr_u *)&g_14a9e9058));
        if (a2 == 0) {
            sub_1424d1790(v9, a1);
        } else {
            sub_1424d1720(v9, a1);
        }
    }
L_b6:
    v3 = (struct s_140ae2200_34 *)sub_140a0aa60(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    v10 = v3->f0x180_32;
    if ((uint8_t)(((uint8_t)v10 & 0x20) == 0) == a2) {
        return (uint64_t)v3;
    }
    v3->f0x180_32 = (v10 & 0xffffffdf) | ((uint32_t)(a2 ^ 1) << 5);
    if ((v3->f0x198_64 | v3->f0x188_64) == 0) {
        return (uint64_t)v3;
    }
    return ((fn_t)v3->f0x1a0_64)(((char *)((void *)v3)) + 392, 5);
}

void sub_140ae2390(struct s_144ec0a70_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    sub_144ec0a70(a1, a3, local_c8);
    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = *(v256_u *)local_c8;
        *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)&local_c8[32];
        *(v256_u *)a4 = v1;
    } else {
        sub_144ec0a70(a1, a2, local_88);
        v2 = *(uint128_t *)local_88;
        v3 = *(uint128_t *)&local_88[16];
        v4 = *(uint128_t *)&local_88[32];
        v5 = v_fsub32x4(*(uint128_t *)&local_c8[48], *(uint128_u *)&local_88[48]);
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v10, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v9, v11));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
        v21 = *(uint32_u *)&local_c8[8];
        v22 = *(uint32_u *)&local_c8[4];
        v23 = *(uint32_u *)&local_c8[24];
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18) & v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = *(uint32_u *)&local_c8[40];
        v26 = v_fmul32x4(v24, v_shuffle32x4(v20, v19, 0, 4, 1, 5));
        v27 = v_fmul32x4(v24, v_shuffle32x4(v20, v19, 2, 6, 3, 7));
        v28 = v_fmul32x4(v24, v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v29 = *(uint32_u *)local_c8;
        v30 = *(uint32_u *)&local_c8[16];
        v31 = *(uint32_u *)&local_c8[20];
        v32 = *(uint32_u *)&local_c8[32];
        v33 = *(uint32_u *)&local_c8[36];
        *(uint128_t *)a4 = v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a4)) + 16) = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v34 = (uint32_t)v5;
        *(uint128_t *)(((char *)(a4)) + 32) = v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v28, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    }
    return;
}
