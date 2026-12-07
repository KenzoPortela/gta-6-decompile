#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140333c10.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/system/system_1414a6d70.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1440560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440560c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440561b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144056210.h"
#include "americas/src/sub_story/game/task/ai_144056430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455311b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/text/text_145a82400.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef6610.h"

int32_t sub_1439f4620(int32_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v8, v9;
    struct s_1440561b0_0 *v5;
    uint32_t v6, v7, v10;
    void *v11;
    uint8_t local_50[17];

    v1 = a4;
    sub_140004b40(&g_1491607f0);
    v2 = a1;
    v3 = v2 * 336;
    v4 = v3 + (uint64_t)g_14914b7e0;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        sub_144d9dab0(&g_1491607f0);
        return v6;
    }
    if (a3 == 0) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            sub_1440561b0(v5);
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(g_14914b924 + v3) = 0;
            sub_1439f4a00((void *)&g_14914b820 + v3);
            if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
                v6 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
                sub_144d9dab0(&g_1491607f0);
                return v6;
            }
            *(uint32_u *)(g_14914b3d4 + (v2 << 2)) = *(uint32_u *)&g_14914b3d0;
            v7 = *(uint32_u *)&g_14914b5d8;
            *(uint32_u *)&g_14914b3d0 = a1;
            if (v7 == 0) {
                v6 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
                sub_144d9dab0(&g_1491607f0);
                return v6;
            }
            v8 = 0;
            for (;;) {
                v9 = (v8 << 2) + (uint64_t)g_14914b5dc;
                if (*(uint32_u *)v9 == (uint32_t)a1) break;
                v8 = v8 + 1;
                if (v7 == v8) {
                    v6 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
                    sub_144d9dab0(&g_1491607f0);
                    return v6;
                }
            }
            v10 = v7 - 1;
            if (v10 != (uint32_t)v8) {
                *(uint32_u *)v9 = *(uint32_u *)(g_14914b5dc + ((uint64_t)v10 << 2));
            }
            *(uint32_u *)&g_14914b5d8 = v10;
        } else {
            *(uint8_t *)(g_14914b91c + v3) = 1;
        }
    } else {
        *(uint8_t *)(g_14914b91c + v3) = 1;
        if (*(uint8_t *)(g_14914b7f8 + v3) == 0) {
            *(uint8_t *)&local_50[16] = 0;
            v11 = (void *)sub_144d9c140(4, 4);
            *(ptr_u *)&local_50[8] = v11;
            *(uint32_u *)local_50 = 1;
            *(uint32_u *)&local_50[4] = 1;
            *(uint32_u *)v11 = a3;
            sub_1439f4780((uint32_t)a1, local_50);
            *(uint32_u *)&local_50[4] = 0;
            sub_144d9c130(v11);
            v1 = (uint64_t)local_50;
        }
    }
    v6 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
    sub_144d9dab0(&g_1491607f0);
    return v6;
}

void sub_1439f4780(int32_t a1, struct s_1439f4780_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v17, v20, v22, v26, v27, v31, v32, v34, v36;
    uint32_t v5, v13, v19, v24, v25, v29, v30, v38;
    void *v6, *v14, *v16, *v23, *v28, *v37;
    struct s_1439f4780_32 *v15;
    struct s_1439f4780_33 *v18, *v21, *v35;
    float v33;
    uint8_t local_44[4];

    sub_140004b40(&g_1491607f0);
    if (__builtin_expect(!!((uint8_t)sub_1439f4cc0((uint32_t)a1) == 0), 1)) {
        sub_144d9dab0(&g_1491607f0); return;
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        sub_144d9dab0(&g_1491607f0); return;
    }
    v1 = (int64_t)a1 * 336;
    v2 = v1 + (uint64_t)g_14914b7e0;
    v3 = v1 + (uint64_t)g_14914b7e8;
    if (v3 != (uint64_t)a2) {
        v4 = v1 + (uint64_t)g_14914b7ec;
        v5 = a2->f0x4_32;
        *(uint32_u *)v4 = 0;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 2;
            v6 = (void *)a2->f0x8_64;
            if (__builtin_expect(!!(*(uint32_u *)v3 < v5), 1)) {
                v8 = v1 + (uint64_t)g_14914b7f0;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v3 = 0;
                v10 = sub_144d9c140(4, v7);
                *(uint64_u *)v8 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v3 = v5;
            }
            memcpy(*(uint64_u *)(g_14914b7f0 + v1), v6, v7);
            *(uint32_u *)v4 = v5;
        }
    }
    *(uint8_t *)(g_14914b7f8 + v1) = a2->f0x10_8;
    v11 = v1 + (uint64_t)g_14914b810;
    *(uint32_u *)v11 = 0;
    *(uint32_u *)(g_14914b918 + v1) = 0;
    *(uint8_t *)(g_14914b91e + v1) = 1;
    *(uint8_t *)(g_14914b91f + v1) = (uint8_t)sub_1439f4cf0((uint32_t)a1, local_44);
    v12 = v1 + (uint64_t)g_14914b804;
    *(uint32_u *)v12 = 0;
    sub_1439f4a00((void *)&g_14914b820 + v1);
    v13 = *(uint32_u *)(g_14914b7ec + v1);
    if (v13 == 0) {
        sub_144d9dab0(&g_1491607f0); return;
    }
    v14 = *(ptr_u *)(g_14914b7f0 + v1);
    v15 = *(ptr_u *)v2;
    v16 = v14 + ((uint64_t)v13 << 2);
    v17 = v15->f0x28_16;
    do {
        if ((uint16_t)v17 == 0) break;
        v18 = (struct s_1439f4780_33 *)v15->f0x20_64;
        v19 = *(uint32_u *)v14;
        v20 = (uint16_t)v17;
        v21 = v18;
        do {
            v22 = v20 >> 1;
            v23 = (void *)v21 + (v22 << 4);
            v24 = *(uint32_u *)v23;
            v20 = v24 >= v19 ? v22 : ~v22 + v20;
            v21 = (struct s_1439f4780_33 *)(v24 < v19 ? (uint64_t)v23 + 16 : (uint64_t)v21);
        } while ((int64_t)v20 > 0);
        if ((uint64_t)v21 == (uint64_t)v18 + ((uint32_t)(uint16_t)v17 << 4) || v21->f0x0_32 != v19) break;
        v25 = *(uint32_u *)v12;
        v26 = v1 + (uint64_t)g_14914b800;
        if (__builtin_expect(!!(v25 != *(uint32_u *)v26), 0)) {
            v27 = v25;
            v28 = *(ptr_u *)(g_14914b808 + v1);
        } else {
            v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
            v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
            v30 = *(uint32_u *)v12;
            if (v30 != 0) {
                memcpy(v28, *(uint64_u *)(g_14914b808 + v1), (uint64_t)v30 << 2);
            }
            v31 = v1 + (uint64_t)g_14914b808;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(ptr_u *)v31 = v28;
            *(uint32_u *)v26 = v29;
            v27 = *(uint32_u *)v12;
        }
        *(uint32_u *)v12 = v27 + 1;
        v33 = *(float_u *)v11;
        *(float_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v33;
        v17 = v15->f0x28_16;
        v34 = v17;
        v35 = (struct s_1439f4780_33 *)v15->f0x20_64;
        do {
            v36 = v34 >> 1;
            v37 = (void *)v35 + (v36 << 4);
            v38 = *(uint32_u *)v37;
            v34 = v38 >= v19 ? v36 : ~v36 + v34;
            v35 = (struct s_1439f4780_33 *)(v38 < v19 ? (uint64_t)v37 + 16 : (uint64_t)v35);
        } while ((int64_t)v34 > 0);
        v14 = v14 + 4;
        *(float_u *)v11 = v33 + *(float_u *)(v35->f0x8_64 + 4);
    } while (v14 != v16);
    sub_144d9dab0(&g_1491607f0); return;
}

void sub_1439f4a00(struct s_1439f4a00_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12, v17, v18, v20, v25, v26, v28, v33, v34, v36, v41, v42, v44, v49,
        v50, v52;
    uint64_t v3, v6, v11, v14, v19, v22, v27, v30, v35, v38, v43, v46, v51, v54;
    void *v5, *v13, *v21, *v29, *v37, *v45, *v53;
    struct s_1439f4a00_32 *v7, *v8;
    struct s_1439f4a00_33 *v15, *v16;
    struct s_1439f4a00_34 *v23, *v24;
    struct s_1439f4a00_35 *v31, *v32;
    struct s_1439f4a00_36 *v39, *v40;
    struct s_1439f4a00_37 *v47, *v48;
    struct s_1439f4a00_38 *v55, *v56;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1439f4a00_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v9 = a1->f0x20_32;
    v10 = a1->f0x28_32;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x18_64;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_1439f4a00_33 *)v15->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x18_64;
        continue_b12:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    a1->f0x28_32 = 0;
    v17 = a1->f0x38_32;
    if (v17 != 0) {
        v18 = a1->f0x40_32;
        if (v18 != 0) {
            v19 = 0;
            v20 = v18;
            do {
                v21 = (void *)a1->f0x30_64;
                v22 = v19 << 3;
                v23 = *(ptr_u *)(v21 + v22);
                if (v23 == NULL) goto continue_b20;
                do {
                    v24 = (struct s_1439f4a00_34 *)v23->f0x20_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 48);
                    v20 = v20 - 1;
                    v23 = v24;
                } while (v23 != NULL);
                v21 = (void *)a1->f0x30_64;
            continue_b20:
                *(uint64_u *)(v21 + v22) = 0;
                v19 = v19 + 1;
            } while (v19 < v17 && v20 != 0);
        }
    }
    a1->f0x40_32 = 0;
    v25 = a1->f0x50_32;
    if (v25 != 0) {
        v26 = a1->f0x58_32;
        if (v26 != 0) {
            v27 = 0;
            v28 = v26;
            do {
                v29 = (void *)a1->f0x48_64;
                v30 = v27 << 3;
                v31 = *(ptr_u *)(v29 + v30);
                if (v31 == NULL) goto continue_b28;
                do {
                    v32 = (struct s_1439f4a00_35 *)v31->f0x20_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 48);
                    v28 = v28 - 1;
                    v31 = v32;
                } while (v31 != NULL);
                v29 = (void *)a1->f0x48_64;
            continue_b28:
                *(uint64_u *)(v29 + v30) = 0;
                v27 = v27 + 1;
            } while (v27 < v25 && v28 != 0);
        }
    }
    a1->f0x58_32 = 0;
    v33 = a1->f0x68_32;
    v34 = a1->f0x70_32;
    if (((v34 != 0) & (v33 != 0)) == 1) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = (void *)a1->f0x60_64;
            v38 = v35 << 3;
            v39 = *(ptr_u *)(v37 + v38);
            if (v39 == NULL) goto continue_b35;
            do {
                v40 = (struct s_1439f4a00_36 *)v39->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 16);
                v36 = v36 - 1;
                v39 = v40;
            } while (v39 != NULL);
            v37 = (void *)a1->f0x60_64;
        continue_b35:
            *(uint64_u *)(v37 + v38) = 0;
            v35 = v35 + 1;
        } while (v35 < v33 && v36 != 0);
    }
    a1->f0x70_32 = 0;
    v41 = a1->f0x80_32;
    v42 = a1->f0x88_32;
    if (((v42 != 0) & (v41 != 0)) == 1) {
        v43 = 0;
        v44 = v42;
        do {
            v45 = (void *)a1->f0x78_64;
            v46 = v43 << 3;
            v47 = *(ptr_u *)(v45 + v46);
            if (v47 == NULL) goto continue_b42;
            do {
                v48 = (struct s_1439f4a00_37 *)v47->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 16);
                v44 = v44 - 1;
                v47 = v48;
            } while (v47 != NULL);
            v45 = (void *)a1->f0x78_64;
        continue_b42:
            *(uint64_u *)(v45 + v46) = 0;
            v43 = v43 + 1;
        } while (v43 < v41 && v44 != 0);
    }
    a1->f0x88_32 = 0;
    v49 = a1->f0x98_32;
    v50 = a1->f0xa0_32;
    if (((v50 != 0) & (v49 != 0)) != 1) {
        a1->f0xa0_32 = 0;
        return;
    }
    v51 = 0;
    v52 = v50;
    do {
        v53 = (void *)a1->f0x90_64;
        v54 = v51 << 3;
        v55 = *(ptr_u *)(v53 + v54);
        if (v55 == NULL) goto continue_b49;
        do {
            v56 = (struct s_1439f4a00_38 *)v55->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 16);
            v52 = v52 - 1;
            v55 = v56;
        } while (v55 != NULL);
        v53 = (void *)a1->f0x90_64;
    continue_b49:
        *(uint64_u *)(v53 + v54) = 0;
        v51 = v51 + 1;
    } while (v51 < v49 && v52 != 0);
    a1->f0xa0_32 = 0;
    return;
}

int8_t sub_1439f4cc0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_14914b7e0 + (uint64_t)a1 * 336) != 0;
}

int8_t sub_1439f4cf0(int32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1439f4cc0((uint32_t)a1) != 0) {
        v1 = (int64_t)a1 * 336;
        if (*(uint8_t *)(g_14914b91e + v1) == 1) {
            v2 = *(uint32_u *)(g_14914b818 + v1);
            *(uint32_u *)a2 = v2;
            return 1;
        }
    }
    return 0;
}

void sub_1439f4d40(uint32_t a1)
{
    if (a1 == 8) {
        sub_145ef6610(); return;
    }
    return;
}

void sub_1439f4d50(struct s_1439f4d50_0 *a1)
{
    uint64_t r13;
    uint128_t xmm12;
    float v1, v2, v13, v20, v56, v90, v120, v152, v216, v260, v292, v325, v401, v403;
    int8_t v3, v115, v117, v149, v319;
    uint128_t v4, v57, v58, v59, v60, v61, v91, v92, v93, v94, v95, v116, v118, v121, v123, v124, v125,
        v148, v150, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v261, v262, v263, v264, v265, v293, v294, v295, v296, v297, v326, v327, v328, v329, v330, v331,
        v333, v338, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v356, v357, v358, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389,
        v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v402, v405;
    void *v5, *v18, *v24, *v25, *v26, *v37, *v42, *v43, *v44, *v45, *v46, *v71, *v76, *v77, *v78, *v79,
        *v80, *v105, *v107, *v109, *v110, *v111, *v112, *v122, *v137, *v139, *v141, *v142, *v143, *v144,
        *v242, *v247, *v248, *v249, *v274, *v279, *v280, *v281, *v305, *v310, *v311, *v312, *v313, *v314,
        *v332, *v334, *v359, *v360, *v361, *v362;
    uint32_t v6, v14, v19, v33, v38, v40, v41, v47, v48, v49, v51, v52, v53, v69, v72, v74, v75, v81,
        v82, v83, v85, v86, v87, v102, v106, v113, v114, v134, v138, v145, v146, v240, v243, v245, v246,
        v251, v252, v253, v255, v256, v257, v272, v275, v277, v278, v283, v284, v285, v287, v288, v289,
        v303, v306, v308, v309, v315, v316, v317, v320, v321, v322, v404;
    uint64_t v7, v9, v10, v12, v15, v17, v21, v22, v30, v32, v34, v36, v65, v67, v68, v70, v98, v99, v100,
        v101, v104, v108, v119, v127, v130, v131, v132, v133, v136, v140, v151, v232, v234, v236, v238,
        v239, v241, v250, v268, v270, v271, v273, v282, v300, v302, v304, v335, v336, v337;
    struct s_1439f4d50_32 *v8, *v23;
    struct s_1439f4d50_33 *v11, *v16;
    struct s_1439f6fe0_1 *v27;
    int32_t v28, v29, v63, v64, v96, v97, v128, v129, v233, v235, v266, v267, v298, v299;
    struct s_1439f4d50_36 *v31;
    struct s_1439f4d50_37 *v35;
    struct s_1439f4d50_38 *v39;
    bool v50, v84, v126, v147, v254, v286, v318;
    struct s_1439f4d50_39 *v54, *v55;
    struct s_1439f4d50_40 *v62;
    struct s_1439f4d50_41 *v66, *v103, *v135, *v237, *v269, *v301;
    struct s_1439f4d50_42 *v73, *v244, *v276, *v307;
    struct s_1439f4d50_43 *v88, *v89;
    struct s_1439f4d50_44 *v258, *v259;
    struct s_1439f4d50_45 *v290, *v291;
    struct s_1439f4d50_46 *v323, *v324;
    struct s_1439f4d50_35 *v339;
    uint8_t local_26d[1];
    uint8_t local_26c[12];
    uint8_t local_260[16];
    uint32_t local_24c;
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1ec[52];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[48];

    sub_1440560c0(a1->f0x0_64);
    v1 = a1->f0x138_f32;
    v2 = a1->f0x30_f32;
    v3 = a1->f0x18_8;
    if (!(v1 > v2)) {
        a1->f0x38_32 = 0;
        v4 = fmodf(v1, v2);
        if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
            v4 = (uint128_t)as_u32(v1);
        }
        v5 = (void *)a1 + 56;
    } else if ((v3 & 1) == 0) {
        a1->f0x138_f32 = v2;
        a1->f0x13e_8 = 0;
        a1->f0x38_32 = 0;
        v4 = (uint128_t)as_u32(v2);
        v5 = (void *)a1 + 56;
    } else {
        a1->f0x38_32 = 0;
        v4 = fmodf(v1, v2);
        v5 = (void *)a1 + 56;
    }
    a1->f0x3c_32 = v4;
    v6 = a1->f0xc_32;
    if (v6 == 0) {
        v7 = a1->f0x144_32;
    } else {
        v8 = (struct s_1439f4d50_32 *)a1->f0x0_64;
        v9 = a1->f0x10_64;
        v10 = v8->f0x28_16;
        v11 = (struct s_1439f4d50_33 *)v8->f0x20_64;
        v12 = 0;
        v13 = 0.0f;
        do {
            v14 = *(uint32_u *)(v9 + (v12 << 2));
            v15 = v10;
            v16 = v11;
            do {
                v17 = v15 >> 1;
                v18 = (void *)v16 + (v17 << 4);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v14 ? v17 : ~v17 + v15;
                v16 = (struct s_1439f4d50_33 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            v20 = v13 + *(float_u *)(v16->f0x8_64 + 4);
            v13 = v20;
            if (v20 > as_f32((uint32_t)v4)) {
                *(uint32_u *)v5 = v12;
                break;
            }
            v12 = v12 + 1;
        } while (v12 != v6);
        if (a1->f0x144_32 == 0) {
            v21 = 0;
            goto L_b239;
        }
        *(ptr_u *)&local_1ec[44] = a1;
        v22 = 0;
        do {
            v23 = (struct s_1439f4d50_32 *)a1->f0x0_64;
            v24 = (void *)a1->f0x148_64;
            *(uint64_u *)&local_1ec[20] = v22;
            v25 = v24 + v22 * 528;
            v26 = v25 + 516;
            v27 = *(ptr_u *)(v23->f0x10_64 + ((uint64_t)*(uint32_u *)v26 << 3));
            *(ptr_u *)local_118 = local_188;
            *(ptr_u *)local_138 = local_228;
            *(ptr_u *)local_188 = a1;
            *(ptr_u *)local_198 = a1;
            *(ptr_u *)local_1a8 = a1;
            *(ptr_u *)local_1b8 = a1;
            *(ptr_u *)&local_188[8] = v25;
            *(ptr_u *)&local_198[8] = v25;
            *(ptr_u *)&local_1a8[8] = v25;
            *(ptr_u *)&local_1b8[8] = v25;
            *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_118[8] = (void *)sub_1439f6f10;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            *(ptr_u *)&local_138[8] = (void *)sub_1439f6f70;
            *(ptr_u *)&local_138[16] = (void *)sub_140004380;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_1439f6fe0(a1, v27, local_138, v25, local_118);
            *(ptr_u *)&local_1ec[4] = v27;
            *(ptr_u *)local_228 = local_26c;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7550;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f75c0(a1, v27, local_228, local_260, local_248, local_208);
            v28 = *(uint32_u *)local_260;
            if (v28 >= 0) {
                v29 = *(uint32_u *)local_248;
                if (__builtin_expect(!!(v29 < 0), 0)) {
                    *(uint64_u *)(v25 + 80) = 0xffffffff00000000;
                } else {
                    v30 = a1->f0x10_64;
                    *(ptr_u *)&local_26c[4] = v25 + 48;
                    v31 = *(ptr_u *)&local_1ec[4];
                    *(uint64_u *)&local_248[16] = v30;
                    v32 = (int64_t)v28 << 2;
                    v33 = *(uint32_u *)(v30 + v32);
                    v34 = v31->f0x50_16;
                    v35 = (struct s_1439f4d50_37 *)v31->f0x48_64;
                    do {
                        v36 = v34 >> 1;
                        v37 = (void *)v35 + (v36 << 4);
                        v38 = *(uint32_u *)v37;
                        v34 = v38 >= v33 ? v36 : ~v36 + v34;
                        v35 = (struct s_1439f4d50_37 *)(v38 < v33 ? (uint64_t)v37 + 16 : (uint64_t)v35);
                    } while ((int64_t)v34 > 0);
                    v39 = (struct s_1439f4d50_38 *)v35->f0x8_64;
                    v40 = v39->f0x74_32;
                    if (v40 == 0) {
                        v41 = v33;
                        v42 = NULL;
                    } else {
                        v43 = (void *)v39->f0x78_64;
                        r13 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4);
                        v42 = (void *)sub_144d9c140(4, r13);
                        if (v42 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v42, v43, r13);
                        v41 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v32);
                    }
                    v44 = v25 + 84;
                    v45 = v25 + 80;
                    v46 = v42 + (int64_t)v29 * 24;
                    v47 = *(uint32_u *)(v46 + 20);
                    v48 = (*(uint32_u *)v44 ^ v29) | (v41 ^ *(uint32_u *)v45);
                    v49 = *(uint32_u *)v46;
                    v50 = v48 == 0;
                    if (v49 == 2) {
                        r13 = 0;
                        v51 = v47;
                    } else if (v49 != 0) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                        v51 = 0;
                    } else {
                        r13 = 0;
                        v51 = *(uint32_u *)(v46 + 16);
                    }
                    v52 = a1->f0x60_32;
                    if (v52 == 0) {
                        xmm12 = v47;
                    } else {
                        v53 = (v28 << 8) | v29 | (*(uint32_u *)v26 << 16) | 0x2000000;
                        v54 = *(ptr_u *)(a1->f0x58_64 + ((uint64_t)(v53 % v52) << 3));
                        if (v54 == NULL) {
                            xmm12 = v47;
                        } else {
                            v55 = v54;
                            for (;;) {
                                if (v53 == v55->f0x0_32) {
                                    v51 = v55->f0x4_32;
                                    break;
                                }
                                v55 = (struct s_1439f4d50_39 *)v55->f0x8_64;
                                if (v55 == NULL) break;
                            }
                            while (v53 != v54->f0x0_32) {
                                v54 = (struct s_1439f4d50_39 *)v54->f0x8_64;
                                if (v54 == NULL) {
                                    xmm12 = v47;
                                    goto L_b46;
                                }
                            }
                            xmm12 = v54->f0x4_32;
                        }
                    }
                L_b46:
                    v56 = *(float_u *)local_208 / f32_max_x86(*(float_u *)(v46 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v46 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v56 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32),   &v57);
                    if ((uint8_t)r13 == 0) {
                        v58 = v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0);
                    } else {
                        v58 = *(uint128_t *)(*(uint64_u *)&local_26c[4] + ((uint32_t)(v50 ^ 1) << 4));
                    }
                    v59 = (uint32_t)xmm12;
                    v60 = (uint32_t)v57;
                    v61 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v58), v58);
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 64) = v61;
                        if ((v50 & a1->f0x13f_8) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 64);
                        }
                    } else if (v48 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 64);
                    }
                    *(uint32_u *)v45 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v32);
                    *(uint32_u *)v44 = v29;
                    *(uint128_t *)(v25 + 64) = v61;
                    sub_144d9c130(v42);
                }
            }
            v62 = *(ptr_u *)&local_1ec[4];
            *(ptr_u *)local_178 = local_228;
            *(ptr_u *)local_158 = local_198;
            *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_158[8] = (void *)sub_1439f78f0;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            *(ptr_u *)&local_178[8] = (void *)sub_1439f7950;
            *(ptr_u *)&local_178[16] = (void *)sub_140004380;
            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
            sub_1439f6fe0(a1, v62, local_178, v25 + 96, local_158);
            *(ptr_u *)local_228 = local_26c;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f79c0;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f75c0(a1, v62, local_228, local_260, local_248, local_208);
            v63 = *(uint32_u *)local_260;
            if (v63 >= 0) {
                v64 = *(uint32_u *)local_248;
                if (v64 < 0) {
                    *(uint64_u *)(v25 + 176) = 0xffffffff00000000;
                } else {
                    v65 = v62->f0x50_16;
                    *(ptr_u *)&local_26c[4] = v25 + 144;
                    v66 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                    v67 = a1->f0x10_64;
                    *(uint64_u *)&local_248[16] = v67;
                    v68 = (int64_t)v63 << 2;
                    v69 = *(uint32_u *)(v67 + v68);
                    do {
                        v70 = v65 >> 1;
                        v71 = (void *)v66 + (v70 << 4);
                        v72 = *(uint32_u *)v71;
                        v65 = v72 >= v69 ? v70 : ~v70 + v65;
                        v66 = (struct s_1439f4d50_41 *)(v72 < v69 ? (uint64_t)v71 + 16 : (uint64_t)v66);
                    } while ((int64_t)v65 > 0);
                    v73 = (struct s_1439f4d50_42 *)v66->f0x8_64;
                    v74 = v73->f0x84_32;
                    if (v74 == 0) {
                        v75 = v69;
                        v76 = NULL;
                    } else {
                        v77 = (void *)v73->f0x88_64;
                        r13 = ((uint64_t)v74 << 3) + ((uint64_t)v74 << 4);
                        v76 = (void *)sub_144d9c140(4, r13);
                        if (v76 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v76, v77, r13);
                        v75 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v68);
                    }
                    v78 = v25 + 180;
                    v79 = v25 + 176;
                    v80 = v76 + (int64_t)v64 * 24;
                    v81 = *(uint32_u *)(v80 + 20);
                    v82 = (*(uint32_u *)v78 ^ v64) | (v75 ^ *(uint32_u *)v79);
                    v83 = *(uint32_u *)v80;
                    v84 = v82 == 0;
                    if (v83 == 2) {
                        r13 = 0;
                        v85 = v81;
                    } else if (v83 != 0) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                        v85 = 0;
                    } else {
                        r13 = 0;
                        v85 = *(uint32_u *)(v80 + 16);
                    }
                    v86 = a1->f0x60_32;
                    if (v86 == 0) {
                        xmm12 = v81;
                    } else {
                        v87 = (v63 << 8) | v64 | (*(uint32_u *)v26 << 16) | 0x3000000;
                        v88 = *(ptr_u *)(a1->f0x58_64 + ((uint64_t)(v87 % v86) << 3));
                        if (v88 == NULL) {
                            xmm12 = v81;
                        } else {
                            v89 = v88;
                            for (;;) {
                                if (v87 == v89->f0x0_32) {
                                    v85 = v89->f0x4_32;
                                    break;
                                }
                                v89 = (struct s_1439f4d50_43 *)v89->f0x8_64;
                                if (v89 == NULL) break;
                            }
                            while (v87 != v88->f0x0_32) {
                                v88 = (struct s_1439f4d50_43 *)v88->f0x8_64;
                                if (v88 == NULL) {
                                    xmm12 = v81;
                                    goto L_b80;
                                }
                            }
                            xmm12 = v88->f0x4_32;
                        }
                    }
                L_b80:
                    v90 = *(float_u *)local_208 / f32_max_x86(*(float_u *)(v80 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v80 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v90 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v90)), 0, 32),   &v91);
                    if (__builtin_expect(!!((uint8_t)r13 == 0), 1)) {
                        v92 = v_shuffle32x4((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0);
                    } else {
                        v92 = *(uint128_t *)(*(uint64_u *)&local_26c[4] + ((uint32_t)(v84 ^ 1) << 4));
                    }
                    v93 = (uint32_t)xmm12;
                    v94 = (uint32_t)v91;
                    v95 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v92), v92);
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 160) = v95;
                        if ((v84 & a1->f0x13f_8) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 160);
                        }
                    } else if (v82 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 160);
                    }
                    *(uint32_u *)v79 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v68);
                    *(uint32_u *)v78 = v64;
                    *(uint128_t *)(v25 + 160) = v95;
                    sub_144d9c130(v76);
                    v62 = *(ptr_u *)&local_1ec[4];
                }
            }
            *(ptr_u *)local_228 = local_26d;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7aa0;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f7db0(a1, v62, local_228, local_26c, &local_24c, local_1ec);
            v96 = *(uint32_u *)local_26c;
            if (v96 >= 0) {
                v97 = local_24c;
                if (v97 < 0) {
                    *(uint64_u *)(v25 + 224) = 0xffffffff00000000;
                    r13 = v97;
                } else {
                    v98 = a1->f0x10_64;
                    v99 = v62->f0x50_16;
                    *(ptr_u *)&local_248[16] = v25 + 192;
                    v100 = (int64_t)v96 << 2;
                    v101 = v98 + v100;
                    v102 = *(uint32_u *)v101;
                    v103 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                    do {
                        v104 = v99 >> 1;
                        v105 = (void *)v103 + (v104 << 4);
                        v106 = *(uint32_u *)v105;
                        v99 = v106 >= v102 ? v104 : ~v104 + v99;
                        v103 = (struct s_1439f4d50_41 *)(v106 < v102 ? (uint64_t)v105 + 16 : (uint64_t)v103);
                    } while ((int64_t)v99 > 0);
                    sub_1439f7aa0(local_260, local_26d, v103->f0x8_64);
                    v107 = *(ptr_u *)&local_260[8];
                    *(uint64_u *)&local_26c[4] = v98;
                    v108 = (int64_t)v97 * 48;
                    v109 = v107 + v108;
                    v110 = v109 + 32;
                    *(uint128_t *)local_208 = *(uint128_t *)v110;
                    v111 = v25 + 228;
                    v112 = v25 + 224;
                    v113 = (*(uint32_u *)v111 ^ v97) | (*(uint32_u *)v101 ^ *(uint32_u *)v112);
                    v114 = *(uint32_u *)v109;
                    v115 = v113 == 0;
                    if (v114 == 0) {
                        v116 = *(uint128_t *)(v109 + 16);
                        *(uint128_t *)local_248 = v116;
                        v117 = 0;
                    } else if (v114 != 2) {
                        *(uint128_t *)local_248 = 0;
                        v117 = 1;
                    } else {
                        v118 = *(uint128_t *)v110;
                        *(uint128_t *)local_248 = v118;
                        v117 = 0;
                    }
                    sub_1439f7a30(local_1a8, (uint32_t)v96, (uint32_t)v97, local_248);
                    sub_1439f7a30(local_1a8, (uint32_t)v96, (uint32_t)v97, local_208);
                    v119 = *(uint64_u *)&local_260[8] + v108;
                    v120 = *(float_u *)local_1ec / f32_max_x86(*(float_u *)(v119 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v119 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v120 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v120)), 0, 32),   &v121);
                    v122 = *(ptr_u *)&local_248[16];
                    a1 = *(ptr_u *)&local_1ec[44];
                    v123 = (uint32_t)v121;
                    v124 = *(uint128_t *)(v117 == 0 ? (uint64_t)local_248 : ((uint32_t)(v115 ^ 1) << 4) + (uint64_t)v122);
                    v125 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_208, v124), v124);
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 208) = v125;
                        v126 = (v115 & a1->f0x13f_8) == 0;
                    } else {
                        v126 = v113 != 0;
                    }
                    v62 = *(ptr_u *)&local_1ec[4];
                    if (v126) {
                        *(uint128_t *)v122 = *(uint128_t *)(v25 + 208);
                    }
                    *(uint32_u *)v112 = *(uint32_u *)(*(uint64_u *)&local_26c[4] + v100);
                    *(uint32_u *)v111 = v97;
                    *(uint128_t *)(v25 + 208) = v125;
                    *(uint32_u *)&local_260[4] = 0;
                    v127 = *(uint64_u *)&local_260[8];
                    if (v127 == 0) {
                        r13 = v97;
                    } else {
                        sub_144d9c130(v127);
                        r13 = v97;
                    }
                }
            }
            *(ptr_u *)local_228 = local_26d;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7b80;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f7db0(a1, v62, local_228, local_26c, &local_24c, local_1ec);
            v128 = *(uint32_u *)local_26c;
            if (v128 >= 0) {
                v129 = local_24c;
                if (v129 < 0) {
                    *(uint64_u *)(v25 + 272) = 0xffffffff00000000;
                    r13 = v129;
                } else {
                    v130 = a1->f0x10_64;
                    v131 = v62->f0x50_16;
                    *(ptr_u *)&local_26c[4] = v25 + 240;
                    v132 = (int64_t)v128 << 2;
                    v133 = v130 + v132;
                    v134 = *(uint32_u *)v133;
                    v135 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                    do {
                        v136 = v131 >> 1;
                        v137 = (void *)v135 + (v136 << 4);
                        v138 = *(uint32_u *)v137;
                        v131 = v138 >= v134 ? v136 : ~v136 + v131;
                        v135 = (struct s_1439f4d50_41 *)(v138 < v134 ? (uint64_t)v137 + 16 : (uint64_t)v135);
                    } while ((int64_t)v131 > 0);
                    sub_1439f7b80(local_260, local_26d, v135->f0x8_64);
                    v139 = *(ptr_u *)&local_260[8];
                    *(uint64_u *)&local_248[16] = v130;
                    v140 = (int64_t)v129 * 48;
                    v141 = v139 + v140;
                    v142 = v141 + 32;
                    *(uint128_t *)local_208 = *(uint128_t *)v142;
                    v143 = v25 + 276;
                    v144 = v25 + 272;
                    v145 = (*(uint32_u *)v143 ^ v129) | (*(uint32_u *)v133 ^ *(uint32_u *)v144);
                    v146 = *(uint32_u *)v141;
                    v147 = v145 == 0;
                    if (v146 == 0) {
                        v148 = *(uint128_t *)(v141 + 16);
                        *(uint128_t *)local_248 = v148;
                        v149 = 0;
                    } else if (v146 != 2) {
                        *(uint128_t *)local_248 = 0;
                        v149 = 1;
                    } else {
                        v150 = *(uint128_t *)v142;
                        *(uint128_t *)local_248 = v150;
                        v149 = 0;
                    }
                    sub_1439f7b10(local_1b8, (uint32_t)v128, (uint32_t)v129, local_248);
                    sub_1439f7b10(local_1b8, (uint32_t)v128, (uint32_t)v129, local_208);
                    v151 = *(uint64_u *)&local_260[8] + v140;
                    v152 = *(float_u *)local_1ec / f32_max_x86(*(float_u *)(v151 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v151 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v152 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v152)), 0, 32),   &v153);
                    *(uint128_t *)&local_118[32] = v153;
                    if (v149 == 0) {
                        v154 = *(uint128_t *)local_248;
                        v155 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v154);
                        v156 = v_ftosi_rtz32x4(v_fadd32x4(v155, (v155 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v157 = v_sitof32x4(v156);
                        v158 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v157, v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35), v154)));
                        v159 = v_fmul32x4(v158, v158);
                        v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v161 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
                        v162 = v156 & u128(0x100000001, 0x100000001);
                        v163 = v_select32x4(v_eq32x4(v162, 0), v161, v160);
                        v164 = v_select32x4(v_sub32x4(0, v162), v161, v160);
                        v165 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v166 = v_select32x4(v_eq32x4(v156 & u128(0x200000002, 0x200000002), 0), v163, v165);
                        v167 = v_eq32x4(v165, v165);
                        v168 = v_select32x4(v_eq32x4(v_sub32x4(v156, v167) & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v169 = (uint32_t)v166;
                        v170 = (uint32_t)v168;
                        v171 = v_shuffle32x4(v166, v168, 2, 2, 6, 6);
                        v172 = v_shuffle32x4(v168, v166, 2, 2, 6, 6);
                        v173 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                        v174 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                        v175 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                        v176 = u128(0x3c0883423c088342, 0x3c0883423c088342);
                        v177 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v178 = 0x80000000;
                        v179 = u128(0x80000000, 0x0);
                        v180 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v168, 1, 1, 5, 5), v_shuffle32x4(v170, v170, 0, 0, 0, 0)), v_shuffle32x4(v171, v171, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v168, v166, 1, 1, 5, 5)), v_shuffle32x4(v172, v172, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                    } else {
                        v167 = v_eq32x4(xmm12, xmm12);
                        v173 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                        v174 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                        v175 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                        v176 = u128(0x3c0883423c088342, 0x3c0883423c088342);
                        v177 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v178 = 0x80000000;
                        v179 = u128(0x80000000, 0x0);
                        v180 = *(uint128_t *)(*(uint64_u *)&local_26c[4] + ((uint32_t)(v147 ^ 1) << 4));
                    }
                    v181 = *(uint128_t *)local_208;
                    v62 = *(ptr_u *)&local_1ec[4];
                    v182 = v_fmul32x4(v181, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                    v183 = v_ftosi_rtz32x4(v_fadd32x4(v182, (v182 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v184 = v_sitof32x4(v183);
                    v185 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v184, v_fmuladd32x4(v184, v173, v_fmul32x4(v181, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                    v186 = v_fmul32x4(v185, v185);
                    v187 = v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v174, v175), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), v177);
                    v188 = v_fmuladd32x4(v_fmul32x4(v186, v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v176), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v185);
                    v189 = v183 & u128(0x100000001, 0x100000001);
                    v190 = v_select32x4(v_eq32x4(v189, 0), v188, v187);
                    v191 = v_select32x4(v_sub32x4(0, v189), v188, v187);
                    v192 = v_select32x4(v_eq32x4(v183 & u128(0x200000002, 0x200000002), 0), v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v193 = v_select32x4(v_eq32x4(v_sub32x4(v183, v167) & u128(0x200000002, 0x200000002), 0), v191, v191 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v194 = (uint32_t)v192;
                    v195 = (uint32_t)v193;
                    v196 = v_shuffle32x4(v192, v193, 2, 2, 6, 6);
                    v197 = v_shuffle32x4(v193, v192, 2, 2, 6, 6);
                    v198 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v192, v193, 1, 1, 5, 5), v_shuffle32x4(v195, v195, 0, 0, 0, 0)), v_shuffle32x4(v196, v196, 0, 2, 5, 7)) ^ v178, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v193, v192, 1, 1, 5, 5)), v_shuffle32x4(v197, v197, 0, 2, 5, 7)) ^ v179);
                    v199 = v_fmul32x4(v180, v198);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    v202 = rcpps(v201);
                    v203 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v201), v201, v177));
                    v204 = v_fneg32x4(v177);
                    v205 = rsqrtps(v203);
                    v206 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v203) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v203);
                    v207 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v201, v202, v204)), v202, v202), v206);
                    v208 = rcpps(v207);
                    v209 = v_fcmp_olt32x4(v177, v207 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v210 = v_select32x4(v209, v_fmuladd32x4(v_fmuladd32x4(v207, v208, v204), v208, v_fneg32x4(v208)), v207);
                    v211 = v_fmul32x4(v210, v210);
                    v212 = v_fmul32x4(v211, v211);
                    v213 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v214 = v206 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v215 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v212, v212), v210), v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v211, v210), v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v207 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v209, v210)));
                    v216 = as_f32((uint32_t)*(uint128_t *)&local_118[32]);
                    v217 = (uint128_t)as_u32(1.0f - v216);
                    v218 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v201, v213), v_select32x4(v_fcmp_olt32x4(v214, v206), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v201, v213), v_fadd32x4(v215, v_select32x4(v_fcmp_olt32x4(v206, v214), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v215)), v_shuffle32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v216), (uint128_t)as_u32(v216), 0, 0, 0, 0), 0, 4, 1, 5));
                    v219 = v_fround_rne32x4(v_fmul32x4(v218, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v220 = v_fmuladd32x4(v219, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v218);
                    v221 = v_fmul32x4(v220, v220);
                    v222 = v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), v177);
                    v223 = rcpps(v206);
                    v224 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v219) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v222, v220), v_fmuladd32x4(v_fneg32x4(v220), v222, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v223, v204)), v223, v223));
                    v225 = (uint32_t)v224;
                    v226 = v_fmuladd32x4(v198, v_shuffle32x4(v224, v224, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v180));
                    v227 = v_fmul32x4(v226, v226);
                    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    v230 = rsqrtps(v229);
                    v231 = v_select32x4(v_fcmp_oeq32x4(v206, v214), v180, v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230)));
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 256) = v231;
                        if ((v147 & a1->f0x13f_8) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 256);
                        }
                    } else if (v145 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 256);
                    }
                    *(uint32_u *)v144 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v132);
                    *(uint32_u *)v143 = local_24c;
                    *(uint128_t *)(v25 + 256) = v231;
                    *(uint32_u *)&local_260[4] = 0;
                    v232 = *(uint64_u *)&local_260[8];
                    if (v232 != 0) {
                        sub_144d9c130(v232);
                    }
                    r13 = v129;
                    xmm12 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
                }
            }
            *(ptr_u *)local_228 = local_26c;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7bf0;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f75c0(a1, v62, local_228, local_260, local_248, local_208);
            v233 = *(uint32_u *)local_260;
            if (__builtin_expect(!!(v233 < 0), 1)) {
                v234 = v128;
            } else {
                v235 = *(uint32_u *)local_248;
                if (__builtin_expect(!!(v235 < 0), 0)) {
                    *(uint64_u *)(v25 + 320) = 0xffffffff00000000;
                    v234 = v128;
                } else {
                    v236 = v62->f0x50_16;
                    v237 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                    *(ptr_u *)&local_26c[4] = v25 + 288;
                    v238 = a1->f0x10_64;
                    *(uint64_u *)&local_248[16] = v238;
                    v239 = (int64_t)v233 << 2;
                    v240 = *(uint32_u *)(v238 + v239);
                    do {
                        v241 = v236 >> 1;
                        v242 = (void *)v237 + (v241 << 4);
                        v243 = *(uint32_u *)v242;
                        v236 = v243 >= v240 ? v241 : ~v241 + v236;
                        v237 = (struct s_1439f4d50_41 *)(v243 < v240 ? (uint64_t)v242 + 16 : (uint64_t)v237);
                    } while ((int64_t)v236 > 0);
                    v244 = (struct s_1439f4d50_42 *)v237->f0x8_64;
                    v245 = v244->f0x24_32;
                    if (v245 == 0) {
                        v246 = v240;
                        v234 = 0;
                    } else {
                        v247 = (void *)v244->f0x28_64;
                        r13 = ((uint64_t)v245 << 3) + ((uint64_t)v245 << 4);
                        v234 = sub_144d9c140(4, r13);
                        if (v234 == 0) {
                            __trap("bp");
                        }
                        memcpy(v234, v247, r13);
                        v246 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v239);
                    }
                    v248 = v25 + 324;
                    v249 = v25 + 320;
                    v250 = v234 + (int64_t)v235 * 24;
                    v251 = *(uint32_u *)(v250 + 20);
                    v252 = (*(uint32_u *)v248 ^ v235) | (v246 ^ *(uint32_u *)v249);
                    v253 = *(uint32_u *)v250;
                    v254 = v252 == 0;
                    if (v253 == 2) {
                        r13 = 0;
                        v255 = v251;
                    } else if (v253 != 0) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                        v255 = 0;
                    } else {
                        r13 = 0;
                        v255 = *(uint32_u *)(v250 + 16);
                    }
                    v256 = a1->f0xa8_32;
                    if (v256 == 0) {
                        xmm12 = v251;
                    } else {
                        v257 = (v233 << 8) | v235 | (*(uint32_u *)v26 << 16) | 0x6000000;
                        v258 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(v257 % v256) << 3));
                        if (v258 == NULL) {
                            xmm12 = v251;
                        } else {
                            v259 = v258;
                            for (;;) {
                                if (v257 == v259->f0x0_32) {
                                    v255 = v259->f0x4_32;
                                    break;
                                }
                                v259 = (struct s_1439f4d50_44 *)v259->f0x8_64;
                                if (v259 == NULL) break;
                            }
                            while (v257 != v258->f0x0_32) {
                                v258 = (struct s_1439f4d50_44 *)v258->f0x8_64;
                                if (v258 == NULL) {
                                    xmm12 = v251;
                                    goto L_b154;
                                }
                            }
                            xmm12 = v258->f0x4_32;
                        }
                    }
                L_b154:
                    v260 = *(float_u *)local_208 / f32_max_x86(*(float_u *)(v250 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v250 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v260 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v260)), 0, 32),   &v261);
                    if ((uint8_t)r13 == 0) {
                        v262 = v_shuffle32x4((uint128_t)v255, (uint128_t)v255, 0, 0, 0, 0);
                    } else {
                        v262 = *(uint128_t *)(*(uint64_u *)&local_26c[4] + ((uint32_t)(v254 ^ 1) << 4));
                    }
                    v263 = (uint32_t)xmm12;
                    v264 = (uint32_t)v261;
                    v265 = v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v262), v262);
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 304) = v265;
                        if ((v254 & a1->f0x13f_8) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 304);
                        }
                    } else if (v252 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 304);
                    }
                    *(uint32_u *)v249 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v239);
                    *(uint32_u *)v248 = v235;
                    *(uint128_t *)(v25 + 304) = v265;
                    sub_144d9c130(v234);
                    v62 = *(ptr_u *)&local_1ec[4];
                }
            }
            *(ptr_u *)local_228 = local_26c;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7c60;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f75c0(a1, v62, local_228, local_260, local_248, local_208);
            v266 = *(uint32_u *)local_260;
            if (v266 >= 0) {
                v267 = *(uint32_u *)local_248;
                if (v267 < 0) {
                    *(uint64_u *)(v25 + 368) = 0xffffffff00000000;
                } else {
                    v268 = v62->f0x50_16;
                    v269 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                    *(ptr_u *)&local_26c[4] = v25 + 336;
                    v270 = a1->f0x10_64;
                    *(uint64_u *)&local_248[16] = v270;
                    v271 = (int64_t)v266 << 2;
                    v272 = *(uint32_u *)(v270 + v271);
                    do {
                        v273 = v268 >> 1;
                        v274 = (void *)v269 + (v273 << 4);
                        v275 = *(uint32_u *)v274;
                        v268 = v275 >= v272 ? v273 : ~v273 + v268;
                        v269 = (struct s_1439f4d50_41 *)(v275 < v272 ? (uint64_t)v274 + 16 : (uint64_t)v269);
                    } while ((int64_t)v268 > 0);
                    v276 = (struct s_1439f4d50_42 *)v269->f0x8_64;
                    v277 = v276->f0x34_32;
                    if (v277 == 0) {
                        v278 = v272;
                        v234 = 0;
                    } else {
                        v279 = (void *)v276->f0x38_64;
                        r13 = ((uint64_t)v277 << 3) + ((uint64_t)v277 << 4);
                        v234 = sub_144d9c140(4, r13);
                        if (v234 == 0) {
                            __trap("bp");
                        }
                        memcpy(v234, v279, r13);
                        v278 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v271);
                    }
                    v280 = v25 + 372;
                    v281 = v25 + 368;
                    v282 = v234 + (int64_t)v267 * 24;
                    v283 = *(uint32_u *)(v282 + 20);
                    v284 = (*(uint32_u *)v280 ^ v267) | (v278 ^ *(uint32_u *)v281);
                    v285 = *(uint32_u *)v282;
                    v286 = v284 == 0;
                    if (__builtin_expect(!!(v285 == 2), 0)) {
                        r13 = 0;
                        v287 = v283;
                    } else if (v285 != 0) {
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                        v287 = 0;
                    } else {
                        r13 = 0;
                        v287 = *(uint32_u *)(v282 + 16);
                    }
                    v288 = a1->f0xc0_32;
                    if (v288 == 0) {
                        xmm12 = v283;
                    } else {
                        v289 = (v266 << 8) | v267 | (*(uint32_u *)v26 << 16) | 0x7000000;
                        v290 = *(ptr_u *)(a1->f0xb8_64 + ((uint64_t)(v289 % v288) << 3));
                        if (v290 == NULL) {
                            xmm12 = v283;
                        } else {
                            v291 = v290;
                            for (;;) {
                                if (v289 == v291->f0x0_32) {
                                    v287 = v291->f0x4_32;
                                    break;
                                }
                                v291 = (struct s_1439f4d50_45 *)v291->f0x8_64;
                                if (v291 == NULL) break;
                            }
                            while (v289 != v290->f0x0_32) {
                                v290 = (struct s_1439f4d50_45 *)v290->f0x8_64;
                                if (v290 == NULL) {
                                    xmm12 = v283;
                                    goto L_b188;
                                }
                            }
                            xmm12 = v290->f0x4_32;
                        }
                    }
                L_b188:
                    v292 = *(float_u *)local_208 / f32_max_x86(*(float_u *)(v282 + 12), 1.1920929e-7f);
                    ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v282 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v292 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v292)), 0, 32),   &v293);
                    if ((uint8_t)r13 == 0) {
                        v294 = v_shuffle32x4((uint128_t)v287, (uint128_t)v287, 0, 0, 0, 0);
                    } else {
                        v294 = *(uint128_t *)(*(uint64_u *)&local_26c[4] + ((uint32_t)(v286 ^ 1) << 4));
                    }
                    v295 = (uint32_t)xmm12;
                    v296 = (uint32_t)v293;
                    v297 = v_fmuladd32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v294), v294);
                    if (a1->f0x13f_8 == 0) {
                        *(uint128_t *)(v25 + 352) = v297;
                        if ((v286 & a1->f0x13f_8) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 352);
                        }
                    } else if (v284 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_26c[4] = *(uint128_t *)(v25 + 352);
                    }
                    *(uint32_u *)v281 = *(uint32_u *)(*(uint64_u *)&local_248[16] + v271);
                    *(uint32_u *)v280 = v267;
                    *(uint128_t *)(v25 + 352) = v297;
                    sub_144d9c130(v234);
                    v62 = *(ptr_u *)&local_1ec[4];
                }
            }
            *(ptr_u *)local_228 = local_26c;
            *(ptr_u *)&local_228[8] = (void *)sub_1439f7cd0;
            *(ptr_u *)&local_228[16] = (void *)sub_140004380;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1439f75c0(a1, v62, local_228, local_260, local_248, local_208);
            v298 = *(uint32_u *)local_260;
            if (v298 < 0) goto continue_b231;
            v299 = *(uint32_u *)local_248;
            if (v299 < 0) {
                *(uint64_u *)(v25 + 416) = 0xffffffff00000000;
            } else {
                r13 = a1->f0x10_64;
                v300 = v62->f0x50_16;
                v301 = (struct s_1439f4d50_41 *)v62->f0x48_64;
                *(ptr_u *)&local_1ec[4] = v25 + 384;
                v302 = r13 + ((int64_t)v298 << 2);
                v303 = *(uint32_u *)v302;
                do {
                    v304 = v300 >> 1;
                    v305 = (void *)v301 + (v304 << 4);
                    v306 = *(uint32_u *)v305;
                    v300 = v306 >= v303 ? v304 : ~v304 + v300;
                    v301 = (struct s_1439f4d50_41 *)(v306 < v303 ? (uint64_t)v305 + 16 : (uint64_t)v301);
                } while ((int64_t)v300 > 0);
                v307 = (struct s_1439f4d50_42 *)v301->f0x8_64;
                v308 = v307->f0x44_32;
                if (v308 == 0) {
                    v309 = v303;
                    v310 = NULL;
                } else {
                    v311 = (void *)v307->f0x48_64;
                    v234 = ((uint64_t)v308 << 3) + ((uint64_t)v308 << 4);
                    v310 = (void *)sub_144d9c140(4, v234);
                    if (__builtin_expect(!!(v310 == NULL), 0)) {
                        __trap("bp");
                    }
                    memcpy(v310, v311, v234);
                    v309 = *(uint32_u *)v302;
                }
                v312 = v25 + 420;
                v313 = v25 + 416;
                v314 = v310 + (int64_t)v299 * 24;
                v315 = *(uint32_u *)(v314 + 20);
                v316 = (*(uint32_u *)v312 ^ v299) | (v309 ^ *(uint32_u *)v313);
                v317 = *(uint32_u *)v314;
                v318 = v316 == 0;
                if (v317 == 2) {
                    v319 = 0;
                    v320 = v315;
                } else if (v317 != 0) {
                    v319 = 1;
                    v320 = 0;
                } else {
                    v319 = 0;
                    v320 = *(uint32_u *)(v314 + 16);
                }
                v321 = a1->f0xd8_32;
                if (v321 == 0) {
                    xmm12 = v315;
                } else {
                    v322 = (v298 << 8) | v299 | (*(uint32_u *)v26 << 16) | 0x8000000;
                    v323 = *(ptr_u *)(a1->f0xd0_64 + ((uint64_t)(v322 % v321) << 3));
                    if (v323 == NULL) {
                        xmm12 = v315;
                    } else {
                        v324 = v323;
                        for (;;) {
                            if (v322 == v324->f0x0_32) {
                                v320 = v324->f0x4_32;
                                break;
                            }
                            v324 = (struct s_1439f4d50_46 *)v324->f0x8_64;
                            if (v324 == NULL) break;
                        }
                        while (v322 != v323->f0x0_32) {
                            v323 = (struct s_1439f4d50_46 *)v323->f0x8_64;
                            if (v323 == NULL) {
                                xmm12 = v315;
                                goto L_b222;
                            }
                        }
                        xmm12 = v323->f0x4_32;
                    }
                }
            L_b222:
                v325 = *(float_u *)local_208 / f32_max_x86(*(float_u *)(v314 + 12), 1.1920929e-7f);
                ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v314 + 4), ~(uint128_t)(uint32_t)-(int32_t)(v325 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v325)), 0, 32),   &v326);
                if (__builtin_expect(!!(v319 == 0), 1)) {
                    v327 = v_shuffle32x4((uint128_t)v320, (uint128_t)v320, 0, 0, 0, 0);
                } else {
                    v327 = *(uint128_t *)(*(uint64_u *)&local_1ec[4] + ((uint32_t)(v318 ^ 1) << 4));
                }
                v328 = (uint32_t)xmm12;
                v329 = (uint32_t)v326;
                v330 = v_fmuladd32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v327), v327);
                if (a1->f0x13f_8 == 0) {
                    *(uint128_t *)(v25 + 400) = v330;
                    if (__builtin_expect(!!((v318 & a1->f0x13f_8) == 0), 0)) {
                        *(uint128_t *)*(uint64_u *)&local_1ec[4] = *(uint128_t *)(v25 + 400);
                    }
                } else if (v316 != 0) {
                    *(uint128_t *)*(uint64_u *)&local_1ec[4] = *(uint128_t *)(v25 + 400);
                }
                *(uint32_u *)v313 = *(uint32_u *)v302;
                *(uint32_u *)v312 = v299;
                *(uint128_t *)(v25 + 400) = v330;
                sub_144d9c130(v310);
            }
        continue_b231:
            v331 = a1->f0x134_32;
            v332 = v25 + 64;
            v22 = *(uint64_u *)&local_1ec[20] + 1;
            *(uint128_t *)v332 = v_fmul32x4(v_shuffle32x4(v331, v331, 0, 0, 0, 0), *(uint128_u *)v332);
            v333 = a1->f0x134_32;
            v334 = v25 + 160;
            *(uint128_t *)v334 = v_fmul32x4(v_shuffle32x4(v333, v333, 0, 0, 0, 0), *(uint128_u *)v334);
            v7 = a1->f0x144_32;
        } while (v22 < v7);
    }
    if ((uint32_t)v7 == 0) {
        v21 = 0;
    } else {
        *(uint64_u *)&local_1ec[4] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_1ec[12] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_1ec[20] = 0x3f0000003f000000;
        *(uint64_u *)&local_1ec[28] = 0x3f0000003f000000;
        *(uint64_u *)&local_248[16] = 0x100000001;
        *(uint64_u *)&local_248[24] = 0x100000001;
        v335 = 0;
        v336 = 516;
        do {
            v335 = v335 + 1;
            v337 = a1->f0x148_64 + v336;
            v338 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(v337 - 260));
            v339 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + ((uint64_t)*(uint32_u *)v337 << 3));
            v340 = v_fmul32x4(v338, v338);
            v341 = v_shuffle32x4(v338, v338, 3, 3, 7, 7);
            v342 = v_fmuladd32x4(v338, v341, v_fmul32x4(v_shuffle32x4(v338, v338, 1, 0, 4, 4), v_shuffle32x4(v338, v338, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v343 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v342, v342)));
            v344 = rsqrtps(v343);
            v345 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v342, v342, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v346 = v_shuffle32x4(0, v345, 4, 1, 2, 3);
            v347 = v_select32x4(v346, v341, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v340, v340, 1, 1, 5, 5), v340)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v343) & v_fmul32x4(v343, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v343, v_fmul32x4(v344, v344)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v344, v344)), 0, 5, 2, 3));
            v348 = (uint32_t)v338;
            v349 = v_select32x4(v346, v_shuffle32x4(v348, v348, 0, 0, 0, 0), v342);
            v350 = rcpps(v347);
            v351 = v347 ^ u128(0x8000000080000000, 0x8000000080000000);
            v352 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v347, v350, u128(0xbf800000bf800000, 0xbf800000bf800000))), v350, v350), v349);
            v353 = rcpps(v352);
            v354 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v352 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v355 = v_select32x4(v354, v_fmuladd32x4(v_fmuladd32x4(v352, v353, u128(0xbf800000bf800000, 0xbf800000bf800000)), v353, v_fneg32x4(v353)), v352);
            v356 = v_fmul32x4(v355, v355);
            v357 = v_fmul32x4(v356, v356);
            v358 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v357, v357), v355), v_fmuladd32x4(v356, v_fmuladd32x4(v356, v_fmuladd32x4(v356, v_fmuladd32x4(v356, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v356, v355), v_fmuladd32x4(v356, v_fmuladd32x4(v356, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v354 & ((v352 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1ec[4]), v355)));
            v359 = (void *)(v337 - 84);
            *(uint64_u *)v359 = 0x3f800000;
            *(uint64_u *)(v359 + 8) = 0;
            v360 = (void *)(v337 - 68);
            *(uint64_u *)v360 = 0x3f80000000000000;
            *(uint64_u *)(v360 + 8) = 0;
            v361 = (void *)(v337 - 52);
            *(uint64_u *)v361 = 0;
            *(uint64_u *)(v361 + 8) = 0x3f800000;
            v362 = (void *)(v337 - 36);
            *(uint128_t *)v362 = 0;
            v363 = v_shuffle32x4(v_fmuladd32x4(v_select32x4(v345, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v347, v351), v_select32x4(v_fcmp_olt32x4(0, v349), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v347, v351), v_fadd32x4(v358, v_select32x4(v_fcmp_olt32x4(v349, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v358)), v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v339 + 32))), 0, 0, 1, 2, 7);
            v364 = v_fmul32x4(v363, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v365 = v_ftosi_rtz32x4(v_fadd32x4(v364, (v364 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1ec[20]));
            v366 = v_sitof32x4(v365);
            v367 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v366, v_fmuladd32x4(v366, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v363));
            v368 = v_fmul32x4(v367, v367);
            v369 = v_fmuladd32x4(v368, v_fmuladd32x4(v368, v_fmuladd32x4(v368, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v370 = v_fmuladd32x4(v_fmul32x4(v368, v367), v_fmuladd32x4(v368, v_fmuladd32x4(v368, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v367);
            v371 = v365 & *(uint128_u *)&local_248[16];
            v372 = v_select32x4(v_eq32x4(v371, 0), v370, v369);
            v373 = v_select32x4(v_sub32x4(0, v371), v370, v369);
            v374 = v_select32x4(v_eq32x4(v365 & u128(0x200000002, 0x200000002), 0), v372, v372 ^ u128(0x8000000080000000, 0x8000000080000000));
            v375 = v_select32x4(v_eq32x4(v_sub32x4(v365, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v373, v373 ^ u128(0x8000000080000000, 0x8000000080000000));
            v376 = v374 ^ u128(0x8000000080000000, 0x8000000080000000);
            v377 = v_shuffle32x4(v375, v374, 2, 6, 3, 7);
            v378 = (uint32_t)v374;
            v379 = v_shuffle32x4(v378, v378, 0, 0, 0, 0);
            v380 = (uint32_t)v375;
            v381 = v_shuffle32x4(v380, v380, 0, 0, 0, 0);
            v382 = v_fmul32x4(v377, v_shuffle32x4(v374, v375, 1, 1, 5, 4));
            v383 = v_fmul32x4(v377, v_shuffle32x4(v375, v376, 1, 1, 5, 4));
            v384 = v_shuffle32x4(v_shuffle32x4(v376, v375, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            *(uint128_t *)v359 = v383;
            v385 = v_fmuladd32x4(v384, v381, v_fmul32x4(v382, v379));
            v386 = v_fmuladd32x4(v_fneg32x4(v379), v384, v_fmul32x4(v382, v381));
            *(uint128_t *)v360 = v385;
            *(uint128_t *)v361 = v386;
            v387 = v339->f0x30_32;
            v388 = v_fmul32x4(v_shuffle32x4(v387, v387, 0, 0, 0, 0), *(uint128_u *)(v337 - 212));
            v389 = v_fmul32x4(v383, v388);
            v390 = v_fmul32x4(v385, v388);
            v391 = v_fmul32x4(v386, v388);
            *(uint128_t *)v359 = v389;
            *(uint128_t *)v360 = v390;
            *(uint128_t *)v361 = v391;
            v392 = v_fadd32x4(*(uint128_t *)((void *)v339 + 16), *(uint128_u *)(v337 - 308));
            v393 = (uint32_t)v389;
            *(uint128_t *)v362 = v392;
            v394 = *(uint128_t *)((void *)a1 + 240);
            v395 = *(uint128_t *)((void *)a1 + 256);
            v396 = (uint32_t)v390;
            v397 = (uint32_t)v391;
            v398 = (uint32_t)v392;
            v399 = *(uint128_t *)((void *)a1 + 272);
            v400 = v_fmuladd32x4(v399, v_shuffle32x4(v392, v392, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v392, v392, 1, 1, 5, 5), v_fmuladd32x4(v394, v_shuffle32x4(v398, v398, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 288))));
            *(uint128_t *)v359 = v_fmuladd32x4(v399, v_shuffle32x4(v389, v389, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v389, v389, 1, 1, 5, 5), v_fmul32x4(v394, v_shuffle32x4(v393, v393, 0, 0, 0, 0))));
            *(uint128_t *)v360 = v_fmuladd32x4(v399, v_shuffle32x4(v390, v390, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v390, v390, 1, 1, 5, 5), v_fmul32x4(v394, v_shuffle32x4(v396, v396, 0, 0, 0, 0))));
            *(uint128_t *)v361 = v_fmuladd32x4(v399, v_shuffle32x4(v391, v391, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v391, v391, 1, 1, 5, 5), v_fmul32x4(v394, v_shuffle32x4(v397, v397, 0, 0, 0, 0))));
            *(uint128_t *)v362 = v400;
            v21 = a1->f0x144_32;
            v336 = v336 + 528;
        } while (v335 < v21);
    }
L_b239:
    qsort(a1->f0x148_64, v21, 528, sub_1439f7d40);
    v401 = a1->f0x138_f32;
    if (a1->f0x13e_8 == 0) {
        v402 = (uint128_t)as_u32(v401);
    } else {
        v403 = f32_fma(a1->f0x130_f32, *(float_u *)&g_14abbef4c, v401);
        a1->f0x138_f32 = v403;
        v402 = (uint128_t)as_u32(v403);
    }
    if (a1->f0x13c_8 == 1) {
        v404 = a1->f0x30_32;
        v405 = fmodf(v401, v404);
        a1->f0x13d_8 = as_f32((uint32_t)v405) > as_f32((uint32_t)as_u128(fmodf(v402, v404)));
    }
    a1->f0x34_32 = a1->f0x38_32;
    a1->f0x13f_8 = 1;
    return;
}

void sub_1439f6f00(int32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1439f4620((uint32_t)a1, 0, a2, (a4 & 0xffffffffffffff00) | 1); return;
}

int8_t sub_1439f6f10(struct s_1439f6f10_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1439f6f10_32 *v1;
    uint32_t v2, v3;
    struct s_1439f6f10_34 *v4;

    v1 = (struct s_1439f6f10_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (a2 << 8) | a3 | (*(uint32_u *)(a1->f0x8_64 + 516) << 16);
    v4 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v3 % v2) << 3));
    if (v4 == NULL) {
        return 0;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_1439f6f10_34 *)v4->f0x8_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    *(uint32_u *)a4 = v4->f0x4_32;
    return 1;
}

struct s_1439f6f70_0 *sub_1439f6f70(struct s_1439f6f70_0 *a1, uint64_t a2, struct s_1439f6f70_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x54_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x58_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void sub_1439f6fe0(struct s_1439f6fe0_0 *a1, struct s_1439f6fe0_1 *a2, struct s_1439f6fe0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v10, v15, v22, v25, v31, v33, v35, v59, v65, v69, v73, v74, v75, v77, v79, v93;
    uint64_t v2, v3, v4, v5, v9, v11, v13, v17, v19, v23, v26, v28, v32, v34, v39, v46, v48, v49, v55,
        v57, v58, v60, v62, v66, v67, v68, v71, v72, v81, v82, v84, v85, v86, v94;
    float v6, v16, v37, v38, v41, v42, v51, v53, v54, v87;
    uint128_t v7, v88, v90, v91, v92;
    struct s_1439f6fe0_32 *v8;
    struct s_1439f6fe0_33 *v12;
    void *v14, *v20, *v29, *v36, *v45, *v50, *v56, *v63;
    struct s_1439f6fe0_35 *v18, *v21, *v27, *v30, *v61, *v64;
    bool v24, v43, v52, v76;
    uint8_t v40, v44, v47, v78;
    struct s_1439f6fe0_37 *v70;
    struct s_1439f6fe0_38 *v80;
    struct s_1439f6fe0_39 *v83;
    struct s_1439f6fe0_40 *v89;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[24];
    uint8_t local_b8[32];

    v1 = a1->f0xc_32;
    *(ptr_u *)&local_d0[16] = a4;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    *(ptr_u *)&local_b8[24] = a3;
    v4 = v1 - 1;
    local_dc = 0xffffffff;
    *(ptr_u *)&local_b8[16] = a2;
    v5 = 0;
    v6 = 0.0f;
    v7 = 0;
    for (;;) {
        v8 = (struct s_1439f6fe0_32 *)a1->f0x0_64;
        v9 = v5 << 2;
        v10 = *(uint32_u *)(a1->f0x10_64 + v9);
        v11 = v8->f0x28_16;
        v12 = (struct s_1439f6fe0_33 *)v8->f0x20_64;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_1439f6fe0_33 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        v16 = *(float_u *)(v12->f0x8_64 + 4);
        v17 = a2->f0x50_16;
        v18 = (struct s_1439f6fe0_35 *)a2->f0x48_64;
        do {
            v19 = v17 >> 1;
            v20 = (void *)v18 + (v19 << 4);
            v21 = v20 + 16;
            v22 = *(uint32_u *)v20;
            v17 = v22 >= v10 ? v19 : ~v19 + v17;
            v18 = v22 < v10 ? v21 : v18;
        } while ((int64_t)v17 > 0);
        v23 = v18->f0x8_64;
        v24 = v2 == 0;
        if (v24) {
            ((fn_t)v3)(local_d0, v23, v23, v21);
        } else {
            ((fn_t)v3)(local_d0, v2, v23, v21);
        }
        if (v5 == v4) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v25 = *(uint32_u *)(a1->f0x10_64 + v9 + 4);
            v27 = (struct s_1439f6fe0_35 *)a2->f0x48_64;
            v26 = a2->f0x50_16;
            do {
                v28 = v26 >> 1;
                v29 = (void *)v27 + (v28 << 4);
                v30 = v29 + 16;
                v31 = *(uint32_u *)v29;
                v26 = v31 >= v25 ? v28 : ~v28 + v26;
                v27 = v31 < v25 ? v30 : v27;
            } while ((int64_t)v26 > 0);
            v32 = v27->f0x8_64;
            if (v24) {
                ((fn_t)v3)(local_b8, v32, v32, v30);
            } else {
                ((fn_t)v3)(local_b8, v2, v32, v30);
            }
            v33 = *(uint32_u *)&local_b8[4];
            *(uint32_u *)&local_b8[4] = 0;
            v34 = *(uint64_u *)&local_b8[8];
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v33 == 0);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        }
        v35 = *(uint32_u *)&local_d0[4];
        v36 = *(ptr_u *)&local_d0[8];
        v37 = v16 + v6;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            if (v36 != NULL) {
                sub_144d9c130(v36);
            }
        } else {
            v38 = a1->f0x3c_f32;
            v39 = v35 - 1;
            v40 = 1;
            v41 = v6 + f32_min_x86(*(float_u *)(v36 + 12), v16 - v6);
            v42 = v41;
            v43 = v37 > v38;
            v44 = v35 == 1;
            if (__builtin_expect(!!(v41 > v38), 0)) {
                v45 = v36;
                v46 = 0;
            } else {
                v47 = (uint8_t)rbp | v43;
                rbp = (rbp & 0xffffffffffffff00) | v47;
                if ((v44 & v47) == 0) {
                    v48 = v39 - 1;
                    v49 = (uint64_t)v35 - 1;
                    v46 = 0;
                    v50 = v36;
                    while (v49 != v46) {
                        v51 = v42 + *(float_u *)(v50 + 8);
                        v6 = v51;
                        v52 = v48 == v46;
                        v45 = v50 + 24;
                        v46 = v46 + 1;
                        v53 = v51 + f32_min_x86(*(float_u *)(v50 + 36), v16 - v51);
                        v42 = v53;
                        if (v53 > v38 || (v52 & v47) != 0) {
                            v40 = v46 < v35;
                            goto L_b29;
                        }
                        v50 = v45;
                    }
                    *(uint32_u *)&local_d0[4] = 0;
                    sub_144d9c130(v36);
                    a2 = *(ptr_u *)&local_b8[16];
                    goto continue_b30;
                }
                v45 = v36;
                v46 = 0;
            }
        L_b29:
            v54 = v6 + *(float_u *)(v45 + 8);
            *(uint32_u *)&local_d0[4] = 0;
            v7 = (uint128_t)as_u32(f32_max_x86(v38 - v54, 0.0f));
            sub_144d9c130(v36);
            local_dc = v46;
            a2 = *(ptr_u *)&local_b8[16];
            if (v40 != 0) break;
        }
    continue_b30:
        v55 = v5 + 1;
        if (v55 < a1->f0xc_32) {
            v5 = v55;
            v6 = v37;
        } else {
            break;
        }
    }
    v56 = *(ptr_u *)&local_b8[24];
    if ((int32_t)v5 < 0) {
        return;
    }
    if ((int32_t)local_dc < 0) {
        *(uint64_u *)(*(uint64_u *)&local_d0[16] + 32) = 0xffffffff00000000;
    } else {
        v57 = (uint32_t)v5;
        v58 = a1->f0x10_64 + (v57 << 2);
        v59 = *(uint32_u *)v58;
        v60 = a2->f0x50_16;
        v61 = (struct s_1439f6fe0_35 *)a2->f0x48_64;
        do {
            v62 = v60 >> 1;
            v63 = (void *)v61 + (v62 << 4);
            v64 = v63 + 16;
            v65 = *(uint32_u *)v63;
            v60 = v65 >= v59 ? v62 : ~v62 + v60;
            v61 = v65 < v59 ? v64 : v61;
        } while ((int64_t)v60 > 0);
        v66 = v61->f0x8_64;
        v67 = *(uint64_u *)v56;
        v68 = *(uint64_u *)(v56 + 8);
        if (v67 == 0) {
            ((fn_t)v68)(local_d0, v66, v66, v64);
        } else {
            ((fn_t)v68)(local_d0, v67, v66, v64);
        }
        v69 = local_dc;
        v70 = *(ptr_u *)&local_d0[16];
        v71 = (uint64_t)v69 * 24;
        v72 = *(uint64_u *)&local_d0[8] + v71;
        v73 = *(uint32_u *)(v72 + 20);
        v74 = (v70->f0x24_32 ^ v69) | (*(uint32_u *)v58 ^ v70->f0x20_32);
        local_d4 = v73;
        v75 = *(uint32_u *)v72;
        v76 = v74 == 0;
        if (v75 == 0) {
            v77 = *(uint32_u *)(v72 + 16);
            local_d8 = v77;
            v78 = 0;
        } else if (v75 == 2) {
            v79 = v73;
            local_d8 = v79;
            v78 = 0;
        } else {
            local_d8 = 0;
            v78 = 1;
        }
        v80 = (struct s_1439f6fe0_38 *)a5;
        v81 = v80->f0x0_64;
        v82 = v80->f0x8_64;
        if (v81 == 0) {
            ((fn_t)v82)(v57, local_dc, &local_d8, v69);
        } else {
            ((fn_t)v82)(v81, v57, local_dc, &local_d8);
        }
        v83 = (struct s_1439f6fe0_39 *)a5;
        v84 = v83->f0x0_64;
        v85 = v83->f0x8_64;
        if (v84 == 0) {
            ((fn_t)v85)(v57, local_dc, &local_d4);
        } else {
            ((fn_t)v85)(v84, v57, local_dc, &local_d4);
        }
        v86 = *(uint64_u *)&local_d0[8] + v71;
        v87 = as_f32((uint32_t)v7) / f32_max_x86(*(float_u *)(v86 + 12), 1.1920929e-7f);
        ((void (*)(FD_ANYARGS))sub_1439f78a0)(*(uint32_u *)(v86 + 4), ~insert128(v7, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v87)), 0, 32),   &v88);
        v89 = *(ptr_u *)&local_d0[16];
        if (v78 == 0) {
            sub_1439f8090(local_b8, &local_d8);
            v90 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)*(uint32_u *)local_b8, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        } else {
            v90 = *(uint128_t *)((void *)v89 + ((uint32_t)(v76 ^ 1) << 4));
        }
        sub_1439f8090(local_b8, &local_d4);
        v91 = (uint32_t)v88;
        v92 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_sitof32x4(pshufb((uint128_t)*(uint32_u *)local_b8, u128(0x8080800080808002, 0x8080800180808000)))), u128(0x3b8080813b808081, 0x3b8080813b808081), v90), v90);
        if (a1->f0x13f_8 == 0) {
            *(uint128_t *)((void *)v89 + 16) = v92;
            if (__builtin_expect(!!((v76 & a1->f0x13f_8) == 0), 0)) {
                *(uint128_t *)v89 = *(uint128_t *)((void *)v89 + 16);
            }
        } else if (v74 != 0) {
            *(uint128_t *)v89 = *(uint128_t *)((void *)v89 + 16);
        }
        v93 = local_dc;
        v89->f0x20_32 = *(uint32_u *)v58;
        v89->f0x24_32 = v93;
        *(uint128_t *)((void *)v89 + 16) = v92;
        *(uint32_u *)&local_d0[4] = 0;
        v94 = *(uint64_u *)&local_d0[8];
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    }
    return;
}

struct s_1439f7550_0 *sub_1439f7550(struct s_1439f7550_0 *a1, uint64_t a2, struct s_1439f7550_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x74_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x78_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void sub_1439f75c0(struct s_1439f75c0_0 *a1, struct s_1439f75c0_1 *a2, struct s_1439f75c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t rbp;
    void *v1, *v2, *v13, *v19, *v29, *v39, *v47, *v52;
    uint32_t v3, v9, v14, v21, v25, v31, v35, v38;
    uint64_t v4, v5, v8, v10, v12, v16, v18, v22, v23, v24, v26, v28, v32, v33, v34, v36, v41, v46, v49,
        v50;
    float v6, v15, v37, v40, v43, v51, v53, v55;
    struct s_1439f75c0_32 *v7;
    struct s_1439f75c0_33 *v11;
    struct s_1439f75c0_35 *v17, *v20, *v27, *v30;
    uint8_t v42, v48;
    bool v44, v45, v54;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = (struct s_1439f75c0_32 *)a1->f0x0_64;
        v8 = v5 << 2;
        v9 = *(uint32_u *)(a1->f0x10_64 + v8);
        v10 = v7->f0x28_16;
        v11 = (struct s_1439f75c0_33 *)v7->f0x20_64;
        do {
            v12 = v10 >> 1;
            v13 = (void *)v11 + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_1439f75c0_33 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        v15 = *(float_u *)(v11->f0x8_64 + 4);
        v16 = a2->f0x50_16;
        v17 = (struct s_1439f75c0_35 *)a2->f0x48_64;
        do {
            v18 = v16 >> 1;
            v19 = (void *)v17 + (v18 << 4);
            v20 = v19 + 16;
            v21 = *(uint32_u *)v19;
            v16 = v21 >= v9 ? v18 : ~v18 + v16;
            v17 = v21 < v9 ? v20 : v17;
        } while ((int64_t)v16 > 0);
        v22 = v17->f0x8_64;
        v23 = a3->f0x0_64;
        v24 = a3->f0x8_64;
        if (v23 == 0) {
            ((fn_t)v24)(local_a8, v22, v22, v20);
        } else {
            ((fn_t)v24)(local_a8, v23, v22, v20);
        }
        if (v5 == v4) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v25 = *(uint32_u *)(a1->f0x10_64 + v8 + 4);
            v27 = (struct s_1439f75c0_35 *)a2->f0x48_64;
            v26 = a2->f0x50_16;
            do {
                v28 = v26 >> 1;
                v29 = (void *)v27 + (v28 << 4);
                v30 = v29 + 16;
                v31 = *(uint32_u *)v29;
                v26 = v31 >= v25 ? v28 : ~v28 + v26;
                v27 = v31 < v25 ? v30 : v27;
            } while ((int64_t)v26 > 0);
            v32 = v27->f0x8_64;
            v33 = a3->f0x0_64;
            v34 = a3->f0x8_64;
            if (v33 == 0) {
                ((fn_t)v34)(local_98, v32, v32, v30);
            } else {
                ((fn_t)v34)(local_98, v33, v32, v30);
            }
            v35 = *(uint32_u *)&local_98[4];
            *(uint32_u *)&local_98[4] = 0;
            v36 = *(uint64_u *)&local_98[8];
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v35 == 0);
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        }
        *(uint32_u *)a4 = v5;
        v37 = v15 + v6;
        v38 = *(uint32_u *)&local_a8[4];
        v39 = *(ptr_u *)&local_a8[8];
        if (v38 == 0) {
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
        } else {
            v40 = a1->f0x3c_f32;
            v41 = v38 - 1;
            v42 = 1;
            v43 = f32_min_x86(*(float_u *)(v39 + 12), v15 - v6) + v6;
            v44 = v37 > v40;
            v45 = v38 == 1;
            if (__builtin_expect(!!(v43 > v40), 0)) {
                v46 = 0;
                v47 = v39;
            } else {
                v48 = (uint8_t)rbp | v44;
                rbp = (rbp & 0xffffffffffffff00) | v48;
                if ((v45 & v48) == 0) {
                    v49 = v41 - 1;
                    v50 = (uint64_t)v38 - 1;
                    v46 = 0;
                    v51 = v43;
                    v52 = v39;
                    while (v50 != v46) {
                        v53 = v51 + *(float_u *)(v52 + 8);
                        v6 = v53;
                        v54 = v49 == v46;
                        v47 = v52 + 24;
                        v46 = v46 + 1;
                        v55 = f32_min_x86(*(float_u *)(v52 + 36), v15 - v53) + v53;
                        if (__builtin_expect(!!(v55 > v40 || (v54 & v48) != 0), 1)) {
                            v42 = v46 < v38;
                            goto L_b30;
                        }
                        v51 = v55;
                        v52 = v47;
                    }
                    *(uint32_u *)&local_a8[4] = 0;
                    sub_144d9c130(v39);
                    r15 = v42;
                    goto continue_b31;
                }
                v46 = 0;
                v47 = v39;
            }
        L_b30:
            *(uint32_u *)a5 = v46;
            *(float_u *)a6 = f32_max_x86(v40 - (v6 + *(float_u *)(v47 + 8)), 0.0f);
            *(uint32_u *)&local_a8[4] = 0;
            sub_144d9c130(v39);
            if (v42 != 0) break;
            r15 = v42;
        }
    continue_b31:
        v5 = v5 + 1;
        v6 = v37;
    } while (v5 < a1->f0xc_32);
    return;
}

void sub_1439f78a0(int32_t a1, uint128_t a2)
{
    uint128_t v1;
    uint8_t local_20[32];

    *(uint32_u *)local_20 = 0;
    v1 = *(uint128_t *)(g_1491609f0 + ((int64_t)a1 << 4));
    *(uint128_u *)&local_20[4] = v_shuffle32x4(v1, 0x3f800000, 0, 2, 4, 5);
    *(uint64_u *)&local_20[20] = v_shuffle32x4(v1, v1, 1, 3, 6, 7);
    *(uint32_u *)&local_20[28] = 0x3f800000;
    sub_1428ebdd0(local_20, a2);
    return;
}

int8_t sub_1439f78f0(struct s_1439f78f0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1439f78f0_32 *v1;
    uint32_t v2, v3;
    struct s_1439f78f0_34 *v4;

    v1 = (struct s_1439f78f0_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (a2 << 8) | a3 | (*(uint32_u *)(a1->f0x8_64 + 516) << 16) | 0x1000000;
    v4 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v3 % v2) << 3));
    if (v4 == NULL) {
        return 0;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_1439f78f0_34 *)v4->f0x8_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    *(uint32_u *)a4 = v4->f0x4_32;
    return 1;
}

struct s_1439f7950_0 *sub_1439f7950(struct s_1439f7950_0 *a1, uint64_t a2, struct s_1439f7950_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x64_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x68_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

struct s_1439f79c0_0 *sub_1439f79c0(struct s_1439f79c0_0 *a1, uint64_t a2, struct s_1439f79c0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x84_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x88_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void sub_1439f7a30(struct s_1439f7a30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1439f7a30_32 *v1;
    uint32_t v2, v3;
    struct s_1439f7a30_34 *v4;

    v1 = (struct s_1439f7a30_32 *)a1->f0x0_64;
    v2 = v1->f0x78_32;
    if (v2 == 0) {
        return;
    }
    v3 = (a2 << 8) | a3 | (*(uint32_u *)(a1->f0x8_64 + 516) << 16) | 0x4000000;
    v4 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(v3 % v2) << 3));
    if (v4 == NULL) {
        return;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_1439f7a30_34 *)v4->f0x20_64;
        if (v4 == NULL) {
            return;
        }
    }
    *(uint128_t *)a4 = *(uint128_t *)((void *)v4 + 16);
    return;
}

struct s_1439f7aa0_0 *sub_1439f7aa0(struct s_1439f7aa0_0 *a1, uint64_t a2, struct s_1439f7aa0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v2 = (void *)a3->f0x8_64;
        v4 = (void *)sub_144d9c140(16, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void sub_1439f7b10(struct s_1439f7b10_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1439f7b10_32 *v1;
    uint32_t v2, v3;
    struct s_1439f7b10_34 *v4;

    v1 = (struct s_1439f7b10_32 *)a1->f0x0_64;
    v2 = v1->f0x90_32;
    if (v2 == 0) {
        return;
    }
    v3 = (a2 << 8) | a3 | (*(uint32_u *)(a1->f0x8_64 + 516) << 16) | 0x5000000;
    v4 = *(ptr_u *)(v1->f0x88_64 + ((uint64_t)(v3 % v2) << 3));
    if (v4 == NULL) {
        return;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_1439f7b10_34 *)v4->f0x20_64;
        if (v4 == NULL) {
            return;
        }
    }
    *(uint128_t *)a4 = *(uint128_t *)((void *)v4 + 16);
    return;
}

struct s_1439f7b80_0 *sub_1439f7b80(struct s_1439f7b80_0 *a1, uint64_t a2, struct s_1439f7b80_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x14_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v2 = (void *)a3->f0x18_64;
        v4 = (void *)sub_144d9c140(16, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

struct s_1439f7bf0_0 *sub_1439f7bf0(struct s_1439f7bf0_0 *a1, uint64_t a2, struct s_1439f7bf0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x24_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x28_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

struct s_1439f7c60_0 *sub_1439f7c60(struct s_1439f7c60_0 *a1, uint64_t a2, struct s_1439f7c60_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x34_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x38_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

struct s_1439f7cd0_0 *sub_1439f7cd0(struct s_1439f7cd0_0 *a1, uint64_t a2, struct s_1439f7cd0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a3->f0x44_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a3->f0x48_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

int32_t sub_1439f7d40(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    v1 = local_28;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a1 + 480));
    v3 = v_fsub32x4(v1, *(uint128_u *)(a2 + 480));
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (uint32_t)-(int32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) | 1;
}

void sub_1439f7db0(struct s_1439f7db0_0 *a1, struct s_1439f7db0_1 *a2, struct s_1439f7db0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t rbp;
    void *v1, *v2, *v13, *v19, *v29, *v39, *v47, *v52;
    uint32_t v3, v9, v14, v21, v25, v31, v35, v38;
    uint64_t v4, v5, v8, v10, v12, v16, v18, v22, v23, v24, v26, v28, v32, v33, v34, v36, v41, v46, v49,
        v50;
    float v6, v15, v37, v40, v43, v51, v53, v55;
    struct s_1439f7db0_32 *v7;
    struct s_1439f7db0_33 *v11;
    struct s_1439f7db0_35 *v17, *v20, *v27, *v30;
    uint8_t v42, v48;
    bool v44, v45, v54;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = (struct s_1439f7db0_32 *)a1->f0x0_64;
        v8 = v5 << 2;
        v9 = *(uint32_u *)(a1->f0x10_64 + v8);
        v10 = v7->f0x28_16;
        v11 = (struct s_1439f7db0_33 *)v7->f0x20_64;
        do {
            v12 = v10 >> 1;
            v13 = (void *)v11 + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_1439f7db0_33 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        v15 = *(float_u *)(v11->f0x8_64 + 4);
        v16 = a2->f0x50_16;
        v17 = (struct s_1439f7db0_35 *)a2->f0x48_64;
        do {
            v18 = v16 >> 1;
            v19 = (void *)v17 + (v18 << 4);
            v20 = v19 + 16;
            v21 = *(uint32_u *)v19;
            v16 = v21 >= v9 ? v18 : ~v18 + v16;
            v17 = v21 < v9 ? v20 : v17;
        } while ((int64_t)v16 > 0);
        v22 = v17->f0x8_64;
        v23 = a3->f0x0_64;
        v24 = a3->f0x8_64;
        if (v23 == 0) {
            ((fn_t)v24)(local_a8, v22, v22, v20);
        } else {
            ((fn_t)v24)(local_a8, v23, v22, v20);
        }
        if (v5 == v4) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v25 = *(uint32_u *)(a1->f0x10_64 + v8 + 4);
            v27 = (struct s_1439f7db0_35 *)a2->f0x48_64;
            v26 = a2->f0x50_16;
            do {
                v28 = v26 >> 1;
                v29 = (void *)v27 + (v28 << 4);
                v30 = v29 + 16;
                v31 = *(uint32_u *)v29;
                v26 = v31 >= v25 ? v28 : ~v28 + v26;
                v27 = v31 < v25 ? v30 : v27;
            } while ((int64_t)v26 > 0);
            v32 = v27->f0x8_64;
            v33 = a3->f0x0_64;
            v34 = a3->f0x8_64;
            if (v33 == 0) {
                ((fn_t)v34)(local_98, v32, v32, v30);
            } else {
                ((fn_t)v34)(local_98, v33, v32, v30);
            }
            v35 = *(uint32_u *)&local_98[4];
            *(uint32_u *)&local_98[4] = 0;
            v36 = *(uint64_u *)&local_98[8];
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v35 == 0);
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        }
        *(uint32_u *)a4 = v5;
        v37 = v15 + v6;
        v38 = *(uint32_u *)&local_a8[4];
        v39 = *(ptr_u *)&local_a8[8];
        if (v38 == 0) {
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
        } else {
            v40 = a1->f0x3c_f32;
            v41 = v38 - 1;
            v42 = 1;
            v43 = f32_min_x86(*(float_u *)(v39 + 12), v15 - v6) + v6;
            v44 = v37 > v40;
            v45 = v38 == 1;
            if (__builtin_expect(!!(v43 > v40), 0)) {
                v46 = 0;
                v47 = v39;
            } else {
                v48 = (uint8_t)rbp | v44;
                rbp = (rbp & 0xffffffffffffff00) | v48;
                if ((v45 & v48) == 0) {
                    v49 = v41 - 1;
                    v50 = (uint64_t)v38 - 1;
                    v46 = 0;
                    v51 = v43;
                    v52 = v39;
                    while (v50 != v46) {
                        v53 = v51 + *(float_u *)(v52 + 8);
                        v6 = v53;
                        v54 = v49 == v46;
                        v47 = v52 + 48;
                        v46 = v46 + 1;
                        v55 = f32_min_x86(*(float_u *)(v52 + 60), v15 - v53) + v53;
                        if (__builtin_expect(!!(v55 > v40 || (v54 & v48) != 0), 1)) {
                            v42 = v46 < v38;
                            goto L_b30;
                        }
                        v51 = v55;
                        v52 = v47;
                    }
                    *(uint32_u *)&local_a8[4] = 0;
                    sub_144d9c130(v39);
                    r15 = v42;
                    goto continue_b31;
                }
                v46 = 0;
                v47 = v39;
            }
        L_b30:
            *(uint32_u *)a5 = v46;
            *(float_u *)a6 = f32_max_x86(v40 - (v6 + *(float_u *)(v47 + 8)), 0.0f);
            *(uint32_u *)&local_a8[4] = 0;
            sub_144d9c130(v39);
            if (v42 != 0) break;
            r15 = v42;
        }
    continue_b31:
        v5 = v5 + 1;
        v6 = v37;
    } while (v5 < a1->f0xc_32);
    return;
}

void sub_1439f8090(void *a1, void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a1, *(uint32_u *)a2); return;
}

int32_t sub_1439f80c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    v1 = local_28;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a1 + 288));
    v3 = v_fsub32x4(v1, *(uint128_u *)(a2 + 288));
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (uint32_t)-(int32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) | 1;
}

struct s_1439f8130_0 *sub_1439f8130(struct s_1439f8130_0 *a1, struct s_1439f8130_1 *a2)
{
    bool v1;
    uint32_t v2, v7, v10, v12, v22, v24, v34, v36, v46, v48, v58, v60, v70, v72, v82, v84, v96;
    void *v3, *v8, *v20, *v32, *v44, *v56, *v68, *v80, *v92, *v98;
    uint64_t v4, v5, v6, v9, v11, v15, v17, v18, v23, v27, v29, v30, v35, v39, v41, v42, v47, v51, v53,
        v54, v59, v63, v65, v66, v71, v75, v77, v78, v83, v87, v89, v90, v97, v99, v100;
    struct s_1439f8130_32 *v13, *v14;
    int32_t v16, v28, v40, v52, v64, v76, v88;
    struct s_1439f8130_33 *v19;
    struct s_1439f8130_34 *v21;
    struct s_1439f8130_35 *v25, *v26;
    struct s_1439f8130_45 *v31;
    struct s_1439f8130_46 *v33;
    struct s_1439f8130_36 *v37, *v38;
    struct s_1439f8130_37 *v43;
    struct s_1439f8130_38 *v45;
    struct s_1439f8130_39 *v49, *v50;
    struct s_1439f8130_40 *v55;
    struct s_1439f8130_41 *v57;
    struct s_1439f8130_42 *v61, *v62;
    struct s_1439f8130_47 *v67;
    struct s_1439f8130_48 *v69;
    struct s_1439f8130_43 *v73, *v74;
    struct s_1439f8130_49 *v79;
    struct s_1439f8130_50 *v81;
    struct s_1439f8130_44 *v85, *v86;
    struct s_1439f8130_51 *v91;
    struct s_1439f8130_52 *v93;
    v256_t v94, v95;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (void *)a2 == a1;
    if (v1) {
        a1->f0x18_8 = a2->f0x18_8;
    } else {
        a1->f0xc_32 = 0;
        v2 = a2->f0xc_32;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 2;
            v3 = (void *)a2->f0x10_64;
            if (a1->f0x8_32 < v2) {
                v5 = a1->f0x10_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a1->f0x10_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a1->f0x8_32 = v2;
            }
            memcpy(a1->f0x10_64, v3, v4);
            a1->f0xc_32 = v2;
        }
        a1->f0x18_8 = a2->f0x18_8;
        a1->f0x24_32 = 0;
        v7 = a2->f0x24_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v8 = (void *)a2->f0x28_64;
            sub_1457d8360((void *)a1 + 32, v7);
            memcpy(a1->f0x28_64, v8, v9);
            a1->f0x24_32 = v7;
        }
    }
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    v10 = a1->f0x48_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x40_64 + (v11 << 3));
            if (v13 == NULL) goto continue_b16;
            do {
                v14 = (struct s_1439f8130_32 *)v13->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                v13 = v14;
            } while (v13 != NULL);
            v12 = a1->f0x48_32;
        continue_b16:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v15 = a1->f0x40_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x50_32 = 0;
    a1->f0x48_32 = 0;
    v16 = a2->f0x48_32;
    a1->f0x48_32 = v16;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x4c_32 = 0;
    a1->f0x40_64 = sub_144f97130(v16 > -1 ? (int64_t)v16 << 3 : -1);
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = v17 << 3;
            v19 = *(ptr_u *)(a2->f0x40_64 + v18);
            *(uint64_u *)(a1->f0x40_64 + v18) = 0;
            if (v19 == NULL) goto continue_b26;
            v20 = (void *)(v18 + a1->f0x40_64);
            do {
                v21 = (struct s_1439f8130_34 *)sub_144f97130(16);
                if (v21 != NULL) {
                    v21->f0x0_32 = v19->f0x0_32;
                    v21->f0x4_32 = v19->f0x4_32;
                    v21->f0x8_64 = 0;
                }
                *(ptr_u *)v20 = v21;
                v19 = (struct s_1439f8130_33 *)v19->f0x8_64;
                v20 = (void *)v21 + 8;
            } while (v19 != NULL);
        continue_b26:
            v17 = v17 + 1;
        } while (v17 != (uint32_t)v16);
    }
    a1->f0x57_8 = 0;
    v22 = a1->f0x60_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = *(ptr_u *)(a1->f0x58_64 + (v23 << 3));
            if (v25 == NULL) goto continue_b32;
            do {
                v26 = (struct s_1439f8130_35 *)v25->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                v25 = v26;
            } while (v25 != NULL);
            v24 = a1->f0x60_32;
        continue_b32:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = a1->f0x58_64;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    a1->f0x68_32 = 0;
    a1->f0x60_32 = 0;
    v28 = a2->f0x60_32;
    a1->f0x60_32 = v28;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x64_32 = 0;
    a1->f0x58_64 = sub_144f97130(v28 > -1 ? (int64_t)v28 << 3 : -1);
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = 0;
        for (;;) {
            v30 = v29 << 3;
            v31 = *(ptr_u *)(a2->f0x58_64 + v30);
            *(uint64_u *)(a1->f0x58_64 + v30) = 0;
            v32 = (void *)(v30 + a1->f0x58_64);
            while (v31 != NULL) {
                v33 = (struct s_1439f8130_46 *)sub_144f97130(16);
                if (v33 != NULL) {
                    v33->f0x0_32 = v31->f0x0_32;
                    v33->f0x4_32 = v31->f0x4_32;
                    v33->f0x8_64 = 0;
                }
                *(ptr_u *)v32 = v33;
                v31 = (struct s_1439f8130_45 *)v31->f0x8_64;
                v32 = (void *)v33 + 8;
            }
            v29 = v29 + 1;
            if (v29 == (uint32_t)v28) break;
        }
    }
    a1->f0x6f_8 = 0;
    v34 = a1->f0x78_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = *(ptr_u *)(a1->f0x70_64 + (v35 << 3));
            if (v37 == NULL) goto continue_b40;
            do {
                v38 = (struct s_1439f8130_36 *)v37->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 48);
                v37 = v38;
            } while (v37 != NULL);
            v36 = a1->f0x78_32;
        continue_b40:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v39 = a1->f0x70_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x80_32 = 0;
    a1->f0x78_32 = 0;
    v40 = a2->f0x78_32;
    a1->f0x78_32 = v40;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x7c_32 = 0;
    a1->f0x70_64 = sub_144f97130(v40 > -1 ? (int64_t)v40 << 3 : -1);
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = v41 << 3;
            v43 = *(ptr_u *)(a2->f0x70_64 + v42);
            *(uint64_u *)(a1->f0x70_64 + v42) = 0;
            if (v43 == NULL) goto continue_b50;
            v44 = (void *)(v42 + a1->f0x70_64);
            do {
                v45 = (struct s_1439f8130_38 *)sub_144f97130(48);
                if (v45 != NULL) {
                    v45->f0x0_32 = v43->f0x0_32;
                    *(uint128_t *)((void *)v45 + 16) = *(uint128_t *)((void *)v43 + 16);
                    v45->f0x20_64 = 0;
                }
                *(ptr_u *)v44 = v45;
                v43 = (struct s_1439f8130_37 *)v43->f0x20_64;
                v44 = (void *)v45 + 32;
            } while (v43 != NULL);
        continue_b50:
            v41 = v41 + 1;
        } while (v41 != (uint32_t)v40);
    }
    a1->f0x87_8 = 0;
    v46 = a1->f0x90_32;
    if (v46 != 0) {
        v47 = 0;
        v48 = v46;
        do {
            v49 = *(ptr_u *)(a1->f0x88_64 + (v47 << 3));
            if (v49 == NULL) goto continue_b56;
            do {
                v50 = (struct s_1439f8130_39 *)v49->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 48);
                v49 = v50;
            } while (v49 != NULL);
            v48 = a1->f0x90_32;
        continue_b56:
            v47 = v47 + 1;
        } while (v47 < v48);
    }
    v51 = a1->f0x88_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x98_32 = 0;
    a1->f0x90_32 = 0;
    v52 = a2->f0x90_32;
    a1->f0x90_32 = v52;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x94_32 = 0;
    a1->f0x88_64 = sub_144f97130(v52 > -1 ? (int64_t)v52 << 3 : -1);
    if (v52 != 0) {
        v53 = 0;
        do {
            v54 = v53 << 3;
            v55 = *(ptr_u *)(a2->f0x88_64 + v54);
            *(uint64_u *)(a1->f0x88_64 + v54) = 0;
            if (v55 == NULL) goto continue_b66;
            v56 = (void *)(v54 + a1->f0x88_64);
            do {
                v57 = (struct s_1439f8130_41 *)sub_144f97130(48);
                if (v57 != NULL) {
                    v57->f0x0_32 = v55->f0x0_32;
                    *(uint128_t *)((void *)v57 + 16) = *(uint128_t *)((void *)v55 + 16);
                    v57->f0x20_64 = 0;
                }
                *(ptr_u *)v56 = v57;
                v55 = (struct s_1439f8130_40 *)v55->f0x20_64;
                v56 = (void *)v57 + 32;
            } while (v55 != NULL);
        continue_b66:
            v53 = v53 + 1;
        } while (v53 != (uint32_t)v52);
    }
    a1->f0x9f_8 = 0;
    v58 = a1->f0xa8_32;
    if (v58 != 0) {
        v59 = 0;
        v60 = v58;
        do {
            v61 = *(ptr_u *)(a1->f0xa0_64 + (v59 << 3));
            if (v61 == NULL) goto continue_b72;
            do {
                v62 = (struct s_1439f8130_42 *)v61->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 16);
                v61 = v62;
            } while (v61 != NULL);
            v60 = a1->f0xa8_32;
        continue_b72:
            v59 = v59 + 1;
        } while (v59 < v60);
    }
    v63 = a1->f0xa0_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0xb0_32 = 0;
    a1->f0xa8_32 = 0;
    v64 = a2->f0xa8_32;
    a1->f0xa8_32 = v64;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xac_32 = 0;
    a1->f0xa0_64 = sub_144f97130(v64 > -1 ? (int64_t)v64 << 3 : -1);
    if (__builtin_expect(!!(v64 != 0), 0)) {
        v65 = 0;
        for (;;) {
            v66 = v65 << 3;
            v67 = *(ptr_u *)(a2->f0xa0_64 + v66);
            *(uint64_u *)(a1->f0xa0_64 + v66) = 0;
            v68 = (void *)(v66 + a1->f0xa0_64);
            while (v67 != NULL) {
                v69 = (struct s_1439f8130_48 *)sub_144f97130(16);
                if (v69 != NULL) {
                    v69->f0x0_32 = v67->f0x0_32;
                    v69->f0x4_32 = v67->f0x4_32;
                    v69->f0x8_64 = 0;
                }
                *(ptr_u *)v68 = v69;
                v67 = (struct s_1439f8130_47 *)v67->f0x8_64;
                v68 = (void *)v69 + 8;
            }
            v65 = v65 + 1;
            if (v65 == (uint32_t)v64) break;
        }
    }
    a1->f0xb7_8 = 0;
    v70 = a1->f0xc0_32;
    if (v70 != 0) {
        v71 = 0;
        v72 = v70;
        do {
            v73 = *(ptr_u *)(a1->f0xb8_64 + (v71 << 3));
            if (v73 == NULL) goto continue_b80;
            do {
                v74 = (struct s_1439f8130_43 *)v73->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 16);
                v73 = v74;
            } while (v73 != NULL);
            v72 = a1->f0xc0_32;
        continue_b80:
            v71 = v71 + 1;
        } while (v71 < v72);
    }
    v75 = a1->f0xb8_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    a1->f0xc8_32 = 0;
    a1->f0xc0_32 = 0;
    v76 = a2->f0xc0_32;
    a1->f0xc0_32 = v76;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xc4_32 = 0;
    a1->f0xb8_64 = sub_144f97130(v76 > -1 ? (int64_t)v76 << 3 : -1);
    if (__builtin_expect(!!(v76 != 0), 0)) {
        v77 = 0;
        for (;;) {
            v78 = v77 << 3;
            v79 = *(ptr_u *)(a2->f0xb8_64 + v78);
            *(uint64_u *)(a1->f0xb8_64 + v78) = 0;
            v80 = (void *)(v78 + a1->f0xb8_64);
            while (v79 != NULL) {
                v81 = (struct s_1439f8130_50 *)sub_144f97130(16);
                if (v81 != NULL) {
                    v81->f0x0_32 = v79->f0x0_32;
                    v81->f0x4_32 = v79->f0x4_32;
                    v81->f0x8_64 = 0;
                }
                *(ptr_u *)v80 = v81;
                v79 = (struct s_1439f8130_49 *)v79->f0x8_64;
                v80 = (void *)v81 + 8;
            }
            v77 = v77 + 1;
            if (v77 == (uint32_t)v76) break;
        }
    }
    a1->f0xcf_8 = 0;
    v82 = a1->f0xd8_32;
    if (v82 != 0) {
        v83 = 0;
        v84 = v82;
        do {
            v85 = *(ptr_u *)(a1->f0xd0_64 + (v83 << 3));
            if (v85 == NULL) goto continue_b88;
            do {
                v86 = (struct s_1439f8130_44 *)v85->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 16);
                v85 = v86;
            } while (v85 != NULL);
            v84 = a1->f0xd8_32;
        continue_b88:
            v83 = v83 + 1;
        } while (v83 < v84);
    }
    v87 = a1->f0xd0_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a1->f0xe0_32 = 0;
    a1->f0xd8_32 = 0;
    v88 = a2->f0xd8_32;
    a1->f0xd8_32 = v88;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xdc_32 = 0;
    a1->f0xd0_64 = sub_144f97130(v88 > -1 ? (int64_t)v88 << 3 : -1);
    if (__builtin_expect(!!(v88 != 0), 0)) {
        v89 = 0;
        for (;;) {
            v90 = v89 << 3;
            v91 = *(ptr_u *)(a2->f0xd0_64 + v90);
            *(uint64_u *)(a1->f0xd0_64 + v90) = 0;
            v92 = (void *)(v90 + a1->f0xd0_64);
            while (v91 != NULL) {
                v93 = (struct s_1439f8130_52 *)sub_144f97130(16);
                if (v93 != NULL) {
                    v93->f0x0_32 = v91->f0x0_32;
                    v93->f0x4_32 = v91->f0x4_32;
                    v93->f0x8_64 = 0;
                }
                *(ptr_u *)v92 = v93;
                v91 = (struct s_1439f8130_51 *)v91->f0x8_64;
                v92 = (void *)v93 + 8;
            }
            v89 = v89 + 1;
            if (v89 == (uint32_t)v88) break;
        }
    }
    a1->f0xe7_8 = 0;
    v94 = *(v256_u *)((void *)a2 + 240);
    v95 = *(v256_u *)((void *)a2 + 288);
    *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 272);
    *(v256_u *)((void *)a1 + 240) = v94;
    *(v256_u *)((void *)a1 + 288) = v95;
    if (v1) {
        return a1;
    }
    a1->f0x144_32 = 0;
    v96 = a2->f0x144_32;
    if (v96 == 0) {
        return a1;
    }
    v97 = (uint64_t)v96 * 528;
    v98 = (void *)a2->f0x148_64;
    if (a1->f0x140_32 < v96) {
        v99 = a1->f0x148_64;
        if (v99 != 0) {
            sub_144d9c130(v99);
        }
        a1->f0x148_64 = 0;
        a1->f0x140_32 = 0;
        v100 = sub_144d9c140(16, v97);
        a1->f0x148_64 = v100;
        if (v100 == 0) {
            __trap("bp");
        }
        a1->f0x140_32 = v96;
    }
    memcpy(a1->f0x148_64, v98, v97);
    a1->f0x144_32 = v96;
    return a1;
}

int8_t sub_1439f8ac0(uint64_t a1)
{
    void *v1, *v25, *v28, *v31, *v32, *v34, *v38, *v43;
    struct s_1439f8ac0_33 *v2;
    uint16_t v3, v9, v40;
    struct s_1439f8ac0_35 *v4;
    struct s_1439f8ac0_37 *v5;
    uint64_t v6, v7, v8, v11, v12, v13, v15, v19, v21, v22, v24, v26, v41, v48, v49, v50;
    struct s_1439f8ac0_39 *v10;
    uint32_t v14, v16, v17, v20, v23;
    uint128_t v18, v39, v44, v45, v46, v47;
    uint8_t v27, v29, v30;
    struct s_1439f8ac0_44 *v33;
    struct s_1439f8ac0_45 *v35;
    struct s_1439f8ac0_46 *v36;
    int64_t v37;
    struct s_140006b10_0 *v42;
    uint8_t local_1a1;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint8_t local_158[140];
    uint8_t local_c8[64];

    v1 = *(ptr_u *)&g_149188b78;
    *(uint64_u *)local_190 = a1;
    v2 = *(ptr_u *)((uint32_t)a1 == 4 ? (uint64_t)v1 + 8 : (uint64_t)&g_149f361d0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_149160812;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = (struct s_1439f8ac0_37 *)v4->f0x12a8_64;
        v6 = (uint32_t)v3 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
        v8 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v5, v3, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_149160814;
    local_1a0 = (uint64_t)&v4->f0x12a8_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)local_1a0;
        v11 = v2->f0x28_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v10 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(uint32_u *)&g_149155fe4;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 336;
        v16 = *(uint64_u *)local_190;
        local_1a1 = v16 == 3;
        if (v16 == 4) {
            v17 = 0x3f800000;
        } else {
            v17 = 0;
        }
        local_198 = 0;
        local_180 = v15 + (uint64_t)&g_149155ff0;
        local_184 = (uint32_t)*(uint64_u *)local_190 - 3;
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v19 = (uint64_t)&g_149155ff0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)v19 + 72) != 1) goto continue_b56;
            v20 = *(uint32_u *)(v19 + 324);
            if (v20 == 0) goto continue_b56;
            local_178 = v19;
            v21 = 516;
            v22 = 0;
            v23 = v20;
            do {
                v24 = *(uint64_u *)(v19 + 328) + v21;
                if (*(uint8_t *)(v24 - 4) != 1) goto continue_b55;
                v25 = *(ptr_u *)(*(uint64_u *)v19 + 16);
                v26 = *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v24 << 3));
                if (*(uint32_u *)local_190 != 2) {
                    if (local_184 > 1) {
                        v27 = local_1a1;
                    } else {
                        if (0.0f >= *(float_u *)(v24 - 116)) goto continue_b55;
                        v27 = local_1a1;
                    }
                } else {
                    if (0.0f >= *(float_u *)(v24 - 164)) goto continue_b55;
                    v27 = 0;
                }
                *(v256_u *)&local_158[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
                *(uint128_t *)local_158 = v_shuffle32x4(*(uint128_t *)(v24 - 500), (uint128_t)*(uint32_u *)(v24 - 452), 0, 1, 2, 4);
                *(uint128_t *)&local_158[16] = v_shuffle32x4(*(uint128_t *)(v24 - 404), (uint128_t)*(uint32_u *)(v24 - 356), 0, 1, 2, 4);
                *(uint64_u *)&local_158[80] = 0x3f8000003f800000;
                *(uint128_t *)&local_158[32] = 0;
                v28 = (void *)*(uint64_t __seg_gs *)0x58;
                v29 = *(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v29 != 0) {
                    v30 = v29;
                } else {
                    sub_1455db994();
                    v31 = (void *)*(uint64_t __seg_gs *)0x58;
                    v30 = *(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v32 = (void *)local_1a0;
                local_170 = v26;
                v33 = *(ptr_u *)v32;
                if (v33 == NULL) {
                    v34 = (void *)&g_14a9438d0;
                } else {
                    if (v30 == 0) {
                        sub_1455db994();
                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = *(ptr_u *)local_1a0;
                        v30 = v35->f0x8_8;
                    }
                    if (v33->f0x126e8_32 == 0) {
                        v34 = (void *)&g_14a9438d0;
                    } else {
                        if (v30 == 0) {
                            sub_1455db994();
                            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v33 = *(ptr_u *)local_1a0;
                            v30 = v36->f0x8_8;
                        }
                        v34 = (void *)v33 + 0x126e8;
                    }
                }
                v37 = *(uint32_u *)v34;
                if (v30 == 0) {
                    sub_1455db994();
                    v33 = *(ptr_u *)local_1a0;
                }
                if (v33 == NULL) {
                    v38 = (void *)&g_14a9438cc;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v33 = *(ptr_u *)local_1a0;
                    }
                    if (v33->f0x126e4_32 == 0) {
                        v38 = (void *)&g_14a9438cc;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v33 = *(ptr_u *)local_1a0;
                        }
                        v38 = (void *)v33 + 0x126e4;
                    }
                }
                *(float_u *)&local_158[72] = (float)(int64_t)(uint64_t)*(uint32_u *)v38;
                *(uint128_t *)&local_158[48] = 0;
                *(float_u *)&local_158[76] = (float)v37;
                *(uint64_u *)&local_158[64] = 0;
                *(uint32_u *)&local_158[128] = v17;
                *(uint32_u *)&local_158[132] = 0;
                *(uint32_u *)&local_158[88] = *(uint32_u *)(v24 - 164);
                *(uint32_u *)&local_158[92] = *(uint32_u *)(v24 - 116);
                ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v39);
                *(uint32_u *)&local_158[136] = v39;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v40 = *(uint16_u *)&g_149160810;
                if (v40 != 0) {
                    v41 = (uint32_t)v40 >> 2;
                    v42 = *(ptr_u *)local_1a0;
                    sub_144da8e20(v42, v40, sub_144e3d460(v42, v40, local_158, 144));
                    *(uint16_u *)((void *)v42 + (v41 << 1) + 0x70c0) = 0;
                    v19 = local_178;
                }
                if (v27 == 0) {
                    v43 = *(ptr_u *)(local_170 + 112);
                    if (v43 != NULL) {
                        *(uint128_t *)local_c8 = *(uint128_t *)(v24 - 84);
                        v44 = *(uint128_t *)(v24 - 68);
                        *(uint128_t *)&local_c8[16] = v44;
                        v45 = *(uint128_t *)(v24 - 52);
                        *(uint128_t *)&local_c8[32] = v45;
                        v46 = *(uint128_t *)(v24 - 36);
                        v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v46));
                        v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
                        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v45, 0, 0, 1, 2, 7);
                        v49 = VCALL(v43, 2)(v43, local_c8, local_c8, 0xffffffff, 0, 0, 0);
                        local_198 = (v49 & 0xffffffffffffff00) | 1;
                    }
                    v23 = *(uint32_u *)(v19 + 324);
                } else {
                    local_168 = *(uint128_t *)(v24 - 20);
                    v50 = sub_1439f91a0(&local_168);
                    local_198 = (v50 & 0xffffffffffffff00) | 1;
                    v23 = *(uint32_u *)(v19 + 324);
                }
            continue_b55:
                v22 = v22 + 1;
                v21 = v21 + 528;
            } while (v22 < v23);
        continue_b56:
            v19 = v19 + 336;
            if (v19 == local_180) {
                return (uint8_t)local_198 & 1;
            }
        }
    }
    local_198 = 0;
    return (uint8_t)local_198 & 1;
}

void sub_1439f9170(void)
{
    if ((uint8_t)sub_144fd22c0() == 0) {
        return;
    }
    sub_141d992d0(); return;
}

uint64_t sub_1439f91a0(struct s_1439f91a0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint16_t v13;
    uint64_t v14;
    struct s_140006b10_0 *v15;
    uint8_t local_1058[64];
    uint8_t local_1018[4032];

    __chkstk();
    v1 = *(uint128_t *)a1;
    v2 = a1->f0x8_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&g_149160b90;
    v5 = a1->f0xc_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) - a1->f0x4_f32);
    v9 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v4, 0x40000000, v_fsub32x4(v3, v1)), 0x3f800000, 0, 4, 2, 3), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 3, 3)), 0, 4, 1, 5);
    v10 = v_fmul32x4(v9, 0x3f80000000000000);
    memset(local_1018, 0, 4032);
    v11 = v_fmul32x4(v9, u128(0x3f800000, 0x0));
    v12 = v_fmul32x4(v9, 0x3f800000);
    *(uint64_u *)local_1058 = v12;
    *(uint32_u *)&local_1058[8] = (uint32_t)(v12 >> 64);
    *(uint32_u *)&local_1058[12] = 0;
    *(uint64_u *)&local_1058[16] = v10;
    *(uint32_u *)&local_1058[24] = (uint32_t)(v10 >> 64);
    *(uint32_u *)&local_1058[28] = 0;
    *(uint64_u *)&local_1058[32] = v11;
    *(uint32_u *)&local_1058[40] = (uint32_t)(v11 >> 64);
    *(uint32_u *)&local_1058[44] = 0;
    *(uint128_u *)&local_1058[48] = v_shuffle64x2(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v6, 0, 4, 1, 5), v1), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3f80000000000000, 0, 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_149160b60;
    if (v13 != 0) {
        v14 = (uint32_t)v13 >> 2;
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144da8e20(v15, v13, sub_144e3d460(v15, v13, local_1058, 4096));
        *(uint16_u *)((void *)v15 + (v14 << 1) + 0x70c0) = 0;
    }
    return sub_1439f9350();
}

uint64_t sub_1439f9350(void)
{
    uint64_t v1, v4, v5;
    struct s_1439f9350_35 *v2;
    struct s_1439f9350_37 *v3;
    void *v6, *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)&g_149160b78;
    v4 = (uint32_t)v3->f0xc_16 & 0xfff;
    if (v2->f0x12420_64 != (uint64_t)v3 || v2->f0x12538_64 != v4) {
        v2->f0x12420_64 = (uint64_t)v3;
        v2->f0x12538_64 = v4;
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint64_u *)&g_149160b80;
    if (v2->f0x12638_64 != v5) {
        v2->f0x12638_64 = v5;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    sub_14248ce00(v2, 6, 1, 0, 0);
    v6 = (void *)v2->f0x12198_64;
    if ((*(uint32_u *)v6 & 0xc000000) != 0) {
        return (uint64_t)v6;
    }
    v6 = (void *)sub_144e88f60(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v6 == 0), 1)) {
        return (uint64_t)v6;
    }
    v7 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
        sub_140037a50(v7, 0, 1);
    }
    return sub_140056cb0(v2, __noarg, __noarg);
}

void sub_1439f9510(struct s_1439f9510_0 *a1, struct s_1439f9510_1 *a2)
{
    struct s_14501e9e0_0 *v1, *v20;
    uint32_t v2, v4, v7, v12, v14, v18, v19, v21;
    uint64_t v3, v8, v10, v22, v23, v24, v25, v27, v28, v29;
    void *v5, *v6, *v11, *v15, *v16, *v17;
    struct s_1439f9510_32 *v9;
    struct s_1439f9510_33 *v13;
    struct s_14501e9e0_0 *v26;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[10];

    v1 = (struct s_14501e9e0_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14501e9e0_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v5 + ((uint64_t)v4 << 2);
    do {
        v8 = *(uint16_u *)&g_14914b3a0;
        v7 = *(uint32_u *)v5;
        v9 = *(ptr_u *)&g_14914b398;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct s_1439f9510_32 *)(v12 < v7 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        v13 = (struct s_1439f9510_33 *)v9->f0x8_64;
        v14 = v13->f0xc_32;
        if (v14 == 0) goto continue_b30;
        v15 = (void *)v13->f0x10_64;
        v16 = v15 + ((uint64_t)v14 << 3);
        do {
            v17 = *(ptr_u *)v15;
            *(uint64_u *)local_50 = 0;
            *(uint16_u *)&local_50[8] = 1;
            if ((uint8_t)sub_140c528f0(local_50, *(uint64_u *)v17, 36, 1) == 0) goto continue_b17;
            v18 = a2->f0x4_32;
            if (__builtin_expect(!!(v18 == a2->f0x0_32), 0)) {
                v19 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (struct s_14501e9e0_0 *)sub_144d9c140(8, (uint64_t)v19 << 4);
                v21 = a2->f0x4_32;
                if (v21 != 0) {
                    v22 = a2->f0x8_64;
                    v23 = (uint64_t)v21 << 4;
                    local_80 = (uint64_t)v20;
                    local_70 = (uint64_t)v20;
                    local_78 = v23;
                    local_58 = v23;
                    local_60 = v22;
                    local_68 = v22;
                    do {
                        if (local_70 != 0) {
                            sub_140c52940(local_70, local_68);
                        }
                        local_68 = local_68 + 16;
                        local_70 = local_70 + 16;
                        v24 = local_58;
                        local_58 = v24 - 16;
                    } while (v24 != 16);
                    v25 = local_78;
                    do {
                        v26 = (struct s_14501e9e0_0 *)local_60;
                        local_78 = v25;
                        sub_14501e9e0(v26);
                        v27 = local_78;
                        local_60 = local_60 + 16;
                        v20 = (struct s_14501e9e0_0 *)local_80;
                        v25 = v27 - 16;
                    } while (v27 != 16);
                }
                v28 = a2->f0x8_64;
                if (v28 != 0) {
                    local_80 = (uint64_t)v20;
                    sub_144d9c130(v28);
                    v20 = (struct s_14501e9e0_0 *)local_80;
                }
                a2->f0x8_64 = (uint64_t)v20;
                a2->f0x0_32 = v19;
                v29 = a2->f0x4_32;
            } else {
                v29 = v18;
                v20 = (struct s_14501e9e0_0 *)a2->f0x8_64;
            }
            a2->f0x4_32 = v29 + 1;
            if (v20 != NULL) {
                sub_140c52940((void *)v20 + ((uint64_t)(uint32_t)v29 << 4), local_50);
            }
        continue_b17:
            sub_14501e9e0(local_50);
            v15 = v15 + 8;
        } while (v15 != v16);
    continue_b30:
        v5 = v5 + 4;
    } while (v5 != v6);
    return;
}

int32_t sub_1439f9750(void *a1)
{
    return sub_1439f9760(a1);
}

int32_t sub_1439f9760(void *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v9, v16, v18, v20, v22, v43;
    struct s_1439f9760_32 *v3, *v6;
    uint64_t v5, v7, v14, v15, v17, v19, v23, v24, v25, v27, v29, v35;
    void *v8, *v21, *v36;
    int32_t v10;
    struct s_1440560b0_0 *v11;
    v256_t v12, v13, v30, v31, v33, v39, v40, v42;
    struct s_1439f9760_34 *v26;
    uint128_t v28, v32, v34, v37, v38, v41;
    uint8_t local_98[32];
    uint8_t local_78[32];

    sub_140004b40(&g_1491607f0);
    v1 = *(uint16_u *)&g_14914b3a0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_1491607f0);
        return v2;
    }
    v3 = *(ptr_u *)&g_14914b398;
    v4 = *(uint32_u *)a1;
    v5 = v1;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_1439f9760_32 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v1 << 4) || v6->f0x0_32 != v4) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_1491607f0);
        return v2;
    }
    v10 = *(uint32_u *)&g_14914b3d0;
    if (v10 == 128) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_1491607f0);
        return v2;
    }
    v11 = (struct s_1440560b0_0 *)v6->f0x8_64;
    *(uint32_u *)&g_14914b3d0 = *(uint32_u *)(g_14914b3d4 + ((int64_t)v10 << 2));
    if (v10 < 0) {
        v2 = v10;
        sub_144d9dab0(&g_1491607f0);
        return v2;
    }
    v12 = *(v256_u *)(a1 + 48);
    v13 = *(v256_u *)(a1 + 16);
    v14 = (int64_t)v10 * 336;
    v15 = v14 + (uint64_t)g_14914b7e0;
    *(ptr_u *)v15 = v11;
    *(v256_u *)local_78 = v12;
    *(v256_u *)local_98 = v13;
    *(v256_u *)(g_14914b8f0 + v14) = v12;
    *(v256_u *)(g_14914b8d0 + v14) = v13;
    *(uint64_u *)(g_14914b918 + v14) = 0;
    *(uint64_u *)(g_14914b910 + v14) = 0x3f8000003f800000;
    *(uint64_u *)(g_14914b814 + v14) = 0xffffffffffffffff;
    *(uint32_u *)(g_14914b81c + v14) = 0;
    sub_144056210((void *)&g_14914b7e8 + v14);
    v16 = *(uint32_u *)(*(uint64_u *)v15 + 12);
    v17 = v14 + (uint64_t)g_14914b924;
    v18 = *(uint32_u *)v17;
    if (v18 < v16) {
        v19 = v14 + (uint64_t)g_14914b920;
        if (*(uint32_u *)v19 >= v16) {
            v20 = v18;
            v21 = *(ptr_u *)(g_14914b928 + v14);
        } else {
            v21 = (void *)sub_144d9c140(16, (uint64_t)v16 * 528);
            v22 = *(uint32_u *)v17;
            if (v22 != 0) {
                memcpy(v21, *(uint64_u *)(g_14914b928 + v14), (uint64_t)v22 * 528);
            }
            v23 = v14 + (uint64_t)g_14914b928;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(ptr_u *)v23 = v21;
            *(uint32_u *)v19 = v16;
            v20 = *(uint32_u *)v17;
        }
        if (v20 == v16) {
            *(uint32_u *)v17 = v16;
            goto L_b23;
        }
        v25 = (uint64_t)v20 * 528;
        v26 = v21 + v25;
        v27 = (uint64_t)v16 * 528 - v25;
        do {
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 48) = v256(0, 0, 0, 0);
                v26->f0x50_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 96) = v256(0, 0, 0, 0);
                v26->f0x80_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 144) = v256(0, 0, 0, 0);
                v26->f0xb0_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 192) = v256(0, 0, 0, 0);
                v26->f0xe0_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 240) = v256(0, 0, 0, 0);
                v26->f0x110_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 288) = v256(0, 0, 0, 0);
                v26->f0x140_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 336) = v256(0, 0, 0, 0);
                v26->f0x170_64 = 0xffffffff00000000;
                *(v256_u *)((void *)v26 + 384) = v256(0, 0, 0, 0);
                v26->f0x1a0_32 = 0;
                v26->f0x1a4_32 = 0xffffffff;
            }
            v26 = (void *)v26 + 528;
            v27 = v27 - 528;
        } while (v27 != 0);
    }
    *(uint32_u *)v17 = v16;
    if (v16 != 0) {
        v21 = *(ptr_u *)(g_14914b928 + v14);
    L_b23:
        v28 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v29 = ((uint64_t)v16 + 3) & 0xfffffffffffffffc;
        v30 = zext256_64((uint64_t)v16 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = u128(0x1, 0x0);
        v35 = 0;
        v36 = v21 + 2100;
        v37 = u128(0x3, 0x2);
        do {
            v38 = v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v32);
            if (((uint8_t)~(uint32_t)v38 & 1) != 0) {
                *(uint32_u *)(v36 - 1584) = v35;
            }
            if (((uint8_t)((v_shuffle32x4(v38, v38, 2, 2, 2, 2) ^ v28) >> 32) & 1) != 0) {
                *(uint32_u *)(v36 - 1056) = v35 + 1;
            }
            v39 = concat256_128(v37, v34);
            v40 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v41 = extract64_256(v40, 128);
            if (((uint8_t)((v_shuffle64x2(v41, v41, 0, 0) ^ v28) >> 64) & 1) != 0) {
                *(uint32_u *)(v36 - 528) = v35 + 2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v40, 128), extract128_256(v40, 128), 2, 2, 2, 2) ^ v28) >> 96) & 1) != 0) {
                *(uint32_u *)v36 = v35 + 3;
            }
            v35 = v35 + 4;
            v42 = v_add64x4(v39, v256(0x4, 0x4, 0x4, 0x4));
            v34 = trunc128_256(v42);
            v36 = v36 + 2112;
            v37 = extract128_256(v42, 128);
        } while (v29 != v35);
    }
    sub_1440560b0(v11);
    v43 = *(uint32_u *)&g_14914b5d8;
    *(uint32_u *)&g_14914b5d8 = v43 + 1;
    *(uint32_u *)(g_14914b5dc + ((uint64_t)v43 << 2)) = v10;
    v2 = v10;
    sub_144d9dab0(&g_1491607f0);
    return v2;
}

void sub_1439f9b70(int32_t a1, void *a2)
{
    uint64_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v22, v24, v27, v28;
    uint32_t v2, v16, v21, v26, v30, v31;
    struct s_1439f9b70_32 *v4;
    void *v5, *v15, *v25, *v29;
    uint16_t v19;
    struct s_1439f9b70_33 *v20, *v23;

    sub_140004b40(&g_1491607f0);
    v1 = sub_1439f4cc0((uint32_t)a1);
    v2 = *(uint32_u *)a2;
    if (((v2 != 0) & (uint8_t)v1) != 1) {
        sub_144d9dab0(&g_1491607f0); return;
    }
    v3 = (int64_t)a1 * 336;
    v4 = *(ptr_u *)(g_14914b7e0 + v3);
    v5 = (void *)sub_144d9c140(4, 4);
    *(uint32_u *)v5 = v2;
    v6 = v3 + (uint64_t)g_14914b7ec;
    *(uint32_u *)v6 = 0;
    v7 = v3 + (uint64_t)g_14914b7e8;
    if (*(uint32_u *)v7 == 0) {
        v8 = v3 + (uint64_t)g_14914b7f0;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v7 = 0;
        v10 = sub_144d9c140(4, 4);
        *(uint64_u *)v8 = v10;
        if (v10 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v7 = 1;
    }
    *(uint32_u *)*(uint64_u *)(g_14914b7f0 + v3) = *(uint32_u *)v5;
    *(uint32_u *)v6 = 1;
    *(uint8_t *)(g_14914b7f8 + v3) = 0;
    v11 = v3 + (uint64_t)g_14914b810;
    *(uint32_u *)v11 = 0;
    v12 = v3 + (uint64_t)g_14914b918;
    *(uint32_u *)v12 = 0;
    *(uint16_u *)(g_14914b91e + v3) = 0;
    v13 = v3 + (uint64_t)g_14914b800;
    if (*(uint32_u *)v13 == 0) {
        v14 = v3 + (uint64_t)g_14914b804;
        *(uint32_u *)v14 = 0;
        v15 = (void *)sub_144d9c140(4, 4);
        v16 = *(uint32_u *)v14;
        if (v16 != 0) {
            memcpy(v15, *(uint64_u *)(g_14914b808 + v3), (uint64_t)v16 << 2);
        }
        v17 = v3 + (uint64_t)g_14914b808;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)v17 = v15;
        *(uint32_u *)v13 = 1;
    } else {
        v15 = *(ptr_u *)(g_14914b808 + v3);
    }
    *(uint32_u *)v15 = 0;
    *(uint32_u *)(g_14914b804 + v3) = 1;
    *(uint32_u *)v11 = 0;
    sub_1439f4a00((void *)&g_14914b820 + v3);
    v19 = v4->f0x28_16;
    if (v19 == 0) {
        sub_144d9c130(v5);
        sub_144d9dab0(&g_1491607f0); return;
    }
    v20 = (struct s_1439f9b70_33 *)v4->f0x20_64;
    v21 = *(uint32_u *)a2;
    v22 = v19;
    v23 = v20;
    do {
        v24 = v22 >> 1;
        v25 = (void *)v23 + (v24 << 4);
        v26 = *(uint32_u *)v25;
        v22 = v26 >= v21 ? v24 : ~v24 + v22;
        v23 = (struct s_1439f9b70_33 *)(v26 < v21 ? (uint64_t)v25 + 16 : (uint64_t)v23);
    } while ((int64_t)v22 > 0);
    if ((uint64_t)v23 != ((uint32_t)v19 << 4) + (uint64_t)v20 && v23->f0x0_32 == v21) {
        v27 = v19;
        do {
            v28 = v27 >> 1;
            v29 = (void *)v20 + (v28 << 4);
            v30 = *(uint32_u *)v29;
            v27 = v30 >= v21 ? v28 : ~v28 + v27;
            v20 = (struct s_1439f9b70_33 *)(v30 < v21 ? (uint64_t)v29 + 16 : (uint64_t)v20);
        } while ((int64_t)v27 > 0);
        v31 = *(uint32_u *)(v20->f0x8_64 + 4);
        *(uint32_u *)v11 = v31;
        *(uint32_u *)v12 = v31;
    }
    sub_144d9c130(v5);
    sub_144d9dab0(&g_1491607f0); return;
}

int32_t sub_1439f9da0(int32_t a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    return sub_1439f4620((uint32_t)a1, a2, 0, (a4 & 0xffffffffffffff00) | 1);
}

void sub_1439f9db0(int32_t a1, void *a2, uint32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1439f9dd0((uint32_t)a1, &local_18, a3);
    return;
}

void sub_1439f9dd0(int32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint32_t local_2c;

    sub_140004b40(&g_1491607f0);
    if (a1 <= 127) {
        v1 = *(uint128_t *)a2;
        local_2c = (a3 << 16) | 0x5000000;
        *(uint128_t *)sub_1414a6fe0((int64_t)a1 * 336 + 5521061992, &local_2c) = v1;
    }
    sub_144d9dab0(&g_1491607f0); return;
}

uint64_t sub_1439f9e50(int32_t a1, uint128_t a2, uint32_t a3)
{
    return sub_1439f9e60((uint32_t)a1, a2, a3);
}

uint64_t sub_1439f9e60(int32_t a1, float a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v8, v9, v13, v17, v18, v24;
    int32_t v2, v5, v6, v14, v16, v22;
    int32_t v7;
    void *v10, *v15, *v21;
    struct s_1439f9e60_32 *v11, *v12;
    struct s_1439f9e60_33 *v19, *v20;
    struct s_1439f9e60_34 *v23;

    sub_140004b40(&g_1491607f0);
    if (a1 > 127) {
        return sub_144d9dab0(&g_1491607f0);
    }
    v1 = (int64_t)a1 * 336;
    v2 = (a3 << 16) | 0x6000000;
    v3 = v1 + (uint64_t)g_14914b880;
    v4 = v1 + (uint64_t)g_14914b888;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v7 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)v4 = v7;
        *(uint64_u *)v3 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)v3 + (v8 << 3)) = 0;
                v8 = v8 + 1;
            } while ((uint32_t)v7 != v8);
        }
        *(uint8_t *)(g_14914b897 + v1) = 1;
        v6 = v7;
    }
    v9 = v2 % v6;
    v10 = *(ptr_u *)v3;
    v11 = *(ptr_u *)(v10 + (v9 << 3));
    v12 = v11;
    while (v12 != NULL) {
        if (v2 == v12->f0x0_32) {
            v12->f0x4_32 = as_u32(a2);
            return sub_144d9dab0(&g_1491607f0);
        }
        v12 = (struct s_1439f9e60_32 *)v12->f0x8_64;
    }
    v13 = v1 + (uint64_t)g_14914b890;
    v14 = *(uint32_u *)v13 + 1;
    *(uint32_u *)v13 = v14;
    if (v14 == v6) {
        if (*(uint8_t *)(g_14914b897 + v1) == 0) {
            v15 = v10;
        } else {
            v16 = (uint32_t)sub_1400f6200(v6);
            v17 = (uint64_t)v16 << 3;
            v15 = (void *)sub_144f97130((int32_t)v16 > -1 ? v17 : 0xffffffffffffffff);
            memset(v15, 0, v17);
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v10 + (v18 << 3));
                while (v19 != NULL) {
                    v20 = (struct s_1439f9e60_33 *)v19->f0x8_64;
                    v21 = v15 + ((uint64_t)(v19->f0x0_32 % v16) << 3);
                    v19->f0x8_64 = *(uint64_u *)v21;
                    *(ptr_u *)v21 = v19;
                    v19 = v20;
                }
                v18 = v18 + 1;
            } while (v18 != v6);
            *(uint32_u *)v4 = v16;
            if (v10 == NULL) {
                v22 = v16;
            } else {
                sub_144d9c130(v10);
                v22 = *(uint32_u *)v4;
            }
            *(ptr_u *)v3 = v15;
            v9 = v2 % v22;
            v10 = v15;
        }
        v11 = *(ptr_u *)(v15 + (v9 << 3));
    }
    v23 = (struct s_1439f9e60_34 *)sub_144f97130(16);
    if (v23 != NULL) {
        v23->f0x0_32 = v2;
        v23->f0x4_32 = 0;
        v23->f0x8_64 = (uint64_t)v11;
    }
    v24 = v9 << 3;
    *(ptr_u *)(v10 + v24) = v23;
    v12 = *(ptr_u *)(*(uint64_u *)v3 + v24);
    v12->f0x4_32 = as_u32(a2);
    return sub_144d9dab0(&g_1491607f0);
}

void sub_1439fa040(int32_t a1, float a2)
{
    sub_140004b40(&g_1491607f0);
    if (a1 <= 127) {
        *(float_u *)(g_14914b914 + (int64_t)a1 * 336) = a2;
    }
    sub_144d9dab0(&g_1491607f0); return;
}

void sub_1439fa0a0(int32_t a1)
{
    uint64_t v1, v2, v3, v7, v8;
    void *v4;
    uint32_t v5, v6, v9;

    sub_140004b40(&g_149162cd0);
    v1 = a1;
    v2 = v1 * 304;
    v3 = v2 + (uint64_t)g_149162e74;
    if (*(uint8_t *)v3 != 1) {
        sub_144d9dab0(&g_149162cd0);
        return;
    }
    v4 = (void *)g_149162e20 + v2;
    if ((*(uint32_u *)v4 & 0x1fffffff) != 0) {
        sub_144e3af50(v4);
    }
    v5 = *(uint32_u *)&g_149162d00;
    *(uint8_t *)v3 = 0;
    *(uint32_u *)(g_149162d04 + (v1 << 2)) = v5;
    v6 = *(uint32_u *)&g_149162d28;
    *(uint32_u *)&g_149162d00 = a1;
    if (v6 == 0) {
        sub_144d9dab0(&g_149162cd0);
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = (v7 << 2) + (uint64_t)g_149162d2c;
        if (*(uint32_u *)v8 == (uint32_t)a1) break;
        v7 = v7 + 1;
        if (v6 == v7) {
            sub_144d9dab0(&g_149162cd0);
            return;
        }
    }
    v9 = v6 - 1;
    if (v9 != (uint32_t)v7) {
        *(uint32_u *)v8 = *(uint32_u *)(g_149162d2c + ((uint64_t)v9 << 2));
    }
    *(uint32_u *)&g_149162d28 = v9;
    sub_144d9dab0(&g_149162cd0);
    return;
}

void sub_1439fa170(uint32_t a1)
{
    sub_1439fa180(a1); return;
}

void sub_1439fa180(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_1456ff980(*(uint16_u *)&g_146be8fe6); return;
    }
    if (a1 == 8) {
        sub_145a82410(); return;
    }
    return;
}

void sub_1439fa1a0(int32_t a1, struct s_1439fa1a0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1439fa400((uint32_t)a1) != 0) {
        v1 = (int64_t)a1 * 304;
        a2->f0x0_32 = *(uint32_u *)(g_149162e10 + v1);
        a2->f0x8_64 = *(uint64_u *)(g_149162e18 + v1);
        *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)(g_149162e30 + v1);
        a2->f0x20_32 = *(uint32_u *)(g_149162e40 + v1);
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)(g_149162e50 + v1);
        *(uint128_t *)((void *)a2 + 64) = *(uint128_t *)(g_149162e60 + v1);
        a2->f0x50_32 = *(uint32_u *)(g_149162e70 + v1);
    }
    return;
}

int32_t sub_1439fa230(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149160890;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149160898;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 112) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

float sub_1439fa2c0(float a1, float a2, struct s_1439fa2c0_2 *a3)
{
    uint128_t v1;
    uint32_t v2;

    if (a3->f0x0_32 != 2) {
        ((void (*)(FD_ANYARGS))sub_1439f78a0)(a3->f0x4_32, f32_max_x86(0.0f, a1 - a3->f0x8_f32) / a3->f0xc_f32,   &v1);
        v2 = as_u32(f32_fma(as_f32((uint32_t)v1), a3->f0x10_f32 - a2, a2));
    } else {
        v2 = a3->f0x10_32;
    }
    return as_f32(v2);
}

void sub_1439fa320(void *a1, float a2, void *a3, struct s_1439fa320_3 *a4)
{
    uint128_t v1, v2, v3;

    if (a4->f0x0_32 != 2) {
        v1 = *(uint128_t *)a3;
        ((void (*)(FD_ANYARGS))sub_1439f78a0)(a4->f0x4_32, f32_max_x86(0.0f, a2 - a4->f0x8_f32) / a4->f0xc_f32,   &v2);
        v3 = (uint32_t)v2;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)a4 + 16), v1), v1);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)((void *)a4 + 16);
    }
    return;
}

void sub_1439fa390(int32_t a1, float a2, void *a3, void *a4)
{
    uint64_t v1;

    if ((uint8_t)sub_1439fa400((uint32_t)a1) != 0) {
        v1 = (int64_t)a1 * 304;
        *(float_u *)(g_149162e40 + v1) = a2;
        *(uint128_t *)(g_149162e50 + v1) = *(uint128_t *)a3;
        *(uint128_t *)(g_149162e60 + v1) = *(uint128_t *)a4;
    }
    return;
}

int8_t sub_1439fa400(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_149162e74 + (uint64_t)a1 * 304);
}

int32_t sub_1439fa420(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    v1 = local_28;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a1 + 176));
    v3 = v_fsub32x4(v1, *(uint128_u *)(a2 + 176));
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (uint32_t)-(int32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) | 1;
}

void sub_1439fa490(uint32_t a1)
{
    if (a1 == 0) {
        sub_1439fa4a0(); return;
    }
    return;
}

void sub_1439fa4a0(void)
{
    uint32_t v1, v14, v30, v31, v77, v80, v85, v90, v95, v109;
    uint8_t v2, v5, v24, v32, v33, v34, v36, v37, v60, v69, v102, v103, v115;
    uint64_t v3, v11, v12, v13, v15, v17, v19, v22, v25, v26, v46, v50, v53, v55, v58, v61, v62, v63,
        v65, v66, v67, v71, v72, v73, v74, v75, v76, v81, v83, v84, v86, v88, v89, v91, v93, v94, v96,
        v98, v104, v105, v107, v108, v110, v111;
    struct s_1439fa4a0_33 *v4, *v39, *v49, *v51, *v70, *v79, *v100, *v114;
    uint16_t v6, v7, v8, v9, v10, v48, v64, v106, v112, v113, v116;
    struct s_1439fa4a0_41 *v16;
    void *v18, *v21, *v23, *v35, *v38, *v40, *v41, *v45, *v54, *v57, *v59, *v99;
    struct s_1439fa4a0_42 *v20;
    float v27, v78;
    uint128_t v28, v29, v47;
    struct s_1439fa4a0_45 *v42;
    struct s_1439fa4a0_46 *v43;
    int64_t v44;
    struct s_1439fa4a0_52 *v52;
    struct s_1439fa4a0_51 *v56;
    struct s_1454793f0_0 *v68;
    struct s_1439fa4a0_57 *v82;
    struct s_1439fa4a0_59 *v87;
    struct s_1439fa4a0_61 *v92;
    struct s_1439fa4a0_63 *v97;
    struct s_1439fa4a0_66 *v101;
    uint8_t local_179;
    uint16_t local_178;
    uint16_t local_176;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[2];
    uint8_t local_168[3];
    uint8_t local_164[12];
    uint8_t local_158[140];

    v1 = *(uint32_u *)&g_1491636d4;
    if (v1 == 0) {
        return;
    }
    local_174 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)&g_14a9583d8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x1236c_8;
    local_179 = v5;
    if (v5 != v2) {
        v4->f0x1236c_8 = v2;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v2) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v6 = v4->f0x1236e_16;
    v7 = *(uint16_u *)&g_14909ebc0;
    local_176 = v6;
    if (v6 != v7) {
        v4->f0x1236e_16 = v7;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v7) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v8 = v4->f0x12378_16;
    v9 = *(uint16_u *)&g_146be8fe6;
    local_178 = v8;
    if (v8 != v9) {
        v4->f0x12378_16 = v9;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v10 = *(uint16_u *)&g_149164064;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b78 + 8) + 40);
        v13 = (uint64_t)v4 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v4, v10, 0);
            *(uint16_u *)((void *)v4 + (v11 << 1) + 0x6200) = 0;
        }
    }
    sub_142494a40(*(uint64_u *)&g_149164070);
    v14 = *(uint32_u *)&g_1491636d4;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 304 + (uint64_t)g_1491636e0;
        *(uint64_u *)&local_164[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v16 = (struct s_1439fa4a0_41 *)g_1491636e0;
        do {
            if (v16->f0x124_8 != 1) goto continue_b110;
            if (v16->f0xc8_64 != 0) {
                if ((uint8_t)sub_144e3ee00(v16->f0xd0_32) == 0) goto continue_b110;
                v17 = sub_140037af0(v16->f0xd0_32);
                v18 = *(ptr_u *)&g_1498cc2d8;
                v19 = v16->f0xc8_64;
                v20 = v18 + (*(uint32_u *)v17 & 0x3ffff) * 48 - 48;
                v21 = v18 - 48;
                for (;;) {
                    v22 = v20->f0x0_64;
                    if (v22 <= v19) {
                        if (*(uint64_u *)((void *)v20 + ((uint64_t)v20->f0x25_8 << 3)) >= v19) break;
                        v23 = (void *)v20 + 34;
                        v24 = v20->f0x24_8 >> 2;
                    } else {
                        v23 = (void *)v20 + 32;
                        v24 = v20->f0x24_8;
                    }
                    v20 = v21 + (((uint32_t)(v24 & 3) << 16) | *(uint16_u *)v23) * 48;
                }
                if (v22 != v19) {
                    v25 = 0;
                    for (;;) {
                        v26 = v25 + 1;
                        if (*(uint64_u *)((void *)v20 + (v25 << 3) + 8) != v19) {
                            v25 = v26;
                        } else {
                            break;
                        }
                    }
                } else {
                    v26 = 0;
                }
                if ((uint8_t)sub_1455311b0((void *)v20 + (v26 << 1) + 38) != 0) goto continue_b110;
            }
            v27 = v16->f0xf0_f32;
            v28 = *(uint128_t *)((void *)v16 + 256);
            v29 = *(uint128_t *)((void *)v16 + 272);
            v30 = v16->f0x120_32;
            v31 = v16->f0xc0_32;
            *(v256_u *)&local_158[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_158 = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
            sub_144ec8b40();
            sub_14047e790(sub_14047e780(), local_164, v31);
            v32 = *(uint8_t *)&local_164[3];
            sub_144ec8b40();
            sub_14047e790(sub_14047e780(), local_168, v31);
            v33 = *(uint8_t *)&local_168[2];
            sub_144ec8b40();
            sub_14047e790(sub_14047e780(), local_16c, v31);
            v34 = *(uint8_t *)&local_16c[1];
            sub_144ec8b40();
            sub_14047e790(sub_14047e780(), &local_170, v31);
            *(uint128_t *)local_158 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)local_170, v34, 8, 8), v33, 16, 8), v32, 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v36 != 0) {
                v37 = v36;
            } else {
                sub_1455db994();
                v38 = (void *)*(uint64_t __seg_gs *)0x58;
                v37 = *(uint8_t *)(*(uint64_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v39 = *(ptr_u *)v3;
            if (v39 == NULL) {
                v40 = (void *)&g_14a9438d0;
                v41 = (void *)&g_149ab3b80;
            } else {
                if (v37 == 0) {
                    sub_1455db994();
                    v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = *(ptr_u *)v3;
                    v37 = v42->f0x8_8;
                }
                if (v39->f0x126e8_32 == 0) {
                    v40 = (void *)&g_14a9438d0;
                    v41 = (void *)&g_149ab3b80;
                } else {
                    if (v37 == 0) {
                        sub_1455db994();
                        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = *(ptr_u *)v3;
                        v37 = v43->f0x8_8;
                    }
                    v40 = (void *)v39 + 0x126e8;
                    v41 = (void *)&g_149ab3b80;
                }
            }
            v44 = *(uint32_u *)v40;
            if (v37 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)v3;
            }
            if (v39 == NULL) {
                v45 = (void *)&g_14a9438cc;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v39 = *(ptr_u *)v3;
                }
                if (v39->f0x126e4_32 == 0) {
                    v45 = (void *)&g_14a9438cc;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v39 = *(ptr_u *)v3;
                    }
                    v45 = (void *)v39 + 0x126e4;
                }
            }
            v46 = v16->f0xe0_64;
            *(float_u *)&local_158[72] = (float)(int64_t)(uint64_t)*(uint32_u *)v45;
            *(float_u *)&local_158[76] = (float)v44;
            *(uint128_t *)&local_158[48] = 0;
            *(uint64_u *)&local_158[64] = 0;
            *(uint64_u *)&local_158[80] = v46;
            *(uint128_t *)&local_158[112] = v28;
            *(uint128_t *)&local_158[96] = v29;
            *(uint32_u *)&local_158[128] = 0x3f800000;
            *(uint32_u *)&local_158[132] = v30;
            *(uint32_u *)&local_158[88] = 0;
            ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v47);
            *(uint32_u *)&local_158[136] = v47;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = *(uint16_u *)&g_149164060;
            if (v48 != 0) {
                v49 = *(ptr_u *)v3;
                v50 = (uint32_t)v48 >> 2;
                sub_144da8e20(v49, v48, sub_144e3d460(v49, v48, local_158, 144));
                *(uint16_u *)((void *)v49 + (v50 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v51 = *(ptr_u *)v3;
            if (v16->f0xc8_64 == 0) {
                v52 = *(ptr_u *)&g_149f361d0;
            } else {
                sub_144e3ee00(v16->f0xd0_32);
                v53 = sub_140037af0(v16->f0xd0_32);
                v54 = *(ptr_u *)&g_1498cc2d8;
                v55 = v16->f0xc8_64;
                v56 = v54 + (*(uint32_u *)v53 & 0x3ffff) * 48 - 48;
                v57 = v54 - 48;
                for (;;) {
                    v58 = v56->f0x0_64;
                    if (v58 <= v55) {
                        if (*(uint64_u *)((void *)v56 + ((uint64_t)v56->f0x25_8 << 3)) >= v55) break;
                        v59 = (void *)v56 + 34;
                        v60 = v56->f0x24_8 >> 2;
                    } else {
                        v59 = (void *)v56 + 32;
                        v60 = v56->f0x24_8;
                    }
                    v56 = v57 + (((uint32_t)(v60 & 3) << 16) | *(uint16_u *)v59) * 48;
                }
                if (v58 != v55) {
                    v61 = 0;
                    for (;;) {
                        v62 = v61 + 1;
                        if (*(uint64_u *)((void *)v56 + (v61 << 3) + 8) != v55) {
                            v61 = v62;
                        } else {
                            break;
                        }
                    }
                } else {
                    v62 = 0;
                }
                sub_1455311b0((void *)v56 + (v62 << 1) + 38);
                v63 = v16->f0xc8_64;
                if (v63 == 0) {
                    v52 = *(ptr_u *)&g_149f361d0;
                } else {
                    v52 = (struct s_1439fa4a0_52 *)sub_1402e7220(v16->f0xd0_32, v63);
                }
            }
            v64 = *(uint16_u *)&g_149164062;
            if (v64 != 0) {
                v65 = v52->f0x28_64;
                v66 = (uint32_t)v64 >> 2;
                v67 = (uint64_t)v51 + (v66 << 3) + 64;
                if (*(uint64_u *)v67 != v65) {
                    *(uint64_u *)v67 = v65;
                    v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
                    sub_144d9dcb0(v51, v64, 0);
                    *(uint16_u *)((void *)v51 + (v66 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14513f9b0(*(uint64_u *)*(uint64_u *)&local_164[4], (void *)v16 + 128);
            v68 = *(ptr_u *)&g_149164068;
            v69 = *(uint8_t *)&g_146be8fe8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v68, *(uint64_u *)v3, v69, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = *(ptr_u *)v3;
            v71 = *(uint64_u *)&g_149dd6f38;
            if (v70->f0x12320_64 != v71) {
                v70->f0x12320_64 = v71;
                v70->f0x12522_8 = v70->f0x12522_8 | 0x80;
            }
            if (v70->f0x1237d_8 != 5) {
                v70->f0x1237d_8 = 5;
                v70->f0x12520_64 = ((uint32_t)(v70->f0x123fd_8 != 5) << 18) | (v70->f0x12520_64 & 0xfffffffffffbffff);
            }
            v72 = v70->f0x12190_32;
            v73 = v72 << 2;
            *(uint32_u *)(g_149ab3be0 + v73) = 4;
            *(uint32_u *)(v41 + v73) = 1;
            v70->f0x12530_32 = 1;
            v74 = sub_14517a290(v70, 4, 24, g_149ab3bb0 + v73);
            v75 = *(uint128_t *)((void *)v16 + 16);
            v76 = *(uint128_t *)v16;
            v77 = v16->f0x8_32;
            v78 = f32_fma(255.0f, v27, 0.5f);
            *(uint64_u *)(g_149ab3c10 + (v72 << 3)) = v74;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v79 = *(ptr_u *)v3;
            v80 = (f32_to_i32_trunc(v78) << 24) | 0xffffff;
            v81 = ((uint64_t)v79->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
            v82 = *(ptr_u *)v81;
            *(ptr_u *)v81 = (void *)v82 + 24;
            v82->f0x0_64 = v76;
            v82->f0x8_32 = v77;
            v82->f0xc_32 = v80;
            v82->f0x10_64 = v75;
            v83 = *(uint128_t *)((void *)v16 + 48);
            v84 = *(uint128_t *)((void *)v16 + 32);
            v85 = v16->f0x28_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v79 = *(ptr_u *)v3;
            }
            v86 = ((uint64_t)v79->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
            v87 = *(ptr_u *)v86;
            *(ptr_u *)v86 = (void *)v87 + 24;
            v87->f0x0_64 = v84;
            v87->f0x8_32 = v85;
            v87->f0xc_32 = v80;
            v87->f0x10_64 = v83;
            v88 = *(uint128_t *)((void *)v16 + 80);
            v89 = *(uint128_t *)((void *)v16 + 64);
            v90 = v16->f0x48_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v79 = *(ptr_u *)v3;
            }
            v91 = ((uint64_t)v79->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
            v92 = *(ptr_u *)v91;
            *(ptr_u *)v91 = (void *)v92 + 24;
            v92->f0x0_64 = v89;
            v92->f0x8_32 = v90;
            v92->f0xc_32 = v80;
            v92->f0x10_64 = v88;
            v93 = *(uint128_t *)((void *)v16 + 112);
            v94 = *(uint128_t *)((void *)v16 + 96);
            v95 = v16->f0x68_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v79 = *(ptr_u *)v3;
            }
            v96 = ((uint64_t)v79->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
            v97 = *(ptr_u *)v96;
            *(ptr_u *)v96 = (void *)v97 + 24;
            v97->f0x0_64 = v94;
            v97->f0x8_32 = v95;
            v97->f0xc_32 = v80;
            v97->f0x10_64 = v93;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v79 = *(ptr_u *)v3;
            }
            v98 = (uint64_t)v79->f0x12190_32 << 2;
            sub_144f54050(v79, *(uint32_u *)(g_149ab3be0 + v98), *(uint32_u *)(v41 + v98), *(uint32_u *)(g_149ab3bb0 + v98));
            if ((*(uint32_u *)v79->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v79) != 0) {
                    v99 = (void *)v79->f0x12198_64;
                    while ((*(uint32_u *)v99 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v99, 0, 1);
                    }
                    sub_140056cb0(v79, __noarg, __noarg);
                }
            }
            sub_14517a220(v79);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v100 = *(ptr_u *)v3;
            v101 = (struct s_1439fa4a0_66 *)v100->f0x12748_64;
            if (v101 != NULL) {
                v102 = v101->f0xa_8;
                if ((v102 & 0xf) != 0) {
                    if ((v102 & 1) != 0) {
                        v103 = v100->f0x12750_8;
                        if (v100->f0x1236c_8 != v103) {
                            v100->f0x1236c_8 = v103;
                            v104 = v100->f0x12520_64;
                            if (v100->f0x123ec_8 == v103) {
                                v105 = v104 & 0xfffffffffff7ffff;
                            } else {
                                v105 = v104 | 0x80000;
                            }
                            v100->f0x12520_64 = v105;
                        }
                    }
                    if ((v102 & 2) != 0) {
                        v106 = v100->f0x12752_16;
                        if (v100->f0x1236e_16 != v106) {
                            v100->f0x1236e_16 = v106;
                            v107 = v100->f0x12520_64;
                            if (v100->f0x123ee_16 == v106) {
                                v108 = v107 & 0xffffffffffefffff;
                            } else {
                                v108 = v107 | 0x100000;
                            }
                            v100->f0x12520_64 = v108;
                        }
                    }
                    if ((v102 & 8) != 0) {
                        v109 = v100->f0x12758_32;
                        if (v100->f0x12368_32 != v109) {
                            v100->f0x12368_32 = v109;
                            v110 = v100->f0x12520_64;
                            if (v100->f0x123e8_32 == v109) {
                                v111 = v110 & 0xfffffffffdffffff;
                            } else {
                                v111 = v110 | 0x2000000;
                            }
                            v100->f0x12520_64 = v111;
                        }
                    }
                    if ((v102 & 4) != 0) {
                        v112 = v100->f0x12754_16;
                        if (v100->f0x12378_16 != v112) {
                            v100->f0x12378_16 = v112;
                            v100->f0x12522_8 = v100->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v100->f0x12748_64 = 0;
        continue_b110:
            v16 = (void *)v16 + 304;
        } while ((uint64_t)v16 != v15);
    }
    sub_142494a40(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v113 = local_176;
    v114 = *(ptr_u *)v3;
    v115 = local_179;
    if (v114->f0x1236c_8 != v115) {
        v114->f0x1236c_8 = v115;
        v114->f0x12520_64 = ((uint32_t)(v114->f0x123ec_8 != v115) << 19) | (v114->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v114 = *(ptr_u *)v3;
    }
    if (v114->f0x1236e_16 != v113) {
        v114->f0x1236e_16 = v113;
        v114->f0x12520_64 = ((uint32_t)(v114->f0x123ee_16 != v113) << 20) | (v114->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v114 = *(ptr_u *)v3;
    }
    v116 = local_178;
    if (v114->f0x12378_16 != v116) {
        v114->f0x12378_16 = v116;
        v114->f0x12522_8 = v114->f0x12522_8 | 0x20;
    }
    return;
}

int32_t sub_1439fb2b0(struct s_1439fb340_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    sub_140004b40(&g_1491608a0);
    v1 = *(uint32_u *)&g_1491608c0;
    if (v1 == 8) {
        v2 = 0xffffffff;
    } else {
        *(uint32_u *)&g_1491608c0 = *(uint32_u *)(g_1491608c4 + ((int64_t)v1 << 2));
        if (v1 >= 0) {
            *(uint32_u *)(g_14916090c + (int64_t)v1 * 20) = (uint32_t)sub_1439fb340(a1);
            v3 = *(uint32_u *)&g_1491608e8;
            *(uint32_u *)&g_1491608e8 = v3 + 1;
            *(uint32_u *)(g_1491608ec + ((uint64_t)v3 << 2)) = v1;
        }
        v2 = v1;
    }
    sub_144d9dab0(&g_1491608a0);
    return v2;
}

int32_t sub_1439fb340(struct s_1439fb340_0 *a1)
{
    int32_t v1;
    uint32_t v2, v32;
    uint64_t v3, v31;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t local_a0;
    uint8_t local_98[12];

    sub_140004b40(&g_149162cd0);
    v1 = *(uint32_u *)&g_149162d00;
    if (v1 == 8) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_149162cd0);
        return v2;
    }
    *(uint32_u *)&g_149162d00 = *(uint32_u *)(g_149162d04 + ((int64_t)v1 << 2));
    if (v1 >= 0) {
        v3 = (int64_t)v1 * 304;
        v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 32));
        v5 = v_shuffle32x4(v4, v4, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = (uint32_t)v4;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)(g_149162d50 + v3) = v_zext32to64x2((uint64_t)v_shuffle32x4(v7, v5, 0, 4, 1, 5));
        *(uint128_t *)(g_149162d60 + v3) = 0;
        *(uint128_t *)(g_149162d70 + v3) = v_shuffle32x4(v4, v5, 0, -1, 4, -1);
        *(uint64_u *)(g_149162d80 + v3) = 0x3f800000;
        *(uint64_u *)(g_149162d80 + v3 + 8) = 0x3f800000;
        *(uint128_t *)(g_149162d90 + v3) = v_shuffle32x4(v7, v4, 0, -1, 5, -1);
        *(uint64_u *)(g_149162da0 + v3) = 0x3f80000000000000;
        *(uint64_u *)(g_149162da0 + v3 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_149162db0 + v3) = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        *(uint64_u *)(g_149162dc0 + v3) = 0x3f8000003f800000;
        *(uint64_u *)(g_149162dc0 + v3 + 8) = 0x3f8000003f800000;
        v8 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 64), 4, 5, 6, 3);
        v9 = *(uint128_t *)((void *)a1 + 48);
        v10 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v19 = v_select32x4(v_eq32x4(v17, 0), v18, v16);
        v20 = v_select32x4(v_sub32x4(0, v17), v18, v16);
        v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
        v25 = v_shuffle32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v26 = (uint32_t)v21;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v22;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_fmul32x4(v24, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
        *(uint128_t *)(g_149162dd0 + v3) = v_fmul32x4(v24, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
        *(uint128_t *)(g_149162de0 + v3) = v_fmuladd32x4(v25, v29, v_fmul32x4(v30, v27));
        *(uint128_t *)(g_149162df0 + v3) = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fmul32x4(v30, v29));
        *(uint128_t *)(g_149162e00 + v3) = v9;
        *(uint32_u *)(g_149162e10 + v3) = a1->f0x0_32;
        v31 = a1->f0x8_64;
        *(uint64_u *)(g_149162e18 + v3) = v31;
        *(uint128_t *)(g_149162e30 + v3) = *(uint128_t *)((void *)a1 + 16);
        *(uint32_u *)(g_149162e40 + v3) = a1->f0x50_32;
        *(uint128_t *)(g_149162e50 + v3) = *(uint128_t *)((void *)a1 + 96);
        *(uint128_t *)(g_149162e60 + v3) = *(uint128_t *)((void *)a1 + 112);
        *(uint32_u *)(g_149162e70 + v3) = a1->f0x80_32;
        if (v31 != 0) {
            local_a0 = v31;
            *(ptr_u *)local_98 = &local_a0;
            *(uint32_u *)&local_98[8] = 1;
            sub_1402eaeb0((void *)&g_149162e20 + v3, local_98, 3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        }
        v32 = *(uint32_u *)&g_149162d28;
        *(uint8_t *)(g_149162e74 + v3) = 1;
        *(uint32_u *)&g_149162d28 = v32 + 1;
        *(uint32_u *)(g_149162d2c + ((uint64_t)v32 << 2)) = v1;
    }
    v2 = v1;
    sub_144d9dab0(&g_149162cd0);
    return v2;
}

uint64_t sub_1439fb6d0(int32_t a1)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    uint32_t v3, v6;

    sub_140004b40(&g_1491608a0);
    v1 = a1;
    v2 = *(uint32_u *)(g_14916090c + v1 * 20);
    if (v2 < 0) {
        return sub_144d9dab0(&g_1491608a0);
    }
    sub_1439fa0a0((uint32_t)v2);
    *(uint32_u *)(g_1491608c4 + (v1 << 2)) = *(uint32_u *)&g_1491608c0;
    v3 = *(uint32_u *)&g_1491608e8;
    *(uint32_u *)&g_1491608c0 = a1;
    if (v3 == 0) {
        return sub_144d9dab0(&g_1491608a0);
    }
    v4 = 0;
    for (;;) {
        v5 = (v4 << 2) + (uint64_t)g_1491608ec;
        if (*(uint32_u *)v5 == (uint32_t)a1) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return sub_144d9dab0(&g_1491608a0);
        }
    }
    v6 = v3 - 1;
    if (v6 != (uint32_t)v4) {
        *(uint32_u *)v5 = *(uint32_u *)(g_1491608ec + ((uint64_t)v6 << 2));
    }
    *(uint32_u *)&g_1491608e8 = v6;
    return sub_144d9dab0(&g_1491608a0);
}

uint64_t sub_1439fb770(int32_t a1, uint32_t a2)
{
    void *v1, *v7, *v10;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v17;
    uint128_t v4, v8;
    uint64_t v14, v15, v16;

    v1 = (void *)sub_1439fb870((uint32_t)a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_149160890;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_149160898;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v1 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 112) != a2) goto continue_1439fb7ea;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v1 = v1 + (uint64_t)(v13 >> 4) * 1808;
                v14 = (int64_t)a1 * 20;
                *(uint32_u *)(g_149160910 + v14) = a2;
                v15 = v14 + (uint64_t)g_149160914;
                *(uint64_u *)v15 = 0;
                *(uint8_t *)(g_14916091c + v14) = 1;
                v16 = (uint64_t)(v12 & 0xf) * 112 + (uint64_t)v1;
                *(float_u *)v15 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, *(float_u *)(v16 + 48)), *(float_u *)(v16 + 76)), *(float_u *)(v16 + 108));
                return (uint64_t)v1;
            continue_1439fb7ea:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

int8_t sub_1439fb870(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return 0;
    }
    return *(int32_u *)(g_14916090c + (uint64_t)a1 * 20) > -1;
}

void sub_1439fb890(uint32_t a1, uint32_t a2, uint32_t a3)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)a3 / (float)(int64_t)(uint64_t)(uint32_t)sub_1439fb8d0(a2);
    sub_1439f78a0(a1, v1); return;
}

int32_t sub_1439fb8d0(int32_t a1)
{
    return *(uint32_u *)(g_149160a50 + ((int64_t)a1 << 2));
}

void sub_1439fb8e0(uint32_t a1)
{
    void *v1, *v2;

    sub_1439fa170(a1);
    sub_1439f4d40(a1);
    sub_1439fb970(a1);
    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149160b78;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)&g_149160b78 = 0;
    }
    v2 = *(ptr_u *)&g_149160b80;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        *(uint64_u *)&g_149160b80 = 0;
    }
    sub_1456ff980(*(uint16_u *)&g_149160b30);
    sub_1456ff980(*(uint16_u *)&g_149160b32);
    *(uint64_u *)&g_149160b68 = 0;
    return;
}

void sub_1439fb970(uint32_t a1)
{
    struct s_1439fb970_32 *v1;
    uint32_t v2;
    struct s_1439fb970_33 *v3;
    int32_t v4;

    if (a1 != 8 || *(uint16_u *)&g_14999f458 == 0) {
        return;
    }
    v1 = (struct s_1439fb970_32 *)&g_14999f448;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != NULL) {
            v3->f0x18_64 = 0;
            v3->f0x40_32 = 0x3fffff;
        }
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

int32_t sub_1439fb9d0(struct s_1439fb9d0_0 *a1, struct s_1439fb9d0_1 *a2)
{
    return (uint32_t)-(int32_t)!(a2->f0xc0_f32 >= a1->f0xc0_f32) | 1;
}

void sub_1439fb9f0(void *a1, struct s_1439fb9f0_1 *a2, uint128_t a3, float a4)
{
    uint8_t v1, v3, v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v68, v69, v70, v71, v72;
    float v32;
    uint32_t v65;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[64];

    v1 = a2->f0x68_8;
    local_148 = a3;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x69_8;
    v4 = a2->f0x6a_8;
    local_138 = *(uint128_t *)((void *)a2 + 16);
    local_188 = v2;
    local_128 = v2;
    sub_1439fbfa0(local_108, &local_128, &local_138, v4, v3, a4);
    v5 = *(uint128_t *)((void *)a2 + 32);
    v6 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    local_168 = v5;
    local_158 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v7 & u128(0x100000001, 0x100000001);
    local_178 = u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v21 = v_shuffle32x4(v19, 0x3f800000, 1, 0, 4, 4);
    v22 = v_fmul32x4(v_shuffle32x4(v16, v17, 0, 0, 4, 4), v21);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v_fmul32x4(v20, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v18, v19));
    v24 = v_fmuladd32x4(v22, v_fmul32x4(v18, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v20, v19));
    v25 = (uint32_t)v24;
    v26 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v21);
    v27 = *(uint128_t *)local_108;
    v28 = *(uint128_t *)&local_108[16];
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v23;
    v31 = *(uint128_t *)&local_108[32];
    v32 = a2->f0x2c_f32;
    v33 = v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v27)));
    v34 = v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27)));
    v35 = v_fmuladd32x4(v31, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v27)));
    if (v32 != 0.0f) {
        v36 = local_168;
        v37 = v_shuffle32x4(v36, v36, 3, 3, 3, 3);
        sub_1407ce5c0(local_118);
        v38 = v_fmul32x4(v37, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v37));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v41, v42), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v39 & local_178;
        v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
        v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
        v48 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = *(uint128_t *)local_118;
        v50 = v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
        v51 = v_fmul32x4(v48, v49);
        v52 = v_fmuladd32x4(v_fneg32x4(v49), v48, u128(0x8000000080000000, 0x8000000080000000));
        v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v54 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
        v55 = *(uint32_u *)local_118;
        v56 = *(uint32_u *)&local_118[4];
        v57 = v_fmuladd32x4(v53, v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v49), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v50, 4, 1, 2, 3));
        v58 = *(uint32_u *)&local_118[8];
        v59 = v_fmuladd32x4(v53, v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v49), v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 2, 4, 4), v50, 0, 5, 2, 3));
        v60 = v_fmuladd32x4(v53, v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v49), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v52, v51, 0, 0, 5, 4), v51, 2, 0, 6, 4), v50, 0, 1, 6, 3));
        v61 = (uint32_t)v33;
        v62 = (uint32_t)v34;
        v63 = (uint32_t)v35;
        v33 = v_fmuladd32x4(v60, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        v34 = v_fmuladd32x4(v60, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v35 = v_fmuladd32x4(v60, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v64 = *(uint128_t *)a2;
    } else {
        v64 = local_188;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v65 = local_148;
    } else {
        v65 = 0;
    }
    v66 = *(uint128_t *)((void *)a2 + 48);
    v67 = v_fmul32x4(v66, u128(0x3f800000, 0x0));
    v68 = v_fmul32x4(v66, 0x3f80000000000000);
    v69 = v_fmul32x4(v66, 0x3f800000);
    v70 = (uint32_t)v69;
    v71 = (uint32_t)v68;
    *(uint128_t *)a1 = v_fmuladd32x4(v35, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v72 = (uint32_t)v67;
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v35, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v35, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 0, 2, 2), v_shuffle32x4((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0)), v64, 4, 5, 2, 3);
    return;
}

void sub_1439fbfa0(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    int32_t v2;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 == 0) {
        v1 = *(uint128_t *)a3;
        if (a5 != 0) {
            v2 = a6;
            v3 = cosf(v2);
            v1 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), as_u128(sinf(v2)), 0, 4, -1, 3);
        }
    } else {
        v4 = *(uint128_t *)a2;
        sub_144f2b0e0(&local_58);
        v1 = v_shuffle32x4(v_fsub32x4(local_58, v4), 0, 0, 1, 6, 3);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        local_68 = 0;
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v1, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)));
        local_78 = v9;
        local_88 = v_select32x4(v_fcmp_olt32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v9, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 0x3f80000000000000, u128(0x3f800000, 0x0));
        sub_1406833e0(a1, &local_68, &local_78, &local_88);
    }
    return;
}

void sub_1439fc100(void)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v9, v10, v17, v18;
    struct s_1439fc100_37 *v5;
    uint8_t v7, v8, v20;
    struct s_1439fc4e0_1 *v11;
    struct s_1439fce90_1 *v12;
    struct s_144fc6950_2 *v13;
    struct s_144fc6950_2 *v14;
    struct s_1439fc100_40 *v15, *v16, *v19;
    uint16_t v21, v22;
    uint8_t local_7c5;
    uint16_t local_7c4;
    uint16_t local_7c2;
    uint64_t local_7c0;
    uint64_t local_7b8;
    uint8_t local_7b0[56];
    uint8_t local_778[1848];

    if (__builtin_expect(!!((uint8_t)sub_140333c20() == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 4792);
    local_7c0 = (uint64_t)v2;
    memcpy(local_778, v2, 1840);
    sub_144fa0510(local_778, 0.0, 0.0);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(local_778, v3);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        local_7c5 = v5->f0x1236c_8;
        local_7c4 = v5->f0x1236e_16;
    } else {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v6 + 4776;
        v7 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v4;
        local_7c5 = v5->f0x1236c_8;
        if (v7 != 0) {
            local_7c4 = v5->f0x1236e_16;
        } else {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_7c4 = v5->f0x1236e_16;
            if (v8 == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v4;
            }
        }
    }
    v10 = *(uint64_u *)&g_149162c30;
    v11 = *(ptr_u *)&g_149188c40;
    v9 = *(uint64_u *)&g_149188c58;
    v12 = *(ptr_u *)&g_149162c38;
    v13 = *(ptr_u *)&g_149188b78;
    local_7c2 = v5->f0x12378_16;
    v14 = (struct s_144fc6950_2 *)sub_14577d590();
    sub_1411bfff0(local_7b0, v9, v10, 0, 0);
    sub_1439fc4e0(local_7b0, v11, v13);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v4;
    local_7b8 = 0;
    sub_1402aab70(v15, 0, &local_7b8, v14, 0, 0);
    sub_1439fc940();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v4;
    if (v16->f0x1237c_8 == 1) {
        v16->f0x1237c_8 = 0;
    }
    v17 = *(uint64_u *)&local_7b0[48];
    if (v17 == 0) {
        v17 = *(uint64_u *)local_7b0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(ptr_u *)v4;
    }
    local_7b8 = v17;
    sub_1402aab70(v16, v17 != 0, &local_7b8, v14, 0, 1);
    sub_1439fcc40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v18 == 1) {
        *(uint8_t *)v18 = 0;
    }
    sub_1439fce90(local_7b0, v12);
    sub_145003f30(local_7c0, v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v4;
    v20 = local_7c5;
    if (v19->f0x1236c_8 != v20) {
        v19->f0x1236c_8 = v20;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ec_8 != v20) << 19) | (v19->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v4;
    }
    v21 = local_7c4;
    if (v19->f0x1236e_16 != v21) {
        v19->f0x1236e_16 = v21;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v21) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v4;
    }
    v22 = local_7c2;
    if (v19->f0x12378_16 != v22) {
        v19->f0x12378_16 = v22;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    return;
}

void sub_1439fc4e0(struct s_1439fc4e0_0 *a1, struct s_1439fc4e0_1 *a2, struct s_144fc6950_2 *a3)
{
    void *v1, *v30;
    struct s_1439fc4e0_34 *v2;
    uint64_t v3, v4;
    struct s_1439fc4e0_37 *v5;
    struct s_1439fc4e0_35 *v6, *v11, *v15, *v22, *v26, *v29;
    struct s_1439fc4e0_39 *v7, *v16, *v27;
    uint16_t v8, v13, v17, v18, v25, v28;
    struct s_1439ff060_1 *v9;
    struct s_1439fc4e0_41 *v10;
    struct s_1439fc4e0_42 *v12;
    struct s_1439fc4e0_44 *v14;
    uint8_t v19;
    struct s_1439fc4e0_46 *v20, *v21, *v23;
    struct s_1439fc4e0_47 *v24;
    uint32_t local_90;
    uint16_t local_8c;
    uint8_t local_88[16];
    uint8_t local_70[56];
    uint128_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)local_70 = a2;
    sub_1402aab70(v2->f0x12a8_64, a2 != NULL, local_70, a3, 1, 1);
    v3 = sub_1439fee80();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return;
    }
    v5 = (struct s_1439fc4e0_37 *)a1->f0x30_64;
    if (v5 == NULL) {
        v5 = (struct s_1439fc4e0_37 *)a1->f0x0_64;
    }
    sub_14577d8b0(local_70);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
    local_8c = v5->f0x1c_16;
    local_90 = v5->f0x18_32;
    v7 = (struct s_1439fc4e0_39 *)v5->f0x8_64;
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6->f0x121a4_8 = 1;
            v8 = local_8c;
            *(uint32_u *)local_88 = local_90;
            *(uint16_u *)&local_88[4] = v8;
            sub_144dbce00(v6, 0, v7, local_88, 257);
            v7 = (struct s_1439fc4e0_39 *)v5->f0x8_64;
        }
    }
    v9 = *(ptr_u *)&local_70[48];
    if (v9 == NULL) {
        v9 = *(ptr_u *)local_70;
    }
    sub_1439ff060(v7, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&local_70[48];
    if (v10 == NULL) {
        v10 = *(ptr_u *)local_70;
    }
    v11 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
    local_90 = v10->f0x18_32;
    local_8c = v10->f0x1c_16;
    v12 = (struct s_1439fc4e0_42 *)v10->f0x8_64;
    if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11->f0x121a4_8 = 1;
        v13 = local_8c;
        *(uint32_u *)local_88 = local_90;
        *(uint16_u *)&local_88[4] = v13;
        sub_144dbce00(v11, 0, v12, local_88, 257);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_1439fc4e0_44 *)a2->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v15 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
        *(uint16_u *)&local_88[4] = a2->f0x1c_16;
        *(uint32_u *)local_88 = a2->f0x18_32;
        v15->f0x121a4_8 = 1;
        sub_144dbce00(v15, 0, v14, local_88, 259);
        v14 = (struct s_1439fc4e0_44 *)a2->f0x8_64;
    }
    sub_1439fd820(local_70, v14);
    v16 = (struct s_1439fc4e0_39 *)v5->f0x8_64;
    v17 = v16->f0x38_16;
    v18 = v16->f0x3a_16;
    v19 = v5->f0x12_8;
    local_38 = *(uint128_t *)&g_149160b10;
    sub_1439fd8a0(&local_38, v17, v18, v19);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&local_70[48];
    v21 = *(ptr_u *)local_70;
    v22 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
    v23 = v20 == NULL ? v21 : v20;
    local_8c = v23->f0x1c_16;
    local_90 = v23->f0x18_32;
    v24 = (struct s_1439fc4e0_47 *)v23->f0x8_64;
    if (v24 != NULL) {
        if ((uint16_t)((uint32_t)v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v22->f0x121a4_8 = 1;
            v25 = local_8c;
            *(uint32_u *)local_88 = local_90;
            *(uint16_u *)&local_88[4] = v25;
            sub_144dbce00(v22, 0, v24, local_88, 257);
            v20 = *(ptr_u *)&local_70[48];
            v21 = *(ptr_u *)local_70;
        }
    }
    sub_1439fda00(*(uint64_u *)((v20 != NULL ? (uint64_t)v20 : (uint64_t)v21) + 8), v5, a2->f0x8_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
    local_8c = v5->f0x1c_16;
    local_90 = v5->f0x18_32;
    v27 = (struct s_1439fc4e0_39 *)v5->f0x8_64;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26->f0x121a4_8 = 1;
        v28 = local_8c;
        *(uint32_u *)local_88 = local_90;
        *(uint16_u *)&local_88[4] = v28;
        sub_144dbce00(v26, 0, v27, local_88, 257);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = (struct s_1439fc4e0_35 *)v2->f0x12a8_64;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3fff00003fff;
    v30 = (void *)v29 + 0x12350;
    if (*(uint128_t *)local_88 != *(uint128_u *)v30) {
        *(uint128_t *)v30 = *(uint128_t *)local_88;
        v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}

void sub_1439fc940(void)
{
    uint8_t v1, v7, v8;
    uint64_t v2;
    struct s_1439fc940_35 *v3, *v9;
    uint16_t v4, v6;
    void *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149c3d7e4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v4) {
        v3->f0x12378_16 = v4;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v5 = 0x3f8000003f800000;
        *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_149188c68;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v7 = *(uint32_u *)&g_149160b44;
        v8 = v3->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
    } else {
        v8 = v3->f0x12742_8;
        v7 = *(uint32_u *)&g_149160b44;
    }
    v3->f0x12741_8 = 0;
    v3->f0x12742_8 = v7;
    sub_1439fd750(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    v9->f0x12741_8 = 0;
    v9->f0x12742_8 = v8;
    return;
}

void sub_1439fcc40(void)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1439fcc40_35 *v3;
    uint16_t v4, v6;
    void *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149c3d7e4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149160b30;
    if (v3->f0x12378_16 != v4) {
        v3->f0x12378_16 = v4;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v5 = 0x3f8000003f800000;
        *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_14909ebc0;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1439fd750(0); return;
}

void sub_1439fce90(struct s_1439fce90_0 *a1, struct s_1439fce90_1 *a2)
{
    void *v1, *v35;
    struct s_1439fce90_34 *v2;
    uint64_t v3, v10, v14;
    struct s_1439fce90_37 *v4;
    struct s_1439fce90_38 *v5;
    struct s_1439fce90_35 *v6, *v11, *v15, *v23, *v27, *v34;
    uint8_t v7, v12, v13, v16, v20, v33;
    uint16_t v8, v9, v18, v19, v26, v29, v31, v32;
    struct s_1439fce90_46 *v17, *v28;
    struct s_1439fce90_48 *v21, *v22, *v24;
    struct s_1439fce90_49 *v25;
    struct s_1439fce90_51 *v30;
    uint32_t local_b0;
    uint16_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_90[56];
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)local_90 = a2;
    sub_1402aab70(v2->f0x12a8_64, a2 != NULL, local_90, 0, 1, 0);
    sub_1439fd400();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = 0;
    }
    v4 = (struct s_1439fce90_37 *)a1->f0x30_64;
    if (v4 == NULL) {
        v4 = (struct s_1439fce90_37 *)a1->f0x0_64;
    }
    v5 = (struct s_1439fce90_38 *)a1->f0x18_64;
    sub_14577d8b0(local_90);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    v7 = *(uint8_t *)&g_14a9583d8;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v7) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v8) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    }
    v9 = *(uint16_u *)&g_149dd6f42;
    if (v6->f0x12378_16 != v9) {
        v6->f0x12378_16 = v9;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    v10 = *(uint64_u *)&local_90[48];
    if (v10 == 0) {
        v10 = *(uint64_u *)local_90;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    }
    *(uint64_u *)local_a8 = v10;
    sub_1402aab70(v6, v10 != 0, local_a8, 0, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        v12 = *(uint32_u *)&g_149160b4c;
        v13 = v11->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        }
    } else {
        v11 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        v12 = *(uint32_u *)&g_149160b4c;
        v13 = v11->f0x12742_8;
    }
    v11->f0x12741_8 = 0;
    v11->f0x12742_8 = v12;
    v14 = sub_1439fd750(4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        v14 = (uint32_t)v14;
        sub_1455db994();
        v15 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v15->f0x12741_8 = 0;
        v15->f0x12742_8 = v13;
        if (v16 == 0) {
            sub_1455db994();
            v15 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        }
    } else {
        v15 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
        v15->f0x12741_8 = 0;
        v15->f0x12742_8 = v13;
    }
    if (v15->f0x1237c_8 == 1) {
        v15->f0x1237c_8 = 0;
    }
    if ((uint8_t)v14 == 0) {
        return;
    }
    sub_1439fd820(local_90, a2->f0x8_64);
    v17 = (struct s_1439fce90_46 *)v5->f0x8_64;
    v18 = v17->f0x38_16;
    v19 = v17->f0x3a_16;
    v20 = v5->f0x12_8;
    local_48 = *(uint128_t *)&g_149160b20;
    sub_1439fd8a0(&local_48, v18, v19, v20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)&local_90[48];
    v22 = *(ptr_u *)local_90;
    v23 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    v24 = v21 == NULL ? v22 : v21;
    local_ac = v24->f0x1c_16;
    local_b0 = v24->f0x18_32;
    v25 = (struct s_1439fce90_49 *)v24->f0x8_64;
    if (v25 != NULL) {
        if ((uint16_t)((uint32_t)v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v23->f0x121a4_8 = 1;
            v26 = local_ac;
            *(uint32_u *)local_a8 = local_b0;
            *(uint16_u *)&local_a8[4] = v26;
            sub_144dbce00(v23, 0, v25, local_a8, 257);
            v21 = *(ptr_u *)&local_90[48];
            v22 = *(ptr_u *)local_90;
        }
    }
    sub_1439fda00(*(uint64_u *)((v21 != NULL ? (uint64_t)v21 : (uint64_t)v22) + 8), v5, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    local_ac = v5->f0x1c_16;
    local_b0 = v5->f0x18_32;
    v28 = (struct s_1439fce90_46 *)v5->f0x8_64;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v27->f0x121a4_8 = 1;
        v29 = local_ac;
        *(uint32_u *)local_a8 = local_b0;
        *(uint16_u *)&local_a8[4] = v29;
        sub_144dbce00(v27, 0, v28, local_a8, 257);
    }
    v30 = (struct s_1439fce90_51 *)v4->f0x8_64;
    v31 = v30->f0x38_16;
    v32 = v30->f0x3a_16;
    v33 = v4->f0x12_8;
    local_58 = *(uint128_t *)&g_149160b20;
    sub_1439fd8a0(&local_58, v31, v32, v33);
    sub_1439fdfd0(v5->f0x8_64, v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = (struct s_1439fce90_35 *)v2->f0x12a8_64;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3fff00003fff;
    v35 = (void *)v34 + 0x12350;
    if (*(uint128_t *)local_a8 != *(uint128_u *)v35) {
        *(uint128_t *)v35 = *(uint128_t *)local_a8;
        v34->f0x12520_64 = ((uint32_t)(*(uint128_u *)v35 != *(uint128_u *)((void *)v34 + 0x123d0)) << 28) | (v34->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}

void sub_1439fd400(void)
{
    uint8_t v1, v7, v11, v12;
    uint64_t v2, v13, v14, v16, v17, v19, v20, v22;
    struct s_1439fd400_35 *v3, *v9;
    uint16_t v4, v5, v15, v21;
    struct s_1439fd400_38 *v6;
    struct s_14517acd0_3 *v8;
    struct s_1439fd400_41 *v10;
    uint32_t v18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v6 = *(ptr_u *)&g_149160b38;
    v7 = *(uint8_t *)&g_149160b40;
    v8 = *(ptr_u *)&g_149160b70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    sub_14517acd0(v6->f0xc68_64, v6->f0xc70_64, v3, v8, v7, 0);
    sub_1439fd750(3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    v10 = (struct s_1439fd400_41 *)v9->f0x12748_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0xa_8;
        if ((v11 & 0xf) != 0) {
            if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
                v12 = v9->f0x12750_8;
                if (v9->f0x1236c_8 != v12) {
                    v9->f0x1236c_8 = v12;
                    v13 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123ec_8 == v12), 0)) {
                        v14 = v13 & 0xfffffffffff7ffff;
                    } else {
                        v14 = v13 | 0x80000;
                    }
                    v9->f0x12520_64 = v14;
                }
            }
            if ((v11 & 2) != 0) {
                v15 = v9->f0x12752_16;
                if (v9->f0x1236e_16 != v15) {
                    v9->f0x1236e_16 = v15;
                    v16 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123ee_16 == v15), 0)) {
                        v17 = v16 & 0xffffffffffefffff;
                    } else {
                        v17 = v16 | 0x100000;
                    }
                    v9->f0x12520_64 = v17;
                }
            }
            if (__builtin_expect(!!((v11 & 8) != 0), 1)) {
                v18 = v9->f0x12758_32;
                if (v9->f0x12368_32 != v18) {
                    v9->f0x12368_32 = v18;
                    v19 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123e8_32 == v18), 0)) {
                        v20 = v19 & 0xfffffffffdffffff;
                    } else {
                        v20 = v19 | 0x2000000;
                    }
                    v9->f0x12520_64 = v20;
                }
            }
            if ((v11 & 4) != 0) {
                v21 = v9->f0x12754_16;
                if (v9->f0x12378_16 != v21) {
                    v9->f0x12378_16 = v21;
                    v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v9->f0x12748_64 = 0;
    if (v9->f0x12330_64 != 0) {
        v9->f0x12330_64 = 0;
        v22 = v9->f0x12520_64;
        v9->f0x12520_64 = v9->f0x123b0_64 == 0 ? v22 & 0xfffffff37f46ffff : v22 | 0x480b90000;
    }
    return;
}

int8_t sub_1439fd750(uint64_t a1)
{
    struct s_1439fd750_35 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (__builtin_expect(!!(v1->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_144e3d5c0(v1, local_58, 0);
        a1 = (uint32_t)a1;
    }
    v1->f0x715_8 = 1;
    v2 = sub_1439fe5e0(a1);
    v3 = (uint8_t)sub_1439f8ac0((uint32_t)a1) | (uint8_t)v2;
    sub_1439fa490((uint32_t)a1);
    return v3;
}

void sub_1439fd820(struct s_1411c0020_2 *a1, void *a2)
{
    struct s_1411c0020_0 *v1;
    uint8_t local_128[226];

    sub_14522e0b0(local_128);
    v1 = *(ptr_u *)&g_149188c60;
    *(uint32_u *)&local_128[4] = 0x3f800000;
    *(uint32_u *)&local_128[16] = 1;
    *(uint32_u *)&local_128[188] = 0x3f800000;
    *(ptr_u *)&local_128[168] = a2;
    *(uint8_t *)&local_128[225] = 1;
    *(uint8_t *)local_128 = 1;
    sub_1411c0020(v1, 0, a1, 0, 0, local_128, &g_147b977e0, 0);
    return;
}

void sub_1439fd8a0(void *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v5, v6;
    struct s_1439fd8a0_35 *v2;
    void *v7;

    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(insert128((uint128_t)(uint32_t)a2, a3, 16, 16), (uint64_t)((a4 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    v4 = insert128(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7))), 0, 32), 0, 4, 2, 3), v3)), (uint64_t)v_fround_rup32x4(v_fmul32x4(v_fadd32x4(v_shuffle64x2(v1, v1, 1, 2), v1), v3)), 64, 64);
    v5 = v_ftosi_rtz32x4(v4);
    v6 = v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31));
    v7 = (void *)v2 + 0x12350;
    if (__builtin_expect(!!(v6 != *(uint128_u *)v7), 0)) {
        *(uint128_t *)v7 = v6;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v7 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}

void sub_1439fda00(struct s_1439fda00_0 *a1, struct s_1439fda00_1 *a2, struct s_1439fda00_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v33;
    void *v3, *v23;
    uint64_t v4, v8, v10, v12, v13, v17, v19, v28, v29, v31, v32, v34, v35, v37;
    struct s_1439fda00_36 *v5, *v7, *v11, *v16, *v18, *v22, *v24;
    uint16_t v6, v9, v15, v30, v36;
    bool v14;
    struct s_1454793f0_0 *v20;
    uint8_t v21, v26, v27;
    struct s_1439fda00_43 *v25;
    uint64_t local_50;
    uint8_t local_48[16];

    *(uint64_u *)&local_48[8] = 0;
    v1 = *(uint32_u *)(a2->f0x8_64 + 56);
    v2 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    local_50 = (uint64_t)a2;
    *(uint64_u *)local_48 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v1, (uint64_t)v2), u128(0x1000100010001, 0x1000100010001)))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = *(ptr_u *)v4;
    sub_144fc6a50(v5, 1, &local_50, 1);
    sub_144fc69b0(v5, 0, 1, 0);
    v5->f0x1237c_8 = 1;
    v5->f0x12522_8 = v5->f0x12522_8 | 0x40;
    v5->f0x121a4_8 = 1;
    sub_1450a5e80(v5, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_149160b62;
    if (v6 != 0) {
        v7 = *(ptr_u *)v4;
        v8 = (uint32_t)v6 >> 2;
        sub_144da8e20(v7, v6, sub_144e3d460(v7, v6, local_48, 16));
        *(uint16_u *)((void *)v7 + (v8 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_149160b5e;
    if (v9 != 0) {
        v11 = *(ptr_u *)v4;
        v10 = a1->f0x28_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = a3 != NULL;
    if (__builtin_expect(!!(!v14), 0)) {
        a3 = *(ptr_u *)&g_149f361d0;
    }
    v15 = *(uint16_u *)&g_149160b5c;
    if (v15 != 0) {
        v16 = *(ptr_u *)v4;
        v17 = a3->f0x28_64;
        v18 = (struct s_1439fda00_36 *)(uint64_t)((uint32_t)v15 >> 2);
        v19 = (uint64_t)v16 + ((uint64_t)v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)((void *)v16 + ((uint64_t)v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(ptr_u *)&g_149160b38;
    v21 = *(uint8_t *)&g_149160b42;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v20, *(uint64_u *)v4, v21, v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v4;
    if (v22->f0x12320_64 != 0) {
        v22->f0x12320_64 = 0;
        v22->f0x12522_8 = v22->f0x12522_8 | 0x80;
    }
    if (v22->f0x12530_32 != 0) {
        *(v256_t *)((void *)v22 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v22 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v22 + 0x12618) = v256(0, 0, 0, 0);
        v22->f0x12523_8 = v22->f0x12523_8 | 0x20;
    }
    v22->f0x12530_32 = 0;
    sub_14517acc0(v22, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v22->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v22) != 0) {
            v23 = (void *)v22->f0x12198_64;
            while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                sub_140037a50(v23, 0, 1);
            }
            sub_140056cb0(v22, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)v4;
    v25 = (struct s_1439fda00_43 *)v24->f0x12748_64;
    if (v25 != NULL) {
        v26 = v25->f0xa_8;
        if ((v26 & 0xf) != 0) {
            if (__builtin_expect(!!((v26 & 1) != 0), 0)) {
                v27 = v24->f0x12750_8;
                if (v24->f0x1236c_8 != v27) {
                    v24->f0x1236c_8 = v27;
                    v28 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ec_8 == v27), 0)) {
                        v29 = v28 & 0xfffffffffff7ffff;
                    } else {
                        v29 = v28 | 0x80000;
                    }
                    v24->f0x12520_64 = v29;
                }
            }
            if ((v26 & 2) != 0) {
                v30 = v24->f0x12752_16;
                if (v24->f0x1236e_16 != v30) {
                    v24->f0x1236e_16 = v30;
                    v31 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ee_16 == v30), 0)) {
                        v32 = v31 & 0xffffffffffefffff;
                    } else {
                        v32 = v31 | 0x100000;
                    }
                    v24->f0x12520_64 = v32;
                }
            }
            if (__builtin_expect(!!((v26 & 8) != 0), 1)) {
                v33 = v24->f0x12758_32;
                if (v24->f0x12368_32 != v33) {
                    v24->f0x12368_32 = v33;
                    v34 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123e8_32 == v33), 0)) {
                        v35 = v34 & 0xfffffffffdffffff;
                    } else {
                        v35 = v34 | 0x2000000;
                    }
                    v24->f0x12520_64 = v35;
                }
            }
            if ((v26 & 4) != 0) {
                v36 = v24->f0x12754_16;
                if (v24->f0x12378_16 != v36) {
                    v24->f0x12378_16 = v36;
                    v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v24->f0x12748_64 = 0;
    if (v24->f0x12330_64 != 0) {
        v24->f0x12330_64 = 0;
        v37 = v24->f0x12520_64;
        v24->f0x12520_64 = v24->f0x123b0_64 == 0 ? v37 & 0xfffffff37f46ffff : v37 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v4;
    }
    v24->f0x1237c_8 = 0;
    sub_144fc6a50(v24, 0, 0, 0);
    sub_144fc69b0(v24, 0, 0, 0);
    return;
}

void sub_1439fdfd0(struct s_1439fdfe0_0 *a1, void *a2)
{
    sub_1439fdfe0(a1, a2, *(uint16_u *)&g_149160b32); return;
}

void sub_1439fdfe0(struct s_1439fdfe0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v17, v18, v19, v20, v26, v27, v29, v30, v32, v33;
    struct s_1439fdfe0_35 *v2, *v3, *v7, *v11, *v14, *v22;
    struct s_1454793f0_0 *v4;
    uint8_t v5, v15, v24, v25;
    uint16_t v6, v9, v16, v28, v34;
    struct s_1439fdfe0_44 *v21;
    struct s_1439fdfe0_46 *v23;
    uint32_t v31;
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(a1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2 = *(ptr_u *)v1;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint16_u *)&local_a8[4] = 0xffff;
        sub_144dbce00(v2, 0, a1, local_a8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    *(uint64_u *)local_a8 = a2;
    sub_1402aab70(v3, a2 != 0, local_a8, 0, 0, 0);
    v4 = *(ptr_u *)&g_149160b50;
    v5 = *(uint8_t *)&g_149160b58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v4, *(uint64_u *)v1, v5, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_149160b5a;
    if (v6 != 0) {
        v7 = *(ptr_u *)v1;
        v8 = (uint32_t)v6 >> 2;
        sub_144da8e20(v7, v6, sub_144e3d460(v7, v6, local_a8, 96));
        *(uint16_u *)((void *)v7 + (v8 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_149160b5e;
    if (v9 != 0) {
        v11 = *(ptr_u *)v1;
        v10 = a1->f0x28_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v1;
    v15 = *(uint8_t *)&g_14a9583d8;
    if (v14->f0x1236c_8 != v15) {
        v14->f0x1236c_8 = v15;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ec_8 != v15) << 19) | (v14->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v1;
    }
    v16 = *(uint16_u *)&g_149dd6f40;
    if (v14->f0x1236e_16 != v16) {
        v14->f0x1236e_16 = v16;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ee_16 != v16) << 20) | (v14->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v1;
    }
    if (v14->f0x12378_16 != a3) {
        v14->f0x12378_16 = a3;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v1;
    }
    v17 = *(uint64_u *)&g_149dd6f38;
    if (v14->f0x12320_64 != v17) {
        v14->f0x12320_64 = v17;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x80;
    }
    if (v14->f0x1237d_8 != 17) {
        v14->f0x1237d_8 = 17;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123fd_8 != 17) << 18) | (v14->f0x12520_64 & 0xfffffffffffbffff);
    }
    v18 = v14->f0x12190_32;
    v19 = v18 << 2;
    *(uint32_u *)(g_149ab3b80 + v19) = 1;
    *(uint32_u *)(g_149ab3be0 + v19) = 3;
    v14->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v18 << 3)) = sub_14517a290(v14, 3, 24, g_149ab3bb0 + v19);
    v20 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v21 = *(ptr_u *)v20;
    v21->f0x0_64 = 0x3f800000bf800000;
    v21->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v21 + 16) = 0;
    *(uint64_u *)((void *)v21 + 24) = 0xbf800000bf800000;
    v21->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v20 = (void *)v21 + 72;
    *(uint64_u *)((void *)v21 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v21 + 48) = 0xbf8000003f800000;
    v21->f0x38_64 = 0xffffffff00000000;
    v21->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v1;
    v23 = (struct s_1439fdfe0_46 *)v22->f0x12748_64;
    if (v23 != NULL) {
        v24 = v23->f0xa_8;
        if ((v24 & 0xf) != 0) {
            if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
                v25 = v22->f0x12750_8;
                if (v22->f0x1236c_8 != v25) {
                    v22->f0x1236c_8 = v25;
                    v26 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123ec_8 == v25), 0)) {
                        v27 = v26 & 0xfffffffffff7ffff;
                    } else {
                        v27 = v26 | 0x80000;
                    }
                    v22->f0x12520_64 = v27;
                }
            }
            if (__builtin_expect(!!((v24 & 2) != 0), 0)) {
                v28 = v22->f0x12752_16;
                if (__builtin_expect(!!(v22->f0x1236e_16 != v28), 1)) {
                    v22->f0x1236e_16 = v28;
                    v29 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123ee_16 == v28), 0)) {
                        v30 = v29 & 0xffffffffffefffff;
                    } else {
                        v30 = v29 | 0x100000;
                    }
                    v22->f0x12520_64 = v30;
                }
            }
            if (__builtin_expect(!!((v24 & 8) != 0), 0)) {
                v31 = v22->f0x12758_32;
                if (v22->f0x12368_32 != v31) {
                    v22->f0x12368_32 = v31;
                    v32 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123e8_32 == v31), 0)) {
                        v33 = v32 & 0xfffffffffdffffff;
                    } else {
                        v33 = v32 | 0x2000000;
                    }
                    v22->f0x12520_64 = v33;
                }
            }
            if ((v24 & 4) != 0) {
                v34 = v22->f0x12754_16;
                if (v22->f0x12378_16 != v34) {
                    v22->f0x12378_16 = v34;
                    v22->f0x12522_8 = v22->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v22->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)v1;
    }
    if (v22->f0x1237c_8 == 1) {
        v22->f0x1237c_8 = 0;
    }
    return;
}

int32_t sub_1439fe5e0(uint32_t a1)
{
    uint16_t v1, v6, v11, v17;
    uint64_t v2, v4, v5, v9, v10, v15, v16;
    void *v3, *v7, *v12, *v14, *v18;
    uint128_t v8, v13, v19;
    uint128_t local_48;

    v1 = *(uint16_u *)&g_149162c10;
    if (v1 == 0) {
        v2 = 0;
    } else if (a1 != 2) {
        v3 = *(ptr_u *)&g_149162c08;
        if (a1 > 2) {
            v4 = 0;
            v2 = 0;
            v5 = 0;
            v6 = v1;
            for (;;) {
                v7 = v3 + v4;
                if (*(uint8_t *)(v7 + 196) != 1 || 0.0f >= *(float_u *)(v7 + 92)) goto continue_b25;
                if (*(uint8_t *)(v7 + 107) != 1) {
                    v8 = 0;
                } else {
                    v8 = *(uint128_t *)(v7 + 64);
                }
                local_48 = v8;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1439fe780(a1, v7, &local_48));
                v6 = *(uint16_u *)&g_149162c10;
                v3 = *(ptr_u *)&g_149162c08;
            continue_b25:
                v5 = v5 + 1;
                if (v5 >= v6) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v4 = v4 + 208;
            }
        }
        v9 = 0;
        v2 = 0;
        v10 = 0;
        v11 = v1;
        do {
            v12 = v3 + v9;
            if (*(uint8_t *)(v12 + 196) != 1) goto continue_b17;
            if (*(uint8_t *)(v12 + 107) != 1) {
                v13 = 0;
            } else {
                v13 = *(uint128_t *)(v12 + 64);
            }
            local_48 = v13;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1439fe780(a1, v12, &local_48));
            v11 = *(uint16_u *)&g_149162c10;
            v3 = *(ptr_u *)&g_149162c08;
        continue_b17:
            v10 = v10 + 1;
            v9 = v9 + 208;
        } while (v10 < v11);
    } else {
        v14 = *(ptr_u *)&g_149162c08;
        v15 = 0;
        v2 = 0;
        v16 = 0;
        v17 = v1;
        do {
            v18 = v14 + v15;
            if (*(uint8_t *)(v18 + 196) != 1 || 0.0f >= *(float_u *)(v18 + 88)) goto continue_b8;
            if (*(uint8_t *)(v18 + 107) != 1) {
                v19 = 0;
            } else {
                v19 = *(uint128_t *)(v18 + 64);
            }
            local_48 = v19;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1439fe780(2, v18, &local_48));
            v17 = *(uint16_u *)&g_149162c10;
            v14 = *(ptr_u *)&g_149162c08;
        continue_b8:
            v16 = v16 + 1;
            v15 = v15 + 208;
        } while (v16 < v17);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1439fe780(uint32_t a1, struct s_1439fe780_1 *a2, void *a3)
{
    struct s_1439fe780_33 *v1;
    uint64_t v2, v8, v13, v18, v20, v21, v24, v25, v26, v39, v40;
    uint128_t v3, v5, v6, v7, v9, v10, v27, v30;
    struct s_1439fe780_34 *v4;
    uint32_t v11, v28;
    struct s_1439fe780_35 *v12;
    void *v14, *v37;
    struct s_1439fe780_37 *v15;
    uint16_t v16, v22, v34, v35, v36;
    struct s_1439fe780_39 *v17;
    struct s_1439fe780_40 *v19, *v23, *v31, *v38;
    uint8_t v29, v32, v33;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1439fe780_33 *)sub_144056430(a2->f0x50_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = *(ptr_u *)&g_149188b78;
    local_c0 = v2;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_b8 = v3;
    v6 = *(uint128_t *)((void *)a2 + 160);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v6));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    v9 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 128), 4, 5, 6, 3);
    v10 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 144), 4, 5, 6, 3);
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    *(uint128_t *)&local_b8[16] = v9;
    *(uint128_t *)&local_b8[32] = v10;
    v11 = a2->f0x60_32;
    v12 = (struct s_1439fe780_35 *)v4->f0x8_64;
    if ((~v11 & 0x3fffff) != 0) {
        v13 = sub_14003b530(&g_14ab42e88, v11);
        v14 = (void *)(((uint64_t)a2->f0x64_32 << 3) + *(uint64_u *)(*(uint64_u *)v13 + 48));
    } else {
        v14 = (void *)&g_149f361d0;
    }
    v15 = *(ptr_u *)v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_149162cca;
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(v16 != 0), 1)) {
        v18 = v15->f0x28_64;
        v19 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
        v20 = (uint32_t)v16 >> 2;
        v21 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v19, v16, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_149162ccc;
    if (v22 != 0) {
        v23 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
        v24 = v12->f0x28_64;
        v25 = (uint32_t)v22 >> 2;
        v26 = (uint64_t)v23 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v23, v22, 0);
            *(uint16_u *)((void *)v23 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = a2->f0x58_32;
    v28 = a2->f0x5c_32;
    v29 = v1->f0xc_8 ^ 1;
    v30 = v_sitof32x4(v_zext8to32x4(a2->f0x54_32));
    local_68 = *(uint128_t *)a3;
    local_58 = v_fmul32x4(v30, u128(0x3b8080813b808081, 0x3b8080813b808081));
    sub_1439febd0(&local_58, &local_68, v29, v27, v28);
    if (a1 != 3) {
        if (v1->f0xc_8 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
            v32 = *(uint8_t *)&g_14a9583d8;
            v33 = v31->f0x1236c_8;
            a2 = (struct s_1439fe780_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | v33);
            if (v33 != v32) {
                v31->f0x1236c_8 = v32;
                v31->f0x12520_64 = ((uint32_t)(v31->f0x123ec_8 != v32) << 19) | (v31->f0x12520_64 & 0xfffffffffff7ffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v31 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
            }
            v34 = *(uint16_u *)&g_149dd6f40;
            v35 = v31->f0x1236e_16;
            if (v35 != v34) {
                v31->f0x1236e_16 = v34;
                v31->f0x12520_64 = ((uint32_t)(v31->f0x123ee_16 != v34) << 20) | (v31->f0x12520_64 & 0xffffffffffefffff);
                v36 = v35;
            } else {
                v36 = v34;
            }
        } else {
            v36 = a1;
        }
        v37 = (void *)local_c0;
        VCALL(v37, 2)(v37, local_b8, local_b8, 0xffffffff, 0, 0, 0,   &v38);
        if (v1->f0xc_8 != 0) {
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
        if (v38->f0x1236c_8 != (uint8_t)(uint64_t)a2) {
            v38->f0x1236c_8 = (uint8_t)(uint64_t)a2;
            v38->f0x12520_64 = ((uint32_t)(v38->f0x123ec_8 != (uint8_t)(uint64_t)a2) << 19) | (v38->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v38 = (struct s_1439fe780_40 *)v17->f0x12a8_64;
        }
        if (v38->f0x1236e_16 == v36) {
            return 1;
        }
        v38->f0x1236e_16 = v36;
        v39 = v38->f0x12520_64;
        if (__builtin_expect(!!(v38->f0x123ee_16 != v36), 0)) {
            v40 = v39 | 0x100000;
        } else {
            v40 = v39 & 0xffffffffffefffff;
        }
        v38->f0x12520_64 = v40;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 176);
        ((uint64_t (*)(FD_ANYARGS))sub_1439f91a0)(&local_78,   &v38);
    }
    return 1;
}

void sub_1439febd0(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v16;
    void *v3, *v6, *v9, *v15;
    uint8_t v4, v5;
    uint64_t v7, v19;
    struct s_1439febd0_36 *v8, *v18;
    struct s_1439febd0_37 *v10;
    struct s_1439febd0_38 *v11;
    int64_t v12;
    uint32_t v13;
    float v14;
    uint16_t v17;
    uint8_t local_e8[140];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    *(v256_u *)&local_e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint128_t *)local_e8 = v1;
    *(uint128_t *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[80] = 0x3f8000003f800000;
    *(uint128_t *)&local_e8[32] = v2;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        v9 = (void *)&g_14a9438d0;
        v8 = NULL;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = *(ptr_u *)v7;
            v5 = v10->f0x8_8;
        }
        if (v8->f0x126e8_32 == 0) {
            v9 = (void *)&g_14a9438d0;
        } else {
            if (v5 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = *(ptr_u *)v7;
                v5 = v11->f0x8_8;
            }
            v9 = (void *)v8 + 0x126e8;
        }
    }
    v12 = *(uint32_u *)v9;
    if (v5 == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v7;
    }
    v13 = a5;
    v14 = (float)v12;
    if (v8 == NULL) {
        v15 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v7;
        }
        if (v8->f0x126e4_32 == 0) {
            v15 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)v7;
            }
            v15 = (void *)v8 + 0x126e4;
        }
    }
    *(float_u *)&local_e8[72] = (float)(int64_t)(uint64_t)*(uint32_u *)v15;
    *(float_u *)&local_e8[76] = v14;
    *(uint128_t *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(float_u *)&local_e8[128] = (float)(int32_t)(uint32_t)a3;
    *(uint32_u *)&local_e8[132] = 0;
    *(float_u *)&local_e8[88] = a4;
    *(uint32_u *)&local_e8[92] = v13;
    ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v16);
    *(uint32_u *)&local_e8[136] = v16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_149162cc8;
    if (v17 != 0) {
        v18 = *(ptr_u *)v7;
        v19 = (uint32_t)v17 >> 2;
        sub_144da8e20(v18, v17, sub_144e3d460(v18, v17, local_e8, 144));
        *(uint16_u *)((void *)v18 + (v19 << 1) + 0x70c0) = 0;
    }
    return;
}

int32_t sub_1439fee80(void)
{
    uint8_t v1, v6, v7;
    uint64_t v2, v8;
    struct s_1439fee80_35 *v3, *v9;
    uint16_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149c3d7e4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_14909ebc0;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v6 = *(uint32_u *)&g_149160b48;
        v7 = v3->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
    } else {
        v6 = *(uint32_u *)&g_149160b48;
        v7 = v3->f0x12742_8;
    }
    v3->f0x12741_8 = 0;
    v3->f0x12742_8 = v6;
    v8 = sub_1439fd750(2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = (uint32_t)v8;
    }
    v9 = *(ptr_u *)v2;
    v9->f0x12741_8 = 0;
    v9->f0x12742_8 = v7;
    return v8;
}

void sub_1439ff060(struct s_1439ff060_0 *a1, struct s_1439ff060_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v27;
    void *v3, *v17;
    uint64_t v4, v8, v10, v12, v13, v22, v23, v25, v26, v28, v29, v31;
    struct s_1439ff060_35 *v5, *v7, *v11, *v16, *v18;
    uint16_t v6, v9, v24, v30;
    struct s_1454793f0_0 *v14;
    uint8_t v15, v20, v21;
    struct s_1439ff060_41 *v19;
    uint64_t local_48;
    uint8_t local_40[16];

    *(uint64_u *)&local_40[8] = 0;
    v1 = *(uint32_u *)(a2->f0x8_64 + 56);
    v2 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    local_48 = (uint64_t)a2;
    *(uint64_u *)local_40 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v1, (uint64_t)v2), u128(0x1000100010001, 0x1000100010001)))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = *(ptr_u *)v4;
    sub_144fc6a50(v5, 1, &local_48, 1);
    sub_144fc69b0(v5, 0, 1, 0);
    v5->f0x1237c_8 = 1;
    v5->f0x12522_8 = v5->f0x12522_8 | 0x40;
    v5->f0x121a4_8 = 1;
    sub_1450a5e80(v5, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_149160b62;
    if (v6 != 0) {
        v7 = *(ptr_u *)v4;
        v8 = (uint32_t)v6 >> 2;
        sub_144da8e20(v7, v6, sub_144e3d460(v7, v6, local_40, 16));
        *(uint16_u *)((void *)v7 + (v8 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_149160b5e;
    if (v9 != 0) {
        v11 = *(ptr_u *)v4;
        v10 = a1->f0x28_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(ptr_u *)&g_149160b38;
    v15 = *(uint8_t *)&g_149160b41;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v14, *(uint64_u *)v4, v15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v4;
    if (v16->f0x12320_64 != 0) {
        v16->f0x12320_64 = 0;
        v16->f0x12522_8 = v16->f0x12522_8 | 0x80;
    }
    if (v16->f0x12530_32 != 0) {
        *(v256_t *)((void *)v16 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v16 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 0x12618) = v256(0, 0, 0, 0);
        v16->f0x12523_8 = v16->f0x12523_8 | 0x20;
    }
    v16->f0x12530_32 = 0;
    sub_14517acc0(v16, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v16) != 0) {
            v17 = (void *)v16->f0x12198_64;
            while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
                sub_140037a50(v17, 0, 1);
            }
            sub_140056cb0(v16, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v4;
    v19 = (struct s_1439ff060_41 *)v18->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if (__builtin_expect(!!((v20 & 1) != 0), 0)) {
                v21 = v18->f0x12750_8;
                if (v18->f0x1236c_8 != v21) {
                    v18->f0x1236c_8 = v21;
                    v22 = v18->f0x12520_64;
                    if (__builtin_expect(!!(v18->f0x123ec_8 == v21), 0)) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v18->f0x12520_64 = v23;
                }
            }
            if ((v20 & 2) != 0) {
                v24 = v18->f0x12752_16;
                if (v18->f0x1236e_16 != v24) {
                    v18->f0x1236e_16 = v24;
                    v25 = v18->f0x12520_64;
                    if (__builtin_expect(!!(v18->f0x123ee_16 == v24), 0)) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v18->f0x12520_64 = v26;
                }
            }
            if (__builtin_expect(!!((v20 & 8) != 0), 1)) {
                v27 = v18->f0x12758_32;
                if (v18->f0x12368_32 != v27) {
                    v18->f0x12368_32 = v27;
                    v28 = v18->f0x12520_64;
                    if (__builtin_expect(!!(v18->f0x123e8_32 == v27), 0)) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v18->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v18->f0x12754_16;
                if (v18->f0x12378_16 != v30) {
                    v18->f0x12378_16 = v30;
                    v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v18->f0x12748_64 = 0;
    if (v18->f0x12330_64 != 0) {
        v18->f0x12330_64 = 0;
        v31 = v18->f0x12520_64;
        v18->f0x12520_64 = v18->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(ptr_u *)v4;
    }
    v18->f0x1237c_8 = 0;
    sub_144fc6a50(v18, 0, 0, 0);
    sub_144fc69b0(v18, 0, 0, 0);
    return;
}
