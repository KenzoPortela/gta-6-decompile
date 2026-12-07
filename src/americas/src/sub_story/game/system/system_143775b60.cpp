#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143775b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401db5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/task/ai_1405e0e80.h"
#include "americas/src/sub_story/game/physics/physics_14060b440.h"
#include "americas/src/sub_story/game/audio/audio_1406d7410.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/peds/peds_140804b20.h"
#include "americas/src/sub_story/game/peds/peds_140804c50.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/peds/peds_140ba7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/streaming/streaming_1410fa170.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c68f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f50f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e2d0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/control/control_1417f3440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fe50.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_142056b60.h"
#include "americas/src/sub_story/game/renderer/renderer_142056b90.h"
#include "americas/src/sub_story/game/renderer/renderer_142056bc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/physics/physics_142626a60.h"
#include "americas/src/sub_story/game/physics/physics_142626aa0.h"
#include "americas/src/sub_story/game/camera/camera_142626ae0.h"
#include "americas/src/sub_story/game/camera/camera_142626b10.h"
#include "americas/src/sub_story/game/camera/camera_142626b40.h"
#include "americas/src/sub_story/game/camera/camera_142626b70.h"
#include "americas/src/sub_story/game/camera/camera_142626ba0.h"
#include "americas/src/sub_story/game/peds/peds_1432d56f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e96a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e97c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e98d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9970.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e99e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea420.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed400.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb2a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec070.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/physics/physics_1455bd390.h"
#include "americas/src/sub_story/game/physics/physics_1455bd400.h"
#include "americas/src/sub_story/game/physics/physics_1455bd470.h"
#include "americas/src/sub_story/game/physics/physics_1455bd4e0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd550.h"
#include "americas/src/sub_story/game/physics/physics_1455bd5c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd620.h"
#include "americas/src/sub_story/game/physics/physics_1455bd6a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd720.h"
#include "americas/src/sub_story/game/physics/physics_1455bdcb0.h"
#include "americas/src/sub_story/game/physics/physics_1455bdd70.h"
#include "americas/src/sub_story/game/physics/physics_1455bdd80.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf20.h"
#include "americas/src/sub_story/game/network/network_1455c1490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145807310.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ec50.h"

void sub_143775b60(struct s_143775b60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_143777810(((struct s_143777810_0 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_142626aa0_0 *)(a1->f0x10_64)), (a4 & 0xffffffffffffff00) | a1->f0x18_8, a1->f0x19_8);
    return;
}

void sub_143775b90(struct s_143775b90_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_143775b90_32 *v1;
    uint32_t v2, v20, v27, v28;
    void *v3, *v22, *v29;
    uint64_t v4, v5, v12, v13, v15, v16, v17, v18, v21, v25, v26, v30;
    int32_t v6, v7, v8, v9;
    int8_t v10, v24;
    struct s_14256f930_0 *v11;
    struct s_143775b90_33 *v14;
    bool v19;
    struct s_145560970_0 *v23;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_174[4];
    uint8_t local_170[40];
    uint8_t local_148[32];
    uint8_t local_128[160];
    uint8_t local_60[32];

    v1 = (struct s_143775b90_32 *)a5;
    v2 = a6;
    v3 = ((char *)((void *)v1)) + 3584;
    memcpy(((char *)((void *)a1)) + 88, v3, 256);
    if (__builtin_expect(!!(((uint8_t)((v2 & 4) >> 2) | (a2 == 0)) != 0), 0)) {
        return;
    }
    local_190 = a2;
    v4 = a7;
    v5 = a1->f0x10_64;
    v6 = v1->f0xf00_32;
    local_188 = a3;
    local_198 = (uint64_t)a4;
    if (((uint8_t)v2 & 2) != 0) {
        v7 = v6 + 7;
        local_180 = 0;
        v8 = v7 > -1 ? v7 : v6 + 14;
        if (v6 >= 1) {
            v9 = v8 >> 3;
            v10 = 0;
            v11 = NULL;
            do {
                v12 = local_190;
                v13 = local_188;
                *(uint8_t *)local_128 = v10;
                *(ptr_u *)&local_128[8] = a1;
                *(ptr_u *)&local_128[16] = v1;
                *(uint64_u *)&local_128[24] = v5;
                *(uint64_u *)&local_128[32] = v4;
                *(uint64_u *)&local_128[40] = v12;
                *(uint64_u *)&local_128[48] = v13;
                if (v11 != NULL) goto continue_b19;
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v15 = v14->f0x20_64;
                for (;;) {
                    if ((uint32_t)v15 != 0x1fffe) goto continue_143775d81;
                    __trap("bp");
                continue_143775d81:
                    v16 = (uint64_t)(uint32_t)v15 << 2;
                    v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                    v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                    v19 = v15 == v18;
                    if (v15 != v18) {
                        v15 = v19 ? v15 : v18;
                    } else {
                        break;
                    }
                }
                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                v21 = v14->f0x28_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                v22 = (void *)v14->f0x0_64;
                if (v22 == NULL) {
                    __trap("bp");
                }
                v11 = ((struct s_14256f930_0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v11);
                }
                sub_14256f930(v11, 2, 1);
                local_180 = (uint64_t)v11;
            continue_b19:
                v23 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(uint64_u *)&local_170[8] = 8;
                *(uint32_u *)&local_170[24] = 4;
                *(uint64_u *)&local_170[32] = 0;
                *(uint64_u *)&local_170[16] = 0x500000010;
                *(ptr_u *)local_148 = local_128;
                *(ptr_u *)&local_148[8] = (void *)sub_143775ff0;
                *(ptr_u *)local_170 = v11;
                *(ptr_u *)&local_148[16] = (void *)sub_1422f5220;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1400548c0(v23, local_174, ((struct s_1400548c0_2 *)(local_148)), ((struct s_1400548c0_3 *)(local_170)));
                v24 = v10 + 1;
                v10 = v24;
            } while (v9 > v10);
        }
        v25 = local_198;
        *(ptr_u *)local_60 = local_128;
        *(uint64_u *)local_128 = v25;
        *(ptr_u *)&local_128[8] = v1;
        *(ptr_u *)&local_60[8] = (void *)sub_143775f10;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1408b9320(&local_180, local_60, 192);
        sub_140c69130(&local_180);
    } else {
        v26 = local_190;
        if (v6 >= 1) {
            v27 = 0;
            do {
                sub_144e523e0(local_170, a1->f0x1c_32);
                *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                sub_143776390(((struct s_14076dd40_38 *)(a1)), ((struct s_14004af20_35 *)(local_128)), v1, (uint8_t)v27, ((uint64_t)(local_170)));
                sub_1437766a0(a1, v1, ((uint64_t)(local_128)), (uint8_t)v27, v5, a7, v26, local_188);
                v28 = v27 + 1;
                v27 = v28;
            } while ((int32_t)v1->f0xf00_32 > (uint16_t)v27);
        }
        v29 = (void *)local_198;
        v30 = 0;
        do {
            *(uint32_u *)(((char *)(v29)) + (v30 << 2)) = *(uint8_t *)(((char *)(v3)) + v30);
            v30 = v30 + 1;
        } while (v30 != 256);
    }
    return;
}

uint64_t sub_143775f10(struct s_143775f10_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v8, v10, v12, v14;
    struct s_143775f10_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        *(uint32_u *)(((char *)(v1)) + (v3 << 2)) = *(uint8_t *)(((char *)(v2)) + v3 + 3584);
        v3 = v3 + 1;
    } while (v3 != 256);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ce8));
    v5 = ((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v8 = v4->f0x20_64;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        v14 = v13 ? v8 : v12;
        if (v8 != v12) {
            v8 = v14;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 == 0) {
        return v14;
    }
    return sub_140189080(v4, v2);
}

void sub_143775ff0(struct s_143775ff0_0 *a1)
{
    struct s_143775ff0_32 *v1;
    int8_t v2;
    void *v3;
    struct s_143776390_2 *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    int64_t v5, v7, v9, v11, v13, v15;
    uint32_t v17;
    uint8_t local_128[32];
    uint8_t local_100[8];
    uint8_t local_f8[160];

    v1 = (struct s_143775ff0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_8 << 3;
    sub_144e523e0(local_100, v1->f0x1c_32);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v2, ((uint64_t)(local_100)));
    v3 = ((char *)((void *)a1)) + 24;
    v4 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v4, ((uint64_t)(local_f8)), v2, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v5 = (uint64_t)v2 + 1;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v5, ((uint64_t)(local_100)));
    v6 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v6, ((uint64_t)(local_f8)), v5, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v7 = (uint64_t)v2 + 2;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v7, ((uint64_t)(local_100)));
    v8 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v8, ((uint64_t)(local_f8)), v7, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v9 = (uint64_t)v2 + 3;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v9, ((uint64_t)(local_100)));
    v10 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v10, ((uint64_t)(local_f8)), v9, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v11 = (uint64_t)v2 + 4;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v11, ((uint64_t)(local_100)));
    v12 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v12, ((uint64_t)(local_f8)), v11, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v13 = (uint64_t)v2 + 5;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v13, ((uint64_t)(local_100)));
    v14 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v14, ((uint64_t)(local_f8)), v13, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v15 = (uint64_t)v2 + 6;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v15, ((uint64_t)(local_100)));
    v16 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v16, ((uint64_t)(local_f8)), v15, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    sub_144e523e0(local_100, v1->f0x1c_32);
    v17 = (uint32_t)v2 | 7;
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_143776390(((struct s_14076dd40_38 *)(v1)), ((struct s_14004af20_35 *)(local_f8)), ((struct s_14082c970_35 *)(a1->f0x10_64)), v17, ((uint64_t)(local_100)));
    v18 = (struct s_143776390_2 *)a1->f0x10_64;
    *(v256_u *)local_128 = *(v256_u *)v3;
    sub_1437766a0(v1, v18, ((uint64_t)(local_f8)), (uint8_t)v17, *(uint64_u *)local_128, __unset(stack_30), __unset(stack_38), __unset(stack_40));
    return;
}

void sub_143776390(struct s_143776390_0 *a1, struct s_143776390_1 *a2, struct s_143776390_2 *a3, int32_t a4, uint64_t a5)
{
    struct s_143776390_33 *v1;
    uint64_t v2, v12, v13, v19, v20, v25, v27, v28, v32, v34;
    struct s_143776390_34 *v3;
    int16_t v4, v40;
    uint32_t v5, v9, v14, v21, v22, v23, v29, v35, v41, v42;
    void *v6, *v10, *v11, *v17, *v18, *v26, *v33;
    struct s_143776390_40 *v7;
    struct s_143776390_41 *v8, *v15;
    uint32_t v16;
    bool v24;
    v256_t v30, v31, v36, v37;
    struct s_143776390_36 *v38;
    struct s_1455c1490_1 *v39;
    struct s_143776390_37 *v43;
    struct s_143776390_39 *v44;
    float v45;
    uint8_t local_98[80];

    if ((int32_t)a3->f0xf00_32 <= a4) {
        return;
    }
    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1190));
    v2 = (uint32_t)a4;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint16_u *)(((char *)((void *)a3)) + (v2 << 1) + 2048);
        if (v1->f0x14_32 <= v4) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v4 << 2));
            v3 = (struct s_143776390_34 *)(v5 == 0 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5);
        }
    }
    v6 = (void *)a5;
    if (__builtin_expect(!!(*(int32_u *)&g_148fe0cf8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe0cf8);
        if (*(uint32_u *)&g_148fe0cf8 == -1) {
            v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1198));
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                    v9 = v7->f0x14_32;
                    if (v9 == 0) {
                        v8 = NULL;
                        goto L_b35;
                    }
                    v10 = (void *)v7->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(((char *)(v10)) + v13);
                        v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                        if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == 0xe4df46d5) break;
                        v13 = v13 + 4;
                        if (v12 == v13) {
                            v8 = NULL;
                            goto L_b35;
                        }
                    }
                } else {
                    v16 = v7->f0x14_32 - 1;
                    if (v16 < 0) {
                        v8 = NULL;
                        goto L_b35;
                    }
                    v17 = (void *)v7->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = 0;
                    v20 = (uint32_t)v16;
                    for (;;) {
                        v21 = (uint32_t)(v19 + v20) >> 1;
                        v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                        v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                        v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                        if (v23 == 0xe4df46d5) break;
                        if (v23 > 0xe4df46d5) {
                            v20 = v21 - 1;
                        } else {
                            v19 = v21 + 1;
                        }
                        if ((int32_t)v19 > (int32_t)v20) {
                            v8 = NULL;
                            goto L_b35;
                        }
                    }
                }
                if (v15 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = v15->f0x19_8 != 0 ? v15 : NULL;
                }
            }
        L_b35:
            *(ptr_u *)&g_148fe0cf0 = v8;
            sub_1455db934(&g_148fe0cf8);
        }
    }
    v24 = v3 == NULL;
    v25 = v24 ? (uint64_t)&g_148fe0cf0 : (uint64_t)v3 + 64;
    v26 = *(ptr_u *)(v24 ? (uint64_t)&g_148fe0cf0 : (uint64_t)v3 + 56);
    v27 = *(uint64_u *)v6;
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    *(uint64_u *)v6 = v28;
    v29 = ((uint32_t)v28 & 0x7fffffff) % 50;
    sub_1455bdd80(v26, local_98, v29);
    v30 = *(v256_u *)local_98;
    v31 = *(v256_u *)&local_98[32];
    *(v256_u *)(((char *)((void *)a2)) + 48) = *(v256_u *)&local_98[48];
    *(v256_u *)(((char *)((void *)a2)) + 32) = v31;
    *(v256_u *)a2 = v30;
    v32 = *(uint64_u *)v6;
    v33 = *(ptr_u *)v25;
    v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    *(uint64_u *)v6 = v34;
    v35 = ((uint32_t)v34 & 0x7fffffff) % 50;
    sub_1455bdd80(v33, local_98, v35);
    v36 = *(v256_u *)local_98;
    v37 = *(v256_u *)&local_98[32];
    *(v256_u *)(((char *)((void *)a2)) + 128) = *(v256_u *)&local_98[48];
    *(v256_u *)(((char *)((void *)a2)) + 112) = v37;
    *(v256_u *)(((char *)((void *)a2)) + 80) = v36;
    v38 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1180));
    if (v38 == NULL) {
        v39 = NULL;
    } else {
        v40 = *(uint16_u *)(((char *)((void *)a3)) + (v2 << 1) + 1536);
        if (v38->f0x14_32 <= v40) {
            v39 = NULL;
        } else {
            v41 = *(uint32_u *)(v38->f0x18_64 + ((uint64_t)v40 << 2));
            v39 = (struct s_1455c1490_1 *)(v41 == 0 ? (uint64_t)v41 : *(uint64_u *)&g_14ab83ec0 + v41);
        }
    }
    sub_1455c1490(((struct s_1455c1490_0 *)(a2)), v39, v6);
    if (v24) {
        v42 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)&g_148fe1160 + 24);
        v43 = (struct s_143776390_37 *)(v42 == 0 ? (uint64_t)v42 : *(uint64_u *)&g_14ab83ec0 + v42);
    } else {
        v43 = (struct s_143776390_37 *)v3->f0x28_64;
    }
    v44 = (struct s_143776390_39 *)v43->f0x10_64;
    v45 = v44->f0xc_f32;
    a2->f0xa0_f32 = f32_fma(v44->f0x10_f32 - v45, a1->f0x1d4_f32, v45);
    return;
}

void sub_1437766a0(void *a1, struct s_1437766a0_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v24, v25, v26, v28, v29, v30, v31, v34, v38, v46, v47, v51, v52, v61, v62, v67, v71,
        v82, v84, v92, v100, v147;
    struct s_1437766a0_32 *v2;
    struct s_1437766a0_33 *v3;
    uint16_t v4, v15, v33, v37, v43;
    uint32_t v5, v8, v11, v12, v16, v19, v22, v23, v35, v39, v45, v48, v57, v72, v76, v80, v86, v88, v89,
        v91, v94, v95, v96, v97, v98, v99, v115, v121, v122, v131, v141, v146, v195, v206, v212;
    void *v6, *v7, *v9, *v10, *v17, *v18, *v20, *v21, *v41, *v42, *v50, *v54, *v56, *v58, *v59, *v69,
        *v87, *v90, *v93, *v173;
    struct s_1437766a0_34 *v13;
    struct s_1437766a0_35 *v14;
    struct s_1437766a0_36 *v27;
    struct s_1437766a0_37 *v32;
    struct s_1437766a0_39 *v36;
    struct s_1437766a0_40 *v40;
    struct s_1437766a0_41 *v44;
    struct s_1437766a0_43 *v49;
    struct s_1437766a0_44 *v53;
    struct s_1437766a0_45 *v55;
    uint128_t v60, v73, v74, v75, v77, v78, v79, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v123, v124, v132, v133, v142, v143, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v198, v201, v202, v203, v204, v210;
    struct s_1437766a0_48 *v63;
    struct s_1437766a0_49 *v64;
    struct s_1437766a0_50 *v65;
    struct s_1437766a0_51 *v66;
    struct s_1437766a0_52 *v68;
    struct s_1437766a0_53 *v70;
    struct s_1455bd5c0_0 *v81;
    float v83, v118, v119, v120, v125, v126, v127, v128, v129, v130, v134, v135, v136, v137, v138, v139,
        v140, v144, v145, v149, v196, v197, v199, v200, v207;
    struct s_1437766a0_57 *v85;
    struct s_1437766a0_59 *v101;
    uint8_t v102, v114, v211;
    struct s_1437766a0_61 *v116;
    struct s_1437766a0_62 *v117;
    struct s_1437766a0_63 *v148, *v194, *v205;
    int32_t v208, v209;
    uint8_t local_181;
    uint8_t local_180[152];

    v1 = a4;
    if (__builtin_expect(!!((int32_t)a2->f0xf00_32 <= a4), 0)) {
        return;
    }
    v2 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1180));
    *(uint64_u *)&local_180[120] = a3;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint16_u *)(((char *)((void *)a2)) + (v1 << 1) + 1536);
        v5 = v2->f0x14_32;
        if (v5 <= v4) {
            if (v5 == 0) {
                v3 = NULL;
            } else {
                v6 = (void *)v2->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = *(uint32_u *)v6;
                v3 = (struct s_1437766a0_33 *)(v8 == 0 ? (uint64_t)v8 : (uint64_t)v7 + v8);
            }
        } else {
            v9 = (void *)v2->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v4 << 2));
            if (((v10 == NULL) | (v11 == 0)) != 0) {
                v12 = *(uint32_u *)v9;
                v3 = (struct s_1437766a0_33 *)(v12 == 0 ? (uint64_t)v12 : (uint64_t)v10 + v12);
            } else {
                v3 = ((struct s_1437766a0_33 *)(((char *)(v10)) + v11));
            }
        }
    }
    v13 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1190));
    *(ptr_u *)&local_180[24] = a1;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v15 = *(uint16_u *)(((char *)((void *)a2)) + (v1 << 1) + 2048);
        v16 = v13->f0x14_32;
        if (v16 <= v15) {
            if (v16 == 0) {
                v14 = NULL;
            } else {
                v17 = (void *)v13->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = *(uint32_u *)v17;
                v14 = (struct s_1437766a0_35 *)(v19 == 0 ? (uint64_t)v19 : (uint64_t)v18 + v19);
            }
        } else {
            v20 = (void *)v13->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v15 << 2));
            if (((v21 == NULL) | (v22 == 0)) != 0) {
                v23 = *(uint32_u *)v20;
                v14 = (struct s_1437766a0_35 *)(v23 == 0 ? (uint64_t)v23 : (uint64_t)v21 + v23);
            } else {
                v14 = ((struct s_1437766a0_35 *)(((char *)(v21)) + v22));
            }
        }
    }
    v24 = v3->f0x28_64;
    v25 = v3->f0x30_64;
    local_181 = a4;
    v26 = v3->f0x38_64;
    v27 = (struct s_1437766a0_36 *)a5;
    v28 = v3->f0x40_64;
    v29 = v3->f0x48_64;
    v30 = v14->f0x28_64;
    *(uint64_u *)&local_180[96] = v24;
    *(uint64_u *)&local_180[32] = v25;
    v31 = v14->f0x30_64;
    v32 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a922f70));
    *(uint64_u *)&local_180[104] = v26;
    *(uint64_u *)&local_180[144] = v31;
    if (__builtin_expect(!!(v32 != NULL), 1)) {
        v33 = *(uint16_u *)(((char *)((void *)a2)) + (v1 << 1));
        if (v32->f0x14_32 > v33) {
            v34 = *(uint64_u *)&g_14ab83ec0;
            v35 = *(uint32_u *)(v32->f0x18_64 + ((uint64_t)v33 << 2));
            if (((v34 == 0) | (v35 == 0)) != 1) {
                *(uint64_u *)&local_180[16] = v34 + v35;
                goto L_b21;
            }
        }
    }
    *(uint64_u *)&local_180[16] = sub_1410fa170(((struct s_140067900_33 *)(v27->f0x10_64)), *(uint8_t *)(*(uint64_u *)&local_180[24] + 81), a4);
L_b21:
    v36 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1148));
    *(uint64_u *)&local_180[88] = v28;
    *(uint64_u *)&local_180[112] = v29;
    *(uint64_u *)&local_180[40] = v30;
    if (v36 != NULL) {
        v37 = *(uint16_u *)(((char *)((void *)a2)) + (v1 << 1) + 512);
        if (v36->f0x14_32 > v37) {
            v38 = *(uint64_u *)&g_14ab83ec0;
            v39 = *(uint32_u *)(v36->f0x18_64 + ((uint64_t)v37 << 2));
            if (((v38 == 0) | (v39 == 0)) != 1) {
                v40 = ((struct s_1404a9040_32 *)(*(ptr_u *)&local_180[24]));
                *(uint64_u *)&local_180[72] = v38 + v39;
                goto L_b25;
            }
        }
    }
    v40 = ((struct s_1404a9040_32 *)(*(ptr_u *)&local_180[24]));
    *(uint64_u *)&local_180[72] = sub_14149e2d0(((struct s_140067900_33 *)(v27->f0x10_64)), v40->f0x51_8, a4);
L_b25:
    v41 = (void *)a8;
    v42 = (void *)a7;
    v43 = *(uint16_u *)(((char *)((void *)a2)) + (v1 << 1) + 1024);
    *(ptr_u *)&local_180[56] = a2;
    *(ptr_u *)&local_180[64] = v3;
    if (v43 != 0xffff) {
        v44 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_148fe1150));
        if (v44 != NULL && v44->f0x14_32 > v43) {
            v45 = *(uint32_u *)(v44->f0x18_64 + ((uint64_t)v43 << 2));
            v46 = *(uint64_u *)&g_14ab83ec0;
            if (__builtin_expect(!!(((v46 == 0) | (v45 == 0)) != 1), 0)) {
                v47 = v46 + v45;
                goto L_b34;
            }
        }
    }
    v47 = v3->f0x50_64;
    if (v47 == 0) {
        v47 = sub_1432ed400(((struct s_140067900_33 *)(*(uint64_u *)(a5 + 16))), v40->f0x51_8, a4);
    }
L_b34:
    *(uint64_u *)&local_180[80] = v47;
    v48 = v14->f0x58_32;
    v49 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_180[16]));
    *(ptr_u *)&local_180[128] = v14;
    v50 = ((char *)(v42)) + v1 * 100;
    *(uint32_u *)(((char *)(v50)) + 88) = v48;
    v51 = v49->f0x60_64;
    *(ptr_u *)&local_180[136] = v50;
    sub_144e3ba40(v51, local_180);
    v52 = *(uint64_u *)local_180;
    v53 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_180[32]));
    *(uint64_u *)&local_180[48] = v1;
    v54 = ((char *)(v41)) + v1 * 228;
    *(uint64_u *)(((char *)(v54)) + 16) = v52;
    sub_144e3ba40(v53->f0x28_64, local_180);
    v55 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_180[72]));
    *(uint64_u *)(((char *)(v54)) + 24) = *(uint64_u *)local_180;
    sub_145108360(v55->f0x2c_32, local_180);
    v56 = *(ptr_u *)&local_180[88];
    v57 = *(uint32_u *)local_180;
    *(uint32_u *)&local_180[32] = 0;
    *(uint32_u *)(((char *)(v54)) + 32) = v57;
    sub_1455bd720(v56, ((struct s_14001b020_1 *)(local_180)), 0);
    v58 = *(ptr_u *)&local_180[112];
    *(uint32_u *)(((char *)(v54)) + 44) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 36) = *(uint64_u *)local_180;
    sub_1455bd720(v58, ((struct s_14001b020_1 *)(local_180)), 0);
    v59 = *(ptr_u *)&local_180[80];
    *(uint32_u *)(((char *)(v54)) + 56) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 48) = *(uint64_u *)local_180;
    sub_1455bdd70(v59, local_180);
    v60 = *(uint128_u *)local_180;
    v61 = *(uint64_u *)&local_180[56];
    v62 = *(uint64_u *)&local_180[48];
    *(ptr_u *)&local_180[16] = v49;
    *(uint128_u *)(((char *)(v54)) + 60) = v60;
    sub_1455bdcb0(v49, local_180, *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_180[64] + 16) + 60), *(uint8_t *)(v61 + v62 + 2816));
    v63 = (struct s_1437766a0_48 *)a6;
    *(uint64_u *)(((char *)(v54)) + 92) = *(uint64_u *)local_180;
    sub_144e3ba40(v63->f0x30_64, local_180);
    *(uint64_u *)(((char *)(v54)) + 100) = *(uint64_u *)local_180;
    sub_145108360(v55->f0x2c_32, local_180);
    v64 = ((struct s_1437766a0_49 *)(*(ptr_u *)&local_180[80]));
    *(uint32_u *)(((char *)(v54)) + 108) = *(uint32_u *)local_180;
    sub_1455bd720(v56, ((struct s_14001b020_1 *)(local_180)), 0);
    *(uint32_u *)(((char *)(v54)) + 120) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 112) = *(uint64_u *)local_180;
    sub_1455bd720(v58, ((struct s_14001b020_1 *)(local_180)), 0);
    *(uint32_u *)(((char *)(v54)) + 132) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 124) = *(uint64_u *)local_180;
    sub_1455bdd70(v64, local_180);
    v65 = ((struct s_1437766a0_50 *)(*(ptr_u *)&local_180[96]));
    *(uint128_u *)(((char *)(v54)) + 136) = *(uint128_u *)local_180;
    v66 = (struct s_1437766a0_51 *)v65->f0x10_64;
    if ((int32_t)v66->f0xc_32 <= -1) {
        v67 = sub_1400b2070(v66->f0x10_8);
        *(uint32_u *)&local_180[32] = (v67 & 0xffffffffffffff00) | (uint8_t)((int32_t)v67 < 1);
    }
    sub_144e3ba40(v65->f0x60_64, local_180);
    v68 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_180[104]));
    *(uint64_u *)(((char *)(v54)) + 168) = *(uint64_u *)local_180;
    sub_144e3ba40(v68->f0x28_64, local_180);
    *(uint64_u *)(((char *)(v54)) + 176) = *(uint64_u *)local_180;
    sub_145108360(v55->f0x2c_32, local_180);
    v69 = *(ptr_u *)&local_180[88];
    *(uint32_u *)(((char *)(v54)) + 184) = *(uint32_u *)local_180;
    sub_1455bd720(v69, ((struct s_14001b020_1 *)(local_180)), 1);
    *(uint32_u *)(((char *)(v54)) + 196) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 188) = *(uint64_u *)local_180;
    sub_1455bd720(v58, ((struct s_14001b020_1 *)(local_180)), 1);
    *(uint32_u *)(((char *)(v54)) + 208) = *(uint32_u *)&local_180[8];
    *(uint64_u *)(((char *)(v54)) + 200) = *(uint64_u *)local_180;
    sub_1455bdd70(v64, local_180);
    v70 = ((struct s_1437766a0_53 *)(*(ptr_u *)&local_180[120]));
    v71 = *(uint64_u *)&local_180[48];
    *(uint128_u *)(((char *)(v54)) + 212) = *(uint128_u *)local_180;
    *(uint32_u *)(((char *)(v54)) + 12) = v64->f0x44_32;
    *(uint32_u *)(((char *)(v54)) + 88) = v64->f0x48_32;
    *(uint32_u *)(((char *)(v54)) + 164) = v64->f0x4c_32;
    v72 = *(uint32_u *)(*(uint64_u *)&local_180[16] + 44);
    *(uint32_u *)(((char *)(v54)) + 4) = v72;
    *(uint32_u *)(((char *)(v54)) + 80) = v72;
    *(uint32_u *)(((char *)(v54)) + 156) = v72;
    v73 = v70->f0xa4_32;
    __unknown("unlifted vcvtps2ph",   v70->f0xac_32,   &v74);
    __unknown("unlifted vcvtps2ph",   v73,   &v75);
    v76 = ((uint32_t)v74 << 16) | (uint16_t)v75;
    *(uint32_u *)(((char *)(v54)) + 76) = v76;
    *(uint32_u *)v54 = v76;
    v77 = v70->f0xa8_32;
    __unknown("unlifted vcvtps2ph",   v70->f0xb0_32,   &v78);
    __unknown("unlifted vcvtps2ph",   v77,   &v79);
    *(uint32_u *)(((char *)(v54)) + 152) = ((uint32_t)v78 << 16) | (uint16_t)v79;
    v80 = (uint32_t)(uint8_t)sub_1455bdf20(((struct s_140057af0_32 *)(*(uint64_u *)(a5 + 16))), (uint32_t)v71) << 5;
    v81 = ((struct s_1455bd5c0_0 *)(*(ptr_u *)(*(uint64_u *)&local_180[40] + 16)));
    *(ptr_u *)&local_180[16] = v81;
    v82 = sub_1455bd5c0(v81);
    v83 = v70->f0xa0_f32;
    v84 = *(uint64_u *)&local_180[56] + v71;
    v85 = ((struct s_1437766a0_57 *)(*(ptr_u *)&local_180[128]));
    v86 = ((uint32_t)(*(uint8_t *)(v84 + 3072) != 255) << 27) | (uint32_t)v82 | v80;
    v87 = (void *)v85->f0x10_64;
    v88 = (v83 > 0.1f) | (((uint32_t)*(uint8_t *)(v84 + 3328) << 3) | v86);
    v89 = (uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v87)) + 29)) << 1;
    v90 = *(ptr_u *)(*(uint64_u *)&local_180[64] + 16);
    v91 = ((uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v90)) + 61)) << 9) | v89;
    v92 = sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v90)) + 62));
    v93 = (void *)v64->f0x10_64;
    v94 = ((uint32_t)(uint8_t)v92 << 16) | v91 | v88;
    v95 = ((uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 22)) << 10) | v94;
    v96 = (uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 23)) << 4;
    v97 = ((uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 24)) << 11) | v96 | v95;
    v98 = (uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 12)) << 13;
    v99 = ((uint32_t)(uint8_t)sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 32)) << 14) | v98;
    v100 = sub_144da4370(((uint64_t)v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v93)) + 16));
    v101 = ((struct s_1437766a0_59 *)(*(ptr_u *)&local_180[136]));
    v102 = *(uint8_t *)&local_180[32];
    v101->f0x30_32 = ((uint32_t)(uint8_t)v100 << 12) | v99 | v97;
    v101->f0x28_32 = *(uint32_u *)(*(uint64_u *)&local_180[144] + 40);
    v101->f0x40_32 = v85->f0x48_32;
    v101->f0x44_32 = v85->f0x4c_32;
    v101->f0x48_32 = v85->f0x50_32;
    v101->f0x4c_32 = v85->f0x54_32;
    if (v102 == 0) {
        v103 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 70));
        v104 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 71));
        v105 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 57));
        v106 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 56));
        v107 = *(uint128_t *)&v70->f0xa0_32;
        v108 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 81));
        v109 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 82));
        v110 = v_shuffle32x4(v108, v103, 0, 4, 2, 3);
        v111 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v107, (uint128_t)as_u32(v83), 0, 4, 2, 3), v110), v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fsub32x4(v_shuffle32x4(v109, v104, 0, 4, 2, 3), v110)));
        v112 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v111);
        v113 = v_shuffle32x4(v111, v111, 1, 1, 3, 3);
        v114 = movemask64x2(v_shuffle32x4(v112, v112, 0, 0, 5, 5));
        if ((v114 & 2) != 0) {
            v115 = 0x3f800000;
        } else {
            v115 = v113;
        }
        v116 = ((struct s_1411c68f0_33 *)(*(ptr_u *)&local_180[24]));
        v117 = ((struct s_1437766a0_62 *)(*(ptr_u *)&local_180[40]));
        v118 = as_f32(~(int32_t)-(int32_t)(as_f32((uint32_t)v113) < 0.0f) & v115);
        v119 = v118 * as_f32((uint32_t)v106);
        v120 = f32_fma(v118, as_f32((uint32_t)v105), -v119);
        if ((v114 & 1) != 0) {
            v121 = 0x3f800000;
        } else {
            v121 = v111;
        }
        v122 = -(int32_t)(as_f32((uint32_t)v111) < 0.0f);
        v123 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 80));
        v124 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 79));
        v125 = as_f32(~v122 & v121);
        v126 = v125 * as_f32((uint32_t)v124);
        v101->f0x50_32 = ((uint32_t)f32_to_i64_trunc(255.0f * f32_fma(v125, as_f32((uint32_t)v123), -v126)) << 24) | ((((uint32_t)f32_to_i64_trunc(255.0f * v126) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * v120) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(v119 * 255.0f) & 0xff)));
        v127 = as_f32((uint32_t)sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 72)));
        v128 = as_f32((uint32_t)v107) - v127;
        v129 = v128 / f32_max_x86(0.0001f, as_f32((uint32_t)sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 73))) - v127);
        v130 = f32_min_x86(1.0f, v129);
        v131 = -(int32_t)(v129 < 0.0f);
        v132 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 61));
        v133 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 60));
        v87 = (void *)v85->f0x10_64;
        v134 = as_f32(~v131 & as_u32(v130));
        v135 = v134 * as_f32((uint32_t)v133);
        v136 = f32_fma(v134, as_f32((uint32_t)v132), -v135);
        v137 = as_f32((uint32_t)sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 74)));
        v138 = as_f32((uint32_t)v107) - v137;
        v139 = v138 / f32_max_x86(0.0001f, as_f32((uint32_t)sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 75))) - v137);
        v140 = f32_min_x86(1.0f, v139);
        v141 = -(int32_t)(v139 < 0.0f);
        v142 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 65));
        v143 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 64));
        v144 = as_f32(~v141 & as_u32(v140));
        v145 = v144 * as_f32((uint32_t)v143);
        v146 = ((uint32_t)f32_to_i64_trunc(255.0f * f32_fma(v144, as_f32((uint32_t)v142), -v145)) << 24) | ((((uint32_t)f32_to_i64_trunc(255.0f * v145) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * v136) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(v135 * 255.0f) & 0xff)));
        v147 = 84;
        v148 = (struct s_1437766a0_63 *)v117->f0x10_64;
    } else {
        v146 = 0xff0000ff;
        v147 = 80;
        v148 = ((struct s_1437766a0_63 *)(*(ptr_u *)&local_180[16]));
        v117 = ((struct s_1437766a0_62 *)(*(ptr_u *)&local_180[40]));
        v116 = ((struct s_1411c68f0_33 *)(*(ptr_u *)&local_180[24]));
    }
    *(uint32_u *)(((char *)((void *)v101)) + v147) = v146;
    v149 = v70->f0xa0_f32;
    v150 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 33));
    __unknown("unlifted vcvtps2ph",   insert128(v150, as_u32(as_f32((uint32_t)v150) * v149), 0, 32),   &v151);
    __unknown("unlifted vcvtps2ph",   sub_1455bd390(((struct s_1455bd390_0 *)(v148)), v149),   &v152);
    v101->f0x34_32 = ((uint32_t)v152 << 16) | (uint16_t)v151;
    v153 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 36));
    v154 = v70->f0xa0_32;
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 37));
    v157 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 38));
    v158 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 42));
    v159 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 43));
    v160 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 44));
    v161 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 48));
    v162 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 49));
    v163 = sub_144e552d0(*(uint8_t *)(((char *)(v87)) + 50));
    v164 = v_shuffle32x4(v_shuffle32x4(v156, v159, 0, 4, 2, 3), v162, 0, 1, 4, 3);
    v165 = v_shuffle32x4(v_shuffle32x4(v157, v160, 0, 4, 2, 3), v163, 0, 1, 4, 3);
    v166 = v_shuffle32x4(v164, v164, 0, 1, 6, 4);
    v167 = v_fdiv32x4(v_fsub32x4(v155, v166), v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fsub32x4(v_shuffle32x4(v165, v165, 0, 1, 6, 4), v166)));
    v168 = v_shuffle32x4(v_shuffle32x4(v153, v158, 0, 4, 2, 3), v161, 0, 1, 4, 3);
    v169 = v_fmul32x4(v_fcmp_uge32x4(v167, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167), v_fmul32x4(v155, v_shuffle32x4(v168, v168, 0, 1, 6, 4)));
    v170 = v_fmul32x4(v169, *(uint128_u *)v70);
    v101->f0x18_32 = (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle64x2(v170, v170, 1, 2))) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3))) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v170)) & 0xff));
    v171 = v_fmul32x4(v169, *(uint128_u *)(((char *)((void *)v70)) + 16));
    v101->f0x1c_32 = (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle64x2(v171, v171, 1, 2))) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle32x4(v171, v171, 1, 1, 3, 3))) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v171)) & 0xff));
    v101->f0x20_32 = (((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x28_f32) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x24_f32) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x20_f32) & 0xff));
    __unknown("unlifted vcvtps2ph",   v70->f0x40_32,   &v172);
    v101->f0x24_32 = ((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x34_f32) << 24) | (((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x30_f32) & 0xff) << 16) | (uint16_t)v172;
    v173 = (void *)v85->f0x10_64;
    v174 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 39));
    v175 = v70->f0xa0_32;
    v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
    v177 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 40));
    v178 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 41));
    v179 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 45));
    v180 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 46));
    v181 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 47));
    v182 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 51));
    v183 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 52));
    v184 = sub_144e552d0(*(uint8_t *)(((char *)(v173)) + 53));
    v185 = v_shuffle32x4(v_shuffle32x4(v177, v180, 0, 4, 2, 3), v183, 0, 1, 4, 3);
    v186 = v_shuffle32x4(v_shuffle32x4(v178, v181, 0, 4, 2, 3), v184, 0, 1, 4, 3);
    v187 = v_shuffle32x4(v185, v185, 0, 1, 6, 4);
    v188 = v_fdiv32x4(v_fsub32x4(v176, v187), v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fsub32x4(v_shuffle32x4(v186, v186, 0, 1, 6, 4), v187)));
    v189 = v_shuffle32x4(v_shuffle32x4(v174, v179, 0, 4, 2, 3), v182, 0, 1, 4, 3);
    v190 = v_fmul32x4(v_fcmp_uge32x4(v188, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v188), v_fmul32x4(v176, v_shuffle32x4(v189, v189, 0, 1, 6, 4)));
    v191 = v_fmul32x4(v190, *(uint128_u *)(((char *)((void *)v70)) + 80));
    v101->f0x8_32 = (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle64x2(v191, v191, 1, 2))) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle32x4(v191, v191, 1, 1, 3, 3))) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v191)) & 0xff));
    v192 = v_fmul32x4(v190, *(uint128_u *)(((char *)((void *)v70)) + 96));
    v101->f0xc_32 = (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle64x2(v192, v192, 1, 2))) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v_shuffle32x4(v192, v192, 1, 1, 3, 3))) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v192)) & 0xff));
    v101->f0x10_32 = (((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x78_f32) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x74_f32) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x70_f32) & 0xff));
    __unknown("unlifted vcvtps2ph",   v70->f0x90_32,   &v193);
    v101->f0x14_32 = ((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x84_f32) << 24) | (((uint32_t)f32_to_i64_trunc(255.0f * v70->f0x80_f32) & 0xff) << 16) | (uint16_t)v193;
    v194 = (struct s_1437766a0_63 *)v117->f0x10_64;
    v195 = v70->f0xa0_32;
    v196 = 255.0f * v194->f0x38_f32;
    v197 = 255.0f * v194->f0x3c_f32;
    v198 = sub_1455bd470(((struct s_1455bd470_0 *)(v194)), v195);
    v101->f0x0_32 = ((uint32_t)f32_to_i64_trunc(v197) << 24) | (((uint32_t)f32_to_i64_trunc(v196) & 0xff) << 16) | (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v198)) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)sub_1455bd400(v194, v195))) & 0xff);
    v199 = 255.0f * v194->f0x4c_f32;
    v200 = 255.0f * v194->f0x50_f32;
    v201 = ((float (*)(FD_ANYARGS))sub_1455bd550)(v194, v195, __noarg);
    v101->f0x4_32 = ((uint32_t)f32_to_i64_trunc(v200) << 24) | (((uint32_t)f32_to_i64_trunc(v199) & 0xff) << 16) | (((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v201)) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)sub_1455bd4e0(v194, v195))) & 0xff);
    v101->f0x38_32 = ((uint32_t)f32_to_i64_trunc(25.5f * v194->f0xf0_f32) << 24) | (((uint32_t)f32_to_i64_trunc(255.0f * v194->f0x88_f32) & 0xff) << 16) | (((uint32_t)f32_to_i64_trunc(255.0f * v194->f0x84_f32) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * v194->f0x80_f32) & 0xff);
    v202 = ((float (*)(FD_ANYARGS))sub_1450cb2a0)(v194, v195, __noarg);
    v203 = sub_1455bd6a0(((struct s_1455bd6a0_0 *)(v194)), v195);
    v204 = sub_1450ec070(((struct s_14004af20_35 *)(v194)), v195);
    v101->f0x3c_32 = ((uint32_t)f32_to_i64_trunc(f32_fma(127.5f, as_f32((uint32_t)v202), 127.5f)) << 24) | (((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v203) * 25.5f) & 0xff) << 16) | (((uint32_t)f32_to_i64_trunc(f32_fma(127.5f, as_f32((uint32_t)v204), 127.5f)) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(25.5f * as_f32((uint32_t)sub_1455bd620(((struct s_1455bd620_0 *)(v194)), v195))) & 0xff);
    v205 = (struct s_1437766a0_63 *)v117->f0x10_64;
    v206 = v70->f0xa0_32;
    v207 = v205->f0x14_f32;
    v208 = f32_to_i32_trunc(f32_fma(v205->f0x18_f32 - v207, v116->f0x1d0_f32, v207) * 5.1f);
    v209 = f32_to_i32_trunc(255.0f * as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1450cb2c0)(v205, v206, __noarg)));
    v210 = sub_1450ec090(((struct s_1450ec090_0 *)(v205)), v206);
    v211 = local_181;
    v101->f0x5c_32 = (v208 << 24) | ((((uint32_t)v209 & 0xff) << 16) | (((f32_to_i32_trunc(255.0f * as_f32((uint32_t)v210)) & 0xff) << 8) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_180[64] + 16) + 65)));
    if (v211 > 15) {
        v212 = 0;
    } else {
        v212 = *(uint32_u *)(*(uint64_u *)&local_180[56] + (*(uint64_u *)&local_180[48] << 2) + 3844);
    }
    v101->f0x60_32 = v212;
    return;
}

void sub_143777810(struct s_143777810_0 *a1, struct s_143777810_1 *a2, struct s_143777810_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_143777810_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint32_t local_584c;
    uint8_t local_5848[16];
    uint8_t local_5838[16];
    uint8_t local_5828[10240];
    uint8_t local_3028[12288];

    __chkstk();
    v1 = a5;
    *(ptr_u *)&local_5838[8] = local_5828;
    *(uint64_u *)local_5838 = 128;
    *(ptr_u *)&local_5848[8] = local_3028;
    *(uint64_u *)local_5848 = 128;
    a1->f0x15b_16 = 0;
    a1->f0x15d_8 = 0;
    sub_1408ffe40(((struct s_140330020_0 *)(a1)), a2, ((struct s_140088f00_0 *)(local_5838)), ((uint64_t)(local_5848)), a4, v1);
    if (a3 == NULL) {
        return;
    }
    memset(sub_142626ba0(a3), 0, 4096);
    if ((a4 | v1) == 1) {
        sub_1421fe0d0(a2, ((struct s_1400095e0_32 *)(local_5838)), ((struct s_140001550_33 *)(local_5848)));
    }
    if (a4 != 0) {
        sub_1437779d0(a1, a2, ((struct s_1437779d0_2 *)(a3)), ((struct s_1400095e0_32 *)(local_5838)));
    }
    if (v1 != 0) {
        sub_143779000(a1, a2, a3, ((uint64_t)(local_5848)), (int32_t)(int8_t)a1->f0x15d_8, (int32_t)(int8_t)a1->f0x15c_8);
    }
    if (a2 != NULL) {
        v2 = (void *)a2->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_143777810_32 *)sub_144f56f90(v2);
            if (v3 != NULL) {
                local_584c = 0;
                v3->f0x684_32 = (uint32_t)sub_1401db5c0(((struct s_1401db5c0_0 *)(((char *)((void *)a1)) + 80)), -1.0f, &local_584c, (v3->f0x8b0_8 & 0x40) >> 6, 0);
                v3->f0x8ac_32 = (local_584c & 0xffffff) | ((uint32_t)v3->f0x8af_8 << 24);
                v4 = a3->f0x141c_32;
                v5 = sub_142626aa0(a3);
                v6 = sub_142626a60(a3->f0x1418_32, a3->f0x1422_16);
                sub_14204fea0(((struct s_14204fea0_0 *)(v3)), (uint32_t)v6, (uint32_t)v5, v4);
            }
        }
    }
    a1->f0x15a_8 = 1;
    return;
}

void sub_1437779d0(void *a1, struct s_1437779d0_1 *a2, struct s_1437779d0_2 *a3, struct s_1437779d0_3 *a4)
{
    uint64_t v1, v4, v5, v6, v8, v9, v11, v12, v14, v18, v21, v26, v33, v34, v37, v174, v182, v198, v221;
    uint16_t v2, v17, v20, v142, v144, v149, v151, v200, v213, v216;
    struct s_1437779d0_33 *v3;
    struct s_1437779d0_34 *v7;
    struct s_1437779d0_35 *v10, *v16;
    struct s_1437779d0_36 *v13;
    uint32_t v15, v36, v47, v50, v65, v80, v96, v111, v126, v146, v147, v153, v154, v158, v178, v179,
        v180, v181, v185, v186, v187, v189, v190, v192, v193, v194, v201, v204, v206, v207, v208, v210,
        v211, v212, v214, v217, v219;
    uint128_t v19, v23, v24, v25, v27, v29, v31, v32, v38, v39, v40, v41, v42, v43, v44, v45, v46, v53,
        v56, v64, v68, v71, v79, v83, v86, v94, v99, v102, v110, v114, v117, v125, v129, v132, v139, v143,
        v145, v148, v150, v152, v155, v156, v157, v161, v164, v172;
    float v22, v30, v51, v52, v54, v55, v57, v58, v59, v66, v67, v69, v70, v72, v73, v74, v81, v82, v84,
        v85, v87, v88, v89, v97, v98, v100, v101, v103, v104, v105, v112, v113, v115, v116, v118, v119,
        v120, v127, v128, v130, v131, v133, v134, v135, v159, v160, v162, v163, v165, v166, v167;
    int32_t v28, v60, v61, v62, v63, v75, v76, v77, v78, v90, v91, v92, v93, v95, v106, v107, v108, v109,
        v121, v122, v123, v124, v136, v137, v138, v140, v168, v169, v170, v171;
    struct s_1437779d0_40 *v35;
    void *v48, *v49, *v176, *v177, *v184, *v191, *v195, *v196, *v197, *v199, *v202, *v203, *v209, *v215,
        *v218, *v220, *v222, *v223, *v224;
    struct s_1437779d0_42 *v141;
    struct s_1437779d0_43 *v173;
    struct s_1437779d0_44 *v175;
    uint8_t v183;
    struct s_1437779d0_45 *v188;
    struct s_1437779d0_48 *v205;
    uint8_t local_1c0[4];
    uint16_t local_1bc;
    uint8_t local_1ba[74];
    uint64_t local_170;
    uint8_t local_168[64];
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[8];

    *(ptr_u *)&local_1ba[2] = a1;
    *(uint64_u *)&local_1ba[18] = sub_142626b70(a3->f0x142a_16);
    *(ptr_u *)&local_1ba[50] = a3;
    v1 = ((uint64_t)(sub_142626ba0(a3)));
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a4->f0x4_32 == 0) {
        return;
    }
    v2 = *(uint16_u *)(*(uint64_u *)&local_1ba[50] + 5154);
    *(uint64_u *)&local_1ba[10] = v1;
    if ((uint32_t)sub_1404e8550(v2) == 0) {
        return;
    }
    v3 = (struct s_1437779d0_33 *)sub_144e34680(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v3->f0x10_64))) == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_140ba7fe0(v3)));
    }
    if (a4->f0x4_32 == 0) {
        return;
    }
    *(ptr_u *)&local_1ba[66] = a4;
    *(uint64_u *)&local_168[48] = v4;
    v5 = 0;
    do {
        v6 = a4->f0x8_64 + v5 * 80;
        v7 = ((struct s_1437779d0_34 *)(*(ptr_u *)(v6 + 8)));
        if (v7 == NULL) goto continue_b172;
        *(uint64_u *)&local_1ba[26] = v5;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (struct s_1437779d0_35 *)v7->f0x10_64;
            v11 = v10->f0x10_64;
            sub_140198500(v11, local_168);
            if (*(uint64_u *)local_168 == 0) {
                v8 = 0;
            } else if ((uint8_t)sub_140005970((v11 & 0xffffffffffffff00) | v10->f0x45_8) == 0) {
                v8 = 0;
            } else {
                sub_140198500(v11, &local_120);
                v8 = sub_1402e7220(*(uint32_u *)v4, local_120);
                v10 = (struct s_1437779d0_35 *)v7->f0x10_64;
            }
            if (__builtin_expect(!!(*(uint8_t *)(v6 + 75) == 1), 1)) {
                sub_140198500(v10->f0x20_64, local_168);
                v12 = *(uint64_u *)local_168;
                if (v12 != 0) {
                    v8 = sub_1402e7220(*(uint32_u *)v4, v12);
                    v10 = (struct s_1437779d0_35 *)v7->f0x10_64;
                }
            }
            sub_140198500(v10->f0x18_64, local_168);
            if (*(uint64_u *)local_168 == 0 || *(uint8_t *)(v6 + 73) != 1) {
                v5 = *(uint64_u *)&local_1ba[26];
                v9 = 0;
            } else {
                sub_140198500(v10->f0x18_64, &local_128);
                v9 = sub_1402e7220(*(uint32_u *)v4, local_128);
                v5 = *(uint64_u *)&local_1ba[26];
            }
        }
        if (v8 == 0) goto continue_b172;
        *(uint64_u *)&local_1ba[34] = v8;
        v13 = ((struct s_1437779d0_36 *)(*(ptr_u *)v6));
        *(uint64_u *)&local_1ba[58] = v9;
        sub_144e523e0(&local_170, 1);
        sub_140198500(*(uint64_u *)(v7->f0x10_64 + 16), local_f0);
        v14 = sub_144f2a060(local_f0, 8, 0);
        v15 = *(uint8_t *)v13->f0x20_64 + ((uint32_t)v14 + *(uint32_u *)(*(uint64_u *)&local_1ba[2] + 28));
        sub_144e52400(&local_170, v15);
        v16 = (struct s_1437779d0_35 *)v7->f0x10_64;
        v17 = v16->f0x38_16;
        *(ptr_u *)&local_1ba[42] = v7;
        sub_1417f3990(v17, local_168);
        v18 = local_170;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_168,   &v19);
        v20 = v16->f0x3a_16;
        v21 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        v22 = f32_fma(-(float)(int32_t)((uint32_t)v21 & 0x7fffff), f32_fma(as_f32((uint32_t)v19), 1.1920929e-7f, -1.1920929e-7f), as_f32((uint32_t)v19));
        __unknown("unlifted vcvtph2ps",   v13->f0xc_32,   &v23);
        v24 = (uint128_t)as_u32(1.0f / v22);
        sub_1417f3990(v20, local_168);
        v25 = *(uint16_u *)local_168;
        v26 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        local_170 = v26;
        __unknown("unlifted vcvtph2ps",   v25,   &v27);
        v28 = (uint32_t)v26 & 0x7fffff;
        __unknown("unlifted vcvtph2ps",   v13->f0x14_16,   &v29);
        v30 = f32_fma((float)v28, as_f32((uint32_t)v27) * 2.3841858e-7f, as_f32((uint32_t)v29) - as_f32((uint32_t)v27)) * 0.017453292f;
        v31 = v13->f0x10_32;
        local_108 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 1, 4, 4));
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_168 = 0x3f800000;
        *(uint32_u *)&local_168[20] = 0x3f800000;
        *(uint32_u *)&local_168[40] = 0x3f800000;
        __unknown("unlifted vcvtph2ps",   v31,   &v32);
        local_118 = v_shuffle32x4(v32, v32, 0, 1, 4, 4);
        sub_140804c50(((struct s_140103c40_33 *)(local_168)), &local_118);
        sub_140804b20(((struct s_140103c40_33 *)(local_168)), v30);
        sub_141f8ee70(((struct s_140103c40_33 *)(local_168)), &local_108);
        v33 = v5 << 6;
        v34 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)(*(uint64_u *)&local_1ba[18] + v33 + 36) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1ba[34] + 40) + 24) - v34) >> 5);
        v35 = ((struct s_1437779d0_40 *)(*(ptr_u *)&local_1ba[58]));
        if (v35 == NULL) {
            v36 = 0;
        } else {
            v36 = (*(uint64_u *)(v35->f0x28_64 + 24) - v34) >> 5;
        }
        *(ptr_u *)&local_1ba[34] = v13;
        v37 = v33 + *(uint64_u *)&local_1ba[18];
        *(uint32_u *)(v37 + 40) = v36;
        v38 = *(uint128_t *)&local_168[16];
        v39 = *(uint128_t *)local_168;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v38, 4, 1, 2, 3),   &v40);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v38, 5, -1, -1, -1),   &v41);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v39, 4, 1, 2, 3),   &v42);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v39, 1, 1, 3, 3),   &v43);
        *(uint64_u *)(v37 + 8) = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v42, v43, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v40, v41, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
        v44 = *(uint128_t *)&local_168[32];
        __unknown("unlifted vcvtps2ph",   v44,   &v45);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v44, v44, 1, 1, 3, 3),   &v46);
        *(uint32_u *)(v37 + 4) = ((uint32_t)v46 << 16) | (uint16_t)v45;
        v47 = ((uint32_t)v13->f0xb_8 << 24) | (((uint32_t)v16->f0x41_8 << 8) | v13->f0x8_8);
        *(uint32_u *)v37 = v47;
        *(float_u *)(v37 + 48) = (float)(int32_t)(uint32_t)(uint8_t)sub_140005970(((uint64_t)v47 & 0xffffffffffffff00) | v16->f0x48_8);
        v48 = (void *)(v6 + 48);
        v49 = *(ptr_u *)v48;
        if (v49 == NULL) {
            sub_140019da0(v16->f0x2c_32, local_1c0);
            v50 = *(uint32_u *)local_1c0;
            v51 = (float)(int32_t)((v50 >> 16) & 0xff);
            v52 = 0.003921569f * v51;
            if (0.0f >= v52) {
                v53 = 0;
            } else if (0.04045f >= v52) {
                v53 = insert128(__clobbered_xmm4, as_u32(v51 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v52)) {
                v53 = 0x3f800000;
            } else {
                v53 = powf(f32_fma(v51, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v54 = (float)(int32_t)(uint32_t)(uint8_t)(v50 >> 8);
            v55 = 0.003921569f * v54;
            if (0.0f >= v55) {
                v56 = 0;
            } else if (0.04045f >= v55) {
                v56 = insert128(__clobbered_xmm4, as_u32(v54 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v55)) {
                v56 = 0x3f800000;
            } else {
                v56 = powf(f32_fma(v54, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v57 = (float)(int32_t)(uint32_t)(uint8_t)v50;
            v58 = 0.003921569f * v57;
            if (0.0f >= v58) {
                v59 = 0.0f;
            } else if (0.04045f >= v58) {
                v59 = v57 * 0.000303527f;
            } else if (!(1.0f >= v58)) {
                v59 = 1.0f;
            } else {
                v59 = as_f32((uint32_t)as_u128(powf(f32_fma(v57, 0.003717127f, 0.052132703f), 2.4f)));
                v42 = __clobbered_xmm3;
            }
            v60 = f32_to_i32_trunc(f32_fma(v59, 255.0f, 0.5f));
            v61 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v50 >> 24));
            v62 = v61 > 254 ? 255 : v61;
            v63 = v60 > 254 ? 255 : v60;
            v64 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v53, v56, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            *(uint32_u *)(v37 + 20) = (uint32_t)(v64 >> 32) | (~(v63 >> 31) & v63) | ((uint32_t)v64 | ((~(v62 >> 31) & v62) << 24));
            ((void (*)(FD_ANYARGS))sub_140019da0)(v16->f0x30_32, local_1c0, __noarg);
            v65 = *(uint32_u *)local_1c0;
            v66 = (float)(int32_t)((v65 >> 16) & 0xff);
            v67 = 0.003921569f * v66;
            if (0.0f >= v67) {
                v68 = 0;
            } else if (0.04045f >= v67) {
                v68 = insert128(__clobbered_xmm4, as_u32(v66 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v67)) {
                v68 = 0x3f800000;
            } else {
                v68 = powf(f32_fma(v66, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v69 = (float)(int32_t)(uint32_t)(uint8_t)(v65 >> 8);
            v70 = 0.003921569f * v69;
            if (0.0f >= v70) {
                v71 = 0;
            } else if (0.04045f >= v70) {
                v71 = insert128(__clobbered_xmm4, as_u32(v69 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v70)) {
                v71 = 0x3f800000;
            } else {
                v71 = powf(f32_fma(v69, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v72 = (float)(int32_t)(uint32_t)(uint8_t)v65;
            v73 = 0.003921569f * v72;
            if (0.0f >= v73) {
                v74 = 0.0f;
            } else if (0.04045f >= v73) {
                v74 = v72 * 0.000303527f;
            } else if (!(1.0f >= v73)) {
                v74 = 1.0f;
            } else {
                v74 = as_f32((uint32_t)as_u128(powf(f32_fma(v72, 0.003717127f, 0.052132703f), 2.4f)));
                v42 = __clobbered_xmm3;
            }
            v75 = f32_to_i32_trunc(f32_fma(v74, 255.0f, 0.5f));
            v76 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v65 >> 24));
            v77 = v76 > 254 ? 255 : v76;
            v78 = v75 > 254 ? 255 : v75;
            v79 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v68, v71, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            *(uint32_u *)(v37 + 24) = (uint32_t)(v79 >> 32) | (~(v78 >> 31) & v78) | ((uint32_t)v79 | ((~(v77 >> 31) & v77) << 24));
            ((void (*)(FD_ANYARGS))sub_140019da0)(v16->f0x34_32, local_1c0, __noarg);
            v80 = *(uint32_u *)local_1c0;
            v81 = (float)(int32_t)((v80 >> 16) & 0xff);
            v82 = 0.003921569f * v81;
            if (0.0f >= v82) {
                v83 = 0;
            } else if (0.04045f >= v82) {
                v83 = insert128(v42, as_u32(v81 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v82)) {
                v83 = 0x3f800000;
            } else {
                v83 = powf(f32_fma(v81, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v84 = (float)(int32_t)(uint32_t)(uint8_t)(v80 >> 8);
            v85 = 0.003921569f * v84;
            if (0.0f >= v85) {
                v86 = 0;
            } else if (0.04045f >= v85) {
                v86 = insert128(v42, as_u32(v84 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v85)) {
                v86 = 0x3f800000;
            } else {
                v86 = powf(f32_fma(v84, 0.003717127f, 0.052132703f), 2.4f);
                v42 = __clobbered_xmm3;
            }
            v87 = (float)(int32_t)(uint32_t)(uint8_t)v80;
            v88 = 0.003921569f * v87;
            if (0.0f >= v88) {
                v89 = 0.0f;
            } else if (0.04045f >= v88) {
                v89 = v87 * 0.000303527f;
            } else if (!(1.0f >= v88)) {
                v89 = 1.0f;
            } else {
                v89 = as_f32((uint32_t)as_u128(powf(f32_fma(v87, 0.003717127f, 0.052132703f), 2.4f)));
                v42 = __clobbered_xmm3;
            }
            v90 = f32_to_i32_trunc(f32_fma(v89, 255.0f, 0.5f));
            v91 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v80 >> 24));
            v92 = v91 > 254 ? 255 : v91;
            v93 = v90 > 254 ? 255 : v90;
            v94 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v83, v86, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            *(uint32_u *)(v37 + 28) = (uint32_t)(v94 >> 32) | (~(v93 >> 31) & v93) | ((uint32_t)v94 | ((~(v92 >> 31) & v92) << 24));
            v95 = 255;
        } else {
            sub_1432ea3b0(v49, local_1c0);
            v96 = *(uint32_u *)local_1c0;
            v97 = (float)(int32_t)((v96 >> 16) & 0xff);
            v98 = 0.003921569f * v97;
            if (__builtin_expect(!!(0.0f >= v98), 0)) {
                v99 = 0;
            } else if (0.04045f >= v98) {
                v99 = insert128(__clobbered_xmm4, as_u32(v97 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v98)) {
                v99 = 0x3f800000;
            } else {
                v99 = powf(f32_fma(v97, 0.003717127f, 0.052132703f), 2.4f);
            }
            v100 = (float)(int32_t)(uint32_t)(uint8_t)(v96 >> 8);
            v101 = 0.003921569f * v100;
            if (0.0f >= v101) {
                v102 = 0;
            } else if (0.04045f >= v101) {
                v102 = insert128(__clobbered_xmm4, as_u32(v100 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v101)) {
                v102 = 0x3f800000;
            } else {
                v102 = powf(f32_fma(v100, 0.003717127f, 0.052132703f), 2.4f);
            }
            v103 = (float)(int32_t)(uint32_t)(uint8_t)v96;
            v104 = 0.003921569f * v103;
            if (0.0f >= v104) {
                v105 = 0.0f;
            } else if (0.04045f >= v104) {
                v105 = v103 * 0.000303527f;
            } else if (!(1.0f >= v104)) {
                v105 = 1.0f;
            } else {
                v105 = as_f32((uint32_t)as_u128(powf(f32_fma(v103, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v106 = f32_to_i32_trunc(f32_fma(v105, 255.0f, 0.5f));
            v107 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v96 >> 24));
            v108 = v107 > 254 ? 255 : v107;
            v109 = v106 > 254 ? 255 : v106;
            v110 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v99, v102, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            *(uint32_u *)(v37 + 20) = (uint32_t)(v110 >> 32) | (~(v109 >> 31) & v109) | ((uint32_t)v110 | ((~(v108 >> 31) & v108) << 24));
            ((void (*)(FD_ANYARGS))sub_1432ea400)(*(uint64_u *)v48, local_1c0, __noarg);
            v111 = *(uint32_u *)local_1c0;
            v112 = (float)(int32_t)((v111 >> 16) & 0xff);
            v113 = 0.003921569f * v112;
            if (0.0f >= v113) {
                v114 = 0;
            } else if (0.04045f >= v113) {
                v114 = insert128(__clobbered_xmm4, as_u32(v112 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v113)) {
                v114 = 0x3f800000;
            } else {
                v114 = powf(f32_fma(v112, 0.003717127f, 0.052132703f), 2.4f);
            }
            v115 = (float)(int32_t)(uint32_t)(uint8_t)(v111 >> 8);
            v116 = 0.003921569f * v115;
            if (0.0f >= v116) {
                v117 = 0;
            } else if (0.04045f >= v116) {
                v117 = insert128(__clobbered_xmm4, as_u32(v115 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v116)) {
                v117 = 0x3f800000;
            } else {
                v117 = powf(f32_fma(v115, 0.003717127f, 0.052132703f), 2.4f);
            }
            v118 = (float)(int32_t)(uint32_t)(uint8_t)v111;
            v119 = 0.003921569f * v118;
            if (0.0f >= v119) {
                v120 = 0.0f;
            } else if (0.04045f >= v119) {
                v120 = v118 * 0.000303527f;
            } else if (!(1.0f >= v119)) {
                v120 = 1.0f;
            } else {
                v120 = as_f32((uint32_t)as_u128(powf(f32_fma(v118, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v121 = f32_to_i32_trunc(f32_fma(v120, 255.0f, 0.5f));
            v122 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v111 >> 24));
            v123 = v122 > 254 ? 255 : v122;
            v124 = v121 > 254 ? 255 : v121;
            v125 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v114, v117, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            *(uint32_u *)(v37 + 24) = (uint32_t)(v125 >> 32) | (~(v124 >> 31) & v124) | ((uint32_t)v125 | ((~(v123 >> 31) & v123) << 24));
            ((void (*)(FD_ANYARGS))sub_1432ea420)(*(uint64_u *)v48, local_1c0, __noarg);
            v126 = *(uint32_u *)local_1c0;
            v127 = (float)(int32_t)((v126 >> 16) & 0xff);
            v128 = 0.003921569f * v127;
            if (0.0f >= v128) {
                v129 = 0;
            } else if (0.04045f >= v128) {
                v129 = insert128(__clobbered_xmm3, as_u32(v127 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v128)) {
                v129 = 0x3f800000;
            } else {
                v129 = powf(f32_fma(v127, 0.003717127f, 0.052132703f), 2.4f);
            }
            v130 = (float)(int32_t)(uint32_t)(uint8_t)(v126 >> 8);
            v131 = 0.003921569f * v130;
            if (0.0f >= v131) {
                v132 = 0;
            } else if (0.04045f >= v131) {
                v132 = insert128(__clobbered_xmm3, as_u32(v130 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v131)) {
                v132 = 0x3f800000;
            } else {
                v132 = powf(f32_fma(v130, 0.003717127f, 0.052132703f), 2.4f);
            }
            v133 = (float)(int32_t)(uint32_t)(uint8_t)v126;
            v134 = 0.003921569f * v133;
            if (0.0f >= v134) {
                v135 = 0.0f;
            } else if (0.04045f >= v134) {
                v135 = v133 * 0.000303527f;
            } else if (!(1.0f >= v134)) {
                v135 = 1.0f;
            } else {
                v135 = as_f32((uint32_t)as_u128(powf(f32_fma(v133, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v136 = f32_to_i32_trunc(f32_fma(v135, 255.0f, 0.5f));
            v137 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v126 >> 24));
            v138 = v137 > 254 ? 255 : v137;
            v139 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v129, v132, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v140 = v136 > 254 ? 255 : v136;
            v141 = ((struct s_1437779d0_34 *)(*(ptr_u *)&local_1ba[42]));
            *(uint32_u *)(v37 + 28) = (uint32_t)(v139 >> 32) | (~(v140 >> 31) & v140) | ((uint32_t)v139 | ((~(v138 >> 31) & v138) << 24));
            v16 = (struct s_1437779d0_35 *)v141->f0x10_64;
            v95 = 255;
            v42 = __clobbered_xmm3;
        }
        sub_1417f3990(v16->f0x4e_16, local_1c0);
        v142 = v16->f0x4c_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1c0,   &v143);
        sub_1417f3990(v142, local_1ba);
        v144 = v16->f0x4a_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1ba,   &v145);
        sub_1417f3990(v144, &local_1bc);
        v146 = (uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v145)) << 8;
        v147 = (uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v143)) & v95;
        __unknown("unlifted vcvtph2ps",   local_1bc,   &v148);
        *(uint32_u *)(v37 + 32) = (v147 << 16) | (v146 & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v148)) & v95);
        sub_1417f3990(v16->f0x54_16, local_1c0);
        v149 = v16->f0x52_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1c0,   &v150);
        sub_1417f3990(v149, local_1ba);
        v151 = v16->f0x50_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1ba,   &v152);
        sub_1417f3990(v151, &local_1bc);
        v153 = (uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v152)) << 8;
        v154 = (uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v150)) & v95;
        __unknown("unlifted vcvtph2ps",   local_1bc,   &v155);
        *(uint32_u *)(v37 + 16) = (v154 << 16) | (v153 & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v155)) & v95);
        sub_1417f3990(v16->f0x3e_16, local_1c0);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1c0,   &v156);
        *(uint32_u *)(v37 + 56) = v156;
        sub_1417f3990(v16->f0x3c_16, local_1c0);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_1c0,   &v157);
        *(uint32_u *)(v37 + 52) = v157;
        sub_140019da0(v16->f0x28_32, local_1c0);
        v158 = *(uint32_u *)local_1c0;
        v159 = (float)(int32_t)((v158 >> 16) & 0xff);
        v160 = 0.003921569f * v159;
        if (0.0f >= v160) {
            v161 = 0;
        } else if (0.04045f >= v160) {
            v161 = insert128(v42, as_u32(v159 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v160)) {
            v161 = 0x3f800000;
        } else {
            v161 = powf(f32_fma(v159, 0.003717127f, 0.052132703f), 2.4f);
            v42 = __clobbered_xmm3;
        }
        v162 = (float)(int32_t)(uint32_t)(uint8_t)(v158 >> 8);
        v163 = 0.003921569f * v162;
        if (0.0f >= v163) {
            v164 = 0;
        } else if (0.04045f >= v163) {
            v164 = insert128(v42, as_u32(v162 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v163)) {
            v164 = 0x3f800000;
        } else {
            v164 = powf(f32_fma(v162, 0.003717127f, 0.052132703f), 2.4f);
        }
        v165 = (float)(int32_t)(uint32_t)(uint8_t)v158;
        v166 = 0.003921569f * v165;
        if (0.0f >= v166) {
            v167 = 0.0f;
        } else if (0.04045f >= v166) {
            v167 = v165 * 0.000303527f;
        } else if (!(1.0f >= v166)) {
            v167 = 1.0f;
        } else {
            v167 = as_f32((uint32_t)as_u128(powf(f32_fma(v165, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v168 = f32_to_i32_trunc(f32_fma(v167, 255.0f, 0.5f));
        v169 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v158 >> 24));
        *(uint64_u *)&local_1ba[42] = v37;
        v170 = v169 >= v95 ? v95 : v169;
        v171 = v168 >= v95 ? v95 : v168;
        v172 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v161, v164, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
        v173 = ((struct s_1437779d0_43 *)(*(ptr_u *)&local_1ba[50]));
        *(uint32_u *)(v37 + 60) = (uint32_t)(v172 >> 32) | (~(v171 >> 31) & v171) | ((uint32_t)v172 | ((~(v170 >> 31) & v170) << 24));
        v174 = sub_142626a60(v173->f0x1418_32, v173->f0x1422_16);
        v175 = ((struct s_140014650_34 *)(*(ptr_u *)&local_1ba[34]));
        v176 = *(ptr_u *)&local_1ba[2];
        v177 = *(ptr_u *)&local_1ba[10];
        v178 = v175->f0x1c_32;
        *(uint64_u *)&local_1ba[58] = v178;
        if (v178 != 0) {
            v179 = *(uint64_u *)&local_1ba[26];
            *(uint64_u *)&local_1ba[34] = v175->f0x20_64;
            v180 = (uint32_t)v174 + v179;
            v181 = v180 << 16;
            *(uint64_u *)&local_168[56] = v179 - 1;
            v182 = 0;
            do {
                v183 = *(uint8_t *)(*(uint64_u *)&local_1ba[34] + v182);
                if (*(uint8_t *)(v6 + 72) != 0 || *(uint8_t *)(v6 + 73) == 1) {
                    v184 = ((char *)(v177)) + ((uint32_t)v183 << 4);
                    v185 = *(uint32_u *)v184;
                    v186 = v185 & 0xffff;
                    if (v186 == 0) {
                        v187 = v185 | v180;
                    } else {
                        v188 = ((struct s_1437779d0_43 *)(*(ptr_u *)&local_1ba[50]));
                        v189 = (uint32_t)sub_142626a60(v188->f0x1418_32, v188->f0x1422_16);
                        v190 = v186 <= v189 ? v189 : v186;
                        v191 = ((char *)(v184)) + 8;
                        v192 = *(uint32_u *)v191;
                        v193 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[42] + 3) << 24;
                        if ((uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[18] + ((uint64_t)(v190 - v189) << 6) + 3) << 24 <= v193) {
                            v176 = *(ptr_u *)&local_1ba[2];
                            v177 = *(ptr_u *)&local_1ba[10];
                            v194 = v192 & 0xffff;
                            if (v194 != 0) {
                                if ((uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[18] + ((v194 < v189 ? 0 : v194 - v189) << 6) + 3) << 24 <= v193) {
                                    v195 = ((char *)(v176)) + 385;
                                    *(uint8_t *)v195 = *(uint8_t *)v195 | 0x10;
                                    goto L_b148;
                                }
                            }
                            *(uint32_u *)v191 = (v192 & 0xffff0000) | v180;
                            *(uint8_t *)(v6 + 79) = 1;
                            v196 = ((char *)(v176)) + 385;
                            *(uint8_t *)v196 = *(uint8_t *)v196 | 0x10;
                            goto L_b148;
                        }
                        v176 = *(ptr_u *)&local_1ba[2];
                        v177 = *(ptr_u *)&local_1ba[10];
                        *(uint32_u *)v191 = (v192 & 0xffff0000) | v190;
                        v187 = (v185 & 0xffff0000) | v180;
                    }
                    *(uint32_u *)v184 = v187;
                    *(uint8_t *)(v6 + 78) = 1;
                    v197 = ((char *)(v176)) + 385;
                    *(uint8_t *)v197 = *(uint8_t *)v197 | 0x10;
                }
            L_b148:
                if (*(uint8_t *)(v6 + 75) == 1) {
                    v198 = *(uint64_u *)(*(uint64_u *)&local_1ba[66] + 8) + *(uint64_u *)&local_168[56] * 80;
                    if (*(uint8_t *)(v198 + 78) != 1) {
                        if (*(uint8_t *)(v198 + 79) != 1) goto L_b154;
                        v199 = ((char *)(v177)) + ((uint32_t)v183 << 4) + 8;
                        v200 = *(uint16_u *)v199;
                    } else {
                        v199 = ((char *)(v177)) + ((uint32_t)v183 << 4);
                        v201 = *(uint32_u *)v199;
                        *(uint16_u *)(((char *)(v199)) + 10) = (uint16_t)(v201 >> 16);
                        v200 = v201;
                    }
                    *(uint32_u *)v199 = v200 | v181;
                    v202 = ((char *)(v176)) + 385;
                    *(uint8_t *)v202 = *(uint8_t *)v202 | 0x20;
                }
            L_b154:
                if (*(uint8_t *)(v6 + 74) == 1) {
                    v203 = ((char *)(v177)) + ((uint32_t)v183 << 4);
                    v204 = *(uint32_u *)v203;
                    if (v204 >= 0x10000) {
                        v205 = ((struct s_1437779d0_43 *)(*(ptr_u *)&local_1ba[50]));
                        v206 = v204 >> 16;
                        v207 = (uint32_t)sub_142626a60(v205->f0x1418_32, v205->f0x1422_16);
                        v208 = v206 <= v207 ? v207 : v206;
                        v209 = ((char *)(v203)) + 8;
                        v210 = *(uint32_u *)v209;
                        v211 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[42] + 3) << 24;
                        if ((uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[18] + ((uint64_t)(v208 - v207) << 6) + 3) << 24 <= v211) {
                            if (v210 > 0xffff) {
                                v212 = v210 >> 16;
                                v177 = *(ptr_u *)&local_1ba[10];
                                v176 = *(ptr_u *)&local_1ba[2];
                                if ((uint32_t)*(uint8_t *)(*(uint64_u *)&local_1ba[18] + ((v212 < v207 ? 0 : v212 - v207) << 6) + 3) << 24 > v211) {
                                    v213 = v210;
                                    v214 = v213;
                                    *(uint32_u *)v209 = v214 | v181;
                                    goto L_b162;
                                }
                                v215 = ((char *)(v176)) + 385;
                                *(uint8_t *)v215 = *(uint8_t *)v215 | 0x20;
                                goto L_b163;
                            }
                            v216 = v210;
                            v203 = v209;
                            v177 = *(ptr_u *)&local_1ba[10];
                            v176 = *(ptr_u *)&local_1ba[2];
                        } else {
                            *(uint32_u *)v209 = (uint16_t)v210 | v208;
                            v216 = v204;
                            v176 = *(ptr_u *)&local_1ba[2];
                            v177 = *(ptr_u *)&local_1ba[10];
                        }
                        v217 = v216;
                        *(uint32_u *)v203 = v217 | v181;
                        v218 = ((char *)(v176)) + 385;
                        *(uint8_t *)v218 = *(uint8_t *)v218 | 0x20;
                        goto L_b163;
                    }
                    v219 = v204;
                    *(uint32_u *)v203 = v219 | v181;
                L_b162:
                    v220 = ((char *)(v176)) + 385;
                    *(uint8_t *)v220 = *(uint8_t *)v220 | 0x20;
                }
            L_b163:
                if (*(uint8_t *)(v6 + 76) == 1) {
                    v221 = (uint64_t)v177 + ((uint32_t)v183 << 4) + 4;
                    *(uint32_u *)v221 = *(uint16_u *)v221 | v181;
                    v222 = ((char *)(v176)) + 385;
                    *(uint8_t *)v222 = *(uint8_t *)v222 | 0x40;
                }
                if (*(uint8_t *)(v6 + 77) == 1) {
                    v223 = ((char *)(v177)) + ((uint32_t)v183 << 4);
                    *(uint32_u *)(((char *)(v223)) + 4) = ((uint32_t)*(uint16_u *)(((char *)(v223)) + 6) << 16) | v180;
                    v224 = ((char *)(v176)) + 386;
                    *(uint8_t *)v224 = *(uint8_t *)v224 | 2;
                }
                v182 = v182 + 1;
            } while (*(uint64_u *)&local_1ba[58] != v182);
        }
        a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1ba[66]));
        v5 = *(uint64_u *)&local_1ba[26];
        v4 = *(uint64_u *)&local_168[48];
    continue_b172:
        v5 = v5 + 1;
    } while (v5 < a4->f0x4_32);
    return;
}

void sub_143779000(void *a1, struct s_143779000_1 *a2, struct s_143779000_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v18, v19, v22, v23, v24, v28, v30, v32, v33, v35, v37, v43, v44, v46, v47, v48, v49,
        v51, v52, v53, v54, v55, v62, v72, v94, v99, v100, v107, v112, v115, v120, v123, v124, v127, v130,
        v133, v136, v139, v142, v145, v148, v151, v157, v164, v180, v186, v203, v204, v217, v223;
    uint16_t v4, v5, v7, v45;
    void *v6, *v10, *v11, *v27, *v34, *v36, *v38, *v40, *v50, *v56, *v57, *v59, *v64, *v90, *v110, *v117,
        *v176, *v177, *v178, *v183, *v184, *v189, *v190, *v212;
    struct s_143779000_32 *v8;
    uint32_t v9, v12, v15, v20, v21, v26, v31, v41, v60, v63, v68, v71, v96, v104, v105, v109, v113, v119,
        v173, v182, v188, v193, v202, v205, v206, v207, v208, v209, v210, v211, v213, v214, v215, v216,
        v220, v222;
    struct s_14204fe50_0 *v13;
    struct s_144e68240_0 *v14;
    uint128_t v16, v17, v67, v69, v70, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v103, v116, v161, v163, v166, v167, v171, v172, v195, v196, v199, v200, v201, v219, v221;
    struct s_143779000_33 *v25;
    uint8_t v29, v42, v95, v111;
    struct s_143779000_35 *v39;
    struct s_1405dfdc0_0 *v58, *v91, *v101, *v118, *v125, *v128, *v131, *v134, *v137, *v140, *v143, *v146,
        *v149, *v152, *v160, *v197;
    bool v61, v66, v174;
    struct s_1405dfdc0_1 *v65, *v92, *v102, *v122, *v126, *v129, *v132, *v135, *v138, *v141, *v144, *v147,
        *v150, *v153, *v158, *v194, *v198;
    struct s_143779000_37 *v73;
    float v77, v162, v165, v168, v169, v170;
    struct s_143779000_38 *v89;
    struct s_143779000_39 *v93;
    struct s_143779000_42 *v97;
    struct s_143779000_43 *v98;
    struct s_143779000_44 *v106;
    struct s_143779000_45 *v108;
    struct s_1432e9bb0_0 *v114;
    struct s_143779000_47 *v121;
    struct s_143779000_48 *v154, *v155, *v156;
    struct s_143779000_49 *v159;
    struct s_143779000_51 *v175;
    struct s_143779000_52 *v179;
    struct s_143779000_53 *v181;
    struct s_143779000_56 *v185;
    struct s_143779000_57 *v187;
    struct s_143779000_61 *v191;
    struct s_143779000_60 *v192;
    struct s_143779000_71 *v218;
    uint8_t local_3a98[48];
    uint8_t local_3a68[132];
    uint32_t local_39e4;
    uint32_t local_39e0;
    uint32_t local_39dc;
    uint32_t local_39d8;
    uint32_t local_39d4;
    uint32_t local_39d0;
    uint32_t local_39cc;
    uint32_t local_39c8;
    uint32_t local_39c4;
    uint32_t local_39c0;
    uint32_t local_39bc;
    uint32_t local_39b8;
    uint32_t local_39b4;
    uint32_t local_39b0;
    uint8_t local_39ac[116];
    uint128_t local_3938;
    uint8_t local_3928[52];
    uint8_t local_38e8[48];

    __chkstk();
    v1 = a6;
    *(uint64_u *)&local_3a68[64] = a4;
    *(ptr_u *)&local_39ac[12] = a1;
    if (v1 == 0) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    v2 = a5;
    v3 = ((uint64_t)(sub_142626ba0(a3)));
    v4 = a3->f0x1422_16;
    v5 = a3->f0x142a_16;
    *(uint64_u *)&local_39ac[4] = v3;
    v6 = (void *)sub_142626b40(v4, v5);
    v7 = a3->f0x142c_16;
    *(uint64_u *)&local_3a68[112] = sub_142626ae0(v7);
    *(uint64_u *)&local_3a68[96] = sub_142626b10(v7);
    v8 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    if (v8 == NULL || v8->f0x14_32 == 0) {
        *(uint64_u *)&local_3a68[104] = 0;
    } else {
        v9 = *(uint32_u *)v8->f0x18_64;
        *(uint64_u *)&local_3a68[104] = v9 == 0 ? (uint64_t)v9 : *(uint64_u *)&g_14ab83ec0 + v9;
    }
    v10 = *(ptr_u *)&local_3a68[96];
    *(uint32_u *)&local_3a68[60] = a3->f0x141c_32;
    memset(v10, 0, (int64_t)v2 * 228);
    memset(((void *)(*(uint64_u *)&local_3a68[112])), 0, (int64_t)v2 * 100);
    memset(v6, 0, (int64_t)v1 << 6);
    v11 = (void *)a2->f0x28_64;
    *(ptr_u *)&local_3a68[88] = v6;
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v13 = (struct s_14204fe50_0 *)sub_144f56f90(v11);
        if (v13 == NULL) {
            v12 = v1;
        } else {
            *(v256_u *)local_3a68 = v256(0, 0, 0, 0);
            v14 = (struct s_144e68240_0 *)sub_144e681d0(a2->f0x9c_32);
            if (v14 == NULL) {
                v12 = v1;
            } else {
                *(ptr_u *)&local_3a98[40] = v13;
                *(uint64_u *)local_38e8 = 256;
                ((struct class_146505540 *)((struct class_146505540 *)local_3928))->ctor_4();
                for (;;) {
                    if ((uint8_t)sub_144e68240(v14, ((struct s_144e68240_1 *)(local_3928))) == 0) break;
                    v15 = *(uint32_u *)&local_38e8[4];
                    v16 = *(uint128_u *)&local_3928[8];
                    v17 = *(uint128_u *)&local_3928[32];
                    *(uint32_u *)&local_38e8[4] = v15 + 1;
                    v18 = *(uint64_u *)&local_3928[24];
                    v19 = (uint64_t)&local_38e8[8] + (uint64_t)v15 * 56;
                    *(uint128_u *)(v19 + 8) = v16;
                    *(uint64_u *)(v19 + 24) = v18;
                    v20 = *(uint32_u *)&local_3928[48];
                    *(uint128_u *)(v19 + 32) = v17;
                    *(uint32_u *)(v19 + 48) = v20;
                    *(ptr_u *)v19 = (void *)&g_146505540;
                }
                *(ptr_u *)&local_3a68[80] = a2;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_3928))->ctor_60();
                for (;;) {
                    if ((uint8_t)sub_144e68240(v14, ((struct s_144e68240_1 *)(local_3928))) == 0) break;
                    v21 = *(uint32_u *)&local_38e8[4];
                    if (v21 == 0) continue;
                    v22 = (uint64_t)v21 * 56 + (uint64_t)&local_38e8[8];
                    v23 = (uint64_t)&local_38e8[8];
                    do {
                        sub_1432e9c40(((void *)(*(uint64_u *)&local_3928[32])), local_39ac);
                        v24 = v23 + 32;
                        sub_1432e9cc0(((void *)(*(uint64_u *)v24)), &local_39b0);
                        if (*(uint32_u *)local_39ac != local_39b0) goto continue_b20;
                        v25 = ((struct s_140384c90_32 *)(*(ptr_u *)v24));
                        v26 = v25->f0x1c_32;
                        if (v26 == 0) goto continue_b20;
                        v27 = (void *)v25->f0x20_64;
                        v28 = 0;
                        do {
                            v29 = *(uint8_t *)(((char *)(v27)) + v28);
                            v28 = v28 + 1;
                            v30 = (uint64_t)local_3a98 + ((uint64_t)((uint32_t)v29 >> 5) << 2) + 48;
                            *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << (v29 & 0x1f));
                        } while (v26 != v28);
                    continue_b20:
                        v23 = v23 + 56;
                    } while (v23 != v22);
                }
                v31 = *(uint32_u *)&local_38e8[4];
                if (v31 != 0) {
                    v32 = (uint64_t)&local_38e8[8];
                    v33 = (uint64_t)v31 * 56;
                    do {
                        VCALL(v32, 0)(v32, 0);
                        v32 = v32 + 56;
                        v33 = v33 - 56;
                    } while (v33 != 0);
                }
                v13 = ((struct s_14204fe50_0 *)(*(ptr_u *)&local_3a98[40]));
                v12 = a6;
                v6 = *(ptr_u *)&local_3a68[88];
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3a68[80]));
            }
            sub_14204fe50(v13, ((struct s_14012ea30_0 *)(local_3a68)));
        }
    }
    if ((int32_t)v12 < 1) {
        sub_1413f5000(((struct s_1413f5000_0 *)(*(uint64_u *)&local_39ac[12])));
        return;
    }
    v34 = *(ptr_u *)&local_39ac[4];
    v35 = v12;
    v36 = *(ptr_u *)(*(uint64_u *)&local_3a68[64] + 8);
    v37 = 0;
    do {
        v38 = ((char *)(v36)) + v37 * 96;
        v39 = ((struct s_140384c90_32 *)(*(ptr_u *)v38));
        v41 = v39->f0x1c_32;
        v40 = (void *)v39->f0x20_64;
        if (*(uint8_t *)(((char *)(v38)) + 88) != 1) {
            if (v41 == 0) goto continue_1437793dd;
            v42 = v37 + 1;
            v43 = 0;
            do {
                v44 = v43 + 1;
                *(uint8_t *)(((char *)(v34)) + ((uint32_t)*(uint8_t *)(((char *)(v40)) + v43) << 4) + 12) = v42;
                v43 = v44;
            } while (v41 != v43);
        } else {
            if (v41 == 0) goto continue_1437793dd;
            v45 = ((uint32_t)v37 << 8) + 256;
            v46 = 0;
            do {
                v47 = v46 + 1;
                v48 = (uint64_t)v34 + ((uint32_t)*(uint8_t *)(((char *)(v40)) + v46) << 4) + 12;
                *(uint32_u *)v48 = (*(uint32_u *)v48 & 0xffff00ff) | v45;
                v46 = v47;
            } while (v41 != v46);
        }
    continue_1437793dd:
        v49 = v37 + 1;
        v50 = ((char *)(v6)) + (v37 << 6);
        *(uint64_u *)(((char *)(v50)) + 36) = 0;
        *(uint32_u *)(((char *)(v50)) + 44) = 0;
        v37 = v49;
    } while (v37 != v35);
    *(ptr_u *)&local_3a68[80] = a2;
    *(uint64_u *)&local_39ac[68] = v35;
    v51 = 0;
    do {
        v52 = v51 << 6;
        v53 = (v51 << 5) + v52;
        v54 = *(uint64_u *)&local_3a68[64] + 8;
        v55 = *(uint64_u *)v54 + v53;
        sub_140770200(((struct s_140770200_0 *)(*(uint64_u *)&local_39ac[12])), ((struct s_140770200_1 *)(v55 + 8)));
        v56 = *(ptr_u *)v54;
        v57 = (void *)(v55 + 64);
        v58 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
        v59 = (void *)(v55 + 72);
        v60 = *(uint32_u *)(((char *)(v56)) + v53 + 80);
        v61 = v60 == 1;
        v62 = sub_1432e9a50(v58, ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)));
        v63 = (uint32_t)v61 << 4;
        *(uint64_u *)&local_39ac[20] = v51;
        v64 = ((char *)(v6)) + v52;
        *(uint32_u *)(((char *)(v64)) + 20) = lshr32((uint32_t)v62, (uint8_t)v63);
        *(uint32_u *)(((char *)(v64)) + 16) = lshr32((uint32_t)sub_1432e9a70(v58, ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59))), (uint8_t)v63);
        *(uint32_u *)(((char *)(v64)) + 24) = (uint32_t)sub_1432e9a90(v58, ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)));
        *(uint32_u *)(((char *)(v64)) + 28) = (uint32_t)sub_1432e9ab0(v58, ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)));
        v65 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
        v66 = v60 != 1;
        if (v66) {
            ((void (*)(FD_ANYARGS))sub_1432e9b70)(v58, v65,   &v67);
            v68 = v67;
        } else {
            ((void (*)(FD_ANYARGS))sub_1432e9b90)(v58, v65,   &v69);
            v68 = v69;
        }
        *(uint32_u *)(((char *)(v64)) + 52) = v68;
        ((void (*)(FD_ANYARGS))sub_1432e9b90)(v58, *(uint64_u *)v59,   &v70);
        v71 = *(uint32_u *)&local_3a68[60];
        *(uint32_u *)(((char *)(v64)) + 56) = v70;
        *(uint32_u *)(((char *)(v64)) + 32) = v71;
        v72 = *(uint64_u *)&local_39ac[20] * 96;
        v73 = ((struct s_143779000_37 *)(*(ptr_u *)(((char *)(v56)) + v72)));
        v74 = v73->f0xc_32;
        __unknown("unlifted vcvtph2ps",   v73->f0x14_16,   &v75);
        __unknown("unlifted vcvtph2ps",   v74,   &v76);
        v77 = 0.017453292f * as_f32((uint32_t)v75);
        v78 = v73->f0x10_32;
        *(v256_u *)local_38e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_38e8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_38e8 = 0x3f800000;
        *(uint32_u *)&local_38e8[20] = 0x3f800000;
        *(uint32_u *)&local_38e8[40] = 0x3f800000;
        *(uint128_t *)local_3928 = v_shuffle32x4(v76, v76, 0, 1, 4, 4);
        __unknown("unlifted vcvtph2ps",   v78,   &v79);
        local_3938 = v_shuffle32x4(v79, v79, 0, 1, 4, 4);
        sub_140804c50(((struct s_140103c40_33 *)(local_38e8)), &local_3938);
        sub_140804b20(((struct s_140103c40_33 *)(local_38e8)), v77);
        sub_141f8ee70(((struct s_140103c40_33 *)(local_38e8)), local_3928);
        v80 = *(uint128_t *)&local_38e8[16];
        v81 = *(uint128_t *)local_38e8;
        __unknown("unlifted vcvtps2ph",   v80,   &v82);
        __unknown("unlifted vcvtps2ph",   v81,   &v83);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v80, v80, 1, 1, 3, 3),   &v84);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v81, v81, 1, 1, 3, 3),   &v85);
        *(uint32_u *)(((char *)(v64)) + 8) = ((uint32_t)v82 << 16) | (uint16_t)v83;
        *(uint32_u *)(((char *)(v64)) + 12) = ((uint32_t)v84 << 16) | (uint16_t)v85;
        v86 = *(uint128_t *)&local_38e8[32];
        __unknown("unlifted vcvtps2ph",   v86,   &v87);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v86, v86, 1, 1, 3, 3),   &v88);
        *(uint32_u *)(((char *)(v64)) + 4) = ((uint32_t)v88 << 16) | (uint16_t)v87;
        *(uint32_u *)v64 = v73->f0x8_8;
        v89 = (struct s_143779000_38 *)sub_144e34680(a2->f0x9c_32);
        if (v89 != NULL) {
            if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v89->f0x10_64))) != 0) {
                v90 = (void *)sub_140ba7fe0(v89);
                if (v90 != NULL) {
                    v91 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
                    v92 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
                    if (v66) {
                        v93 = (struct s_143779000_39 *)sub_142056b90(v90, v91, v92);
                    } else {
                        v93 = (struct s_143779000_39 *)sub_142056b60(v90, v91, v92);
                    }
                    v94 = *(uint64_u *)(*(uint64_u *)&local_3a68[64] + 8) + v72;
                    v95 = *(uint8_t *)(v94 + 88);
                    if (v93 != NULL) {
                        *(uint32_u *)(((char *)(v64)) + ((uint64_t)((uint32_t)v95 & 1) << 2) + 40) = (uint32_t)((*(uint64_u *)(v93->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                    }
                    v96 = *(uint32_u *)(v94 + 84);
                    if ((v95 & 1) == 0) {
                        if (v96 != 0) goto L_b60;
                    } else if (v96 != 1) goto L_b60;
                    v97 = (struct s_143779000_42 *)sub_142056bc0(v90, ((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)));
                    if (v97 != NULL) {
                        v98 = (struct s_143779000_43 *)v97->f0x28_64;
                        v99 = *(uint64_u *)&g_14a943aa8;
                        *(ptr_u *)&local_3a98[40] = v98;
                        v100 = v98->f0x18_64;
                        *(uint64_u *)&local_3a68[40] = v99;
                        *(uint32_u *)(((char *)(v64)) + 36) = (uint32_t)((v100 - v99) >> 5);
                        v101 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
                        v102 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
                        *(ptr_u *)&local_3a68[48] = v101;
                        ((void (*)(FD_ANYARGS))sub_1432e9bb0)(v101, v102,   &v103);
                        *(uint32_u *)(((char *)(v64)) + 48) = v103;
                        v104 = (uint32_t)v73->f0x8_8 << 8;
                        v105 = *(uint8_t *)v64 | v104;
                        *(uint32_u *)&local_3a68[72] = v104;
                        v106 = ((struct s_140001140_32 *)(*(ptr_u *)&local_3a68[64]));
                        *(uint32_u *)v64 = v105;
                        v107 = v106->f0x8_64 + v72;
                        v108 = ((struct s_140384c90_32 *)(*(ptr_u *)v107));
                        v109 = v108->f0x1c_32;
                        if (v109 != 0) {
                            v110 = (void *)v108->f0x20_64;
                            v111 = ((uint32_t)*(uint8_t *)(v107 + 88) ^ 1) << 3;
                            v112 = 0;
                            do {
                                v113 = (*(uint32_u *)(*(uint64_u *)&local_39ac[4] + ((uint32_t)*(uint8_t *)(((char *)(v110)) + v112) << 4) + 12) >> (v111 & 0x1f)) & 0xff;
                                if (v113 != 0) {
                                    v114 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_3a68[48]));
                                    v115 = *(uint64_u *)&local_3a68[88] + (v113 << 6);
                                    *(uint32_u *)(v115 - 28) = (uint32_t)((*(uint64_u *)(*(uint64_u *)&local_3a98[40] + 24) - *(uint64_u *)&local_3a68[40]) >> 5);
                                    ((void (*)(FD_ANYARGS))sub_1432e9bb0)(v114, *(uint64_u *)v59,   &v116);
                                    *(uint32_u *)(v115 - 16) = v116;
                                    v117 = (void *)(v115 - 64);
                                    *(uint32_u *)v117 = *(uint8_t *)v117 | *(uint32_u *)&local_3a68[72];
                                }
                                v112 = v112 + 1;
                            } while (v109 != v112);
                        }
                    }
                }
            }
        }
    L_b60:
        v118 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
        v119 = v63;
        v120 = 48;
        v121 = ((struct s_143779000_47 *)(*(ptr_u *)&local_3a68[96]));
        do {
            v122 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            v123 = sub_140770520(v118, v122);
            sub_1432e96a0(v118, v122, &local_39b4, (uint8_t)v119);
            v124 = sub_14377a1a0(local_39b4);
            v125 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v126 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_3a68[72] = v124;
            sub_1432e97c0(v125, v126, &local_39b8, (uint8_t)v119);
            v127 = sub_14377a1a0(local_39b8);
            v128 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v129 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[60] = v127;
            sub_1432e98d0(v128, v129, &local_39bc, (uint8_t)v119);
            v130 = sub_14377a1a0(local_39bc);
            v131 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v132 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[52] = v130;
            sub_1432e99e0(v131, v132, &local_39c0, (uint8_t)v119);
            v133 = sub_14377a1a0(local_39c0);
            v134 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v135 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[44] = v133;
            sub_1432e9700(v134, v135, &local_39c4, (uint8_t)v119);
            v136 = sub_14377a330(local_39c4);
            v137 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v138 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[92] = v136;
            sub_1432e9810(v137, v138, &local_39c8, (uint8_t)v119);
            v139 = sub_14377a330(local_39c8);
            v140 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v141 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[76] = v139;
            sub_1432e9920(v140, v141, &local_39cc, (uint8_t)v119);
            v142 = sub_14377a330(local_39cc);
            v143 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v144 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[84] = v142;
            sub_1407705a0(v143, v144, &local_39d0, (uint8_t)v119);
            v145 = ((uint64_t)(sub_140770790(local_39d0)));
            v146 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v147 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_3a68[48] = v145;
            sub_1432e9860(v146, v147, &local_39d4, (uint8_t)v119);
            v148 = ((uint64_t)(sub_140770790(local_39d4)));
            v149 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v150 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[36] = v148;
            sub_1432e9970(v149, v150, &local_39d8, (uint8_t)v119);
            v151 = ((uint64_t)(sub_140770790(local_39d8)));
            v152 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v153 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            *(uint64_u *)&local_39ac[100] = v151;
            sub_1407705d0(v152, v153, &local_39dc, (uint8_t)v119);
            v154 = (struct s_143779000_48 *)sub_140770600(local_39dc);
            sub_140770540(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), &local_39e0, (uint8_t)v119);
            v155 = (struct s_143779000_48 *)sub_140770600(local_39e0);
            sub_140770570(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), &local_39e4, (uint8_t)v119);
            v156 = (struct s_143779000_48 *)sub_140770600(local_39e4);
            *(uint32_u *)&local_3a68[128] = v123;
            if (((uint32_t)v123 >> (v119 & 0x1f)) & 1) {
                if ((uint8_t)sub_140770920(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), (uint8_t)v119) != 1) {
                    if ((uint8_t)sub_140770920(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), (uint8_t)v119) == 2) {
                        v154 = v156;
                    }
                } else {
                    v154 = v155;
                }
            }
            v157 = v154->f0x40_64;
            v158 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            v159 = (struct s_143779000_49 *)v154->f0x30_64;
            *(uint64_u *)&local_3a68[40] = v154->f0x48_64;
            v160 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            *(uint64_u *)&local_3a98[40] = v157;
            ((void (*)(FD_ANYARGS))sub_1406d7410)(v160, v158, (uint8_t)v119,   &v161);
            v162 = 0.017453292f * as_f32((uint32_t)v161);
            ((void (*)(FD_ANYARGS))sub_14060b440)(*(uint64_u *)v57, *(uint64_u *)v59, (uint8_t)v119,   &v163);
            v164 = sub_1405dfdc0(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), (uint8_t)v119);
            *(uint64_u *)&local_39ac[28] = v120;
            *(ptr_u *)&local_39ac[108] = v154;
            if ((uint8_t)v164 == 0) {
                v165 = 0.017453292f * as_f32((uint32_t)v163);
                v166 = sinf(v162);
                v167 = cosf(v162);
                v168 = as_f32((uint32_t)as_u128(cosf(v165))) * as_f32((uint32_t)v167);
                v169 = as_f32((uint32_t)as_u128(sinf(v165)));
                v170 = as_f32((uint32_t)v166);
            } else if ((uint8_t)sub_1405dfdc0(((struct s_1405dfdc0_0 *)(*(uint64_u *)v57)), ((struct s_1405dfdc0_0 *)(*(uint64_u *)v59)), (uint8_t)v119) != 1) {
                v171 = sinf(v162);
                v169 = as_f32((uint32_t)as_u128(cosf(v162)));
                v168 = as_f32((uint32_t)v171);
                v170 = 0.0f;
            } else {
                v172 = cosf(v162);
                v169 = as_f32((uint32_t)as_u128(sinf(v162)));
                v168 = 0.0f;
                v170 = as_f32((uint32_t)v172);
            }
            v173 = (uint32_t)1 << ((uint8_t)v119 & 0x1f);
            v174 = (*(uint32_u *)&local_3a68[128] & v173) == 0;
            sub_144e3ba40(*(uint64_u *)((v174 ? *(uint64_u *)&local_3a68[72] : *(uint64_u *)&local_39ac[44]) + 96), local_3a68);
            v121->f0x10_64 = *(uint64_u *)local_3a68;
            sub_144e3ba40(v159->f0x28_64, local_3a68);
            v175 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_39ac[92]));
            v121->f0x18_64 = *(uint64_u *)local_3a68;
            sub_145108360(v175->f0x2c_32, local_3a68);
            v176 = *(ptr_u *)&local_3a98[40];
            v121->f0x20_32 = *(uint32_u *)local_3a68;
            sub_1455bd720(v176, ((struct s_14001b020_1 *)(local_3a68)), 0);
            v177 = *(ptr_u *)&local_3a68[40];
            v121->f0x2c_32 = *(uint32_u *)&local_3a68[8];
            v121->f0x24_64 = *(uint64_u *)local_3a68;
            sub_1455bd720(v177, ((struct s_14001b020_1 *)(local_3a68)), 0);
            v178 = *(ptr_u *)&local_3a68[48];
            v121->f0x38_32 = *(uint32_u *)&local_3a68[8];
            v121->f0x30_64 = *(uint64_u *)local_3a68;
            sub_1455bdd70(v178, local_3a68);
            v179 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_39ac[60]));
            *(uint128_u *)(((char *)((void *)v121)) + 60) = *(uint128_u *)local_3a68;
            sub_144e3ba40(v179->f0x60_64, local_3a68);
            v121->f0x5c_64 = *(uint64_u *)local_3a68;
            v180 = v159->f0x28_64;
            sub_144e3ba40(v180, local_3a68);
            v181 = ((struct s_143779000_53 *)(*(ptr_u *)&local_39ac[36]));
            v121->f0x64_64 = *(uint64_u *)local_3a68;
            if ((uint8_t)sub_144da4370((v180 & 0xffffffffffffff00) | *(uint8_t *)(v181->f0x10_64 + 22)) == 0) {
                v182 = 0;
            } else {
                sub_145108360(*(uint32_u *)(*(uint64_u *)&local_39ac[76] + 44), local_3a68);
                v182 = *(uint32_u *)local_3a68;
            }
            v121->f0x6c_32 = v182;
            sub_1455bd720(((void *)(*(uint64_u *)&local_3a98[40])), ((struct s_14001b020_1 *)(local_3a68)), 0);
            v183 = *(ptr_u *)&local_3a68[40];
            v121->f0x78_32 = *(uint32_u *)&local_3a68[8];
            v121->f0x70_64 = *(uint64_u *)local_3a68;
            sub_1455bd720(v183, ((struct s_14001b020_1 *)(local_3a68)), 0);
            v184 = *(ptr_u *)&local_39ac[36];
            v121->f0x84_32 = *(uint32_u *)&local_3a68[8];
            v121->f0x7c_64 = *(uint64_u *)local_3a68;
            sub_1455bdd70(v184, local_3a68);
            v185 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_39ac[52]));
            *(uint128_u *)(((char *)((void *)v121)) + 136) = *(uint128_u *)local_3a68;
            sub_144e3ba40(v185->f0x60_64, local_3a68);
            v121->f0xa8_64 = *(uint64_u *)local_3a68;
            v186 = v159->f0x28_64;
            sub_144e3ba40(v186, local_3a68);
            v187 = ((struct s_143779000_57 *)(*(ptr_u *)&local_39ac[100]));
            v121->f0xb0_64 = *(uint64_u *)local_3a68;
            if ((uint8_t)sub_144da4370((v186 & 0xffffffffffffff00) | *(uint8_t *)(v187->f0x10_64 + 22)) == 0) {
                v188 = 0;
            } else {
                sub_145108360(*(uint32_u *)(*(uint64_u *)&local_39ac[84] + 44), local_3a68);
                v188 = *(uint32_u *)local_3a68;
            }
            v189 = *(ptr_u *)&local_3a98[40];
            v121->f0xb8_32 = v188;
            sub_1455bd720(v189, ((struct s_14001b020_1 *)(local_3a68)), 1);
            v190 = *(ptr_u *)&local_3a68[40];
            v121->f0xc4_32 = *(uint32_u *)&local_3a68[8];
            v121->f0xbc_64 = *(uint64_u *)local_3a68;
            sub_1455bd720(v190, ((struct s_14001b020_1 *)(local_3a68)), 1);
            v121->f0xd0_32 = *(uint32_u *)&local_3a68[8];
            v121->f0xc8_64 = *(uint64_u *)local_3a68;
            sub_1455bdd70(v187, local_3a68);
            v191 = ((struct s_1414a7eb0_1 *)(*(ptr_u *)&local_3a68[48]));
            v192 = (struct s_143779000_60 *)(v174 ? *(uint64_u *)&local_39ac[44] : *(uint64_u *)&local_3a68[72]);
            *(uint128_u *)(((char *)((void *)v121)) + 212) = *(uint128_u *)local_3a68;
            v121->f0x4_32 = v192->f0x2c_32;
            v121->f0x50_32 = *(uint32_u *)(*(uint64_u *)&local_39ac[60] + 44);
            v121->f0x9c_32 = *(uint32_u *)(*(uint64_u *)&local_39ac[52] + 44);
            v121->f0xc_32 = v191->f0x44_32;
            v121->f0x58_32 = v191->f0x48_32;
            v121->f0xa4_32 = v191->f0x4c_32;
            v193 = (((uint32_t)f64_to_i64_trunc(127.0 * (double)(1.0f + v170)) & 0xff) << 16) + (uint64_t)((uint16_t)((uint32_t)f64_to_i64_trunc(127.0 * (double)(1.0f + v168)) << 8) | ((uint32_t)f64_to_i64_trunc(127.0 * (double)(v169 + 1.0f)) & 0xff)) + 0x7f000000;
            v121->f0x8_32 = v193;
            v118 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
            v194 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            if (__builtin_expect(!!(((uint32_t)sub_1432e9ad0(v118, v194) & v173) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_145807310)(v118, v194, (uint8_t)v119,   &v195);
                ((void (*)(FD_ANYARGS))sub_14583ec50)(*(uint64_u *)v57, *(uint64_u *)v59, (uint8_t)v119,   &v196);
                v197 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
                v198 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
                __unknown("unlifted vcvtps2ph",   insert128(v196, as_u32(f32_fma(as_f32((uint32_t)v195), as_f32((uint32_t)v196), 0.5f)), 0, 32),   &v199);
                ((void (*)(FD_ANYARGS))sub_145807310)(v197, v198, (uint8_t)v119,   &v200);
                __unknown("unlifted vcvtps2ph",   v200,   &v201);
                v121->f0x54_32 = ((uint32_t)v199 << 16) | (uint16_t)v201;
                v118 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
                v194 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            }
            v202 = v121->f0x10_32 & 0xffffff;
            *(uint32_u *)&local_3a68[124] = v119;
            if (v202 != 0) {
                v203 = sub_1405e0e80(v118, v194, (uint8_t)v119);
                v121->f0x14_32 = (uint8_t)v203 | *(uint32_u *)(*(uint64_u *)&local_3a68[104] + 44);
                v118 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v57));
                v194 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)v59));
            }
            v204 = *(uint64_u *)&local_39ac[28];
            v205 = (uint32_t)(((uint32_t)sub_140770520(v118, v194) & v173) != 0) << 28;
            v206 = ((uint32_t)(((uint32_t)sub_1432e9b10(v118, v194) & v173) != 0) << 29) | v205;
            v207 = ((uint32_t)(((uint32_t)sub_1432e9b30(v118, v194) & v173) != 0) << 8) | v206;
            v208 = ((uint32_t)(((uint32_t)sub_1432e9b50(v118, v194) & v173) != 0) << 30) | v207;
            v209 = ((uint32_t)(((uint32_t)sub_1432e9af0(v118, v194) & v173) != 0) << 6) | v208;
            v210 = (uint32_t)(((uint32_t)sub_1432e9ad0(v118, v194) & v173) != 0) << 7;
            v211 = ((uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_39ac[108] + 16) + 62)) << 16) | v209 | v210;
            v212 = *(ptr_u *)(*(uint64_u *)&local_3a68[48] + 16);
            v213 = (uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v212)) + 22)) << 10;
            v214 = ((uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v212)) + 23)) << 4) | v213;
            v215 = ((uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v212)) + 24)) << 11) | v214 | v211;
            v216 = (uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v212)) + 12)) << 13;
            v217 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v212)) + 16));
            *(uint32_u *)(*(uint64_u *)&local_3a68[112] + v204) = ((uint32_t)(uint8_t)v217 << 12) | v216 | v215;
            v120 = v204 + 100;
            v218 = ((struct s_14001c6c0_32 *)(*(ptr_u *)(*(uint64_u *)&local_3a98[40] + 16)));
            __unknown("unlifted vcvtps2ph",   insert128(0x41700000, as_u32(15.0f * *(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3a68[40] + 16) + 48)), 0, 32),   &v219);
            v220 = (uint32_t)v219 << 16;
            __unknown("unlifted vcvtps2ph",   insert128(0x41700000, as_u32(15.0f * v218->f0x30_f32), 0, 32),   &v221);
            v222 = *(uint32_u *)&local_3a68[124];
            v121->f0x0_32 = v220 | (uint16_t)v221;
            v119 = v222 + 1;
            v121 = ((struct s_143779000_47 *)(((char *)((void *)v121)) + 228));
        } while (v204 != 1548);
        v223 = *(uint64_u *)&local_39ac[20];
        *(uint64_u *)&local_3a68[96] = *(uint64_u *)&local_3a68[96] + 3648;
        *(uint64_u *)&local_3a68[112] = *(uint64_u *)&local_3a68[112] + 1600;
        *(uint32_u *)&local_3a68[60] = *(uint32_u *)&local_3a68[60] + 16;
        v51 = v223 + 1;
        v6 = *(ptr_u *)&local_3a68[88];
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3a68[80]));
    } while (v51 != *(uint64_u *)&local_39ac[68]);
    sub_1413f5000(((struct s_1413f5000_0 *)(*(uint64_u *)&local_39ac[12])));
    return;
}

uint64_t sub_14377a1a0(uint32_t a1)
{
    struct s_14377a1a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v15, v16, v17, v18, v20, v23, v28, v29, v30, v31, v34;
    void *v4, *v5, *v11, *v12, *v21, *v22, *v24, *v25;
    uint64_t v6, v7, v13, v14, v26, v27, v32, v33;
    struct s_14377a1a0_33 *v9;
    uint32_t v10, v19;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_8;
    if (a1 != 0) {
        if ((v2 & 1) == 0 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_14377a25d;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
                v7 = v7 + 4;
                if (v6 == v7) goto L_14377a25d;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) goto L_14377a263;
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a1) break;
                if (v17 > a1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) goto L_14377a263;
            }
        }
        if (v9 != NULL && v9->f0x19_8 != 0) {
            return (uint64_t)v9;
        }
    }
L_14377a25d:
    if ((v2 & 1) != 0) {
    L_14377a263:
        if (v1->f0x21_8 != 1) {
            v18 = v1->f0x14_32;
            v19 = v18 - 1;
            if (v19 < 0) {
                v20 = v18;
                if (v20 == 0) {
                    return 0;
                }
                v21 = (void *)v1->f0x18_64;
                v22 = *(ptr_u *)&g_14ab83ec0;
                v23 = *(uint32_u *)v21;
                return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
            }
            v24 = (void *)v1->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v26 = 0;
            v27 = (uint32_t)v19;
            for (;;) {
                v28 = (uint32_t)(v26 + v27) >> 1;
                v29 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v25)) + v29));
                v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v9 : (uint64_t)v29) + 32);
                if (v30 == 0x9872324c) {
                    v20 = v18;
                    goto L_b32;
                }
                if (v30 > 0x9872324c) {
                    v27 = v28 - 1;
                } else {
                    v26 = v28 + 1;
                }
                if ((int32_t)v26 > (int32_t)v27) {
                    v20 = v18;
                    if (v20 == 0) {
                        return 0;
                    }
                    v21 = (void *)v1->f0x18_64;
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = *(uint32_u *)v21;
                    return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
                }
            }
        }
    }
    v31 = v1->f0x14_32;
    if (v31 == 0) {
        return 0;
    }
    v21 = (void *)v1->f0x18_64;
    v22 = *(ptr_u *)&g_14ab83ec0;
    v32 = (uint64_t)v31 << 2;
    v33 = 0;
    for (;;) {
        v34 = *(uint32_u *)(((char *)(v21)) + v33);
        v9 = ((struct s_140049890_34 *)(((char *)(v22)) + v34));
        if (*(uint32_u *)((v34 != 0 ? (uint64_t)v9 : (uint64_t)v34) + 32) == 0x9872324c) {
            v20 = v31;
            break;
        }
        v33 = v33 + 4;
        if (v32 == v33) {
            v23 = *(uint32_u *)v21;
            return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
        }
    }
L_b32:
    if (v9 != NULL && v9->f0x19_8 != 0) {
        return (uint64_t)v9;
    }
    if (v20 != 0) {
        v21 = (void *)v1->f0x18_64;
        v22 = *(ptr_u *)&g_14ab83ec0;
        v23 = *(uint32_u *)v21;
        return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
    }
    return 0;
}

uint64_t sub_14377a330(uint32_t a1)
{
    struct s_14377a330_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v15, v16, v17, v18, v20, v23, v28, v29, v30, v31, v34;
    void *v4, *v5, *v11, *v12, *v21, *v22, *v24, *v25;
    uint64_t v6, v7, v13, v14, v26, v27, v32, v33;
    struct s_14377a330_33 *v9;
    uint32_t v10, v19;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_8;
    if (a1 != 0) {
        if ((v2 & 1) == 0 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_14377a3ed;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
                v7 = v7 + 4;
                if (v6 == v7) goto L_14377a3ed;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) goto L_14377a3f3;
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a1) break;
                if (v17 > a1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) goto L_14377a3f3;
            }
        }
        if (v9 != NULL && v9->f0x19_8 != 0) {
            return (uint64_t)v9;
        }
    }
L_14377a3ed:
    if ((v2 & 1) != 0) {
    L_14377a3f3:
        if (v1->f0x21_8 != 1) {
            v18 = v1->f0x14_32;
            v19 = v18 - 1;
            if (v19 < 0) {
                v20 = v18;
                if (v20 == 0) {
                    return 0;
                }
                v21 = (void *)v1->f0x18_64;
                v22 = *(ptr_u *)&g_14ab83ec0;
                v23 = *(uint32_u *)v21;
                return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
            }
            v24 = (void *)v1->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v26 = 0;
            v27 = (uint32_t)v19;
            for (;;) {
                v28 = (uint32_t)(v26 + v27) >> 1;
                v29 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v25)) + v29));
                v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v9 : (uint64_t)v29) + 32);
                if (v30 == 0xbbe2b9fd) {
                    v20 = v18;
                    goto L_b32;
                }
                if (v30 > 0xbbe2b9fd) {
                    v27 = v28 - 1;
                } else {
                    v26 = v28 + 1;
                }
                if ((int32_t)v26 > (int32_t)v27) {
                    v20 = v18;
                    if (v20 == 0) {
                        return 0;
                    }
                    v21 = (void *)v1->f0x18_64;
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = *(uint32_u *)v21;
                    return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
                }
            }
        }
    }
    v31 = v1->f0x14_32;
    if (v31 == 0) {
        return 0;
    }
    v21 = (void *)v1->f0x18_64;
    v22 = *(ptr_u *)&g_14ab83ec0;
    v32 = (uint64_t)v31 << 2;
    v33 = 0;
    for (;;) {
        v34 = *(uint32_u *)(((char *)(v21)) + v33);
        v9 = ((struct s_140049890_34 *)(((char *)(v22)) + v34));
        if (*(uint32_u *)((v34 != 0 ? (uint64_t)v9 : (uint64_t)v34) + 32) == 0xbbe2b9fd) {
            v20 = v31;
            break;
        }
        v33 = v33 + 4;
        if (v32 == v33) {
            v23 = *(uint32_u *)v21;
            return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
        }
    }
L_b32:
    if (v9 != NULL && v9->f0x19_8 != 0) {
        return (uint64_t)v9;
    }
    if (v20 != 0) {
        v21 = (void *)v1->f0x18_64;
        v22 = *(ptr_u *)&g_14ab83ec0;
        v23 = *(uint32_u *)v21;
        return v23 == 0 ? (uint64_t)v23 : (uint64_t)v22 + v23;
    }
    return 0;
}
