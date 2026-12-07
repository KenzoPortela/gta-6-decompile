#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_140833d50.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140931680.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/audio/audio_141346820.h"
#include "americas/src/sub_story/game/audio/audio_141346870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/system/system_141944950.h"
#include "americas/src/sub_story/game/network/network_141951b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd70.h"
#include "americas/src/sub_story/game/vfx/vfx_142510310.h"
#include "americas/src/sub_story/game/peds/peds_142e3d160.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e430.h"

void sub_1414ddfd0(struct s_1414ddfd0_0 *a1, struct s_1414ddfd0_1 *a2, struct s_1414ddfd0_2 *a3)
{
    void *v1, *v5, *v8, *v9, *v11, *v16;
    uint64_t v2, v3, v6, v7, v10, v12, v13, v14, v17, v18;
    uint32_t v4, v19;
    struct s_1414ddfd0_32 *v15;
    uint8_t local_49[9];

    if (a1->f0xa8_64 == 0) {
        return;
    }
    sub_1414de480(a1);
    sub_1414de3e0(a1);
    sub_1414e3240(a1);
    sub_1414debc0(a1);
    sub_1414de340(a1);
    if (__builtin_expect(!!((uint8_t)sub_1414de550(a1) != 0), 0)) {
        sub_143846310(a1);
        v1 = (void *)a1->f0x8f0_64;
        if (v1 == NULL) {
            v2 = sub_143846440();
            if (v2 != 0) {
                *(uint32_u *)v2 = 0;
            }
            a1->f0x8f0_64 = v2;
        } else {
            *(uint32_u *)v1 = 0;
        }
    }
    sub_1414e06b0(a1, a2);
    sub_1414de2b0(a1, a2->f0x9c_32);
    sub_1414e0580(a1->f0xa8_64, a2, (void *)a1 + 389, (void *)a1 + 390, local_49);
    v3 = sub_1450e1770(a2);
    v4 = a3->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 8);
        v5 = (void *)a3->f0x8_64;
        v7 = 0;
        for (;;) {
            v8 = v5 + v7;
            v9 = v8 + 272;
            v10 = *(uint64_u *)v9;
            *(uint32_u *)(v8 + 268) = 0;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 264) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 236) = 0;
            v11 = v8 + 240;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v8 + 232) = 0;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 288;
            if (v6 == v7) break;
        }
    }
    a3->f0x4_32 = 0;
    *(ptr_u *)&local_49[1] = a3;
    if (__builtin_expect(!!(a3->f0x0_32 >= (uint32_t)v3), 0)) {
        if ((uint32_t)v3 == 0) {
            return;
        }
    } else {
        sub_1414e3c00(a3, (uint32_t)v3);
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (struct s_1414ddfd0_32 *)sub_144ed5ad0(a2, (uint32_t)v13);
        v16 = (void *)(a1->f0xf0_64 + v14);
        if ((uint8_t)sub_1414dedd0(a1, a2, v16) == 0) goto continue_b7;
        if ((uint8_t)sub_1414de7b0(a1, a2, v16) == 0) {
            v17 = 11;
            sub_1414dfc00(v16, v17, 1);
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1414de270(a1, v15->f0x34_32) != 0), 0)) {
                if ((uint8_t)sub_14096b8d0(a1->f0xa8_64, a2, 0) == 0) {
                    v18 = 13;
                    sub_1414dfc00(v16, v18, 1);
                    goto continue_b7;
                }
            }
            v19 = a1->f0x50_32;
            if (((uint8_t)v19 & 8) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1414dfbe0(v19, a1->f0x60_32) == 0), 1)) {
                    sub_1414e0810(a2, v16);
                    *(uint32_u *)(v16 + 256) = 1;
                    goto continue_b7;
                }
                sub_1414e25a0(a1, a2, v16);
            } else {
                sub_1414e25a0(a1, a2, v16);
            }
            *(uint32_u *)(v16 + 256) = 1;
        }
    continue_b7:
        sub_1414e36a0(*(uint64_u *)&local_49[1], v16);
        v13 = v13 + 1;
        v14 = v14 + 288;
    } while ((uint32_t)v3 != v13);
    return;
}

int8_t sub_1414de270(struct s_1414de270_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == 3) {
        v1 = 1;
    } else {
        v2 = sub_144da28f0(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (__builtin_expect(!!((uint8_t)v2 != 0 && (a1->f0x56_8 & 0x40) != 0), 0)) {
            v1 = (a1->f0x50_8 & 8) >> 3;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_1414de2b0(struct s_1414de2b0_0 *a1, uint32_t a2)
{
    struct s_1414de2b0_32 *v1;
    struct s_1414de2b0_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_1414de2b0_32 *)sub_144eb3780(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1414de2b0_33 *)v1->f0xf38_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414dfbe0(a1->f0x50_32, a1->f0x60_32) != 0) {
        return;
    }
    v3 = (void *)v1 + 64;
    v4 = sub_144db6280(v1->f0x8_64);
    v5 = 0;
    for (;;) {
        if ((uint32_t)v4 == v5) break;
        if (!((v2->f0xc_32 >> (v5 & 0x1f)) & 1)) goto continue_b8;
        if (sub_144db6390(v3, v5) == 0) {
            a1->f0x188_8 = 1;
            a1->f0x6c_32 = 7;
            return;
        }
    continue_b8:
        v5 = v5 + 1;
    }
    a1->f0x188_8 = 0;
    return;
}

void sub_1414de340(struct s_1414de340_0 *a1)
{
    struct s_1414de340_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_1414de340_33 *v3;
    struct s_1414de340_34 *v4;
    struct s_1414de340_35 *v5;

    a1->f0x194_32 = 0xffffffff;
    v1 = (struct s_1414de340_32 *)a1->f0xa8_64;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414de340_33 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414de340_34 *)sub_144f3a220(v3->f0xe80_32);
    if (__builtin_expect(!!((((void *)v4 == v1) | (v4 == NULL)) != 0), 1)) {
        return;
    }
    v5 = (struct s_1414de340_35 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL && v5->f0x578_64 == a1->f0x90_64 && (v5->f0x56f_8 & 0x40) == 0) {
        a1->f0x194_32 = v5->f0x5f8_32;
    }
    return;
}

void sub_1414de3e0(struct s_1414de3e0_0 *a1)
{
    struct s_1414de3e0_32 *v1;
    uint32_t v2, v4;
    struct s_1414de3e0_33 *v3;
    struct s_1414de3e0_34 *v5;
    uint128_t local_38;

    a1->f0x191_8 = 0;
    v1 = (struct s_1414de3e0_32 *)a1->f0xa8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414de3e0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x38_32;
    if ((uint8_t)sub_14096afb0(v4, v3->f0x544_32, 1) == 0) {
        if (((v4 & 0x200) | (v3->f0x10_32 & 0x200000)) == 0) {
            return;
        }
    }
    v5 = (struct s_1414de3e0_34 *)a1->f0x90_64;
    if (__builtin_expect(!!((uint8_t)sub_1414ded60(v2, v5->f0x30_8, v5->f0x9c_32) != 0), 0)) {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        a1->f0x191_8 = (uint8_t)sub_1438482b0(&local_38, v2);
    }
    return;
}

void sub_1414de480(struct s_1414de480_0 *a1)
{
    struct s_1414de480_32 *v1;
    void *v2, *v3;
    uint8_t v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414de480_32 *)a1->f0xa8_64;
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, &local_48);
    v2 = (void *)a1 + 272;
    v3 = (void *)a1 + 256;
    *(uint128_t *)v2 = *(uint128_t *)v3;
    *(uint128_t *)v3 = local_48;
    v4 = v1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, v1->f0x9c_32, &local_4c) == 0) {
        local_48 = 0;
    } else {
        local_48 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_4c << 4));
    }
    sub_1414de630(a1->f0x54_32, a1->f0x60_32, v1, a1->f0x90_64, v2, &local_48);
    return;
}

int32_t sub_1414de550(struct s_1414de550_0 *a1)
{
    struct s_1414de550_32 *v1, *v3;
    uint128_t v2, v6, v7;
    float v4;
    struct s_1414decf0_0 *v5;
    uint64_t v8;
    uint32_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1414de550_32 *)a1->f0x90_64;
    if (v1->f0x30_8 == 2 && (a1->f0x57_8 & 9) == 0) {
        v2 = VCALL(v1, 66)(v1);
        v3 = (struct s_1414de550_32 *)a1->f0x90_64;
        v4 = as_f32((uint32_t)v2) + *(float_u *)&g_149e41e28;
        local_68 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = (struct s_1414decf0_0 *)a1->f0xa8_64;
        local_78 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_78, &local_58);
        v6 = v_fsub32x4(local_48, local_58);
        v7 = v_fmul32x4(v6, v6);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4 * v4)) {
            v8 = sub_1414decf0(v5, v3, 0xffffffff);
            v9 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (((uint8_t)v8 ^ 1) & (uint8_t)sub_14510e7b0(v3->f0x9c_32));
            return v9;
        }
    }
    return 0;
}

void sub_1414de630(uint32_t a1, uint32_t a2, struct s_1414de630_2 *a3, struct class_1462e6510 *a4, uint64_t a5, uint64_t a6)
{
    bool v1;
    void *v2, *v6;
    struct s_1414de630_32 *v3;
    float v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;

    if (((a2 & 4) | (a1 & 0x1000000)) != 0) {
        return;
    }
    v1 = (uint8_t)sub_14062d540(a3->f0x9c_32, a4, 0, 0) != 0;
    if (__builtin_expect(!!(v1), 0)) {
        if ((uint8_t)sub_145430cf0(a4, 26) != 0) {
            return;
        }
    }
    v2 = (void *)a6;
    v3 = (struct s_1414de630_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1.6f;
    } else {
        if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 0)) {
            sub_14002fc40(v3);
        }
        v4 = v3->f0x1438_f32;
    }
    v5 = *(uint128_t *)v2;
    v6 = (void *)a5;
    v7 = (uint128_t)as_u32(v4 * v4);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v5);
    v13 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v10), v_fmul32x4(v12, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v10, 0), v_fmul32x4(v12, 0), v5));
    *(uint128_t *)v2 = v13;
    if (!v1) {
        local_58 = *(uint128_t *)v6;
        sub_14096b310(a4, &local_58, v2);
        v13 = *(uint128_t *)v2;
    }
    *(uint128_t *)v6 = v_fadd32x4(v13, *(uint128_u *)v6);
    return;
}

int32_t sub_1414de7b0(struct s_1414de7b0_0 *a1, struct s_14096f800_0 *a2, struct s_1414de7b0_2 *a3)
{
    uint32_t v1, v7, v10, v11, v13, v14, v19, v20, v22;
    struct s_1414de7b0_32 *v2;
    struct s_1414de7b0_33 *v3;
    struct s_1414de7b0_34 *v4;
    uint64_t v5, v6, v8, v12, v15, v17, v21, v24, v25;
    struct s_1414de7b0_35 *v9;
    struct s_1414de7b0_36 *v16;
    int32_t v18;
    void *v23;
    uint8_t local_4f8[32];
    uint8_t local_4d8[1124];

    v1 = a3->f0xf8_32;
    v2 = (struct s_1414de7b0_32 *)sub_1450e1790(a2, v1);
    v3 = (struct s_1414de7b0_33 *)sub_140803d20(a2, v1);
    v4 = (struct s_1414de7b0_34 *)sub_144ed5ad0(a2, v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL || v4 == NULL), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if ((v3->f0x5a_8 & 0x20) != 0) {
        if (*(uint8_t *)&g_14a95181c != 0) {
            v5 = 1;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v6 = 1;
    } else {
        v6 = 0;
    }
    v5 = (v6 & 0xffffffffffffff00) | 1;
    if (v4->f0x34_32 == 9) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_1414dfbe0(a1->f0x50_32, a1->f0x60_32) != 0), 0)) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    *(v256_u *)&local_4d8[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[52] = 13;
    *(uint32_u *)&local_4d8[100] = 0;
    *(v256_u *)&local_4d8[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[164] = 13;
    *(uint32_u *)&local_4d8[212] = 0;
    *(v256_u *)&local_4d8[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[224] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[276] = 13;
    *(uint32_u *)&local_4d8[324] = 0;
    *(v256_u *)&local_4d8[360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[336] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[388] = 13;
    *(uint32_u *)&local_4d8[436] = 0;
    *(v256_u *)&local_4d8[472] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[500] = 13;
    *(uint32_u *)&local_4d8[548] = 0;
    *(v256_u *)&local_4d8[584] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[560] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[612] = 13;
    *(uint32_u *)&local_4d8[660] = 0;
    *(v256_u *)&local_4d8[696] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[672] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[724] = 13;
    *(uint32_u *)&local_4d8[772] = 0;
    *(v256_u *)&local_4d8[808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[784] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[836] = 13;
    *(uint32_u *)&local_4d8[884] = 0;
    *(v256_u *)&local_4d8[920] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[896] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[948] = 13;
    *(uint32_u *)&local_4d8[996] = 0;
    *(v256_u *)&local_4d8[1032] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[1008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4d8[1060] = 13;
    *(uint32_u *)&local_4d8[1108] = 0;
    *(uint32_u *)&local_4d8[1120] = 0;
    v7 = v2->f0x28_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v8 = sub_141479ec0(v2, 0);
    v9 = (struct s_1414de7b0_35 *)sub_145305070(a2, (uint32_t)v8);
    if (v9 == NULL) {
        v10 = v7;
        v11 = 0;
    } else {
        v12 = sub_140bd2920(sub_144db62b0(a2), (uint32_t)v8);
        v13 = v9->f0x8_32;
        *(uint32_u *)&local_4d8[1120] = 1;
        *(uint32_u *)&local_4d8[52] = 13;
        *(v256_u *)&local_4d8[20] = v256(0, 0, 0, 0);
        *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_4d8[56] = v8;
        *(uint32_u *)&local_4d8[60] = v12;
        *(uint128_t *)&local_4d8[64] = 0;
        *(uint64_u *)&local_4d8[80] = 0;
        *(uint64_u *)&local_4d8[88] = 0x3f80000000000000;
        *(uint8_t *)&local_4d8[96] = 1;
        *(uint32_u *)&local_4d8[100] = v13;
        *(uint32_u *)&local_4d8[104] = 0;
        v10 = v2->f0x28_32;
        v11 = 1;
    }
    if (v10 >= 2) {
        v14 = 1;
        do {
            v15 = sub_141479ec0(v2, v14);
            v16 = (struct s_1414de7b0_36 *)sub_145305070(a2, (uint32_t)v15);
            if (v16 != NULL) {
                v17 = sub_140bd2920(sub_144db62b0(a2), (uint32_t)v15);
                v18 = *(uint32_u *)&local_4d8[1120];
                v20 = v2->f0x2c_32;
                v19 = v16->f0x8_32;
                *(uint32_u *)&local_4d8[1120] = v18 + 1;
                v21 = (uint64_t)local_4f8 + (int64_t)v18 * 112;
                *(uint32_u *)(v21 + 84) = 13;
                *(v256_u *)(v21 + 52) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 32) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 88) = v15;
                *(uint32_u *)(v21 + 92) = v17;
                *(uint128_t *)(v21 + 96) = 0;
                *(uint64_u *)(v21 + 112) = 0;
                *(uint64_u *)((void *)(v21 + 112) + 8) = 0x3f80000000000000;
                *(uint8_t *)(v21 + 128) = v20 == 1;
                *(uint32_u *)(v21 + 132) = v19;
                *(uint32_u *)(v21 + 136) = 0;
                v10 = v2->f0x28_32;
            }
            v22 = v14 + 1;
            v14 = v22;
        } while (v14 < v10);
        v11 = *(uint32_u *)&local_4d8[1120];
    }
    if (v11 != 0) {
        v23 = (void *)a3 + 264;
        v24 = (uint64_t)local_4d8;
        v25 = 0;
        v5 = 0;
        for (;;) {
            sub_1414e08e0(a1, a2, v24, a3);
            sub_141479f00(v23, v24);
            v25 = v25 + 1;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (*(uint32_u *)(v24 + 104) == 1));
            if (v25 >= *(uint32_u *)&local_4d8[1120]) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v24 = v24 + 112;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_1414debc0(struct s_1414debc0_0 *a1)
{
    struct s_1414debc0_32 *v1;
    uint32_t v2, v5, v12;
    uint64_t v3, v7, v10;
    struct s_1414debc0_33 *v4;
    uint8_t v6, v11;
    struct s_140217870_1 *v8;
    struct s_144dc4670_1 *v9;

    v1 = (struct s_1414debc0_32 *)a1->f0x90_64;
    if ((uint32_t)sub_1450e1770(v1) == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_1414decf0(a1->f0xa8_64, v1, v2);
        v4 = (struct s_1414debc0_33 *)sub_144ed5ad0(v1, v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x34_32;
            a1->f0x18c_8 = a1->f0x18c_8 | (v5 == 2);
            if (v5 == 4) {
                if (__builtin_expect(!!((v4->f0x30_8 & 8) == 0), 0)) {
                    v6 = 1;
                } else {
                    v6 = (a1->f0x57_8 & 1) == 0;
                }
            } else {
                v6 = 0;
            }
            a1->f0x18e_8 = a1->f0x18e_8 | v6;
            if ((uint8_t)v3 != 0 && v5 == 12) {
                v7 = sub_14096f790(v1, v2, 0xffffffff);
                v8 = (struct s_140217870_1 *)a1->f0xa8_64;
                a1->f0x18f_8 = (uint8_t)sub_141557bc0(v8, v1, v2, (uint32_t)v7) ^ 1;
                a1->f0x190_8 = (uint8_t)sub_143841470(v8, v1, v2, (uint32_t)v7) ^ 1;
            }
        }
        if (v1->f0x30_8 != 2) goto continue_b11;
        if ((a1->f0x57_8 & 1) != 0) goto continue_b11;
        v9 = (struct s_144dc4670_1 *)sub_14096f9f0(v1, v2);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = sub_144dc4670(v1, v9, 1, 0);
            v11 = (uint8_t)v10 ^ 1;
        } else {
            v11 = 0;
        }
        a1->f0x18d_8 = a1->f0x18d_8 | v11;
    continue_b11:
        v12 = v2 + 1;
        if (v12 < (uint32_t)sub_1450e1770(v1)) {
            v2 = v12;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1414decf0(struct s_1414decf0_0 *a1, struct s_1414decf0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_1414ded60(a1->f0x9c_32, a2->f0x30_8, a2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    local_2c = a3;
    if (__builtin_expect(!!(a3 == -1), 0)) {
        sub_143845b00(local_28, a1, a2, &local_2c);
        v1 = local_2c;
        if (v1 == -1) {
            return 0;
        }
        v2 = v1;
    } else {
        v2 = a3;
    }
    v3 = sub_14123c390(a1, a2, v2);
    return v3;
}

int8_t sub_1414ded60(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_1414ded60_32 *v1;
    uint64_t v2;

    if (a2 != 2) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14510e7b0(a3) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144dc3fc0(a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14164fe90(2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1411d1950(2, a3) != 0) {
        v1 = (struct s_1414ded60_32 *)sub_144dd1230(a1);
        if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
            v2 = sub_145430e70(a1, 67);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1414dedd0(struct s_1414dedd0_0 *a1, uint64_t a2, struct s_1414dedd0_2 *a3)
{
    uint32_t v1, v9, v11, v12, v16, v22, v23, v25, v28, v29, v31, v34, v38, v40, v66, v70, v75, v80, v84,
        v86, v90, v101;
    struct s_1414dedd0_32 *v2;
    struct s_1414dedd0_33 *v3;
    uint64_t v4, v5, v7, v8, v17, v20, v21, v26, v27, v33, v67, v68, v71, v73, v77, v89, v97;
    uint8_t v6, v18, v69, v72, v76, v83, v91;
    int32_t v10, v24, v100;
    struct s_1406ca280_0 *v13;
    struct s_1414dedd0_49 *v14;
    struct s_1414dedd0_35 *v15;
    struct s_14167d290_1 *v19;
    struct s_1414dedd0_37 *v30;
    void *v32, *v35, *v37;
    uint128_t v36, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v92, v93, v94, v95;
    struct s_1414dedd0_36 *v39, *v74, *v81, *v102;
    float v63, v64, v82, v98;
    bool v65;
    struct s_140c96c20_1 *v78;
    struct s_140c96c20_0 *v79;
    struct s_1414dedd0_39 *v85;
    struct s_1414dedd0_45 *v87;
    struct s_144f3ea40_0 *v88;
    struct s_1414dedd0_48 *v96;
    struct s_1414dedd0_41 *v99;
    struct s_1414dedd0_42 *v103;
    uint8_t local_129;
    uint64_t local_128;
    uint8_t local_119[25];
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a3->f0xf8_32;
    v2 = (struct s_1414dedd0_32 *)sub_144ed5ad0(a2, v1);
    v3 = (struct s_1414dedd0_33 *)sub_1450e1790(a2, v1);
    local_128 = sub_140803d20(a2, v1);
    v4 = sub_144db62b0(a2);
    v5 = a2 + 48;
    v6 = *(uint8_t *)v5;
    v7 = v6 == 2 ? a2 : 0;
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        v8 = 162;
    } else if (local_128 == 0) {
        v8 = 2;
    } else if (v4 == 0) {
        v8 = 3;
    } else {
        v9 = v2->f0x34_32;
        if (__builtin_expect(!!(v9 == 9 || v9 == 11), 0)) {
            v8 = 127;
        } else if (v9 - 5 < 2) {
            v8 = 48;
        } else if (a1->f0x74_32 == v1) {
            v8 = 98;
        } else if ((uint8_t)sub_1414dfce0(a1, a2, v2->f0x30_32, v1) != 0) {
            v8 = 85;
        } else if ((uint8_t)sub_1414dfd60(a1->f0xcc_32, a1->f0xd0_64, a2, a3->f0xf8_32) != 0) {
            v8 = 117;
        } else {
            *(ptr_u *)&local_119[1] = (void *)a1 + 80;
            v10 = *(uint32_u *)(local_128 + 92);
            if (((uint32_t)v10 >> 22) & 1 && (*(uint8_t *)(*(uint64_u *)&local_119[1] + 2) & 0x20) != 0) {
                v8 = 156;
            } else if (v10 < 0 && (a1->f0x60_8 & 4) != 0) {
                v8 = 178;
            } else {
                if (__builtin_expect(!!(a1->f0x9a_8 != 0 || (a1->f0x56_8 & 0x40) != 0), 0)) {
                    if ((uint8_t)sub_1414e0310(*(uint32_u *)(a1->f0xa8_64 + 156), v7) != 0) {
                        if ((uint8_t)sub_144e24560(*(uint64_u *)(v7 + 32), *(uint8_t *)(v7 + 250)) == 0) {
                            v8 = 168;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        if (v2->f0x34_32 == 12) {
                            v11 = 12;
                            goto L_b22;
                        }
                        v8 = 168;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                }
                v12 = v2->f0x34_32;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    if (__builtin_expect(!!(v6 != 2 || *(uint8_t *)v5 != 2 || (uint8_t)(*(uint8_t *)(a2 + 250) - 12) >= 3), 1)) {
                        v11 = 0;
                    } else {
                        if (__builtin_expect(!!((v2->f0x32_8 & 4) != 0), 0)) {
                            v13 = (struct s_1406ca280_0 *)sub_1408309c0(a2);
                            if (v13 != NULL) {
                                v14 = (struct s_1414dedd0_49 *)sub_1406ca280(v13);
                                if (v14 != NULL && v14->f0x240_32 == 4) {
                                    local_fc = 0;
                                    sub_143839380(a2, local_119, &local_fc);
                                    if (local_fc == 2) {
                                        v8 = 201;
                                        sub_1414dfc00(a3, v8, 1);
                                        return 0;
                                    }
                                    v7 = (uint64_t)&local_fc;
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_141960cf0(*(uint32_u *)(a2 + 156)) != 0), 0)) {
                            v8 = 196;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        v11 = v2->f0x34_32;
                    }
                } else if (v12 != 2) {
                    v11 = v12;
                } else {
                    v15 = (struct s_1414dedd0_35 *)sub_144dd1230(*(uint32_u *)(a2 + 156));
                    if (v15 != NULL && (v15->f0x10_8 & 1) == 0) {
                        v8 = 191;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    v11 = 2;
                }
            L_b22:
                if (__builtin_expect(!!((a1->f0x66_8 & 2) != 0), 0)) {
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v8 = 195;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                } else if ((v11 | 4) == 12) {
                    if (__builtin_expect(!!((a1->f0x57_8 & 8) != 0), 0)) {
                        v8 = 129;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if (v11 == 12) {
                        if (a1->f0x191_8 == 1) {
                            v8 = 150;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        if ((uint8_t)sub_1414decf0(a1->f0xa8_64, a2, a3->f0xf8_32) == 0) {
                            v8 = 150;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_143847540(a1->f0xa8_64, a2, v2->f0x24_32) != 0), 1)) {
                            v8 = 150;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        v16 = a3->f0xf8_32;
                        v17 = sub_14096f790(a2, v16, 0xffffffff);
                        if ((uint8_t)sub_141557bc0(a1->f0xa8_64, a2, v16, (uint32_t)v17) != 0 && a1->f0x18f_8 == 1) {
                            v8 = 176;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                    }
                }
                v18 = *(uint8_t *)v5;
                local_129 = v18;
                if (__builtin_expect(!!(v18 == 2), 1)) {
                    if ((uint8_t)sub_1414dfc60(a1->f0xa8_64, a2) != 0) {
                        v19 = (struct s_14167d290_1 *)sub_1410eaaf0(a2, a1->f0xa8_64, 0, a3->f0xf8_32, 0xffffffff, 1);
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v8 = 126;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        if ((uint8_t)sub_14167d290(a1->f0xa8_64, v19, *(uint64_u *)&local_119[1]) == 0) {
                            v8 = 126;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                    }
                    if ((uint8_t)sub_1414dfe60(a1, a2, a3) == 0) {
                        return 0;
                    }
                }
                v20 = a2 + 156;
                v21 = sub_144eb3780(*(uint32_u *)v20);
                v22 = a1->f0x50_32;
                v23 = a1->f0x60_32;
                *(uint64_u *)&local_119[9] = v21;
                if ((uint8_t)sub_1414dfbe0(v22, v23) == 0) {
                    v24 = v3->f0x28_32;
                    if (v24 >= 1) {
                        v25 = 0;
                        for (;;) {
                            v26 = sub_141479ec0(v3, v25);
                            v27 = sub_1450e1760(v3, 0, (uint32_t)v26);
                            if ((uint8_t)sub_1414e0370(a1, (uint32_t)v27, a3, *(uint64_u *)&local_119[9], a2) != 0) {
                                v7 = 0;
                                goto L_b31;
                            }
                            if (__builtin_expect(!!(v3->f0x2c_32 != 1), 1)) {
                                v7 = 0;
                                break;
                            }
                            v28 = v25 + 1;
                            if ((uint32_t)v24 == v28) {
                                return 0;
                            }
                            v25 = v28;
                        }
                    }
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        return 0;
                    }
                }
            L_b31:
                v29 = *(uint32_u *)*(uint64_u *)&local_119[1];
                if (((uint8_t)v29 & 8) == 0) {
                    v30 = (struct s_1414dedd0_37 *)local_128;
                    if (local_129 == 2 && (int8_t)v30->f0x60_8 < 0 && *(uint8_t *)(a2 + 250) == 1) {
                        if ((uint8_t)sub_143827820(a2, v2->f0x24_32 == 1) != 0) {
                            v8 = 197;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                    }
                    if (a1->f0x60_32 > 0x3fffffff) {
                        if ((uint8_t)sub_1413e6420(a1->f0xa8_64, a2, 0xdc0f380b, a3->f0xf8_32) == 0) {
                            v8 = 180;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                    }
                    v31 = a1->f0xdc_32;
                    if (v31 != 0) {
                        v32 = (void *)a1->f0xe0_64;
                        v30 = (struct s_1414dedd0_37 *)local_128;
                        v33 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v32 + (v33 << 2)) == a3->f0xf8_32) {
                                v8 = 115;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                            v33 = v33 + 1;
                            if (v31 == v33) break;
                        }
                    }
                    v34 = v30->f0x34_32;
                    v35 = (void *)a1 + 256;
                    v36 = *(uint128_t *)v35;
                    v37 = (void *)a3 + 112;
                    local_a8 = *(uint128_t *)v37;
                    local_98 = v36;
                    if ((uint8_t)sub_1414dfc30(&local_98, v34, &local_a8) == 0) {
                        v8 = 181;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    v38 = v30->f0x38_32;
                    v39 = (struct s_1414dedd0_36 *)a1->f0xa8_64;
                    local_b8 = *(uint128_t *)((void *)a3 + 144);
                    if ((uint8_t)sub_1414e0200(v39, v38, &local_b8) == 0) {
                        v8 = 79;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    v40 = v2->f0x24_32;
                    if (!(v40 == 2)) {
                        if (v40 != 3) {
                            v41 = *(uint128_t *)(a2 + 64);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = rsqrtps(v44);
                            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
                            goto L_b47;
                        }
                        v41 = *(uint128_t *)(a2 + 80);
                    } else {
                        v41 = *(uint128_t *)(a2 + 64);
                    }
                    v47 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v50, v_fneg32x4(v50));
                L_b47:
                    *(uint128_t *)((void *)a3 + 208) = v_fmul32x4(v46, v41);
                    if ((uint8_t)sub_141346820(a2) != 0) {
                        local_c8 = *(uint128_t *)(a2 + 112);
                        sub_144dc3790(&local_c8, &local_88);
                        v51 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v35, local_88), 0, 0, 1, 6, 3);
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = rsqrtps(v54);
                        v56 = *(uint128_t *)(a2 + 64);
                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = rsqrtps(v59);
                        v61 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60))), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                        if ((0.0f >= v63 && v2->f0x24_32 == 2) || (v63 > 0.0f && v2->f0x24_32 == 1)) {
                            v8 = 82;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        v30 = (struct s_1414dedd0_37 *)local_128;
                        if (__builtin_expect(!!(v2->f0x34_32 == 8), 0)) {
                            v64 = *(float_u *)(sub_144e2a320(*(uint32_u *)v20) + 420);
                            v65 = f32_unordered(v64, 0.0f);
                            if (!f32_lessgreater(v64, 0.0f) && !v65) {
                                v8 = 81;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                        }
                    }
                    v66 = *(uint32_u *)(a1->f0xa8_64 + 156);
                    v67 = sub_144ef6280(v66);
                    if (v67 == 0) {
                        v68 = (uint64_t)&local_b8;
                    } else {
                        if ((*(uint8_t *)(v67 + 86) & 0x20) != 0) {
                            v69 = 1;
                        } else {
                            v69 = (*(uint8_t *)(v67 + 226) & 0x20) >> 5;
                        }
                        if (local_129 != 2 || v69 == 0) {
                            v68 = (uint64_t)&local_b8;
                        } else {
                            v70 = *(uint32_u *)v20;
                            v71 = sub_144dd1230(v70);
                            v72 = *(uint8_t *)(a2 + 250);
                            *(uint64_u *)&local_119[17] = v71;
                            if ((uint8_t)(v72 - 9) > 2) {
                                v73 = sub_1451a38f0(v70);
                                if (((*(uint64_u *)&local_119[17] == 0) | ((uint8_t)v73 ^ 1)) != 0 || (*(uint8_t *)(*(uint64_u *)&local_119[17] + 16) & 1) == 0) {
                                    v68 = __clobbered_r8;
                                    goto L_b53;
                                }
                            }
                            if ((v2->f0x30_8 & 0x40) == 0) {
                                v8 = 116;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                            v68 = __clobbered_r8;
                        }
                    }
                L_b53:
                    if (v2->f0x34_32 == 4) {
                        if ((uint8_t)sub_14062d540(v66, a2, (v68 & 0xffffffffffffff00) | 1, *(uint32_u *)&g_14a9518b0) == 0) {
                            v8 = 55;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                        v74 = (struct s_1414dedd0_36 *)a1->f0xa8_64;
                        v75 = *(uint32_u *)(local_128 + 92);
                        v76 = (v75 >> 26) & 1;
                        local_d8 = *(uint128_t *)((void *)v74 + 112);
                        if (__builtin_expect(!!(v76 != (uint8_t)sub_1438475c0(&local_d8, a2)), 0)) {
                            v77 = sub_1450e1760(v3, 0, 0xffffffff);
                            if (__builtin_expect(!!((int32_t)sub_1416a1e30(a2, v74, (uint32_t)v77) > 1), 1)) {
                                v8 = 163;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                        }
                        if ((v75 >> 27) & 1) {
                            v78 = (struct s_140c96c20_1 *)v74->f0x38_64;
                            v79 = (struct s_140c96c20_0 *)sub_1450da530(*(uint32_u *)v20);
                            if (((v79 == NULL) | (v78 == NULL)) != 0) {
                                v8 = 182;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                            if ((uint8_t)sub_140c96c20(v79, v78) == 0) {
                                v8 = 182;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                            v80 = *(uint32_u *)(local_128 + 92);
                        } else {
                            v80 = v75;
                        }
                        v30 = (struct s_1414dedd0_37 *)local_128;
                        if (local_129 == 2 && (v80 & 0x20000000) != 0) {
                            if ((uint8_t)sub_144e68080(a2) != 0) {
                                if ((uint8_t)sub_144e68450(*(uint64_u *)(a2 + 32)) == 0) {
                                    v8 = 175;
                                    sub_1414dfc00(a3, v8, 1);
                                    return 0;
                                }
                                if ((uint32_t)sub_144ebf770(*(uint32_u *)v20, 1) != 2) {
                                    v8 = 175;
                                    sub_1414dfc00(a3, v8, 1);
                                    return 0;
                                }
                            }
                        }
                    } else if (local_129 == 2) {
                        if ((uint8_t)sub_14510e7b0(*(uint32_u *)v20) != 0 && *(uint8_t *)(a2 + 250) != 4 && a1->f0x18e_8 == 1 && (*(uint8_t *)*(uint64_u *)&local_119[1] & 8) == 0) {
                            if ((uint8_t)sub_14062d540(v66, a2, 0, *(uint32_u *)&g_14a9518b0) != 0) {
                                v8 = 54;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                        }
                    }
                    v81 = (struct s_1414dedd0_36 *)a1->f0xa8_64;
                    v82 = a3->f0x78_f32;
                    v83 = a1->f0x50_32;
                    v84 = a3->f0xf8_32;
                    local_e8 = *(uint128_t *)((void *)v81 + 112);
                    if ((uint8_t)sub_1414dfdc0(v83, &local_e8, a2, v82, v84) != 0) {
                        v8 = 78;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    v85 = *(ptr_u *)(*(uint64_u *)&local_119[9] + 3896);
                    if (v85 != NULL && (v85->f0x8_32 >> (v84 & 0x1f)) & 1) {
                        v8 = 95;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if ((v30->f0x58_8 & 0x10) != 0) {
                        v86 = v81->f0x9c_32;
                        v87 = (struct s_1414dedd0_45 *)sub_144fa1860(v86);
                        v88 = *(ptr_u *)(sub_144da10f0(v86) + 1640);
                        v89 = sub_144f3ea40(v88, 437);
                        v90 = ((uint64_t)v81 & 0xffffffffffffff00) | 1;
                        if (v89 != 0) {
                            return v90;
                        }
                        if (sub_144f3ea40(v88, 61) != 0) {
                            return v90;
                        }
                        v91 = v87->f0xe40_64;
                        if ((v91 & 0x10) != 0 || (v91 & 8) != 0 || !(v82 > a1->f0x108_f32)) {
                            return v90;
                        }
                        v8 = 15;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if ((a1->f0x59_8 & 0x40) != 0) {
                        v8 = 16;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if ((*(uint8_t *)(sub_144e63d10(v81->f0x9c_32) + 564) & 0x10) != 0) {
                        v8 = 17;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if (__builtin_expect(!!(v2->f0x34_32 == 1), 1)) {
                        v8 = 12;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if ((a1->f0x5f_8 & 2) == 0) {
                        if ((uint8_t)sub_1416a11c0(a2, v84, v81) != 0) {
                            v8 = 97;
                            sub_1414dfc00(a3, v8, 1);
                            return 0;
                        }
                    }
                    if (*(uint8_t *)v5 == 2) {
                        v92 = v_fsub32x4(*(uint128_t *)v35, *(uint128_u *)v37);
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        if ((a1->f0x56_8 & 0x40) != 0) {
                            v96 = *(ptr_u *)&local_119[1];
                            *(uint64_u *)&local_78[16] = v96->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v96;
                            v97 = sub_1414e1d40(a2, a1->f0xa8_64, local_78);
                            if (as_f32((uint32_t)v95) > 6.0f && (uint8_t)v97 != 0) {
                                v8 = 90;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                        }
                        if (__builtin_expect(!!(a1->f0x9a_8 == 1), 0)) {
                            v98 = as_f32((uint32_t)sub_1414e4000(a2, a1->f0xa8_64, 0xffffffff)) + 2.0f;
                            if (as_f32((uint32_t)v95) > v98 * v98) {
                                v8 = 161;
                                sub_1414dfc00(a3, v8, 1);
                                return 0;
                            }
                        }
                    }
                    v99 = *(ptr_u *)&local_119[9];
                    v100 = a3->f0xf8_32;
                    if (__builtin_expect(!!(v100 >= (int32_t)sub_140bd2f00(v99->f0x8_64, v99->f0xf40_32)), 1)) {
                        v8 = 42;
                        sub_1414dfc00(a3, v8, 1);
                        return 0;
                    }
                    if (*(uint8_t *)v5 == 3) {
                        if ((uint8_t)sub_143847700(a1, a2, a3) == 0) {
                            return 0;
                        }
                        v101 = a3->f0xf8_32;
                    } else {
                        v101 = v100;
                    }
                    local_f8 = *(uint128_t *)v37;
                    v102 = (struct s_1414dedd0_36 *)a1->f0xa8_64;
                    if ((uint8_t)sub_1416a1570(v102, a2, &local_f8, v101) == 0) {
                        return ((uint64_t)v81 & 0xffffffffffffff00) | 1;
                    }
                    v8 = 164;
                    sub_1414dfc00(a3, v8, 1);
                    return 0;
                }
                v103 = (struct s_1414dedd0_42 *)local_128;
                if ((v29 >> 21) & 1 && v2->f0x34_32 != 4) {
                    v8 = 153;
                    sub_1414dfc00(a3, v8, 1);
                    return 0;
                }
                if ((v103->f0x5f_8 & 0x20) == 0) {
                    if ((v29 >> 11) & 1) {
                        v8 = 199;
                        sub_1414dfc00(a3, v8, 1);
                        v90 = 0;
                    } else {
                        v90 = (v7 & 0xffffffffffffff00) | 1;
                    }
                    return v90;
                }
                v8 = 175;
            }
        }
    }
    sub_1414dfc00(a3, v8, 1);
    return 0;
}

int8_t sub_1414dfbe0(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x40000000) | (a1 & 0x200000)) != 0;
}

void sub_1414dfc00(struct s_1414dfc00_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 != 0) {
        *(v256_u *)((void *)a1 + 76) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        a1->f0x68_32 = 26;
    }
    a1->f0x100_32 = a2;
    return;
}

int8_t sub_1414dfc30(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(a2 > 0.0f), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
        v2 = v_fmul32x4(v1, v1);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > a2 * a2) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1414dfc60(struct s_1414e0580_0 *a1, struct s_1414dfc60_1 *a2)
{
    uint32_t v1;
    struct s_1414dfc60_32 *v2;
    uint64_t v3;
    uint8_t local_1b[1];
    uint8_t local_1a[1];
    uint8_t local_19;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1414dfc60_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x12_8 & 4) == 0) {
        if (a2->f0x30_8 != 3) {
            return 0;
        }
        v3 = sub_144ef6280(v1);
        if ((*(uint8_t *)(v3 + 56) & 0x40) == 0 && (*(uint8_t *)(v3 + 196) & 0x40) == 0) {
            return 0;
        }
    }
    sub_1414e0580(a1, a2, local_1a, local_1b, &local_19);
    return local_19 ^ 1;
}

int32_t sub_1414dfce0(struct s_1414dfce0_0 *a1, struct s_1410eaaf0_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14167d290_1 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(((((uint8_t)a3 & 0x20) == 0) | ((a1->f0x50_8 & 8) >> 3)) == 0), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a3 >> 16) & 1) {
            v2 = (struct s_14167d290_1 *)sub_1410eaaf0(a2, a1->f0xa8_64, 0, a4, 0xffffffff, 1);
            if (v2 != NULL) {
                v3 = sub_14167d290(a1->f0xa8_64, v2, (void *)a1 + 80);
                v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1414dfd60(uint32_t a1, void *a2, struct s_1414dfd60_2 *a3, uint32_t a4)
{
    struct s_1414dfd60_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    bool v5;

    if (__builtin_expect(!!(((a1 == 0) | (a3->f0x30_8 != 2)) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_1414dfd60_32 *)sub_144ed5ad0(a3, a4);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 << 2) - 4;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(a2 + v4) == v2;
        v1 = (struct s_1414dfd60_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v5);
        if (v5) {
            return (uint64_t)v1;
        }
        if (v3 != v4) {
            v4 = v4 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1414dfdc0(uint8_t a1, void *a2, struct s_14096f800_0 *a3, float a4, uint32_t a5)
{
    uint128_t v1;
    struct s_1414dfdc0_32 *v2;
    float v3, v5;
    bool v4;
    uint128_t local_58;
    uint8_t local_48[12];

    if ((a1 & 8) != 0) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = (struct s_1414dfdc0_32 *)sub_140803d20(a3, a5);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x44_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f) || v4) {
            local_58 = v1;
            sub_144dc3790(&local_58, local_48);
            v5 = *(float_u *)&local_48[8] - a4;
            return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) >= v3;
        }
    }
    return 0;
}

int8_t sub_1414dfe60(struct s_1414dfe60_0 *a1, struct s_1414dfe60_1 *a2, struct s_1414dfe60_2 *a3)
{
    struct s_1414dfe60_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_140603670_2 *v3;
    uint8_t v8;

    v1 = (struct s_1414dfe60_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0xf4c_32 == 11) {
            v2 = sub_1412932f0(v1->f0x8_64, 11, a3->f0xf8_32);
            if ((uint8_t)sub_140d66510(v1, a1->f0xa8_64, (uint32_t)v2) == 0) {
                v3 = (struct s_140603670_2 *)a1->f0xa8_64;
                if ((a1->f0x50_8 & 8) == 0) {
                    v4 = sub_140d66770(v1->f0x8_64, v1->f0xf4c_32, v3, (uint32_t)v2);
                    if ((uint8_t)v4 != 0) {
                        return 1;
                    }
                }
                v5 = sub_1406035a0(v1, v3, (uint32_t)v2, 0);
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    return 1;
                }
                v6 = 41;
                sub_1414dfc00(a3, v6, 1);
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1414e0060(a1, a2, a3->f0xf8_32) != 0), 0)) {
        v6 = 172;
        sub_1414dfc00(a3, v6, 1);
        return 0;
    }
    v7 = sub_1414dff70(a1->f0xa8_64, a2, a3->f0xf8_32);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v6 = 193;
        sub_1414dfc00(a3, v6, 1);
        v8 = 0;
    } else {
        v8 = 1;
    }
    return v8;
}

int32_t sub_1414dff70(struct s_1450e1ce0_1 *a1, struct s_1414dff70_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    struct s_1414dff70_32 *v4;
    uint64_t v5;
    void *v6;
    uint128_t local_b8;
    uint8_t local_a0[60];
    uint8_t local_60[60];

    v1 = a2->f0x9c_32;
    v2 = (uint32_t)sub_1450e1ce0(v1, a1, 1, 1, 0);
    if (__builtin_expect(!!(v2 == -1), 1)) {
        v3 = (uint32_t)sub_14096f790(a2, a3, 0xffffffff);
    } else {
        v3 = v2;
    }
    v4 = (struct s_1414dff70_32 *)sub_140803d20(a2, a3);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x60_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v5 = sub_14518cf10(v1);
    if (v5 == 0) {
        return 0;
    }
    *(uint32_u *)&local_60[56] = 0;
    *(uint32_u *)&local_a0[56] = 0;
    sub_142510310(v5 + 24, v3, local_60, local_a0);
    if (*(int32_u *)&local_a0[56] < 1) {
        return 0;
    }
    v6 = *(ptr_u *)local_a0;
    if (v6 != NULL) {
        local_b8 = *(uint128_t *)(v6 + 112);
        if (__builtin_expect(!!(as_f32((uint32_t)(as_u128(sub_143847ed0(&local_b8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 2.0f), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1414e0060(struct s_1414e0060_0 *a1, struct s_1414e0060_1 *a2, uint32_t a3)
{
    struct s_1414e0060_33 *v1;
    struct s_1414e0060_35 *v2;
    uint8_t v3;
    uint32_t v4;
    float v5;
    struct s_1414e0060_34 *v6;
    struct s_1406035a0_0 *v7;
    uint64_t v8;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!(a2->f0x30_8 != 2), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1414e01c0(a2, a3) == 0) {
        return 0;
    }
    local_28 = 0;
    local_30 = 0;
    sub_141438da0(*(uint32_u *)(a1->f0xa8_64 + 156), a2, a3, &local_28, &local_30, 1);
    v1 = (struct s_1414e0060_33 *)local_28;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1414e0060_35 *)v1->f0x8_64;
        v3 = v2->f0x18_8;
        if ((v3 & 1) != 0) {
            return 0;
        }
        v4 = v1->f0x58_32;
        if ((v4 & 0x40000) != 0) {
            return 0;
        }
        if ((v3 & 2) != 0 && (v3 & 4) == 0) {
            if ((v4 & 0x400000) == 0) goto L_b5;
        }
        v5 = v2->f0x8_f32;
        if (!(0.0f > v5)) {
            if (!(0.01f > f32_min_x86(1.0f, v5))) {
                return 0;
            }
        }
    }
L_b5:
    v6 = (struct s_1414e0060_34 *)local_30;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_14554ee30(v6->f0x8_64, v6->f0x58_32) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1406035a0_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_1406035a0(v7, a1->f0xa8_64, 0, 0) == 0) {
            return 0;
        }
        v8 = sub_1450e6b20(a2, a1->f0xa8_64);
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    }
    return 0;
}

int32_t sub_1414e01c0(struct s_144db62b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1450e1790(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1450e1760(v1, 0, 0xffffffff);
    return ((int8_t (*)(FD_ANYARGS))sub_140225900)(a1, (uint32_t)v2, 255);
}

int8_t sub_1414e0200(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(a2 > -1.0f), 0)) {
        v1 = *(uint128_t *)(a1 + 80);
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fadd32x4(v2, v2);
        v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v12 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v1, v_shuffle32x4(v_fmuladd32x4(v12, v8, v_fmul32x4(v9, v11)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v3, v8)), v_fmuladd32x4(v_fneg32x4(v10), v12, v_fneg32x4(v_fmuladd32x4(v3, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3))), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1414e0310(uint32_t a1, struct s_1414e0310_1 *a2)
{
    uint64_t v1;

    v1 = sub_144dc05e0(a1, 0, 0);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 48) == 2 && ((v1 == (uint64_t)a2) | (a2 == NULL)) == 0) {
        if ((uint8_t)(*(uint8_t *)(v1 + 250) - 9) <= 2) {
            return (uint32_t)((uint8_t)(a2->f0xfa_8 - 9) < 3);
        }
    }
    return 0;
}

int32_t sub_1414e0370(struct s_1414e0370_0 *a1, uint32_t a2, struct s_1414e0370_2 *a3, struct s_1414e0370_3 *a4, uint64_t a5)
{
    uint64_t r12;
    uint64_t rbx;
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6;
    struct s_1414e0370_33 *v3;
    struct s_1414e0370_34 *v7;
    struct s_1414e2400_0 *v8;
    uint8_t v10;
    struct s_14167d380_1 *v11;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == -1) {
        return v1;
    }
    if ((a1->f0x50_8 & 2) != 0) {
        return v1;
    }
    v2 = sub_145305110(a4->f0x8_64, a2);
    v3 = (struct s_1414e0370_33 *)sub_144fab120(*(uint32_u *)(a1->f0xa8_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_140833d50(*(uint32_u *)v3->f0x1a0_64);
        v5 = (r12 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 != 0 && (uint8_t)v4 == 0) {
            v5 = (r12 & 0xffffffffffffff00) | 1;
            if (*(int8_t *)(v2 + 50) >= 0) {
                v6 = 60;
                sub_1414dfc00(a3, (uint32_t)v6, 1);
                return v5;
            }
        }
    } else {
        v5 = (r12 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((uint8_t)v5 != 0 && (uint8_t)v4 != 0 && (*(uint8_t *)(v2 + 53) & 8) != 0), 0)) {
        v6 = 130;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        sub_1414dfc00(a3, (uint32_t)v6, 1);
        return v5;
    }
    v7 = (struct s_1414e0370_34 *)a5;
    v6 = sub_1414e1950(a1, v7, a2, a3->f0xf8_32);
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v5 = 0;
        sub_1414dfc00(a3, (uint32_t)v6, 1);
        return v5;
    }
    v8 = (struct s_1414e2400_0 *)sub_1410eabc0(v7->f0x9c_32, a2, a1->f0xa8_64, 0);
    if (v8 != NULL) {
        v9 = v7->f0x9c_32;
        local_60 = (uint64_t)v8;
        v10 = (uint8_t)sub_1414e2400(v8, v9, a2);
        local_61 = v10;
        v6 = sub_1414e1a20(a1, v7, a2, a3->f0xf8_32, v10 == 0 ? local_60 : 0);
        if ((uint32_t)v6 != 0) {
            v5 = 0;
            sub_1414dfc00(a3, (uint32_t)v6, 1);
            return v5;
        }
        if (local_61 == 0) {
            v11 = (struct s_14167d380_1 *)local_60;
            *(uint64_u *)&local_58[16] = a1->f0x60_64;
            *(uint128_t *)local_58 = *(uint128_u *)&a1->f0x50_8;
            if ((uint8_t)sub_14167d380(a1->f0xa8_64, v11, local_58) == 0) {
                v6 = 6;
                v5 = 0;
                sub_1414dfc00(a3, (uint32_t)v6, 1);
                return v5;
            }
        }
    } else {
        v6 = sub_1414e1a20(a1, v7, a2, a3->f0xf8_32, 0);
        if ((uint32_t)v6 != 0) {
            v5 = 0;
            sub_1414dfc00(a3, (uint32_t)v6, 1);
            return v5;
        }
    }
    if ((uint32_t)(int8_t)a4->f0x40_8 != a2 || (a1->f0x51_8 & 8) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1414e1f30(a4, a1->f0xa8_64) != 0) {
        return v1;
    }
    v6 = 9;
    v5 = 0;
    sub_1414dfc00(a3, (uint32_t)v6, 1);
    return v5;
}

void sub_1414e0580(struct s_1414e0580_0 *a1, struct s_1414e0580_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    struct s_1414e0580_32 *v2;
    uint64_t v3;
    struct s_1414e0580_33 *v4;
    struct s_1414e0580_34 *v5;
    struct s_14167d790_1 *v7;
    bool v8;

    v1 = (void *)a5;
    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 21) != 0) {
        *(uint8_t *)v1 = 1;
        return;
    }
    v2 = (struct s_1414e0580_32 *)((void * (*)(FD_ANYARGS))sub_144fc0920)(a2->f0x9c_32, 21);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_140113b30(v2->f0x14_32, v2->f0x18_64);
    }
    *(uint8_t *)v1 = 0;
    v4 = (struct s_1414e0580_33 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_1414e0580_34 *)v4->f0xf38_64;
        if (v5 != NULL && v3 != (uint64_t)a1) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                return;
            }
            v6 = (void *)v4 + 64;
            *(uint8_t *)a3 = 0;
            *(uint8_t *)a4 = 0;
            v7 = (struct s_14167d790_1 *)sub_144eb37f0(v6);
            v8 = v7 == NULL;
            if (!v8) {
                if ((uint8_t)sub_14167d790(a1, v7, 0) != 0) {
                    *(uint8_t *)a4 = 1;
                }
            }
            if ((v5->f0x1_8 & 1) != 0) {
                *(uint8_t *)a3 = 1;
                *(uint8_t *)a4 = 1;
            }
            if (*(uint8_t *)a3 != 0 || *(uint8_t *)a4 == 1) {
                *(uint8_t *)v1 = 1;
            }
            if (!v8) {
                *(uint8_t *)a3 = 1;
            }
            if ((int32_t)sub_1411f9eb0(v6, 0, 1, 0, 0) > 0) {
                v1 = a4;
                *(uint8_t *)v1 = 1;
                return;
            }
            return;
        }
    }
    *(uint8_t *)a3 = 1;
    *(uint8_t *)a4 = 1;
    *(uint8_t *)v1 = 1;
    return;
}

void sub_1414e06b0(struct s_1414e06b0_0 *a1, struct s_1414e06b0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1414e06b0_33 *v3;
    uint64_t v5, v8, v10, v11;
    struct s_1414e06b0_34 *v6;
    struct s_1414e06b0_35 *v7;
    uint8_t v9;

    a1->f0x187_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0xa8_64 + 156)) == 0), 1)) {
        return;
    }
    v1 = a1->f0x60_32;
    if ((uint8_t)sub_1414dfbe0(a1->f0x50_32, v1) != 0) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = (struct s_1414e06b0_33 *)sub_144eb3780(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v3->f0x8_64;
        if (v4 >= (uint32_t)sub_144db6280(v5)) break;
        v6 = (struct s_1414e06b0_34 *)sub_145305110(v5, v4);
        if (v6 == NULL) goto continue_b8;
        if ((v6->f0x30_8 & 1) == 0) goto continue_b8;
        if ((uint8_t)sub_140225900(a2, v4) != 0) goto continue_b8;
        v7 = (struct s_1414e06b0_35 *)sub_1410eabc0(a2->f0x9c_32, v4, a1->f0xa8_64, 0);
        if (v7 == NULL) goto continue_b8;
        v8 = sub_144ef6280(v7->f0x9c_32);
        if (v8 == 0) goto continue_b8;
        if ((*(uint8_t *)(v8 + 16) & 8) == 0 && (*(uint8_t *)(v8 + 156) & 8) == 0) goto continue_b8;
        if (__builtin_expect(!!((v2 >> 21) & 1), 0)) {
            v9 = 0;
        } else {
            v10 = sub_14167d790(a1->f0xa8_64, v7, 0);
            v9 = (uint8_t)v10 ^ 1;
        }
        if (((uint8_t)v1 & 2) != 0) {
            v11 = 0;
        } else {
            v11 = sub_140cad6d0(v7, a1->f0xa8_64, 1, 0, 0, 1, 1, 1, 1, 1);
        }
        if ((v9 | (uint8_t)v11) == 1) {
            a1->f0x187_8 = 1;
            break;
        }
    continue_b8:
        v4 = v4 + 1;
    }
    return;
}

void sub_1414e0810(void *a1, struct s_1414e0810_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = a2->f0x10c_32;
    if (v1 == 0) {
        return;
    }
    qsort(a2->f0x110_64, v1, 112, sub_1438467f0);
    v2 = a2->f0x110_64 + (uint64_t)(a2->f0x10c_32 - 1) * 112;
    v3 = *(uint128_u *)(v2 + 16);
    v4 = *(uint128_u *)(v2 + 32);
    v5 = *(uint128_u *)v2;
    v6 = v_fadd32x4(v_shuffle32x4(v3, v5, 0, 2, 4, 6), v_shuffle32x4(v3, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    sub_1414e18d0(a2, 6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + *(float_u *)(v2 + 48));
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 48) != 2 || *(uint8_t *)(a1 + 250) > 6) && *(uint8_t *)(v2 + 96) == 1), 0)) {
        sub_1414e18d0(a2, 9, 4.0f); return;
    }
    return;
}

void sub_1414e08e0(struct s_1414e08e0_0 *a1, struct s_1414e08e0_1 *a2, struct s_1414e08e0_2 *a3, struct s_1414e08e0_3 *a4)
{
    struct s_1414e08e0_33 *v1;
    uint32_t v2, v6, v11, v12, v13, v14, v22, v24, v25, v28, v31, v33, v34, v41, v43, v44, v45, v51, v56,
        v60, v61, v62, v64, v69, v78, v79, v89, v96, v97, v103, v109;
    uint64_t v3, v4, v5, v7, v9, v15, v20, v21, v23, v26, v32, v38, v49, v52, v66, v75, v99, v100, v101,
        v106, v110;
    struct s_1414e08e0_34 *v8, *v68, *v77;
    uint8_t v10, v47, v70, v73;
    struct s_1414e08e0_56 *v16;
    struct s_144ca2f40_0 *v17;
    struct s_1414e08e0_35 *v18;
    bool v19, v36;
    struct s_1414e08e0_37 *v27, *v30, *v58, *v63, *v107;
    struct s_1414e2400_0 *v29;
    struct s_1414e1a20_1 *v35;
    struct s_1414e08e0_40 *v37;
    struct s_1414e08e0_41 *v39;
    struct s_14167d380_1 *v40;
    struct s_1414e08e0_43 *v42;
    struct s_1414e08e0_45 *v46;
    struct s_1450e17d0_0 *v48;
    struct s_1414e08e0_65 *v50;
    struct s_14167d380_1 *v53;
    struct s_1414e08e0_67 *v54;
    int32_t v55;
    struct s_143846f50_1 *v57;
    struct s_1414e08e0_48 *v59;
    uint128_t v65, v67, v76, v80, v82, v83, v84, v91, v92, v93, v94;
    struct s_1414e08e0_60 *v71;
    struct s_1414e08e0_63 *v72;
    struct s_1414e08e0_64 *v74;
    void *v81, *v98, *v104;
    float v85, v86, v87, v88, v90, v95;
    struct s_1414e08e0_54 *v102;
    struct s_1414e08e0_55 *v105;
    struct s_1414e08e0_52 *v108;
    struct s_144ca2d70_0 *v111;
    uint8_t local_172;
    uint8_t local_171;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_98[24];

    sub_14096fdb0(a2, (void *)a3 + 64, (void *)a3 + 80, a3->f0x38_32);
    v1 = (struct s_1414e08e0_33 *)sub_144eb3780(a2->f0x9c_32);
    v2 = a3->f0x38_32;
    v3 = v1->f0x8_64;
    local_168 = (uint64_t)a3;
    v4 = sub_145305110(v3, v2);
    v5 = sub_1451eddb0(v3, v2);
    v6 = a4->f0xf8_32;
    local_138 = (uint64_t)a4;
    v7 = sub_140803d20(a2, v6);
    local_148 = v4;
    if (__builtin_expect(!!(v4 == 0 || v5 == 0), 0)) {
        v8 = (struct s_1414e08e0_34 *)local_168;
        v9 = 3;
    } else {
        v10 = *(uint8_t *)(v5 + 31) & 0x22;
        v11 = a1->f0x58_32;
        v12 = a1->f0x60_32;
        local_172 = a2->f0x30_8;
        local_170 = (uint64_t)a2;
        local_128 = v7;
        *(uint32_u *)local_13c = v12;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v13 = a1->f0x6c_32;
            if (((v13 == 6) | ((a1->f0x5d_8 & 0x40) == 0)) == 0) {
                v8 = (struct s_1414e08e0_34 *)local_168;
                v9 = 94;
                sub_141479ee0(v8, v9); return;
            }
            v14 = *(uint32_u *)(a1->f0xa8_64 + 156);
            *(uint32_u *)local_158 = v14;
            v15 = sub_144e52850(v14);
            a2 = (struct s_1414e08e0_1 *)local_170;
            if (__builtin_expect(!!((uint8_t)v15 != 0 && (v13 != 6 || a1->f0x68_32 != v2)), 1)) {
                v16 = (struct s_1414e08e0_56 *)sub_144dd7540(*(uint32_u *)local_158);
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    v8 = (struct s_1414e08e0_34 *)local_168;
                    v9 = 93;
                    sub_141479ee0(v8, v9); return;
                }
                v17 = (struct s_144ca2f40_0 *)v16->f0x4c0_64;
                if (__builtin_expect(!!(v17 == NULL), 0)) {
                    v8 = (struct s_1414e08e0_34 *)local_168;
                    v9 = 93;
                    sub_141479ee0(v8, v9); return;
                }
                if ((uint8_t)sub_144ca2f40(v17, a2, (uint8_t)v2) == 0) {
                    v8 = (struct s_1414e08e0_34 *)local_168;
                    v9 = 93;
                    sub_141479ee0(v8, v9); return;
                }
            }
        }
        v8 = (struct s_1414e08e0_34 *)local_168;
        if ((*(uint8_t *)(v5 + 33) & 0x10) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e725b0(*(uint32_u *)(a1->f0xa8_64 + 156)) == 0), 0)) {
                v9 = 154;
                sub_141479ee0(v8, v9); return;
            }
        }
        if (v2 == a1->f0x194_32) {
            v9 = 158;
        } else {
            v18 = (struct s_1414e08e0_35 *)v1->f0xf38_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                if ((v18->f0x4_32 >> (v2 & 0x1f)) & 1) {
                    v8 = (struct s_1414e08e0_34 *)local_168;
                    v9 = 38;
                    sub_141479ee0(v8, v9); return;
                }
                v8 = (struct s_1414e08e0_34 *)local_168;
                a2 = (struct s_1414e08e0_1 *)local_170;
                if (a1->f0x188_8 == 1 && (v18->f0xc_32 & ((uint32_t)1 << ((uint8_t)v2 & 0x1f))) == 0) {
                    v9 = 124;
                    sub_141479ee0(v8, v9); return;
                }
            }
            local_140 = v11;
            v19 = (int8_t)*(uint32_u *)(local_148 + 48) < 0;
            if (v19 && a1->f0x68_32 != v2) {
                v9 = 44;
            } else {
                if ((uint8_t)sub_1414e18e0(a2, v2) == 0) {
                    v20 = sub_1414e1950(a1, a2, v2, v6);
                    if (__builtin_expect(!!((uint32_t)v20 != 0), 0)) {
                        v9 = (uint32_t)v20;
                        sub_141479ee0(v8, v9); return;
                    }
                    if ((a1->f0x56_8 & 0x40) != 0) {
                        v20 = sub_143846da0(a2, a1->f0xa8_64, v8->f0x38_32);
                        if ((uint32_t)v20 != 1) {
                            v9 = (uint32_t)v20;
                            sub_141479ee0(v8, v9); return;
                        }
                    }
                    if (a1->f0x187_8 == 1) {
                        v9 = 59;
                        sub_141479ee0(v8, v9); return;
                    }
                    if (v8->f0x38_32 == (uint32_t)(int8_t)v1->f0x40_8) {
                        if (a1->f0x185_8 == 0) {
                            v9 = 45;
                            sub_141479ee0(v8, v9); return;
                        }
                    } else if (a1->f0x186_8 == 0) {
                        v9 = 46;
                        sub_141479ee0(v8, v9); return;
                    }
                    if (__builtin_expect(!!(local_172 == 2), 1)) {
                        *(uint64_u *)&local_98[16] = a1->f0x60_64;
                        *(uint128_t *)local_98 = *(uint128_u *)&a1->f0x50_32;
                        v21 = sub_1414e1d40(a2, a1->f0xa8_64, local_98);
                        if (__builtin_expect(!!(!v19 && (uint8_t)v21 != 0), 0)) {
                            v22 = a2->f0x9c_32;
                            if (__builtin_expect(!!((uint8_t)sub_14205dd70(v22) == 0), 0)) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                a2 = (struct s_1414e08e0_1 *)local_170;
                                v23 = sub_143846e90(a2, 0);
                                v8 = (struct s_1414e08e0_34 *)local_168;
                                if ((uint8_t)v23 != 0 && (*(uint8_t *)(local_148 + 50) & 8) == 0) {
                                    v9 = 89;
                                    sub_141479ee0(v8, v9); return;
                                }
                            } else {
                                v8 = (struct s_1414e08e0_34 *)local_168;
                                if (sub_140565290(v22, v8->f0x38_32) == 0) {
                                    v9 = 91;
                                    sub_141479ee0(v8, v9); return;
                                }
                                a2 = (struct s_1414e08e0_1 *)local_170;
                            }
                        }
                    }
                    v24 = v8->f0x38_32;
                    v25 = (int8_t)v1->f0x40_8;
                    local_12c = v25;
                    local_171 = v24 == v25;
                    v26 = sub_144eb37f0((void *)v1 + 64);
                    v27 = (struct s_1414e08e0_37 *)a1->f0xa8_64;
                    v28 = a2->f0x9c_32;
                    local_150 = v26;
                    *(uint64_u *)local_158 = 0;
                    v29 = (struct s_1414e2400_0 *)sub_1410eabc0(v28, v24, v27, 0);
                    local_120 = (uint64_t)v1;
                    if (__builtin_expect(!!(v29 != NULL), 0)) {
                        *(uint64_u *)local_158 = (uint8_t)sub_1414e2400(v29, *(uint32_u *)(local_170 + 156), v8->f0x38_32) == 0 ? (uint64_t)v29 : 0;
                    }
                    v30 = (struct s_1414e08e0_37 *)a1->f0xa8_64;
                    v31 = v30->f0x9c_32;
                    v32 = sub_144e52850(v31);
                    v33 = *(uint32_u *)(local_148 + 48);
                    if ((uint8_t)v32 != 0 && (v33 & 0x2000000) != 0 && (a1->f0x56_8 & 0x40) != 0) {
                        if (__builtin_expect(!!(sub_140565290(*(uint32_u *)(local_170 + 156), v8->f0x38_32) == 0 || (*(uint8_t *)(local_128 + 90) & 1) != 0), 1)) {
                            v9 = 111;
                            sub_141479ee0(v8, v9); return;
                        }
                    }
                    if (((uint8_t)v33 & 0x40) != 0) {
                        v9 = 25;
                        sub_141479ee0(v8, v9); return;
                    }
                    local_160 = (uint64_t)&a1->f0x50_32;
                    v34 = v8->f0x38_32;
                    v35 = (struct s_1414e1a20_1 *)local_170;
                    v36 = (a1->f0x50_32 >> 11) & 1;
                    if (!v36) {
                        v20 = sub_1414e21a0(v35, v31, v34);
                        if ((uint32_t)v20 != 1) {
                            v9 = (uint32_t)v20;
                            sub_141479ee0(v8, v9); return;
                        }
                    }
                    v37 = *(ptr_u *)local_158;
                    v20 = sub_1414e1a20(a1, v35, v34, *(uint32_u *)(local_138 + 248), v37);
                    if ((uint32_t)v20 != 0) {
                        v9 = (uint32_t)v20;
                        sub_141479ee0(v8, v9); return;
                    }
                    if (v37 != NULL) {
                        v38 = sub_144db7b40(v37->f0x9c_32);
                        if (__builtin_expect(!!(v36 && *(uint8_t *)&g_149e41da8 != 0 && (uint8_t)v38 != 0), 0)) {
                            v9 = 179;
                            sub_141479ee0(v8, v9); return;
                        }
                        v39 = (struct s_1414e08e0_41 *)local_160;
                        v40 = *(ptr_u *)local_158;
                        if ((uint8_t)v38 == 0) {
                            *(uint64_u *)&local_b8[16] = v39->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v39;
                            if ((uint8_t)sub_14167d380(v30, v40, local_b8) == 0) {
                                v9 = 30;
                                sub_141479ee0(v8, v9); return;
                            }
                        }
                    } else {
                        if (__builtin_expect(!!(v36), 0)) {
                            v9 = 92;
                            sub_141479ee0(v8, v9); return;
                        }
                        v39 = (struct s_1414e08e0_41 *)local_160;
                    }
                    if (local_172 != 2) {
                        v41 = ((uint64_t)v37 & 0xffffffffffffff00) | local_171;
                        v42 = (struct s_1414e08e0_43 *)local_120;
                    } else {
                        v42 = (struct s_1414e08e0_43 *)local_120;
                        if (__builtin_expect(!!(*(uint8_t *)(local_170 + 250) != 10), 1)) {
                            v41 = ((uint64_t)v37 & 0xffffffffffffff00) | local_171;
                        } else {
                            v43 = v8->f0x38_32;
                            v44 = *(uint32_u *)(local_170 + 156);
                            v41 = (uint32_t)sub_143846ee0(v44, 10, v43);
                            if ((uint32_t)sub_143846f20(v44, 10) != v43) {
                                v8 = (struct s_1414e08e0_34 *)local_168;
                            } else {
                                v8 = (struct s_1414e08e0_34 *)local_168;
                                sub_1414e18d0(v8, 7, 4.0f);
                            }
                            v39 = (struct s_1414e08e0_41 *)local_160;
                        }
                    }
                    if (__builtin_expect(!!(local_150 != 0), 0)) {
                        v45 = v8->f0x38_32;
                        v46 = (struct s_1414e08e0_45 *)local_170;
                        if (__builtin_expect(!!((uint8_t)sub_1413f8170(v46, v45) != 0), 0)) {
                            v47 = v41;
                            v48 = (struct s_1450e17d0_0 *)sub_144db62a0(v42->f0x8_64);
                            v49 = sub_140566f90(v45, v46, 0, 0, 0);
                            v50 = (struct s_1414e08e0_65 *)sub_1450e17d0(v48, (uint32_t)v49);
                            if ((int32_t)v50->f0x28_32 >= 1) {
                                v51 = 0;
                                do {
                                    v52 = sub_141479ec0(v50, v51);
                                    v53 = (struct s_14167d380_1 *)sub_1410eabc0(*(uint32_u *)(local_170 + 156), (uint32_t)v52, a1->f0xa8_64, 0);
                                    if (v53 == NULL) goto continue_b182;
                                    v54 = (struct s_1414e08e0_67 *)local_160;
                                    *(uint64_u *)&local_118[16] = v54->f0x10_64;
                                    *(uint128_t *)local_118 = *(uint128_u *)v54;
                                    if ((uint8_t)sub_14167d380(a1->f0xa8_64, v53, local_118) == 0) {
                                        v8 = (struct s_1414e08e0_34 *)local_168;
                                        v9 = 147;
                                        sub_141479ee0(v8, v9); return;
                                    }
                                continue_b182:
                                    v55 = v51 + 1;
                                    v51 = v55;
                                } while ((int32_t)v51 < (int32_t)v50->f0x28_32);
                            }
                            v8 = (struct s_1414e08e0_34 *)local_168;
                            v46 = (struct s_1414e08e0_45 *)local_170;
                            v39 = (struct s_1414e08e0_41 *)local_160;
                            if ((uint8_t)v41 == 0) {
                                v41 = v47;
                                goto L_b56;
                            }
                            v41 = v47;
                        } else if ((uint8_t)v41 == 0) {
                            if ((v39->f0x1_8 & 8) != 0) goto L_b56;
                            v56 = (uint32_t)sub_143846f50(a1, local_150, !((local_140 >> 21) & 1), (*(uint8_t *)local_13c & 2) == 0);
                            if (v56 == 1) goto L_b56;
                            v57 = (struct s_143846f50_1 *)sub_14158a850(v46->f0x9c_32, local_12c);
                            if (v57 == NULL || (v39->f0x0_32 & 8) != 0 || (uint64_t)v57 == local_150 || (uint64_t)v57 == a1->f0xa8_64) {
                                v9 = v56;
                                sub_141479ee0(v8, v9); return;
                            }
                            if ((uint32_t)sub_143846f50(a1, v57, !((local_140 >> 21) & 1), (*(uint8_t *)local_13c & 2) == 0) == 1) goto L_b56;
                            v9 = v56;
                            sub_141479ee0(v8, v9); return;
                        }
                    } else {
                        v46 = (struct s_1414e08e0_45 *)local_170;
                        if (__builtin_expect(!!((uint8_t)v41 == 0), 0)) {
                            if (v46->f0x30_8 != 3 || a1->f0x6c_32 == 6) goto L_b56;
                            if (sub_1410eabc0(v46->f0x9c_32, (uint32_t)(int8_t)v1->f0x40_8, a1->f0xa8_64, 0) != 0) goto L_b56;
                            v9 = 27;
                            sub_141479ee0(v8, v9); return;
                        }
                    }
                    if (__builtin_expect(!!((int8_t)a1->f0x55_8 < 0), 0)) {
                        v9 = 7;
                        sub_141479ee0(v8, v9); return;
                    }
                    v58 = (struct s_1414e08e0_37 *)a1->f0xa8_64;
                    if ((a1->f0x51_8 & 8) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_1414e1f30(v42, v58) == 0), 0)) {
                            v9 = 9;
                            sub_141479ee0(v8, v9); return;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v58->f0x9c_32) != 0 && (v42->f0x12_8 & 0x40) != 0), 0)) {
                        v9 = 8;
                        sub_141479ee0(v8, v9); return;
                    }
                    v59 = (struct s_1414e08e0_48 *)sub_144ed5ad0(v46, *(uint32_u *)(local_138 + 248));
                    if (v59 != NULL && v59->f0x34_32 != 4) {
                        if ((uint8_t)sub_141467400(v46) == 0) {
                            sub_1414e18d0(v8, 3, *(uint32_u *)&g_149e41db8);
                        }
                    }
                L_b56:
                    if ((uint8_t)sub_1414e1c20(v46, v8->f0x38_32) == 0) {
                        v9 = 10;
                        sub_141479ee0(v8, v9); return;
                    }
                    if ((uint8_t)sub_1414e1900(v46, a1->f0xa8_64, v8->f0x38_32) != 0) {
                        v9 = 190;
                        sub_141479ee0(v8, v9); return;
                    }
                    if (__builtin_expect(!!((a1->f0x65_8 & 0x10) != 0), 0)) {
                        if (sub_140565290(v46->f0x9c_32, v8->f0x38_32) == 0) {
                            sub_1414e18d0(v8, 12, 5.0f);
                        }
                    }
                    v60 = v42->f0x10_32;
                    v61 = *(uint32_u *)(local_148 + 48);
                    if (__builtin_expect(!!(((uint8_t)v61 & 1) == 0), 0)) {
                        if ((v60 >> 21) & 1) {
                            if ((v61 & 0x8000) != 0) {
                                sub_1414e18d0(v8, 9, 1.0f);
                            }
                        }
                        v62 = v8->f0x38_32;
                        if ((uint8_t)sub_1409713a0(v46, v62) != 0) {
                            v63 = (struct s_1414e08e0_37 *)a1->f0xa8_64;
                            v64 = v46->f0x9c_32;
                            v65 = *(uint128_t *)((void *)v63 + 80);
                            local_e8 = *(uint128_t *)((void *)v63 + 112);
                            local_d8 = v65;
                            if ((uint8_t)sub_143847020(&local_d8, &local_e8, v64, v62) == 0) {
                                v66 = 6;
                                v67 = 0x3e570a3d;
                                v68 = v8;
                                sub_1414e18d0(v8, v66, v67);
                                v8 = v68;
                            }
                        }
                    } else {
                        v69 = *(uint32_u *)(a1->f0xa8_64 + 156);
                        if ((uint8_t)sub_144da28f0(v69) == 0) {
                            if ((uint8_t)sub_145226d60(v69) == 0) goto L_b64;
                        }
                        if (__builtin_expect(!!(a1->f0x6c_32 == 5 && ((uint8_t)v41 | (uint8_t)((v60 >> 21) & 1)) == 0), 0)) {
                            if (local_150 == 0) {
                                v70 = 0;
                            } else {
                                v71 = (struct s_1414e08e0_60 *)sub_144fa1860(*(uint32_u *)(local_150 + 156));
                                if (v71 == NULL) {
                                    v70 = 0;
                                } else {
                                    v70 = v71->f0xe78_8 >> 7;
                                }
                            }
                            v72 = (struct s_1414e08e0_63 *)sub_144da6540(v69);
                            if (v72 == NULL) {
                                v73 = 0;
                            } else {
                                v74 = (struct s_1414e08e0_64 *)v72->f0x10a0_64;
                                if (v74 == NULL) {
                                    v73 = 0;
                                } else {
                                    v73 = (v74->f0x10_8 & 2) >> 1;
                                }
                            }
                            v8 = (struct s_1414e08e0_34 *)local_168;
                            v39 = (struct s_1414e08e0_41 *)local_160;
                            v46 = (struct s_1414e08e0_45 *)local_170;
                            if ((v70 | v73) == 0) {
                                v75 = 8;
                                v76 = 0x3f000000;
                                v77 = v8;
                                sub_1414e18d0(v8, v75, v76);
                                v8 = v77;
                            }
                        }
                    }
                L_b64:
                    if (__builtin_expect(!!((v39->f0x0_8 & 8) != 0), 0)) {
                        v78 = v8->f0x38_32;
                        if ((uint8_t)sub_1413f8170(v46, v78) != 0) {
                            v9 = 47;
                            sub_141479ee0(v8, v9); return;
                        }
                        v79 = v78;
                    } else {
                        v80 = v_shuffle32x4(*(uint128_t *)((void *)v8 + 64), (uint128_t)a1->f0x108_32, 0, 1, 4, 3);
                        local_f8 = *(uint128_t *)((void *)v46 + 112);
                        sub_144dc3790(&local_f8, &local_c8);
                        v81 = (void *)a1 + 256;
                        v82 = v_fsub32x4(*(uint128_t *)v81, local_c8);
                        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                        v86 = as_f32(rsqrtss(as_u32(v85)));
                        v87 = f32_fma(f32_fma(v86 * v86 * v85, -0.5f, 0.5f), v86, v86);
                        v88 = v87 * v85;
                        v89 = -(int32_t)(1.1754944e-38f <= v85);
                        v90 = as_f32(v89 & as_u32(v88)) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v46, 66))(v46, &local_c8, 1.1754944e-38f, insert128(0xbf000000, as_u32(v87), 0, 32)));
                        v91 = v_fsub32x4(*(uint128_t *)v81, v80);
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = as_f32((uint32_t)v94) / (v90 * v90);
                        sub_1414e18d0(v8, 1, v_select32x4(insert128(v94, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v95)), 0, 32)));
                        v79 = v8->f0x38_32;
                    }
                    v96 = (uint32_t)sub_1414e1e20(a1->f0x58_32, (uint16_t)*(uint32_u *)(local_148 + 48), a1->f0x6c_32, a1->f0x68_32, v79, v46);
                    if (__builtin_expect(!!(v96 == 0), 0)) {
                        v9 = 26;
                        sub_141479ee0(v8, v9); return;
                    }
                    v97 = *(uint32_u *)(local_138 + 248);
                    v98 = (void *)sub_1450e1790(v46, v97);
                    v99 = sub_1402176e0(v98, v79);
                    if (__builtin_expect(!!((uint32_t)v99 == -1), 0)) {
                        v9 = 37;
                        sub_141479ee0(v8, v9); return;
                    }
                    if ((uint8_t)sub_140e18a40((uint32_t)v99) != 0) {
                        if ((uint8_t)sub_1414e24d0(a1, v46, v79, v97) != 0) {
                            v9 = 32;
                            sub_141479ee0(v8, v9); return;
                        }
                        if ((*(uint8_t *)(local_128 + 89) & 1) != 0) {
                            v9 = 24;
                            sub_141479ee0(v8, v9); return;
                        }
                        v100 = sub_1450e1760(v98, 0, 0xffffffff);
                        v101 = sub_1414e2040(a1->f0xa8_64, v46, v8->f0x38_32);
                        v102 = (struct s_1414e08e0_54 *)local_160;
                        if ((uint8_t)v101 == 0) {
                            v9 = 152;
                            sub_141479ee0(v8, v9); return;
                        }
                        v103 = v8->f0x38_32;
                        if ((uint8_t)sub_1416a24f0(v46, (uint32_t)v100, v103, 2) != 0) {
                            v9 = 24;
                            sub_141479ee0(v8, v9); return;
                        }
                        v104 = *(ptr_u *)local_158;
                        if (v104 != NULL) {
                            if ((uint8_t)sub_1416a24f0(v46, (uint32_t)v100, v103, 1) != 0) {
                                v9 = 24;
                                sub_141479ee0(v8, v9); return;
                            }
                            v104 = *(ptr_u *)local_158;
                        }
                        v105 = (struct s_1414e08e0_55 *)local_138;
                        if ((v102->f0x1_8 & 8) != 0) {
                            v106 = sub_1410eabc0(v46->f0x9c_32, (uint32_t)v100, v104, 0);
                            v107 = (struct s_1414e08e0_37 *)a1->f0xa8_64;
                            if (((v106 == (uint64_t)v107) | (v106 == 0)) != 1) {
                                v9 = 149;
                                sub_141479ee0(v8, v9); return;
                            }
                            if ((uint8_t)sub_1413e6420(v107, v46, 0x1021fdfc, v105->f0xf8_32) == 0 || (a1->f0x5f_8 & 0x10) != 0 || (a1->f0x62_8 & 0x20) != 0) {
                                v9 = 149;
                                sub_141479ee0(v8, v9); return;
                            }
                            if (local_172 == 2) {
                                if ((uint8_t)sub_141951b30(a1->f0xa8_64, v46, v105->f0xf8_32, 1) == 0) {
                                    v9 = 149;
                                    sub_141479ee0(v8, v9); return;
                                }
                            }
                        }
                    } else if ((uint32_t)v99 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_1414e2040(a1->f0xa8_64, v46, v79) == 0), 1)) {
                            v9 = 152;
                            sub_141479ee0(v8, v9); return;
                        }
                        if (a1->f0x6c_32 != 6) {
                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0xa8_64 + 156)) == 0) {
                                sub_1414e18d0(v8, 5, 0.001f);
                            }
                        }
                    }
                    v108 = (struct s_1414e08e0_52 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
                    if (v96 == 2) {
                        if (v108 != NULL) {
                            v109 = v108->f0x5f8_32;
                            if (v109 != -1 && v109 != v8->f0x38_32) goto L_1414e1097;
                        }
                        sub_1414e18d0(v8, 2, 10.0f);
                    }
                    if (v108 == NULL) {
                        v110 = 0;
                        goto L_b82;
                    }
                L_1414e1097:
                    if (local_172 != 2) {
                        v110 = 0;
                    } else {
                        v111 = (struct s_144ca2d70_0 *)v108->f0x4c0_64;
                        if (v111 != NULL) {
                            v110 = sub_144ca2d70(v111, v46);
                        } else {
                            v110 = 0;
                        }
                    }
                L_b82:
                    if ((uint8_t)v110 == 0 && (uint32_t)v99 == 0 && a1->f0x6c_32 == 9) {
                        sub_1414e18d0(v8, 10, 2.0f);
                    }
                    sub_1414e18d0(v8, 0, 1.0f);
                    v8->f0x68_32 = 1;
                    return;
                }
                v9 = 107;
            }
        }
    }
    sub_141479ee0(v8, v9); return;
}

int32_t sub_1414e18d0(void *a1, uint32_t a2, float a3)
{
    *(float_u *)(a1 + ((uint64_t)a2 << 2)) = a3;
    return a2;
}

int8_t sub_1414e18e0(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_1414e18e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1414e18e0_32 *)sub_145305070(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x32_8 & 4) >> 2;
    }
    return v2;
}

int8_t sub_1414e1900(struct s_1414e1900_0 *a1, struct s_140d66510_1 *a2, uint32_t a3)
{
    struct s_1414e1900_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_145305050(a1, a3) != 0), 0)) {
        v1 = (struct s_1414e1900_32 *)sub_144eb3780(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_140d66510(v1, a2, v1->f0xf4c_32);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1414e1950(struct s_1414e1950_0 *a1, struct s_1414e1950_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1414e1950_32 *v2;
    struct s_1414e1950_34 *v3;

    v1 = a2->f0x30_8;
    if ((uint8_t)sub_140225900(a2, a3) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1413f8170(a2, a3) == 0), 1)) {
            if (__builtin_expect(!!((a1->f0x54_8 & 4) == 0), 0)) {
                return 49;
            }
            v2 = (struct s_1414e1950_32 *)sub_144ed5ad0(a2, a4);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return 0;
            }
            if (v2->f0x34_32 == 7) {
                return 0;
            }
            return 52;
        }
    }
    if (a1->f0x6c_32 != 4) {
        return 0;
    }
    if (v1 == 2) {
        v3 = (struct s_1414e1950_34 *)sub_1453051b0(*(uint32_u *)(a2->f0x20_64 + 640));
        if (v3 != NULL) {
            if ((uint8_t)sub_141346870(v3->f0x10_64, 19) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14062d540(*(uint32_u *)(a1->f0xa8_64 + 156), a2, 0, 0) != 0) {
        return 0;
    }
    return 50;
}

int32_t sub_1414e1a20(struct s_1414e1a20_0 *a1, struct s_1414e1a20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1414e1a20_34 *v1;
    uint32_t v2, v3, v9;
    uint16_t v4;
    uint64_t v5, v6, v8, v11;
    bool v7;
    struct s_1414e1a20_33 *v10;

    v1 = (struct s_1414e1a20_34 *)a5;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1414e1bb0(a1->f0xbc_32, a1->f0xc0_64, a2->f0x30_8, v2, a3) != 0) {
        v3 = 96;
    } else {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        v4 = a1->f0x50_32;
        if (__builtin_expect(!!((v4 >> 14) & 1), 0)) {
            v3 = 125;
        } else {
            v5 = *(uint64_u *)(sub_144eb3780(v2) + 8);
            v6 = sub_1451eddb0(v5, a3);
            v7 = v6 == 0;
            if (!v7) {
                if (__builtin_expect(!!((*(uint8_t *)(v6 + 28) & 2) != 0), 0)) {
                    return 28;
                }
            }
            v8 = sub_140803d20(a2, a4);
            if (*(int8_t *)(v8 + 88) < 0) {
                v3 = 31;
            } else if ((*(uint8_t *)(v8 + 93) & 0x40) != 0 && (v4 >> 11) & 1) {
                v3 = 187;
            } else {
                v9 = v1->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144db7b40(v9) == 0), 1)) {
                    v10 = (struct s_1414e1a20_33 *)sub_145305110(v5, a3);
                    if ((v10 != NULL && (int32_t)v10->f0x30_32 < 0) || (!v7 && (*(uint8_t *)(v6 + 31) & 0x10) != 0)) {
                        return 101;
                    }
                    if ((uint8_t)sub_140803cf0(a2, a4, 39) != 0) {
                        return 101;
                    }
                }
                v11 = sub_144ef6280(v9);
                if (v11 == 0) {
                    v3 = 0;
                } else if ((*(uint8_t *)(v11 + 16) & 8) != 0 || (*(uint8_t *)(v11 + 156) & 8) != 0) {
                    v3 = 58;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    return v3;
}

int8_t sub_1414e1bb0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_1414e1bb0_32 *v2;
    struct s_1414e1bb0_33 *v3;
    uint64_t v5, v6;
    bool v7;

    v1 = a5;
    if (__builtin_expect(!!(((a1 == 0) | (a3 != 2)) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1414e1bb0_32 *)sub_144eb3780(a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1414e1bb0_33 *)sub_145305110(v2->f0x8_64, v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_32;
    v5 = ((uint64_t)a1 << 2) - 4;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(a2 + v6) == v4;
        v3 = (struct s_1414e1bb0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v7);
        if (v7) {
            return (uint64_t)v3;
        }
        if (v5 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}

int32_t sub_1414e1c20(struct s_1414e1c20_0 *a1, uint32_t a2)
{
    struct s_1414e1c20_32 *v1;
    uint64_t v2, v5;
    struct s_1414e1c20_33 *v3;
    uint32_t v4;
    struct s_1414e1c20_34 *v6;
    struct s_1414e1c20_36 *v7;
    struct s_1414e1c20_37 *v8;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = (struct s_1414e1c20_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1414e1c20_33 *)sub_145305130(v1->f0x8_64, a2);
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1414e1d30(v3->f0x10_64, 4) == 0 || (v1->f0x11_8 & 2) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144fc0700)(a1, 4)   == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
        if (v4 != 0) {
            v5 = 1;
            v2 = 0;
            for (;;) {
                v6 = *(ptr_u *)(local_78 + (v5 << 3) + 24);
                if (v6 == NULL) goto continue_1414e1d09;
                if (v6->f0x30_8 == 3) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v6->f0x20_64 + 612)) != 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v7 = (struct s_1414e1c20_36 *)sub_14038fb50(v6->f0x9c_32);
                v8 = (struct s_1414e1c20_37 *)sub_1408fe800(v7->f0x40_32, v7->f0x58_8);
                if (v8 != NULL && v8->f0x54_32 == 2) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            continue_1414e1d09:
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 >= v4);
                if (v5 != v4) {
                    v5 = v5 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1414e1d30(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 48) >> (a2 & 0x1f)) & 1;
}

int8_t sub_1414e1d40(struct s_1414e1d40_0 *a1, struct s_1414e1d40_1 *a2, void *a3)
{
    struct s_1414e1d40_33 *v1;
    uint64_t v2, v3;
    struct s_1414e1d40_35 *v4;
    uint16_t v5;

    if (__builtin_expect(!!((uint8_t)sub_14525ef70(a1->f0x9c_32) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_143846e90(a1, *(uint32_u *)a3) != 0) {
        return 0;
    }
    v1 = (struct s_1414e1d40_33 *)sub_14575e430(a2);
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        if (v1 != NULL) {
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) goto L_1414e1d94;
        }
        v2 = sub_1452e3590(a2, *(uint64_u *)&g_14ab56e38);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
    }
L_1414e1d94:
    v3 = sub_14502f040(a1, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_1414e1d40_35 *)sub_144eb3780(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0xf74_16;
        return ((uint32_t)v5 & 0x108) != 0;
    }
    return 0;
}

int32_t sub_1414e1e20(uint32_t a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1414e1ee0_0 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    v1 = (struct s_1414e1ee0_0 *)a6;
    v2 = a5;
    if (a4 == v2) {
        return 2;
    }
    v3 = a1 & 0x400;
    if (__builtin_expect(!!(a3 != 9), 0)) {
        if (a3 > 10) {
        L_1414e1e53:
            return v3 >> 10;
        }
        switch ((uint64_t)a3) {
        case 0: case 7:
            return 1;
        case 1:
            if (__builtin_expect(!!(((uint8_t)a2 & 1) == 0), 0)) {
                return v3 >> 10;
            }
        L_1414e1e83:
            return 2 - (uint32_t)(v3 == 0);
        case 2:
            if (((uint8_t)a2 & 1) != 0) {
                return v3 >> 10;
            }
            return 2 - (uint32_t)(v3 == 0);
        case 3:
            if ((a2 >> 10) & 1) {
                return 2 - (uint32_t)(v3 == 0);
            }
            return v3 >> 10;
        case 4:
            if ((a2 >> 13) & 1) {
                return 2 - (uint32_t)(v3 == 0);
            }
            return v3 >> 10;
        case 5:
            if ((uint8_t)sub_1414e1ee0(v1, v2) == 0) goto L_1414e1e83;
            return v3 >> 10;
        case 6: case 9:
            return v3 >> 10;
        case 8:
            if (a4 == -1) goto L_1414e1e53;
            v4 = sub_14147a020(v1, a4, v2);
            break;
        case 10:
            v4 = sub_145305050(v1, v2);
            break;
        default:
            __unreachable();
        }
    } else {
        v4 = sub_1414e1ee0(v1, v2);
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = 2 - (uint32_t)(v3 == 0);
    } else {
        v5 = v3 >> 10;
    }
    return v5;
}

int32_t sub_1414e1ee0(struct s_1414e1ee0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1414e1ee0_32 *v1;
    int8_t v2;
    uint32_t v3;

    v1 = (struct s_1414e1ee0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x40_8;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 == a2) {
        return v3;
    }
    if ((uint8_t)sub_141467400(a1) != 0 && (v2 == 0) == a2) {
        return v3;
    }
    return 0;
}

uint64_t sub_1414e1f30(struct s_1414e1f30_0 *a1, struct s_1414e1f30_1 *a2)
{
    uint64_t v1, v4, v8, v15;
    struct s_1414e1f30_32 *v2;
    uint32_t v3, v5, v6, v7, v11, v12, v13;
    bool v9, v10;
    void *v14;
    uint8_t v16;

    v1 = sub_144e238f0(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0 || (a1->f0x12_8 & 8) == 0), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a1->f0xf30_32;
        v4 = (v1 & 0xffffffffffffff00) | 1;
        if (v3 != 0x1ffff) {
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v2->f0x30_32) == 0) {
                v7 = v6 & 0x7fe0000;
                if (v7 == (v3 & 0xfffe0000)) {
                    v8 = v2->f0x0_64;
                    v9 = v5 * v2->f0x8_32 + v8 == (uint64_t)a2;
                    v10 = v8 == 0;
                    if (v9) {
                        v4 = (v8 & 0xffffffffffffff00) | 1;
                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                    v4 = ((uint64_t)v7 & 0xffffffffffffff00) | (v10 | v9);
                }
            }
        }
        v11 = a1->f0xf34_32;
        if (v11 != 0x1ffff) {
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v2->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v14 = (void *)v2->f0x0_64;
                v15 = v12 * v2->f0x8_32 + (uint64_t)v14;
                v16 = v15 == (uint64_t)a2;
                v4 = (uint32_t)((v15 & 0xffffffffffffff00) | ((((v14 == NULL) | v16) & (uint8_t)v4) | v16));
            }
        }
    } else {
        v4 = (v1 & 0xffffffffffffff00) | 1;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1414e2040(struct s_1414e2040_0 *a1, struct s_1414e2040_1 *a2, uint32_t a3)
{
    struct s_1414e2040_32 *v1;
    uint64_t v2, v6;
    struct s_1414e2040_33 *v3;
    struct s_1414e2040_34 *v4;
    struct s_1414e2040_35 *v5;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (struct s_1414e2040_32 *)sub_144eb3780(a2->f0x9c_32);
    local_78 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    v3 = (struct s_1414e2040_33 *)sub_145305130(v2, a3);
    v4 = (struct s_1414e2040_34 *)sub_1451eddd0(v2, a3);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1414e2040_35 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((uint8_t)sub_140833d50(*(uint32_u *)v5->f0x1a0_64) == 0) {
            if ((uint8_t)sub_1414e1d30(v3->f0x10_64, 23) != 0) goto L_1414e20cb;
            return 0;
        }
    }
    if ((uint8_t)sub_1414e1d30(v3->f0x10_64, 43) != 0) {
        return 0;
    }
L_1414e20cb:
    *(ptr_u *)local_50 = local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_143847160;
    *(ptr_u *)local_70 = &local_78;
    *(ptr_u *)&local_70[8] = &local_79;
    *(ptr_u *)&local_70[16] = a2;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    local_79 = 0;
    *(ptr_u *)&local_70[24] = a1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1416a1290(v3->f0x2c_32, v3->f0x30_64, local_50);
    if (local_79 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(*(uint32_u *)(v4->f0x10_64 + 32), 42) != 0 && a2->f0x30_8 == 2), 0)) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e68010)(a2, 42)   != 0) {
            return 0;
        }
    }
    v6 = sub_1414e1c20(a2, a3);
    return v6;
}

int32_t sub_1414e21a0(struct s_1414e21a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1414e21a0_32 *v1;
    struct s_1414e21a0_33 *v2;
    struct s_1414e21a0_34 *v3;
    struct s_1414e21a0_35 *v4;
    uint64_t v5, v8;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint32_t v13;

    v1 = (struct s_1414e21a0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 3;
    }
    v2 = (struct s_1414e21a0_33 *)sub_145305110(v1->f0x8_64, a3);
    if (v2 == NULL) {
        return 3;
    }
    v3 = (struct s_1414e21a0_34 *)sub_144dd7540(a2);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1414e21a0_35 *)v3->f0x4c0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 1;
    }
    v5 = sub_140225900(a1, a3);
    v6 = v2->f0x30_32;
    v7 = ((v6 & 1) == 0) | (uint8_t)v5;
    v8 = sub_1414e1ee0(a1, a3);
    v9 = v4->f0x18_8;
    v10 = (uint8_t)v5 | v6;
    if ((v9 & 4) == 0) {
        if (sub_1450fb340(v4->f0x10_32) != (uint64_t)a1) goto L_1414e2255;
    }
    if ((v7 & v9) != 0) {
        return 19;
    }
    if ((v10 & ((v9 & 2) >> 1)) != 0) {
        return 20;
    }
    if ((~(uint8_t)v8 & ((v9 & 0x20) >> 5)) != 0) {
        return 22;
    }
    if (((uint8_t)v8 & ((v9 & 0x40) >> 6)) != 0) {
        return 23;
    }
    if ((v9 & 0x10) != 0) {
        if (v4->f0x19_8 != (uint8_t)a3) {
            return 21;
        }
    }
L_1414e2255:
    v11 = v4->f0x38_8;
    if ((v11 & 4) == 0) {
        if (sub_1450fb340(v4->f0x30_32) != (uint64_t)a1) goto L_1414e2275;
    }
    if ((v7 & v11) != 0) {
        return 19;
    }
    if ((v10 & ((v11 & 2) >> 1)) != 0) {
        return 20;
    }
    if ((~(uint8_t)v8 & ((v11 & 0x20) >> 5)) != 0) {
        return 22;
    }
    if (((uint8_t)v8 & ((v11 & 0x40) >> 6)) != 0) {
        return 23;
    }
    if ((v11 & 0x10) != 0) {
        if (v4->f0x39_8 != (uint8_t)a3) {
            return 21;
        }
    }
L_1414e2275:
    v12 = v4->f0x58_8;
    if ((v12 & 4) == 0) {
        if (sub_1450fb340(v4->f0x50_32) != (uint64_t)a1) {
            return 1;
        }
    }
    if ((v7 & v12) != 0) {
        return 19;
    }
    if ((v10 & ((v12 & 2) >> 1)) != 0) {
        return 20;
    }
    if ((~(uint8_t)v8 & ((v12 & 0x20) >> 5)) != 0) {
        v13 = 22;
    } else if (((uint8_t)v8 & ((v12 & 0x40) >> 6)) != 0) {
        v13 = 23;
    } else if ((v12 & 0x10) == 0) {
        v13 = 1;
    } else if (v4->f0x59_8 != (uint8_t)a3) {
        v13 = 21;
    } else {
        v13 = 1;
    }
    return v13;
}

int32_t sub_1414e2400(struct s_1414e2400_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    struct s_1414e2400_32 *v2;
    uint64_t v4;
    struct s_1414e2400_33 *v6;
    void *v7;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1414e24a0(v1) == 0) {
        if ((uint8_t)sub_1409f52e0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1414e2400_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x54c_8 & 0x30) != 0) {
        return 0;
    }
    v3 = v2->f0x5f8_32;
    if (((v3 == a3) | (v3 == -1)) != 0) {
        return 0;
    }
    v4 = sub_144eb3780(a2);
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = (struct s_1414e2400_33 *)sub_14528e870(v4 + 280, v3);
    if (v6 == NULL) {
        return v5;
    }
    v7 = (void *)v6->f0x10_64;
    if (((v7 == NULL) | (v7 == a1)) == 0) {
        return 0;
    }
    return v5;
}

int8_t sub_1414e24a0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e92640(v1 + 288, 161);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

int32_t sub_1414e24d0(struct s_1414e24d0_0 *a1, struct s_1414e24d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1414e24d0_32 *v3;
    uint8_t v5, v7;
    struct s_1414e24d0_34 *v6;

    v1 = a1->f0x50_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 8) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1414e24d0_32 *)a1->f0xa8_64;
    v4 = sub_144e52850(v3->f0x9c_32);
    v5 = (uint8_t)((a1->f0x54_32 >> 22) & 1) & (uint8_t)v4;
    if ((v1 >> 12) & 1) {
        if (v5 != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1414decf0(v3, a2, a4) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v6 = (struct s_1414e24d0_34 *)sub_1451eddb0(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8), a3);
    if (v6 == NULL) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v7 = v6->f0x1e_8;
        v2 = (rbx & 0xffffffffffffff00) | v7;
        if ((v7 & 1) != 0 || v5 != 1) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    return sub_1438471b0(a2, a3);
}

void sub_1414e25a0(struct s_1414e25a0_0 *a1, struct s_1414e25a0_1 *a2, struct s_1414e25a0_2 *a3)
{
    uint32_t v1, v6, v9, v15, v22, v25, v27, v37, v39;
    struct s_1414e25a0_32 *v2;
    struct s_1414e25a0_33 *v3;
    uint8_t v4, v5, v7, v14;
    uint128_t v8, v16, v17, v19, v20, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1414e25a0_35 *v10, *v12, *v38;
    bool v11;
    struct s_1414e25a0_38 *v13;
    struct s_144fc6390_0 *v18;
    void *v21;
    struct s_1414e25a0_34 *v23;
    uint64_t v24, v28;
    uint16_t v26;
    uint8_t local_b1[9];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0xf8_32;
    v2 = (struct s_1414e25a0_32 *)sub_144ed5ad0(a2, v1);
    v3 = (struct s_1414e25a0_33 *)sub_140803d20(a2, v1);
    v4 = v3->f0x58_32;
    v5 = a2->f0x30_8;
    if (__builtin_expect(!!(v5 != 2), 0)) {
        if (__builtin_expect(!!(v5 == 3), 0)) {
            v6 = a2->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v6) == 0) {
                v7 = 0;
            } else {
                v7 = (*(uint8_t *)(sub_144e63d10(v6) + 564) & 0x40) >> 6;
            }
            *(uint8_t *)local_b1 = 0;
            v8 = *(uint128_t *)((void *)a2 + 64);
            v9 = a1->f0x68_32;
            v10 = (struct s_1414e25a0_35 *)a1->f0xa8_64;
            local_88 = *(uint128_t *)((void *)a2 + 112);
            local_78 = v8;
            sub_1438464d0(v9, v10, &local_78, &local_88, local_b1);
            v11 = v2 == NULL;
            if (v11 || *(uint8_t *)local_b1 == 0) {
                if (v11) goto L_b57;
            } else if (v2->f0x24_32 == 2) {
                sub_1414e18d0(a3, 7, 7.0f);
            }
            if (v2->f0x24_32 == 3) {
                v12 = (struct s_1414e25a0_35 *)a1->f0xa8_64;
                *(uint64_u *)&local_b1[1] = sub_144fa1860(v12->f0x9c_32);
                if ((uint8_t)sub_140394fa0(v12) == 0) {
                    if (*(uint64_u *)&local_b1[1] == 0) goto L_b57;
                    v13 = *(ptr_u *)&local_b1[1];
                    if ((uint32_t)sub_141944950(v13->f0x28_32, v13->f0x30_32) == 0) goto L_b57;
                }
                sub_1414e18d0(a3, 8, 1.0f);
            }
        L_b57:
            v14 = 0;
            goto L_b3;
        }
    } else if (v2 != NULL) {
        v15 = v2->f0x34_32;
        v7 = v15 == 2;
        v14 = v15 == 4;
        goto L_b3;
    }
    v14 = 0;
    v7 = 0;
L_b3:
    if (__builtin_expect(!!((v4 & 0x10) != 0), 0)) {
        v16 = *(uint128_t *)((void *)a3 + 112);
        v17 = (uint128_t)(uint32_t)-(int32_t)!(a1->f0x108_f32 - a3->f0x78_f32 <= 0.0f) & 0x40a00000;
        v18 = (struct s_144fc6390_0 *)sub_144e63d10(*(uint32_u *)(a1->f0xa8_64 + 156));
        if ((uint8_t)sub_144fc6390(v18) != 0) {
            v19 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), v16);
            v20 = v_fmul32x4(v19, v19);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > *(float_u *)&g_149e41dc4) {
                v17 = 0;
            }
        }
        sub_1414e18d0(a3, 4, v17);
    } else if (v14 == 0) {
        sub_1414e18d0(a3, 3, 5.0f);
        v21 = (void *)a1 + 84;
        goto L_b6;
    }
    if ((((a1->f0x57_8 & 8) >> 3) & v14) != 1) {
        v21 = (void *)a1 + 84;
    } else {
        sub_1414e18d0(a3, 2, 7.0f);
        if ((v3->f0x5e_8 & 0x20) == 0) {
            v21 = (void *)a1 + 84;
        } else {
            sub_1414e18d0(a3, 22, 5.0f);
            v21 = (void *)a1 + 84;
        }
    }
L_b6:
    if (__builtin_expect(!!((uint8_t)sub_1414e2ae0(a1->f0x54_32, a1->f0x9c_8, a2->f0x9c_32) != 0), 0)) {
        sub_1438465f0(a1, a2, a3);
    } else if (v7 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(*(uint32_u *)(a1->f0xa8_64 + 156)) + 564) & 0x40) != 0), 0)) {
            sub_1414e18d0(a3, 0, 7.0f);
        }
    }
    v22 = a1->f0x68_32;
    v23 = (struct s_1414e25a0_34 *)sub_145305070(a2, v22);
    if (__builtin_expect(!!(v23 == NULL || (v23->f0x30_8 & 1) != 0), 1)) {
        v24 = 0;
    } else {
        v24 = sub_140225900(a2, v22);
    }
    v25 = a1->f0x6c_32;
    if (v25 != 6) {
        if (v25 == 4 || ((uint8_t)v24 & (v25 - 7 < 2)) != 0) goto L_b17;
    } else if ((uint8_t)v24 != 0) goto L_b17;
    if (__builtin_expect(!!((*(uint8_t *)v21 & 4) != 0 && v2->f0x34_32 != 7), 0)) {
        sub_1414e18d0(a3, 15, 1.0f);
    }
L_b17:
    v26 = a1->f0x50_32;
    if (__builtin_expect(!!(((v26 >> 9) & 1 && v2->f0x24_32 == 1) || ((v26 >> 10) & 1 && v2->f0x24_32 == 2)), 0)) {
        sub_1414e18d0(a3, 7, 7.0f);
    }
    v27 = a3->f0x10c_32;
    if (v27 == 0) {
        sub_1414e2df0(a1, a2, a3, 0);
        sub_1414e2c60(a1, a2, a3); return;
    }
    qsort(a3->f0x110_64, v27, 112, sub_1438467f0);
    v28 = a3->f0x110_64 + (uint64_t)(a3->f0x10c_32 - 1) * 112;
    v29 = *(uint128_u *)(v28 + 16);
    v30 = *(uint128_u *)(v28 + 32);
    v31 = *(uint128_u *)v28;
    v32 = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    sub_1414e18d0(a3, 6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + *(float_u *)(v28 + 48));
    v35 = sub_1414e2b30(a1->f0x50_32, a1->f0x54_32, a2);
    if (as_f32((uint32_t)v35) > 0.0f && *(uint8_t *)(v28 + 96) == 1) {
        sub_1414e18d0(a3, 9, v35);
    }
    v36 = *(uint128_t *)((void *)a1 + 256);
    v37 = *(uint32_u *)(v28 + 56);
    v38 = (struct s_1414e25a0_35 *)a1->f0xa8_64;
    v39 = a3->f0xf8_32;
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    local_98 = v36;
    if ((uint8_t)sub_1414e2b70(v38, &local_98, a2, v2, &local_a8, v39, v37) != 0) {
        sub_1414e18d0(a3, 24, 0.5f);
    }
    if (__builtin_expect(!!((v3->f0x60_8 & 1) != 0), 0)) {
        sub_1414e18d0(a3, 22, 5.0f);
    }
    sub_1414e2df0(a1, a2, a3, 0);
    sub_1414e2c60(a1, a2, a3); return;
}

int8_t sub_1414e2ae0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1414e2ae0_32 *v3;

    if (__builtin_expect(!!((a2 & 1) != 0 || (a1 & 0x40000000) != 0), 0)) {
        return 0 & 1;
    }
    v1 = sub_144efce30(a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1451a38f0(a3) != 0), 0)) {
            v3 = (struct s_1414e2ae0_32 *)sub_144dd1230(a3);
            if (v3 != NULL) {
                return v3->f0x10_8 & 1;
            }
        }
        v2 = 0;
    }
    return v2 & 1;
}

float sub_1414e2b30(int32_t a1, uint32_t a2, struct s_1414e2b30_2 *a3)
{
    uint32_t v1;

    if (a1 < 0 || a3->f0x30_8 != 2) {
        v1 = 0x40800000;
    } else if ((uint8_t)sub_1414e2bf0(a2, a3) != 0) {
        v1 = 0x40800000;
    } else {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}

int8_t sub_1414e2b70(struct s_140217870_1 *a1, void *a2, struct s_140217870_0 *a3, struct s_1414e2b70_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    void *v3;
    float v4;
    uint128_t v5, v6;
    uint64_t v7;
    uint8_t v8;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    if (__builtin_expect(!!(a4 == NULL || a4->f0x34_32 != 12), 1)) {
        return 0;
    }
    v4 = *(float_u *)&g_149e41e68;
    v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v3);
    v6 = v_fmul32x4(v5, v5);
    if (!(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        if ((uint8_t)sub_145430cf0(a3, 46) == 0) {
            return 0;
        }
    }
    v7 = sub_141557bc0(a1, a3, v1, v2);
    v8 = 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    return 0;
}

int8_t sub_1414e2bf0(uint32_t a1, struct s_1414e2bf0_1 *a2)
{
    uint64_t v1, v4, v5;
    uint8_t v2, v3;

    v1 = sub_145430cf0(a2, 29);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
        if ((a1 >> 27) & 1) {
            return v2;
        }
    }
    v3 = a2->f0xfa_8;
    v4 = sub_14073c470(a2->f0x20_64, v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)(v3 - 9) < 3), 0)) {
        v5 = sub_145430cf0(a2, 33);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}

void sub_1414e2c60(struct s_1414e2c60_0 *a1, struct s_1414e2c60_1 *a2, struct s_1414e2c60_2 *a3)
{
    struct s_1414e2c60_32 *v1;
    uint32_t v2;
    struct s_144dc4670_1 *v3;
    uint64_t v4;
    struct s_140603670_2 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14;
    v256_t v10;
    float v15;

    v1 = (struct s_1414e2c60_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0x18d_8 == 0 && v1->f0xf4c_32 != 11) {
        return;
    }
    v2 = a3->f0xf8_32;
    if (a2->f0x30_8 == 2) {
        v3 = (struct s_144dc4670_1 *)sub_14096f9f0(a2, v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144dc4670(a2, v3, 1, 0) == 0) {
                return;
            }
        }
    }
    v4 = sub_1412932f0(v1->f0x8_64, v1->f0xf4c_32, v2);
    if ((uint8_t)sub_140d66510(v1, a1->f0xa8_64, (uint32_t)v4) != 0) {
        return;
    }
    v5 = (struct s_140603670_2 *)a1->f0xa8_64;
    if (__builtin_expect(!!((uint8_t)sub_140d66770(v1->f0x8_64, v1->f0xf4c_32, v5, (uint32_t)v4) == 0), 0)) {
        if ((uint8_t)sub_1406035a0(v1, v5, (uint32_t)v4, 0) != 0) {
            v6 = 0xbf800000;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0xc0000000;
    }
    v7 = *(uint128_t *)((void *)a3 + 80);
    v8 = *(uint128_u *)((void *)a3 + 64);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v10 = v_fadd32x8(*(v256_u *)a3, *(v256_u *)((void *)a3 + 32));
    v11 = v_fadd32x4(trunc128_256(v10), extract128_256(v10, 128));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v11, v_shuffle64x2(v11, v11, 1, 2));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v14) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + a3->f0x60_f32 + a3->f0x64_f32;
    sub_1414e18d0(a3, 21, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 + as_f32((uint32_t)v6) <= 0.0f), 0, 32), insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f < v15), 0, 32) & insert128(0x3dcccccd, as_u32(0.1f - v15), 0, 32), v6), v6)); return;
}

void sub_1414e2df0(struct s_1414e2df0_0 *a1, struct s_1414e2df0_1 *a2, struct s_1414e2df0_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v12, v13, v15, v16, v21, v22, v23, v24, v25, v30, v31, v32, v33, v34, v35, v36,
        v37, v39, v42, v43, v44, v45;
    void *v3, *v4, *v8, *v9, *v14;
    struct s_1414e2df0_32 *v5;
    struct s_1414e2df0_33 *v6;
    uint32_t v7, v40, v49;
    int32_t v10, v17;
    uint64_t v11, v19, v20;
    float v18, v26, v27, v28, v29, v38, v41, v46, v47, v48, v50, v51;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = *(uint128_t *)((void *)a1 + 272);
    v2 = *(uint128_t *)((void *)a3 + 112);
    v3 = (void *)a1->f0x8f0_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!(((a1->f0x5d4_32 == 0) | a4) == 0), 0)) {
            *(uint32_u *)v3 = 0;
            v4 = (void *)a1 + 1488;
            v5 = (struct s_1414e2df0_32 *)a1->f0xa8_64;
            v6 = (struct s_1414e2df0_33 *)sub_144e63d10(v5->f0x9c_32);
            if (v6 == NULL) {
                v7 = 0x3e800000;
            } else {
                v8 = (void *)v6->f0x928_64;
                v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8);
                v5 = (struct s_1414e2df0_32 *)a1->f0xa8_64;
                v3 = (void *)a1->f0x8f0_64;
            }
            *(uint128_t *)local_a8 = v1;
            local_c8 = v2;
            if ((uint8_t)sub_142e3d750(v4, v5, a2, local_a8, &local_c8, v3, (uint32_t)(v2 >> 64), 0, v7, 0, 0x41200000, 0x40000000, 1) != 0) {
                v9 = (void *)a1->f0x8f0_64;
                v10 = *(uint32_u *)v9;
                if (v10 <= 7) {
                    v11 = (int64_t)v10 << 4;
                    v12 = v_fsub32x4(v2, *(uint128_u *)(v9 + v11));
                    v13 = v_fmul32x4(v12, v12);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.5f) {
                        *(uint128_t *)(v9 + 16 + v11) = v2;
                        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                    }
                }
                class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
                v14 = (void *)a1->f0x8f0_64;
                v16 = *(uint128_t *)&local_a8[16];
                v15 = *(uint128_t *)local_a8;
                v17 = *(uint32_u *)v14;
                if (v17 < 2) {
                    v18 = 0.0f;
                } else {
                    v19 = ((int64_t)v17 << 4) - 16;
                    v20 = 0;
                    v21 = *(uint128_t *)(v14 + 16);
                    v18 = 0.0f;
                    do {
                        v22 = *(uint128_t *)(v14 + v20 + 32);
                        v20 = v20 + 16;
                        v23 = v_fsub32x4(v22, v21);
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                        v27 = as_f32(rsqrtss(as_u32(v26)));
                        v18 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26) & (uint32_t)-(int32_t)(1.1754944e-38f <= v26)) + v18;
                        v21 = v22;
                    } while (v19 != v20);
                }
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v29 = v28 + v28;
                v30 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18 * v18 / (v29 * v29))), 0, 32);
                sub_1414e18d0(a3, 5, v30); return;
            }
        }
    }
    v31 = v_fsub32x4(v1, v2);
    if (1.0f > as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2) & 0x7fffffff)) {
        v32 = v2;
    } else {
        v32 = v1;
    }
    v33 = v_shuffle32x4(v1, v32, 0, 1, 6, 3);
    v34 = v_fsub32x4(v33, v2);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32(rsqrtss((uint32_t)v37));
    v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32);
    if ((uint8_t)sub_1414e3200(a2->f0x30_8, a2->f0xfa_8) != 0) {
        v40 = a3->f0x10c_32;
        if (__builtin_expect(!!(v40 != 0 && *(uint8_t *)(a3->f0x110_64 + (uint64_t)(v40 - 1) * 112 + 96) == 0), 0)) {
            v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + *(float_u *)&g_149e41e24), 0, 32);
        }
    }
    v41 = a1->f0x17c_f32;
    if (__builtin_expect(!!(!(v41 > 0.0f)), 0)) {
        local_d8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v42 = v_fsub32x4(v33, local_b8);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32(rsqrtss((uint32_t)v45));
        v47 = v46 * v46 * as_f32((uint32_t)v45);
        v48 = f32_fma(f32_fma(v47, -0.5f, 0.5f), v46, v46) * as_f32((uint32_t)v45);
        v49 = -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45));
        v50 = as_f32(v49 & as_u32(v48)) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_b8, insert128(v45, as_u32(v47), 0, 32)));
    } else {
        v50 = v41 + 0.5f;
    }
    v51 = as_f32((uint32_t)v39) / v50;
    v30 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v51)), 0, 32));
    sub_1414e18d0(a3, 5, v30); return;
}

uint64_t sub_1414e3200(uint8_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (((a2 < 7) & (a1 == 2) & !(0.0f >= *(float_u *)&g_149e41e24)) != 1) {
        v1 = 0;
    } else {
        v1 = (rax & 0xffffffffffffff00) | lshr8(99, a2 & 0x1f);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1414e3240(struct s_1414e3240_0 *a1)
{
    uint64_t v1, v5, v6, v9, v11, v21, v22;
    struct s_1414e3240_32 *v2;
    uint32_t v3, v13, v14, v23;
    void *v4, *v7, *v8, *v10, *v12;
    float v15, v16, v20, v24;
    uint128_t v17, v18, v19;
    uint8_t local_1a8[108];
    uint8_t local_138[20];
    uint8_t local_118[25];
    uint128_t local_f8;
    uint8_t local_e8[88];

    a1->f0x17c_32 = 0;
    v1 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
    v2 = (struct s_1414e3240_32 *)a1->f0x90_64;
    v3 = a1->f0xec_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0xf0_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 8);
        v6 = 0;
        do {
            v7 = v4 + v6;
            v8 = v7 + 272;
            v9 = *(uint64_u *)v8;
            *(uint32_u *)(v7 + 268) = 0;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 264) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v7 + 236) = 0;
            v10 = v7 + 240;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v7 + 232) = 0;
            *(uint64_u *)v10 = 0;
            v6 = v6 + 288;
        } while (v5 != v6);
    }
    a1->f0xec_32 = 0;
    if ((uint32_t)sub_1450e1770(v2) != 0) {
        v12 = (void *)a1 + 232;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(sub_144ed5ad0(v2, v13) + 8);
            *(v256_u *)&local_1a8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1a8[104] = 26;
            *(uint32_u *)&local_138[16] = 0;
            *(uint128_t *)local_138 = 0;
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 0x3f80000000000000;
            *(uint32_u *)&local_118[16] = 0x40490fdb;
            local_f8 = 0;
            *(uint32_u *)&local_118[20] = 0;
            *(uint8_t *)&local_118[24] = 0;
            *(uint64_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_e8[16] = 0;
            *(uint32_u *)&local_e8[56] = v13;
            *(uint32_u *)&local_e8[60] = v14;
            *(uint32_u *)&local_e8[64] = 0;
            *(uint128_u *)&local_e8[40] = 0;
            *(uint128_u *)&local_e8[72] = 0;
            sub_1414e35c0(a1, v13, (uint32_t)v1, local_138, local_118, &local_f8, local_e8);
            sub_1414e36a0(v12, local_1a8);
            v15 = *(float_u *)&local_138[8];
            if (1.0f > as_f32(as_u32(a1->f0x118_f32 - v15) & 0x7fffffff)) {
                a1->f0x118_f32 = v15;
            }
            v16 = a1->f0x17c_f32;
            v17 = v_fsub32x4(*(uint128_t *)((void *)a1 + 272), *(uint128_u *)local_138);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v20 > v16 * v16), 0)) {
                a1->f0x17c_f32 = f32_sqrt(v20);
            }
            v21 = *(uint64_u *)&local_e8[80];
            *(uint32_u *)&local_e8[76] = 0;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)&local_e8[72] = 0;
            *(uint64_u *)&local_e8[80] = 0;
            *(uint32_u *)&local_e8[44] = 0;
            v22 = *(uint64_u *)&local_e8[48];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v23 = v13 + 1;
            if (v23 < (uint32_t)sub_1450e1770(v2)) {
                v13 = v23;
            } else {
                break;
            }
        }
    }
    v24 = a1->f0x17c_f32;
    if (v24 > 0.0f) {
        if ((uint8_t)sub_1414e3200(v2->f0x30_8, v2->f0xfa_8) != 0) {
            a1->f0x17c_f32 = v24 + *(float_u *)&g_149e41e24;
        }
    }
    return;
}
