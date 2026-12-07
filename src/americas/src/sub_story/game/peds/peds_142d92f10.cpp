#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/text/text_1403def00.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_14053f630.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/system/system_1416f4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/animation/animation_1419a9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2310.h"
#include "americas/src/sub_story/game/audio/audio_141abd030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_141bee800.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8c50.h"
#include "americas/src/sub_story/game/peds/peds_141fd8ca0.h"
#include "americas/src/sub_story/game/peds/peds_141fd8cf0.h"
#include "americas/src/sub_story/game/peds/peds_141fd8e40.h"
#include "americas/src/sub_story/game/peds/peds_141fd8ed0.h"
#include "americas/src/sub_story/game/peds/peds_141fd8f20.h"
#include "americas/src/sub_story/game/text/text_141fd8f60.h"
#include "americas/src/sub_story/game/animation/animation_141fef950.h"
#include "americas/src/sub_story/game/peds/peds_1420ed6b0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142d589d0.h"
#include "americas/src/sub_story/game/peds/peds_142d58e80.h"
#include "americas/src/sub_story/game/peds/peds_142d59260.h"
#include "americas/src/sub_story/game/peds/peds_142d597c0.h"
#include "americas/src/sub_story/game/peds/peds_142d5a860.h"
#include "americas/src/sub_story/game/peds/peds_142d5bee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142defd00.h"
#include "americas/src/sub_story/game/task/ai_142defd70.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/vfx/vfx_1436fc550.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14575b130.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797170.h"
#include "americas/src/sub_story/game/audio/audio_1458bec00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0e310.h"

int8_t sub_142d92f10(uint32_t a1)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_142e01ae0() & (a1 == 0);
    return v1;
}

void sub_142d92f30(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_145bf6df0(((struct s_140003fc0_0 *)(((char *)(a1)) + 576)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a2;
    }
    return;
}

void sub_142d92f80(struct s_142d92f80_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x2e0_32 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 720) = local_28;
    return;
}

void sub_142d92fd0(struct s_142d92fd0_0 *a1, uint32_t a2)
{
    a1->f0x178_32 = a2;
    if (a1->f0x190_32 != a2) {
        a1->f0x190_32 = a2;
    }
    if (a1->f0x2a8_32 != 0) {
        a1->f0x2a8_32 = 0;
    }
    return;
}

int32_t sub_142d93000(struct s_142d93000_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_142d93000_32 *v3;
    struct s_142d93000_33 *v4;
    struct s_142d93000_34 *v5;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142d93000_32 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142d93000_33 *)sub_144f3a220(v3->f0xe80_32);
    if (v4 != NULL) {
        v5 = (struct s_142d93000_34 *)sub_144efb270(v4->f0x9c_32);
        if (v5 != NULL) {
            if (v5->f0x28d_8 == 1) {
                local_38 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)a2 = local_28;
                return ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_142d930a0(struct s_142d930a0_0 *a1)
{
    uint32_t v1, v2, v7, v45, v46, v48, v51, v52, v53, v54, v55, v57, v60, v61, v62, v63;
    uint64_t v3, v4, v5, v8, v10, v11, v17, v18, v19, v22, v24, v27, v28, v29, v31, v41, v42, v43;
    void *v6, *v25, *v47, *v49, *v56, *v58;
    uint128_t v9, v13, v14, v15, v16, v32, v33, v36, v40, v50, v59;
    struct s_142d930a0_34 *v12;
    struct s_142d930a0_35 *v20;
    struct s_142d930a0_36 *v21;
    int32_t v23;
    v256_t v26, v30, v34, v35, v37, v38, v39;
    struct s_142d930a0_38 *v44;
    uint8_t local_50b;
    uint8_t local_50a;
    uint8_t local_509;
    uint64_t local_508;
    uint64_t local_500;
    uint128_t local_4f8;
    uint8_t local_4e0[15];
    uint8_t local_4d1[89];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint64_t local_440;
    uint8_t local_429[89];
    uint8_t local_3c1[89];
    uint8_t local_368[16];
    uint8_t local_351[89];
    uint8_t local_2e9[89];
    uint8_t local_288[104];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 < v2), 0)) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    local_50b = 0;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x25c_32 = v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.012207031f) + 800;
    v5 = a1->f0x8_64;
    a1->f0x138_32 = 0;
    v6 = (void *)(v5 & 0xfffffffffffffff0);
    if ((uint8_t)sub_142d92f10(a1->f0x244_32) == 0) {
        v7 = 0;
    } else {
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
            local_478 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_478, &local_4f8);
        } else {
            sub_144f8c5c0(&local_4f8);
        }
        local_509 = 1;
        local_50a = 0;
        v8 = (uint64_t)local_4d1 & 0xfffffffffffffff0;
        local_500 = 0;
        local_508 = 0;
        if (v8 != 0) {
            *(ptr_u *)v8 = a1;
            *(ptr_u *)(v8 + 8) = v6;
            *(ptr_u *)(v8 + 16) = &local_500;
            *(ptr_u *)(v8 + 24) = &local_508;
            *(ptr_u *)(v8 + 32) = &local_50b;
            *(ptr_u *)(v8 + 40) = &local_4f8;
            *(ptr_u *)(v8 + 48) = &local_509;
            *(ptr_u *)(v8 + 56) = &local_50a;
        }
        v9 = local_4f8;
        *(ptr_u *)&local_4d1[65] = (void *)sub_142d93800;
        *(v256_u *)local_288 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_4d1[73] = (void *)sub_14226c570;
        *(ptr_u *)&local_4d1[81] = (void *)sub_140004380;
        *(uint128_t *)&local_288[32] = v9;
        *(uint64_u *)&local_288[48] = 0x143160000;
        *(uint8_t *)&local_288[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)&g_14ab7743c;
        *(uint32_u *)&local_288[88] = 109;
        *(uint128_u *)&local_288[72] = 0;
        *(uint128_u *)&local_288[60] = 0;
        *(uint32_u *)&local_288[76] = 0x200000;
        *(uint32_u *)&local_288[92] = 2;
        local_440 = (uint64_t)&g_1466dea50;
        v11 = (uint64_t)local_429 & 0xfffffffffffffff0;
        *(uint64_u *)&local_288[96] = v10;
        if (v11 != 0) {
            *(ptr_u *)v11 = a1;
            *(ptr_u *)(v11 + 8) = local_4e0;
        }
        *(ptr_u *)&local_429[65] = (void *)sub_142d93bf0;
        *(ptr_u *)&local_429[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_429[81] = (void *)sub_140004380;
        *(uint128_u *)&local_3c1[65] = 0;
        *(uint64_u *)&local_3c1[81] = 0;
        sub_145024b40(((struct s_140004850_16 *)(local_288)), &local_440);
        v12 = (struct s_142d930a0_34 *)sub_14504fd40(((struct s_1400016d0_33 *)(v6)));
        if (v12 != NULL) {
            if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v12->f0x70_64)), ((struct s_14004a9e0_33 *)(v12->f0x78_64)), 9) != 0) {
                ((void (*)(FD_ANYARGS))sub_1436fc550)(v6,   &v13);
                sub_144f2b0e0(&local_458);
                sub_144f2b0e0(local_368);
                sub_1451fccf0(&local_468);
                v14 = (uint32_t)v13;
                v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), local_468, *(uint128_u *)local_368);
                v16 = local_458;
                local_509 = 0;
                *(ptr_u *)local_368 = (void *)&g_1466dea50;
                v17 = (uint64_t)local_351 & 0xfffffffffffffff0;
                *(uint128_t *)local_288 = v16;
                *(uint128_t *)&local_288[16] = v15;
                *(uint32_u *)&local_288[52] = 3;
                *(uint8_t *)&local_288[56] = 0;
                if (v17 != 0) {
                    *(ptr_u *)v17 = a1;
                    *(ptr_u *)(v17 + 8) = local_4e0;
                    *(ptr_u *)(v17 + 16) = &local_50a;
                }
                *(ptr_u *)&local_351[65] = (void *)sub_142d93c20;
                *(ptr_u *)&local_351[73] = (void *)sub_141b7b630;
                *(ptr_u *)&local_351[81] = (void *)sub_140004380;
                *(uint128_u *)&local_2e9[65] = 0;
                *(uint64_u *)&local_2e9[81] = 0;
                sub_145024b40(((struct s_140004850_16 *)(local_288)), local_368);
                *(ptr_u *)local_368 = (void *)&g_1466dea50;
                v18 = *(uint64_u *)&local_2e9[81];
                if (v18 != 0) {
                    ((fn_t)v18)((uint64_t)local_2e9 & 0xfffffffffffffff0);
                }
                v19 = *(uint64_u *)&local_351[81];
                if (v19 != 0) {
                    ((fn_t)v19)(v17);
                }
            }
        }
        v20 = (struct s_142d930a0_35 *)local_500;
        if (v20 == NULL) {
            v7 = 0;
        } else {
            v7 = v20->f0x14_32;
        }
        v21 = (struct s_142d930a0_36 *)local_508;
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = v21->f0x14_32;
        }
        if ((uint32_t)v22 != a1->f0x178_32) {
            sub_142d92fd0(a1, v22);
            local_50b = 1;
        }
        v23 = a1->f0x138_32;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v25 = ((char *)((void *)a1)) + 56;
            v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v27 = (int64_t)v23 + 4611686018427387903;
            v28 = v27 & 0x3fffffffffffffff;
            v29 = v28 - ((uint32_t)v27 & 3) + 4;
            v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v31 = 0;
            v32 = (uint64_t)v23;
            v33 = 0;
            do {
                v34 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v35 = xor256(v34, v_eq32x8(v26, v26));
                __unknown("unlifted vpmaskmovd mem=read",   v25,   v31,   ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)),   &v36);
                v31 = v31 + 4;
                v37 = concat256_128(v33, v32);
                v38 = v_add64x4(v37, v_zext32to64x4(v36));
                v32 = trunc128_256(v38);
                v33 = extract128_256(v38, 128);
            } while (v29 != v31);
            v39 = v_select64x4(v34, v37, v38);
            v40 = v_add64x2(trunc128_256(v39), extract128_256(v39, 128));
            v24 = v_add64x2(v40, v_shuffle32x4(v40, v40, 2, 3, 2, 3));
        }
        if (*(int32_u *)&g_147c32f2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c32f2c);
            if (*(uint32_u *)&g_147c32f2c == -1) {
                *(uint8_t *)&g_147c32f28 = (uint8_t)sub_1409d3e70(0xc5e99966, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_1455db934(&g_147c32f2c);
            }
        }
        if (*(uint8_t *)&g_147c32f28 == 1 && v24 != a1->f0x250_64 && local_50a == 1) {
            *(uint32_u *)&g_14ab76bb8 = 0;
        }
        a1->f0x250_64 = v24;
        local_440 = (uint64_t)&g_1466dea50;
        v41 = *(uint64_u *)&local_3c1[81];
        if (v41 != 0) {
            ((fn_t)v41)((uint64_t)local_3c1 & 0xfffffffffffffff0);
        }
        v42 = *(uint64_u *)&local_429[81];
        if (v42 != 0) {
            ((fn_t)v42)(v11);
        }
        v43 = *(uint64_u *)&local_4d1[81];
        if (v43 != 0) {
            ((fn_t)v43)(v8);
        }
    }
    if (__builtin_expect(!!(v7 != a1->f0x13c_32), 0)) {
        sub_14575b130(a1, v7);
        local_50b = 1;
    }
    if (v2 == 0 && local_50b == 1) {
        *(uint32_u *)&g_14ab76bb8 = 0;
    }
    v44 = (struct s_142d930a0_38 *)sub_144fa1860(*(uint32_u *)(((char *)(v6)) + 156));
    if (v44 == NULL) {
        return;
    }
    v45 = v44->f0x1420_32;
    if (a1->f0x178_32 == 0) {
        if (__builtin_expect(!!(v45 == 0), 1)) {
            return;
        }
        v46 = v45 - 1;
        v47 = ((char *)((void *)v44)) + 5168;
        v48 = v46 & 0x1a23032;
        for (;;) {
            v49 = ((char *)(v47)) + (uint64_t)v48 * 144;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, u128(0x7474747474747474, 0x7474747474747474)));
            if (v51 != 0) {
                v52 = (uint16_t)v51;
                do {
                    v53 = ctz32(v52);
                    if (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 3) + 16) != 0xd1181974) goto continue_142d9372e;
                    if ((v53 | (v48 << 4)) == -1) {
                        return;
                    }
                    sub_1411641e0(((struct s_141163fa0_0 *)(v44)), 0xd1181974);
                    return;
                continue_142d9372e:
                    v54 = (v52 - 1) & v52;
                    v52 = v54;
                } while (v52 != 0);
            }
            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
            v48 = (v48 + 1) & v46;
        }
    } else {
        if (v45 == 0) {
            sub_1411641b0(((struct s_141163fa0_0 *)(v44)), 0xd1181974);
            return;
        }
        v55 = v45 - 1;
        v56 = ((char *)((void *)v44)) + 5168;
        v57 = v55 & 0x1a23032;
        for (;;) {
            v58 = ((char *)(v56)) + (uint64_t)v57 * 144;
            v59 = *(uint128_t *)v58;
            v60 = movemask8x16(v_eq8x16(v59, u128(0x7474747474747474, 0x7474747474747474)));
            if (v60 != 0) {
                v61 = (uint16_t)v60;
                do {
                    v62 = ctz32(v61);
                    if (*(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 3) + 16) == 0xd1181974) {
                        if ((v62 | (v57 << 4)) != -1) {
                            return;
                        }
                        sub_1411641b0(((struct s_141163fa0_0 *)(v44)), 0xd1181974);
                        return;
                    }
                    v63 = (v61 - 1) & v61;
                    v61 = v63;
                } while (v61 != 0);
            }
            if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
            v57 = (v57 + 1) & v55;
        }
        sub_1411641b0(((struct s_141163fa0_0 *)(v44)), 0xd1181974);
    }
    return;
}

int32_t sub_142d93800(struct s_142d93800_0 *a1, struct s_142d93800_1 *a2)
{
    struct s_142d93800_32 *v1;
    void *v2, *v5, *v13, *v29, *v33, *v35, *v39, *v47;
    uint128_t v3, v4, v17, v18, v19, v20, v36, v37, v38;
    struct s_142d93800_1 *v6, *v34;
    uint16_t v7, v23, v41;
    struct s_142d93800_33 *v8, *v11;
    uint32_t v9, v14, v25, v30, v43, v48, v52, v54;
    uint64_t v10, v12, v26, v28, v44, v46;
    struct s_142d93800_36 *v15, *v16, *v31;
    struct s_142d93800_34 *v21;
    float v22, v32, v40;
    struct s_142d93800_35 *v24, *v27;
    struct s_142d93800_37 *v42, *v45;
    struct s_142d93800_38 *v49;
    struct s_1406e5f20_0 *v50;
    struct s_142d93800_39 *v51;
    int32_t v53;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142d93800_32 *)a1->f0x0_64;
    local_a8 = *(uint128_t *)a1->f0x28_64;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v4 = local_a8;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        local_48 = v3;
        local_68 = v4;
        local_78 = v4;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_a8, &local_68, &local_78)   != 0) {
                v5 = (void *)a1->f0x10_64;
                v6 = ((struct s_142d93800_1 *)(*(ptr_u *)v5));
                if (v6 != NULL) {
                    if (!(v6->f0x84_f32 > a2->f0x84_f32)) goto L_b36;
                }
                *(ptr_u *)v5 = a2;
                *(ptr_u *)a1->f0x18_64 = a2;
                v7 = *(uint16_u *)&g_14ab76988;
                if (v7 != 0) {
                    v8 = ((struct s_142d93800_33 *)(*(ptr_u *)&g_14ab76980));
                    v9 = a2->f0x14_32;
                    v10 = v7;
                    v11 = v8;
                    do {
                        v12 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + (v12 << 4);
                        v14 = *(uint32_u *)v13;
                        v10 = v14 >= v9 ? v12 : ~v12 + v10;
                        v11 = (struct s_142d93800_33 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                    } while ((int64_t)v10 > 0);
                    if ((uint64_t)v11 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v11->f0x0_32 == v9) {
                        v15 = (struct s_142d93800_36 *)v11->f0x8_64;
                        sub_141ac9f10(((struct s_141ac9f10_0 *)(v15)));
                        goto L_b36;
                    }
                }
                v16 = NULL;
                sub_141ac9f10(((struct s_141ac9f10_0 *)(v16)));
                goto L_b36;
            }
            v2 = (void *)a2->f0x18_64;
            if (v2 == NULL) goto L_b36;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2, a1->f0x28_64, &local_88)   != 0) {
            v17 = v_fsub32x4(*(uint128_t *)a1->f0x28_64, local_88);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (*(uint8_t *)a1->f0x30_64 == 1) {
                v21 = (struct s_142d93800_34 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 149);
                if (v21 != NULL) {
                    v22 = v21->f0xec_f32;
                    if (v22 > 0.0f) {
                        if (as_f32((uint32_t)v20) > v22 * v22) {
                            return 0;
                        }
                    }
                    if (v22 > 50.0f) {
                        *(uint8_t *)a1->f0x38_64 = 1;
                    }
                }
            }
            v23 = *(uint16_u *)&g_14ab76988;
            if (v23 != 0) {
                v24 = ((struct s_142d93800_33 *)(*(ptr_u *)&g_14ab76980));
                v25 = a2->f0x14_32;
                v26 = v23;
                v27 = v24;
                do {
                    v28 = v26 >> 1;
                    v29 = ((char *)((void *)v27)) + (v28 << 4);
                    v30 = *(uint32_u *)v29;
                    v26 = v30 >= v25 ? v28 : ~v28 + v26;
                    v27 = (struct s_142d93800_35 *)(v30 < v25 ? (uint64_t)v29 + 16 : (uint64_t)v27);
                } while ((int64_t)v26 > 0);
                if ((uint64_t)v27 != (uint64_t)v24 + ((uint32_t)v23 << 4) && v27->f0x0_32 == v25) {
                    v31 = (struct s_142d93800_36 *)v27->f0x8_64;
                    if (v31 != NULL) {
                        v32 = v31->f0x2bc_f32;
                        if (v32 * v32 > as_f32((uint32_t)v20)) {
                            v33 = (void *)a1->f0x18_64;
                            v34 = ((struct s_142d93800_1 *)(*(ptr_u *)v33));
                            if (v34 == NULL) {
                                *(ptr_u *)v33 = a2;
                            } else {
                                v35 = (void *)v34->f0x18_64;
                                if (v35 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 13))(v35, a1->f0x28_64, &local_98, v26)   != 0) {
                                        v36 = v_fsub32x4(*(uint128_t *)a1->f0x28_64, local_98);
                                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v20)) {
                                            v39 = (void *)a1->f0x18_64;
                                            *(ptr_u *)v39 = a2;
                                        }
                                    }
                                }
                            }
                        }
                        v40 = v31->f0x2c0_f32;
                        if (v40 * v40 > as_f32((uint32_t)v20)) {
                            sub_141ac9f10(((struct s_141ac9f10_0 *)(v31)));
                        }
                    }
                }
            }
        }
    }
L_b36:
    v41 = *(uint16_u *)&g_14ab76988;
    if (v41 != 0) {
        v42 = ((struct s_142d93800_37 *)(*(ptr_u *)&g_14ab76980));
        v43 = a2->f0x14_32;
        v44 = v41;
        v45 = v42;
        do {
            v46 = v44 >> 1;
            v47 = ((char *)((void *)v45)) + (v46 << 4);
            v48 = *(uint32_u *)v47;
            v44 = v48 >= v43 ? v46 : ~v46 + v44;
            v45 = (struct s_142d93800_37 *)(v48 < v43 ? (uint64_t)v47 + 16 : (uint64_t)v45);
        } while ((int64_t)v44 > 0);
        if (__builtin_expect(!!((uint64_t)v45 != (uint64_t)v42 + ((uint32_t)v41 << 4) && v45->f0x0_32 == v43), 0)) {
            v49 = (struct s_142d93800_38 *)v45->f0x8_64;
            if (v49 != NULL) {
                v50 = (struct s_1406e5f20_0 *)sub_1406e5ea0(((void *)(v49->f0xf0_64)), v49->f0xf8_16, ((void *)(a1->f0x8_64)), 0);
                if (v50 != NULL) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406e5f20)(v50, 0, 0, 0)   == 0) {
                        if ((uint8_t)sub_140083270(v49->f0x18c_32) == 0) {
                            v51 = (struct s_142d93800_39 *)sub_1408e7d50(v49->f0x184_32);
                            if (v51 == NULL || (int32_t)v51->f0x204_32 < 1) goto L_b41;
                        }
                    }
                    v52 = a2->f0x14_32;
                    v1->f0x158_32 = v52;
                    if (v1->f0x170_32 != v52) {
                        v1->f0x170_32 = v52;
                    }
                }
            }
        }
    }
L_b41:
    v54 = a2->f0x14_32;
    v53 = v1->f0x138_32;
    v1->f0x138_32 = v53 + 1;
    *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v53 << 2) + 56) = v54;
    *(uint8_t *)a1->f0x20_64 = 1;
    return 0;
}

uint64_t sub_142d93bf0(struct s_142d93bf0_0 *a1)
{
    struct s_142d93bf0_32 *v1;
    struct s_142d93bf0_33 *v2;

    v1 = (struct s_142d93bf0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x138_32 != 64), 0)) {
        v2 = (struct s_142d93bf0_33 *)a1->f0x8_64;
        return ((fn_t)v2->f0x50_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_142d93c20(struct s_142d93c20_0 *a1, struct s_142d93c20_1 *a2)
{
    uint64_t rax;
    struct s_142d93c20_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_142d93c20_33 *v6;
    struct s_142d93c20_34 *v7;

    v1 = (struct s_142d93c20_32 *)a1->f0x0_64;
    v2 = v1->f0x138_32;
    if (v2 == 64) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a2->f0x14_32;
        v4 = (int64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)v1)) + v5 + 56) == v3) {
                return 0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = (struct s_142d93c20_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 149);
    if (v6 != NULL) {
        if (v6->f0xec_f32 > 50.0f) {
            *(uint8_t *)a1->f0x10_64 = 1;
        }
    }
    v7 = (struct s_142d93c20_34 *)a1->f0x8_64;
    return ((fn_t)v7->f0x50_64)(((uint64_t)v7 + 15) & 0xfffffffffffffff0, a2);
}

struct class_146378e80 *class_146378e80::vf1()
{
    struct class_146378e80 *v1;

    v1 = (struct class_146378e80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146378e80_vtbl *)((void *)&g_146378e80));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 362;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

int32_t sub_142d93d20(uint64_t a1, uint32_t a2)
{
    struct s_142d93d20_32 *v1;
    uint64_t v2;

    v1 = (struct s_142d93d20_32 *)sub_144efb2c0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1406e5e60(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(a1 & 0xfffffffffffffff0)), 0, 0);
    }
    return v2;
}

int32_t sub_142d93d60(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_142d93d60_32 *v1;
    uint32_t v2;
    struct s_142d93d60_33 *v3;

    v1 = (struct s_142d93d60_32 *)sub_144efb2c0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x18c_32 - 5 < 2) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_142d93d60_33 *)sub_1406e5ea0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(a1 & 0xfffffffffffffff0)), 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x19_8 & 2) >> 1;
        }
    }
    return v2;
}

int32_t sub_142d93dd0(uint64_t a1, uint32_t a2)
{
    struct s_142d93dd0_32 *v1;

    v1 = (struct s_142d93dd0_32 *)sub_144efb2c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(a1 & 0xfffffffffffffff0)), 16);
}

void sub_142d93e20(struct s_142d93e20_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t local_28;

    sub_1457970f0(a1);
    sub_145797170(a1);
    v1 = (void *)sub_14526f780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        a1->f0x28e_8 = 1;
        v2 = ((char *)(v1)) + 7024;
        local_28 = *(uint128_t *)a2;
        sub_1427865c0(((struct s_140094bc0_1 *)(v2)), 1, &local_28, 1.0f, 0x40000000);
        sub_1418f83c0(((struct s_14081c390_0 *)(v2)), 1, 1);
        sub_142786500(((struct s_14081c390_0 *)(v2)));
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 8, 3, ((char *)((void *)a1)) + 740, 0);
    }
    return;
}

void sub_142d93ef0(struct s_142d93ef0_0 *a1)
{
    void *v1, *v2;
    uint8_t local_38[24];

    sub_1457970f0(a1);
    sub_145797170(a1);
    v1 = (void *)sub_14526f780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        a1->f0x28f_8 = 1;
        sub_142d93fc0(a1, local_38);
        v2 = ((char *)(v1)) + 7024;
        sub_1427865c0(((struct s_140094bc0_1 *)(v2)), 1, local_38, 0.25f, 0x40000000);
        sub_1418f83c0(((struct s_14081c390_0 *)(v2)), 1, 1);
        sub_142786500(((struct s_14081c390_0 *)(v2)));
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 8, 3, ((char *)((void *)a1)) + 740, 0);
    }
    return;
}

void sub_142d93fc0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 496;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 480);
    return;
}

void sub_142d94000(struct s_142d94000_0 *a1)
{
    struct s_142d94000_32 *v1;
    uint64_t v2, v9, v10;
    struct s_142d94000_33 *v3;
    int32_t v4;
    void *v5, *v7, *v14, *v15;
    uint128_t v6, v16, v17, v18;
    struct s_142d94000_34 *v8;
    uint32_t v11, v12, v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(a1->f0x28a_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_142d94000_32 *)sub_144efb2c0(a1->f0x13c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408e7d50(v1->f0x184_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142d94000_33 *)sub_141111d50(((void *)(v2)));
    v4 = v3->f0x4_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_98 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v6 = local_88;
    v7 = (void *)v3->f0x8_64;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (int64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(((char *)(v7)) + v10);
        if (v11 == 0x1ffff) goto continue_b10;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v8->f0x30_32) != 0) goto continue_b10;
        if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b10;
        v14 = (void *)v8->f0x0_64;
        if (v14 == NULL) goto continue_b10;
        v15 = ((char *)(v14)) + v12 * v8->f0x8_32;
        local_b8 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v16 = v_fsub32x4(local_a8, v6);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto continue_b10;
        if (sub_145226dc0(*(uint32_u *)(((char *)(v5)) + 156)) == 0) break;
        a1->f0x28a_8 = (uint8_t)sub_142d59260(((struct s_1400016d0_33 *)(v5)), ((struct s_14003d350_38 *)(v15)));
        break;
    continue_b10:
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}

void sub_142d941a0(struct s_142d941a0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142d941a0_32 *v2;
    uint32_t v3, v6, v7;
    struct s_142d58e80_1 *v4;
    struct s_142d941a0_33 *v5;
    uint8_t v8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_142d941a0_32 *)sub_145226dc0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x287_8 != 0), 0)) {
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_142d58e80_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = a1->f0x28c_8;
    if ((uint8_t)sub_142d58e80(((struct s_1400016d0_33 *)(v1)), v4, a2) != 0) {
        a1->f0x287_8 = 1;
        if (v8 != 0) {
            a1->f0x288_16 = 257;
        }
        sub_142d94270(a1); return;
    }
    a1->f0x28c_8 = 0;
    return;
}

void sub_142d94270(struct s_142d94270_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x287_8 == 1) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0x264_32 = v2 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.24414063f) + 7000;
    }
    return;
}

uint64_t sub_142d942d0(struct s_142d942d0_0 *a1, struct s_142d5a860_1 *a2, struct s_142d5a860_2 *a3, uint32_t a4)
{
    uint64_t rax;
    int8_t v1, v2, v6;
    void *v3;
    struct s_142d942d0_32 *v4;
    struct s_142d942d0_33 *v5;

    v1 = a1->f0x288_8;
    if (((uint8_t)a4 & (v1 ^ 1)) == 0) {
        v2 = v1 | a1->f0x289_8;
        if ((v2 & 1) != 0) {
            return (rax & 0xffffffffffffff00) | v2;
        }
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((a1->f0x287_8 | (uint8_t)a4) == 0), 1)) {
        v4 = (struct s_142d942d0_32 *)sub_144da10f0(*(uint32_u *)(((char *)(v3)) + 156));
        if (v4 != NULL) {
            v5 = (struct s_142d942d0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 360);
            if (v5 != NULL) {
                if ((v5->f0x411_8 & 1) != 0) {
                    v6 = 1;
                    a1->f0x28c_8 = v6;
                    return (uint64_t)v5;
                }
            }
        }
    }
    v5 = (struct s_142d942d0_33 *)sub_142d5a860(((struct s_1400016d0_33 *)(v3)), a2, a3, a4);
    if ((uint8_t)(uint64_t)v5 == 0) {
        return (uint64_t)v5;
    }
    if ((uint8_t)a4 == 0) {
        a1->f0x289_8 = 1;
    } else {
        a1->f0x288_8 = 1;
    }
    v6 = 0;
    a1->f0x28c_8 = v6;
    return (uint64_t)v5;
}

void sub_142d94390(struct s_142d94390_0 *a1, struct s_142d94390_1 *a2)
{
    struct s_142d94390_32 *v1;
    void *v2;
    struct s_141111d60_0 *v3;
    struct s_142d94390_33 *v4;

    v1 = (struct s_142d94390_32 *)sub_144efb2c0(a1->f0x13c_32);
    if (v1 == NULL) {
        v1 = (struct s_142d94390_32 *)sub_140083360(a1->f0x178_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, v2, 19) != 0), 0)) {
        return;
    }
    v3 = (struct s_141111d60_0 *)sub_144fe0500(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(v1->f0x18c_32) == 0), 0)) {
        v4 = (struct s_142d94390_33 *)sub_1408e7d50(v1->f0x184_32);
        if (v4 == NULL || (int32_t)v4->f0x204_32 < 1) goto L_b8;
    }
    if (as_f32((uint32_t)sub_1414350d0(v1, 2)) > 0.0f) {
        sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(v2)), 19, 0); return;
    }
L_b8:
    if ((uint8_t)sub_141111d60(v3, 0) != 0) {
        sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(v2)), 19, 0); return;
    }
    if ((uint8_t)sub_141408840(((struct s_1400016d0_33 *)(v2))) == 0) {
        return;
    }
    if ((uint8_t)sub_140d6c680(a2->f0x9c_32, 0, v1, 0) != 0) {
        sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(v2)), 19, 0); return;
    }
    return;
}

void sub_142d944a0(struct s_142d944a0_0 *a1)
{
    struct s_142d944a0_32 *v1;
    void *v2;

    v1 = (struct s_142d944a0_32 *)sub_144efb2c0(a1->f0x13c_32);
    if (v1 == NULL) {
        v1 = (struct s_142d944a0_32 *)sub_140083360(a1->f0x178_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, v2, 19) == 0) {
        sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(v2)), 19, 0); return;
    }
    return;
}

void sub_142d94520(struct s_142d94520_0 *a1, struct s_142d94520_1 *a2)
{
    struct s_142d94520_33 *v1;
    uint32_t v2;
    struct s_144f02e30_0 *v3;
    struct s_142d94520_34 *v4;
    uint64_t v5, v9, v10, v21, v22, v25, v26;
    uint16_t v6;
    uint128_t v7, v14, v15, v16, v19, v23, v24;
    void *v8, *v18, *v20;
    float v11, v17;
    struct s_142d94520_35 *v12, *v13;
    uint8_t local_3b9;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint64_t local_370;
    uint8_t local_359[89];
    uint8_t local_2f1[89];
    uint8_t local_298[104];

    v1 = (struct s_142d94520_33 *)sub_144efb2c0(a1->f0x13c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72580(v2) == 0) {
        return;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142d94520_34 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(sub_144f3a220(v4->f0xe80_32)));
    if (((v5 == (uint64_t)a2) | (v5 == 0)) != 0) {
        return;
    }
    local_388 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_388, &local_3b8);
    v6 = v1->f0x98_16;
    if (v6 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 480) = local_3b8;
        return;
    }
    v7 = local_3b8;
    v8 = (void *)v1->f0x90_64;
    v9 = (uint32_t)v6 << 3;
    v10 = 0;
    v11 = 100000000.0f;
    v12 = NULL;
    do {
        v13 = ((struct s_1406b01f0_36 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if ((*(uint8_t *)(VCALL(&v13->f0xf0_64, 1)(((char *)((void *)v13)) + 240)   + 1) & 4) != 0) {
            VCALL(v13, 15)(v13, &local_398);
            v14 = v_fsub32x4(v7, local_398);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v12 = !(v17 > v11) ? v13 : v12;
            v11 = f32_min_x86(v11, v17);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    if (v12 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 480) = local_3b8;
        return;
    }
    VCALL(v12, 15)(v12, &local_3a8);
    VCALL(v12, 21)(v12, local_298);
    v18 = ((char *)((void *)a1)) + 512;
    v19 = *(uint32_u *)&g_1491ad804;
    *(uint128_t *)v18 = *(uint128_t *)local_298;
    v20 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)v18, local_3a8);
    local_370 = (uint64_t)&g_1466dea50;
    v21 = (uint64_t)local_359 & 0xfffffffffffffff0;
    local_3b9 = 0;
    if (v21 != 0) {
        *(ptr_u *)v21 = &local_3b9;
    }
    *(ptr_u *)&local_359[65] = (void *)sub_142d94870;
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_359[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_359[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2f1[65] = 0;
    *(uint64_u *)&local_2f1[81] = 0;
    *(uint128_t *)&local_298[32] = *(uint128_t *)v20;
    *(uint64_u *)&local_298[48] = 0;
    *(uint8_t *)&local_298[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)&g_14ab76f44;
    *(uint32_u *)&local_298[88] = 109;
    *(uint128_u *)&local_298[72] = 0;
    *(uint128_u *)&local_298[60] = 0;
    *(uint32_u *)&local_298[64] = 2048;
    *(uint32_u *)&local_298[92] = 2;
    *(uint64_u *)&local_298[96] = v22;
    sub_145024b40(((struct s_140004850_16 *)(local_298)), &local_370);
    if (local_3b9 == 1) {
        v23 = *(uint128_t *)v18;
        *(uint128_t *)v18 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = *(uint32_u *)&g_1491ad804;
        *(uint128_t *)v20 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_3a8);
    }
    local_370 = (uint64_t)&g_1466dea50;
    v25 = *(uint64_u *)&local_2f1[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_2f1 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_359[81];
    if (v26 == 0) {
        return;
    }
    ((fn_t)v26)(v21);
    return;
}

int8_t sub_142d94870(void *a1, struct s_142d94870_1 *a2)
{
    struct s_142d94870_32 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_142d94870_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 43);
    if (v1 == NULL || v1->f0x8_32 != 0x37dc5105) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a1;
        *(uint8_t *)v3 = 1;
        v2 = 1;
    }
    return v2;
}

int8_t sub_142d948b0(struct s_142d948b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        v3 = ((char *)((void *)a1)) + 496;
        v4 = v_fsub32x4(v1, v2);
        v5 = v_fmul32x4(v4, v4);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
            if (16.0f > as_f32((uint32_t)v6)) {
                return 0;
            }
            *(uint128_t *)v3 = 0;
        } else {
            if (as_f32((uint32_t)v6) > 12.25f) {
                return 0;
            }
            v7 = *(uint128_t *)&a1->f0x200_32;
            v8 = a1->f0x204_32;
            v9 = a1->f0x200_32;
            v10 = *(uint32_u *)&g_1491ad804;
            *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v7, 0xb33bbd2e, v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0))), 4, 5, 2, 3), v_fmuladd32x4(v7, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), 0, 5, 2, 3), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2);
        }
        return 1;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    return 0;
}

void sub_142d94980(uint32_t a1, uint8_t a2, struct s_1419ceba0_1 *a3, uint32_t a4)
{
    struct s_142d94980_32 *v1;
    struct s_142defd00_0 *v2;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (struct s_142d94980_32 *)sub_140a0aa60(a4);
    if (v1 != NULL && v1->f0x208_32 == 0x4806ccca) {
        v2 = (struct s_142defd00_0 *)sub_144efb2c0(a1);
        if (v2 != NULL) {
            sub_142defd00(v2, a3); return;
        }
    }
    return;
}

int32_t sub_142d949d0(struct s_142d949d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x278_32 = a2;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x27c_32 = v1;
    return v1;
}

uint64_t sub_142d949f0(struct s_142d949f0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v7;
    struct s_142d949f0_32 *v2;
    struct s_142d949f0_33 *v5;
    uint32_t v6;
    uint8_t local_40[48];

    if ((uint8_t)sub_142d94b50(a1) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1452da260(a1)));
    if (v1 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 92, 5, a2, 0);
    }
    v2 = (struct s_142d949f0_32 *)sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v2->f0x26_8 = v2->f0x26_8 | 1;
    }
    v3 = sub_141408840(a1);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v4 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
        sub_14166aa10(a1);
        if (v4 == 0) {
            return 0;
        }
    } else {
        sub_14166aa10(a1);
    }
    v5 = (struct s_142d949f0_33 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4d0_32 & 2;
    }
    *(uint64_u *)&local_40[4] = 3;
    *(uint8_t *)&local_40[12] = 0;
    *(uint16_u *)&local_40[13] = 257;
    *(uint32_u *)&local_40[15] = 0;
    *(uint16_u *)&local_40[19] = 0;
    *(uint128_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[40] = 0;
    *(uint32_u *)local_40 = v6;
    v7 = sub_141463b00(((void *)(v4 + 16)), 1, 0, ((struct s_1405332f0_3 *)(local_40)));
    return v7;
}

int32_t sub_142d94b50(struct s_142d94b50_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_142d94b50_32 *v3;

    v1 = sub_141408840(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_142d94b50_32 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v3 == NULL || (v3->f0x4d0_8 & 2) == 0) {
            v2 = 0;
        }
    }
    return v2;
}

void sub_142d94b90(struct s_142d94b90_0 *a1, uint64_t a2)
{
    void *v1, *v8;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v9;

    a1->f0x344_8 = a1->f0x344_8 + 1;
    v1 = (void *)a1->f0x1a8_64;
    v2 = a1->f0x1a4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x1a0_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x1a4_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x1a8_64;
            if (v7 != 1) {
                if (v7 != 2) {
                    memcpy(v1, v8, (uint64_t)v7 << 2);
                } else {
                    *(uint64_u *)v1 = *(uint64_u *)v8;
                }
            } else {
                *(uint32_u *)v1 = *(uint32_u *)v8;
            }
        }
        v9 = a1->f0x1a8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x1a8_64 = (uint64_t)v1;
        a1->f0x1a0_32 = v6;
        v5 = a1->f0x1a4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x1a4_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a2;
    return;
}

struct class_14665a9a0 *sub_142d94c80(struct s_145224ba0_1 *a1, void *a2)
{
    struct s_142d94c80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665a9a0 *v10;
    uint128_t local_28;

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
            v10 = ((struct class_14665a9a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)a2;
            ((struct class_14665a9a0 *)(v10))->ctor_2(73, a1, &local_28);
            *(uint32_u *)(((char *)((void *)v10)) + 1488) = 1;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14665a9a0 *sub_142d94d40(uint32_t a1, struct s_141ca1120_2 *a2)
{
    struct s_142d94d40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665a9a0 *v10;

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
            v10 = ((struct class_14665a9a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665a9a0 *)(v10))->ctor_3(a1 != 0 ? a1 | 0x48 : 64, a2);
            *(uint32_u *)(((char *)((void *)v10)) + 1488) = 1;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142d94df0(struct s_142d94df0_0 *a1)
{
    void *v1, *v3;
    struct s_142d94df0_32 *v2, *v10;
    struct s_144eea800_0 *v4;
    struct s_142d94df0_33 *v5;
    bool v6, v18;
    uint32_t v7, v13;
    struct s_140439150_0 *v8;
    uint64_t v9;
    struct class_1465007f0 *v11;
    struct s_1451ad1b0_0 *v12;
    struct s_144ef6ee0_0 *v14;
    struct s_142d94df0_34 *v15;
    struct s_142d94df0_35 *v16;
    struct s_142d94df0_37 *v17;
    uint8_t v19, v20, v21;
    uint8_t local_48[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_141140880(((struct s_140ac20f0_39 *)(a1)), ((struct s_1400016d0_33 *)(v1)));
    v2 = (struct s_142d94df0_32 *)sub_140083360(a1->f0x178_32);
    v3 = ((char *)(v1)) + 156;
    v4 = (struct s_144eea800_0 *)sub_144d9f7c0(*(uint32_u *)v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144eea720(v4, 1, 0) != 0) {
            a1->f0x2e8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v5 = (struct s_142d94df0_33 *)sub_144efb2c0(a1->f0x13c_32);
    v6 = v5 == NULL;
    if (v6) {
        sub_14120a3c0(a1);
    } else {
        v7 = *(uint32_u *)v3;
        v8 = (struct s_140439150_0 *)sub_144eda820(v7);
        if (v8 != NULL) {
            if ((uint8_t)sub_144e72530(v7) == 0) {
                v9 = (uint32_t)sub_142dfcfe0(v5, ((struct s_1400016d0_33 *)(v1)));
            } else {
                v9 = 0;
            }
            sub_140439150(v8, v9, 12, -1.0f, 0);
        }
        sub_142d955a0(a1, ((struct s_1400016d0_33 *)(v1)), ((struct s_142d955a0_2 *)(v5)));
        sub_141434990(a1, ((struct s_1400016d0_33 *)(v1)), v5);
    }
    if (v2 == NULL) {
        v10 = NULL;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1414087e0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, v1, 9) == 0), 0)) {
            v11 = (struct class_1465007f0 *)sub_14099e5d0(v2->f0x184_32);
            if (v11 != NULL) {
                if ((int32_t)sub_141fef950(v11, v1, 0, 0) >= 1) {
                    sub_1419ceba0(v2, ((struct s_1400016d0_33 *)(v1)), 9, 0);
                }
            }
        }
        if (a1->f0x2a8_32 == -1) {
            sub_141408600(a1, v2);
            v10 = v2;
        } else {
            if ((uint8_t)sub_140da3ba0(((struct s_1400016d0_33 *)(v1)), 0) != 0) {
                if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v1))) != 0) goto L_b31;
            }
            if ((uint8_t)sub_1414087e0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, v1, 19) == 0) {
                if ((uint8_t)sub_141d6e4e0(v2, 0xffffffff, 1) == 0) {
                    v12 = (struct s_1451ad1b0_0 *)sub_1402eb370(((struct s_1400016d0_33 *)(v1)), 0);
                    if (__builtin_expect(!!(v12 != NULL), 1)) {
                        if ((uint8_t)sub_1451ad1b0(v12) != 0) goto L_b31;
                    }
                    v13 = *(uint32_u *)v3;
                    if ((uint8_t)sub_144da28f0(v13) == 0) {
                        v14 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                        if (v14 == NULL) {
                            sub_141408600(a1, v2);
                            v10 = v2;
                            goto L_b35;
                        }
                        *(uint128_u *)local_48 = 0;
                        if ((int32_t)sub_144ef66d0(v14, v1, 0x40000000a, 0, *(uint64_u *)local_48, __unset(stack_30)) < 1) {
                            sub_141408600(a1, v2);
                            v10 = v2;
                            goto L_b35;
                        }
                    } else {
                        v15 = (struct s_142d94df0_34 *)sub_144da6540(v13);
                        if (v15 == NULL) {
                            sub_141408600(a1, v2);
                            v10 = v2;
                            goto L_b35;
                        }
                        v16 = (struct s_142d94df0_35 *)v15->f0x1078_64;
                        if (v16 == NULL) {
                            sub_141408600(a1, v2);
                            v10 = v2;
                            goto L_b35;
                        }
                        if (v16->f0x1d0_32 == 0) {
                            sub_141408600(a1, v2);
                            v10 = v2;
                            goto L_b35;
                        }
                    }
                }
            }
        L_b31:
            if (a1->f0x2a8_32 == -1) {
                sub_1419ceba0(v2, ((struct s_1400016d0_33 *)(v1)), 14, 1);
                sub_141408600(a1, v2);
                v10 = v2;
            } else {
                a1->f0x2a8_32 = 0xffffffff;
                sub_1419ceba0(v2, ((struct s_1400016d0_33 *)(v1)), 14, 1);
                sub_141408600(a1, v2);
                v10 = v2;
            }
        }
    }
L_b35:
    sub_142d95230(((struct s_1404506e0_16 *)(a1)), ((struct s_140001440_32 *)(v1)), v10);
    sub_1419a9b70(((struct s_1419a9b70_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), v5);
    v17 = (struct s_142d94df0_37 *)sub_144efb2c0(a1->f0x158_32);
    sub_141fd8ab0(((struct s_140001440_32 *)(v1)), v5, v17, v2);
    sub_141496840(a1, v5);
    if (!v6) {
        sub_142d957d0(a1, ((struct s_1400016d0_33 *)(v1)), v5);
        sub_141fd8c50(((struct s_142d96090_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_1418b7030_37 *)(v5)));
        sub_141fd8ca0(((struct s_142d95cd0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), v5);
        sub_142d95950(((struct s_142d95950_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), v5);
        sub_141fd8cf0(((struct s_140a3ce70_40 *)(a1)), ((struct s_1400016d0_33 *)(v1)), v5);
        if ((uint8_t)sub_141fd8e40(((struct s_140001440_32 *)(v1)), ((void *)(v5->f0xf0_64)), v5->f0xf8_16) != 0) {
            sub_142d95a40(*(uint32_u *)v3);
        }
    }
    v18 = v17 == NULL;
    if (v18) {
        v19 = 0;
        v20 = 0;
    } else {
        v19 = (uint8_t)sub_141fd8a00(((struct s_1400016d0_33 *)(v1)), ((void *)(v17->f0xf0_64)), v17->f0xf8_16);
        v20 = (uint8_t)sub_1414087e0(((void *)(v17->f0xf0_64)), v17->f0xf8_16, v1, 0);
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v3) == 0) {
        if ((uint8_t)sub_141139ee0(a1->f0x1b8_32) != 0) {
            sub_1419f2310(a1->f0x1b8_32);
        }
    } else {
        v21 = (v19 ^ 1) & ((v5 != NULL) | v20);
        if ((uint8_t)sub_141139ee0(a1->f0x1b8_32) == 0) {
            if (v21 != 0) {
                sub_141abd030(((char *)((void *)a1)) + 432, 0x30723a04, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
        } else if (v21 == 0) {
            sub_1419f2310(a1->f0x1b8_32);
        }
    }
    if (v18) {
        sub_141bee800(a1); return;
    }
    if (__builtin_expect(!!(v19 == 0), 1)) {
        if (sub_1406e5ea0(((void *)(v17->f0xf0_64)), v17->f0xf8_16, v1, 0) != 0 && v20 != 0) {
            ((void (*)(FD_ANYARGS))sub_141fd8ed0)(a1, v1, v17, 0);
            sub_141fd8f20(a1); return;
        }
    } else {
        sub_142defd70(v17, ((struct s_140001440_32 *)(v1)));
    }
    sub_141bee800(a1); return;
}

void sub_142d95230(struct s_142d95230_0 *a1, struct s_142d95230_1 *a2, struct s_142d95230_2 *a3)
{
    uint32_t v1, v5, v17;
    uint64_t v2, v7, v11, v12, v15, v18;
    struct s_1400b25e0_0 *v3;
    bool v4;
    uint8_t v6, v9;
    struct s_142d95230_33 *v8;
    void *v10, *v19;
    uint128_t v13, v14;
    struct s_142d95230_36 *v16;
    uint8_t local_d8[16];
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = a3 == NULL;
    if (v4) {
        v5 = v1;
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_1419aa4c0(((struct s_1419aa4c0_0 *)(a1)));
        v5 = a2->f0x9c_32;
    }
    v7 = sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x9eef70e6);
    v8 = (struct s_142d95230_33 *)sub_144f3a1d0(v5);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x75c_32 != 0;
    }
    if (__builtin_expect(!!((v6 | (uint8_t)v7) == 1), 1)) {
        if ((v9 | ((uint8_t)sub_14131f8f0(a3, a2) ^ 1)) == 0) {
            *(uint8_t *)local_d8 = 1;
            sub_140264ac0(v3, 0xcbe2a5b4, local_d8, 0x8000);
            *(uint8_t *)local_d8 = 1;
            sub_140264ac0(v3, 0x5d32a3a3, local_d8, 0x8000);
            v10 = ((char *)((void *)a2)) + 112;
            local_88 = *(uint128_t *)v10;
            sub_144dc3790(&local_88, local_d8);
            if (!v4) {
                if ((uint8_t)sub_140fb21f0(a3, local_d8) != 0) {
                    v11 = sub_1408e7d50(a3->f0x184_32);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)&local_c4[4] = 0;
                    }
                    *(uint32_u *)local_c4 = 1024;
                    if (v11 == 0) goto L_b14;
                    local_58 = *(uint128_t *)local_d8;
                    v12 = ((uint64_t)(sub_143027840(v11, &local_58, 10.0f, 1, ((uint64_t)(local_c4)), 0, 0)));
                    if (v12 == 0) goto L_b14;
                    local_98 = *(uint128_t *)(v12 + 112);
                    sub_144dc3790(&local_98, local_b8);
                    local_a8 = *(uint128_t *)v10;
                    sub_144dc3790(&local_a8, &local_68);
                    v13 = v_fsub32x4(*(uint128_t *)local_b8, local_68);
                    v14 = v_fmul32x4(v13, v13);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 16.0f) {
                        local_78 = *(uint128_t *)local_d8;
                        v15 = ((uint64_t)(sub_143027840(v11, &local_78, 10.0f, 1, ((uint64_t)(local_c4)), 1, 0)));
                        v12 = v15 != 0 ? v15 : v12;
                    }
                    *(uint32_u *)local_b8 = 0;
                    sub_14017c310(v3, 0x436808df, local_b8, 0x8000);
                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v17 = (uint32_t)((v12 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                    a1->f0x2c8_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    return;
                }
            }
            *(uint32_u *)local_b8 = 0;
            sub_14017c310(v3, 0x436808df, local_b8, 0x8000);
            a1->f0x2c8_32 = 0x1ffff;
            return;
        }
    }
    if ((uint8_t)sub_14044d3a0(v3, 0xcbe2a5b4) != 0) {
        sub_1402191e0(v3, 0xcbe2a5b4);
        v18 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v18 != 0) {
            v19 = (void *)(v18 + 8144);
            sub_140fc8c50(((struct s_140030170_0 *)(v19)));
            sub_140437dc0(((struct s_140030170_0 *)(v19)));
        }
    }
    if ((uint8_t)sub_14044d3a0(v3, 0x5d32a3a3) != 0) {
        sub_1402191e0(v3, 0x5d32a3a3);
    }
L_b14:
    if ((uint8_t)sub_1401ff310(v3, 0x436808df) != 0) {
        sub_1400b25e0(v3, 0x436808df);
        a1->f0x2c8_32 = 0x1ffff;
    }
    return;
}

void sub_142d955a0(struct s_142d955a0_0 *a1, struct s_1410a9b10_0 *a2, struct s_142d955a0_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint8_t local_3c9;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint64_t local_380;
    uint8_t local_369[89];
    uint8_t local_301[89];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[72];

    if ((a3->f0x48d_8 & 8) == 0) {
        return;
    }
    *(ptr_u *)local_288 = local_268;
    *(ptr_u *)&local_288[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_288[8] = (void *)sub_142d94870;
    local_3c9 = 0;
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = &local_3c9;
    *(ptr_u *)&local_288[24] = (void *)sub_140004380;
    ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_380))->ctor(((struct s_1400548c0_2 *)(local_288)), ((struct s_1400548c0_2 *)(local_2a8)));
    local_398 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_398, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_248[24] = 0;
    *(uint64_u *)&local_248[16] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76f44;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[32] = 2048;
    *(uint32_u *)&local_248[60] = 2;
    *(uint64_u *)&local_248[64] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_380);
    v2 = local_3c9;
    if (v2 != a1->f0x28d_8) {
        a1->f0x28d_8 = v2;
        sub_142dfcd70(((struct s_1401b13b0_0 *)(a3)), a2, v2);
    }
    local_3c8 = 0;
    v3 = sub_142d93000(a2, &local_3c8);
    if (a1->f0x28f_8 != 1) {
        if ((uint8_t)v3 != 0) {
            sub_142d94520(a1, a2);
            local_3a8 = local_3c8;
            sub_142d948b0(((struct s_14053f630_0 *)(a1)), &local_3a8);
            sub_142d93ef0(a1);
        }
    } else if ((uint8_t)v3 == 0) {
        sub_145797170(a1);
    } else {
        local_3b8 = local_3c8;
        if ((uint8_t)sub_142d948b0(((struct s_14053f630_0 *)(a1)), &local_3b8) != 0) {
            sub_142d93ef0(a1);
        }
    }
    local_380 = (uint64_t)&g_1466dea50;
    v4 = *(uint64_u *)&local_301[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_369[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_369 & 0xfffffffffffffff0);
    }
    return;
}

void sub_142d957d0(struct s_1457970f0_0 *a1, struct s_142d957d0_1 *a2, struct s_142d957d0_2 *a3)
{
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_142d957d0_32 *v3;
    void *v4;
    uint128_t v5, v6, v7;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145226d60(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b2a9c0(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d957d0_32 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144f3a220(v3->f0xe80_32);
    if (((v4 == a2) | (v4 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1414087e0(((void *)(a3->f0xf0_64)), a3->f0xf8_16, v4, 0) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1414087e0(((void *)(a3->f0xf0_64)), a3->f0xf8_16, a2, 0) != 0), 0)) {
        sub_145797170(a1);
        sub_1457970f0(a1);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v5 = v_fsub32x4(local_58, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(156.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 1)   == 0) {
                *(ptr_u *)local_48 = &local_90;
                local_90 = (uint64_t)a2;
                *(ptr_u *)&local_48[8] = (void *)sub_142d96360;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    }
    return;
}

void sub_142d95950(struct s_142d95950_0 *a1, struct s_142d95950_1 *a2, struct s_142d95950_2 *a3)
{
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_142d95950_32 *v3;
    struct s_142d5bee0_1 *v4;

    if (__builtin_expect(!!(a1->f0x292_8 != 1), 1)) {
        return;
    }
    if (a2 == NULL) {
        a1->f0x292_8 = 0;
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0 || a3->f0x18c_32 != 5) {
        a1->f0x292_8 = 0;
        return;
    }
    if ((uint32_t)sub_1401b0db0(a3, 2) == 0) {
        a1->f0x292_8 = 0;
        return;
    }
    if (3.0f > as_f32((uint32_t)sub_1414350d0(a3, 5))) {
        return;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142d95950_32 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = (struct s_142d5bee0_1 *)sub_144f3a220(v3->f0xe80_32);
            if (__builtin_expect(!!((((void *)v4 == a2) | (v4 == NULL)) == 0), 1)) {
                if ((uint8_t)sub_142d5bee0(a2, v4) == 0) {
                    return;
                }
            }
        }
    }
    a1->f0x292_8 = 0;
    return;
}

void sub_142d95a40(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144fdf400(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1411128f0(v1, 0x48d08191, 10); return;
}

void sub_142d95a70(struct s_142d95a70_0 *a1, struct s_142d95a70_1 *a2, struct s_142d95a70_2 *a3)
{
    uint32_t v1;
    struct s_142d95a70_32 *v2;
    struct s_144f02e30_0 *v3;
    struct s_142d95a70_33 *v4;
    struct s_142d589d0_1 *v5;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    if (a1->f0x285_8 != 1) {
        return;
    }
    a1->f0x286_8 = 1;
    if (a1->f0x264_32 == 0) {
        return;
    }
    if (30.0f > as_f32((uint32_t)sub_1414350d0(a3, 2))) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14175f090(a2) != 0), 0)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142d95a70_32 *)sub_144f013e0(v1);
    if (v2 != NULL && (v2->f0x5a1_8 & 1) != 0) {
        return;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142d95a70_33 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142d589d0_1 *)sub_144f3a220(v4->f0xe80_32);
    if ((((void *)v5 == a2) | (v5 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1414087e0(((void *)(a3->f0xf0_64)), a3->f0xf8_16, v5, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_145226d60(a2->f0x9c_32) != 0 && a1->f0x287_8 == 1) {
        if (*(uint32_u *)&g_14abbef40 > a1->f0x264_32) {
            if ((uint8_t)sub_142d58e80(a2, v5, 0) != 0) {
                a1->f0x264_32 = 0;
                return;
            }
        }
    }
    if (a1->f0x286_8 != 0) {
        return;
    }
    if ((uint8_t)sub_142d589d0(a2, v5) != 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v5, 0);
        *(uint32_u *)&local_428[144] = 0x663e7580;
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 157, 1000, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 460, ((struct s_1401013c0_1 *)(local_288)), 1);
        a1->f0x286_8 = 1;
        if (a1->f0x264_32 != 0) {
            sub_142d94270(a1);
        }
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_142d95c80(struct s_142d95c80_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x268_32 = v2 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.30517578f) + 0x3a98;
    return;
}

void sub_142d95cd0(struct s_142d95cd0_0 *a1, struct s_142d95cd0_1 *a2, struct s_142d95cd0_2 *a3)
{
    uint32_t v1, v6, v7, v15, v19, v20, v22;
    struct s_142d95cd0_32 *v2;
    struct s_144f02e30_0 *v3;
    struct s_142d95cd0_33 *v4;
    struct s_142d95cd0_34 *v5;
    uint16_t v8;
    uint128_t v9, v17, v18;
    void *v10;
    uint64_t v11, v12, v14, v21;
    struct s_142d95cd0_35 *v13;
    struct s_142d95cd0_36 *v16;
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x291_8 != 0) {
        return;
    }
    if ((uint8_t)sub_145226d60(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_14175f090(a2) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142d95cd0_32 *)sub_144f013e0(v1);
    if (v2 != NULL && (v2->f0x5a1_8 & 1) != 0) {
        return;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142d95cd0_33 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142d95cd0_34 *)sub_144f3a220(v4->f0xe80_32);
    if ((((void *)v5 == a2) | (v5 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1414087e0(((void *)(a3->f0xf0_64)), a3->f0xf8_16, v5, 0) == 0) {
        return;
    }
    v6 = a1->f0x280_32;
    if (v6 != 0) {
        if ((uint8_t)sub_142de6770(v6, v5)   != 0) {
            a1->f0x291_8 = 1;
            return;
        }
        if ((uint8_t)sub_142de6770(a1->f0x280_32, a2)   != 0) {
            a1->f0x291_8 = 1;
            return;
        }
    }
    v7 = a1->f0x270_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_78, local_98);
        v8 = a3->f0x58_16;
        if (v8 != 0) {
            v9 = *(uint128_t *)local_98;
            v10 = (void *)a3->f0x50_64;
            v11 = (uint32_t)v8 << 3;
            v12 = 0;
            do {
                v13 = ((struct s_140834180_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if (v13 == NULL) goto continue_b25;
                v14 = VCALL(v13, 71)(v13);
                if (v14 == 0 || v13->f0xf0_32 != 0) goto continue_b25;
                *(uint64_u *)&local_b4[4] = v14;
                VCALL(v13, 73)(v13, local_b4);
                v15 = *(uint32_u *)local_b4;
                if (v15 == 0) goto continue_b25;
                if ((uint8_t)sub_142de6770(v15, v5)   != 0) goto continue_b25;
                if ((uint8_t)sub_142de6770(*(uint32_u *)local_b4, a2)   != 0) goto continue_b25;
                if ((uint8_t)sub_142dffac0(((struct s_1401b13b0_0 *)(a3)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b4[4])), 0) != 0) {
                    if ((uint8_t)sub_140083270(a3->f0x18c_32) == 0) goto continue_b25;
                }
                v16 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_b4[4]));
                if ((uint8_t)sub_141147dc0(v16->f0xa0_32, v16->f0xa4_32, v5->f0xa0_32, v5->f0xa4_32) == 0) goto continue_b25;
                local_88 = *(uint128_t *)(*(uint64_u *)&local_b4[4] + 112);
                sub_144dc3790(&local_88, local_a8);
                v17 = v_fsub32x4(v9, *(uint128_u *)local_a8);
                v18 = v_fmul32x4(v17, v17);
                if (16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                    v19 = *(uint32_u *)local_b4;
                    a1->f0x280_32 = v19;
                    v20 = v19;
                    goto L_b36;
                }
            continue_b25:
                v12 = v12 + 8;
            } while (v11 != v12);
        }
        v20 = a1->f0x280_32;
    L_b36:
        if (v20 != 0) {
            v21 = sub_140083270(a3->f0x18c_32);
            *(uint32_u *)local_a8 = (uint8_t)v21 != 0 ? (uint32_t)0xa87c930a : 0xf682fb7c;
            if ((uint8_t)sub_142d597c0(a2, ((struct s_1400016d0_33 *)(v5)), local_a8, (uint32_t)v21) != 0) {
                a1->f0x270_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else {
        v22 = a1->f0x280_32;
        if (v22 == 0) {
            return;
        }
        if ((uint32_t)sub_144dc06d0(v7, *(uint32_u *)&g_14abbef40) >= 4000) {
            if ((uint8_t)sub_142d96010(v22, ((void *)(a3->f0x140_64)), a3->f0x148_16) == 0) {
                a1->f0x291_8 = 1;
            } else if ((uint8_t)sub_140083270(a3->f0x18c_32) != 0) {
                a1->f0x291_8 = 1;
            } else {
                *(uint32_u *)local_98 = 0xab25d566;
                if ((uint8_t)sub_142d597c0(a2, ((struct s_1400016d0_33 *)(v5)), local_98, 0) != 0) {
                    a1->f0x291_8 = 1;
                }
            }
        }
    }
    return;
}

int8_t sub_142d96010(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2;
    struct s_142d96010_32 *v3;
    struct s_142d96010_33 *v4;
    uint32_t local_2c;

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_14023f840_35 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v3 == NULL || v3->f0x110_32 != 1) goto continue_b5;
            VCALL(v3, 73)(v3, &local_2c);
            if (local_2c == a1) {
                return 1;
            }
        continue_b5:
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = (struct s_142d96010_33 *)sub_141d40120(a1);
    if (v4 != NULL) {
        if (v4->f0x7a_8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142d96090(struct s_142d96090_0 *a1, struct s_142d96090_1 *a2, struct s_142d96090_2 *a3)
{
    struct s_142d96090_32 *v1;
    uint32_t v2, v9, v11, v13, v15, v20, v21, v22, v23, v26;
    struct s_142d96090_33 *v3;
    struct s_144f02e30_0 *v4;
    struct s_142d96090_34 *v5;
    struct s_142d597c0_1 *v6;
    struct s_142d96090_35 *v7;
    uint64_t v8, v10, v14, v18, v19;
    struct s_142d96090_37 *v12;
    void *v16, *v24, *v25;
    struct s_142d96090_38 *v17;
    uint8_t local_50[12];
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x293_8 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(a3->f0x18c_32) == 0), 1)) {
        v1 = (struct s_142d96090_32 *)sub_1408e7d50(a3->f0x184_32);
        if (v1 == NULL || (int32_t)v1->f0x204_32 < 1) {
            return;
        }
    }
    if ((uint32_t)sub_1401b0db0(a3, 2) == 0) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145226d60)(a2->f0x9c_32, 2)   == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14175f090(a2) != 0), 0)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142d96090_33 *)sub_144f013e0(v2);
    if (v3 != NULL && (v3->f0x5a1_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142d96090_34 *)sub_144f02e30(v4, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142d597c0_1 *)sub_144f3a220(v5->f0xe80_32);
    if ((((void *)v6 == a2) | (v6 == NULL)) != 0) {
        return;
    }
    v7 = (struct s_142d96090_35 *)sub_1406e5ea0(((void *)(a3->f0xf0_64)), a3->f0xf8_16, a2, 0);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x18_8 & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x28e_8 != 1), 1)) {
        v8 = sub_14099e5d0(a3->f0x184_32);
        if (v8 == 0) {
            v9 = *(uint32_u *)&g_14abbef40 + 5000;
            a1->f0x274_32 = v9;
            v10 = v9;
        } else if (*(uint32_u *)(((char *)(sub_141111d50(((void *)(v8))))) + 4) == 0) {
            v11 = *(uint32_u *)&g_14abbef40 + 5000;
            a1->f0x274_32 = v11;
            v10 = v11;
        } else {
            v10 = a1->f0x274_32;
        }
        if ((uint32_t)v10 == 0) {
            if (!(as_f32((uint32_t)sub_142dfdc90(v7->f0x24_32)) > 8.0f)) {
                return;
            }
            *(uint32_u *)local_50 = 0x58af2652;
            v12 = (struct s_142d96090_37 *)sub_141111d50(((void *)(v8)));
            v13 = v12->f0x4_32;
            if (v13 == 0) {
                v14 = __clobbered_r9;
            } else {
                v15 = a2->f0xa4_32;
                v16 = (void *)v12->f0x8_64;
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = (uint64_t)v13 << 3;
                *(uint32_u *)&local_50[8] = a2->f0xa0_32;
                *(uint32_u *)&local_50[4] = v15;
                v19 = 0;
                v20 = 0;
                v14 = __clobbered_r9;
                do {
                    v21 = *(uint32_u *)(((char *)(v16)) + v19);
                    if (v21 == 0x1ffff) goto continue_b33;
                    v22 = v21 & 0x1ffff;
                    v23 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v17->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v21 & 0xfffe0000)) goto continue_b33;
                    v24 = (void *)v17->f0x0_64;
                    if (v24 == NULL) goto continue_b33;
                    v25 = ((char *)(v24)) + v22 * v17->f0x8_32;
                    v26 = *(uint32_u *)(((char *)(v25)) + 164);
                    if ((uint8_t)sub_141147dc0(*(uint32_u *)&local_50[8], *(uint32_u *)&local_50[4], *(uint32_u *)(((char *)(v25)) + 160), v26) == 0) {
                        v14 = v26;
                        goto continue_b33;
                    }
                    if (v20 != 0) {
                        *(uint32_u *)local_50 = 0xf9d9a484;
                        v14 = v26;
                        break;
                    }
                    v20 = 1;
                    v14 = v26;
                continue_b33:
                    v19 = v19 + 8;
                } while (v18 != v19);
            }
            if ((uint8_t)sub_142d597c0(a2, v6, local_50, (v14 & 0xffffffffffffff00) | 1) == 0) {
                return;
            }
            a1->f0x274_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        if ((uint32_t)sub_144dc06d0(v10, *(uint32_u *)&g_14abbef40) < 5000) {
            return;
        }
        local_44 = 0x4a312758;
        if ((uint8_t)sub_142d597c0(a2, v6, &local_44, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    a1->f0x293_8 = 1;
    a1->f0x274_32 = 0;
    return;
}

uint64_t sub_142d96360(void *a1)
{
    struct s_142d96360_33 *v1;

    v1 = (struct s_142d96360_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142d96360_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 218);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144b51f80)(((struct s_144b51f80_0 *)(v1)))));
        }
    }
    return   (uint64_t)v1;
}

void sub_142d963a0(uint64_t a1)
{
    struct s_143f69dc0_0 *v1;
    struct s_142d963a0_32 *v2;
    struct s_1412b2e90_0 *v3;
    struct s_142d963a0_33 *v4;
    int32_t v5, v16;
    void *v6, *v17, *v19;
    uint64_t v7, v8, v10, v12, v20, v21;
    struct s_142d963a0_37 *v9, *v11;
    struct s_142d963a0_39 *v13;
    struct s_1412b2e90_0 *v14;
    struct s_142d963a0_40 *v15;
    struct s_142d963a0_41 *v18;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    sub_142d96690(((struct s_141f128f0_407 *)(sub_145d0e310(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(278);
    sub_1412ec180(278, 0, 0);
    v2 = (struct s_142d963a0_32 *)sub_1412ec440();
    v3 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4 = (struct s_142d963a0_33 *)sub_145b1f9c0(v3, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3)) + 2232)));
    v5 = v2->f0x98_32;
    v2->f0x98_32 = v5 + 1;
    v6 = ((char *)((void *)v2)) + ((int64_t)v5 << 4);
    *(ptr_u *)(((char *)(v6)) + 80) = v4;
    *(ptr_u *)(((char *)(v6)) + 72) = (void *)sub_1458bec00;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4->f0x18_64)), ((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4)) + 40)), ((struct class_1461fd800 *)(v2)));
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_141902fd0(((void *)(a1)), 1);
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_140004870;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_141c86590(local_48, 0x90917c30, 0);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 0x80;
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v9 = ((struct s_1401457e0_40 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_142d963a0_37 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_140004810;
        v11->f0x58_64 = (uint64_t)sub_140004380;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
    sub_142d966a0(((struct s_141f128f0_407 *)(sub_145d0e310(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(278);
    sub_1412ec180(278, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 185);
    v13 = (struct s_142d963a0_39 *)sub_1412ec440();
    v14 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v15 = (struct s_142d963a0_40 *)sub_145b1f9c0(v14, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v14)) + 2152)));
    v16 = v13->f0x98_32;
    v13->f0x98_32 = v16 + 1;
    v17 = ((char *)((void *)v13)) + ((int64_t)v16 << 4);
    *(ptr_u *)(((char *)(v17)) + 80) = v15;
    *(ptr_u *)(((char *)(v17)) + 72) = (void *)sub_1458bec00;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v15->f0x18_64)), ((struct class_1461fd800 *)(v13)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v15)) + 40)), ((struct class_1461fd800 *)(v13)));
    v18 = (struct s_142d963a0_41 *)sub_1412ec440();
    v19 = ((char *)((void *)v18)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v19)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v18->f0x160_64)), ((struct class_1461fd800 *)(v19)));
    v18->f0x197_8 = 1;
    v18->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 300);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_141902fd0(((void *)(a1)), 1);
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
    sub_142d966b0(((struct s_141f128f0_407 *)(sub_145d0e310(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(278);
    sub_1412ec180(278, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 300);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_141902fd0(((void *)(a1)), 1);
    v21 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    return;
}

void sub_142d96690(struct s_142d978e0_0 *a1)
{
    sub_142d978e0(a1); return;
}

void sub_142d966a0(struct s_142d96f90_0 *a1)
{
    sub_142d96f90(a1); return;
}

void sub_142d966b0(struct s_142d966c0_0 *a1)
{
    sub_142d966c0(a1); return;
}

void sub_142d966c0(struct s_142d966c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142d966c0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab1d0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142d96790;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d96810;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xdb1081cc);
    return;
}

int8_t sub_142d96790(struct s_142d96790_0 *a1, uint16_t a2)
{
    struct s_142d96790_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_142d96790_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_142d96810(void *a1)
{
    uint64_t rdi;
    struct s_142d96810_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d96810_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d96810_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d96810_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d96810_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d96810_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d96aa0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d96810_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d96e30(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d96e30(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d96810_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d96aa0(struct s_142d96aa0_0 *a1, struct s_142d96aa0_1 *a2)
{
    struct s_142d96aa0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d96aa0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d96aa0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d96aa0_36 *v36;
    struct s_142d96aa0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d96aa0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_142d94df0(((struct class_1463775d0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_142d94df0(((struct class_1463775d0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_142d94df0(((struct class_1463775d0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_142d94df0(((struct class_1463775d0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d96e30(struct s_142d96e30_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d96e30_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d96e30_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142d94df0(((struct class_1463775d0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_142d94df0(((struct class_1463775d0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142d96f90(struct s_142d96f90_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142d96f90_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab1d0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142d96790;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d97060;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5d882c91);
    return;
}

int32_t sub_142d97060(void *a1)
{
    uint64_t rdi;
    struct s_142d97060_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d97060_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d97060_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d97060_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d97060_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d97060_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d972f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d97060_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d973f0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d973f0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d97060_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d972f0(struct s_142d972f0_0 *a1, struct s_142d972f0_1 *a2)
{
    struct s_142d972f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142d972f0_32 *)a1->f0x8_64;
    sub_142d97630(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142d97630(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142d973f0(struct s_142d973f0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_142d973f0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_142d973f0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_142d973f0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141147b00(((struct s_141147b00_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_141147b00(((struct s_141147b00_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_141147b00(((struct s_141147b00_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142d97630(struct s_142d97630_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142d97630_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_142d97630_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141147b00(((struct s_141147b00_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_141147b00(((struct s_141147b00_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_141147b00(((struct s_141147b00_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_141147b00(((struct s_141147b00_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14637af20 *class_14637af20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14637af20_vtbl *)((void *)&g_14637af20));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14637af20_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_142d978e0(struct s_142d978e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142d978e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab1d0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142d96790;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d979b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe7197502);
    return;
}

int32_t sub_142d979b0(void *a1)
{
    uint64_t rdi;
    struct s_142d979b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d979b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d979b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d979b0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d979b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d979b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d97c40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d979b0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d97fd0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d97fd0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d979b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d97c40(struct s_142d97c40_0 *a1, struct s_142d97c40_1 *a2)
{
    struct s_142d97c40_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d97c40_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d97c40_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d97c40_36 *v36;
    struct s_142d97c40_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d97c40_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_142d930a0(((struct class_1463775d0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_142d930a0(((struct class_1463775d0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_142d930a0(((struct class_1463775d0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_142d930a0(((struct class_1463775d0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d97fd0(struct s_142d97fd0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d97fd0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d97fd0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142d930a0(((struct class_1463775d0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_142d930a0(((struct class_1463775d0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
