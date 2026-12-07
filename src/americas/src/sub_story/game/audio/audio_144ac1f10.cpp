#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ac1f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_1412a8530.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/animation/animation_14315afb0.h"
#include "americas/src/sub_story/game/animation/animation_14315b380.h"
#include "americas/src/sub_story/game/animation/animation_14315c5e0.h"
#include "americas/src/sub_story/game/animation/animation_14315f670.h"
#include "americas/src/sub_story/game/task/ai_1436237c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/audio/audio_144ac18b0.h"
#include "americas/src/sub_story/game/audio/audio_144ac1d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ac1f10(struct s_144ac1f10_0 *a1, void *a2)
{
    struct s_1452173e0_0 *v1;
    void *v2;

    if (*(uint32_u *)a2 != 0) {
        sub_1451c3a70();
        v1 = (struct s_1452173e0_0 *)sub_1403004d0(*(uint32_u *)a2);
        if (v1 != NULL) {
            v2 = (void *)sub_144f12500(a1->f0x9c_32);
            if (v2 != NULL) {
                sub_1452173e0(v1, v2, 1, 16); return;
            }
        }
    }
    return;
}

void sub_144ac1f70(uint32_t a1)
{
    struct s_14114f500_0 *v1;

    v1 = (struct s_14114f500_0 *)sub_144f12500(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14114f500(v1, 16); return;
}

int8_t sub_144ac1fa0(struct s_140440d80_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v5, v7;
    float v3, v4, v6;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v1 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    if (0.0025000002f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        v3 = as_f32((uint32_t)sub_140440d80(a1)) - a3;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + v3, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        if (0.1f >= f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7))) {
            return 1;
        }
    }
    return 0;
}

void sub_144ac2080(uint32_t a1)
{
    struct s_14308bdd0_0 *v1;

    v1 = (struct s_14308bdd0_0 *)sub_140d6b730(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    sub_14308bdd0(v1, 1);
    sub_1413948f0(v1, 1); return;
}

struct class_1466cefa0 *class_1466cefa0::ctor(struct s_142842780_1 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466cefa0_vtbl *)((void *)&g_1466cefa0));
    sub_142842780(((struct s_142842780_0 *)(((char *)((void *)this)) + 256)), a2);
    this->f0x130_64 = 0;
    this->f0x138_32 = 0xffffffff;
    this->f0x13c_32 = *(uint32_u *)&g_14abbef40;
    this->f0x140_16 = 1;
    return this;
}

int8_t class_1466cefa0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8d06082b) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_144ac2140(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8d06082b;
    return a2;
}

uint64_t class_1466cefa0::vf31()
{
    void *v1, *v3, *v7;
    struct s_144ac2150_32 *v2;
    uint32_t v4, v6;
    struct s_144ac2150_33 *v5;
    struct s_1400b25e0_0 *v8;
    uint32_t local_24;

    v1 = (void *)this->f0x130_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_144ac2150_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return sub_140c30d70(((struct class_146417b70 *)(this)));
    }
    v3 = (void *)sub_140890620(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1410ff3c0(v3, 0xe4b1cf68, 2, 0);
        sub_1410ff3c0(v3, 0xc9843c43, 2, 0);
    }
    if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(this->f0x108_64))) != 0) {
        sub_144ac1d90(v2, 0);
    }
    sub_144ac1f70(v2->f0x9c_32);
    v4 = v2->f0x9c_32;
    v5 = (struct s_144ac2150_33 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0xe50_8 = v5->f0xe50_8 & 0xf7;
        v6 = v2->f0x9c_32;
    }
    v7 = (void *)sub_144e6ea40(v6);
    if (v7 != NULL) {
        v8 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v7);
        local_24 = 0;
        if ((uint8_t)sub_140140130(v8, 0xfcad1011, &local_24) != 0) {
            sub_1400b25e0(v8, 0xfcad1011);
            sub_1412a8530(v7, 0xfcad1011, local_24, 5000);
        }
        sub_1402191e0(v8, 0xeddee86b);
    }
    if (this->f0x140_8 == 1) {
        this->sub_144ac22a0();
    }
    sub_144ac2340(this);
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

void class_1466cefa0::sub_144ac22a0()
{
    struct s_144ac22a0_32 *v1;
    uint64_t v2, v5, v6;
    struct s_1455ba040_0 *v3;
    uint32_t v4, v7, v8;
    uint8_t local_39;

    v1 = (struct s_144ac22a0_32 *)this->vt->vf132__purecall(this);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(uint32_u *)(v1->f0x8_64 + v5);
        if (v8 != 0) {
            local_39 = 255;
            sub_140ac7480(v3, v8, ((uint64_t)(sub_144ac2370)), this, ((uint64_t)(&local_39)));
            v7 = v1->f0x4_32;
        }
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v6 < v7);
    return;
}

void sub_144ac2340(struct class_1466cefa0 *a1)
{
    if ((int32_t)a1->f0x138_32 < 0) {
        return;
    }
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 312, 0); return;
}

void sub_144ac2370(struct s_144ac2380_0 *a1, uint64_t a2)
{
    sub_144ac2380(a1, a2); return;
}

void sub_144ac2380(struct s_144ac2380_0 *a1, uint32_t a2)
{
    struct s_144ac2380_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v8, v9, v10, v12, v15, v16;
    void *v7, *v14;
    struct class_146600350 *v11;
    struct s_1419fd800_0 *v13;
    uint32_t local_bf4;
    uint8_t local_bf0[258];
    uint8_t local_ae8[228];
    uint8_t local_9c8[176];
    uint8_t local_918[2264];

    if (a1->f0x140_8 != 1) {
        return;
    }
    v1 = (struct s_144ac2380_32 *)VCALL(a1, 132)(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_bf0 = 0;
    *(uint8_t *)&local_bf0[2] = 1;
    *(v256_u *)&local_bf0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_bf0[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_bf0[72] = 0;
    *(v256_u *)&local_bf0[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_bf0[112] = 0;
    *(v256_u *)&local_bf0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_bf0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_bf0[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_bf0[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_bf0[256] = 0;
    sub_144ed0120(local_bf0, 0, ((void *)(a1->f0x110_64)));
    sub_144ed0120(local_bf0, 1, ((void *)(a1->f0x118_64)));
    sub_144ed0150(local_918);
    *(ptr_u *)&local_bf0[120] = local_918;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    local_bf4 = a2;
    v3 = 0;
    v4 = a2;
    v5 = v2;
    do {
        v6 = v1->f0x8_64 + v3 * 24;
        if (*(uint32_u *)v6 != v4) goto continue_b11;
        v7 = (void *)(v6 + 12);
        if (*(uint32_u *)v7 == 0) goto continue_b11;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v6 + 16) + v8;
            v11 = ((struct class_146600350 *)(*(ptr_u *)v10));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_bf0))) == 0) goto continue_144ac24a1;
            }
            v12 = a1->f0x10_64 + 156;
            v13 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)v12);
            if (v13 == NULL) {
                return;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_ae8)));
            *(uint8_t *)&local_ae8[16] = 1;
            *(uint8_t *)&local_ae8[18] = 1;
            *(uint8_t *)&local_ae8[25] = 1;
            sub_1419fd800(v13, ((void *)(v10 + 8)), ((struct s_1408b1e60_1 *)(local_ae8)));
            v14 = (void *)(v10 + 12);
            if (*(uint32_u *)v14 != 0) {
                v15 = sub_144e6ea40(*(uint32_u *)v12);
                if (v15 != 0) {
                    sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v15))))), 0xfcad1011, v14, 0x8000);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_9c8)));
            if (*(uint16_u *)&local_ae8[226] == 0) {
                return;
            }
            v16 = *(uint64_u *)&local_ae8[216];
            if (v16 == 0) {
                return;
            }
            sub_144d9c130(v16);
            return;
        continue_144ac24a1:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < *(uint32_u *)v7);
        v5 = v1->f0x4_32;
        v4 = local_bf4;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}

void class_1466cefa0::ctor_2()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1466cefa0_vtbl *)((void *)&g_1466cefa0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x130_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 304);
    }
    this->f0x130_64 = 0;
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 288)));
    v2 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x110_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 272);
    }
    this->f0x110_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}

void sub_144ac2630(struct class_1466cefa0 *a1)
{
    struct s_144ac2630_33 *v1;
    struct s_14114fe10_0 *v2;
    uint32_t v3, v6, v9, v12, v13, v14, v15, v17;
    uint8_t v4, v5, v7, v10, v11;
    uint64_t v8, v18;
    struct s_144ac2630_39 *v16;
    struct s_1400b25e0_0 *v19;
    uint8_t local_128[44];
    uint8_t local_fc[16];
    uint8_t local_e8[44];
    uint8_t local_b0[44];
    uint8_t local_80[16];
    uint8_t local_70[48];

    v1 = (struct s_144ac2630_33 *)a1->f0x10_64;
    if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(a1->f0x108_64))) != 0) {
        v2 = (struct s_14114fe10_0 *)sub_140890620(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint32_u *)local_80 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_80[12] = 0x1ffff;
            *(uint64_u *)&local_fc[4] = 2;
            *(uint64_u *)&local_80[4] = 0x200000002;
            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_fc = 0xfffffffe;
            sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_b0)), 0xe4b1cf68, local_fc, 0);
            v3 = *(uint32_u *)&local_b0[28] & 0xffffffdf;
            *(uint32_u *)&local_b0[28] = v3;
            *(uint128_t *)local_e8 = *(uint128_u *)local_b0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_b0[16];
                if (v4 != 0) {
                    *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
                } else {
                    sub_1455db994();
                    v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
                    if (v5 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_b0[16];
                *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
            }
            v6 = *(uint32_u *)&local_b0[40];
            *(uint32_u *)&local_e8[28] = v3;
            *(uint32_u *)&local_e8[40] = v6;
            *(uint64_u *)&local_e8[32] = *(uint64_u *)&local_b0[32];
            v7 = (uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_e8)));
            if (v7 != 0) {
                v8 = 0;
            } else {
                *(uint64_u *)&local_fc[8] = 0xe4b1cf6800000001;
                v8 = 1;
            }
            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_fc = 0xfffffffe;
            sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_b0)), 0xc9843c43, local_fc, 0);
            v9 = *(uint32_u *)&local_b0[28] & 0xffffffdf;
            *(uint128_t *)local_e8 = *(uint128_u *)local_b0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_b0[16];
                if (v10 != 0) {
                    *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
                } else {
                    sub_1455db994();
                    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
                    if (v11 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_b0[16];
                *(uint32_u *)&local_e8[24] = *(uint32_u *)&local_b0[24];
            }
            v12 = *(uint32_u *)&local_b0[40];
            *(uint32_u *)&local_e8[28] = v9;
            *(uint32_u *)&local_e8[40] = v12;
            *(uint64_u *)&local_e8[32] = *(uint64_u *)&local_b0[32];
            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_e8))) == 0) {
                v13 = v8 + 1;
                *(uint32_u *)&local_fc[8] = v13;
                *(uint32_u *)(local_128 + ((uint64_t)(uint32_t)v8 << 2) + 56) = 0xc9843c43;
                v14 = v13;
            } else {
                if (v7 != 0) goto L_b21;
                v14 = 1;
            }
            *(ptr_u *)local_e8 = &local_fc[12];
            *(uint32_u *)&local_e8[8] = v14;
            sub_14114fe10(v2, ((struct s_140004ce0_1 *)(local_e8)), 2, ((struct s_14114fe10_3 *)(local_80)));
        L_b21:
            if ((uint8_t)sub_144ef6800(v1->f0x9c_32, 1) != 0) {
                a1->f0x141_8 = 1;
            }
        }
    }
    v15 = v1->f0x9c_32;
    v16 = (struct s_144ac2630_39 *)sub_144fa1860(v15);
    if (v16 == NULL) {
        v17 = v15;
    } else {
        v16->f0xe50_8 = v16->f0xe50_8 | 8;
        v17 = v1->f0x9c_32;
    }
    v18 = sub_144e6ea40(v17);
    if (v18 != 0) {
        v19 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v18)));
        sub_1400b25e0(v19, 0xfcad1011);
        *(uint8_t *)local_e8 = 1;
        sub_140264ac0(v19, 0xeddee86b, local_e8, 0x8000);
    }
    if (a1->f0x140_8 == 1) {
        ((struct class_1466cefa0 *)(a1))->sub_144ac2a60();
    }
    return;
}

void class_1466cefa0::sub_144ac2a60()
{
    struct s_144ac2a60_33 *v1;
    uint64_t v2, v5, v6;
    struct s_1455b9fd0_0 *v3;
    uint32_t v4, v7, v8;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_144ac2a60_33 *)this->vt->vf132__purecall(this);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_41 = 2;
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(uint32_u *)(v1->f0x8_64 + v5);
        if (v8 != 0) {
            local_42 = 255;
            sub_140b715d0(v3, v8, ((uint64_t)(sub_144ac2370)), this, ((uint64_t)(&local_41)), ((uint64_t)(&local_42)));
            v7 = v1->f0x4_32;
        }
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v6 < v7);
    return;
}

void sub_144ac2b40(struct class_1466cefa0 *a1, struct s_1452a2530_0 *a2, struct s_145224ba0_1 *a3)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if ((int32_t)a1->f0x138_32 <= -1) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xa8aec0b;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a3, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 82, ((struct s_14048acc0_3 *)(local_428)), 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 312, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

struct class_1466cf3d0 *class_1466cf3d0::ctor(struct s_142842780_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466cefa0 *)((struct class_1466cefa0 *)this))->ctor(a2);
    this->vt = ((struct class_1466cf3d0_vtbl *)((void *)&g_1466cf3d0));
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 336)));
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 396) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 432)))->ctor_5();
    this->f0x240_64 = 0;
    this->f0x245_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1cb;
    if ((*(uint8_t *)&g_14a955049 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 2048);
    }
    if ((*(uint8_t *)&g_14a9550c9 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 2048);
    }
    return this;
}

struct class_1466cf3d0 *class_1466cf3d0::deleting_dtor(uint32_t a2)
{
    struct s_144ac2c90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1466cf3d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x8d06082b && a2 != 0xd44ac272) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1466cf3d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd44ac272;
    return a2;
}

struct class_1466cf3d0 *class_1466cf3d0::vf4()
{
    struct s_144ac2da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466cf3d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cf3d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466cf3d0 *)(v10))->ctor(((struct s_142842780_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466cf3d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac3620(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_144ac3460(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac3f30(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_144ac36c0(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144ac4500(this);
            } else {
                if (a3 == 1) {
                    return sub_144ac4420(this);
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144ac4150(this);
            }
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466cf3d0::vf28()
{
    struct s_144ac2f00_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    if (this->f0x118_64 == 0) {
        return 1;
    }
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x120_32, this->f0x124_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
            return 1;
        }
        if ((uint8_t)sub_14315f670(((struct s_140014c20_0 *)(local_28)), 0x2c9c4e99) != 0) {
            return 1;
        }
    }
    v1 = (struct s_144ac2f00_32 *)this->f0x10_64;
    sub_142562110(((struct s_14151a4f0_0 *)(this->f0x108_64)), local_28);
    sub_144ac1f10(v1, local_28);
    if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(this->f0x108_64))) != 0) {
        v2 = 0;
    } else {
        sub_144ac2080(v1->f0x9c_32);
        v2 = 0;
    }
    return v2;
}

int32_t class_1466cf3d0::vf29()
{
    this->f0x246_8 = 0;
    return 0;
}

uint64_t class_1466cf3d0::vf31()
{
    struct s_144ac2fc0_32 *v1;
    uint32_t v2, v4, v10;
    uint64_t v3, v6, v11, v12;
    struct s_1402191e0_0 *v5;
    struct s_142234300_0 *v7;
    void *v8;
    struct s_14529f360_0 *v9;
    uint8_t local_49;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_144ac2fc0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = sub_144e6ea40(v2);
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v3)));
            *(uint8_t *)local_38 = 1;
            sub_142842940(((struct s_140006c10_32 *)(this->f0x108_64)), &local_3c);
            sub_140264ac0(v5, local_3c, local_38, 1);
            sub_1402191e0(v5, 0x2575a691);
            sub_1402191e0(v5, 0xbae252e2);
            sub_1402191e0(v5, 0xeddee86b);
            v4 = v1->f0x9c_32;
        }
        v6 = ((uint64_t)(sub_144da6540(v4)));
        if (v6 != 0) {
            sub_142844c20(((struct s_142844c20_0 *)(v6 + 0x2e50)), this->f0x100_64);
        }
        sub_142842940(((struct s_140006c10_32 *)(this->f0x108_64)), &local_40);
        sub_144ac2380(this, local_40);
        if (this->f0x188_64 != 0) {
            v7 = (struct s_142234300_0 *)sub_140a33620(v1, 1);
            if (v7 != NULL) {
                v8 = ((char *)((void *)this)) + 384;
                sub_142234300(v7, ((struct s_142234300_1 *)(v8)));
                *(uint128_t *)v8 = 0;
            }
        }
        if ((uint8_t)sub_1451565c0(this->f0x1f0_32, this->f0x208_32) != 0) {
            v9 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v9 != NULL) {
                sub_1419f18e0(v9, ((struct class_1461bf888 *)(((char *)((void *)this)) + 432)));
                if (this->f0x1f0_32 != -1) {
                    this->f0x1f0_32 = 0xffffffff;
                }
            }
        }
        if (__builtin_expect(!!(this->f0x248_8 == 0), 1)) {
            v10 = this->f0x240_32;
            if (v10 != 0) {
                if ((uint32_t)sub_144dc06d0(v10, *(uint32_u *)&g_14abbef40) >= 1001) {
                    sub_144ac3250(this);
                }
            }
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_38)), this->f0x120_32, this->f0x124_32);
    v11 = *(uint64_u *)&local_38[8];
    local_49 = 0;
    if ((uint8_t)sub_144da3550(v11) == 0) {
        v12 = 0;
    } else {
        sub_140e55a50(((struct s_140014c20_0 *)(local_38)), local_48);
        v12 = *(uint32_u *)local_48;
    }
    *(uint64_u *)local_48 = v12;
    sub_140d8e2d0(0xb383d436, &local_49, local_48, 0, 0);
    return ((struct class_1466cefa0 *)((struct class_1466cefa0 *)this))->vf31();
}

uint64_t sub_144ac31d0(struct s_144ac31d0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)(a2 >> 32) ^ a1->f0x124_32) | (a1->f0x120_32 ^ (uint32_t)a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

int8_t sub_144ac31f0(struct s_144ac31f0_0 *a1, struct s_1454d6430_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x130_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1454d6430(((char *)((void *)a1)) + 304, a2);
    return 1;
}

uint64_t class_1466cf3d0::vf132()
{
    return sub_142842a30(((struct s_140040480_32 *)(this->f0x108_64)));
}

void sub_144ac3250(struct class_1466cf3d0 *a1)
{
    uint64_t v1;
    struct class_1462b03e0 *v2;
    uint32_t v3, v5;
    struct s_144ac3250_32 *v4;
    uint8_t local_d8[180];

    if (a1->f0x24b_8 != 0) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    *(uint128_u *)&local_d8[160] = 0;
    *(uint32_u *)&local_d8[16] = 695;
    *(ptr_u *)local_d8 = (void *)&g_1466d00f0;
    *(uint32_u *)&local_d8[176] = 0x1ffff;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)&local_d8[176] = v3;
    v2->vt->vf1(v2, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    a1->f0x24b_8 = 1;
    return;
}

struct class_1466d00f0 *class_1466d00f0::vf1()
{
    struct class_1466d00f0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_144ac3320_32 *v4;
    struct s_144ac3320_33 *v8;

    v1 = (struct class_1466d00f0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1466d00f0_vtbl *)((void *)&g_1466d0560));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 695;
    v1->vt = ((struct class_1466d00f0_vtbl *)((void *)&g_1466d00f0));
    v1->f0xb0_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb0_32 = v7;
    return v1;
}

struct class_1466d0560 *class_1466d0560::vf1()
{
    struct class_1466d0560 *v1;

    v1 = (struct class_1466d0560 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466d0560_vtbl *)((void *)&g_1466d0560));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 695;
    }
    return v1;
}

int32_t sub_144ac3460(struct class_1466cf3d0 *a1)
{
    struct s_144ac3460_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_144ac3460_33 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_39;
    uint8_t local_38[8];
    uint8_t local_30[16];

    sub_140073530(((struct class_14670d520 *)(local_30)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0 || *(uint32_u *)&local_30[8] == 0) {
        return 1;
    }
    local_39 = 1;
    sub_140e55a50(((struct s_140014c20_0 *)(local_30)), local_38);
    *(uint64_u *)local_38 = *(uint32_u *)local_38;
    sub_140d8e2d0(0xb383d436, &local_39, local_38, 0, 0);
    v1 = (struct s_144ac3460_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 != 0) {
        a1->f0x140_8 = (uint8_t)sub_142844c90(((struct s_142844c90_0 *)(v2 + 0x2e50)));
    }
    sub_140522a80(((struct class_14670d520 *)(local_30)), 0x6f0783f5, v1, 0, 0);
    sub_140522a80(((struct class_14670d520 *)(local_30)), 0x2c9c4e99, ((struct s_1400016d0_33 *)(a1->f0x118_64)), 0, 0);
    sub_140522670(((struct s_140014c20_0 *)(local_30)), 41, 1);
    sub_144ac4f00(a1);
    sub_144ac2630(((struct class_1466cefa0 *)(a1)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v12))->ctor(0xffffffff, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return 0;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t sub_144ac3620(struct class_1466cf3d0 *a1)
{
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return 1;
    }
    if (a1->f0x244_8 == 0) {
        if (a1->f0xd4_f32 >= 1.0f) {
            return 1;
        }
        sub_144ac4e40(a1);
    } else {
        if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_20))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140e555a0(((struct s_140014c20_0 *)(local_20))) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    return 0;
}

int32_t sub_144ac36c0(struct class_1466cf3d0 *a1)
{
    struct s_144ac36c0_33 *v1;
    struct s_144ac36c0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v43, v44, v68, v69;
    void *v33, *v66, *v67;
    uint32_t v36, v38, v64;
    uint64_t v37, v46, v47, v55, v56, v57, v59, v60, v61, v62, v65, v70;
    struct s_140264ac0_0 *v39;
    struct s_144ac36c0_35 *v40;
    struct s_144ac36c0_36 *v41;
    struct s_14529f360_0 *v42;
    struct s_144ac36c0_37 *v45;
    v256_t v48, v49, v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_144ac36c0_38 *v53;
    struct s_144ac36c0_39 *v54;
    struct s_144ac36c0_41 *v58;
    bool v63;
    uint8_t local_a10[16];
    uint8_t local_a00[16];
    uint64_t local_9f0;
    uint8_t local_9e8[64];
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[16];
    uint8_t local_928[16];
    uint8_t local_918[96];
    uint8_t local_8b8[20];
    uint8_t local_898[224];
    uint8_t local_7b8[516];
    uint8_t local_5a8[237];
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_478[144];
    uint8_t local_3e8[48];

    sub_140073530(((struct class_14670d520 *)(local_a00)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a00[8]) == 0) {
        return 1;
    }
    v1 = (struct s_144ac36c0_33 *)a1->f0x10_64;
    v2 = (struct s_144ac36c0_34 *)a1->f0x118_64;
    if ((uint8_t)sub_14088b5a0(((struct s_14088b5a0_0 *)(a1->f0x108_64))) != 0) {
        sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v1, v2);
        return 0;
    }
    *(v256_u *)local_9e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_9e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_9e8 = 0x3f800000;
    *(uint32_u *)&local_9e8[20] = 0x3f800000;
    *(uint32_u *)&local_9e8[40] = 0x3f800000;
    sub_140e2db90(((struct s_140e2db90_0 *)(local_918)));
    if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_a00)), 0x6f0783f5, 0, ((struct s_140e2dbe0_3 *)(local_918)), 1, 1) == 1) {
        sub_14315afb0(local_9e8, local_918, 1);
        sub_1406dd980(((struct class_14670d520 *)(local_a00)), ((struct s_140006c10_32 *)(local_3e8)));
        v3 = *(uint128_t *)local_3e8;
        v4 = *(uint32_u *)&local_3e8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_3e8[32];
        v7 = *(uint128_t *)&local_3e8[16];
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = *(uint32_u *)&local_9e8[8];
        v14 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v15 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v16 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = *(uint32_u *)&local_9e8[24];
        v18 = *(uint32_u *)&local_9e8[40];
        v19 = *(uint32_u *)&local_9e8[56];
        v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v22 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v23 = *(uint32_u *)&local_9e8[4];
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = *(uint32_u *)local_9e8;
        v26 = *(uint32_u *)&local_9e8[16];
        v27 = *(uint32_u *)&local_9e8[20];
        v28 = *(uint32_u *)&local_9e8[32];
        v29 = *(uint32_u *)&local_9e8[36];
        v30 = *(uint32_u *)&local_9e8[48];
        v31 = *(uint32_u *)&local_9e8[52];
        *(uint128_t *)local_9e8 = v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20)));
        *(uint128_t *)&local_9e8[16] = v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        *(uint128_t *)&local_9e8[32] = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        v32 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v7))));
        *(uint128_t *)&local_9e8[48] = v32;
        v33 = ((char *)((void *)v1)) + 112;
        local_948 = *(uint128_t *)v33;
        sub_144dc3790(&local_948, local_3e8);
        v34 = v_fsub32x4(*(uint128_t *)local_3e8, v32);
        v35 = v_fmul32x4(v34, v34);
        if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            v36 = v1->f0x9c_32;
            v37 = sub_144e6ea40(v36);
            if (v37 == 0) {
                v38 = v36;
            } else {
                v39 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v37)));
                *(uint8_t *)local_3e8 = 1;
                sub_140264ac0(v39, 0xeddee86b, local_3e8, 0x8000);
                v38 = v1->f0x9c_32;
            }
            v40 = (struct s_144ac36c0_35 *)sub_144d9f7c0(v38);
            if (v40 != NULL) {
                v41 = (struct s_144ac36c0_36 *)v40->f0x2688_64;
                if (((v41 != NULL) & ((v40->f0x2680_64 != 0) & (v40->f0x2678_64 != 0))) == 1 && v41->f0x30_32 == 2) {
                    sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v40)) + 8144)), 64);
                    v38 = v1->f0x9c_32;
                }
            }
            v42 = (struct s_14529f360_0 *)sub_144dd79f0(v38);
            if (v42 == NULL) {
                sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v1, v2);
                return 0;
            }
            sub_1406dd980(((struct class_14670d520 *)(local_a00)), ((struct s_140006c10_32 *)(local_3e8)));
            v43 = *(uint128_t *)&local_3e8[16];
            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = (struct s_144ac36c0_37 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v45 == NULL) {
                *(uint32_u *)&local_a10[4] = 0x3f000000;
            } else {
                *(uint64_u *)local_a10 = v45->f0x1490_64;
                v46 = v45->f0x1498_64;
                *(uint64_u *)&local_a10[8] = v46;
                if ((uint32_t)(v46 >> 32) != 0) goto L_144ac3b27;
            }
            *(uint64_u *)&local_a10[8] = 0x100000001;
            *(uint32_u *)local_a10 = 0x3f000000;
        L_144ac3b27:
            local_998 = *(uint128_t *)v33;
            sub_144dc3790(&local_998, local_938);
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_7b8))->ctor(((struct s_140007b80_0 *)(local_a10)), local_938);
            *(uint8_t *)&local_5a8[236] = 1;
            *(uint32_u *)&local_5a8[228] = 0x3d4ccccd;
            *(ptr_u *)local_8b8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_898)));
            *(ptr_u *)local_8b8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_898[176] = 0;
            *(uint32_u *)&local_898[180] = 0x3f800000;
            *(uint8_t *)&local_898[192] = 0;
            *(uint64_u *)&local_898[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_898[216] = 0x4234000041a00000;
            *(uint32_u *)&local_8b8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_898)));
            v47 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_898[112] = 0;
            *(uint64_u *)&local_898[136] = v47;
            *(uint64_u *)&local_898[120] = 0;
            *(uint32_u *)&local_898[160] = 0xbf800000;
            *(uint32_u *)&local_898[152] = 0;
            *(uint8_t *)&local_898[176] = 0;
            *(uint8_t *)&local_898[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_8b8)), 1);
            local_9a8 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
            sub_14125bef0(((struct class_1466e16d8 *)(local_8b8)), &local_9a8);
            sub_14092a020(((struct class_1466e16d8 *)(local_8b8)), 0.0f);
            *(uint32_u *)&local_7b8[512] = *(uint32_u *)&local_8b8[16];
            sub_140792d60(((struct class_1464029b0 *)(local_5a8)), ((struct s_140792d60_1 *)(local_898)));
            v48 = *(v256_u *)&local_898[132];
            v49 = *(v256_u *)&local_898[176];
            v50 = *(v256_u *)&local_898[192];
            *(v256_u *)&local_5a8[112] = *(v256_u *)&local_898[112];
            *(v256_u *)&local_5a8[132] = v48;
            *(v256_u *)&local_5a8[176] = v49;
            *(v256_u *)&local_5a8[192] = v50;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_9(((struct s_1411f3b50_1 *)(local_7b8)));
            sub_140f20540(v42, ((struct class_1461bf888 *)(local_478)), ((struct class_14641c458 *)(local_3e8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 432)), ((struct class_1461bf888 *)(local_478)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->dtor();
            *(ptr_u *)local_7b8 = (void *)&g_1466e5460;
            v51 = (struct s_1450cb0e0_0 *)local_4a0;
            if (v51 != NULL) {
                sub_1450cb0e0(v51, &local_4a0);
            }
            local_4a0 = 0;
            v52 = (struct s_1450cb0e0_0 *)local_4a8;
            if (v52 == NULL) {
                sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v1, v2);
                return 0;
            }
            sub_1450cb0e0(v52, &local_4a8);
            sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v1, v2);
            return 0;
        }
    }
    v53 = (struct s_144ac36c0_38 *)sub_144e63d10(v1->f0x9c_32);
    v54 = (struct s_144ac36c0_39 *)sub_144e63d10(v2->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v53 == NULL) {
        v55 = 0;
    } else if (v54 == NULL || (v53->f0x238_32 & 0x1000000) == 0) {
        v55 = 0;
    } else if ((v54->f0x23b_8 & 1) != 0) {
        if ((v53->f0xb79_8 & 8) != 0) {
            v56 = ((uint64_t)(sub_1450021b0(v53->f0x688_64)));
        } else {
            v56 = 0;
        }
        if ((v54->f0xb79_8 & 8) != 0) {
            v57 = ((uint64_t)(sub_1450021b0(v54->f0x688_64)));
        } else {
            v57 = 0;
        }
        v55 = (uint32_t)(v56 == v57) << 7;
    } else {
        v55 = 0;
    }
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v59 = v58->f0x20_64;
    for (;;) {
        if ((uint32_t)v59 == 0x1fffe) break;
        v60 = (uint64_t)(uint32_t)v59 << 2;
        v61 = (*(uint32_u *)(v58->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000);
        v62 = atomic_cas64((uint64_t)&v58->f0x20_64, v59, v61);
        v63 = v59 == v62;
        if (v59 == v62) {
            v64 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
            v65 = v58->f0x28_64 + v60;
            *(uint32_u *)v65 = *(uint32_u *)v65 | v58->f0x30_32;
            v66 = (void *)v58->f0x0_64;
            if (v66 == NULL) break;
            v67 = ((char *)(v66)) + v58->f0x8_32 * (uint32_t)v59;
            if (v58->f0x18_64 != 0) {
                sub_14004c030(v58, v67);
            }
            *(uint32_u *)local_928 = 0x3f800000;
            *(uint64_u *)&local_928[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_928)), 1.0f);
            *(uint32_u *)&local_928[4] = 0x3f000000;
            v69 = *(uint64_u *)&local_928[8];
            v68 = *(uint64_u *)local_928;
            local_9f0 = v55;
            local_958 = v68;
            v70 = a1->f0x120_64;
            local_978 = 0x3f000000bf800000;
            local_968 = v69;
            local_988 = 0x500000002;
            ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v67))->deleting_dtor(v70, 0x6f0783f5, &local_9f0, ((uint64_t)(&local_958)), ((uint64_t)(&local_968)), ((uint64_t)(&local_978)), ((uint64_t)(&local_988)), 0xffffffff, 0, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v67)), 0);
            sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v1, v2);
            return 0;
        }
        v59 = v63 ? v59 : v62;
    }
    __trap("bp");
}

int32_t sub_144ac3f30(struct class_1466cf3d0 *a1)
{
    uint64_t v1;
    uint8_t v2, v17;
    uint32_t v3, v7, v10, v18;
    struct s_14529f360_0 *v4;
    void *v5;
    struct s_144ac3f30_33 *v6;
    uint128_t v8, v11, v14, v16;
    struct s_144ac3f30_34 *v9;
    float v12, v13, v15;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    sub_140073530(((struct class_14670d520 *)(local_78)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_78[8]) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14315b380(((struct s_140014c20_0 *)(local_78))) == 0 && (a1->f0x245_8 != 0 || a1->f0x247_8 == 1)) {
        v1 = sub_1451565c0(a1->f0x1f0_32, a1->f0x208_32);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            v3 = *(uint32_u *)(a1->f0x10_64 + 156);
            v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
            if (v4 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 432))) == 0), 1)) {
                    v5 = (void *)sub_144d9f7c0(v3);
                    if (v5 == NULL) {
                        v2 = 0;
                    } else if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(((char *)(v5)) + 8144))) == 0) {
                        v2 = 0;
                    } else {
                        v6 = (struct s_144ac3f30_33 *)sub_145033e90(v5);
                        local_58 = *(uint128_t *)v6;
                        v7 = v6->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
                        v9 = (struct s_144ac3f30_34 *)sub_144ecfea0(v5);
                        local_68 = *(uint128_t *)v9;
                        v10 = v9->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v10, 1,   &v11);
                        v12 = as_f32((uint32_t)v8) - as_f32((uint32_t)v11);
                        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v14 = fmodf(v13 + v12, 6.2831855f);
                        v15 = as_f32((uint32_t)v14) - v13;
                        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
                        v2 = 0.7853982f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16));
                    }
                }
            }
        }
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v17 = v2;
        } else {
            v17 = a1->f0xca_8 & v2;
        }
        if (v17 != 0) {
            sub_140e26350(((struct class_14670d520 *)(local_78)));
            if (a1->f0x1f0_32 != -1) {
                a1->f0x1f0_32 = 0xffffffff;
            }
        }
    }
    if (a1->f0xd4_f32 >= 5.0f) {
        v18 = 1;
    } else if (a1->f0x130_64 == 0) {
        v18 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v18 = 0;
    }
    return v18;
}

void sub_144ac4150(struct class_1466cf3d0 *a1)
{
    struct s_144ac4150_32 *v1;
    struct s_1452dfc40_1 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    int32_t v5, v7;
    void *v6;
    uint32_t v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_144ac4150_32 *)a1->f0x10_64;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x130_64)), 0);
    if (a1->f0x130_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfc40_1 *)a1->f0x130_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 304);
        }
        a1->f0x130_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(a1->f0x108_64))) != 0) {
        sub_144ac1d90(v1, 1);
    }
    sub_144ac48b0(a1);
    if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            *(uint8_t *)local_28 = 1;
            sub_140264ac0(v4, 0xfaf5b425, local_28, 2);
        }
    }
    sub_144ac2340(((struct class_1466cefa0 *)(a1)));
    if (a1->f0x248_8 != 1) {
        if (__builtin_expect(!!(a1->f0x1a8_32 == 0), 1)) {
            sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x120_32, a1->f0x124_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
                sub_14315c5e0(((struct class_14670d520 *)(local_28)), &local_2c);
                v5 = local_2c;
                if (v5 > 582892557) {
                    if (__builtin_expect(!!(v5 > 1452441615), 0)) {
                        if (v5 != 2087418324 && v5 != 1452441616) goto L_b40;
                    } else if (v5 != 582892558 && v5 != 725761787) goto L_b40;
                } else if (v5 > -710545762) {
                    if (v5 != -710545761 && v5 != -524863565) goto L_b40;
                } else if (v5 != -1981831710 && v5 != -758122297) goto L_b40;
                sub_144ac3250(a1);
                a1->f0x1a8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    L_b40:
        if (a1->f0x188_64 == 0) {
            v6 = (void *)sub_140a33620(v1, 1);
            if (v6 != NULL) {
                *(uint128_t *)&a1->f0x180_64 = 0;
                sub_144ac4e30(a1, ((char *)((void *)a1)) + 392);
                a1->f0x180_64 = (uint64_t)a1;
                sub_1422342f0(v6, ((struct s_145a68f30_1 *)(((char *)((void *)a1)) + 384)));
            }
        }
    } else {
        a1->f0x24a_8 = 0;
        sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x120_32, a1->f0x124_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
            sub_14315c5e0(((struct class_14670d520 *)(local_28)), &local_2c);
            v7 = local_2c;
            if (v7 > -343405642) {
                if (v7 != -343405641 && v7 != 2016420293 && v7 != 1617138412) {
                    v8 = v7;
                    goto L_b24;
                }
            } else if (v7 != -1817208669 && v7 != -757079929 && v7 != -499998260) {
                v8 = v7;
                goto L_b24;
            }
            sub_144ac3250(a1);
            a1->f0x24a_8 = 1;
            v8 = local_2c;
        L_b24:
            if (v8 == 0x6a11fb47 || v8 == 0xee8d78bc) {
                a1->f0x1a8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    if (a1->f0x240_32 == 0) {
        a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_144ac4420(struct class_1466cf3d0 *a1)
{
    struct s_144ac4420_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    struct s_1413b7360_0 *v4;
    uint8_t local_19;

    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                v1 = (struct s_144ac4420_32 *)a1->f0x10_64;
                if (a1->f0x12a_8 != 0 && a1->f0x128_16 != 0) {
                    v2 = sub_144e6ea40(v1->f0x9c_32);
                    if (v2 != 0) {
                        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
                        local_19 = (uint8_t)sub_144ac4560(a1);
                        sub_140264ac0(v3, 0x1318b545, &local_19, 2);
                    }
                }
                sub_144ac4680(a1);
                v4 = (struct s_1413b7360_0 *)sub_144e63d10(v1->f0x9c_32);
                if (v4 != NULL) {
                    sub_1413b7360(v4, ((struct s_1400016d0_33 *)(a1->f0x118_64)), 2, 0x448e27f4);
                }
                sub_144ac4780(a1);
                return 0;
            }
        }
    }
    if (a1->f0x130_64 == 0) {
        return 1;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return 0;
}

void sub_144ac4500(struct class_1466cf3d0 *a1)
{
    sub_144ac4510(a1); return;
}

void sub_144ac4510(struct class_1466cf3d0 *a1)
{
    struct s_144ac4510_33 *v1;
    uint64_t v2;

    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 336)));
    v1 = (struct s_144ac4510_33 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ffea40(v1->f0x54_32);
    sub_140b042a0((uint16_t)v1->f0x10_32, (uint8_t)v2); return;
}

int8_t sub_144ac4560(struct class_1466cf3d0 *a1)
{
    struct s_144ac4560_32 *v1;
    uint32_t v2;
    struct s_142842980_0 *v3;
    float v4;
    uint64_t v5, v6, v9;
    struct s_144ac4560_34 *v7;
    struct s_14014da20_0 *v8;
    uint64_t local_30;

    v1 = (struct s_144ac4560_32 *)sub_145071880();
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, a1->f0x128_16, a1->f0x12a_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v2) == 0 && a1->f0x246_8 != 1) {
        return 0;
    }
    v3 = (struct s_142842980_0 *)a1->f0x108_64;
    if (as_f32((uint32_t)sub_142842980(v3)) > 0.0f) {
        v4 = a1->f0xd4_f32;
        if (v4 > as_f32((uint32_t)sub_142842980(v3))) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ac4ad0(a1) != 0) {
        return 0;
    }
    v5 = sub_1428429f0(((struct s_140007340_32 *)(a1->f0x108_64)));
    if ((uint8_t)v5 == 0) {
        return 1;
    }
    v6 = a1->f0x118_64;
    v7 = (struct s_144ac4560_34 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != NULL) {
        v8 = (struct s_14014da20_0 *)v7->f0x10e8_64;
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_14501bb00(v8, 0, 0)));
            return (v9 == v6) & ((v6 != 0) & (v9 != 0));
        }
    }
    v9 = 0;
    return (v9 == v6) & ((v6 != 0) & (v9 != 0));
}

void sub_144ac4680(struct class_1466cf3d0 *a1)
{
    struct s_144ac4680_32 *v1;
    void *v2;
    uint128_t v3;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((uint8_t)sub_142842a10(((struct s_14088b5a0_0 *)(a1->f0x108_64))) != 0) {
        if (__builtin_expect(!!(a1->f0x170_16 > 2047), 0)) {
            sub_144ac48b0(a1); return;
        }
        v1 = (struct s_144ac4680_32 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 336;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_58);
        v3 = atan2f(v1->f0x44_32, v1->f0x54_32);
        local_6c = 0;
        sub_144ac49e0(a1, local_58, &local_6c);
        sub_14067fcb0(((struct s_14067fcb0_0 *)(v2)), v1, local_58, v3, 0, 16, a1->f0xd8_32, local_6c);
    }
    return;
}

void sub_144ac4780(struct class_1466cf3d0 *a1)
{
    uint32_t v1, v2, v8, v9;
    uint64_t v3, v7;
    bool v4;
    uint8_t v5, v10;
    struct s_140066b50_0 *v6;
    uint8_t local_2a;
    uint8_t local_29;

    if (a1->f0x248_8 != 0) {
        return;
    }
    v1 = a1->f0x1a8_32;
    v2 = v1 == 0 ? v1 : *(uint32_u *)&g_14abbef40 - v1;
    v3 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = v3 == 0;
    if (v4) {
        if (a1->f0x249_8 != 0) {
            v5 = 1;
        } else {
            v5 = a1->f0x24c_32;
        }
        local_29 = v5;
        if (v2 >= 3000) {
            local_2a = 1;
            return;
        }
        v6 = NULL;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
        v7 = sub_140066b50(v6, 0xbe5eeb88);
        if (a1->f0x249_8 != 0) {
            v8 = 1;
        } else {
            v8 = a1->f0x24c_32;
        }
        v9 = (uint8_t)v7 != 0 ? 1 : v8;
        local_29 = v9;
        if (v2 >= 3000) {
            local_2a = 1;
            goto L_b17;
        }
        v5 = v9;
    }
    if (v2 == 0) {
        local_2a = 0;
        if (v4 || (v5 & 1) == 0) {
            return;
        }
    } else {
        v10 = (v5 | a1->f0x141_8) & 1;
        local_2a = v10;
        if (v10 == 0) {
            return;
        }
        if (v3 == 0) {
            return;
        }
    }
L_b17:
    sub_140264ac0(v6, 0x2575a691, &local_29, 0x8000);
    sub_140264ac0(v6, 0xbae252e2, &local_2a, 0x8000);
    return;
}

void sub_144ac48b0(struct class_1466cf3d0 *a1)
{
    struct s_144ac48b0_32 *v1;
    void *v2;
    uint128_t v3;
    struct s_144ac48b0_33 *v4;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((uint8_t)sub_142842a10(((struct s_14088b5a0_0 *)(a1->f0x108_64))) == 0) {
        return;
    }
    if (a1->f0x170_16 > 2047) {
        v1 = (struct s_144ac48b0_32 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 336;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_58);
        v3 = atan2f(v1->f0x44_32, v1->f0x54_32);
        local_6c = 0;
        sub_144ac49e0(a1, local_58, &local_6c);
        sub_140681030(((struct s_14067fcb0_0 *)(v2)), v1, local_58, v3, 0, 16, a1->f0xd8_32, local_6c);
        a1->f0x174_32 = 500;
        v4 = (struct s_144ac48b0_33 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL) {
            sub_140b042a0((uint16_t)v4->f0x10_32, 1); return;
        }
    } else {
        a1->f0x174_32 = 500;
    }
    return;
}

void sub_144ac49e0(struct class_1466cf3d0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_68);
    *(uint128_t *)a2 = local_68;
    *(uint32_u *)a3 = 0;
    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v2 = local_68;
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fmul32x4(v4, v4);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(float_u *)a3 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v6), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32))) * 0.5f;
    }
    return;
}

int8_t sub_144ac4ad0(struct class_1466cf3d0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1436237c0(&local_8c) != 0) {
        local_78 = *(uint128_t *)(a1->f0x118_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, &local_68);
        v1 = local_8c;
        v2 = v_fsub32x4(local_58, local_68);
        v3 = cosf(v1);
        v4 = sinf(v1);
        v5 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (-0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_144ac4c10(struct s_144ac4c10_0 *a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5)
{
    float v1;
    bool v2;
    struct s_1450718c0_0 *v3;
    struct s_144ac4c10_32 *v4;
    uint32_t v5, v7, v11, v15;
    uint64_t v6, v8, v9, v10, v12, v13, v14, v16, v17;
    uint8_t local_d8[48];
    uint8_t local_a8[8];

    if (__builtin_expect(!!(a4 == 0.0f), 1)) {
        return;
    }
    v1 = as_f32(a5);
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return;
    }
    if (a1->f0x249_8 != 0) {
        return;
    }
    v3 = (struct s_1450718c0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144ac4c10_32 *)sub_1450718b0(v3, 1);
    if (v4 == NULL) {
        return;
    }
    v5 = a2 >> 8;
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x3290_16, v4->f0x3292_8);
    v6 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8)));
    if (*(uint8_t *)(v6 + 69) == 1 && (*(uint8_t *)(v6 + 70) & 1) == 0) {
        *(uint64_u *)local_a8 = 32;
        sub_1452466e0(v4, v4->f0x3290_16, v4->f0x3292_8, ((struct s_140001550_33 *)(local_a8)));
        v7 = *(uint32_u *)&local_a8[4];
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(local_d8 + v9 + 56) == v5) {
                    return;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2a6c_16, v4->f0x2a6e_8);
    v10 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8)));
    if (*(uint8_t *)(v10 + 69) == 1 && (*(uint8_t *)(v10 + 70) & 1) == 0) {
        *(uint64_u *)local_a8 = 32;
        sub_1452466e0(v4, v4->f0x2a6c_16, v4->f0x2a6e_8, ((struct s_140001550_33 *)(local_a8)));
        v11 = *(uint32_u *)&local_a8[4];
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(local_d8 + v13 + 56) == v5) {
                    return;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2a68_16, v4->f0x2a6a_8);
    v14 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8)));
    if (*(uint8_t *)(v14 + 69) != 1 || (*(uint8_t *)(v14 + 70) & 1) != 0) {
        a1->f0x249_8 = 1;
        return;
    }
    *(uint64_u *)local_a8 = 32;
    sub_1452466e0(v4, v4->f0x2a68_16, v4->f0x2a6a_8, ((struct s_140001550_33 *)(local_a8)));
    v15 = *(uint32_u *)&local_a8[4];
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 2;
        v17 = 0;
        do {
            if (*(uint32_u *)(local_d8 + v17 + 56) == v5) {
                return;
            }
            v17 = v17 + 4;
        } while (v16 != v17);
    }
    a1->f0x249_8 = 1;
    return;
}

struct class_1466cf3d0 *sub_144ac4e30(struct class_1466cf3d0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144ac4c10;
    return a1;
}

void sub_144ac4e40(struct class_1466cf3d0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144ac4e90;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_144ac4e90(void *a1)
{
    struct s_144ac4e90_32 *v1;
    uint32_t v2, v5;
    struct s_144ac4e90_34 *v3;
    struct s_144ac4e90_35 *v4;

    v1 = ((struct s_144ac4e90_32 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = *(uint32_u *)(v1->f0x118_64 + 156);
    v3 = (struct s_144ac4e90_34 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144ac4e90_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 460);
    if (v4 != NULL) {
        v5 = v4->f0x13c_32;
        if (v5 == v1->f0x13c_32) {
            v1->f0x244_8 = 1;
            return v5;
        }
    }
    v3 = (struct s_144ac4e90_34 *)sub_144e371c0(v2);
    *(uint8_t *)(((char *)((void *)v3)) + 98) = 1;
    return (uint64_t)v3;
}

uint64_t sub_144ac4f00(struct class_1466cf3d0 *a1)
{
    struct s_144ac4f00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466cf800 *)((struct class_1466cf800 *)v10))->ctor(((struct s_142842780_1 *)(((char *)((void *)a1)) + 256)), a1->f0x13c_32, a1->f0x140_8);
            v11 = sub_144ac4fe0(a1, ((struct class_1466cf800 *)(v10)));
            if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                return VCALL(v10, 0)(v10, 1);
            }
            return v11;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_144ac4fe0(struct class_1466cf3d0 *a1, struct class_1466cf800 *a2)
{
    struct class_146216120 *v1;
    uint128_t v2;
    uint8_t local_68[60];

    v1 = (struct class_146216120 *)sub_140871a00();
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v2;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v1))->ctor(1, ((struct s_1400016d0_33 *)(a2)), 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
    sub_140871790(*(uint32_u *)(a1->f0x118_64 + 156), v1);
    return v1 != NULL;
}

struct class_1466cf800 *class_1466cf800::ctor(struct s_142842780_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466cefa0 *)((struct class_1466cefa0 *)this))->ctor(a2);
    this->vt = ((struct class_1466cf800_vtbl *)((void *)&g_1466cf800));
    this->f0x148_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 336)))->ctor_5();
    this->f0x1e0_32 = 1;
    this->f0x13c_32 = a3;
    this->f0x140_8 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1cc;
    if ((*(uint8_t *)&g_14a955049 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 4096);
    }
    if ((*(uint8_t *)&g_14a9550c9 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 4096);
    }
    return this;
}

struct class_1466cf800 *class_1466cf800::deleting_dtor(uint32_t a2)
{
    struct s_144ac51b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1466cf800__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x8d06082b && a2 != 0x70b43f3f) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1466cf800__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x70b43f3f;
    return a2;
}

struct class_1466cf800 *class_1466cf800::vf4()
{
    struct s_144ac52c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466cf800 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cf800 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466cf800 *)(v10))->ctor(((struct s_142842780_1 *)(((char *)((void *)this)) + 256)), this->f0x13c_32, this->f0x140_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466cf800::vf20()
{
    uint64_t rdi;
    int32_t v1, v2;
    struct s_144ac5370_33 *v3;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 - 1 > 1), 0)) {
        if (v1 == 4) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if (this->f0x1e2_8 != 0) {
                return v2;
            }
            if ((uint8_t)sub_144ac6540(this) != 0) {
                return v2;
            }
            sub_144ac6720(this);
        }
    } else {
        if ((uint8_t)sub_144ac6870(this) == 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v3 = (struct s_144ac5370_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v3 != NULL) {
            v3->f0x62_8 = 1;
        }
    }
    return 0;
}

int32_t class_1466cf800::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac5940(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144ac5830(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144ac5c90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144ac59b0(this);
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_144ac5c90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac5cd0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac5e80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac5d90(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac6290(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144ac5ed0(this);
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144ac6430(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac6380(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466cf800::vf28()
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_144ac5540_32 *v2;
    struct s_144ac5540_33 *v7;
    uint128_t v8, v10;
    struct s_144ac5540_34 *v9;
    uint64_t v11;
    struct s_140264ac0_0 *v12;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (this->f0x110_64 == 0) {
        v1 = 1;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_98)), this->f0x120_32, this->f0x124_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
            return 1;
        }
        v2 = (struct s_144ac5540_32 *)this->f0x10_64;
        if ((uint8_t)sub_14315f670(((struct s_140014c20_0 *)(local_98)), 0x6f0783f5) != 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            v4 = this->f0x148_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (uint32_t)sub_142842990(((struct s_140105560_49 *)(this->f0x108_64))) + v3;
                this->f0x148_32 = v6;
                v5 = v6;
            }
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, local_a8);
            v7 = (struct s_144ac5540_33 *)this->f0x110_64;
            local_88 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
            if (__builtin_expect(!!(v5 > v3), 0)) {
                v9 = (struct s_144ac5540_34 *)sub_144d9f7c0(v7->f0x9c_32);
                if (v9 != NULL && (int8_t)v9->f0xf45_8 < 0) {
                    this->f0x148_32 = v3;
                    v5 = v3;
                    goto L_b13;
                }
            }
            v10 = v_fmul32x4(v8, v8);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 4.0f)) {
                if (v5 > v3) goto L_144ac56b9;
            }
        L_b13:
            v11 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
            if (v11 != 0) {
                v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v11)));
                *(uint8_t *)local_a8 = 1;
                sub_140264ac0(v12, 0xab17daf7, local_a8, 2);
                v5 = this->f0x148_32;
            }
            if (v5 + 3000 < v3) {
                return 1;
            }
        }
    L_144ac56b9:
        sub_142562110(((struct s_14151a4f0_0 *)(this->f0x108_64)), local_a8);
        sub_144ac1f10(v2, local_a8);
        if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(this->f0x108_64))) != 0) {
            v1 = 0;
        } else {
            sub_144ac2080(v2->f0x9c_32);
            v1 = 0;
        }
    }
    return v1;
}

uint64_t class_1466cf800::vf31()
{
    struct s_144ac5720_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    if (this->f0x1e1_8 == 1) {
        sub_144ac57e0(*(uint32_u *)(this->f0x10_64 + 156), 0);
    }
    v1 = (struct s_144ac5720_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
            local_29 = 1;
            sub_142842960(((struct s_140003340_34 *)(this->f0x108_64)), &local_24);
            sub_140264ac0(v3, local_24, &local_29, 1);
        }
        sub_142842960(((struct s_140003340_34 *)(this->f0x108_64)), &local_28);
        sub_144ac2380(((struct class_1466cf3d0 *)(this)), local_28);
    }
    return ((struct class_1466cefa0 *)((struct class_1466cefa0 *)this))->vf31();
}

uint64_t class_1466cf800::vf132()
{
    return sub_142842a90(((struct s_140040480_32 *)(this->f0x108_64)));
}

uint64_t sub_144ac57e0(uint32_t a1, uint8_t a2)
{
    struct s_144ac57e0_32 *v1;
    struct s_144ac57e0_33 *v2;

    v1 = (struct s_144ac57e0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144ac57e0_33 *)v1->f0x1dc0_64;
        if (v2 != NULL) {
            v1 = (struct s_144ac57e0_32 *)VCALL(v2, 0)(v2, 0x918dbd5a);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return sub_142fd77f0(((struct s_1400778c0_32 *)(v2)), a2, 1);
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144ac5830(struct class_1466cf800 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_144ac5830_32 *v2;
    uint64_t v3;
    struct s_144ac5830_33 *v4;
    struct s_140e2d750_1 *v5;
    uint8_t local_78[16];
    uint8_t local_68[72];

    sub_140073530(((struct class_14670d520 *)(local_78)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_78[8]) == 0) {
        return 1;
    }
    v1 = (struct s_145224ba0_1 *)a1->f0x110_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_144ac5830_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1406ceb60(v2->f0x9c_32) != 0) {
        a1->f0x1e1_8 = 1;
        sub_144ac57e0(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    }
    v3 = sub_142842a00(((struct s_14088b5a0_0 *)(a1->f0x108_64)));
    sub_144ac18b0(v1, v2, local_68, (uint8_t)v3);
    sub_140e2c600(((struct class_14670d520 *)(local_78)), ((struct s_140118050_0 *)(local_68)));
    v4 = (struct s_144ac5830_33 *)sub_144e63d10(v2->f0x9c_32);
    if (v4 != NULL && (v4->f0xb79_8 & 8) != 0) {
        v5 = (struct s_140e2d750_1 *)sub_1450021b0(v4->f0x688_64);
        if (v5 != NULL) {
            sub_140e2d750(((struct s_140014c20_0 *)(local_78)), v5, 0xffffffff);
        }
    }
    sub_144ac2b40(((struct class_1466cefa0 *)(a1)), v2, v1);
    sub_144ac2630(((struct class_1466cefa0 *)(a1)));
    return 0;
}

int32_t sub_144ac5940(struct class_1466cf800 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (!(v1 == 0)) {
        v3 = (void *)(v1 + 8144);
        if ((uint8_t)sub_145126de0(((struct s_140030170_0 *)(v3))) != 0) {
            v4 = 2;
        } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141445f30)(v3, 2)   == 0) {
            v4 = 1;
        } else {
            v4 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ac6540)(a1, 1)   + 3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_144ac59b0(struct class_1466cf800 *a1)
{
    uint64_t v1, v16, v17;
    struct s_14529f360_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_144ac59b0_33 *v15;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_7d8[16];
    uint8_t local_7c8[16];
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint64_t local_798;
    uint8_t local_5a8[20];
    uint8_t local_588[237];
    uint64_t local_488;
    uint64_t local_480;
    uint8_t local_458[144];
    uint8_t local_3c8[48];

    sub_140073530(((struct class_14670d520 *)(local_7c8)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_7c8[8]) == 0) {
        return 1;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return 1;
    }
    sub_1406dd980(((struct class_14670d520 *)(local_7c8)), ((struct s_140006c10_32 *)(local_3c8)));
    v3 = *(uint128_t *)local_3c8;
    v4 = *(uint32_u *)&local_3c8[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_3c8[16];
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7)), v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_3c8[32]);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v6);
    v15 = (struct s_144ac59b0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v15 == NULL) {
        *(uint32_u *)&local_7d8[4] = 0x3f000000;
    } else {
        *(uint64_u *)local_7d8 = v15->f0x1490_64;
        v16 = v15->f0x1498_64;
        *(uint64_u *)&local_7d8[8] = v16;
        if ((uint32_t)(v16 >> 32) != 0) goto L_144ac5b0b;
    }
    *(uint64_u *)&local_7d8[8] = 0x100000001;
    *(uint32_u *)local_7d8 = 0x3f000000;
L_144ac5b0b:
    local_7a8 = v14;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_798))->ctor(((struct s_140007b80_0 *)(local_7d8)), &local_7a8);
    *(uint8_t *)&local_588[236] = 1;
    *(uint32_u *)&local_588[228] = 0x3d4ccccd;
    *(uint32_u *)&local_5a8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_588)));
    *(uint8_t *)&local_588[112] = 0;
    v17 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_588[136] = v17;
    *(uint64_u *)&local_588[120] = 0;
    *(uint32_u *)&local_588[160] = 0xbf800000;
    *(uint32_u *)&local_588[152] = 0;
    *(uint8_t *)&local_588[176] = 0;
    *(uint8_t *)&local_588[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_5a8)), 1);
    local_7b8 = v_fadd32x4(v14, v12);
    sub_14125bef0(((struct class_1466e16d8 *)(local_5a8)), &local_7b8);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_9(((struct s_1411f3b50_1 *)(&local_798)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_458)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    local_798 = (uint64_t)&g_1466e5460;
    v18 = (struct s_1450cb0e0_0 *)local_480;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_480);
    }
    local_480 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_488;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_488);
    }
    return 0;
}

void sub_144ac5c90(struct class_1466cf800 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144ac6870(a1) == 0) {
        return;
    }
    v1 = (uint32_t)(uint8_t)sub_144ac6540(a1) + 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144ac5cd0(struct class_1466cf800 *a1)
{
    struct s_144ac5cd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v10))->ctor(0xffffffff, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144ac5d90(struct class_1466cf800 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_140264ac0_0 *v2;
    struct s_144ac5d90_33 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_11;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_11 = 1;
        sub_140264ac0(v2, 0xb132d23f, &local_11, 1);
    }
    sub_144ac6720(a1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v12))->ctor(0xffffffff, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t sub_144ac5e80(struct class_1466cf800 *a1)
{
    uint64_t v1;

    if (a1->f0x1e0_8 != 1) {
        return 1;
    }
    if (a1->f0x130_64 == 0) {
        if ((uint8_t)sub_144ac6540(a1) == 0) {
            sub_144ac6780(a1);
            return 0;
        }
        v1 = 4;
    } else {
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

int32_t sub_144ac5ed0(struct class_1466cf800 *a1)
{
    struct s_144ac5ed0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v13, *v24, *v25, *v26;
    uint64_t v14, v17, v18, v19, v20, v23;
    struct class_1465c1168 *v15;
    struct s_144ac5ed0_33 *v16;
    bool v21;
    uint32_t v22;
    v256_t v27;
    uint128_t local_678;
    uint8_t local_668[16];
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[756];
    uint8_t local_2d8[20];
    uint8_t local_2b8[164];
    uint8_t local_208[84];
    uint8_t local_1a8[180];
    uint8_t local_e8[144];

    v1 = (struct s_144ac5ed0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_648 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_648, &local_678);
        sub_140073530(((struct class_14670d520 *)(local_668)), a1->f0x120_32, a1->f0x124_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_668[8]) == 0) {
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            sub_1406dd980(((struct class_14670d520 *)(local_668)), ((struct s_140006c10_32 *)(local_638)));
            v4 = *(uint128_t *)local_638;
            v5 = *(uint32_u *)&local_638[12];
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = v_fadd32x4(v4, v4);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v3 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7)), v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_638[32]);
        }
        v12 = v_fadd32x4(v3, local_678);
        v13 = (void *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8144);
        sub_1409d4f50(((struct s_140030170_0 *)(v13)), 64);
        ((void (*)(FD_ANYARGS))sub_140a00ca0)(v13, 64);
        ((void (*)(FD_ANYARGS))sub_140bd3520)(v13, 64);
        *(ptr_u *)local_2d8 = (void *)&g_1466e16e8;
        ((struct s_14087ac50_0 * (*)(FD_ANYARGS))sub_14087ac50)(local_2b8, 64);
        *(ptr_u *)local_2d8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_2d8[16] = 0x471c4000;
        ((int32_t (*)(FD_ANYARGS))sub_1411f2c10)(local_2b8, 64);
        v14 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_2b8[112] = 0;
        *(uint64_u *)&local_2b8[136] = v14;
        *(uint64_u *)&local_2b8[120] = 0;
        *(uint32_u *)&local_2b8[160] = 0xbf800000;
        *(uint32_u *)&local_2b8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_2d8)), 0);
        local_658 = v12;
        sub_14125bef0(((struct class_1466e16d8 *)(local_2d8)), &local_658);
        sub_14087ac80(((struct class_1466e16d8 *)(local_2d8)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_2d8)), 0.0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_208))->ctor(((struct s_140003340_34 *)(local_2d8)), 0xffffffff);
        *(uint8_t *)&local_208[49] = 0;
        *(uint32_u *)&local_208[60] = 2;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_638))->ctor_3();
        v15 = ((struct class_1465c1168 *)(*(ptr_u *)&local_638[72]));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v15->vt->vf0_deleting_dtor(v15, 1);
            *(uint64_u *)&local_638[72] = 0;
        }
        if (*(uint32_u *)&local_638[752] != 2) {
            *(uint32_u *)&local_638[752] = 2;
        }
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0xfffffe) break;
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (__builtin_expect(!!(v17 == v20), 0)) {
                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v23 = v16->f0x28_64 + v18;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                v24 = (void *)v16->f0x0_64;
                if (v24 == NULL) break;
                v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v25);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v25))->ctor();
                *(ptr_u *)v25 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v25)) + 48) = *(uint128_t *)&local_208[48];
                v26 = ((char *)(v25)) + 64;
                *(ptr_u *)v26 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v25)) + 80) = *(uint32_u *)&local_208[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v25)) + 96)), ((struct s_1411e4d50_1 *)(local_1a8)));
                v27 = *(v256_u *)&local_1a8[132];
                *(v256_u *)(((char *)(v25)) + 208) = *(v256_u *)&local_1a8[112];
                *(v256_u *)(((char *)(v25)) + 228) = v27;
                *(ptr_u *)v26 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v25)) + 272) = *(uint32_u *)&local_1a8[176];
                if (*(uint64_u *)&local_638[72] != (uint64_t)v25) {
                    *(ptr_u *)&local_638[72] = v25;
                    *(uint8_t *)&local_638[80] = 0;
                }
                sub_140f20540(v2, ((struct class_1461bf888 *)(local_e8)), ((struct class_14641c458 *)(local_638)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_e8)));
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_638))->dtor();
                return 0;
            }
            v17 = v21 ? v17 : v20;
        }
        __trap("bp");
    }
    return 1;
}

int32_t sub_144ac6290(struct class_1466cf800 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_140264ac0_0 *v6;
    uint8_t local_19;

    if (a1->f0x1e0_8 != 1) {
        return 1;
    }
    if (a1->f0x130_64 == 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return 0;
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 336))) != 0) {
            v2 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return 0;
        }
        v3 = (uint8_t)sub_144ac6540(a1);
        if (v3 == 0 && a1->f0x1e2_8 == 0) {
            sub_144ac6720(a1);
        }
        if ((a1->f0x1e1_8 & v3) == 1) {
            v4 = a1->f0x10_64 + 156;
            v5 = ((uint64_t)(((char *)(sub_144d9f7c0(*(uint32_u *)v4))) + 375));
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
            v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v4))));
            local_19 = 1;
            sub_140264ac0(v6, 0xc3bebc64, &local_19, 1);
        }
        sub_144ac6780(a1);
        return 0;
    }
    v2 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    return 0;
}

void sub_144ac6380(struct class_1466cf800 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x130_64)), 0);
    if (__builtin_expect(!!(a1->f0x130_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfc40_1 *)a1->f0x130_64;
        if (v1 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 304);
        }
        a1->f0x130_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x1e1_8 == 1) {
        a1->f0x1e1_8 = 0;
        sub_144ac57e0(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    }
    if ((uint8_t)sub_142842a20(((struct s_14088b5a0_0 *)(a1->f0x108_64))) != 0) {
        sub_144ac1d90(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    }
    sub_144ac2340(((struct class_1466cefa0 *)(a1))); return;
}

int32_t sub_144ac6430(struct class_1466cf800 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        if (a1->f0x130_64 == 0) {
            return 1;
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        sub_144ac6470(a1);
    }
    return 0;
}

void sub_144ac6470(struct class_1466cf800 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1->f0x1e3_8 == 0), 1)) {
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xbe5eeb88) != 0) {
                v2 = a1->f0x110_64;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_144ac6500;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                local_30 = v2;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                a1->f0x1e3_8 = 1;
            }
        }
    }
    return;
}

struct s_144ac6500_16 *sub_144ac6500(void *a1)
{
    struct s_144ac6500_33 *v1;
    struct s_144ac6500_16 *v2;

    v1 = (struct s_144ac6500_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = (struct s_144ac6500_16 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 459, 1);
    if (v2 != NULL) {
        v2->f0x24c_8 = 1;
    }
    return v2;
}

int8_t sub_144ac6540(struct class_1466cf800 *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19;
    uint8_t v4;
    float v15, v16, v18;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(a1->f0x110_64 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v1 = v_fsub32x4(local_78, local_88);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))))) {
        sub_140073530(((struct class_14670d520 *)(local_b8)), a1->f0x120_32, a1->f0x124_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]) == 0) {
            v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            sub_1406dd980(((struct class_14670d520 *)(local_b8)), ((struct s_140006c10_32 *)(local_68)));
            v6 = *(uint128_t *)local_68;
            v7 = *(uint32_u *)&local_68[12];
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = v_fadd32x4(v6, v6);
            v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v5 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9)), v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_68[32]);
        }
        v14 = sub_140440d80(((struct s_1400016d0_33 *)(a1->f0x118_64)));
        v15 = as_f32((uint32_t)v14) - as_f32((uint32_t)sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
        v4 = f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.4f;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_144ac6720(struct class_1466cf800 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x110_64;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144ac6830;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_30 = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    a1->f0x1e2_8 = 1;
    return;
}

void sub_144ac6780(struct class_1466cf800 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144ac67d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_144ac67d0(void *a1)
{
    struct s_144ac67d0_32 *v1;
    struct s_144ac67d0_33 *v2;
    void *v3;
    uint8_t v4;

    v1 = ((struct s_144ac67d0_32 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_144ac67d0_33 *)v1->f0x110_64;
    if (v2 != NULL) {
        v2 = (struct s_144ac67d0_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)v2)) + 848;
            v2 = (struct s_144ac67d0_33 *)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 459);
            if ((uint32_t)(uint64_t)v2 != -1) {
                v4 = 1;
                v1->f0x1e0_8 = v4;
                return (uint64_t)v2;
            }
        }
    }
    v4 = 0;
    v1->f0x1e0_8 = v4;
    return (uint64_t)v2;
}

struct s_144ac6830_16 *sub_144ac6830(void *a1)
{
    struct s_144ac6830_33 *v1;
    struct s_144ac6830_16 *v2;

    v1 = (struct s_144ac6830_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = (struct s_144ac6830_16 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 459, 1);
    if (v2 != NULL) {
        v2->f0x245_8 = 1;
    }
    return v2;
}

int32_t sub_144ac6870(struct class_1466cf800 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4;
    struct s_144ac6870_32 *v2;
    uint64_t v3, v6;
    struct s_14529f360_0 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xd4_f32 >= 3.0f) {
        return v1;
    }
    v2 = (struct s_144ac6870_32 *)a1->f0x10_64;
    v3 = sub_1451565c0(a1->f0x190_32, a1->f0x1a8_32);
    v4 = v2->f0x9c_32;
    if ((uint8_t)v3 != 0) {
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 336))) != 0) {
                return v1;
            }
        }
    }
    v6 = ((uint64_t)(sub_144d9f7c0(v4)));
    if (v6 != 0) {
        if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(v6 + 8144))) != 0) {
            return v1;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_98)), a1->f0x120_32, a1->f0x124_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) != 0) {
        sub_1406dd980(((struct class_14670d520 *)(local_98)), ((struct s_140006c10_32 *)(local_78)));
        v7 = *(uint128_t *)local_78;
        v8 = *(uint32_u *)&local_78[12];
        v9 = *(uint128_t *)&local_78[16];
        v10 = v_fadd32x4(v7, v7);
        v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v12 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v13 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v11, v10)), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), *(uint128_u *)&local_78[32]);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = atan2f(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v9);
        if ((uint8_t)sub_144ac1fa0(v2, &local_88, v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(-3.1415927f <= as_f32((uint32_t)v15)), 0, 32), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 3.1415927f), 0, 32), v15 ^ u128(0x8000000080000000, 0x8000000080000000), insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v15)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f - as_f32((uint32_t)v15)), 0, 32))) != 0) {
            return ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void class_1466cf800::dtor()
{
    this->vt = ((struct class_1466cf800_vtbl *)((void *)&g_1466cf800));
    ((struct class_1466cefa0 *)((struct class_1466cefa0 *)this))->ctor_2(); return;
}

void class_1466cf3d0::dtor()
{
    struct class_1466cf3d0 *self = this;
    struct s_144ac6a50_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_144ac6a50_33 *v5;
    struct s_144ac6a50_34 *v6;
    struct s_144ac6a50_35 *v7, *v8;
    struct s_144ac6a50_36 *v9, *v10;
    struct s_144ac6a50_37 *v11;

    self->vt = ((struct class_1466cf3d0_vtbl *)((void *)&g_1466cf3d0));
    v1 = (struct s_144ac6a50_32 *)self->f0x1a0_64;
    if (v1 == NULL) {
        sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 336)));
        ((struct class_1466cefa0 *)((struct class_1466cefa0 *)self))->ctor_2(); return;
    }
    v2 = (struct s_144ac6a50_32 *)atomic_cas64((uint64_t)&self->f0x1a0_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 336)));
        ((struct class_1466cefa0 *)((struct class_1466cefa0 *)self))->ctor_2(); return;
    }
    v4 = ((char *)((void *)self)) + 384;
    v5 = (struct s_144ac6a50_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_144ac6a50_33 *)(v5->f0x0_64))) {
        v6 = (struct s_144ac6a50_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_144ac6a50_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        self->f0x190_64 = 0;
        v8 = (struct s_144ac6a50_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_144ac6a50_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            self->f0x198_64 = 0;
            v10 = (struct s_144ac6a50_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_144ac6a50_37 *)self->f0x190_64;
            *(ptr_u *)(self->f0x198_64 + 16) = v11;
            v11->f0x18_64 = self->f0x198_64;
            *(uint128_t *)&self->f0x190_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 336)));
    ((struct class_1466cefa0 *)((struct class_1466cefa0 *)self))->ctor_2(); return;
}
