#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140263e80.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/renderer/renderer_141390b00.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_1415073c0.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fe70.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc77e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7920.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7ea0.h"
#include "americas/src/sub_story/game/network/network_141df4230.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97100.h"
#include "americas/src/sub_story/game/audio/audio_141fc4180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/weapons/weapons_142707710.h"
#include "americas/src/sub_story/game/script/script_142aec710.h"
#include "americas/src/sub_story/game/script/script_142aec7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_14399da10.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_1450001a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145125590.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e0a0.h"
#include "americas/src/sub_story/game/task/ai_145925440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/network/network_145ab5180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b2f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3980.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf04a0.h"

int8_t sub_142aec820(struct s_142aec820_0 *a1, uint8_t a2, struct s_14037daf0_1 *a3, struct s_14037d680_1 *a4)
{
    uint8_t v1;
    uint128_t v2, v3;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0xa8_8 != 1 || a2 == 0), 0)) {
        v2 = sub_14037daf0(a1, a3);
        if (as_f32((uint32_t)v2) > 0.0f) {
            v1 = 1;
        } else {
            v3 = sub_14037d680(((struct s_140086070_2 *)(((char *)((void *)a1)) + 96)), a4);
            v1 = as_f32((uint32_t)v3) > 0.0f;
        }
    }
    return v1;
}

int32_t sub_142aec880(struct s_142aec880_0 *a1, struct s_142aec880_1 *a2, struct s_142aec880_2 *a3, int32_t a4)
{
    float v1, v2;
    struct s_142aec880_32 *v3;
    struct s_142aec880_34 *v4;
    struct s_142aec880_33 *v5;

    if (__builtin_expect(!!((a2->f0x215_8 & 2) == 0 || (int32_t)a2->f0x208_32 > a4), 1)) {
        return 0;
    }
    if (a1->f0xa8_8 != 0) {
        return 1;
    }
    v1 = as_f32((uint32_t)sub_14037d680(((struct s_140086070_2 *)(((char *)((void *)a2)) + 296)), ((struct s_140086070_33 *)(((char *)((void *)a1)) + 96))));
    if (v1 == 1.0f) {
        return 1;
    }
    v2 = as_f32((uint32_t)sub_14037daf0(((struct s_140128cb0_0 *)(((char *)((void *)a2)) + 196)), ((struct s_140081150_35 *)(a1))));
    if (v2 == 1.0f) {
        return 1;
    }
    if (__builtin_expect(!!(a3 != NULL && a2->f0xf5_8 != 0), 0)) {
        v3 = (struct s_142aec880_32 *)sub_144e59150(a3->f0x9c_32);
        if (v3 != NULL && (v3->f0x3c_8 & 0x10) != 0) {
            v4 = (struct s_142aec880_34 *)VCALL(a2, 2)(a2, a1);
            if (v4 != NULL && v4->f0x30_8 == 3) {
                if ((uint8_t)sub_14399da10(a3, ((struct s_1400016d0_33 *)(v4))) != 0) {
                    return 1;
                }
            }
        }
    }
    v5 = (struct s_142aec880_33 *)VCALL(a2, 2)(a2);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_140081770(v5, *(uint32_u *)&g_1498f800c) != 0) {
            return 1;
        }
        if ((uint8_t)sub_14062d8c0(v5, *(uint32_u *)&g_1498f8008) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142aec9a0(struct s_142aec9a0_0 *a1, void *a2, uint128_t a3, int32_t a4)
{
    uint64_t v1, v5;
    float v2;
    uint128_t v3, v4, v6, v7;

    if (a4 != 0) {
        v1 = (uint64_t)(uint32_t)a4 << 4;
        v2 = 6.2831855f / (float)a4;
        v3 = v_shuffle32x4(a3, a3 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        v4 = 0;
        v5 = 0;
        do {
            v6 = sinf(v4);
            v7 = v_shuffle32x4(v6, as_u128(cosf(v4)), 0, 4, 2, 3);
            *(uint128_t *)(a1->f0x8_64 + v5) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 1, 4, 4), v_shuffle32x4(v7, v7, 0, 1, 4, 4), *(uint128_u *)a2);
            v5 = v5 + 16;
            v4 = insert128(0x40c90fdb, as_u32(v2 + as_f32((uint32_t)v4)), 0, 32);
        } while (v1 != v5);
    }
    sub_141c3aed0(a1); return;
}

void sub_142aeca70(struct s_142aeca70_0 *a1)
{
    struct s_141397680_0 *v1;
    struct s_1450cb0e0_0 *v2;

    if (a1->f0xc_8 == 1) {
        v1 = (struct s_141397680_0 *)sub_1413975d0(a1->f0x8_32);
        if (v1 != NULL) {
            sub_1413975b0(v1);
        }
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

void *sub_142aecab0(uint32_t a1, void *a2, uint128_t a3)
{
    struct class_1463245e0 *v1;
    struct class_146324a90 *v2;
    int16_t v3, v7;
    void *v4, *v5, *v8, *v10;
    uint32_t v6, v11;
    uint64_t v9;
    uint128_t local_78;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return NULL;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    v1->f0x10_32 = 0xfaf4310;
    v1->f0x14_32 = a1;
    v2 = (struct class_146324a90 *)sub_144f97130(48);
    if (v2 != NULL) {
        ((struct class_146324a90 *)(v2))->ctor();
        v2->f0x28_64 = 0x43e10000c2480000;
        if (v2->f0x12_16 <= 63) {
            v3 = v2->f0x10_16;
            v4 = (void *)v2->f0x8_64;
            v5 = (void *)sub_144d9c140(16, 1024);
            memcpy(v5, v4, (uint32_t)v3 << 4);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v2->f0x12_16 = 64;
            v2->f0x8_64 = (uint64_t)v5;
        }
        v6 = 64;
        do {
            v7 = v2->f0x10_16;
            v8 = (void *)v2->f0x8_64;
            if (v7 != v2->f0x12_16) {
                v9 = v7;
                v10 = v8;
            } else {
                v11 = (uint64_t)v7 + 16;
                v10 = (void *)sub_144d9c140(16, v11 << 4);
                if (v7 != 0) {
                    memcpy(v10, v8, (uint32_t)v7 << 4);
                }
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v2->f0x12_16 = v11;
                v2->f0x8_64 = (uint64_t)v10;
                v9 = v2->f0x10_16;
            }
            v2->f0x10_16 = v9 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint32_t)(uint16_t)v9 << 4)) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        local_78 = *(uint128_t *)a2;
        sub_142aec9a0(v2, &local_78, a3, 64);
        v1->f0x18_64 = (uint64_t)v2;
        sub_1417aaa90(v1);
        return (void *)v1;
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    return NULL;
}

void sub_142aecc70(struct s_142aecc70_0 *a1)
{
    uint64_t v1, v2;

    sub_142aeccd0(a1);
    a1->f0xc4_32 = 0;
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142aeccd0(struct s_142aeccd0_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;
    struct s_142aeca70_0 *v6;

    a1->f0xdc_32 = 0;
    a1->f0xc4_32 = 0;
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x110_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140862b80_1 *)(*(ptr_u *)(((char *)(v2)) + v5)));
            if (v6 != NULL) {
                sub_142aeca70(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142aecd90(struct s_142aecd90_0 *a1)
{
    a1->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 220) = v256(0, 0, 0, 0);
    sub_145ab5180(((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x124_32 = 1;
    a1->f0x129_8 = 0;
    sub_142aeccd0(a1); return;
}

int32_t sub_142aecde0(uint32_t a1)
{
    uint32_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        v1 = v2 < a1 ? 0 : v2 - a1;
    }
    return v1;
}

void sub_142aece10(struct s_142aece10_0 *a1, uint64_t a2, void *a3, struct s_142aece10_3 *a4)
{
    uint32_t v1, v14, v17, v20, v21;
    struct s_1410a9d40_0 *v2;
    struct s_14037d730_1 *v3;
    struct s_142aece10_32 *v4;
    struct s_142aece10_33 *v5;
    struct s_142aece10_34 *v6;
    uint8_t v7, v22, v24, v25, v30;
    void *v8, *v9, *v13, *v15, *v27, *v29;
    uint64_t v10, v11, v12, v16, v18, v26, v28;
    struct s_142aece10_35 *v19;
    v256_t v23, v31;
    uint64_t local_b8;
    uint8_t local_ac[36];
    uint8_t local_88[32];
    uint8_t local_68[33];

    v1 = a4->f0x9c_32;
    local_b8 = (uint64_t)a3;
    v2 = (struct s_1410a9d40_0 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 23;
    *(uint128_u *)&local_88[12] = 0;
    *(uint32_u *)&local_88[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_68)));
    *(uint32_u *)&local_68[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_68[16] = 0;
    *(uint8_t *)&local_68[32] = *(uint8_t *)&local_68[32] & 0xf8;
    v3 = (struct s_14037d730_1 *)sub_1451ae730(a4, ((void *)(a2)), a3, ((uint64_t)(a4)));
    if (v3 != NULL) {
        sub_14037d730(((struct s_140086070_2 *)(local_88)), v3, 0);
    }
    v4 = (struct s_142aece10_32 *)sub_140081740(v2, (uint32_t)a2);
    v5 = (struct s_142aece10_33 *)sub_1452fb8a0(v4->f0x0_32, 0);
    if (v5 == NULL) {
        v6 = (struct s_142aece10_34 *)sub_1410a9d40(v2, (uint32_t)a2);
        v7 = v6->f0x1_8;
        if (v7 == 0) {
            return;
        }
        v8 = ((char *)((void *)a1)) + 112;
        v9 = ((char *)((void *)v6)) + 120;
        v10 = (uint64_t)((uint32_t)v7 << 7) * 3;
        v11 = *(uint64_u *)&local_68[24];
        *(ptr_u *)&local_ac[12] = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_ac[28] = ((char *)((void *)v6)) + 128;
        *(ptr_u *)&local_ac[20] = ((char *)((void *)v6)) + 32;
        *(uint64_u *)&local_ac[4] = v11;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            v14 = *(uint64_u *)(((char *)(v13)) + 120);
            if ((~v14 & 0x40004) != 0) goto continue_b31;
            sub_141c89ea0(local_ac, *(uint32_u *)(((char *)(v13)) + 80), *(uint32_u *)(((char *)(v13)) + 152));
            if ((uint8_t)sub_1401337d0(*(uint32_u *)local_ac, (uint32_t)a2) == 0) goto continue_b31;
            a1->f0xb8_8 = a1->f0xb8_8 | (uint8_t)((v14 & 0x40) >> 6);
            if ((uint8_t)sub_14164e310(*(uint32_u *)v13, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v13)) + 6), a1->f0x68_32, a1->f0x6e_8) != 0) {
                sub_141feea40(((struct s_140128cb0_0 *)(*(uint64_u *)&local_ac[12])), ((struct s_14113f060_1 *)(*(uint64_u *)&local_ac[20] + v12)));
            }
            v15 = (void *)(*(uint64_u *)&local_ac[28] + v12);
            v16 = sub_14037d590(((struct s_140086070_2 *)(v15)), ((struct s_140086070_33 *)(local_88)));
            if ((uint64_t)v3 != local_b8 && (uint8_t)v16 == 0) {
                v17 = *(uint32_u *)(((char *)(v13)) + 200);
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 == 0x1ffff) goto continue_b31;
                v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) goto continue_b31;
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_b31;
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) goto continue_b31;
                if ((uint32_t)v18 * v19->f0x8_32 + v19->f0x0_64 != local_b8) goto continue_b31;
            }
            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v15)), ((struct s_140086070_2 *)(v8))) == 0) goto continue_b31;
            v22 = a1->f0xb0_8 & 2;
            a1->f0xb0_64 = *(uint64_u *)(((char *)(v13)) + 72);
            v23 = *(v256_u *)(((char *)(v13)) + 8);
            *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)(v13)) + 40);
            *(v256_u *)v8 = v23;
            if (v22 != 0) {
                sub_143021440(((struct s_1418f8420_36 *)(v8)), *(uint64_u *)&local_ac[4]);
            }
        continue_b31:
            v12 = v12 + 384;
        } while (v10 != v12);
    } else {
        if (a1->f0xb8_8 != 0) {
            v24 = 1;
        } else {
            v24 = (v5->f0xb26e_8 >> 2) & 1;
        }
        a1->f0xb8_8 = v24;
        v25 = v4->f0x7e_8;
        v26 = (__clobbered_rdx & 0xffffffffffffff00) | v25;
        if (v25 == 1) {
            if ((uint8_t)sub_14164e310(v4->f0x78_32, v26, a1->f0x68_32, a1->f0x6e_8) != 0) {
                sub_141feea40(((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14113f060_1 *)(((char *)((void *)v4)) + 32)));
            }
        }
        if ((v4->f0x120_8 & 1) == 0) {
            return;
        }
        v27 = ((char *)((void *)v4)) + 224;
        v28 = sub_14037d590(((struct s_140086070_2 *)(v27)), ((struct s_140086070_33 *)(local_88)));
        if ((uint64_t)v3 == local_b8 || (uint8_t)v28 != 0) {
            v29 = ((char *)((void *)a1)) + 112;
            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v27)), ((struct s_140086070_2 *)(v29))) != 0) {
                v30 = a1->f0xb0_8 & 2;
                a1->f0xb0_64 = v4->f0x120_64;
                v31 = *(v256_u *)v27;
                *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)v4)) + 256);
                *(v256_u *)v29 = v31;
                if (v30 != 0) {
                    sub_143021440(((struct s_1418f8420_36 *)(v29)), *(uint64_u *)&local_68[24]);
                }
            }
        }
    }
    return;
}

int8_t sub_142aed180(struct s_142aed180_0 *a1)
{
    struct s_142aed180_32 *v1;
    uint32_t v2, v6;
    struct s_142aed180_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_142aed180_32 *)sub_142aed310(a1->f0xd8_32, a1->f0xd0_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    a1->f0xd0_32 = v2;
    v3 = (struct s_142aed180_33 *)sub_141140040(v2);
    if (v3 != NULL) {
        a1->f0xf8_32 = (uint32_t)sub_1409b1520(v3->f0x4_32);
    }
    v4 = (void *)v1->f0x8_64;
    if (v4 == NULL) {
        v5 = sub_142aed3c0(v2);
    } else {
        v5 = VCALL(v4, 1)(v4);
    }
    a1->f0xf4_32 = v5;
    v6 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970) + (uint32_t)v5;
    a1->f0xe8_32 = v6;
    return 1;
}

void sub_142aed210(void *a1, void *a2, uint32_t a3, struct s_142aed210_3 *a4)
{
    uint32_t v1;

    v1 = a4->f0xd0_32;
    a4->f0xd0_32 = 0;
    sub_141dc7aa0(a1, a2, a3, a4, v1, 0);
    return;
}

struct class_14632b610 *class_14632b610::vf1()
{
    struct class_14632b610 *v1;
    v256_t v2;

    v1 = (struct class_14632b610 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632b610_vtbl *)((void *)&g_14632b610));
        v2 = *(v256_u *)(((char *)((void *)this)) + 172);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 611;
    }
    return v1;
}

struct class_146328ac0 *class_146328ac0::vf1()
{
    struct class_146328ac0 *v1;
    v256_t v2, v3;

    v1 = (struct class_146328ac0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146328ac0_vtbl *)((void *)&g_146328ac0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        v1->f0x10_32 = 443;
    }
    return v1;
}

void *sub_142aed310(uint32_t a1, uint32_t a2)
{
    struct s_142aed310_32 *v1;
    uint32_t v2, v4, v7, v11;
    uint64_t v3, v5, v6;
    uint8_t v8, v9;
    void *v10;

    v1 = (struct s_142aed310_32 *)sub_142aed3f0(a1);
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        v2 = v1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
            return (void *)(v3 == 0 ? v3 : v3 + 8);
        }
        v5 = v1->f0x8_64;
        v4 = v2 - 1;
        v6 = v4 & a2;
        v3 = v5 + v6 * 24;
        v7 = *(uint32_u *)v3;
        v8 = v7 != 0;
        v9 = v8;
        if (((v7 != a2) & v8) == 1) {
            v10 = (void *)(v5 + 24);
            do {
                v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v4;
                v3 = v5 + v6 * 24;
                v11 = *(uint32_u *)v3;
                v9 = v11 != 0;
                if (v11 == 0) {
                    if (v9 != 0) {
                        return (void *)(v3 == 0 ? v3 : v3 + 8);
                    }
                    v3 = 0;
                    return (void *)(v3 == 0 ? v3 : v3 + 8);
                }
            } while (v11 != a2);
        }
        if (v9 != 0) {
            return (void *)(v3 == 0 ? v3 : v3 + 8);
        }
        v3 = 0;
        return (void *)(v3 == 0 ? v3 : v3 + 8);
    }
    return NULL;
}

uint64_t sub_142aed3c0(uint32_t a1)
{
    struct s_142aed3c0_32 *v1;
    void *v2;

    v1 = (struct s_142aed3c0_32 *)sub_141140040(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            return VCALL(v2, 1)(v2);
        }
    }
    return 600;
}

void *sub_142aed3f0(uint32_t a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v4, v5;
    uint8_t v7;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14a9e8b48;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v4 = *(uint64_u *)&g_14a9e8b50;
        v3 = v1 - 1;
        v5 = v3 & a1;
        v2 = v4 + v5 * 24;
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        if (((v6 == a1) | (v6 == 0)) == 0) {
            v8 = (void *)(v4 + 24);
            do {
                v5 = ((uint32_t)(((uint64_t)v8 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v2 = v4 + v5 * 24;
                v9 = *(uint32_u *)v2;
                v7 = v9 != 0;
                if (v9 == 0) {
                    if (v7 != 0) {
                        return (void *)(v2 == 0 ? v2 : v2 + 8);
                    }
                    v2 = 0;
                    return (void *)(v2 == 0 ? v2 : v2 + 8);
                }
            } while (v9 != a1);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}

int8_t sub_142aed490(void *a1, float a2, void *a3, float a4)
{
    uint128_t v1, v2, v5, v6;
    uint32_t v3;
    uint8_t v4;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((~(uint8_t)v3 & 7) == 0) {
        v4 = 1;
    } else {
        v4 = 1;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 1)) {
            return v4;
        }
    }
    if (a4 > a2) {
        return v4;
    }
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v5, v5);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 100.0f;
}

int8_t sub_142aed4e0(struct s_142aed4e0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;
    struct s_142aed4e0_32 *v5;
    float v6;
    uint32_t v7;
    uint8_t local_48[32];

    v1 = a1->f0xe8_32;
    v2 = (v1 != 0) & a1->f0x125_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return 0;
    }
    v4 = a1->f0xd0_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 1;
    }
    v5 = (struct s_142aed4e0_32 *)sub_141140040(v4);
    if (v5 == NULL) {
        v6 = 600000.0f;
    } else {
        v6 = f32_round_trunc(v5->f0x94_f32) * 60000.0f;
    }
    v7 = f32_to_i32_trunc(v6 / (float)(int32_t)sub_1410344a0());
    sub_1451accb0(v1, ((struct s_14012ea30_0 *)(local_48)));
    v3 = sub_1451acf50(((struct s_14012ea30_0 *)(local_48)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
    if ((int32_t)v3 < v7) {
        return 0;
    }
    return 1;
}

int8_t sub_142aed580(uint64_t a1, struct s_142aed580_1 *a2)
{
    struct s_142aed580_32 *v1;
    uint8_t v2;

    v1 = (struct s_142aed580_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 1;
    }
    return v2;
}

void sub_142aed5b0(struct s_142aed5b0_0 *a1, void *a2)
{
    struct s_142aed5b0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_142aed5b0_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_142aed5b0_32 *)a1->f0x20_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = ((char *)((void *)a1)) + 32;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x38_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x38_64 = (uint64_t)local_40;
    if (v1 == NULL) {
        a1->f0x38_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_142aed5b0_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_142aed5b0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)a1->f0x38_64;
    a1->f0x38_64 = v2;
    return;
}

int32_t sub_142aed680(struct s_142aed680_0 *a1, struct s_142aed680_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v13, v14, v17;
    void *v3, *v6, *v12;
    uint64_t v5, v7, v8, v11, v15, v16;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    if (a1->f0xc4_32 == 0) {
        v1 = a2->f0x4_32;
        if (a1->f0xc0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            v4 = a1->f0xc4_32;
            if (v4 != 0) {
                memcpy(v3, ((void *)(a1->f0xc8_64)), (uint64_t)v4 << 2);
            }
            v5 = a1->f0xc8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0xc8_64 = (uint64_t)v3;
            a1->f0xc0_32 = v1;
            v2 = a2->f0x4_32;
        }
        if (v2 != 0) {
            v6 = (void *)a2->f0x8_64;
            v7 = (uint64_t)v2 << 2;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = a1->f0xc4_32;
                if (v10 != a1->f0xc0_32) {
                    v11 = v10;
                    v12 = (void *)a1->f0xc8_64;
                } else {
                    v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    v14 = a1->f0xc4_32;
                    if (v14 != 0) {
                        memcpy(v12, ((void *)(a1->f0xc8_64)), (uint64_t)v14 << 2);
                    }
                    v15 = a1->f0xc8_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    a1->f0xc8_64 = (uint64_t)v12;
                    a1->f0xc0_32 = v13;
                    v11 = a1->f0xc4_32;
                }
                v8 = v8 + 4;
                a1->f0xc4_32 = v11 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v9;
            } while (v7 != v8);
        }
        sub_141df4230(a1, ((struct s_140003fc0_0 *)(local_58)));
        v16 = *(uint64_u *)&local_58[8];
        v17 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_58[4] != 0);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    } else {
        v17 = 0;
    }
    return v17;
}

void sub_142aed810(struct s_142aed810_0 *a1, struct s_142aed810_1 *a2)
{
    uint32_t v1, v4, v5, v13, v14, v18, v22, v23;
    void *v2, *v3, *v6, *v11, *v12, *v29, *v30;
    uint64_t v7, v8, v10, v15, v16, v28;
    struct s_142aed810_32 *v9;
    struct s_142aed810_33 *v17;
    struct s_142aed810_34 *v19;
    int32_t v20, v21, v24, v25;
    uint8_t v26, v27;
    v256_t v31;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a2->f0xc4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0xc8_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        do {
            v4 = *(uint32_u *)v2;
            v5 = a1->f0xc4_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0xc8_64;
                v7 = (uint64_t)v5 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v6)) + v8) == v4) goto continue_b18;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
            v9 = (struct s_142aed810_32 *)sub_144f1f810(v4);
            if (v9 == NULL) {
                v10 = v5;
            } else {
                v11 = (void *)v9->f0x18_64;
                if (v11 == NULL) {
                    v10 = v5;
                } else {
                    VCALL(v11, 18)(v11, local_58);
                    if ((uint8_t)sub_1402eb290(a1, local_58) != 0) goto continue_b18;
                    v10 = a1->f0xc4_32;
                }
            }
            if ((uint32_t)v10 != a1->f0xc0_32) {
                v12 = (void *)a1->f0xc8_64;
            } else {
                v13 = ((uint32_t)v10 < 2 ? 1 : (uint32_t)v10 >> 1) + (uint32_t)v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                v14 = a1->f0xc4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a1->f0xc8_64)), (uint64_t)v14 << 2);
                }
                v15 = a1->f0xc8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0xc8_64 = (uint64_t)v12;
                a1->f0xc0_32 = v13;
                v10 = a1->f0xc4_32;
            }
            a1->f0xc4_32 = v10 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v10 << 2)) = v4;
        continue_b18:
            v2 = ((char *)(v2)) + 4;
        } while (v2 != v3);
    }
    if (__builtin_expect(!!(a1->f0xc4_32 > 1), 0)) {
        *(uint128_t *)local_68 = 0;
        sub_141df4230(a1, ((struct s_140003fc0_0 *)(local_68)));
        sub_145b2f840(a1, ((struct s_1400095e0_32 *)(local_68)));
        v16 = *(uint64_u *)&local_68[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    v17 = (struct s_142aed810_33 *)sub_141140040(a1->f0xd0_32);
    if (v17 != NULL) {
        v18 = a2->f0xd0_32;
        v19 = (struct s_142aed810_34 *)sub_141140040(v18);
        if (v19 != NULL && (int32_t)v17->f0x4_32 < (int32_t)v19->f0x4_32) {
            a1->f0xd0_32 = v18;
        }
    }
    v20 = a1->f0x120_32;
    v21 = a2->f0x120_32;
    a1->f0x120_32 = v20 > v21 ? v20 : v21;
    v22 = a2->f0xe8_32;
    v23 = a1->f0xe8_32;
    v24 = a1->f0xf8_32;
    a1->f0xe8_32 = v23 > v22 ? v23 : v22;
    v25 = a2->f0xf8_32;
    a1->f0xf8_32 = v24 > v25 ? v24 : v25;
    if (a1->f0xb8_8 != 0) {
        v26 = 1;
    } else {
        v26 = a2->f0xb8_32;
    }
    v27 = a2->f0x6e_8;
    a1->f0xb8_8 = v26;
    v28 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | v27;
    if (v27 == 1) {
        if ((uint8_t)sub_14164e310(a2->f0x68_32, v28, a1->f0x68_32, a1->f0x6e_8) != 0) {
            sub_141feea40(((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14113f060_1 *)(((char *)((void *)a2)) + 16)));
        }
    }
    if ((a2->f0xb0_8 & 1) != 0) {
        v29 = ((char *)((void *)a2)) + 112;
        v30 = ((char *)((void *)a1)) + 112;
        if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v29)), ((struct s_140086070_2 *)(v30))) != 0) {
            a1->f0xb0_64 = a2->f0xb0_64;
            v31 = *(v256_u *)v29;
            *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
            *(v256_u *)v30 = v31;
        }
    }
    return;
}

int8_t sub_142aedaa0(struct s_142aedaa0_0 *a1, uint32_t a2, struct s_140493a30_0 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x125_8 != 0 || a1->f0x120_32 == -1 || a1->f0x4_32 == 0), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_141140040(a1->f0xd0_32)));
    if (v1 != 0) {
        if (a3 != NULL) {
            v1 = sub_141202740(a3, a2);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_142aedb00(struct s_142aedb00_0 *a1)
{
    uint64_t v1;

    sub_142aedb40(a1);
    sub_140cb9ac0(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142aedb40(struct s_142aedb40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12;
    void *v2, *v7, *v9;
    uint64_t v6, v8, v13;
    bool v11;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        sub_140cb9ac0(a1); return;
    }
    v7 = ((char *)(v2)) + (v6 + 16);
    v8 = v1;
    v9 = v2;
    do {
        sub_142aedc70(v8, v9, *(uint32_u *)v7, 0, 0);
        if (v4 == v3) {
            v10 = v3;
            goto continue_b16;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b16:
        v12 = a1->f0x0_32;
        v9 = (void *)a1->f0x8_64;
        v13 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
        v7 = (void *)(v13 + 16);
        v8 = v12;
        v4 = v10;
    } while (v13 != (uint64_t)(v12 & 0xfffffff) * 272 + (uint64_t)v9);
    sub_140cb9ac0(a1); return;
}

int8_t sub_142aedc70(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v16, v17, v19, v21;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v14, v22;
    uint128_t v3, v7;
    void *v6, *v9, *v15;
    struct s_142aedc70_32 *v13;
    struct s_142aecc70_0 *v18;
    struct s_142aecc70_0 *v20;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != a3) goto continue_142aedce4;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return 0;
                }
                v14 = v13->f0x4_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x8_64;
                    v16 = (uint64_t)v14 << 3;
                    if (a4 == 0) {
                        v17 = 0;
                        do {
                            v18 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v15)) + v17)));
                            if (v18 != NULL) {
                                sub_142aecc70(v18);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 48);
                            }
                            v17 = v17 + 8;
                        } while (v16 != v17);
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v15)) + v19)));
                            if (v20 != NULL) {
                                sub_142aed210(((void *)(a4)), ((void *)(v1)), a3, v20);
                                sub_142aecc70(v20);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 48);
                            }
                            v19 = v19 + 8;
                        } while (v16 != v19);
                    }
                }
                v13->f0x4_32 = 0;
                v21 = v13->f0x8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                return 1;
            continue_142aedce4:
                v22 = (v10 - 1) & v10;
                v10 = v22;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

uint64_t sub_142aeddf0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint32_t)a2 == 0) {
        v1 = atomic_add32((uint64_t)&g_147bd17bc, 1);
        v2 = v1 + 1;
        a2 = v2;
    }
    return ((uint64_t)a1 << 32) | (uint32_t)a2;
}

int8_t sub_142aede20(uint32_t a1, void *a2, struct s_142aede20_2 *a3)
{
    void *v1, *v4;
    struct s_142aedf50_0 *v2;
    uint32_t v3;
    uint64_t v5, v6, v8;
    struct s_142aedf50_1 *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_142aedf50_0 *)(*(ptr_u *)*(uint64_u *)a2));
        if (v2 == NULL) goto continue_b8;
        v3 = a3->f0x4_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)a3->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_142aedf50_1 *)(*(ptr_u *)*(uint64_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            v8 = sub_142aedf50(v2, v7);
            if ((uint8_t)v8 != 0) {
                return 1;
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return 0;
}

void sub_142aedea0(struct s_142aed810_0 *a1, struct s_142aedea0_1 *a2, uint32_t a3, struct s_144ef3fe0_0 *a4, uint64_t a5)
{
    struct s_144ef3fe0_0 *v1;
    struct class_1462b03e0 *v2;
    uint64_t v3;
    uint8_t local_148[272];

    v1 = (struct s_144ef3fe0_0 *)a5;
    sub_142aed810(a1, a2);
    a2->f0xd0_32 = 0;
    a2->f0x125_8 = 1;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624d860 *)((struct class_14624d860 *)local_148))->ctor(a4, v1, a3, ((uint64_t)(a1)));
    v2->vt->vf1(v2, local_148, 0);
    *(uint32_u *)&local_148[260] = 0;
    v3 = *(uint64_u *)&local_148[264];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_148[256] = 0;
    *(uint64_u *)&local_148[264] = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
    return;
}

int32_t sub_142aedf50(struct s_142aedf50_0 *a1, struct s_142aedf50_1 *a2)
{
    struct s_142aedf50_32 *v1, *v5, *v7;
    struct s_142aedf50_33 *v2, *v6, *v9;
    uint64_t v3, v8, v10;
    uint32_t v4;
    uint8_t local_48[24];

    v1 = (struct s_142aedf50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142aedf50_33 *)a2->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 18)(v2, local_48);
    v3 = VCALL(v1, 8)(v1, local_48);
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_142aedf50_32 *)a1->f0x18_64;
    v6 = (struct s_142aedf50_33 *)a2->f0x18_64;
    VCALL(v5, 18)(v5, local_48);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, local_48)   != 0) {
        return v4;
    }
    v7 = (struct s_142aedf50_32 *)a1->f0x18_64;
    v8 = VCALL(v7, 0)(v7, 0xd4084271);
    v9 = (struct s_142aedf50_33 *)a2->f0x18_64;
    v10 = VCALL(v9, 0)(v9, 0xd4084271);
    if ((uint8_t)v8 == 0 || (uint8_t)v10 == 0) {
        return 0;
    }
    v4 = (uint32_t)sub_142aee030(((void *)(v7->f0x8_64)), v7->f0x10_16, ((void *)(v9->f0x8_64)), v9->f0x10_16);
    return v4;
}

int32_t sub_142aee030(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v5, v7;
    uint32_t v3;
    void *v4;
    uint128_t v6;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = v2 + 0xffffffff;
        v4 = a1;
        v5 = 0;
        v1 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v6 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)v3 << 4));
            local_58 = v6;
            local_68 = *(uint128_t *)v4;
            if ((uint8_t)sub_142aee0d0(a3, a4, &local_58, &local_68) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v7 = v5 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 < v2);
            v3 = v5;
            v4 = ((char *)(v4)) + 16;
            v5 = v7;
        } while (v2 != v5);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_142aee0d0(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t rdi;
    uint64_t v1, v3, v4, v7, v9, v10;
    uint128_t v2, v8;
    int32_t v5;
    void *v6;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = a2;
        v5 = v4 + 0xffffffff;
        v6 = a1;
        v7 = 0;
        v1 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v8 = *(uint128_t *)v6;
            v9 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)v5 << 4));
            local_a0 = v3;
            local_98 = v9;
            local_78 = v2;
            local_88 = v8;
            if ((uint8_t)sub_1453b8750(local_8c, local_90, ((struct s_140089a50_32 *)(&local_a0)), &local_78, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), 0) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v10 = v7 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v10 < v4);
            v5 = v7;
            v6 = ((char *)(v6)) + 16;
            v7 = v10;
        } while (v4 != v7);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_142aee1d0(struct s_142aee1d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v23, v24, v25, v26, v29, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v47, v64, v65, v69, v70;
    void *v2, *v7, *v10, *v14, *v21, *v27, *v30, *v58, *v59, *v61, *v62, *v63, *v67;
    uint128_t v4, v8, v28, v68;
    struct s_142aee1d0_32 *v16;
    bool v17, v22;
    uint8_t v18;
    uint64_t v20, v38, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v66;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_142aee255;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                    if (v14 == NULL) goto break_b10;
                    return v14;
                continue_142aee255:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    v16 = (struct s_142aee1d0_32 *)sub_144f97130(16);
    v17 = v16 == NULL;
    if (!v17) {
        *(uint128_u *)v16 = 0;
    }
    local_78 = (uint64_t)v16;
    v18 = (uint8_t)a2 & 0x7f;
    v19 = a2 >> 7;
    local_6c = v19;
    local_70 = ((uint64_t)a2 & 0xffffffffffffff00) | v18;
    v20 = v1;
    for (;;) {
        v21 = (void *)a1->f0x8_64;
        v22 = (uint32_t)v20 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = v20 - 1;
            v25 = v19;
            for (;;) {
                v26 = v25 & v24;
                v27 = ((char *)(v21)) + (uint64_t)v26 * 272;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = ((char *)(v27)) + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != a2) goto continue_142aee338;
                        v33 = (uint32_t)v20 << 4;
                        v34 = v32 | (v26 << 4);
                        if (v34 != v33) {
                            v35 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                                    v36 = v35;
                                    goto L_b44;
                                }
                                v37 = v35 + 1;
                                v35 = v37;
                            } while (v33 != v35);
                            v36 = v33;
                        } else {
                            v36 = v33;
                        }
                    L_b44:
                        if (__builtin_expect(!!(v17), 0)) {
                            return *(ptr_u *)(((char *)(v21)) + (uint64_t)(v36 >> 4) * 272 + ((v36 & 0xf) << 4) + 24);
                        }
                        v16->f0x4_32 = 0;
                        v38 = v16->f0x8_64;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                        return *(ptr_u *)(((char *)(v21)) + (uint64_t)(v36 >> 4) * 272 + ((v36 & 0xf) << 4) + 24);
                    continue_142aee338:
                        v39 = (v31 - 1) & v31;
                        v31 = v39;
                    } while (v31 != 0);
                }
                v40 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v40 != 0) break;
                v25 = v26 + 1;
            }
            v41 = a1->f0x4_32;
            if (v41 != (uint32_t)v20 * 1392 / 100) {
                v42 = ctz32(v40);
                v43 = (v26 << 4) | v42;
                *(uint8_t *)(((char *)(v27)) + v42) = v18;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v21 = (void *)a1->f0x8_64;
                v44 = a1->f0x0_32 << 4;
                if (v43 != v44) {
                    v36 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v45 = v36 + 1;
                        if (v44 == v45) {
                            v36 = v44;
                            break;
                        }
                        v36 = v45;
                    }
                } else {
                    v36 = v43;
                }
                v46 = ((v36 & 0xf) << 4) + ((uint64_t)(v36 >> 4) * 272 + (uint64_t)v21);
                *(uint32_u *)(v46 + 16) = a2;
                *(ptr_u *)(v46 + 24) = v16;
                break;
            }
            v23 = v41;
        }
        v47 = v23 << 1;
        v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
        v49 = (v48 >> 1) | v48;
        v50 = (v49 >> 2) | v49;
        v51 = (v50 >> 4) | v50;
        v52 = (v51 >> 8) | v51;
        v53 = ((v52 >> 16) | v52) + 1;
        v54 = (v53 >> 4) * 272;
        v55 = sub_144d9c140(16, v54);
        a1->f0x8_64 = v55;
        a1->f0x0_32 = (uint32_t)(v53 >> 4);
        v56 = 0;
        do {
            *(uint64_u *)(v55 + v56) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v55 + v56))) + 8) = 0x8080808080808080;
            v56 = v56 + 272;
        } while (v54 != v56);
        if (!v22) {
            v57 = (uint64_t)(uint32_t)v20 * 272 + (uint64_t)v21;
            v58 = v21;
            do {
                v59 = ((char *)(v58)) + 16;
                v60 = 0;
                do {
                    v61 = ((char *)(v58)) + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b32;
                    v62 = (void *)a1->f0x8_64;
                    v63 = ((char *)(v59)) + (v60 << 4);
                    v64 = *(uint32_u *)v63;
                    v65 = a1->f0x0_32 - 1;
                    v66 = (v64 >> 7) & v65;
                    for (;;) {
                        v67 = ((char *)(v62)) + v66 * 272;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v65;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v64 & 0x7f;
                    *(uint128_u *)(((char *)(v67)) + (v70 << 4) + 16) = *(uint128_u *)v63;
                    *(uint8_t *)v61 = 128;
                continue_b32:
                    v60 = v60 + 1;
                } while (v60 != 16);
                v58 = ((char *)(v58)) + 272;
            } while ((uint64_t)v58 != v57);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v20 = a1->f0x0_32;
    }
    return *(ptr_u *)(((char *)(v21)) + (uint64_t)(v36 >> 4) * 272 + ((v36 & 0xf) << 4) + 24);
}

int32_t sub_142aee5f0(struct s_142aee5f0_0 *a1, struct s_141dc7920_2 *a2, struct s_140493a30_0 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v7, v8, v15, v18, v25, v57;
    struct s_142aee5f0_32 *v2;
    uint64_t v3, v4, v10, v29, v34, v36, v37, v39, v41, v42, v44, v47, v49, v50, v56, v79, v80;
    struct s_142aee5f0_33 *v5;
    uint32_t v6, v9, v12, v16, v21, v24, v26, v28, v33, v53, v61, v74, v76;
    void *v11, *v14, *v23, *v35, *v40, *v45, *v54, *v58, *v60;
    struct s_142aee5f0_36 *v13;
    uint16_t v17, v30, v31, v32;
    struct s_142aee5f0_34 *v19;
    int32_t v20;
    struct s_142aee5f0_40 *v22;
    struct s_142aee5f0_37 *v27;
    struct s_142aee5f0_39 *v38;
    struct s_142aee5f0_41 *v43;
    struct s_142aed680_0 *v46;
    struct class_1462b03e0 *v48;
    struct s_142aeccd0_0 *v51;
    struct class_1462b03e0 *v52;
    uint128_t v55, v59, v62, v63, v64, v65, v66, v67, v69, v70, v72, v73, v77;
    float v68, v71;
    struct s_142aee5f0_42 *v75;
    struct s_142aee5f0_43 *v78;
    struct s_142aee5f0_35 *v81;
    uint64_t local_248;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[272];

    v1 = a6;
    v2 = (struct s_142aee5f0_32 *)a5;
    v3 = a4;
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_141dc7ea0(a3, a4, v2->f0x0_32, v2->f0x68_8 >> 7);
    }
    if (v1 != 0) {
        v5 = (struct s_142aee5f0_33 *)sub_141dc7840(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, v4);
        if (((v4 == 0) | (v5 != NULL)) == 0) {
            v5 = (struct s_142aee5f0_33 *)sub_141dc7920(a1, a4, a2, a3, 0, v4);
        }
        if (v5 == NULL) {
            return 0;
        }
        v6 = v2->f0x0_32;
        local_200 = (uint64_t)a2;
        v5->f0xd4_32 = v6;
        v5->f0xd8_32 = v2->f0x38_32;
        v5->f0x120_32 = v2->f0x74_32;
        v7 = v2->f0x68_32;
        v5->f0x129_8 = v7 >> 7;
        if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
            v8 = 0;
        } else if ((uint8_t)sub_141166950(a4, 0) == 0) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_142aeeee0(a4);
        }
        v5->f0x128_8 = v8;
        v9 = v2->f0x8_32;
        local_214 = v5->f0xd0_32;
        v10 = sub_142aed3c0(v9);
        v11 = (void *)v2->f0x10_64;
        if (v11 == NULL) {
            v12 = v10;
            v13 = (struct s_142aee5f0_36 *)sub_142aed310(v2->f0x38_32, v2->f0x8_32);
            if (v13 != NULL) {
                v14 = (void *)v13->f0x8_64;
                if (v14 != NULL) {
                    v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14);
                }
            }
        } else {
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11);
        }
        v15 = v5->f0x124_8;
        v16 = v2->f0x68_32;
        local_220 = (uint64_t)a3;
        if (v15 != 0) {
            v17 = v16;
        } else {
            if ((v16 & 0x410) == 0) {
                v18 = 0;
            } else {
                v19 = (struct s_142aee5f0_34 *)sub_140493a30(a3, a4, 1);
                if (v19 == NULL) {
                    v18 = 0;
                } else if ((v19->f0xb26e_8 & 4) != 0) {
                    v5->f0xf8_32 = v19->f0xb1f0_32;
                    v20 = v19->f0xb224_32;
                    sub_142aeef00(((struct class_14624d860 *)(local_198)), (uint32_t)v20);
                    v21 = *(uint32_u *)local_198;
                    v18 = v21 != 0;
                    if (__builtin_expect(!!(v21 != 0), 1)) {
                        if (v20 >= 1 && (v2->f0x68_32 & 0x400) != 0) {
                            v12 = (uint32_t)sub_142aed3c0(v21);
                            v22 = (struct s_142aee5f0_40 *)sub_142aed310(v2->f0x38_32, v21);
                            if (v22 != NULL) {
                                v23 = (void *)v22->f0x8_64;
                                if (v23 != NULL) {
                                    v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v23, 1))(v23);
                                }
                            }
                        }
                        sub_141dc77e0(v5, v21, v12);
                    }
                } else {
                    v18 = 0;
                }
            }
            v24 = v2->f0x68_32;
            if (((uint8_t)v24 & 0x20) != 0) {
                if ((v18 | (v5->f0xd0_32 != 0)) != 0) {
                    v17 = v24;
                } else {
                    sub_141dc77e0(v5, v2->f0x8_32, v12);
                    v17 = v2->f0x68_32;
                }
            } else if (v18 == 0) {
                sub_141dc77e0(v5, v2->f0x8_32, v12);
                v17 = v2->f0x68_32;
            } else {
                v17 = v24;
            }
        }
        if ((v17 >> 8) & 1) {
            if (v5->f0xec_32 != 0) {
                v5->f0xec_32 = 0;
            }
        }
        v25 = v5->f0x124_8;
        v26 = v5->f0xd0_32;
        local_230 = (uint64_t)v5;
        v27 = (struct s_142aee5f0_37 *)local_200;
        v28 = local_214;
        local_224 = v26;
        if (v25 != 0) {
            v29 = v28;
        } else {
            v31 = v2->f0x60_16;
            v30 = v2->f0x50_16;
            if ((v30 | v31) != 0) {
                if (*(uint32_u *)(local_230 + 196) != 0) {
                    v29 = v28;
                } else {
                    local_228 = a4;
                    if (__builtin_expect(!!(v30 == 0), 0)) {
                        v32 = v31;
                        v33 = 0;
                        v34 = 0;
                        v35 = NULL;
                    } else {
                        v36 = (uint32_t)v30 << 2;
                        local_208 = v2->f0x48_64;
                        v37 = 0;
                        v33 = 0;
                        v34 = 0;
                        v35 = NULL;
                        do {
                            v38 = (struct s_142aee5f0_39 *)sub_144f1f810(*(uint32_u *)(local_208 + v37));
                            if (v38 == NULL) goto continue_b53;
                            v39 = v33;
                            if (__builtin_expect(!!(v33 != (uint32_t)v34), 1)) {
                                v40 = v35;
                            } else {
                                local_210 = (uint64_t)v38;
                                v34 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                                v40 = (void *)sub_144d9c140(4, v34 << 2);
                                if (v33 != 0) {
                                    memcpy(v40, v35, v39 << 2);
                                }
                                if (v35 != NULL) {
                                    sub_144d9c130(((uint64_t)(v35)));
                                }
                                v38 = (struct s_142aee5f0_39 *)local_210;
                            }
                            *(uint32_u *)(((char *)(v40)) + (v39 << 2)) = v38->f0x14_32;
                            v33 = v33 + 1;
                            v35 = v40;
                        continue_b53:
                            v37 = v37 + 4;
                        } while (v36 != v37);
                        v32 = v2->f0x60_16;
                        v3 = local_228;
                    }
                    if (v32 != 0) {
                        v41 = v2->f0x58_64;
                        local_210 = (uint32_t)v32 << 2;
                        local_208 = v41;
                        v42 = 0;
                        do {
                            v43 = (struct s_142aee5f0_41 *)sub_14019bad0(*(uint32_u *)(local_208 + v42));
                            if (v43 == NULL) goto continue_b80;
                            v44 = v33;
                            if (v33 != (uint32_t)v34) {
                                v45 = v35;
                            } else {
                                v34 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                                v45 = (void *)sub_144d9c140(4, v34 << 2);
                                if (v33 != 0) {
                                    memcpy(v45, v35, v44 << 2);
                                }
                                if (v35 != NULL) {
                                    sub_144d9c130(((uint64_t)(v35)));
                                }
                                v3 = local_228;
                            }
                            *(uint32_u *)(((char *)(v45)) + (v44 << 2)) = v43->f0x14_32;
                            v33 = v33 + 1;
                            v35 = v45;
                        continue_b80:
                            v42 = v42 + 4;
                        } while (local_210 != v42);
                    }
                    v46 = (struct s_142aed680_0 *)local_230;
                    *(uint32_u *)&local_1f8[4] = v33;
                    *(uint32_u *)local_1f8 = v34;
                    *(ptr_u *)&local_1f8[8] = v35;
                    v47 = sub_142aed680(v46, ((struct s_142aed680_1 *)(local_1f8)));
                    v27 = (struct s_142aee5f0_37 *)local_200;
                    v29 = local_214;
                    if ((uint8_t)v47 != 0) {
                        v48 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        ((struct class_14624d860 *)((struct class_14624d860 *)local_198))->ctor(v27, ((struct s_1400016d0_33 *)(local_220)), (uint32_t)v3, local_230);
                        v48->vt->vf1(v48, local_198, 0);
                        *(uint32_u *)&local_198[260] = 0;
                        v49 = *(uint64_u *)&local_198[264];
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        *(uint32_u *)&local_198[256] = 0;
                        *(uint64_u *)&local_198[264] = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_198))->dtor();
                    }
                    *(uint32_u *)&local_1f8[4] = 0;
                    if (v35 != NULL) {
                        sub_144d9c130(((uint64_t)(v35)));
                    }
                }
            } else {
                v50 = ((uint64_t)(sub_141140040(local_224)));
                if (v50 == 0) {
                    v51 = (struct s_142aeccd0_0 *)local_230;
                    sub_142aeccd0(v51);
                    v52 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    local_248 = (uint64_t)v51;
                } else {
                    v53 = v2->f0x68_32;
                    v54 = (void *)(v27->f0x30_8 != 2 ? v50 + 92 : v50 + 120);
                    if (((uint8_t)v53 & 0x40) != 0) {
                        v55 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        v56 = (uint64_t)local_1a8;
                        v57 = v53;
                    } else {
                        v58 = (void *)sub_140493a30(((struct s_1400016d0_33 *)(local_220)), a4, 1);
                        if (v58 != NULL) {
                            v59 = *(uint128_t *)(((char *)(v58)) + 0x2ad0);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) == 0) {
                                v60 = ((char *)(v58)) + 0x3020;
                                v59 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v60)) & 7) != 0 ? (uint64_t)v60 : (uint64_t)v58 + 0x2b00);
                            }
                            local_1b8 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                            sub_144dc3790(&local_1b8, local_198);
                            v61 = v2->f0x68_32;
                            v62 = v_fsub32x4(*(uint128_t *)local_198, v59);
                            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                            v66 = rsqrtps(v65);
                            v67 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v65)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v66) * as_f32((uint32_t)v66) * as_f32((uint32_t)v65), -0.5f, 0.5f), as_f32((uint32_t)v66), as_f32((uint32_t)v66)) * as_f32((uint32_t)v65)), 0, 32);
                            v68 = f32_min_x86(as_f32((uint32_t)v67), *(float_u *)(((char *)(v54)) + 8));
                            v69 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v66, v62);
                            if ((v61 >> 9) & 1) {
                                v70 = VCALL(v58, 22)(v58, local_198, v66, v67);
                                v71 = 0.0f;
                                v57 = v2->f0x68_32;
                            } else {
                                v71 = *(float_u *)(((char *)(v54)) + 4);
                                v57 = v61;
                                v70 = *(uint32_u *)(((char *)(v54)) + 12);
                            }
                            v72 = (uint128_t)as_u32(v68 * v71);
                            v73 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v69, v59);
                            goto L_b91;
                        }
                        v74 = v2->f0x68_32;
                        if (((uint8_t)v74 & 2) == 0) {
                            v57 = v74;
                            v70 = 0;
                            v73 = 0;
                            goto L_b91;
                        }
                        v55 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        v56 = (uint64_t)local_1c8;
                        v57 = v74;
                    }
                    *(uint128_t *)v56 = v55;
                    sub_144dc3790(((void *)(v56)), local_198);
                    v70 = *(uint32_u *)(((char *)(v54)) + 12);
                    v73 = *(uint128_t *)local_198;
                L_b91:
                    if (__builtin_expect(!!((v57 & 0x20) != 0), 0)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(local_230 + 256))) & 7) != 0) {
                            v29 = v28;
                            goto L_b95;
                        }
                    }
                    if (__builtin_expect(!!(v28 == local_224), 0)) {
                        v75 = (struct s_142aee5f0_42 *)local_230;
                        v76 = v75->f0x110_32;
                        v77 = *(uint128_t *)(((char *)((void *)v75)) + 256);
                        local_1e8 = v73;
                        local_1d8 = v77;
                        if ((uint8_t)sub_142aed490(&local_1d8, v76, &local_1e8, v70) == 0) {
                            v29 = v28;
                            goto L_b95;
                        }
                    }
                    v78 = (struct s_142aee5f0_43 *)local_230;
                    *(uint128_t *)(((char *)((void *)v78)) + 256) = v73;
                    v78->f0x110_32 = v70;
                    if ((uint8_t)sub_145b2f7a0(((struct s_1402eb290_0 *)(v78)), ((struct s_14005c700_43 *)(v54))) == 0) {
                        v29 = v28;
                        goto L_b95;
                    }
                    v52 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    local_248 = local_230;
                }
                ((struct class_14624d860 *)((struct class_14624d860 *)local_198))->ctor(v27, ((struct s_1400016d0_33 *)(local_220)), v3, local_248);
                v52->vt->vf1(v52, local_198, 0);
                *(uint32_u *)&local_198[260] = 0;
                v79 = *(uint64_u *)&local_198[264];
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)&local_198[256] = 0;
                *(uint64_u *)&local_198[264] = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_198))->dtor();
                v29 = v28;
            }
        }
    L_b95:
        if (__builtin_expect(!!(v2->f0x70_32 != 0), 0)) {
            sub_145bc3ac0(((struct s_1402eb290_0 *)(local_230)), ((char *)((void *)v2)) + 112, v27, __noarg);
        }
        v80 = local_220;
        if (__builtin_expect(!!((uint32_t)v29 != local_224), 0)) {
            sub_141dc7aa0(v27, ((void *)(v80)), (uint32_t)v3, ((struct s_1402eb290_0 *)(local_230)), (uint32_t)v29, 0);
            return (v29 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    if ((v2->f0x68_8 & 8) == 0) {
        return 0;
    }
    if (v2->f0x0_32 == 0) {
        return 0;
    }
    v81 = (struct s_142aee5f0_35 *)sub_141dc7840(a1->f0x0_32, ((void *)(a1->f0x8_64)), a4, v4);
    if (v81 == NULL) {
        return 0;
    }
    sub_142aed210(a2, a3, a4, v81);
    v81->f0xd0_32 = 0;
    v81->f0x125_8 = 1;
    v81->f0xf4_32 = 0;
    v81->f0xe8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v29 = 0;
    return (v29 & 0xffffffffffffff00) | 1;
}

int8_t sub_142aeeee0(uint32_t a1)
{
    struct s_142aeeee0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142aeeee0_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x48_16 != 0;
    }
    return v2;
}

void sub_142aeef00(struct class_14624d860 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_142aeef00_32 *v2;
    uint64_t v4;
    int32_t v5, v7;
    bool v6;

    if (*(uint16_u *)&g_14a9e8b30 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142aeef00_32 *)&g_14a9e8b20;
        v3 = 0;
        for (;;) {
            v4 = v2->f0x8_64 + (uint64_t)v3 * 160;
            if (*(uint32_u *)(v4 + 12) == a2) break;
            v5 = v3 + 1;
            v6 = v5 >= v2->f0x10_16;
            v7 = v6 ? 0 : v5;
            v2 = v6 ? NULL : v2;
            if (((v7 == 0) & (v2 == NULL)) != 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v3 = v7;
        }
        v1 = *(uint32_u *)v4;
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_142aeef70(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142aeef70_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_142aeef70_32 *)sub_142aeefa0(a1, a2, &local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x126_8;
    }
    return v2;
}

void *sub_142aeefa0(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = (void *)sub_142aef010(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, &local_28);
    if (v1 == NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return ((void *)(sub_142aef120(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2)));
        }
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_142aef010(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v18;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142aef010_32 *v12;
    uint64_t v15, v16;
    struct s_1402eb290_0 *v17;
    uint128_t local_48;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef07b;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return 0;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v17 != NULL) {
                        local_48 = *(uint128_t *)a4;
                        if ((uint8_t)sub_1402eb290(v17, &local_48) != 0) {
                            return (uint64_t)v17;
                        }
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
                return 0;
            continue_142aef07b:
                v18 = (v9 - 1) & v9;
                v9 = v18;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return 0;
        }
        v3 = v4 + 1;
    }
}

uint64_t sub_142aef120(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v17, v20, v22;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142aef120_32 *v12;
    uint64_t v15, v16, v18;
    struct s_142aef120_33 *v19;
    bool v21;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef17c;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return 0;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                do {
                    v19 = ((struct s_140253c20_33 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v19 != NULL) {
                        v20 = v19->f0xf0_32;
                        v21 = v20 > v17;
                        v17 = v21 ? v20 : v17;
                        v18 = v21 ? (uint64_t)v19 : v18;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
                return v18;
            continue_142aef17c:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return 0;
        }
        v3 = v4 + 1;
    }
}

int32_t sub_142aef210(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142aef210_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_142aef210_32 *)sub_142aeefa0(a1, a2, &local_18);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142aecde0(v1->f0xf0_32);
}

int32_t sub_142aef250(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_142aef250_32 *v1;

    v1 = (struct s_142aef250_32 *)sub_141dc7840(a1, a2, a3, a4);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142aecde0(v1->f0xf0_32);
}

int8_t sub_142aef280(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142aef280_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_142aef280_32 *)sub_142aeefa0(a1, a2, &local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xec_32 != 0;
    }
    return v2;
}

void sub_142aef2b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v19;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142aef2b0_32 *v12;
    uint64_t v15, v16, v18;
    struct s_142aef2b0_33 *v17;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef314;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                for (;;) {
                    v17 = ((struct s_1401af780_32 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    v18 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
                    v16 = v16 + 8;
                    v17->f0xec_32 = v18;
                    if (v15 == v16) {
                        return;
                    }
                }
            continue_142aef314:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_142aef3a0(uint32_t a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v28;
    uint128_t v2, v6, v15, v20, v25, v27;
    void *v5, *v8, *v14;
    struct s_142aef3a0_32 *v12;
    uint64_t v16, v17, v18, v22;
    v256_t v19, v21, v23, v24, v26;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef409;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = v_eq32x4(a4, a4);
                v16 = (uint64_t)v13 + 0x1fffffffffffffff;
                v17 = v16 & 0x1fffffffffffffff;
                v18 = v17 - ((uint32_t)v16 & 3) + 4;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = trunc128_256(v19) | u128(0x8000000000000000, 0x8000000000000000);
                v21 = or256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v22 = 0;
                for (;;) {
                    v23 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                    if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + (v22 << 3)) + 236) = 0;
                    }
                    v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
                    v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
                    if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v15) >> 32) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + (v22 << 3) + 8) + 236) = 0;
                    }
                    v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
                    v27 = extract64_256(v26, 128);
                    if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v15) >> 64) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + (v22 << 3) + 16) + 236) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v15) >> 96) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + (v22 << 3) + 24) + 236) = 0;
                    }
                    v22 = v22 + 4;
                    if (v18 == v22) {
                        return;
                    }
                }
            continue_142aef409:
                v28 = (v9 - 1) & v9;
                v9 = v28;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

int8_t sub_142aef5a0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v19;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142aef5a0_32 *v12;
    uint64_t v15, v16, v18;
    struct s_1402eb290_0 *v17;
    uint128_t local_38;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef607;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return 0;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v17 == NULL) goto continue_b14;
                    local_38 = *(uint128_t *)a4;
                    v18 = sub_1402eb290(v17, &local_38);
                    if ((uint8_t)v18 != 0) {
                        return 1;
                    }
                continue_b14:
                    v16 = v16 + 8;
                } while (v15 != v16);
                return 0;
            continue_142aef607:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void *sub_142aef6a0(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = ((uint64_t)(sub_142aeefa0(a1, a2, &local_18)));
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}

void *sub_142aef6d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v14, v20;
    uint128_t v2, v6;
    void *v5, *v8, *v15;
    uint64_t v12, v16, v17;
    struct s_142aef6d0_32 *v13;
    struct s_142aef6d0_33 *v18;
    struct s_142aef6d0_34 *v19;
    uint128_t local_58;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef743;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 272;
                v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((v10 & 0xf) << 4) + v12 + 24)));
                if (v13 == NULL) {
                    return NULL;
                }
                v14 = v13->f0x4_32;
                if (v14 == 0) {
                    return NULL;
                }
                v15 = (void *)v13->f0x8_64;
                v16 = (uint64_t)v14 << 3;
                v17 = 0;
                v18 = NULL;
                do {
                    v19 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v15)) + v17)));
                    if (v19 == NULL) goto continue_b18;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
                        local_58 = *(uint128_t *)a4;
                        if ((uint8_t)sub_1402eb290(v19, &local_58) == 0) {
                            v12 = __clobbered_rdx;
                            goto continue_b18;
                        }
                        v12 = __clobbered_rdx;
                    }
                    if (v18 != NULL) {
                        if ((uint8_t)sub_14164e310(v19->f0x68_32, (v12 & 0xffffffffffffff00) | v19->f0x6e_8, v18->f0x58_32, v18->f0x5e_8) == 0) {
                            v12 = __clobbered_rdx;
                            goto continue_b18;
                        }
                        v12 = __clobbered_rdx;
                    }
                    v18 = ((struct s_14037e5d0_34 *)(((char *)((void *)v19)) + 16));
                continue_b18:
                    v17 = v17 + 8;
                } while (v16 != v17);
                return (void *)v18;
            continue_142aef743:
                v20 = (v9 - 1) & v9;
                v9 = v20;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}

void *sub_142aef830(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v19;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_142aef830_32 *v12;
    uint64_t v15, v16;
    struct s_14113ef70_1 *v17;
    struct s_1402eb290_0 *v18;
    uint128_t local_58;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_142aef8a3;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return NULL;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return NULL;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                v17 = NULL;
                do {
                    v18 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v18 == NULL) goto continue_b18;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
                        local_58 = *(uint128_t *)a4;
                        if ((uint8_t)sub_1402eb290(v18, &local_58) == 0) goto continue_b18;
                    }
                    if (v17 != NULL) {
                        if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(((char *)((void *)v18)) + 112)), v17) == 0) goto continue_b18;
                    }
                    v17 = ((struct s_140086070_2 *)(((char *)((void *)v18)) + 112));
                continue_b18:
                    v16 = v16 + 8;
                } while (v15 != v16);
                return (void *)v17;
            continue_142aef8a3:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}

void sub_142aef980(struct s_142aeefa0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_142aef980_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = (struct s_142aef980_32 *)sub_142aeefa0(a1, a3, &local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xd0_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142aef9c0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_142aef9c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142aef9c0_32 *)sub_141dc7840(a1, a2, a4, a5);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xd0_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void *sub_142aef9f0(struct s_142aef9f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    uint64_t v4, v6, v14, v19, v20, v25;
    void *v5, *v7, *v13, *v21, *v26;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v26 = ((char *)(v5)) + (uint64_t)v2 * 272;
    *(uint8_t *)(((char *)(v26)) + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v26;
}

int32_t sub_142aefbb0(uint8_t a1, uint32_t a2)
{
    uint64_t rbp;
    struct s_142aefbb0_32 *v1;
    void *v2;
    uint32_t v3, v4;
    struct s_142aefbb0_33 *v5;

    if (a1 != 2) {
        rbp = 0;
        return rbp;
    }
    v1 = (struct s_142aefbb0_32 *)sub_144eb3780(a2);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 < v4);
        if (v3 >= v4) {
            return rbp;
        }
        v5 = (struct s_142aefbb0_33 *)sub_144db6390(v2, v3);
        if (v5 == NULL) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_145925440(v5->f0x9c_32) != 0), 1)) {
            return rbp;
        }
    continue_b5:
        v3 = v3 + 1;
    }
}

struct class_1463281e0 *class_1463281e0::vf1()
{
    struct class_1463281e0 *v1;

    v1 = (struct class_1463281e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463281e0_vtbl *)((void *)&g_1463281e0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 637;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

void *sub_142aefc80(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 0x1ffff) {
        v1 = (uint32_t)sub_14573c0e0(a1, a2, a3);
        if (v1 != -1) {
            return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + ((v1 & 0xf) << 4) + 24);
        }
    }
    return NULL;
}

uint64_t sub_142aefcc0(struct s_142aefcc0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v14, v15, v18, v20, v21, v22, v25, v26, v27, v30, v31, v32,
        v33, v39, v40, v41, v42, v45, v50, v51, v53, v54, v55, v58, v60, v61, v62, v65, v67, v68, v69,
        v70, v71, v73, v74, v75, v76;
    void *v2, *v19, *v35, *v37, *v43, *v48, *v59, *v63, *v66;
    uint64_t v6, v7, v16, v23, v24, v29, v34, v36, v44, v46, v47, v52, v56, v57, v72, v77;
    uint128_t v9, v38, v49, v64;
    struct s_142aefcc0_32 *v10;
    struct s_142aefcc0_33 *v13;
    struct s_142aefcc0_34 *v17;
    bool v28;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = a4 >> 7;
    v9 = (uint8_t)a4 & 0x7f;
    v10 = ((struct s_141135f50_33 *)(((char *)(v2)) + (v6 + 16)));
    v11 = v3;
    v7 = 0;
    do {
        v12 = v10->f0x0_32;
        if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v16 = 0;
            } else {
                v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
            }
        } else {
            v16 = 0;
        }
        if (a3 == 0 || v16 == a3) {
            v17 = (struct s_142aefcc0_34 *)v10->f0x8_64;
            if (v17 != NULL) {
                v18 = v17->f0x0_32;
                v19 = (void *)v17->f0x8_64;
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
                if (v23 != (uint64_t)(v18 & 0xfffffff) * 272) {
                    v24 = v23 + 16;
                    v25 = v20;
                    v26 = v18;
                    do {
                        v27 = *(uint32_u *)(((char *)(v19)) + v24);
                        if (a4 != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_142af03d0(v27, a4) == 0), 0)) {
                                if (v21 == v25) {
                                    v25 = v21;
                                    goto continue_b74;
                                }
                                v21 = v21 + 1;
                                for (;;) {
                                    v28 = v21 == v25;
                                    if (v21 >= v25) {
                                        if (v28) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) goto continue_b74;
                                    v21 = v21 + 1;
                                }
                                v21 = v25;
                                goto continue_b74;
                            }
                        }
                        v29 = sub_142aedc70(v26, v19, v27, ((uint64_t)(a2)), v16);
                        if (v21 != v25) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                                v30 = v21 + 1;
                                if (v25 == v30) {
                                    v21 = v25;
                                    break;
                                }
                                v21 = v30;
                            }
                        }
                        v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v29);
                        v31 = v21 >> 4;
                        v32 = v31;
                        v33 = v21 & 0xf;
                        for (;;) {
                            v34 = v31;
                            v35 = (void *)v17->f0x8_64;
                            v36 = v34 * 272;
                            v37 = ((char *)(v35)) + v36;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            v40 = v39 == 0 ? 16 : ctz32(v39);
                            if (__builtin_expect(!!(v31 != v32), 1)) {
                                if (v40 == 0) break;
                                v41 = v17->f0x0_32;
                                v42 = v41 + 0x1ffffff;
                                v43 = ((char *)(v37)) + 16;
                                v44 = 0;
                                while ((v45 = (*(uint32_u *)v43 >> 7) & v42, (v32 < v45 ? v41 : 0) + (v32 - v45) > (v31 < v45 ? v41 : 0) + (v31 - v45))) {
                                    v44 = v44 + 1;
                                    if (__builtin_expect(!!(v40 == v44), 0)) {
                                        v46 = v40;
                                        v33 = v33;
                                        goto L_b63;
                                    }
                                    v43 = ((char *)(v43)) + 16;
                                }
                                v47 = v33;
                                v48 = ((char *)(v35)) + (uint64_t)v32 * 272;
                                *(uint8_t *)(((char *)(v48)) + v47) = *(uint8_t *)(((char *)(v37)) + v44);
                                *(uint128_u *)(((char *)(v48)) + (v47 << 4) + 16) = *(uint128_u *)v43;
                                v37 = (void *)(v17->f0x8_64 + v36);
                                v49 = *(uint128_t *)v37;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v46 = v50 == 0 ? 16 : ctz32(v50);
                            } else {
                                v46 = v40;
                                v44 = v33;
                            }
                            v51 = v46 - 1;
                            if (v51 != (uint32_t)v44) {
                                v52 = (uint32_t)v44;
                                *(uint8_t *)(((char *)(v37)) + v52) = *(uint8_t *)(((char *)(v37)) + v51);
                                *(uint128_u *)(((char *)(v37)) + (v52 << 4) + 16) = *(uint128_u *)(((char *)(v37)) + ((uint64_t)v51 << 4) + 16);
                                v32 = v34;
                                v33 = v51;
                            } else {
                                v32 = v34;
                                v33 = v44;
                            }
                        L_b63:
                            if ((uint32_t)v46 != 16) {
                                v35 = (void *)v17->f0x8_64;
                                break;
                            }
                            v31 = (v31 + 1) & (v17->f0x0_32 - 1);
                        }
                        *(uint8_t *)(((char *)(v35)) + (uint64_t)v32 * 272 + v33) = 128;
                        v17->f0x4_32 = v17->f0x4_32 - 1;
                        v53 = v17->f0x0_32;
                        v19 = (void *)v17->f0x8_64;
                        v54 = v53 << 4;
                        if (v21 != v54) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v26 = v53;
                                    v25 = v54;
                                    break;
                                }
                                v55 = v21 + 1;
                                if (v54 == v55) {
                                    v25 = v54;
                                    v26 = v53;
                                    v21 = v25;
                                    break;
                                }
                                v21 = v55;
                            }
                        } else {
                            v26 = v53;
                            v25 = v21;
                        }
                    continue_b74:
                        v56 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
                        v24 = v56 + 16;
                    } while (v56 != (uint64_t)(v26 & 0xfffffff) * 272);
                } else {
                    v26 = v18;
                }
                if (a4 == 0) {
                    v4 = v4;
                    v11 = v11;
                } else {
                    v57 = sub_142aedc70(v26, v19, a4, ((uint64_t)(a2)), v16);
                    v7 = (v57 & 0xffffffffffffff00) | ((uint8_t)v57 | (uint8_t)v7);
                    v58 = v17->f0x0_32;
                    v4 = v4;
                    v11 = v11;
                    if (v58 != 0) {
                        v59 = (void *)v17->f0x8_64;
                        v60 = v58 - 1;
                        v61 = v8;
                        for (;;) {
                            v62 = v61 & v60;
                            v63 = ((char *)(v59)) + (uint64_t)v62 * 272;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v65 != 0) {
                                v66 = ((char *)(v63)) + 16;
                                v67 = (uint16_t)v65;
                                do {
                                    v68 = ctz32(v67);
                                    if (*(uint32_u *)(((char *)(v66)) + (v68 << 4)) != a4) goto continue_142aeff7a;
                                    v69 = v68 | (v62 << 4);
                                    if (v69 != -1) {
                                        sub_141010e60(v17, v69);
                                        v7 = (uint32_t)v7;
                                    }
                                    goto L_b83;
                                continue_142aeff7a:
                                    v70 = (v67 - 1) & v67;
                                    v67 = v70;
                                } while (v67 != 0);
                            }
                            if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                            v61 = v62 + 1;
                        }
                    }
                }
            L_b83:
                if (v17->f0x4_32 == 0) {
                    sub_142aedb00(v17);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
                    if (v4 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                            v71 = v4 + 1;
                            if (v11 == v71) {
                                v4 = v11;
                                break;
                            }
                            v4 = v71;
                        }
                    }
                    v72 = ((uint64_t)(sub_142aef9f0(a1, v4)));
                    v2 = (void *)a1->f0x8_64;
                    v7 = (v72 & 0xffffffffffffff00) | 1;
                    v73 = a1->f0x0_32 << 4;
                    if (v4 == v73) {
                        v11 = v4;
                        goto continue_b102;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v11 = v73;
                            goto continue_b102;
                        }
                        v74 = v4 + 1;
                        if (v73 == v74) {
                            v11 = v73;
                            v4 = v11;
                            goto continue_b102;
                        }
                        v4 = v74;
                    }
                }
            }
            if (v4 != v11) {
                for (;;) {
                    v75 = v4 + 1;
                    if (v75 >= v11) {
                        if (v75 == v11) break;
                        v4 = v75;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) {
                            v4 = v75;
                            goto continue_b102;
                        }
                        v4 = v75;
                    }
                }
                v4 = v11;
                goto continue_b102;
            }
        } else if (v4 != v11) {
            for (;;) {
                v76 = v4 + 1;
                if (v76 >= v11) {
                    if (v76 == v11) break;
                    v4 = v76;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) {
                        v4 = v76;
                        goto continue_b102;
                    }
                    v4 = v76;
                }
            }
            v4 = v11;
            goto continue_b102;
        }
        v11 = v4;
    continue_b102:
        v77 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v10 = (struct s_142aefcc0_32 *)(v77 + 16);
    } while (v77 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

uint64_t sub_142af03d0(uint32_t a1, uint32_t a2)
{
    struct s_142af03d0_32 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint16_t v4;

    v1 = (struct s_142af03d0_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v4 = v1->f0x48_16;
        v3 = (void *)v1->f0x40_64;
        v5 = (uint64_t)v3 + ((uint64_t)v4 << 2);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return (v5 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v3 != v5);
        }
        v6 = (uint32_t)v4 << 2;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v3 == a2), 1)) {
                return (v5 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v3 != v5);
            }
            v3 = ((char *)(v3)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v3 = (void *)v5;
        v2 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v3 != v5);
    }
    return v2;
}

void sub_142af0420(struct s_142af0420_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v15, v17, v18, v19, v22, v23, v24, v26, v27, v28, v29,
        v35, v36, v37, v38, v41, v46, v47, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59;
    void *v2, *v16, *v31, *v33, *v39, *v44;
    uint64_t v6, v10, v20, v21, v30, v32, v40, v42, v43, v48, v52, v60;
    struct s_142af0420_32 *v7;
    struct s_142af0420_33 *v11;
    struct s_142af0420_34 *v14;
    bool v25;
    uint128_t v34, v45;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        return;
    }
    v7 = ((struct s_141135f50_33 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    do {
        v9 = v7->f0x0_32;
        if (v9 == 0x1ffff) {
            local_80 = 0;
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                local_80 = 0;
                v10 = 0;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                local_80 = 0;
                v10 = 0;
            } else {
                v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                local_80 = v10;
            }
        }
        if (a3 == 0 || v10 == a3) {
            v14 = (struct s_142af0420_34 *)v7->f0x8_64;
            if (__builtin_expect(!!(v14 != NULL), 1)) {
                v15 = v14->f0x0_32;
                v16 = (void *)v14->f0x8_64;
                local_74 = v8;
                local_70 = v4;
                v17 = v15 << 4;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
                if (v20 != (uint64_t)(v15 & 0xfffffff) * 272) {
                    v21 = v20 + 16;
                    v22 = v15;
                    v23 = v17;
                    do {
                        v24 = *(uint32_u *)(((char *)(v16)) + v21);
                        if ((uint8_t)sub_1402eb220(v24, a4, 0) == 0) {
                            if (v18 == v23) {
                                v23 = v18;
                            } else {
                                v18 = v18 + 1;
                                for (;;) {
                                    v25 = v18 == v23;
                                    if (__builtin_expect(!!(v18 >= v23), 0)) {
                                        if (v25) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b64;
                                    v18 = v18 + 1;
                                }
                                v18 = v23;
                            }
                        } else {
                            sub_142aedc70(v22, v16, v24, ((uint64_t)(a2)), v10);
                            if (v18 != v23) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                                    v26 = v18 + 1;
                                    if (v23 == v26) {
                                        v18 = v23;
                                        break;
                                    }
                                    v18 = v26;
                                }
                            }
                            v27 = v18 >> 4;
                            v28 = v27;
                            v29 = v18 & 0xf;
                            for (;;) {
                                v30 = v27;
                                v31 = (void *)v14->f0x8_64;
                                v32 = v30 * 272;
                                v33 = ((char *)(v31)) + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (__builtin_expect(!!(v27 != v28), 1)) {
                                    if (v36 == 0) break;
                                    v37 = v14->f0x0_32;
                                    local_78 = v29;
                                    v38 = v37 + 0x1ffffff;
                                    v39 = ((char *)(v33)) + 16;
                                    v40 = 0;
                                    while ((v41 = (*(uint32_u *)v39 >> 7) & v38, (v28 < v41 ? v37 : 0) + (v28 - v41) > (v27 < v41 ? v37 : 0) + (v27 - v41))) {
                                        v40 = v40 + 1;
                                        if (__builtin_expect(!!(v36 == v40), 0)) {
                                            v42 = v36;
                                            v29 = v29;
                                            goto L_b48;
                                        }
                                        v39 = ((char *)(v39)) + 16;
                                    }
                                    v43 = v29;
                                    v44 = ((char *)(v31)) + (uint64_t)v28 * 272;
                                    *(uint8_t *)(((char *)(v44)) + v43) = *(uint8_t *)(((char *)(v33)) + v40);
                                    *(uint128_u *)(((char *)(v44)) + (v43 << 4) + 16) = *(uint128_u *)v39;
                                    v33 = (void *)(v14->f0x8_64 + v32);
                                    v45 = *(uint128_t *)v33;
                                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                    v42 = v46 == 0 ? 16 : ctz32(v46);
                                } else {
                                    v42 = v36;
                                    v40 = v29;
                                }
                                v47 = v42 - 1;
                                if (v47 != (uint32_t)v40) {
                                    v48 = (uint32_t)v40;
                                    *(uint8_t *)(((char *)(v33)) + v48) = *(uint8_t *)(((char *)(v33)) + v47);
                                    *(uint128_u *)(((char *)(v33)) + (v48 << 4) + 16) = *(uint128_u *)(((char *)(v33)) + ((uint64_t)v47 << 4) + 16);
                                    v28 = v30;
                                    v29 = v47;
                                } else {
                                    v28 = v30;
                                    v29 = v40;
                                }
                            L_b48:
                                if ((uint32_t)v42 != 16) {
                                    v31 = (void *)v14->f0x8_64;
                                    break;
                                }
                                v27 = (v27 + 1) & (v14->f0x0_32 - 1);
                            }
                            *(uint8_t *)(((char *)(v31)) + (uint64_t)v28 * 272 + v29) = 128;
                            v14->f0x4_32 = v14->f0x4_32 - 1;
                            v49 = v14->f0x0_32;
                            v16 = (void *)v14->f0x8_64;
                            v50 = v49 << 4;
                            if (v18 != v50) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v22 = v49;
                                        v23 = v50;
                                        break;
                                    }
                                    v51 = v18 + 1;
                                    if (v50 == v51) {
                                        v23 = v50;
                                        v22 = v49;
                                        v18 = v23;
                                        break;
                                    }
                                    v18 = v51;
                                }
                            } else {
                                v22 = v49;
                                v23 = v18;
                            }
                        }
                    continue_b64:
                        v52 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
                        v21 = v52 + 16;
                    } while (v52 != (uint64_t)(v22 & 0xfffffff) * 272);
                }
                v53 = v4;
                v54 = v8;
                if (v14->f0x4_32 == 0) {
                    ((void (*)(FD_ANYARGS))sub_142aedb00)(v14, 0);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                            v55 = v53 + 1;
                            if (v8 == v55) {
                                v53 = v54;
                                break;
                            }
                            v53 = v55;
                        }
                    }
                    sub_142aef9f0(a1, v53);
                    v2 = (void *)a1->f0x8_64;
                    v56 = a1->f0x0_32 << 4;
                    if (__builtin_expect(!!(v53 == v56), 0)) {
                        v4 = v53;
                        v8 = v53;
                        goto continue_b83;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) {
                            v4 = v53;
                            v8 = v56;
                            goto continue_b83;
                        }
                        v57 = v53 + 1;
                        if (v56 == v57) {
                            v8 = v56;
                            v4 = v8;
                            goto continue_b83;
                        }
                        v53 = v57;
                    }
                } else {
                    v4 = v53;
                    v8 = v54;
                }
            }
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v58 = v4 + 1;
                    if (v58 >= v8) {
                        if (v58 == v8) break;
                        v4 = v58;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) {
                            v4 = v58;
                            goto continue_b83;
                        }
                        v4 = v58;
                    }
                }
                v4 = v8;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v59 = v4 + 1;
                if (v59 >= v8) {
                    if (v59 == v8) break;
                    v4 = v59;
                } else {
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))), 1)) {
                        v4 = v59;
                        goto continue_b83;
                    }
                    v4 = v59;
                }
            }
            v4 = v8;
        }
    continue_b83:
        v60 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_142af0420_32 *)(v60 + 16);
    } while (v60 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return;
}

int8_t sub_142af0970(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (a3 != 0x1ffff) {
        v1 = sub_14573c0e0(a1, a2, a3);
        v2 = (uint32_t)v1 != -1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_142af09a0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v8;
    uint32_t v2, v3, v4, v10, v12, v14;
    struct s_142af09a0_34 *v9;
    bool v11;
    struct s_142af09a0_32 *v13;
    struct s_142af09a0_33 *v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (v1 == 0) {
        v2 = a1 << 4;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        }
        v5 = (uint64_t)(a1 & 0xfffffff) * 272;
        v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
        if (v6 == v5) {
            return 0;
        }
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v8 + 8)));
            if (v9 != NULL) {
                local_68 = *(uint128_t *)a4;
                if (__builtin_expect(!!((uint8_t)sub_142aef5a0(v9->f0x0_32, ((void *)(v9->f0x8_64)), a3, &local_68) != 0), 0)) {
                    return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
                }
            }
            if (v3 == v2) {
                v10 = v2;
                goto continue_b21;
            }
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b21;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b21:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v3 = v10;
        } while (v8 != v7);
        v12 = 0;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)((v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (struct s_142af09a0_33 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
        if (v15 == NULL) {
            v12 = 0;
        } else {
            local_58 = *(uint128_t *)a4;
            v12 = (uint32_t)sub_142aef5a0(v15->f0x0_32, ((void *)(v15->f0x8_64)), a3, &local_58);
        }
    }
    return v12;
}

int8_t sub_142af0b40(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v9;
    struct s_142aeefa0_0 *v8;
    bool v11;
    uint128_t local_58;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 8)));
        if (v8 != NULL) {
            local_58 = *(uint128_t *)a4;
            v9 = sub_142aef280(v8, a3, &local_58);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
        if (v2 == v1) {
            v10 = v1;
            goto continue_b18;
        }
        v10 = v2 + 1;
        for (;;) {
            v11 = v10 == v1;
            if (v10 >= v1) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
            v10 = v10 + 1;
        }
        v10 = v1;
    continue_b18:
        v7 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v2 = v10;
    } while (v7 != v6);
    return 0;
}

void sub_142af0c70(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    struct s_142af0c70_32 *v8;
    bool v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 8)));
        if (v8 != NULL) {
            sub_142aef2b0(v8->f0x0_32, ((void *)(v8->f0x8_64)), a3);
        }
        if (v2 == v1) {
            v9 = v1;
            goto continue_b18;
        }
        v9 = v2 + 1;
        for (;;) {
            v10 = v9 == v1;
            if (v9 >= v1) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v1;
    continue_b18:
        v7 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
        v2 = v9;
    } while (v7 != v6);
    return;
}

void sub_142af0d70(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint128_t xmm3;
    uint32_t v1, v2, v3, v9, v12;
    uint64_t v4, v5, v6, v7;
    struct s_142af0d70_34 *v8;
    bool v10;
    struct s_142af0d70_32 *v11;
    struct s_142af0d70_33 *v13;

    if (a4 == 0) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 272;
        v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
        if (v5 == v4) {
            return;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        do {
            v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 8)));
            if (v8 != NULL) {
                sub_142aef3a0(v8->f0x0_32, ((void *)(v8->f0x8_64)), a3, xmm3);
                xmm3 = __clobbered_xmm3;
            }
            if (v2 == v1) {
                v9 = v1;
                goto continue_b21;
            }
            v9 = v2 + 1;
            for (;;) {
                v10 = v9 == v1;
                if (v9 >= v1) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b21;
                v9 = v9 + 1;
            }
            v9 = v1;
        continue_b21:
            v7 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
            v2 = v9;
        } while (v7 != v6);
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)((a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = (struct s_142af0d70_33 *)sub_142aefc80(a1, a2, (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12);
        if (v13 != NULL) {
            sub_142aef3a0(v13->f0x0_32, ((void *)(v13->f0x8_64)), a3, xmm3); return;
        }
    }
    return;
}

void sub_142af0ec0(struct s_142af0ec0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v22, v23, v24, v27, v32, v33, v35, v36,
        v37;
    void *v2, *v7, *v20, *v30;
    uint128_t v4, v8, v21, v31;
    uint64_t v16, v18, v19, v25, v26, v28, v29, v34;
    struct s_142af0ec0_32 *v17;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a3 == 0) {
        v1 = a1->f0x10_32;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != a2) goto continue_142af0f7d;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    v13 = v12 >> 4;
                    local_68 = (uint64_t)&a1->f0x10_32;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    v16 = v1;
                    v17 = ((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 16));
                    for (;;) {
                        v18 = v13;
                        v19 = v18 * 80;
                        v20 = ((char *)(v2)) + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v13 != v14) {
                            if (v23 == 0) break;
                            v24 = v16 + 0x1ffffff;
                            v25 = 0;
                            for (;;) {
                                v26 = (uint64_t)v20 + (v25 << 2) + 16;
                                v27 = (*(uint32_u *)v26 >> 7) & v24;
                                if ((v14 < v27 ? (uint32_t)v16 : 0) + (v14 - v27) <= v13 - v27 + (v13 < v27 ? (uint32_t)v16 : 0)) break;
                                v25 = v25 + 1;
                                if (__builtin_expect(!!(v23 == v25), 1)) {
                                    v28 = v23;
                                    v17 = (struct s_142af0ec0_32 *)local_68;
                                    goto L_b24;
                                }
                            }
                            v29 = v15;
                            v30 = ((char *)(v2)) + (uint64_t)v14 * 80;
                            *(uint8_t *)(((char *)(v30)) + v29) = *(uint8_t *)(((char *)(v20)) + v25);
                            *(uint32_u *)(((char *)(v30)) + (v29 << 2) + 16) = *(uint32_u *)v26;
                            v2 = (void *)a1->f0x18_64;
                            v20 = ((char *)(v2)) + v19;
                            v31 = *(uint128_t *)v20;
                            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            v28 = v32 == 0 ? 16 : ctz32(v32);
                            v17 = (struct s_142af0ec0_32 *)local_68;
                        } else {
                            v28 = v23;
                            v25 = v15;
                        }
                        v33 = v28 - 1;
                        if (v33 != (uint32_t)v25) {
                            v34 = (uint32_t)v25;
                            *(uint8_t *)(((char *)(v20)) + v34) = *(uint8_t *)(((char *)(v20)) + v33);
                            *(uint32_u *)(((char *)(v20)) + (v34 << 2) + 16) = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v33 << 2) + 16);
                            v2 = (void *)a1->f0x18_64;
                            v14 = v18;
                            v15 = v33;
                        } else {
                            v14 = v18;
                            v15 = v25;
                        }
                    L_b24:
                        if ((uint32_t)v28 != 16) break;
                        v35 = v17->f0x0_32;
                        v13 = (v13 + 1) & (v35 - 1);
                        v16 = v35;
                    }
                    *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 80 + v15) = 128;
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    return;
                continue_142af0f7d:
                    v36 = (v10 - 1) & v10;
                    v10 = v36;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    } else {
        local_5c = a2;
        sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v37 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v37 & 0xf) << 2) + 16) = a2;
        }
    }
    return;
}

int32_t sub_142af1120(struct s_142af1120_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = 0;
    return v1;
}

int8_t sub_142af1140(struct s_142af1140_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142af1140_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e407e0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x18_8 & 1) == 0 || a1->f0x10_32 == 0x1ffff), 0)) {
        return 0;
    }
    return a1->f0x14_32 != 0x1ffff;
}

void sub_142af11b0(struct s_142af11b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_142af11b0_32 *v1, *v9;
    struct s_142af11b0_33 *v2;
    struct s_142aec880_1 *v3;
    uint64_t v4, v8, v19, v20;
    struct s_142af11b0_34 *v5;
    struct s_142af11b0_35 *v6;
    uint32_t v7;
    struct s_142af11b0_36 *v10;
    uint128_t v11, v21;
    void *v12, *v18;
    struct s_142aeefa0_0 *v13;
    struct s_142aec880_0 *v14;
    uint8_t v15;
    struct s_142af11b0_37 *v16;
    uint16_t v17;
    struct s_142aeefa0_0 *v22;
    struct s_142aec880_0 *v23;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_cc[12];
    uint128_t local_b8;
    uint8_t local_9c[12];
    uint128_t local_88;

    v1 = (struct s_142af11b0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_142af11b0_33 *)sub_14534beb0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142aec880_1 *)sub_144ed0b20(v1->f0xc_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144fc04a0(v2->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v5 = (struct s_142af11b0_34 *)sub_144e28f80(((void *)(v4)));
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = ((uint64_t)(sub_1451ad320(v5->f0x0_32, ((void *)(v5->f0x8_64)), (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7)));
    local_e0 = v8;
    if (v8 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
    }
    v9 = (struct s_142af11b0_32 *)a1->f0x0_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_142af11b0_36 *)sub_144f98d80(v9);
    }
    sub_142af1470(local_9c, a1->f0x14_32, v10, v2);
    v11 = sub_1451e9e50(v10->f0xf8_16, *(uint32_u *)&local_9c[4], *(uint32_u *)&local_9c[8], 0xe6479855);
    v12 = ((char *)((void *)v3)) + 16;
    v13 = (struct s_142aeefa0_0 *)local_e0;
    local_88 = *(uint128_t *)v12;
    v14 = (struct s_142aec880_0 *)((void * (*)(FD_ANYARGS))sub_142aef6a0)(v13, a2, &local_88, 85);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_142aec880(v14, v3, v10, *(uint32_u *)local_9c);
    }
    v16 = (struct s_142af11b0_37 *)sub_140c5f790(a2);
    if (v16 == NULL) {
        sub_141fc4180(a1, v15, v11);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
    }
    v17 = v16->f0x48_16;
    if (v17 == 0) {
        sub_141fc4180(a1, v15, v11);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
    }
    v18 = (void *)v16->f0x40_64;
    local_d8 = (uint64_t)v3;
    v19 = (uint32_t)v17 << 2;
    v20 = 0;
    do {
        sub_142af1470(local_cc, a1->f0x14_32, v10, v2);
        v21 = sub_1451e9e50(v10->f0xf8_16, *(uint32_u *)&local_cc[4], *(uint32_u *)&local_cc[8], 0xe6479855);
        v22 = (struct s_142aeefa0_0 *)local_e0;
        local_b8 = *(uint128_t *)v12;
        v23 = (struct s_142aec880_0 *)((void * (*)(FD_ANYARGS))sub_142aef6a0)(v22, *(uint32_u *)(((char *)(v18)) + v20), &local_b8, 85);
        if ((v15 & 1) != 0) {
            v15 = 1;
            goto continue_b19;
        }
        if (v23 == NULL) {
            v15 = 0;
        } else {
            v15 = (uint8_t)sub_142aec880(v23, ((struct s_142aec880_1 *)(local_d8)), v10, *(uint32_u *)local_cc);
        }
    continue_b19:
        v20 = v20 + 4;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v21))), 0, 32), v21);
    } while (v19 != v20);
    sub_141fc4180(a1, v15, v11);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

void sub_142af1470(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142af1470_32 *v1;
    uint128_t v2, v10;
    int32_t v3, v11, v12;
    uint16_t v4;
    void *v5, *v8;
    uint64_t v6, v7;
    struct class_146600350 *v9;
    uint8_t local_160[258];

    v1 = (struct s_142af1470_32 *)sub_141140040(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)(((char *)((void *)v1)) + 36);
    *(uint16_u *)local_160 = 0;
    v3 = v1->f0x20_32;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a3);
    sub_144ed0120(local_160, 1, a4);
    v4 = v1->f0x18_16;
    if (v4 != 0) {
        v5 = (void *)v1->f0x10_64;
        v6 = (uint32_t)v4 << 5;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct class_146600350 *)(*(ptr_u *)v8));
            if (v9 == NULL) goto continue_b8;
            if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(local_160))) == 0) goto continue_b8;
            v10 = *(uint128_u *)(((char *)(v8)) + 16);
            v11 = *(uint32_u *)(((char *)(v8)) + 12);
            v2 = v_select32x4(v_fcmp_une32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v2);
            if (v3 <= v11) {
                v12 = *(uint32_u *)(((char *)(v8)) + 8);
                v3 = v3 <= v12 ? v12 : v3;
            } else {
                v3 = v11;
            }
        continue_b8:
            v7 = v7 + 32;
        } while (v6 != v7);
    }
    *(uint128_u *)(((char *)(a1)) + 4) = v2;
    *(uint32_u *)a1 = v3;
    return;
}

void *sub_142af15d0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v9, v12;
    uint64_t v4, v5, v6, v7, v11;
    void *v8, *v10;
    bool v13;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return NULL;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((char *)(a2)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 28);
        if (v9 != 0) {
            v10 = *(ptr_u *)(((char *)(v8)) + 32);
            v11 = (uint64_t)v9 << 5;
            do {
                if (sub_140263e80(((struct s_14011c6a0_32 *)(*(uint64_u *)v10))) == a3) {
                    return v10;
                }
                v10 = ((char *)(v10)) + 32;
                v11 = v11 - 32;
            } while (v11 != 0);
        }
        if (v2 == v1) {
            v12 = v1;
            goto continue_b22;
        }
        v12 = v2 + 1;
        for (;;) {
            v13 = v12 == v1;
            if (v12 >= v1) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 656 + (v12 & 0xf)))) goto continue_b22;
            v12 = v12 + 1;
        }
        v12 = v1;
    continue_b22:
        v7 = (uint64_t)(v12 >> 4) * 656 + (v12 & 0xf) * 40 + 16;
        v2 = v12;
    } while (v7 != v6);
    return NULL;
}

void sub_142af1700(void *a1, uint32_t a2)
{
    struct s_142af1700_32 *v1;

    v1 = (struct s_142af1700_32 *)sub_144fc0920(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1440b1200(v1->f0x14_32, ((void *)(v1->f0x18_64)), a1); return;
}

void sub_142af1740(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_142af1740_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v10;
    uint64_t v6, v7, v8, v9;
    bool v11;

    if (a2 != 4) {
        if (a2 != 2) {
            *(uint32_u *)a1 = 0;
            return;
        }
    }
    v1 = (struct s_142af1740_32 *)sub_1454b9f30(a3);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x20_32 << 4;
    v2 = (void *)v1->f0x30_64;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        sub_142af1850(a1, *(uint32_u *)(((char *)(v2)) + v9));
        if (*(uint32_u *)a1 != 0) {
            return;
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b20;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b20;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b20:
        v9 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
        if (v9 == v8) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v4 = v10;
    }
}

void sub_142af1850(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v10;
    uint64_t v3, v5;
    uint8_t v7, v8;
    void *v9;

    v1 = *(uint32_u *)&g_14a9e8b00;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) != 0), 0)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(uint64_u *)&g_14a9e8b08;
    v4 = v1 - 1;
    v5 = v4 & a2;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        v9 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v9 + (v5 << 3) - v3) >> 3) & v4;
            v10 = *(uint32_u *)(v3 + (v5 << 3));
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v8 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v3 + (v5 << 3) + 4);
    }
    *(uint32_u *)a1 = v2;
    return;
}

struct s_142af18d0_0 *sub_142af18d0(struct s_142af18d0_0 *a1, struct s_142af1950_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_140e6c1c0(v1);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_142af1950(a1, a2);
    return a1;
}

void sub_142af1950(struct s_142af1950_0 *a1, struct s_142af1950_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10;
    void *v6, *v8, *v9;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 5);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b12;
            v2 = v5;
        }
        v6 = (void *)a2->f0x8_64;
        v7 = (v2 << 5) + (uint64_t)v6;
        v8 = (void *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0;
                sub_1452a3c20(v8, ((struct s_14010fb80_33 *)(*(uint64_u *)v9)));
                *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
                *(uint128_u *)(((char *)(v8)) + 8) = *(uint128_u *)(((char *)(v9)) + 8);
            }
            v9 = ((char *)(v9)) + 32;
            v8 = ((char *)(v8)) + 32;
        } while ((uint64_t)v9 != v7);
        do {
            sub_140e6c1c0(v6);
            v6 = ((char *)(v6)) + 32;
        } while ((uint64_t)v6 != v7);
    }
L_b12:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

int8_t sub_142af1a70(struct s_142af1a70_0 *a1, uint32_t a2, struct s_142aeefa0_0 *a3, struct s_1408b0940_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v7, v37, v45, v56, v57, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v85, v90, v97, v99, v100, v104, v105, v109, v112, v117, v118, v121, v122, v123, v124, v127,
        v132, v133, v134, v135, v138, v143, v144, v145, v146, v149, v154, v155, v156, v157, v160;
    struct s_142af1a70_33 *v2;
    uint16_t v3;
    void *v4, *v8, *v16, *v27, *v32, *v84, *v86, *v89, *v91, *v92, *v93, *v94, *v95, *v101, *v102, *v108,
        *v110, *v111, *v113, *v114, *v115, *v116, *v128, *v129, *v139, *v140, *v141, *v150, *v151, *v152,
        *v161, *v162;
    uint32_t v9, v17, v18, v19, v20, v21, v22, v23, v25, v26, v28, v30, v31, v34, v35, v36, v38, v39,
        v40, v41, v43, v46, v47, v48, v49, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65,
        v67, v79, v80, v81, v82, v83, v88, v96, v103, v106, v107, v126, v137, v148, v159, v163;
    struct s_142af1a70_34 *v10;
    uint128_t v11, v12, v13, v14, v33, v87;
    struct s_142af1a70_35 *v15;
    uint8_t v24, v42, v50;
    struct s_142af1a70_36 *v29;
    bool v44, v51, v125, v136, v147, v158;
    struct s_142af1a70_39 *v98;
    struct s_1408b0940_0 *v119;
    struct s_142af1a70_40 *v120;
    struct s_1452a29d0_0 *v130;
    struct s_142af1a70_44 *v131;
    struct s_142af1a70_46 *v142;
    struct s_142af1a70_48 *v153;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_fc[20];
    uint8_t local_e4[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a5;
    v2 = (struct s_142af1a70_33 *)sub_140c5f790(a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = v2->f0x48_16;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)v2->f0x40_64;
            v5 = (uint32_t)v3 << 2;
            v6 = 0;
            do {
                v7 = sub_142af1a70(a1, *(uint32_u *)(((char *)(v4)) + v6), a3, a4, v1, a6);
                if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                    return 1;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    v8 = ((char *)((void *)a4)) + 112;
    local_b8 = *(uint128_t *)v8;
    sub_144dc3790(&local_b8, local_88);
    sub_142aef980(a3, local_fc, a2, local_88);
    v9 = *(uint32_u *)local_fc;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_142af1a70_34 *)a6;
    sub_140e6b1e0(((struct s_1402150f0_33 *)(local_e4)), v9, v10, a4);
    v11 = sub_1451e9e50(v10->f0xf8_16, *(uint32_u *)&local_e4[4], *(uint32_u *)&local_e4[8], 0x3750155f);
    local_c8 = *(uint128_t *)v8;
    sub_144dc3790(&local_c8, &local_98);
    local_d8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_d8, &local_a8);
    v12 = v_fsub32x4(local_98, local_a8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v11) * as_f32((uint32_t)v11) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        return 0;
    }
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = (void *)v15->f0x28_64;
    v17 = (uint32_t)((v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint64_u *)local_108 = v17;
    v18 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v17 << 2)) & 0xfffe0000;
    v19 = v18 + v17;
    *(uint64_u *)&local_fc[12] = v18;
    *(uint32_u *)local_118 = v19;
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = v22 >> 7;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = v19;
    for (;;) {
        v26 = a1->f0x0_32;
        v27 = (void *)a1->f0x8_64;
        if (v26 == 0) {
            v28 = 0;
        } else {
            v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v30 = v26 - 1;
            v31 = v23 & v30;
            for (;;) {
                v32 = ((char *)(v27)) + (uint64_t)v31 * 656;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    *(uint32_u *)local_120 = (uint16_t)v34;
                    local_128 = (uint64_t)v32 + 16;
                    do {
                        v35 = ctz32(*(uint32_u *)local_120);
                        v36 = *(uint32_u *)(local_128 + (uint64_t)v35 * 40 + 16);
                        if (v36 == 0x1ffff) {
                            v37 = 0;
                        } else {
                            v38 = v36 & 0xfffe0000;
                            v39 = v36 & 0x1ffff;
                            v40 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v39 << 2));
                            v41 = v40 & 0x7fe0000;
                            *(uint32_u *)local_110 = ~v40 & v29->f0x30_32;
                            v42 = v41 == v38;
                            v43 = *(uint32_u *)local_110;
                            v44 = v43 == 0;
                            if ((v43 != 0 || v41 != v38) && (v44 & v42) != 1) {
                                v37 = 0;
                            } else {
                                v37 = v39 * v29->f0x8_32 + v29->f0x0_64;
                            }
                        }
                        if (__builtin_expect(!!(*(uint32_u *)local_118 == 0x1ffff), 0)) {
                            v45 = 0;
                        } else {
                            v46 = *(uint32_u *)(v29->f0x28_64 + (*(uint64_u *)local_108 << 2));
                            v47 = ~v46 & v29->f0x30_32;
                            v48 = v46 & 0x7fe0000;
                            v49 = *(uint32_u *)&local_fc[12];
                            v50 = v48 == v49;
                            v51 = v47 == 0;
                            if ((v47 != 0 || v48 != v49) && (v51 & v50) != 1) {
                                v45 = 0;
                            } else {
                                v45 = v29->f0x8_32 * *(uint32_u *)local_108 + v29->f0x0_64;
                            }
                        }
                        if (v37 != v45) goto continue_142af1db5;
                        v53 = v35 | (v31 << 4);
                        v52 = v26 << 4;
                        if (v53 == v52) {
                            v54 = v53;
                        } else {
                            v54 = v53;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v54 >> 4) * 656 + (v54 & 0xf)))) break;
                                v55 = v54 + 1;
                                if (v52 == v55) {
                                    v54 = v52;
                                    break;
                                }
                                v54 = v55;
                            }
                        }
                        v56 = v54 >> 4;
                        v57 = v54 & 0xf;
                        goto break_b57;
                    continue_142af1db5:
                        v58 = *(uint32_u *)local_120;
                        v25 = *(uint32_u *)local_118;
                        v59 = (v58 - 1) & v58;
                        *(uint32_u *)local_120 = v59;
                    } while (v59 != 0);
                }
                v60 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                if (v60 != 0) break;
                v31 = (v31 + 1) & v30;
            }
            if (__builtin_expect(!!(a1->f0x4_32 != v26 * 1392 / 100), 0)) {
                v61 = ctz32(v60);
                *(uint8_t *)(((char *)(v32)) + v61) = v24;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v62 = (v31 << 4) | v61;
                v27 = (void *)a1->f0x8_64;
                v63 = a1->f0x0_32 << 4;
                if (v62 == v63) {
                    v64 = v62;
                } else {
                    v64 = v62;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v64 >> 4) * 656 + (v64 & 0xf)))) break;
                        v65 = v64 + 1;
                        if (v63 == v65) {
                            v64 = v63;
                            break;
                        }
                        v64 = v65;
                    }
                }
                v56 = v64 >> 4;
                v57 = v64 & 0xf;
                v66 = v56 * 656 + (uint64_t)v27 + v57 * 40;
                *(uint128_u *)(v66 + 16) = 0;
                *(uint32_u *)(v66 + 32) = v25;
                *(uint128_u *)(v66 + 36) = 0;
                *(uint32_u *)(v66 + 52) = 0;
                break;
            }
            v28 = v26;
        }
        v67 = (v28 * 1392 / 100) << 1;
        v68 = mulhi_u64((uint64_t)(v67 < 17 ? 16 : v67) * 100 + 86, 0x2f149902f149903) - 1;
        v69 = (v68 >> 1) | v68;
        v70 = (v69 >> 2) | v69;
        v71 = (v70 >> 4) | v70;
        v72 = (v71 >> 8) | v71;
        v73 = ((v72 >> 16) | v72) + 1;
        v74 = (v73 >> 4) * 656;
        v75 = sub_144d9c140(16, v74);
        a1->f0x8_64 = v75;
        a1->f0x0_32 = (uint32_t)(v73 >> 4);
        v76 = 0;
        do {
            *(uint64_u *)(v75 + v76) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v75 + v76))) + 8) = 0x8080808080808080;
            v76 = v76 + 656;
        } while (v74 != v76);
        if (v28 != 0) {
            local_128 = (uint64_t)v27;
            *(ptr_u *)&local_fc[4] = ((char *)(v27)) + (uint64_t)v28 * 656;
            for (;;) {
                *(uint64_u *)local_110 = local_128 + 16;
                v77 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_128 + v77))) goto continue_b48;
                    v78 = v77 * 40;
                    v79 = *(uint32_u *)(*(uint64_u *)local_110 + v78 + 16);
                    v80 = a1->f0x0_32 - 1;
                    v81 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                    v84 = (void *)a1->f0x8_64;
                    v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                    v83 = (v82 >> 16) ^ v82;
                    v85 = (v83 >> 7) & v80;
                    for (;;) {
                        v86 = ((char *)(v84)) + v85 * 656;
                        v87 = *(uint128_t *)v86;
                        v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                        if (v88 != 0) break;
                        v85 = ((uint32_t)v85 + 1) & v80;
                    }
                    v89 = *(ptr_u *)local_110;
                    v90 = ctz32(v88);
                    *(uint8_t *)(((char *)(v86)) + v90) = (uint8_t)v83 & 0x7f;
                    v91 = ((char *)(v89)) + v78;
                    v92 = ((char *)(v86)) + v90 * 40;
                    v93 = ((char *)(v92)) + 40;
                    *(uint128_u *)(((char *)(v92)) + 16) = 0;
                    *(uint32_u *)(((char *)(v92)) + 32) = *(uint32_u *)(((char *)(v91)) + 16);
                    *(uint32_u *)(((char *)(v92)) + 36) = *(uint32_u *)(((char *)(v91)) + 20);
                    *(uint128_u *)v93 = 0;
                    sub_142af1950(((struct s_140058f30_0 *)(v93)), ((struct s_140058f30_0 *)(((char *)(v91)) + 24)));
                    v94 = (void *)local_128;
                    *(ptr_u *)local_120 = v91;
                    *(uint8_t *)(((char *)(v94)) + v77) = 128;
                    v95 = *(ptr_u *)(((char *)(v91)) + 32);
                    v96 = *(uint32_u *)(((char *)(v91)) + 28);
                    if (v96 != 0) {
                        v97 = (uint64_t)v96 << 5;
                        do {
                            sub_140e6c1c0(v95);
                            v95 = ((char *)(v95)) + 32;
                            v97 = v97 - 32;
                        } while (v97 != 0);
                        v95 = *(ptr_u *)(*(uint64_u *)local_120 + 32);
                    }
                    *(uint32_u *)(*(uint64_u *)local_120 + 28) = 0;
                    if (v95 != NULL) {
                        sub_144d9c130(((uint64_t)(v95)));
                    }
                    v98 = ((struct s_1412e00a0_33 *)(*(ptr_u *)local_120));
                    v98->f0x18_32 = 0;
                    v98->f0x20_64 = 0;
                continue_b48:
                    v77 = v77 + 1;
                } while (v77 != 16);
                v99 = local_128 + 656;
                local_128 = v99;
                if (v99 == *(uint64_u *)&local_fc[4]) break;
            }
        }
        v25 = *(uint32_u *)local_118;
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
break_b57:
    v100 = v56 * 656 + (uint64_t)v27 + v57 * 40;
    v101 = (void *)(v100 + 40);
    v102 = (void *)(v100 + 44);
    v103 = *(uint32_u *)v102;
    if (v103 != *(uint32_u *)v101) {
        v104 = v103;
        v105 = *(uint64_u *)(v100 + 48);
    } else {
        v106 = (v103 > 1 ? v103 >> 1 : 1) + v103;
        v105 = sub_144d9c140(8, (uint64_t)v106 << 5);
        v107 = *(uint32_u *)v102;
        if (v107 != 0) {
            v108 = *(ptr_u *)(v100 + 48);
            *(uint64_u *)local_118 = v105;
            v109 = (uint64_t)v107 << 5;
            v110 = *(ptr_u *)local_118;
            *(ptr_u *)local_108 = ((char *)(v108)) + 8;
            v111 = *(ptr_u *)local_108;
            v112 = 0;
            do {
                v113 = (void *)(*(uint64_u *)local_118 + v112);
                if (v113 != NULL) {
                    v114 = ((char *)(v110)) + v112;
                    *(uint64_u *)v114 = 0;
                    v115 = ((char *)(v111)) + v112;
                    sub_1452a3c20(v113, ((struct s_14010fb80_33 *)(*(uint64_u *)(((char *)(v115)) - 8))));
                    *(uint64_u *)(((char *)(v114)) + 24) = *(uint64_u *)(((char *)(v115)) + 16);
                    *(uint128_u *)(((char *)(v114)) + 8) = *(uint128_u *)v115;
                }
                v112 = v112 + 32;
            } while (v109 != v112);
            do {
                sub_140e6c1c0(v108);
                v105 = *(uint64_u *)local_118;
                v108 = ((char *)(v108)) + 32;
                v109 = v109 - 32;
            } while (v109 != 0);
        }
        v116 = (void *)(v100 + 48);
        v117 = *(uint64_u *)v116;
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
        *(uint64_u *)v116 = v105;
        *(uint32_u *)v101 = v106;
        v104 = *(uint32_u *)v102;
    }
    *(uint32_u *)v102 = v104 + 1;
    v118 = ((uint64_t)(uint32_t)v104 << 5) + v105;
    if (v105 == 0) {
        v119 = ((struct s_14010fb80_33 *)(*(ptr_u *)v118));
        if (v119 != NULL) goto L_b75;
    } else {
        *(v256_u *)v118 = v256(0, 0, 0, 0);
    }
    v120 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v121 = v120->f0x20_64;
    for (;;) {
        if ((uint32_t)v121 == 0x1fffe) break;
        v122 = (uint64_t)(uint32_t)v121 << 2;
        v123 = (*(uint32_u *)(v120->f0x28_64 + v122) & 0x1ffff) | (v121 & 0xffffffff00000000);
        v124 = atomic_cas64((uint64_t)&v120->f0x20_64, v121, v123);
        v125 = v121 == v124;
        if (v121 == v124) {
            v126 = atomic_add32((uint64_t)&v120->f0x10_32, 1);
            v127 = v120->f0x28_64 + v122;
            *(uint32_u *)v127 = *(uint32_u *)v127 | v120->f0x30_32;
            v128 = (void *)v120->f0x0_64;
            if (v128 == NULL) break;
            v119 = ((struct s_14010fb80_33 *)(((char *)(v128)) + v120->f0x8_32 * (uint32_t)v121));
            if (v120->f0x18_64 != 0) {
                sub_14004c030(v120, v119);
            }
            *(uint64_u *)v119 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)((void *)v119)) + 8) = 0;
            }
            *(uint64_u *)(((char *)((void *)v119)) + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(((char *)((void *)v119)) + 20) = 0x1ffff;
            v129 = ((char *)((void *)v119)) + 24;
            *(uint8_t *)v129 = *(uint8_t *)v129 & 0xfc;
            *(ptr_u *)v118 = v119;
            goto L_b75;
        }
        v121 = v125 ? v121 : v124;
    }
    __trap("bp");
L_b75:
    sub_14048b180(v119, a4, *(uint32_u *)(a6 + 156), 5);
    v130 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v118));
    if (v130 == NULL) {
        v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v132 = v131->f0x20_64;
        for (;;) {
            if ((uint32_t)v132 == 0x1fffe) break;
            v133 = (uint64_t)(uint32_t)v132 << 2;
            v134 = (*(uint32_u *)(v131->f0x28_64 + v133) & 0x1ffff) | (v132 & 0xffffffff00000000);
            v135 = atomic_cas64((uint64_t)&v131->f0x20_64, v132, v134);
            v136 = v132 == v135;
            if (v132 == v135) {
                v137 = atomic_add32((uint64_t)&v131->f0x10_32, 1);
                v138 = v131->f0x28_64 + v133;
                *(uint32_u *)v138 = *(uint32_u *)v138 | v131->f0x30_32;
                v139 = (void *)v131->f0x0_64;
                if (v139 == NULL) break;
                v130 = ((struct s_14011c6a0_32 *)(((char *)(v139)) + v131->f0x8_32 * (uint32_t)v132));
                if (v131->f0x18_64 != 0) {
                    sub_14004c030(v131, v130);
                }
                *(uint64_u *)v130 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)((void *)v130)) + 8) = 0;
                }
                *(uint64_u *)(((char *)((void *)v130)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)((void *)v130)) + 20) = 0x1ffff;
                v140 = ((char *)((void *)v130)) + 24;
                *(uint8_t *)v140 = *(uint8_t *)v140 & 0xfc;
                *(ptr_u *)v118 = v130;
                goto L_b88;
            }
            v132 = v136 ? v132 : v135;
        }
        __trap("bp");
    }
L_b88:
    sub_1452a29d0(v130, 1);
    v141 = *(ptr_u *)v118;
    if (v141 == NULL) {
        v142 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v143 = v142->f0x20_64;
        for (;;) {
            if ((uint32_t)v143 == 0x1fffe) break;
            v144 = (uint64_t)(uint32_t)v143 << 2;
            v145 = (*(uint32_u *)(v142->f0x28_64 + v144) & 0x1ffff) | (v143 & 0xffffffff00000000);
            v146 = atomic_cas64((uint64_t)&v142->f0x20_64, v143, v145);
            v147 = v143 == v146;
            if (v143 == v146) {
                v148 = atomic_add32((uint64_t)&v142->f0x10_32, 1);
                v149 = v142->f0x28_64 + v144;
                *(uint32_u *)v149 = *(uint32_u *)v149 | v142->f0x30_32;
                v150 = (void *)v142->f0x0_64;
                if (v150 == NULL) break;
                v141 = ((char *)(v150)) + v142->f0x8_32 * (uint32_t)v143;
                if (v142->f0x18_64 != 0) {
                    sub_14004c030(v142, v141);
                }
                *(uint64_u *)v141 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)(v141)) + 8) = 0;
                }
                *(uint64_u *)(((char *)(v141)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)(v141)) + 20) = 0x1ffff;
                v151 = ((char *)(v141)) + 24;
                *(uint8_t *)v151 = *(uint8_t *)v151 & 0xfc;
                *(ptr_u *)v118 = v141;
                goto L_b101;
            }
            v143 = v147 ? v143 : v146;
        }
        __trap("bp");
    }
L_b101:
    sub_1452a2e50(v141, 0);
    v152 = *(ptr_u *)v118;
    if (v152 == NULL) {
        v153 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v154 = v153->f0x20_64;
        for (;;) {
            if ((uint32_t)v154 == 0x1fffe) break;
            v155 = (uint64_t)(uint32_t)v154 << 2;
            v156 = (*(uint32_u *)(v153->f0x28_64 + v155) & 0x1ffff) | (v154 & 0xffffffff00000000);
            v157 = atomic_cas64((uint64_t)&v153->f0x20_64, v154, v156);
            v158 = v154 == v157;
            if (v154 == v157) {
                v159 = atomic_add32((uint64_t)&v153->f0x10_32, 1);
                v160 = v153->f0x28_64 + v155;
                *(uint32_u *)v160 = *(uint32_u *)v160 | v153->f0x30_32;
                v161 = (void *)v153->f0x0_64;
                if (v161 == NULL) break;
                v152 = ((char *)(v161)) + v153->f0x8_32 * (uint32_t)v154;
                if (v153->f0x18_64 != 0) {
                    sub_14004c030(v153, v152);
                }
                *(uint64_u *)v152 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)(v152)) + 8) = 0;
                }
                *(uint64_u *)(((char *)(v152)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)(v152)) + 20) = 0x1ffff;
                v162 = ((char *)(v152)) + 24;
                *(uint8_t *)v162 = *(uint8_t *)v162 & 0xfc;
                *(ptr_u *)v118 = v152;
                goto L_b114;
            }
            v154 = v158 ? v154 : v157;
        }
        __trap("bp");
    }
L_b114:
    sub_1452a2e50(v152, 10);
    v163 = *(uint32_u *)local_fc;
    *(uint32_u *)(v118 + 20) = v163;
    v7 = v163;
    return 1;
}

int8_t sub_142af2640(uint32_t a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    v2 = *(ptr_u *)&g_14a9e8b18;
    v1 = *(uint32_u *)&g_14a9e8b10;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24);
    for (;;) {
        v6 = sub_1401337d0(v5, a1);
        if ((uint8_t)v6 != 0) break;
        for (;;) {
            v7 = (uint32_t)v3 + 1;
            if (v7 >= v1) {
                if (__builtin_expect(!!(v1 == v7), 1)) {
                    return 0;
                }
                v3 = v7;
            } else {
                v8 = *(uint32_u *)(((char *)(v2)) + (uint64_t)v7 * 24);
                if (v8 != 0) break;
                v3 = v7;
            }
        }
        v5 = v8;
        v3 = v7;
    }
    return 1;
}

void *sub_142af26c0(struct s_142af26c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142af26c0_32 *v1, *v2, *v8;
    struct s_142af26c0_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v10;
    uint8_t v9;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    v1 = (struct s_142af26c0_32 *)sub_142aef6d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, &local_58);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x5e_8 != 0 ? v1 : NULL;
    }
    v3 = (struct s_142af26c0_33 *)sub_140c5f790(a2);
    if (v3 == NULL) {
        return (void *)v2;
    }
    v4 = v3->f0x48_16;
    if (v4 == 0) {
        return (void *)v2;
    }
    v5 = (void *)v3->f0x40_64;
    v6 = (uint32_t)v4 << 2;
    v7 = 0;
    do {
        local_68 = *(uint128_t *)a3;
        v8 = (struct s_142af26c0_32 *)sub_142aef6d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), *(uint32_u *)(((char *)(v5)) + v7), &local_68);
        if (v8 == NULL) goto continue_b10;
        v9 = v8->f0x5e_8;
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | v9;
        if (v9 != 1) goto continue_b10;
        if (v2 != NULL) {
            if ((uint8_t)sub_14164e310(v8->f0x58_32, v10, v2->f0x58_32, v2->f0x5e_8) == 0) goto continue_b10;
        }
        v2 = v8;
    continue_b10:
        v7 = v7 + 4;
    } while (v6 != v7);
    return (void *)v2;
}

void *sub_142af27a0(struct s_142af27a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142af27a0_32 *v1, *v2, *v8;
    struct s_142af27a0_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    v1 = (struct s_142af27a0_32 *)sub_142aef830(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, &local_58);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (v1->f0x40_8 & 1) != 0 ? v1 : NULL;
    }
    v3 = (struct s_142af27a0_33 *)sub_140c5f790(a2);
    if (v3 == NULL) {
        return (void *)v2;
    }
    v4 = v3->f0x48_16;
    if (v4 == 0) {
        return (void *)v2;
    }
    v5 = (void *)v3->f0x40_64;
    v6 = (uint32_t)v4 << 2;
    v7 = 0;
    do {
        local_68 = *(uint128_t *)a3;
        v8 = (struct s_142af27a0_32 *)sub_142aef830(a1->f0x0_32, ((void *)(a1->f0x8_64)), *(uint32_u *)(((char *)(v5)) + v7), &local_68);
        if (v8 == NULL) goto continue_b10;
        if ((v8->f0x40_8 & 1) == 0) goto continue_b10;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((uint8_t)sub_14113ef70(v8, v2) == 0) goto continue_b10;
        }
        v2 = v8;
    continue_b10:
        v7 = v7 + 4;
    } while (v6 != v7);
    return (void *)v2;
}

int8_t sub_142af2870(struct s_142aeefa0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142af2870_32 *v1;
    struct s_142af2870_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_142af2870_34 *v7;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = (struct s_142af2870_32 *)sub_142aef6a0(a1, a2, &local_48);
    if (v1 != NULL) {
        if (v1->f0xa8_8 != 0) {
            return 1;
        }
    }
    v2 = (struct s_142af2870_33 *)sub_140c5f790(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    for (;;) {
        local_58 = *(uint128_t *)a3;
        v7 = (struct s_142af2870_34 *)sub_142aef6a0(a1, *(uint32_u *)(((char *)(v4)) + v6), &local_58);
        if (v7 != NULL && v7->f0xa8_8 != 0) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_142af2920(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142af2920_32 *v1;
    uint32_t v2, v3, v21, v24, v26, v27, v28, v34, v38, v50;
    void *v4, *v7, *v10, *v25, *v32, *v33, *v39;
    uint64_t v5, v17, v20, v29, v30, v31, v40, v41, v44;
    struct s_142af2920_33 *v6;
    v256_t v8, v9, v11, v15, v16, v18, v19;
    uint8_t v12, v14, v35;
    struct s_142af2920_34 *v13;
    struct s_142af2920_36 *v22;
    struct s_142af2920_37 *v23;
    struct s_142af2920_38 *v36;
    struct s_142af2920_39 *v37;
    struct s_142af2920_40 *v42;
    struct s_142af2920_41 *v43;
    int32_t v45, v46, v47, v48, v49;
    bool v51;
    uint8_t local_1e1;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[96];
    uint8_t local_158[32];
    uint8_t local_138[40];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[72];
    uint8_t local_a0[96];

    local_1c8 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == 0x1ffff), 0)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a3 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a3 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = (struct s_142af2920_33 *)a7;
    v7 = (void *)a6;
    local_1d4 = a1;
    local_1e1 = a4;
    *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_1b8[92] = 0;
    *(uint8_t *)&local_1b8[94] = 0;
    if (v7 != NULL) {
        v8 = *(v256_u *)v7;
        v9 = *(v256_u *)(((char *)(v7)) + 32);
        *(v256_u *)&local_1b8[64] = *(v256_u *)(((char *)(v7)) + 64);
        *(v256_u *)&local_1b8[32] = v9;
        *(v256_u *)local_1b8 = v8;
    }
    v10 = ((char *)(v4)) + v5;
    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 23;
    *(uint128_u *)&local_158[12] = 0;
    *(uint32_u *)&local_158[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_138)));
    *(uint32_u *)&local_138[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_138[16] = 0;
    *(uint8_t *)&local_138[32] = *(uint8_t *)&local_138[32] & 0xf8;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        *(uint64_u *)&local_138[32] = v6->f0x40_64;
        v11 = *(v256_u *)v6;
        *(v256_u *)local_138 = *(v256_u *)(((char *)((void *)v6)) + 32);
        *(v256_u *)local_158 = v11;
    }
    v12 = a5;
    v13 = (struct s_142af2920_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v10)) + 156));
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v13 = (struct s_142af2920_34 *)sub_1410a9d40(((struct s_1400ea470_0 *)(v13)), local_1d4);
        if (v13->f0x1_8 != 0) {
            if (v12 != 0) {
                v14 = 1;
            } else {
                v14 = (uint8_t)sub_1459810d0(v13);
            }
            sub_14572dde0(v13, ((struct s_14572dde0_1 *)(local_a0)));
            if ((uint8_t)sub_14164e310(*(uint32_u *)&local_a0[88], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_a0[94], *(uint32_u *)&local_1b8[88], *(uint8_t *)&local_1b8[94]) != 0) {
                v15 = *(v256_u *)local_a0;
                v16 = *(v256_u *)&local_a0[32];
                *(v256_u *)&local_1b8[64] = *(v256_u *)&local_a0[64];
                *(v256_u *)&local_1b8[32] = v16;
                *(v256_u *)local_1b8 = v15;
            }
            sub_14573e0a0(v13, ((struct s_14573e0a0_1 *)(local_e8)));
            v17 = sub_14113ef70(((struct s_140086070_2 *)(local_e8)), ((struct s_140086070_2 *)(local_158)));
            if ((uint8_t)v17 != 0) {
                v18 = *(v256_u *)local_e8;
                v19 = *(v256_u *)&local_e8[32];
                v17 = *(uint64_u *)&local_e8[64];
                *(uint64_u *)&local_138[32] = v17;
                *(v256_u *)local_138 = v19;
                *(v256_u *)local_158 = v18;
            }
            local_1dc = (v17 & 0xffffffffffffff00) | 1;
            if (v14 == 0) goto L_b11;
            goto L_b14;
        }
    }
    local_1dc = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    if (v12 == 0) {
    L_b11:
        if (*(uint8_t *)&local_1b8[94] == 0 && (*(uint8_t *)&local_138[32] & 1) == 0) {
            return 0;
        }
        local_1dc = 0;
    }
L_b14:
    v20 = ((uint64_t)(sub_144fc04a0(*(uint32_u *)(local_1c8 + 156))));
    if (v20 == 0) {
        v21 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v22 = (struct s_142af2920_36 *)sub_144e28f80(((void *)(v20)));
        v23 = (struct s_142af2920_37 *)sub_1451ad320(v22->f0x0_32, ((void *)(v22->f0x8_64)), a3);
        if (v23 == NULL) {
            local_1e0 = 0;
        } else {
            v24 = v23->f0x0_32;
            v25 = (void *)v23->f0x8_64;
            local_1c0 = (uint64_t)v10;
            v26 = v24 << 4;
            if (v26 == 0) {
                v27 = 0;
            } else {
                v27 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            local_1e0 = 0;
            v29 = (uint64_t)(v24 & 0xfffffff) * 272;
            local_1d0 = v29;
            v30 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
            if (v30 == v29) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                return local_1e0;
            }
            local_1d0 = local_1d0 + 16;
            local_1e0 = 0;
            v31 = v30 + 16;
            do {
                v32 = ((char *)(v25)) + v31;
                v33 = ((char *)(v32)) + 8;
                if (*(uint64_u *)v33 != 0) {
                    v34 = *(uint32_u *)v32;
                    if ((uint8_t)sub_1401337d0(v34, local_1d4) != 0) {
                        v35 = local_1e1;
                        local_1d8 = 0xffffffff;
                        if (v35 != 0) {
                            v36 = (struct s_142af2920_38 *)sub_140493a30(((struct s_1400016d0_33 *)(local_1c0)), v34, 1);
                            if (v36 != NULL) {
                                local_1d8 = v36->f0xb1f0_32;
                            }
                        }
                        v37 = ((struct s_1400095e0_32 *)(*(ptr_u *)v33));
                        v38 = v37->f0x4_32;
                        if (v38 != 0) {
                            v39 = (void *)v37->f0x8_64;
                            v40 = (uint64_t)v38 << 3;
                            v41 = 0;
                            do {
                                v42 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v39)) + v41)));
                                if (v42 == NULL) goto continue_b36;
                                if (v42->f0xd0_32 == 0) goto continue_b36;
                                local_108 = *(uint128_t *)(local_1c8 + 112);
                                sub_144dc3790(&local_108, local_f8);
                                if ((uint8_t)sub_1402eb290(v42, local_f8) == 0) goto continue_b36;
                                if ((uint8_t)sub_142aec820(((struct s_140128cb0_0 *)(((char *)((void *)v42)) + 16)), (uint8_t)local_1dc, ((struct s_140081150_35 *)(local_1b8)), ((struct s_140086070_33 *)(local_158))) == 0) goto continue_b36;
                                v43 = (struct s_142af2920_41 *)sub_141140040(v42->f0xd0_32);
                                if (__builtin_expect(!!(v43 != NULL), 1)) {
                                    v44 = sub_1409b1520(v43->f0x4_32);
                                    v45 = v42->f0xf8_32;
                                    v46 = local_1e0;
                                    v47 = local_1d8;
                                    v48 = v45 > (int32_t)v44 ? (uint32_t)v45 : (uint32_t)v44;
                                    v49 = v46 > v48 ? v46 : v48;
                                    local_1e0 = v47 == -1 ? v49 : (v47 < v48 ? v49 : v46);
                                }
                            continue_b36:
                                v41 = v41 + 8;
                            } while (v40 != v41);
                        }
                    }
                }
                if (v27 == v26) {
                    v50 = v26;
                    goto continue_b45;
                }
                v50 = v27 + 1;
                for (;;) {
                    v51 = v50 == v26;
                    if (v50 >= v26) {
                        if (v51) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto continue_b45;
                    v50 = v50 + 1;
                }
                v50 = v26;
            continue_b45:
                v31 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4) + 16;
                v27 = v50;
            } while (v31 != local_1d0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v21 = local_1e0;
    }
    return v21;
}

void sub_142af2e80(struct s_142af2e80_0 *a1, struct s_142af2e80_1 *a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v6, v7, v11, v14, v17, v20;
    uint8_t v2, v4, v8, v10;
    uint64_t v3, v5, v9, v15, v16, v19, v21;
    struct s_142af2e80_32 *v12;
    void *v13, *v18;

    a1->f0x2000_32 = 0;
    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 1) != 0) {
        rax = *(uint64_u *)&g_14ab56e38;
        if (rax == 0) {
            v2 = v1;
            v3 = 0;
        } else {
            a1->f0x2000_32 = 1;
            a1->f0x0_64 = rax;
            v2 = *(uint32_u *)a3;
            v3 = 1;
        }
    } else {
        v2 = v1;
        v3 = 0;
    }
    v4 = a2->f0x30_8;
    v5 = (rax & 0xffffffffffffff00) | v4;
    if ((v2 & 2) != 0) {
        if (v4 == 3) {
            v6 = v3 + 1;
            a1->f0x2000_32 = v6;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
            v2 = *(uint32_u *)a3;
            v3 = v6;
        }
    }
    if ((v2 & 4) != 0) {
        if (((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
            v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144fe4780)(a2, 28)));
            if (v5 != 0) {
                v7 = v3 + 1;
                a1->f0x2000_32 = v7;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3)) = v5;
                v2 = *(uint32_u *)a3;
                v3 = v7;
            }
        } else {
            v5 = v4;
        }
    }
    v8 = a2->f0x30_8;
    if (__builtin_expect(!!(((v8 == 2) & (v2 >> 3)) == 1), 1)) {
        v9 = ((uint64_t)(sub_145234970(a2, 0, 0)));
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = 2;
        } else {
            v11 = v3 + 1;
            a1->f0x2000_32 = v11;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3)) = v9;
            v2 = *(uint32_u *)a3;
            v10 = a2->f0x30_8;
            v3 = v11;
        }
    } else {
        v10 = v8;
    }
    if (((v10 == 2) & (v2 >> 4)) == 1) {
        v12 = (struct s_142af2e80_32 *)sub_144eb3780(a2->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v10 = 2;
        } else {
            v13 = ((char *)((void *)v12)) + 64;
            v14 = 0;
            for (;;) {
                v15 = sub_144db6280(v12->f0x8_64);
                if (v14 >= (uint32_t)v15) break;
                v16 = ((uint64_t)(sub_144db6390(v13, v14)));
                if (v16 != 0) {
                    v17 = v3 + 1;
                    a1->f0x2000_32 = v17;
                    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v3 << 3)) = v16;
                    v3 = v17;
                }
                v14 = v14 + 1;
            }
            v2 = *(uint32_u *)a3;
            v10 = a2->f0x30_8;
        }
    }
    if ((v2 & 0x20) == 0 || v10 != 2) {
        return;
    }
    v18 = (void *)sub_144eb3780(a2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = ((uint64_t)(sub_14161fe70(v18, 0)));
    if (v19 != 0) {
        v20 = v3 + 1;
        a1->f0x2000_32 = v20;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v3 << 3)) = v19;
        v3 = v20;
    }
    v21 = ((uint64_t)(sub_14161fe70(v18, 1)));
    if (v21 != 0) {
        a1->f0x2000_32 = v3 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v3 << 3)) = v21;
    }
    return;
}

uint64_t sub_142af3100(struct s_142af3100_0 *a1)
{
    uint32_t v1, v2;
    struct s_142af3100_32 *v3;
    struct s_142af3100_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = a1->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_142af3100_32 *)sub_1454b9f30(v2);
    if (v3 != NULL) {
        v4 = (struct s_142af3100_33 *)sub_1401e8110(v3->f0x20_32, ((void *)(v3->f0x30_64)), 0xcbb12374);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return (uint64_t)v4;
        }
    }
    if ((uint8_t)sub_1450001a0(v2) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v2), 0xcbb12374, 1);
    }
    v4 = (struct s_142af3100_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 0, 1, 5);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)(((char *)(v6)) + 8) = a1;
    }
    v4->f0x60_64 = (uint64_t)sub_142af31f0;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_142af31f0;
}

struct s_14121cce0_0 *sub_142af31f0(struct s_142af31f0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0xcbb12374, 1)));
}

int32_t sub_142af3230(uint32_t a1, struct s_142af3230_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v38, v50, v58, v59,
        v60, v62, v63, v64, v65, v75, v79, v82, v93, v98, v101, v102, v103, v104, v105;
    int8_t v3, v5, v14, v61, v87, v88, v94, v95;
    struct s_142af3230_36 *v4;
    uint32_t v6, v11, v26, v27, v35, v36, v39, v41, v43, v52, v55, v66, v67, v68, v69, v71, v72, v80,
        v89, v90;
    uint16_t v7, v9, v12, v15, v28, v31, v56, v91, v96, v99, v100;
    bool v13, v20, v25, v29, v37, v40, v45, v49, v70, v77, v81, v83, v86, v92, v97, v106;
    void *v34, *v53, *v57, *v73, *v78;
    int64_t v42, v44, v46, v47, v48, v74, v76, v84, v85;
    struct s_142af3230_37 *v51;
    struct s_142af3230_38 *v54;
    uint8_t local_50[16];

    v1 = a1;
    if (a2->f0x30_8 == 2) {
        if (a2->f0xfa_8 == 8) {
            return 0;
        }
        if ((uint8_t)sub_140512e20(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
            return 0;
        }
        v2 = ((uint64_t)(sub_144db6340(a2->f0x9c_32)));
        if (v2 != 0) {
            if ((uint8_t)sub_1401a2a90(((void *)(v2 + 1664)), 0xabe4d46) != 0) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_142af3230_36 *)sub_144fc04a0(a2->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(v5 == 1), 1)) {
        v7 = v4->f0x102_16;
        v8 = (uint64_t)v7 & 0xff;
        if (__builtin_expect(!!(v8 != 255), 0)) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v6 = 0;
                goto L_b46;
            }
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = atomic_cas16((uint64_t)&v4->f0x102_8, (uint16_t)v10, v9);
            v13 = (uint16_t)v10 == v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        *(uint32_u *)&local_50[12] = a1;
        *(uint32_u *)&local_50[8] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v4->f0x102_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_142af336a:
                v16 = *(uint64_u *)&g_14a9b3da8;
                v14 = v16 >> 32;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                v20 = v16 == v19;
                if (!v20) {
                    v21 = v20 ? v16 : v19;
                    for (;;) {
                        v14 = v21 >> 32;
                        if ((uint16_t)(v21 >> 32) == 64) goto continue_142af336a;
                        v22 = v21 >> 48;
                        v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                        v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                        v25 = v21 == v24;
                        if (__builtin_expect(!!(v21 != v24), 1)) {
                            v21 = v25 ? v21 : v24;
                        } else {
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v26 = v14;
            v27 = v11 | 0x100;
            v28 = atomic_cas16((uint64_t)&v4->f0x102_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
            v29 = (uint16_t)v27 == v28;
            v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
            while (!v29) {
                v31 = atomic_cas16((uint64_t)&v4->f0x102_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                v29 = (uint16_t)v30 == v31;
                v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
            }
        }
        v32 = (uint64_t)v14 * 24;
        v33 = v32 + (uint64_t)g_14a9b3708;
        v34 = ((char *)((void *)g_14a9b3710)) + v32;
        v35 = *(uint32_u *)v33;
        for (;;) {
            if ((v35 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v33, v35, v35 + 1);
                v37 = v35 == v36;
                if (v35 == v36) break;
                v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
            } else {
                v38 = v35;
                v39 = atomic_cas32(v33, v35, v35 + 256);
                v40 = v35 == v39;
                if (v35 != v39) {
                    v35 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                if (v41 != 0) {
                    v42 = *(uint64_u *)v34;
                    v43 = v41;
                    for (;;) {
                        if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                            pause();
                            v42 = *(uint64_u *)v34;
                        } else {
                            v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) goto L_b44;
                            v42 = v46;
                        }
                        if (v43 == 1) break;
                        v43 = v43 - 1;
                    }
                }
                v47 = *(uint64_u *)v34;
                do {
                    *(uint64_u *)local_50 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v34, 1, local_50) != 0) goto L_b44;
                    }
                    v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_50 != (uint64_t)v47);
            L_b44:
                v35 = v38;
            }
        }
        v1 = *(uint32_u *)&local_50[12];
        v6 = *(uint32_u *)&local_50[8];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v4 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
L_b46:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v51 = (struct s_142af3230_37 *)sub_144e28f80(v4);
    v52 = v51->f0x10_32;
    v53 = (void *)v51->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_1415a6af0(v52, v53, (uint32_t)v1) == 0), 1)) {
        v54 = (struct s_142af3230_38 *)sub_140c5f790((uint32_t)v1);
        v55 = (v1 & 0xffffffffffffff00) | 1;
        if (v54 != NULL) {
            v56 = v54->f0x48_16;
            if (v56 != 0) {
                v57 = (void *)v54->f0x40_64;
                v58 = ((uint64_t)v56 << 2) - 4;
                v59 = 0;
                for (;;) {
                    v60 = sub_1415a6af0(v52, v53, *(uint32_u *)(((char *)(v57)) + v59));
                    if ((uint8_t)v60 != 0) break;
                    if (v58 != v59) {
                        v59 = v59 + 4;
                    } else {
                        break;
                    }
                }
                v55 = ((uint64_t)(uint32_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 ^ 1);
            }
        }
    } else {
        v55 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    if ((uint8_t)v6 == 0) {
        return v55;
    }
    v61 = v4->f0x102_16;
    v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v61 >> 6) << 3) + 5016;
    *(uint64_u *)v62 = *(uint64_u *)v62 & rol64(0xfffffffffffffffe, v61 & 0x3f);
    v63 = (uint8_t)v4->f0x102_16;
    v64 = v63 * 24;
    v65 = v64 + (uint64_t)g_14a9b3708;
    v66 = atomic_add32(v65, 0xffffffff);
    v67 = v66 - 1;
    if ((uint8_t)v67 == 0) {
        if ((v67 & 0xff0000) == 0) {
            if ((v67 & 0xff00) != 0) {
                v68 = *(uint32_u *)v65;
                for (;;) {
                    v69 = atomic_cas32(v65, v68, v68 & 0xffff00ff);
                    v70 = v68 == v69;
                    v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                    if (v68 != v69) {
                        v68 = v71;
                    } else {
                        break;
                    }
                }
                v72 = (v71 >> 8) & 0xff;
                if (v72 != 0) {
                    v73 = ((char *)((void *)g_14a9b3710)) + v64;
                    v75 = (uint64_t)v72 << 32;
                    v74 = *(uint64_u *)v73;
                    *(uint64_u *)local_50 = v74;
                    for (;;) {
                        if (v74 < 0) {
                            if ((uint8_t)sub_1400062d0(v73, v72, local_50) != 0) break;
                            v74 = *(uint64_u *)local_50;
                        } else {
                            v76 = atomic_cas64((uint64_t)v73, (uint64_t)v74, v74 + v75);
                            v77 = v74 == v76;
                            v74 = v77 ? v74 : v76;
                            if (*(uint64_u *)local_50 == (uint64_t)v74) break;
                            *(uint64_u *)local_50 = v74;
                        }
                    }
                }
            }
        } else {
            v78 = ((char *)((void *)g_14a9b3718)) + v64;
            v79 = v67;
            for (;;) {
                if (((uint32_t)v79 & 0xff0000) == 0) break;
                v80 = atomic_cas32(v65, (uint32_t)v79, (uint32_t)(v79 - 0x10000));
                v81 = (uint32_t)v79 == v80;
                v82 = v81 ? (uint64_t)(uint32_t)v79 : (uint64_t)v80;
                v83 = (uint32_t)v79 != v80;
                if (v83) {
                    v79 = v82;
                } else {
                    v84 = *(uint64_u *)v78;
                    for (;;) {
                        *(uint64_u *)local_50 = v84;
                        for (;;) {
                            if (v84 > -1) {
                                v85 = atomic_cas64((uint64_t)v78, (uint64_t)v84, (uint64_t)(v84 + 4294967296));
                                v86 = v84 == v85;
                                v84 = v86 ? v84 : v85;
                                if (*(uint64_u *)local_50 == (uint64_t)v84) goto break_b77;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v78, 1, local_50) != 0) goto break_b77;
                            v84 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b77:
                if (!v83) break;
            }
        }
    }
    v87 = v4->f0x103_8;
    v88 = v4->f0x102_8;
    v89 = (uint64_t)v87 - 1;
    v90 = ((uint32_t)v87 << 8) | v88;
    v91 = atomic_cas16((uint64_t)&v4->f0x102_8, (uint16_t)v90, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v89 == 0) | v88) | ((uint32_t)(uint8_t)v89 << 8)));
    v92 = (uint16_t)v90 == v91;
    v93 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
    if (__builtin_expect(!!(v92), 0)) {
        v94 = v89;
    } else {
        for (;;) {
            v95 = (uint8_t)(v93 >> 8) - 1;
            v96 = atomic_cas16((uint64_t)&v4->f0x102_8, (uint16_t)v93, (uint16_t)(((uint8_t)(v93 >> 8) == 1 ? 255 : (uint32_t)v93 & 0xff) | ((uint32_t)v95 << 8)));
            v97 = (uint16_t)v93 == v96;
            if ((uint16_t)v93 != v96) {
                v93 = v97 ? v93 : (v93 & 0xffffffffffff0000) | v96;
            } else {
                v94 = v95;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v94 != 0), 0)) {
        return v55;
    }
    v98 = v63 << 32;
    v99 = *(uint16_u *)&g_14a9b3dac;
    v100 = *(uint16_u *)&g_14a9b3dae;
    v101 = *(uint32_u *)&g_14a9b3da8;
    do {
        v102 = v99;
        *(uint16_u *)(g_14a9b3d20 + (v63 << 1)) = v99;
        v103 = (uint32_t)v101;
        v104 = (v102 << 32) | ((uint64_t)v100 << 48) | v103;
        v105 = atomic_cas64((uint64_t)&g_14a9b3da8, v104, (v102 << 48) | v98 | v103);
        v106 = v104 == v105;
        v101 = v106 ? v104 : v105;
        v99 = v101 >> 32;
        v100 = v101 >> 48;
    } while (v104 != v105);
    return v55;
}

int32_t sub_142af3830(uint32_t a1, struct s_142af3830_1 *a2)
{
    struct s_142af3830_32 *v1;
    int32_t v2, v5, v6, v9, v12, v13, v14, v15, v16, v17;
    uint64_t v3, v7, v10;
    void *v4, *v8;
    struct s_142af3830_33 *v11;
    uint32_t local_44;

    if ((uint8_t)sub_140bf2a70(a1, a2->f0x9c_32, 0) == 0) {
        return 0;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab270));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b16:
        if ((uint32_t)v3 == v2) {
            return 0;
        }
        v7 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v8 = (void *)(*(uint64_u *)(v7 + 8) & 0xfffffffffffffff0);
        if (v8 != NULL) {
            sub_1401331f0(&local_44, ((struct s_1400016d0_33 *)(v8)));
            v9 = local_44;
            if (v9 != 0) {
                v10 = v9;
            } else {
                if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v8))) == 0) goto L_b11;
                v10 = 0x11ca4541;
            }
            if ((uint8_t)sub_1401337d0(a1, v10) != 0) {
                v11 = (struct s_142af3830_33 *)sub_145125590(*(uint32_u *)(v7 + 136), ((void *)(*(uint64_u *)(v7 + 144))), a2);
                if (v11 != NULL && v11->f0x8_32 != 0) {
                    v12 = (v3 & 0xffffffffffffff00) | 1;
                    break;
                }
            }
        }
    L_b11:
        v13 = v1->f0xc_32;
        v14 = v3 + 1;
        v15 = v13 > v14 ? v13 : v14;
        v16 = v15 - 1;
        for (;;) {
            if (v16 == (uint32_t)v3) break;
            v17 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v17;
                goto continue_b16;
            }
            v3 = v17;
        }
        v3 = v15;
    }
    return v12;
}

int32_t sub_142af3960(uint32_t a1, struct s_142af3960_1 *a2)
{
    struct s_142af3960_32 *v1;

    v1 = (struct s_142af3960_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_142dc2d10(v1->f0xcc68_32, ((void *)(v1->f0xcc70_64)), a1) != 0) {
            return 0;
        }
    }
    return sub_142af3230(a1, a2);
}

int8_t sub_142af39b0(uint32_t a1, struct s_142af39b0_1 *a2, struct s_142af3960_1 *a3)
{
    uint32_t v1, v4, v6, v9;
    uint64_t v2, v8, v11, v13;
    struct s_142af39b0_32 *v3;
    void *v5;
    struct s_142af39b0_33 *v7;
    struct s_142af39b0_34 *v10;
    struct s_142af39b0_35 *v12;
    struct s_142af39b0_36 *v14;

    if ((uint8_t)sub_142af3960(a1, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142af3230(a1, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (a2->f0x30_8 == 3) {
        v2 = sub_144fd55e0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_142af39b0_32 *)sub_144eb3780(v1);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_144db6280(v3->f0x8_64);
        v5 = ((char *)((void *)v3)) + 64;
        v6 = 0;
        while (v4 != v6) {
            v7 = (struct s_142af39b0_33 *)sub_144db6390(v5, v6);
            if (v7 == NULL) goto continue_142af3a51;
            v8 = sub_144fd55e0(v7->f0x9c_32);
            if ((uint8_t)v8 != 0) {
                return 1;
            }
        continue_142af3a51:
            v9 = v6 + 1;
            v6 = v9;
        }
        v10 = (struct s_142af39b0_34 *)sub_14161fe70(v3, 0);
        if (v10 != NULL) {
            v11 = sub_144fd55e0(v10->f0x9c_32);
            if ((uint8_t)v11 != 0) {
                return 1;
            }
        }
        v12 = (struct s_142af39b0_35 *)sub_14161fe70(v3, 1);
        if (v12 != NULL) {
            v13 = sub_144fd55e0(v12->f0x9c_32);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
        }
    }
    v14 = (struct s_142af39b0_36 *)sub_144fc0920(v1);
    if (v14 != NULL) {
        if ((v14->f0xe0_8 & 0x20) != 0) {
            return 1;
        }
    }
    return sub_142af3af0(v1, a1);
}

int8_t sub_142af3af0(uint32_t a1, uint32_t a2)
{
    struct s_142af3af0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v7, v10;
    uint32_t v6, v9;
    struct s_142af3af0_33 *v8;
    uint8_t v11;

    v1 = (struct s_142af3af0_32 *)sub_1454b9f30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v2 = *(uint16_u *)&g_14a9e8af8;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14a9e8af0;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 96);
            if (v6 == 0) goto continue_b10;
            v7 = sub_1401e8110(v1->f0x20_32, ((void *)(v1->f0x30_64)), v6);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        continue_b10:
            v5 = v5 + 8;
        } while (v4 != v5);
    } else {
        v8 = (struct s_142af3af0_33 *)sub_140c5f790(a2);
        if (v8 != NULL) {
            v9 = v8->f0x60_32;
            if (v9 != 0) {
                v10 = sub_1401e8110(v1->f0x20_32, ((void *)(v1->f0x30_64)), v9);
                v11 = 1;
                if ((uint8_t)v10 != 0) {
                    return v11;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_142af3b90(struct s_142af3b90_0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13;
    struct s_142af3b90_32 *v2;
    void *v5, *v6, *v8, *v14, *v15, *v16;
    struct s_14037d730_1 *v7;
    uint64_t v10;
    struct s_142af3b90_33 *v11;
    uint8_t local_70[32];
    uint8_t local_50[33];

    v1 = a1->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if ((a1->f0xe0_8 & 0x40) != 0 || a1->f0x6e_8 == 1) {
                        sub_142af3100(((struct s_1400016d0_33 *)(v6)));
                    }
                    v7 = (struct s_14037d730_1 *)sub_144dd7510(*(uint32_u *)(((char *)(v6)) + 156));
                    if (v7 != NULL && (a1->f0xb0_8 & 1) != 0) {
                        v8 = ((char *)((void *)a1)) + 112;
                        *(uint64_u *)local_70 = 0;
                        *(uint32_u *)&local_70[8] = 23;
                        *(uint128_u *)&local_70[12] = 0;
                        *(uint32_u *)&local_70[28] = 0x1ffff;
                        sub_14037d510(((struct s_1400601e0_33 *)(local_50)));
                        *(uint32_u *)&local_50[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                        *(uint64_u *)&local_50[16] = 0;
                        *(uint8_t *)&local_50[32] = *(uint8_t *)&local_50[32] & 0xf8;
                        sub_14037d730(((struct s_140086070_2 *)(local_70)), v7, 1);
                        if ((uint8_t)sub_14037d590(((struct s_140086070_2 *)(local_70)), ((struct s_140086070_33 *)(v8))) != 0) {
                            sub_142af3100(v7);
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0x130_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        return v10;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return v10;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return v10;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return v10;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return v10;
    }
    v10 = (uint32_t)v10 * v11->f0x8_32;
    v15 = ((char *)(v14)) + v10;
    if (*(uint8_t *)(((char *)(v15)) + 48) == 2) {
        if ((a1->f0xb0_8 & 1) == 0) {
            return v10;
        }
        v16 = ((char *)((void *)a1)) + 112;
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 23;
        *(uint128_u *)&local_70[12] = 0;
        *(uint32_u *)&local_70[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_50)));
        *(uint32_u *)&local_50[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_50[16] = 0;
        *(uint8_t *)&local_50[32] = *(uint8_t *)&local_50[32] & 0xf8;
        sub_14037d730(((struct s_140086070_2 *)(local_70)), ((struct s_1400016d0_33 *)(v15)), 1);
        v10 = sub_14037d590(((struct s_140086070_2 *)(local_70)), ((struct s_140086070_33 *)(v16)));
        if ((uint8_t)v10 == 0) {
            return v10;
        }
    }
    return sub_142af3100(((struct s_1400016d0_33 *)(v15)));
}

void sub_142af3db0(struct s_142af3db0_0 *a1, struct s_140493a30_0 *a2, struct s_1401331f0_1 *a3)
{
    uint32_t v1;
    struct s_142af3db0_32 *v2;
    struct s_142af3db0_33 *v3;
    uint64_t v4;
    void *v5;

    if ((uint8_t)sub_140081040(a3, a2) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142af3db0_32 *)sub_1454b9f30(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1401e8110(v2->f0x20_32, ((void *)(v2->f0x30_64)), 0x3842be94) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450001a0(v1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v1), 0x3842be94, 1); return;
    }
    v3 = (struct s_142af3db0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(ptr_u *)(((char *)(v5)) + 8) = a1;
    }
    v3->f0x60_64 = (uint64_t)sub_142af3ea0;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

struct s_14121cce0_0 *sub_142af3ea0(struct s_142af3ea0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0x3842be94, 1)));
}

void sub_142af3ee0(struct s_142af3100_0 *a1, struct s_142af3100_0 *a2)
{
    sub_142af3100(a1);
    sub_142af3100(a2); return;
}

void sub_142af3f00(struct s_142af3f00_0 *a1, struct s_142af3f00_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_142af3f00_32 *v3;
    struct s_142af3f00_33 *v5;
    struct s_142af3f00_34 *v6;
    uint64_t v7;
    void *v8;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1401331f0(&local_1c, a1);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_142af3f00_32 *)sub_144f68b80(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_140019da0(v3->f0xcc00_32, &local_20);
            v2 = local_20;
        }
    }
    if ((uint8_t)sub_142af4050(v2, a1) != 0) {
        if (((uint64_t)(sub_1403d56d0(a2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1))) == (uint64_t)a1) {
            sub_142af4160(v2, a1->f0x9c_32, a2);
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_142af3f00_33 *)sub_1454b9f30(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1401e8110(v5->f0x20_32, ((void *)(v5->f0x30_64)), 0x90789d1e) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450001a0(v4) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v4), 0x90789d1e, 1); return;
    }
    v6 = (struct s_142af3f00_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 0, 1, 5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = v6->f0x70_64;
    v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
    if (v7 != 0) {
        ((fn_t)v7)(v8);
    }
    if (v8 != NULL) {
        *(ptr_u *)(((char *)(v8)) + 8) = a1;
    }
    v6->f0x60_64 = (uint64_t)sub_142af43e0;
    v6->f0x68_64 = (uint64_t)sub_1408d04c0;
    v6->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

int32_t sub_142af4050(uint32_t a1, struct s_142af4050_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v8, v9, v10;
    struct s_142af4050_32 *v2;
    void *v3, *v7;
    uint32_t v4;
    struct s_142af4050_33 *v5;
    uint16_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = ((uint64_t)(sub_144fc04a0(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v2 = (struct s_142af4050_32 *)sub_144e28f80(((void *)(v1)));
        v3 = ((char *)((void *)a2)) + 112;
        local_78 = *(uint128_t *)v3;
        sub_144dc3790(&local_78, local_58);
        if ((uint8_t)sub_142af0b40(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1, local_58) != 0) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v4;
        }
        v5 = (struct s_142af4050_33 *)sub_140c5f790(a1);
        if (v5 == NULL) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v4;
        }
        v6 = v5->f0x48_16;
        if (v6 == 0) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v4;
        }
        v7 = (void *)v5->f0x40_64;
        v8 = ((uint64_t)v6 << 2) - 4;
        v9 = 0;
        for (;;) {
            local_88 = *(uint128_t *)v3;
            sub_144dc3790(&local_88, local_68);
            v10 = sub_142af0b40(v2->f0x0_32, ((void *)(v2->f0x8_64)), *(uint32_u *)(((char *)(v7)) + v9), local_68);
            v4 = v10;
            if ((uint8_t)v10 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                return v4;
            }
            if (v8 != v9) {
                v9 = v9 + 4;
            } else {
                break;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v4;
    }
    return 0;
}

void sub_142af4160(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v8, v9, v10, v11, v18, v19, v20, v21, v29, v30;
    struct s_142af4160_32 *v2;
    uint32_t v3, v5, v6, v7, v13, v15, v16, v17, v22, v24;
    void *v4, *v14, *v28;
    struct s_142af4160_34 *v12;
    bool v23, v25;
    struct s_142af4160_33 *v26;
    uint16_t v27;

    v1 = ((uint64_t)(sub_140c7ff90(a2)));
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v2 = (struct s_142af4160_32 *)sub_140ddc560(((void *)(v1)));
    v3 = v2->f0x0_32;
    if (a1 == 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (__builtin_expect(!!(v5 == v7), 0)) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 272;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 == v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v10 = v8 + 16;
        v11 = v9 + 16;
        do {
            v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v4)) + v11 + 8)));
            if (v12 != NULL) {
                v13 = v12->f0x0_32;
                v14 = (void *)v12->f0x8_64;
                v15 = v13 << 4;
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v16 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                        v17 = v16 + 1;
                        if (v15 == v17) {
                            v16 = v15;
                            break;
                        }
                        v16 = v17;
                    }
                }
                v18 = (uint64_t)(v13 & 0xfffffff) * 272;
                v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
                if (v19 != v18) {
                    v20 = v18 + 16;
                    v21 = v19 + 16;
                    do {
                        sub_142aef3a0(v12->f0x0_32, ((void *)(v12->f0x8_64)), *(uint32_u *)(((char *)(v14)) + v21), __noarg);
                        if (v16 == v15) {
                            v22 = v15;
                            goto continue_b33;
                        }
                        v22 = v16 + 1;
                        for (;;) {
                            v23 = v22 == v15;
                            if (v22 >= v15) {
                                if (v23) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b33;
                            v22 = v22 + 1;
                        }
                        v22 = v15;
                    continue_b33:
                        v21 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                        v16 = v22;
                    } while (v21 != v20);
                }
            }
            if (v6 == v5) {
                v24 = v5;
                goto continue_b42;
            }
            v24 = v6 + 1;
            for (;;) {
                v25 = v24 == v5;
                if (v24 >= v5) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b42;
                v24 = v24 + 1;
            }
            v24 = v5;
        continue_b42:
            v11 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
            v6 = v24;
        } while (v11 != v10);
    } else {
        sub_142af0d70(v3, ((void *)(v2->f0x8_64)), a1, ((uint64_t)(a3)));
        v26 = (struct s_142af4160_33 *)sub_140c5f790(a1);
        if (v26 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v27 = v26->f0x48_16;
        if (v27 != 0) {
            v28 = (void *)v26->f0x40_64;
            v29 = (uint32_t)v27 << 2;
            v30 = 0;
            do {
                sub_142af0d70(v2->f0x0_32, ((void *)(v2->f0x8_64)), *(uint32_u *)(((char *)(v28)) + v30), ((uint64_t)(a3)));
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

struct s_14121cce0_0 *sub_142af43e0(struct s_142af43e0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0x90789d1e, 1)));
}

void sub_142af4420(uint32_t a1, struct s_142af4420_1 *a2, struct s_1403d56d0_0 *a3)
{
    uint32_t v1;
    struct s_142af4420_32 *v2;
    struct s_142af4420_33 *v3;
    uint64_t v4;
    void *v5;

    if ((uint8_t)sub_142af4050(a1, a2) != 0) {
        if (((uint64_t)(sub_1403d56d0(a3, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1))) == (uint64_t)a2) {
            sub_142af4160(a1, a2->f0x9c_32, a3);
        } else if ((uint8_t)sub_1400819b0(a3, a1) != 0) {
            sub_142af4160(a1, a2->f0x9c_32, a3);
        }
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142af4420_32 *)sub_1454b9f30(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1401e8110(v2->f0x20_32, ((void *)(v2->f0x30_64)), 0x1cb73cec) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450001a0(v1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v1), 0x1cb73cec, 1); return;
    }
    v3 = (struct s_142af4420_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 38, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(ptr_u *)(((char *)(v5)) + 8) = a2;
    }
    v3->f0x60_64 = (uint64_t)sub_142af4540;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

struct s_14121cce0_0 *sub_142af4540(struct s_142af4540_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0x1cb73cec, 1)));
}

uint64_t sub_142af4580(struct s_142af4580_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10, v19, v21, v24, v31, v33, v38, v44, v45, v47, v56, v57, v59, v61,
        v62, v65, v67, v68, v69, v71, v74, v75, v81, v82;
    uint64_t v2, v12, v15, v23, v26, v28, v39, v42, v55, v80;
    struct s_142af4580_32 *v3;
    void *v6, *v11, *v13, *v14, *v16, *v20, *v34, *v41, *v58, *v63, *v66, *v72;
    struct s_142af4580_33 *v8;
    struct s_145bf04a0_0 *v17;
    struct s_142af4580_34 *v18;
    struct s_142af4580_35 *v22;
    struct s_142af4580_36 *v25;
    uint8_t v27, v29, v30, v35, v49, v53;
    int32_t v32, v46, v48, v76;
    struct s_142af4580_37 *v36;
    float v37, v40, v43;
    int64_t v50, v77, v78;
    struct s_142aec7e0_1 *v51;
    struct s_143021490_1 *v52;
    struct class_1462b03e0 *v54;
    uint128_t v60, v64;
    struct s_142af4580_39 *v70;
    struct s_142af4580_40 *v73;
    struct class_1462b03e0 *v79;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1a0;
    uint8_t local_194[4];
    uint64_t local_190;
    uint8_t local_188[4];
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[272];

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return 0;
    }
    v7 = a1->f0x2c_32;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return 0;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v9 * v8->f0x8_32;
    v13 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v14 = ((char *)(v13)) + 156;
    v15 = ((uint64_t)(sub_140c7ff90(*(uint32_u *)v14)));
    if (__builtin_expect(!!(v15 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v13)), *(uint16_u *)(((char *)(v13)) + 192), 53, 1, 1, 1, 1, 5);
        v15 = ((uint64_t)(sub_140c7ff90(*(uint32_u *)v14)));
        if (v15 == 0) {
            return 0;
        }
    }
    v16 = ((char *)(v11)) + v12;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v17 = (struct s_145bf04a0_0 *)sub_140ddc560(((void *)(v15)));
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v19 = ((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32;
    v20 = (void *)v18->f0x28_64;
    local_190 = 0;
    v21 = v19 & 0x1ffff;
    v22 = (struct s_142af4580_35 *)sub_145bf04a0(v17, (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21);
    if (v22 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return local_190;
    }
    v23 = a1->f0x20_64;
    v24 = a1->f0x30_32;
    v25 = (struct s_142af4580_36 *)sub_141dc7840(v22->f0x0_32, ((void *)(v22->f0x8_64)), v24, v23);
    if (v25 == NULL) {
        if (v23 == 0) {
            v26 = sub_142aeddf0(v24, 0);
            v27 = a1->f0x4c_8;
            v28 = a1->f0x30_32;
            local_1c0 = v26;
            *(uint8_t *)local_1c8 = v27;
        } else {
            v29 = a1->f0x4c_8;
            local_1c0 = v23;
            *(uint8_t *)local_1c8 = v29;
            v28 = v24;
        }
        v25 = (struct s_142af4580_36 *)sub_141dc7920(v22, v28, ((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v16)), *(uint64_u *)local_1c8, local_1c0);
        if (v25 == NULL) {
            local_190 = 0;
            v30 = 1;
            v25 = NULL;
        } else {
            local_190 = v25->f0x118_64;
            v30 = 0;
        }
    } else {
        if (a1->f0x34_32 == 0) {
            sub_142aed210(v13, v16, v24, v25);
            sub_141e25070(((struct s_1400016d0_33 *)(v13)));
            sub_142aecd90(v25);
            v25->f0x125_8 = 1;
            local_190 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return local_190;
        }
        local_190 = v25->f0x118_64;
        v30 = 0;
    }
    v31 = a1->f0x48_32;
    if (v31 != -1) {
        v32 = v31;
    } else {
        v32 = (uint32_t)sub_142aed3c0(a1->f0x34_32);
    }
    v33 = a1->f0x34_32;
    v34 = ((char *)(v13)) + 48;
    v35 = *(uint8_t *)v34;
    v36 = (struct s_142af4580_37 *)sub_141140040(v33);
    if (v35 != 2 || v36 == NULL) {
        if (v36 == NULL) {
            v37 = a1->f0x44_f32;
            local_1a0 = 0;
            v38 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
            v39 = 0;
            v40 = f32_max_x86(v37, 0.0f);
            goto L_b34;
        }
        v41 = ((char *)((void *)v36)) + 92;
    } else {
        v41 = ((char *)((void *)v36)) + 120;
    }
    local_1a0 = (uint64_t)v41;
    v42 = sub_1409b1520(v36->f0x4_32);
    v43 = a1->f0x44_f32;
    v39 = (uint32_t)v42;
    if (v43 > 0.0f) {
        v40 = v43;
        v38 = 0;
    } else {
        v40 = *(float_u *)(local_1a0 + 12);
        v38 = 0;
    }
L_b34:
    if (v30 == 0) {
        v44 = v25->f0xd0_32;
        v25->f0xd4_32 = a1->f0x38_32;
        v25->f0xd0_32 = a1->f0x34_32;
        v25->f0xd8_32 = a1->f0x3c_32;
        v25->f0x120_32 = 0xffffffff;
        v25->f0x128_8 = a1->f0x50_8;
        if (__builtin_expect(!!(v32 < 1), 0)) {
            v25->f0xf4_32 = 0;
            v45 = 0;
        } else {
            v25->f0xf4_32 = v32;
            v45 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970) + v32;
        }
        v25->f0xe8_32 = v45;
        v25->f0xf0_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        v25->f0x126_8 = a1->f0x4f_8;
        v46 = a1->f0x40_32;
        if (v46 > 0) {
            v47 = v46;
        } else {
            v48 = v25->f0xf8_32;
            v47 = v48 > (int32_t)v39 ? (uint32_t)v48 : (uint32_t)v39;
        }
        v25->f0xf8_32 = v47;
        v49 = a1->f0x4d_8;
        if (v49 != 1) {
            v50 = 1;
        } else {
            v25->f0xb8_8 = 1;
            v50 = 0;
        }
        v51 = (struct s_142aec7e0_1 *)a1->f0x58_64;
        if (v51 != NULL) {
            v52 = (struct s_143021490_1 *)a1->f0x60_64;
            if (v52 != NULL) {
                sub_142aec7e0(((struct s_140128cb0_0 *)(((char *)((void *)v25)) + 16)), v51, v52);
                goto L_b85;
            }
        }
        if (v49 != 0 || a1->f0x4e_8 == 1) {
            v53 = *(uint8_t *)v34;
            if (v53 == 3) {
                sub_142aec710(((struct s_140128cb0_0 *)(((char *)((void *)v25)) + 16)), ((struct s_1400016d0_33 *)(v13)), v50);
            } else if (v53 == 2) {
                sub_142aec750(((struct s_140128cb0_0 *)(((char *)((void *)v25)) + 16)), ((struct s_1400016d0_33 *)(v13)), v50);
            }
        }
    L_b85:
        *(uint128_t *)(((char *)((void *)v25)) + 256) = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v25->f0x110_32 = as_u32(v40);
        if (a1->f0x4_32 == 0) {
            if (__builtin_expect(!!((uint8_t)v38 == 0), 0)) {
                sub_145b2f7a0(v25, ((struct s_14005c700_43 *)(local_1a0)));
            }
        } else {
            sub_142aed680(v25, a1);
        }
        v54 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14624d860 *)((struct class_14624d860 *)local_168))->ctor(((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v16)), a1->f0x30_32, ((uint64_t)(v25)));
        v54->vt->vf1(v54, local_168, 0);
        *(uint32_u *)&local_168[260] = 0;
        v55 = *(uint64_u *)&local_168[264];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)&local_168[256] = 0;
        *(uint64_u *)&local_168[264] = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
        if (v44 != a1->f0x34_32) {
            sub_141dc7aa0(v13, v16, a1->f0x30_32, v25, v44, 0);
            sub_141e25070(((struct s_1400016d0_33 *)(v13)));
        }
    } else {
        v56 = v22->f0x0_32;
        if (v56 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return local_190;
        }
        v57 = a1->f0x30_32;
        *(uint32_u *)local_188 = v38;
        v58 = (void *)v22->f0x8_64;
        v59 = v56 - 1;
        v60 = (uint8_t)v57 & 0x7f;
        v61 = v57 >> 7;
        for (;;) {
            v62 = v61 & v59;
            v63 = ((char *)(v58)) + (uint64_t)v62 * 272;
            v64 = *(uint128_t *)v63;
            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v65 != 0) {
                v66 = ((char *)(v63)) + 16;
                v67 = (uint16_t)v65;
                do {
                    v68 = ctz32(v67);
                    if (*(uint32_u *)(((char *)(v66)) + (v68 << 4)) != v57) goto continue_142af4929;
                    v69 = (v62 << 4) | v68;
                    if (v69 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return local_190;
                    }
                    v70 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v58)) + (uint64_t)(v69 >> 4) * 272 + ((v68 & 0xf) << 4) + 24)));
                    if (v70 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return local_190;
                    }
                    v71 = v70->f0x4_32;
                    if (v71 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return local_190;
                    }
                    v72 = (void *)v70->f0x8_64;
                    *(uint32_u *)local_194 = 0;
                    local_178 = v39;
                    local_180 = (uint64_t)v72 + ((uint64_t)v71 << 3);
                    local_170 = (uint64_t)a1 + 16;
                    for (;;) {
                        v73 = ((struct s_1402eb290_0 *)(*(ptr_u *)v72));
                        if (v73 != NULL) {
                            v74 = v73->f0xd0_32;
                            v73->f0xd4_32 = a1->f0x38_32;
                            local_184 = v74;
                            v73->f0xd0_32 = a1->f0x34_32;
                            if (v32 < 1) {
                                v73->f0xf4_32 = 0;
                                v75 = 0;
                            } else {
                                v73->f0xf4_32 = v32;
                                v75 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970) + v32;
                            }
                            v73->f0xe8_32 = v75;
                            v73->f0xf0_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
                            v76 = v73->f0xf8_32;
                            v73->f0xf8_32 = v76 <= (int32_t)v39 ? (uint32_t)v39 : (uint32_t)v76;
                            if (a1->f0x4d_8 != 1) {
                                if (__builtin_expect(!!(a1->f0x4e_8 == 1), 0)) {
                                    v77 = 1;
                                    sub_142aec710(((struct s_140128cb0_0 *)(((char *)((void *)v73)) + 16)), ((struct s_1400016d0_33 *)(v16)), v77);
                                }
                            } else {
                                v73->f0xb8_8 = 1;
                                v78 = 0;
                                sub_142aec710(((struct s_140128cb0_0 *)(((char *)((void *)v73)) + 16)), ((struct s_1400016d0_33 *)(v16)), v78);
                            }
                            *(uint128_t *)(((char *)((void *)v73)) + 256) = *(uint128_t *)local_170;
                            v73->f0x110_32 = as_u32(v40);
                            if (a1->f0x4_32 == 0) {
                                if (*(uint8_t *)local_188 == 0) {
                                    sub_145b2f7a0(v73, ((struct s_14005c700_43 *)(local_1a0)));
                                }
                            } else {
                                sub_142aed680(v73, a1);
                            }
                            v79 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                            ((struct class_14624d860 *)((struct class_14624d860 *)local_168))->ctor(((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v16)), a1->f0x30_32, ((uint64_t)(v73)));
                            v79->vt->vf1(v79, local_168, 0);
                            *(uint32_u *)&local_168[260] = 0;
                            v80 = *(uint64_u *)&local_168[264];
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                            *(uint32_u *)&local_168[256] = 0;
                            *(uint64_u *)&local_168[264] = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
                            v81 = local_184;
                            v39 = local_178;
                            if (v81 != a1->f0x34_32) {
                                sub_141dc7aa0(v13, v16, a1->f0x30_32, v73, v81, 0);
                                v72 = ((char *)(v72)) + 8;
                                *(uint32_u *)local_194 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                if ((uint64_t)v72 != local_180) continue;
                                sub_141e25070(((struct s_1400016d0_33 *)(v13)));
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                                return local_190;
                            }
                        }
                        v72 = ((char *)(v72)) + 8;
                        if ((uint64_t)v72 != local_180) continue;
                        if ((*(uint8_t *)local_194 & 1) != 0) {
                            sub_141e25070(((struct s_1400016d0_33 *)(v13)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                            return local_190;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return local_190;
                    }
                continue_142af4929:
                    v82 = (v67 - 1) & v67;
                    v67 = v82;
                } while (v67 != 0);
            }
            if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
            v61 = v62 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    return local_190;
}

void sub_142af4e00(struct s_142af4e00_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v8, v9;
    struct s_142aefcc0_0 *v2;
    uint8_t v4;
    struct s_142af4e00_32 *v5;
    uint16_t v6;
    void *v7;

    v1 = ((uint64_t)(sub_140c7ff90(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v2 = (struct s_142aefcc0_0 *)sub_140ddc560(((void *)(v1)));
    v3 = sub_142aefcc0(v2, a1, a2, a3);
    v4 = v3;
    if (a4 != 0) {
        v5 = (struct s_142af4e00_32 *)sub_140c5f790(a3);
        if (v5 != NULL) {
            v6 = v5->f0x48_16;
            if (v6 != 0) {
                v7 = (void *)v5->f0x40_64;
                v8 = (uint32_t)v6 << 2;
                v9 = 0;
                do {
                    v4 = v4 | (uint8_t)sub_142aefcc0(v2, a1, a2, *(uint32_u *)(((char *)(v7)) + v9));
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            if ((v4 & 1) != 0) {
                sub_141e25070(a1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
    }
    if ((uint8_t)v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
    }
    sub_141e25070(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

void sub_142af4ee0(struct s_142af4ee0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140c7ff90(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    sub_142af0420(((struct s_14003e7a0_42 *)(sub_140ddc560(((void *)(v1))))), a1, a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

void sub_142af4f50(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142af4f50_32 *v1;
    int32_t v2, v5, v6, v7, v10, v11, v12, v13;
    uint64_t v3, v8;
    void *v4, *v9;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return;
    }
    if (a2 == 0) {
        sub_142af50a0(((void *)(a1)), 0); return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v9 = (void *)(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0);
        if (v9 != NULL) {
            if ((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v9)) + 48), *(uint32_u *)(((char *)(v9)) + 156)) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                if ((uint8_t)sub_140005970((v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(sub_144e28f80(((void *)(v8))))) + 36)) != 0) {
                    sub_142af4e00(((struct s_1400016d0_33 *)(v9)), a1, a2, a3);
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v7 = v1->f0xc_32;
            }
        }
        v10 = v3 + 1;
        v11 = v7 > v10 ? v7 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

void sub_142af50a0(void *a1, uint8_t a2)
{
    struct s_142af50a0_32 *v1;
    int32_t v2, v5, v6, v7, v11, v16, v17, v20, v21, v22, v23, v24;
    uint64_t v3, v14;
    void *v4, *v8, *v9, *v10, *v12;
    struct s_142af50a0_33 *v13;
    struct s_142af50a0_34 *v15;
    struct s_142af50a0_35 *v18;
    struct s_142af50a0_36 *v19;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (__builtin_expect(!!(v2 == v6), 1)) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    for (;;) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = (void *)(*(uint64_u *)(((char *)(v8)) + 8) & 0xfffffffffffffff0);
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + 48;
            v11 = *(uint32_u *)v10;
            if (__builtin_expect(!!(((uint32_t)28 >> (v11 & 0x1f)) & 1), 1)) {
                v12 = ((char *)(v9)) + 156;
                if ((uint8_t)sub_145044930((uint8_t)v11, *(uint32_u *)v12) == 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v13 = (struct s_142af50a0_33 *)sub_140ddc560(v8);
                    if (a1 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    }
                    if ((uint8_t)sub_142af0970(v13->f0x0_32, ((void *)(v13->f0x8_64)), v14) != 0) {
                        if ((uint8_t)sub_142aefcc0(v13, v9, ((uint64_t)(a1)), 0) != 0) {
                            if (a2 == 0) {
                                v13->f0x20_32 = 0;
                                sub_141e25070(((struct s_1400016d0_33 *)(v9)));
                            } else {
                                v13->f0x20_32 = *(uint32_u *)&g_14abbef40;
                                sub_141e25070(((struct s_1400016d0_33 *)(v9)));
                                if (__builtin_expect(!!(*(uint8_t *)v10 == 2), 0)) {
                                    v17 = *(uint32_u *)v12;
                                    v18 = (struct s_142af50a0_35 *)sub_144eb3780(v17);
                                    if (v18 != NULL) {
                                        if ((v18->f0x14_8 & 0x20) != 0) {
                                            v19 = (struct s_142af50a0_36 *)sub_141967a40(v17);
                                            if (v19 != NULL) {
                                                v20 = v19->f0xe0_32;
                                                if (((uint8_t)v20 & 0x20) != 0) {
                                                    v19->f0xe0_32 = v20 & 0xffffffdf;
                                                    if ((v19->f0xf8_64 | v19->f0xe8_64) != 0) {
                                                        ((fn_t)v19->f0x100_64)(((char *)((void *)v19)) + 232, 5);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v7 = v1->f0xc_32;
                }
            }
        }
        v21 = v3 + 1;
        v22 = v7 > v21 ? v7 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (v23 == (uint32_t)v3) {
                v3 = v22;
                break;
            }
            v24 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v24;
                break;
            }
            v3 = v24;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}

void sub_142af52b0(uint32_t a1, struct s_142af52b0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v9, v10, v11, v14, v31, v32, v56, v57;
    struct s_142af52b0_32 *v3;
    uint32_t v4, v6, v7, v8, v12, v16, v18, v19, v20, v23, v25, v26, v27, v29, v34, v35, v38, v40, v42,
        v44, v45, v48, v50, v51, v52, v54, v59;
    void *v5, *v17, *v21, *v24, *v30, *v33, *v41, *v46, *v49, *v55, *v58;
    uint128_t v13, v22, v43, v47;
    struct s_142af52b0_35 *v15;
    struct s_142af52b0_36 *v28;
    bool v36;
    struct s_142af52b0_33 *v37;
    struct s_142af52b0_34 *v39;
    struct s_142af52b0_37 *v53;

    v1 = a5;
    v2 = ((uint64_t)(sub_140c7ff90(a2->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v3 = (struct s_142af52b0_32 *)sub_140ddc560(((void *)(v2)));
    if (a3 == 0) {
        v4 = v3->f0x0_32;
        v6 = v4 << 4;
        v5 = (void *)v3->f0x8_64;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 272;
        v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (__builtin_expect(!!(v10 == v9), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v11 = v9 + 16;
        v12 = a1 >> 7;
        v13 = (uint8_t)a1 & 0x7f;
        v14 = v10 + 16;
        do {
            v15 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v5)) + v14 + 8)));
            if (v15 != NULL) {
                v16 = v15->f0x0_32;
                if (v16 != 0) {
                    v17 = (void *)v15->f0x8_64;
                    v18 = v16 - 1;
                    v19 = v12;
                    for (;;) {
                        v20 = v19 & v18;
                        v21 = ((char *)(v17)) + (uint64_t)v20 * 272;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = ((char *)(v21)) + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(((char *)(v24)) + (v26 << 4)) != a1) goto continue_142af54e3;
                                v27 = (v20 << 4) | v26;
                                if (v27 == -1) goto break_b36;
                                v28 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v17)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24)));
                                if (v28 == NULL) goto break_b36;
                                v29 = v28->f0x4_32;
                                if (v29 == 0) goto break_b36;
                                v30 = (void *)v28->f0x8_64;
                                v31 = (uint64_t)v29 << 3;
                                v32 = 0;
                                for (;;) {
                                    v33 = *(ptr_u *)(((char *)(v30)) + v32);
                                    if (v33 != NULL) {
                                        sub_142aec7a0(((struct s_1402af490_44 *)(((char *)(v33)) + 16)), a2, a4, v1);
                                    }
                                    v32 = v32 + 8;
                                    if (v31 == v32) goto break_b36;
                                }
                            continue_142af54e3:
                                v34 = (v25 - 1) & v25;
                                v25 = v34;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                }
            }
        break_b36:
            if (v7 == v6) {
                v35 = v6;
                goto continue_b44;
            }
            v35 = v7 + 1;
            for (;;) {
                v36 = v35 == v6;
                if (v35 >= v6) {
                    if (v36) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto continue_b44;
                v35 = v35 + 1;
            }
            v35 = v6;
        continue_b44:
            v14 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4) + 16;
            v7 = v35;
        } while (v14 != v11);
    } else {
        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v38 = (uint32_t)((a3 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        v39 = (struct s_142af52b0_34 *)sub_142aefc80(v3->f0x0_32, ((void *)(v3->f0x8_64)), (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38);
        if (__builtin_expect(!!(v39 == NULL), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v40 = v39->f0x0_32;
        if (v40 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v41 = (void *)v39->f0x8_64;
        v42 = v40 - 1;
        v43 = (uint8_t)a1 & 0x7f;
        v44 = a1 >> 7;
        for (;;) {
            v45 = v44 & v42;
            v46 = ((char *)(v41)) + (uint64_t)v45 * 272;
            v47 = *(uint128_t *)v46;
            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v48 != 0) {
                v49 = ((char *)(v46)) + 16;
                v50 = (uint16_t)v48;
                do {
                    v51 = ctz32(v50);
                    if (*(uint32_u *)(((char *)(v49)) + (v51 << 4)) != a1) goto continue_142af53bb;
                    v52 = (v45 << 4) | v51;
                    if (v52 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v53 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v41)) + (uint64_t)(v52 >> 4) * 272 + ((v51 & 0xf) << 4) + 24)));
                    if (v53 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v54 = v53->f0x4_32;
                    if (v54 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v55 = (void *)v53->f0x8_64;
                    v56 = (uint64_t)v54 << 3;
                    v57 = 0;
                    do {
                        v58 = *(ptr_u *)(((char *)(v55)) + v57);
                        if (v58 != NULL) {
                            sub_142aec7a0(((struct s_1402af490_44 *)(((char *)(v58)) + 16)), a2, a4, v1);
                        }
                        v57 = v57 + 8;
                    } while (v56 != v57);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                continue_142af53bb:
                    v59 = (v50 - 1) & v50;
                    v50 = v59;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
            v44 = v45 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

void sub_142af5650(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v8, v9, v10, v13, v30, v31, v55, v56;
    struct s_142af5650_32 *v2;
    uint32_t v3, v5, v6, v7, v11, v15, v17, v18, v19, v22, v24, v25, v26, v28, v33, v34, v37, v39, v41,
        v43, v44, v47, v49, v50, v51, v53, v58;
    void *v4, *v16, *v20, *v23, *v29, *v32, *v40, *v45, *v48, *v54, *v57;
    uint128_t v12, v21, v42, v46;
    struct s_142af5650_35 *v14;
    struct s_142af5650_36 *v27;
    bool v35;
    struct s_142af5650_33 *v36;
    struct s_142af5650_34 *v38;
    struct s_142af5650_37 *v52;

    v1 = ((uint64_t)(sub_140c7ff90(a2)));
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v2 = (struct s_142af5650_32 *)sub_140ddc560(((void *)(v1)));
    if (a3 == 0) {
        v3 = v2->f0x0_32;
        v5 = v3 << 4;
        v4 = (void *)v2->f0x8_64;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 272;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 == v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v10 = v8 + 16;
        v11 = a1 >> 7;
        v12 = (uint8_t)a1 & 0x7f;
        v13 = v9 + 16;
        do {
            v14 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v4)) + v13 + 8)));
            if (v14 != NULL) {
                v15 = v14->f0x0_32;
                if (v15 != 0) {
                    v16 = (void *)v14->f0x8_64;
                    v17 = v15 - 1;
                    v18 = v11;
                    for (;;) {
                        v19 = v18 & v17;
                        v20 = ((char *)(v16)) + (uint64_t)v19 * 272;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) != a1) goto continue_142af585f;
                                v26 = (v19 << 4) | v25;
                                if (v26 == -1) goto break_b37;
                                v27 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v16)) + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 24)));
                                if (v27 == NULL) goto break_b37;
                                v28 = v27->f0x4_32;
                                if (v28 == 0) goto break_b37;
                                v29 = (void *)v27->f0x8_64;
                                v30 = (uint64_t)v28 << 3;
                                v31 = 0;
                                do {
                                    v32 = *(ptr_u *)(((char *)(v29)) + v31);
                                    if (__builtin_expect(!!(v32 != NULL), 0)) {
                                        sub_145ab5180(((struct s_140128cb0_0 *)(((char *)(v32)) + 16)));
                                    }
                                    v31 = v31 + 8;
                                } while (v30 != v31);
                                goto break_b37;
                            continue_142af585f:
                                v33 = (v24 - 1) & v24;
                                v24 = v33;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                }
            }
        break_b37:
            if (v6 == v5) {
                v34 = v5;
                goto continue_b45;
            }
            v34 = v6 + 1;
            for (;;) {
                v35 = v34 == v5;
                if (v34 >= v5) {
                    if (v35) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_b45;
                v34 = v34 + 1;
            }
            v34 = v5;
        continue_b45:
            v13 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
            v6 = v34;
        } while (v13 != v10);
    } else {
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v37 = (uint32_t)((a3 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        v38 = (struct s_142af5650_34 *)sub_142aefc80(v2->f0x0_32, ((void *)(v2->f0x8_64)), (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37);
        if (__builtin_expect(!!(v38 == NULL), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v39 = v38->f0x0_32;
        if (v39 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
        }
        v40 = (void *)v38->f0x8_64;
        v41 = v39 - 1;
        v42 = (uint8_t)a1 & 0x7f;
        v43 = a1 >> 7;
        for (;;) {
            v44 = v43 & v41;
            v45 = ((char *)(v40)) + (uint64_t)v44 * 272;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = ((char *)(v45)) + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    if (*(uint32_u *)(((char *)(v48)) + (v50 << 4)) != a1) goto continue_142af5742;
                    v51 = (v44 << 4) | v50;
                    if (v51 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v52 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v40)) + (uint64_t)(v51 >> 4) * 272 + ((v50 & 0xf) << 4) + 24)));
                    if (v52 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v53 = v52->f0x4_32;
                    if (v53 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                    }
                    v54 = (void *)v52->f0x8_64;
                    v55 = (uint64_t)v53 << 3;
                    v56 = 0;
                    do {
                        v57 = *(ptr_u *)(((char *)(v54)) + v56);
                        if (__builtin_expect(!!(v57 != NULL), 0)) {
                            sub_145ab5180(((struct s_140128cb0_0 *)(((char *)(v57)) + 16)));
                        }
                        v56 = v56 + 8;
                    } while (v55 != v56);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
                continue_142af5742:
                    v58 = (v49 - 1) & v49;
                    v49 = v58;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
            v43 = v44 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

void sub_142af59c0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7;
    struct s_142af59c0_32 *v2;
    struct s_142af59c0_33 *v3;
    uint16_t v4;
    void *v5;

    if (a2 == 3) {
        return;
    }
    v1 = ((uint64_t)(sub_140c7ff90(a3)));
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v2 = (struct s_142af59c0_32 *)sub_140ddc560(((void *)(v1)));
    sub_142af0c70(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1);
    v3 = (struct s_142af59c0_33 *)sub_140c5f790(a1);
    if (v3 != NULL) {
        v4 = v3->f0x48_16;
        if (v4 != 0) {
            v5 = (void *)v3->f0x40_64;
            v6 = (uint32_t)v4 << 2;
            v7 = 0;
            do {
                sub_142af0c70(v2->f0x0_32, ((void *)(v2->f0x8_64)), *(uint32_u *)(((char *)(v5)) + v7));
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8))); return;
}

int32_t sub_142af5a60(uint32_t a1)
{
    struct s_142af5a60_32 *v1;
    int32_t v2, v5, v6, v7, v8, v13, v14, v15, v16;
    uint64_t v3, v10, v12;
    void *v4, *v9;
    struct s_142af5a60_33 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                return v7;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v7;
    }
    v8 = v2;
    for (;;) {
        v9 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v10 = *(uint64_u *)(((char *)(v9)) + 8) & 0xfffffffffffffff0;
        if (v10 != 0) {
            if ((uint8_t)sub_145044930(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156)) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v11 = (struct s_142af5a60_33 *)sub_144e28f80(v9);
                v12 = sub_142af0970(v11->f0x0_32, ((void *)(v11->f0x8_64)), a1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                if ((uint8_t)v12 != 0) {
                    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    return v7;
                }
                v8 = v1->f0xc_32;
            }
        }
        v13 = v3 + 1;
        v14 = v8 > v13 ? v8 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v3) {
                v3 = v14;
                break;
            }
            v16 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v16;
                break;
            }
            v3 = v16;
        }
        if ((uint32_t)v3 == v2) {
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v7;
        }
    }
}

uint64_t sub_142af5b90(struct s_142af5b90_0 *a1)
{
    uint64_t rdi;
    int8_t v1, v3, v12, v68, v70, v78, v104, v105, v111, v112;
    struct s_142af5b90_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v50, v52, v53, v54, v61, v62, v63, v64, v69, v76,
        v83, v84, v85, v86, v88, v89, v97, v106, v107;
    uint16_t v5, v7, v10, v13, v26, v29, v108, v113, v116, v117;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v55, v56, v59, v60,
        v67, v79, v80, v81, v82, v92, v96, v99, v110, v115, v118, v119, v120, v121, v122;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v75, v77, v87, v94, v98, v100, v103, v109, v114, v123;
    void *v32, *v51, *v65, *v66, *v90, *v95;
    int64_t v40, v42, v44, v45, v46, v91, v93, v101, v102;
    struct s_142af5b90_36 *v49;
    uint128_t v57, v71, v72, v73, v74;
    struct s_142af5b90_37 *v58;
    uint8_t local_d1;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_142af5b90_35 *)sub_144fc04a0(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rdi & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v5 = v2->f0x102_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b40;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(uint32_u *)&local_c8[20] = v4;
        local_d0 = (uint64_t)a1;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x102_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_142af5c9b:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_142af5c9b;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (__builtin_expect(!!(v33 != v37), 1)) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b38;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_c8 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180(v32, 1, local_c8) != 0) goto L_b38;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_c8 != (uint64_t)v45);
            L_b38:
                v33 = v36;
            }
        }
        v4 = *(uint32_u *)&local_c8[20];
        a1 = (struct s_142af5b90_0 *)local_d0;
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        return 0;
    }
L_b40:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v49 = (struct s_142af5b90_36 *)sub_144e28f80(v2);
    if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v49->f0x24_8) == 0) {
        local_d0 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_c8);
        v50 = v49->f0x0_32;
        v51 = (void *)v49->f0x8_64;
        v52 = v50 << 4;
        if (v52 == 0) {
            v53 = 0;
        } else {
            v53 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                v54 = v53 + 1;
                if (v52 == v54) {
                    v53 = v52;
                    break;
                }
                v53 = v54;
            }
        }
        *(uint32_u *)&local_c8[20] = v4;
        v55 = (uint64_t)(v50 & 0xfffffff) * 272;
        v56 = (uint64_t)(v53 >> 4) * 272 + (uint8_t)(v53 << 4);
        if (v56 != v55) {
            v57 = *(uint128_t *)local_c8;
            v58 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v59 = v55 + 16;
            local_d0 = 0;
            *(uint32_u *)&local_c8[16] = 0;
            *(ptr_u *)&local_c8[24] = v2;
            v60 = v56 + 16;
            v61 = 0x7f7fffff;
            do {
                v62 = *(uint32_u *)(((char *)(v51)) + v60);
                if (v62 != 0x1ffff) {
                    v63 = v62 & 0x1ffff;
                    v64 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v63 << 2));
                    if ((~v64 & v58->f0x30_32) == 0) {
                        if ((v64 & 0x7fe0000) == (v62 & 0xfffe0000)) {
                            v65 = (void *)v58->f0x0_64;
                            if (v65 != NULL) {
                                v66 = ((char *)(v65)) + v63 * v58->f0x8_32;
                                v67 = sub_144e238f0(*(uint32_u *)(((char *)(v66)) + 156));
                                if (local_d0 == 0) {
                                    local_d1 = v67;
                                    v68 = 1;
                                } else {
                                    v69 = *(uint32_u *)&local_c8[16];
                                    v70 = (uint8_t)v69 ^ 1;
                                    if ((((uint8_t)v67 | v70) & 1) == 0) goto L_b62;
                                    local_d1 = v67;
                                    v68 = v70 & (uint8_t)v67;
                                }
                                local_a8 = *(uint128_t *)(((char *)(v66)) + 112);
                                sub_144dc3790(&local_a8, &local_98);
                                v71 = v_fsub32x4(local_98, v57);
                                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                v75 = ((as_f32(v61) > as_f32((uint32_t)v74)) | v68) != 0;
                                if (!v75) {
                                    v74 = v61;
                                }
                                *(uint32_u *)&local_c8[16] = v75 ? (uint32_t)local_d1 : (uint32_t)(uint8_t)*(uint32_u *)&local_c8[16];
                                local_d0 = v75 ? (uint64_t)v66 : local_d0;
                                v61 = v74;
                            L_b62:
                                v2 = ((struct s_140e6a410_42 *)(*(ptr_u *)&local_c8[24]));
                            }
                        }
                    }
                }
                if (v53 == v52) {
                    v76 = v52;
                    goto continue_b71;
                }
                v76 = v53 + 1;
                for (;;) {
                    v77 = v76 == v52;
                    if (v76 >= v52) {
                        if (v77) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) goto continue_b71;
                    v76 = v76 + 1;
                }
                v76 = v52;
            continue_b71:
                v60 = (uint64_t)(v76 >> 4) * 272 + (uint8_t)(v76 << 4) + 16;
                v53 = v76;
            } while (v60 != v59);
        } else {
            local_d0 = 0;
        }
        v4 = *(uint32_u *)&local_c8[20];
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return local_d0;
    }
    v78 = v2->f0x102_16;
    v79 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v78 >> 6) << 3) + 5016;
    *(uint64_u *)v79 = *(uint64_u *)v79 & rol64(0xfffffffffffffffe, v78 & 0x3f);
    v80 = (uint8_t)v2->f0x102_16;
    v81 = v80 * 24;
    v82 = v81 + (uint64_t)g_14a9b3708;
    v83 = atomic_add32(v82, 0xffffffff);
    v84 = v83 - 1;
    if ((uint8_t)v84 == 0) {
        if ((v84 & 0xff0000) == 0) {
            if ((v84 & 0xff00) != 0) {
                v85 = *(uint32_u *)v82;
                for (;;) {
                    v86 = atomic_cas32(v82, v85, v85 & 0xffff00ff);
                    v87 = v85 == v86;
                    v88 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                    if (v85 != v86) {
                        v85 = v88;
                    } else {
                        break;
                    }
                }
                v89 = (v88 >> 8) & 0xff;
                if (v89 != 0) {
                    v90 = ((char *)((void *)g_14a9b3710)) + v81;
                    v91 = *(uint64_u *)v90;
                    v92 = (uint64_t)v89 << 32;
                    *(uint64_u *)local_c8 = v91;
                    for (;;) {
                        if (v91 < 0) {
                            if ((uint8_t)sub_1400062d0(v90, v89, local_c8) != 0) break;
                            v91 = *(uint64_u *)local_c8;
                        } else {
                            v93 = atomic_cas64((uint64_t)v90, (uint64_t)v91, v91 + v92);
                            v94 = v91 == v93;
                            v91 = v94 ? v91 : v93;
                            if (*(uint64_u *)local_c8 == (uint64_t)v91) break;
                            *(uint64_u *)local_c8 = v91;
                        }
                    }
                }
            }
        } else {
            v95 = ((char *)((void *)g_14a9b3718)) + v81;
            v96 = v84;
            for (;;) {
                if (((uint32_t)v96 & 0xff0000) == 0) break;
                v97 = atomic_cas32(v82, (uint32_t)v96, (uint32_t)(v96 - 0x10000));
                v98 = (uint32_t)v96 == v97;
                v99 = v98 ? (uint64_t)(uint32_t)v96 : (uint64_t)v97;
                v100 = (uint32_t)v96 != v97;
                if (v100) {
                    v96 = v99;
                } else {
                    v101 = *(uint64_u *)v95;
                    for (;;) {
                        *(uint64_u *)local_c8 = v101;
                        for (;;) {
                            if (v101 > -1) {
                                v102 = atomic_cas64((uint64_t)v95, (uint64_t)v101, (uint64_t)(v101 + 4294967296));
                                v103 = v101 == v102;
                                v101 = v103 ? v101 : v102;
                                if (*(uint64_u *)local_c8 == (uint64_t)v101) goto break_b95;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v95, 1, local_c8) != 0) goto break_b95;
                            v101 = *(uint64_u *)local_c8;
                        }
                    }
                }
            break_b95:
                if (!v100) break;
            }
        }
    }
    v104 = v2->f0x103_8;
    v105 = v2->f0x102_8;
    v106 = (uint64_t)v104 - 1;
    v107 = ((uint32_t)v104 << 8) | v105;
    v108 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v107, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v106 == 0) | v105) | ((uint32_t)(uint8_t)v106 << 8)));
    v109 = (uint16_t)v107 == v108;
    v110 = v109 ? (uint64_t)v107 : ((uint64_t)v107 & 0xffffffffffff0000) | v108;
    if (__builtin_expect(!!(v109), 0)) {
        v111 = v106;
    } else {
        for (;;) {
            v112 = (uint8_t)(v110 >> 8) - 1;
            v113 = atomic_cas16((uint64_t)&v2->f0x102_8, (uint16_t)v110, (uint16_t)(((uint8_t)(v110 >> 8) == 1 ? 255 : (uint32_t)v110 & 0xff) | ((uint32_t)v112 << 8)));
            v114 = (uint16_t)v110 == v113;
            if ((uint16_t)v110 != v113) {
                v110 = v114 ? v110 : (v110 & 0xffffffffffff0000) | v113;
            } else {
                v111 = v112;
                break;
            }
        }
    }
    if (v111 == 0) {
        v115 = v80 << 32;
        v116 = *(uint16_u *)&g_14a9b3dac;
        v117 = *(uint16_u *)&g_14a9b3dae;
        v118 = *(uint32_u *)&g_14a9b3da8;
        do {
            v119 = v116;
            *(uint16_u *)(g_14a9b3d20 + (v80 << 1)) = v116;
            v120 = (uint32_t)v118;
            v121 = (v119 << 32) | ((uint64_t)v117 << 48) | v120;
            v122 = atomic_cas64((uint64_t)&g_14a9b3da8, v121, (v119 << 48) | v115 | v120);
            v123 = v121 == v122;
            v118 = v123 ? v121 : v122;
            v116 = v118 >> 32;
            v117 = v118 >> 48;
        } while (v121 != v122);
    }
    return local_d0;
}

int32_t sub_142af6370(struct s_142af6370_0 *a1, struct s_1401331f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        sub_1401331f0(&local_14, a2);
        v1 = local_14;
        if (v1 != 0) {
            v2 = sub_140bf2a70(v1, a1->f0x9c_32, 0);
            return v2;
        }
    }
    return 0;
}

int8_t sub_142af63c0(uint32_t a1, void *a2)
{
    struct s_142af63c0_32 *v1;
    int32_t v2, v5, v6, v7, v17, v18, v19, v20, v21;
    uint64_t v3, v9, v14, v15;
    void *v4, *v8, *v13;
    struct s_142af63c0_33 *v10;
    struct s_142af63c0_34 *v11;
    uint16_t v12;
    uint8_t v16;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    local_6c = a1;
    v7 = a1;
    for (;;) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = *(uint64_u *)(((char *)(v8)) + 8) & 0xfffffffffffffff0;
        if (v9 != 0) {
            if ((uint8_t)sub_145044930(*(uint8_t *)(v9 + 48), *(uint32_u *)(v9 + 156)) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v10 = (struct s_142af63c0_33 *)sub_144e28f80(v8);
                local_58 = *(uint128_t *)a2;
                if ((uint8_t)sub_142af09a0(v10->f0x0_32, ((void *)(v10->f0x8_64)), v7, &local_58, 0) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    break;
                }
                v11 = (struct s_142af63c0_34 *)sub_140c5f790(v7);
                if (v11 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                } else {
                    v12 = v11->f0x48_16;
                    if (v12 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    } else {
                        v13 = (void *)v11->f0x40_64;
                        v14 = ((uint64_t)v12 << 2) - 4;
                        v15 = 0;
                        for (;;) {
                            local_68 = *(uint128_t *)a2;
                            v16 = (uint8_t)sub_142af09a0(v10->f0x0_32, ((void *)(v10->f0x8_64)), *(uint32_u *)(((char *)(v13)) + v15), &local_68, 0);
                            if (v16 != 0) break;
                            if (v14 != v15) {
                                v15 = v15 + 4;
                            } else {
                                break;
                            }
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        if (v16 != 0) break;
                        v7 = local_6c;
                    }
                }
            }
        }
        v17 = v1->f0xc_32;
        v18 = v3 + 1;
        v19 = v17 > v18 ? v17 : v18;
        v20 = v19 - 1;
        for (;;) {
            if (v20 == (uint32_t)v3) {
                v3 = v19;
                break;
            }
            v21 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v21;
                break;
            }
            v3 = v21;
        }
        if ((uint32_t)v3 == v2) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_142af6580(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142af6580_32 *v3;
    struct s_142aeefa0_0 *v4;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144fc04a0(a2)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v3 = (struct s_142af6580_32 *)sub_144e28f80(((void *)(v1)));
        v4 = (struct s_142aeefa0_0 *)sub_1451ad320(v3->f0x0_32, ((void *)(v3->f0x8_64)), a3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            local_38 = *(uint128_t *)a4;
            v2 = (uint32_t)sub_142aef210(v4, a1, &local_38);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    }
    return v2;
}

void sub_142af6610(struct s_142af6610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14121cce0_0 *v2;
    struct s_142af6610_34 *v3;
    uint64_t v4, v7;
    void *v5;
    struct s_142af6610_33 *v6;
    struct s_142af6610_32 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14121cce0_0 *)sub_1406e43d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if ((uint8_t)sub_1450001a0(v1) == 0) {
            v3 = (struct s_142af6610_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint64_u *)v5 = ((uint64_t)a2 << 32) + 1;
                *(ptr_u *)(((char *)(v5)) + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_142af6710;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v6 = (struct s_142af6610_33 *)sub_140c5f790(a2);
        if (v6 == NULL) {
            return;
        }
        v2 = NULL;
        v7 = v6->f0x60_32;
    } else {
        v8 = (struct s_142af6610_32 *)sub_140c5f790(a2);
        if (v8 == NULL) {
            return;
        }
        v7 = v8->f0x60_32;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v2, v7, 1); return;
}

void sub_142af6710(struct s_142af6710_0 *a1)
{
    struct s_1406e5090_0 *v1;
    struct s_142af6710_33 *v2;
    uint32_t v3;

    v1 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142af6710_33 *)sub_140c5f790(a1->f0x4_32);
    if (v2 != NULL) {
        v3 = v2->f0x60_32;
        if (a1->f0x0_8 != 1) {
            sub_1406e5090(v1, v3, 1); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, v3, 1); return;
    }
    return;
}

void *sub_142af6770(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6;
    void *v7;

    v1 = *(uint32_u *)&g_14a9e8ae0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a9e8ae8;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v6 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}

void sub_142af67f0(uint8_t a1, uint32_t a2)
{
    struct s_140acef20_0 *v1;

    if (a1 == 2) {
        v1 = (struct s_140acef20_0 *)sub_144f855e0(a2);
        if (v1 != NULL) {
            sub_140acef10(v1, 1); return;
        }
    }
    return;
}

int32_t sub_142af6820(struct s_142af6820_0 *a1, uint32_t a2, struct s_142af6820_2 *a3, struct s_142af6820_3 *a4)
{
    uint8_t v1;
    struct s_142af6820_32 *v2;
    uint32_t v3, v4, v8, v11, v20, v26, v29, v31;
    uint64_t v5, v10, v14, v15, v17, v22, v23, v25, v33, v34;
    struct s_142af6820_33 *v6;
    struct s_142af6820_34 *v7;
    struct s_142af6820_35 *v9;
    uint16_t v12;
    void *v13;
    float v16, v24, v27;
    struct s_142af6820_36 *v18;
    struct s_142af6820_37 *v19;
    struct s_142af6820_38 *v21;
    struct s_142af6820_40 *v28;
    struct s_141637680_0 *v30;
    struct s_142af6820_41 *v32;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        return 0;
    }
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v2 = (struct s_142af6820_32 *)sub_144f68b80(a3->f0x9c_32);
        if (v2 != NULL) {
            sub_140019da0(v2->f0xcc00_32, &local_8c);
            v3 = local_8c;
            if (v3 != a2) {
                if ((uint8_t)sub_142af03d0(v3, a2) == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = a1->f0x4_32;
    if (((v4 != 0) & (v4 != a2)) == 0) {
        if (a1->f0x30_16 != 0) {
            v5 = ((uint64_t)(sub_144fc04a0(a4->f0x9c_32)));
            if (v5 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v6 = (struct s_142af6820_33 *)sub_144e28f80(((void *)(v5)));
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v9 = (struct s_142af6820_35 *)sub_1451ad320(v6->f0x0_32, ((void *)(v6->f0x8_64)), (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8);
                if (v9 != NULL) {
                    v10 = sub_141dc7ea0(a3, a2, a1->f0x0_32, a1->f0x68_8 >> 7);
                    if (a1->f0x0_32 == 0) {
                        local_78 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_144dc3790(&local_78, local_58);
                        sub_142aef980(v9, &local_8c, a2, local_58);
                    } else {
                        sub_142aef9c0(v9->f0x0_32, ((void *)(v9->f0x8_64)), &local_8c, a2, v10);
                    }
                    v11 = local_8c;
                    if (v11 != 0) {
                        v12 = a1->f0x30_16;
                        if (v12 != 0) {
                            v13 = (void *)a1->f0x28_64;
                            v14 = (uint32_t)v12 << 2;
                            v15 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v13)) + v15) == v11) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                                    return 0;
                                }
                                v15 = v15 + 4;
                            } while (v14 != v15);
                        }
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            }
        }
        v16 = a1->f0x1c_f32;
        if (v16 != -1.0f) {
            v17 = ((uint64_t)(sub_144fc04a0(a4->f0x9c_32)));
            if (v17 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v18 = (struct s_142af6820_36 *)sub_144e28f80(((void *)(v17)));
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v21 = (struct s_142af6820_38 *)sub_1451ad320(v18->f0x0_32, ((void *)(v18->f0x8_64)), (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20);
                if (v21 != NULL) {
                    v22 = sub_141dc7ea0(a3, a2, a1->f0x0_32, a1->f0x68_8 >> 7);
                    if (a1->f0x0_32 == 0) {
                        local_88 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_144dc3790(&local_88, local_68);
                        v23 = sub_142aef210(v21, a2, local_68);
                    } else {
                        v23 = sub_142aef250(v21->f0x0_32, ((void *)(v21->f0x8_64)), a2, v22);
                    }
                    if (__builtin_expect(!!((float)(int64_t)(uint64_t)(uint32_t)v23 > a1->f0x1c_f32), 0)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return 0;
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            }
        }
        v24 = a1->f0x20_f32;
        if (v24 != 0.0f) {
            v25 = ((uint64_t)(sub_144f68b80(a3->f0x9c_32)));
            if (v25 != 0) {
                v26 = *(uint32_u *)(((char *)(sub_140081740(((void *)(v25)), a2))) + 444);
                if ((uint32_t)sub_144dc06c0(v26) > (uint32_t)f32_to_i64_trunc(v24 * 1000.0f)) {
                    return 0;
                }
            }
        }
        v27 = a1->f0x18_f32;
        if (v27 == -1.0f) {
            return 1;
        }
        v28 = (struct s_142af6820_40 *)sub_144f68b80(a3->f0x9c_32);
        if (v28 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_141349120(v28->f0x5600_32, v28->f0x5608_64, 0) != 0) {
            return 1;
        }
        v29 = *(uint32_u *)sub_140081740(v28, a2);
        v30 = (struct s_141637680_0 *)sub_1452fb8a0(v29, 0);
        if (v30 == NULL) {
            v31 = 1;
        } else {
            v32 = (struct s_142af6820_41 *)sub_141637680(v30);
            if (v32 == NULL) {
                v31 = 1;
            } else {
                v33 = sub_144fd53c0();
                v34 = sub_144dc06d0(v32->f0x50_32, (uint32_t)v33);
                if ((uint32_t)v34 > (uint32_t)f32_to_i64_trunc(a1->f0x18_f32 * 1000.0f)) {
                    v31 = 0;
                } else {
                    v31 = 1;
                }
            }
        }
    } else {
        v31 = 0;
    }
    return v31;
}
