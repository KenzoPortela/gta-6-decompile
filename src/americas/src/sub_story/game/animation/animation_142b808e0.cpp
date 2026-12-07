#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_14037bc80.h"
#include "americas/src/sub_story/game/network/network_14037bca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/camera/camera_140808c10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_14088c150.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/stats/stats_140b44e50.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/animation/animation_140b44f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/stats/stats_1413c3c90.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/audio/audio_1418d1cc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/network/network_141a44990.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7910.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdae20.h"
#include "americas/src/sub_story/game/animation/animation_141fef5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420371e0.h"
#include "americas/src/sub_story/game/network/network_142559610.h"
#include "americas/src/sub_story/game/network/network_142559b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426aa310.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b0350.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8610.h"
#include "americas/src/sub_story/game/peds/peds_1427c86a0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8790.h"
#include "americas/src/sub_story/game/task/ai_14283ac40.h"
#include "americas/src/sub_story/game/scene/scene_142965d50.h"
#include "americas/src/sub_story/game/scene/scene_142966360.h"
#include "americas/src/sub_story/game/scene/scene_1429664a0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc70.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_142f7bdc0.h"
#include "americas/src/sub_story/game/peds/peds_143026220.h"
#include "americas/src/sub_story/game/peds/peds_1430264b0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_144bbc750.h"
#include "americas/src/sub_story/game/physics/physics_144bbd170.h"
#include "americas/src/sub_story/game/physics/physics_144bbd250.h"
#include "americas/src/sub_story/game/physics/physics_144bbd270.h"
#include "americas/src/sub_story/game/physics/physics_144bbd2a0.h"
#include "americas/src/sub_story/game/physics/physics_144bbd2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144bbd4b0.h"
#include "americas/src/sub_story/game/physics/physics_144bbd5d0.h"
#include "americas/src/sub_story/game/physics/physics_144bbd610.h"
#include "americas/src/sub_story/game/physics/physics_144bbd810.h"
#include "americas/src/sub_story/game/physics/physics_144bbd820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145767bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e580.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e260.h"
#include "americas/src/sub_story/game/task/ai_145ceef40.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3150.h"

void sub_142b808e0(void *a1, struct s_140c63a70_0 *a2)
{
    struct s_142b808e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b808e0_32 *)sub_140c63a70(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x3c_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_142b80910(uint32_t a1)
{
    struct s_142b80910_32 *v1;
    void *v2;

    v1 = (struct s_142b80910_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1->f0x20_64 + 48);
    }
    return v2;
}

void sub_142b80930(struct s_140b44f40_0 *a1, struct s_142b80930_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140808c10_1 *v2;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)sub_14037bc80(a2->f0x4_32, ((void *)(a2->f0x8_64)), a3) == a4), 0)) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        sub_1430264b0(a2, a3); return;
    }
    v2 = (struct s_140808c10_1 *)sub_14088c150(a1, a3);
    if (v2 != NULL) {
        sub_140808c10(a2, v2, v1); return;
    }
    return;
}

uint64_t sub_142b809b0(struct s_140b44f40_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140b44f40(a1, 0))) + 8);
    return ((uint64_t)(sub_140d5de10(v1)));
}

__regs_t sub_142b809d0(struct s_142b809d0_0 *a1, struct s_142b809d0_1 *a2, uint8_t a3, struct s_142b809d0_3 *a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v12, v19, v26;
    struct s_142b809d0_32 *v2;
    struct s_142b809d0_33 *v3;
    uint16_t v4;
    uint64_t v6, v8, v9, v10, v13, v29;
    void *v7, *v11, *v16, *v25;
    struct s_142b809d0_34 *v14;
    uint8_t v15, v17, v20, v21, v28, v30;
    struct s_142b809d0_35 *v18;
    bool v22;
    struct s_142b809d0_37 *v23;
    struct s_142b809d0_38 *v24;
    struct s_142b809d0_36 *v27;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b809d0_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_142b809d0_33 *)v2->f0x20_64;
    v4 = *(uint16_u *)&g_14a9b1b10;
    local_60 = (uint64_t)v2;
    local_61 = a3;
    v5 = v3->f0xc68_32;
    if (v4 == 0) {
        v6 = __clobbered_rdx;
        v7 = NULL;
    } else {
        v6 = *(uint64_u *)&g_14a9b1b08;
        v8 = v4;
        v9 = v6;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v5 ? v10 : ~v10 + v8;
            v9 = v12 < v5 ? (uint64_t)v11 + 24 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 == v6 + (uint64_t)v4 * 24) {
            v7 = NULL;
        } else if (*(uint32_u *)v9 != v5) {
            v7 = NULL;
        } else {
            v7 = (void *)(v9 + 4);
        }
    }
    v13 = v7 != NULL ? (uint64_t)v7 : (uint64_t)&g_14a9b1b18;
    v14 = (struct s_142b809d0_34 *)sub_144ef6280(v1);
    v2 = (struct s_142b809d0_32 *)sub_142b80c80(((struct s_14006e770_32 *)(v3)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
        v15 = 0;
    } else {
        v16 = (void *)(v13 + 1);
        v17 = *(uint8_t *)v16 | *(uint8_t *)v13;
        v2 = (struct s_142b809d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v17);
        if (__builtin_expect(!!(v17 != 0), 1)) {
            if ((v14->f0x4b_8 & 2) == 0 && (v14->f0xd7_8 & 2) == 0) {
                v2 = (struct s_142b809d0_32 *)local_60;
                if (__builtin_expect(!!((*(uint8_t *)(((char *)((void *)v2)) + 20) & 4) != 0), 1)) {
                    a4->f0x8_8 = a4->f0x8_8 | 0x40;
                    v15 = 0;
                    goto L_b25;
                }
                v2 = (struct s_142b809d0_32 *)sub_142b80c90(v1, (v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v2)) + 1208), v5, local_61);
                v18 = (struct s_142b809d0_35 *)local_60;
                v18->f0x4b8_8 = (uint8_t)(uint64_t)v2;
                v19 = *(uint32_u *)&g_14abbef40;
                v18->f0x4bc_32 = v19;
                v20 = *(uint8_t *)v13;
                v21 = v20;
                if ((v14->f0x4b_8 & 1) == 0) {
                    v22 = (v14->f0xd4_32 >> 24) & 1;
                    if (v22 || (uint8_t)(uint64_t)v2 < v20) {
                        if (!v22) {
                            v15 = 0;
                            goto L_b25;
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))sub_142559610)(a1, a2,   &xmm0);
                        v21 = *(uint8_t *)v13;
                        v2 = (struct s_142b809d0_32 *)(uint64_t)(uint32_t)(uint64_t)v2;
                        v18 = (struct s_142b809d0_35 *)local_60;
                    }
                }
                if (*(uint8_t *)v16 + (uint32_t)v21 > (uint8_t)(uint64_t)v2) {
                    v2 = (struct s_142b809d0_32 *)(uint64_t)(uint8_t)(uint64_t)v2;
                    v15 = 0;
                    goto L_b25;
                }
                v23 = (struct s_142b809d0_37 *)v18->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144fdb1c0)(((char *)((void *)v23)) + 40, a2,   &xmm0);
                v24 = (struct s_142b809d0_38 *)sub_1451e6790(a1->f0x9c_32);
                if (v24 != NULL) {
                    sub_14146d8a0(((struct s_140160640_32 *)(v24->f0x10_64)), ((struct s_140001830_35 *)(local_58)));
                    v23->f0x48_64 = *(uint64_u *)&local_58[16];
                    xmm0 = *(uint128_u *)local_58;
                    *(uint128_u *)(((char *)((void *)v23)) + 56) = xmm0;
                }
                if (*(uint8_t *)&g_1487674a0 == 1) {
                    *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
                }
                sub_142559b70(a1);
                v14->f0x4b_8 = v14->f0x4b_8 | 2;
                v25 = (void *)(sub_144f3aef0(a1->f0x9c_32) + 16);
                sub_1450e52e0(v25, 146);
                ((int32_t (*)(FD_ANYARGS))sub_145478af0)(v25, 146, *(uint32_u *)&g_14abbef40,   &v2);
                v15 = 1;
                goto L_b25;
            }
        }
        if (*(uint8_t *)(v13 + 12) != 1) {
            v2 = (struct s_142b809d0_32 *)sub_144e72530(v1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v15 = 0;
            } else if ((v14->f0x4b_8 & 2) != 0) {
                v15 = 1;
            } else {
                v15 = (v14->f0xd7_8 & 2) >> 1;
            }
        } else {
            a4->f0x8_8 = a4->f0x8_8 | 0x40;
            v15 = 0;
        }
    }
L_b25:
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v26 = a2->f0x9c_32;
        v27 = (struct s_142b809d0_36 *)sub_144e59150(v26);
        v28 = v27->f0x2b_8;
        if (__builtin_expect(!!(((((v28 & 2) == 0) | v28) & 1) != 0), 1)) {
            v2 = (struct s_142b809d0_32 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
        } else {
            v29 = sub_1413c3c90(v26, 0, 0);
            v30 = (uint8_t)v29 & v15;
            if (v30 == 1) {
                sub_145ebc4d0(((struct s_14128f420_37 *)(sub_140353470())), 2);
                return __tailcall(sub_145ebc4d0(((struct s_14128f420_37 *)(sub_140353470())), 1));
            }
            v2 = (struct s_142b809d0_32 *)((v29 & 0xffffffffffffff00) | v30);
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int8_t sub_142b80c80(struct s_142b80c80_0 *a1)
{
    return a1->f0xa8_32 - 5 < 2;
}

uint64_t sub_142b80c90(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v5, v6, v7, v12, v14;
    uint16_t v2;
    struct s_142b80c90_32 *v3, *v10;
    void *v4, *v8;
    uint32_t v9, v11, v13, v15, v16, v17, v18;

    v1 = a2;
    v2 = *(uint16_u *)&g_14a9b1b10;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14a9b1b08;
        v5 = v2;
        v6 = (uint64_t)v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)(v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3));
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a3 ? v7 : ~v7 + v5;
            v6 = v9 < a3 ? (uint64_t)v8 + 24 : v6;
        } while ((int64_t)v5 > 0);
        if (v6 == (uint64_t)v4 + (uint64_t)v2 * 24) {
            v3 = NULL;
        } else if (*(uint32_u *)v6 != a3) {
            v3 = NULL;
        } else {
            v3 = (struct s_142b80c90_32 *)(v6 + 4);
        }
    }
    v10 = v3 != NULL ? v3 : (struct s_142b80c90_32 *)&g_14a9b1b18;
    if (a4 == 0) {
        v11 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 + 1);
        return v11;
    }
    v12 = sub_144ef6280(a1);
    if ((*(uint8_t *)(v12 + 75) & 1) != 0 || (*(uint8_t *)(v12 + 215) & 1) != 0) {
        v13 = v10->f0x8_32;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v14 = v13;
            return (v14 & 0xffffffffffffff00) | (uint8_t)(v10->f0x0_8 + v10->f0x1_8);
        }
        if (v13 == 3) {
            v11 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 + 2);
            return v11;
        }
        if (v13 != 2) {
            v11 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 + 1);
            return v11;
        }
        v15 = v10->f0x1_8 - (uint32_t)(uint8_t)a2 + v10->f0x0_8;
        v16 = ((v15 & 0xffff) >> 15) + v15;
        v17 = (uint8_t)(v16 >> 1) > 1 ? (v16 & 0xffff) >> 1 : 1;
        return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 + (uint8_t)a2);
    }
    v18 = v10->f0x4_32;
    if (v18 > 3) {
        v11 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 + 1);
        return v11;
    }
    v14 = *(int32_u *)(g_1467527ac + ((uint64_t)v18 << 2)) + (uint64_t)g_1467527ac;
    switch ((uint64_t)v18) {
    case 0:
        return (v14 & 0xffffffffffffff00) | (uint8_t)(v10->f0x0_8 + v10->f0x1_8);
    case 1:
        return (v14 & 0xffffffffffffff00) | v10->f0x0_8;
    case 2:
        v15 = v10->f0x0_8 - (uint32_t)(uint8_t)a2;
        v16 = ((v15 & 0xffff) >> 15) + v15;
        v17 = (uint8_t)(v16 >> 1) > 1 ? (v16 & 0xffff) >> 1 : 1;
        return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 + (uint8_t)a2);
    case 3:
        v11 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 + 2);
        return v11;
    default:
        __unreachable();
    }
}

void sub_142b80db0(void *a1, struct s_142b80db0_1 *a2)
{
    struct s_142b80db0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_142b80db0_32 *)sub_144db7b80(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_140c63a70(a2)));
        if (v2 == 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v4 = (void *)(v2 + 64);
    } else {
        v4 = (void *)(v1->f0x20_64 + 3176);
    }
    v3 = *(uint32_u *)v4;
    *(uint32_u *)a1 = v3;
    return;
}

__regs_t sub_142b80e00(struct s_142b80e00_0 *a1, uint32_t a2)
{
    struct s_142b80e00_32 *v1;
    uint128_t v2;
    void *v3;
    struct s_142b80e00_34 *v4;
    uint64_t v5;
    struct s_142b80e00_33 *v6;
    uint8_t v7, v8, v15;
    uint32_t v9, v10, v11, v13, v16, v17, v19;
    float v12, v14, v18, v20;
    uint64_t local_88;
    uint8_t local_80[16];

    v1 = (struct s_142b80e00_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_1407bc5d0(((struct s_1407bc5d0_0 *)(local_80)));
        sub_144fd9dd0(&local_88, sub_14023cb90());
        sub_1407bc650(a1, ((struct s_140161050_32 *)(local_80)));
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_88,   &v2);
        v3 = *(ptr_u *)&local_80[8];
        v4 = (struct s_142b80e00_34 *)sub_1453e9f20(*(uint32_u *)&local_80[4], v3, a2);
        if (v4 == NULL) {
            v5 = a2;
            v6 = (struct s_142b80e00_33 *)v4;
        } else {
            v7 = rol8(v4->f0x3f_8, 1);
            v8 = rol8(v4->f0x3e_8 ^ v7, (uint8_t)((v7 & 3) + 1));
            v9 = ror32(v4->f0x10_32, 18);
            v10 = ror32(v4->f0x20_32, 17);
            v11 = rol32(v4->f0x1c_32 ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 5));
            v12 = as_f32(~ror32(v11, 16)) * as_f32(~ror32(rol32(v4->f0xc_32 ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 3)), 16));
            if (!((v8 & 0x10) != 0)) {
                v13 = ror32(v4->f0x18_32, 17);
                v14 = as_f32(~rol32(ror32(v4->f0x14_32 ^ v13, 16), (uint8_t)(((uint8_t)v13 & 0xf) + 4)));
                v2 = (uint128_t)as_u32(f32_min_x86(v12, v14));
                v5 = v11;
                v6 = (struct s_142b80e00_33 *)(uint64_t)as_u32(v14);
            } else {
                v2 = (uint128_t)as_u32(v12);
                v5 = v11;
                v6 = (struct s_142b80e00_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v8);
            }
        }
        *(uint32_u *)&local_80[4] = 0;
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, v5,   &v6);
        }
        if (v4 != NULL) {
            return __regs(  (uint64_t)v6,   v2);
        }
    } else {
        v6 = (struct s_142b80e00_33 *)sub_14037bca0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2);
        if (v6 != NULL) {
            v15 = rol8(v6->f0x3f_8, 1);
            v16 = ror32(v6->f0x10_32, 18);
            v17 = ror32(v6->f0x20_32, 17);
            v18 = as_f32(~ror32(rol32(v6->f0x1c_32 ^ v17, (uint8_t)(((uint8_t)v17 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(v6->f0xc_32 ^ v16, (uint8_t)(((uint8_t)v16 & 0xf) + 3)), 16));
            if ((rol8(v6->f0x3e_8 ^ v15, (uint8_t)((v15 & 3) + 1)) & 0x10) != 0) {
                return __regs(  (uint64_t)v6,   (uint128_t)as_u32(v18));
            }
            v19 = ror32(v6->f0x18_32, 17);
            v20 = as_f32(~rol32(ror32(v6->f0x14_32 ^ v19, 16), (uint8_t)(((uint8_t)v19 & 0xf) + 4)));
            v6 = (struct s_142b80e00_33 *)(uint64_t)as_u32(v20);
            return __regs(  (uint64_t)v6,   (uint128_t)as_u32(f32_min_x86(v18, v20)));
        }
    }
    return __regs(  (uint64_t)v6,   0xbf800000);
}

int32_t sub_142b80ff0(struct s_142b80ff0_0 *a1, uint32_t a2)
{
    struct s_142b80ff0_32 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = (struct s_142b80ff0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_14037bc80(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2);
    }
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(local_68)));
    sub_144fd9dd0(&local_70, sub_14023cb90());
    sub_1407bc650(a1, ((struct s_140161050_32 *)(local_68)));
    sub_144fd9d80(local_70);
    v2 = *(ptr_u *)&local_68[8];
    v3 = sub_14037bc80(*(uint32_u *)&local_68[4], v2, a2);
    *(uint32_u *)&local_68[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
        v3 = (uint32_t)v3;
    }
    return v3;
}

void sub_142b81090(struct s_140b44f40_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142b80930_1 *v1;

    v1 = (struct s_142b80930_1 *)sub_141a596c0(a1, 0);
    if (v1 != NULL) {
        sub_142b80930(a1, v1, a2, a3, a4);
    }
    return;
}

void sub_142b810e0(struct s_14088c190_0 *a1)
{
    uint64_t v1;

    v1 = sub_14088c190(a1, ((struct s_140150220_38 *)(sub_140b44ec0(a1))));
    sub_142b81090(a1, 0, (uint32_t)v1, 1); return;
}

float sub_142b81110(struct s_14088c190_0 *a1)
{
    struct s_142b81110_32 *v1;
    uint32_t v2;
    float v3;
    struct s_142b81110_33 *v4;

    v1 = (struct s_142b81110_32 *)sub_140b44f40(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_f32;
        if ((uint8_t)sub_14088c190(a1, ((struct s_140150220_38 *)(v1))) == 0) {
            v2 = as_u32(v3);
        } else {
            v4 = (struct s_142b81110_33 *)sub_14088c150(a1, 0);
            if (v4 == NULL) {
                v2 = as_u32(v3);
            } else {
                v2 = as_u32(v3 + v4->f0x4_f32);
            }
        }
    }
    return as_f32(v2);
}

float sub_142b81170(struct s_142b81170_0 *a1)
{
    struct s_142b81170_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int64_t v4;
    struct s_142b81170_33 *v5;

    v1 = (struct s_142b81170_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_142b81110(a1);
    }
    if (sub_140b44f40(a1, 0) == 0) {
        return 0.0f;
    }
    if ((int32_t)v1->f0x4_32 < 1) {
        return 0.0f;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_142b81170_33 *)sub_14088c150(a1, *(uint32_u *)(v1->f0x8_64 + v2));
        if (v5 != NULL) {
            v3 = as_u32(as_f32(v3) + v5->f0x4_f32);
        }
        v4 = v4 + 1;
        v2 = v2 + 68;
    } while (v4 < (int32_t)v1->f0x4_32);
    return as_f32(v3);
}

void sub_142b81210(uint32_t a1)
{
    struct s_142b81210_32 *v1;

    v1 = (struct s_142b81210_32 *)sub_145049640(a1);
    if (v1 != NULL) {
        *(uint32_u *)(v1->f0x20_64 + 148) = 0;
    }
    return;
}

int8_t sub_142b81240(uint32_t a1)
{
    struct s_142b81240_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b81240_32 *)sub_144f03110(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14296bc70(v1->f0x8_64) != 0) {
            v2 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 258);
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142b81290(struct s_142b81290_0 *a1, float a2, float a3, struct s_142b81290_3 *a4)
{
    uint32_t v1, v4, v6, v10, v11, v12, v13, v16;
    struct s_142b81290_33 *v2;
    struct s_142b81290_34 *v3;
    struct s_142b81290_39 *v5;
    uint64_t v7, v14, v19, v20, v21;
    void *v8, *v22;
    uint128_t v9;
    struct s_142b81290_40 *v15;
    struct s_140651480_0 *v17;
    struct s_142b81290_42 *v18;
    uint8_t local_70[20];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b81290_33 *)sub_145049640(v1);
    v3 = (struct s_142b81290_34 *)sub_1452f71a0(v1);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 2) != 0 || ((v4 & 0x10) | (v3->f0x14_32 & 2)) != 0) goto L_142b81339;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        if ((*(uint8_t *)(((char *)(sub_144da6540(v1))) + 4104) & 2) != 0) goto L_142b81339;
    }
    if (__builtin_expect(!!((a1->f0xb1_8 & 4) != 0), 1)) {
        if ((uint8_t)sub_1451e64e0(v1) != 0) {
            *(uint64_u *)(*(uint64_u *)(sub_145049640(v1) + 32) + 148) = 0x3f800000;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v5 = (struct s_142b81290_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 21, 0, 1, 5);
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        v7 = v5->f0x70_64;
        v8 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v7 != 0) {
            ((fn_t)v7)(v8);
        }
        if (v8 != NULL) {
            *(ptr_u *)(((char *)(v8)) + 8) = a1;
        }
        v5->f0x60_64 = (uint64_t)sub_142b815d0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        return v6;
    }
    ((void (*)(FD_ANYARGS))sub_145ceef40)(v1,   &v9);
    if (as_f32((uint32_t)v9) >= 1.0f) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (a4 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_142b81240(v1) != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v10 = *(uint32_u *)&g_14ab767a4;
        v11 = a1->f0x9c_32;
        v12 = 0x1ffff;
    } else {
        if ((uint8_t)sub_14195ac80(a1) == 0) {
            return 0;
        }
        v13 = a1->f0x9c_32;
        if ((uint8_t)sub_142b81240(v13) != 0) {
            return 0;
        }
        v10 = a4->f0xf4_32;
        v14 = ((uint64_t)(sub_1410cdb50(a4->f0xa0_32)));
        if (v14 == 0) {
            v11 = v13;
            v12 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = (uint32_t)((v14 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v11 = v13;
            v12 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
    }
    sub_140019da0(v10, &local_70[4]);
    v17 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    *(uint8_t *)local_70 = a4 != NULL;
    *(uint32_u *)&local_70[8] = v12;
    *(float_u *)&local_70[12] = a2;
    *(float_u *)&local_70[16] = a3;
    if ((uint8_t)sub_1451e64e0(v11) == 0) {
        v18 = (struct s_142b81290_42 *)sub_140651480(v17, a1, 21, 0, 1, 5);
        if (v18 == NULL) {
            return 0;
        }
        v19 = *(uint64_u *)local_70;
        v20 = *(uint64_u *)&local_70[12];
        v21 = v18->f0x70_64;
        v22 = (void *)(((uint64_t)v18 + 31) & 0xfffffffffffffff0);
        if (v21 != 0) {
            ((fn_t)v21)(v22);
        }
        if (v22 != NULL) {
            *(uint64_u *)v22 = v19;
            *(uint32_u *)(((char *)(v22)) + 8) = v12;
            *(uint64_u *)(((char *)(v22)) + 12) = v20;
            *(ptr_u *)(((char *)(v22)) + 24) = a1;
        }
        v18->f0x60_64 = (uint64_t)sub_142b817f0;
        v18->f0x68_64 = (uint64_t)sub_142b81830;
        v18->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_142b81600(((struct s_142b81600_0 *)(local_70)), ((struct s_142b81600_1 *)(sub_145049640(v11))));
    }
    return 0;
L_142b81339:
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)(v2->f0x20_64 + 148) = 0;
    return 0;
}

uint64_t sub_142b815d0(struct s_142b815d0_0 *a1)
{
    struct s_142b815d0_33 *v1;

    v1 = (struct s_142b815d0_33 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142b815d0_33 *)v1->f0x20_64;
        *(uint64_u *)(((char *)((void *)v1)) + 148) = 0x3f800000;
    }
    return (uint64_t)v1;
}

uint64_t sub_142b81600(struct s_142b81600_0 *a1, struct s_142b81600_1 *a2)
{
    float v1, v2, v6, v7, v8, v10, v12, v13, v24;
    void *v3, *v4, *v5, *v19;
    uint64_t v9;
    struct s_142b81600_32 *v11;
    uint32_t v14, v15, v16, v18, v20, v21, v22;
    struct s_142b81600_34 *v17;
    bool v23, v25;
    uint8_t local_80[24];

    v1 = a1->f0xc_f32;
    v2 = *(float_u *)(a2->f0x20_64 + 152);
    v3 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v3)) + 32))), *(uint32_u *)v4);
    v6 = v1 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5));
    v7 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    v8 = v7 * v7;
    v9 = sub_142b81860(*(uint32_u *)v4, (uint8_t)*(uint32_u *)(((char *)(v3)) + 236));
    v10 = *(float_u *)(sub_140b44ec0(((struct s_1400016d0_33 *)(v3))) + 52);
    if ((uint8_t)v9 != 0) {
        v10 = v10 * 0.8f;
    }
    v11 = (struct s_142b81600_32 *)a2->f0x20_64;
    v12 = f32_fma(v8, v10 * a1->f0x10_f32, v2);
    v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    v11->f0x98_f32 = v13;
    if (a1->f0x0_8 == 1) {
        v14 = a1->f0x4_32;
        if (v14 == 0) {
            sub_141948690(local_80);
        } else {
            *(uint32_u *)local_80 = 0;
            *(uint32_u *)&local_80[4] = v14;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_80[8])), 0);
        }
        a2->f0x4a8_64 = *(uint64_u *)&local_80[16];
        *(uint128_u *)(((char *)((void *)a2)) + 1176) = *(uint128_u *)local_80;
        v15 = a1->f0x8_32;
        if (v15 == 0x1ffff) {
            v16 = 0x1ffff;
        } else {
            v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v18 = v15 & 0x1ffff;
            v19 = (void *)v17->f0x28_64;
            v20 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2));
            if ((~v20 & v17->f0x30_32) != 0) {
                v16 = 0x1ffff;
            } else if ((v20 & 0x7fe0000) != (v15 & 0xfffe0000) || v17->f0x0_64 == 0) {
                v16 = 0x1ffff;
            } else {
                v21 = v17->f0x8_32;
                v22 = (v18 * v21 / v21) & 0x1ffff;
                v16 = (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            }
        }
        a2->f0x4b0_32 = v16;
        v11 = (struct s_142b81600_32 *)a2->f0x20_64;
    }
    v23 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v23) {
        return (uint64_t)v11;
    }
    v24 = v11->f0x94_f32;
    v25 = f32_unordered(v24, 0.0f);
    if (!f32_lessgreater(v24, 0.0f) && !v25 && v13 > 0.0f) {
        v11 = (struct s_142b81600_32 *)sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1200))), a2);
    }
    return (uint64_t)v11;
}

struct s_142b81600_1 *sub_142b817f0(struct s_142b817f0_0 *a1)
{
    struct s_142b81600_1 *v1;

    v1 = (struct s_142b81600_1 *)sub_145049640(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_142b81600_1 *)(sub_142b81600(((struct s_142b81600_0 *)(a1)), v1)));
}

void sub_142b81830(struct s_142b81830_0 *a1, struct s_142b81830_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_64 = a2->f0xc_64;
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

int8_t sub_142b81860(uint32_t a1, int8_t a2)
{
    uint8_t v1;

    v1 = (a2 > -1) & (*(uint8_t *)(sub_144e59150(a1) + 61) >> 3);
    return v1;
}

float sub_142b81880(struct s_140c65700_1 *a1, int32_t a2)
{
    struct s_140c65750_1 *v1;
    uint32_t v2;
    uint8_t local_d8[40];
    uint8_t local_b0[8];
    uint8_t local_98[8];
    uint8_t local_80[8];
    uint8_t local_68[8];
    uint8_t local_50[8];
    uint8_t local_38[8];

    v1 = (struct s_140c65750_1 *)sub_140c65620(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1413adb60(((struct s_1401da720_35 *)(local_b0)));
        sub_1413adb60(((struct s_1401da720_35 *)(local_98)));
        sub_1413adb60(((struct s_1401da720_35 *)(local_80)));
        sub_1413adb60(((struct s_1401da720_35 *)(local_68)));
        sub_1413adb60(((struct s_1401da720_35 *)(local_50)));
        sub_1413adb60(((struct s_1401da720_35 *)(local_38)));
        if ((uint8_t)sub_140c65750(a1, v1, local_b0) == 0) {
            v2 = 0;
        } else if (a2 != 6) {
            v2 = *(uint32_u *)(local_d8 + (int64_t)a2 * 24 + 44);
        } else {
            v2 = as_u32(*(float_u *)&local_98[4] + *(float_u *)&local_b0[4] + *(float_u *)&local_80[4] + *(float_u *)&local_68[4] + *(float_u *)&local_50[4] + *(float_u *)&local_38[4]);
        }
    }
    return as_f32(v2);
}

void sub_142b81950(uint32_t a1, struct s_142b81950_1 *a2)
{
    struct s_142b81950_32 *v1;
    struct s_142b81950_33 *v2;
    struct s_142b81950_34 *v3;
    float v4, v6;
    uint128_t v5;

    v1 = (struct s_142b81950_32 *)sub_14525f330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b81950_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        sub_141a78aa0(a2, (float)(int32_t)v2->f0x24_32 * 0.01f);
    }
    v3 = (struct s_142b81950_34 *)v1->f0x120_64;
    if (v3 != NULL) {
        v4 = (float)(int32_t)v3->f0x24_32 * 0.01f;
        v5 = sub_1407bc5f0(a2, 3);
        v6 = f32_fma(v4, as_f32((uint32_t)sub_143026220(a2->f0x4_32, ((void *)(a2->f0x8_64)))), as_f32((uint32_t)v5));
        sub_141a78830(v1, a2, 3, 0, v6);
    }
    sub_14186a7b0(a2); return;
}

void sub_142b81a20(uint64_t a1, uint32_t a2)
{
    struct s_140b44ec0_0 *v1;

    v1 = (struct s_140b44ec0_0 *)sub_145767c10(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14151a630(v1, ((struct s_14151a630_1 *)(sub_140b44ec0(v1))), a2); return;
}

void sub_142b81a60(struct s_142b81a60_0 *a1, uint32_t a2)
{
    struct s_142b81a60_32 *v1;

    v1 = (struct s_142b81a60_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 != 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_142b81a60_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 != NULL) {
                sub_14151a910(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
            }
        }
        return;
    }
    sub_14151a910(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
}

void sub_142b81ae0(struct s_142b81ae0_0 *a1, uint64_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v8, v10, v11, v19, v42, v56, v59, v60, v110, v112, v113, v120, v123;
    uint64_t v3, v4, v13, v14, v17, v21, v24, v25, v30, v33, v34, v55, v85, v93, v95, v105, v108, v114,
        v115, v116, v119, v126, v128;
    struct s_142b81ae0_33 *v5;
    struct s_142b81ae0_34 *v6;
    struct s_142b81ae0_35 *v7;
    struct s_142b81ae0_36 *v9;
    struct s_142b81ae0_38 *v12;
    struct s_142b81ae0_44 *v15;
    uint8_t v16, v43;
    struct s_142b81ae0_45 *v18;
    struct s_142b81ae0_43 *v20;
    struct s_142b81ae0_48 *v22;
    struct s_142b81ae0_49 *v23;
    void *v26, *v31, *v32, *v37, *v62, *v72, *v74, *v124, *v125;
    uint128_t v27, v28, v29, v35, v36, v38, v40, v41, v44, v46, v47, v48, v50, v51, v52, v54, v57, v58,
        v66, v70, v73, v75, v76, v77, v78, v79, v80, v81, v83, v84, v86, v87, v88, v97, v98, v99, v100,
        v101, v102, v103, v104, v106, v107, v109, v129;
    float v39, v45, v49, v53, v63, v64, v65, v68, v69, v71, v89, v90, v91, v94, v96;
    struct s_142b81ae0_53 *v61;
    struct s_142b81ae0_54 *v67;
    v256_t v82;
    bool v92;
    struct s_142b81ae0_55 *v111;
    struct s_142b81ae0_58 *v117;
    struct s_142b81ae0_60 *v118, *v122;
    int16_t v121;
    struct s_140b79d70_0 *v127;
    struct s_140b79f20_1 *v130;
    struct s_142b81ae0_61 *v131;
    uint64_t local_900;
    uint64_t local_8f8;
    uint64_t local_8f0;
    uint64_t local_8e8;
    uint64_t local_8e0;
    uint64_t local_8d8;
    uint64_t local_8d0;
    uint8_t local_8c8[32];
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint8_t local_818[16];
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint8_t local_7d8[16];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint8_t local_7a8[16];
    uint128_t local_798;
    uint8_t local_788[16];
    uint128_t local_778;
    uint8_t local_768[24];
    uint8_t local_748[354];
    uint8_t local_228[232];

    local_8e8 = (uint64_t)a4;
    local_900 = a2;
    v1 = a1->f0x9c_32;
    v2 = a8;
    v3 = a7;
    local_8f0 = (uint64_t)a1;
    local_8e0 = v3;
    v4 = ((uint64_t)(sub_144fdf400(v1)));
    local_8d8 = v4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (*(uint8_t *)(local_8d8 + 0x5f50) != 0) {
            return;
        }
    }
    v5 = (struct s_142b81ae0_33 *)sub_144da10f0(v1);
    v6 = (struct s_142b81ae0_34 *)sub_144e63d10(v1);
    v7 = (struct s_142b81ae0_35 *)sub_1405c7460(((struct class_146628a10 *)(v5->f0x650_64)));
    if (v7 == NULL) {
        v8 = 586;
    } else {
        v8 = (int32_t)(v7->f0xd0_32 << 21) >> 21;
    }
    if ((v6->f0xb79_8 & 8) != 0) {
        v9 = (struct s_142b81ae0_36 *)sub_1450021b0(v6->f0x688_64);
        if (v9 != NULL) goto L_b17;
    }
    v10 = v6->f0x234_32;
    if ((v10 >> 20) & 1) {
        v11 = v6->f0xb30_32;
        if (sub_1450021f0(v10, v11) == 0) {
            v9 = (struct s_142b81ae0_36 *)sub_1451ee110(v6->f0x9a0_64);
        } else if ((uint8_t)(*(uint8_t *)(local_900 + 250) - 12) > 2) {
            v9 = (struct s_142b81ae0_36 *)sub_1451ee110(v6->f0x9a0_64);
        } else {
            v12 = (struct s_142b81ae0_38 *)local_900;
            local_8f8 = ((uint64_t)(sub_144e2a320(v12->f0x9c_32)));
            if (((uint64_t)(sub_1450021f0(v10, v11))) == (uint64_t)v12) {
                return;
            }
            v13 = *(uint64_u *)(local_8f8 + 40);
            if (v13 != 0) {
                if (v13 == ((uint64_t)(sub_1450021f0(v10, v11)))) {
                    return;
                }
            }
            v14 = *(uint64_u *)(local_8f8 + 32);
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v9 = (struct s_142b81ae0_36 *)sub_1451ee110(v6->f0x9a0_64);
            } else {
                if (__builtin_expect(!!(v14 == ((uint64_t)(sub_1450021f0(v10, v11)))), 0)) {
                    return;
                }
                v9 = (struct s_142b81ae0_36 *)sub_1451ee110(v6->f0x9a0_64);
            }
        }
    } else {
        v9 = NULL;
    }
L_b17:
    if (v8 == 36) {
        return;
    }
    if (v8 == 7) {
        if ((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(v7->f0x10_64)), v7->f0x130_64) != 0) {
            return;
        }
    }
    if (v9 == NULL || v9->f0x30_8 != 2) {
        v15 = (struct s_142b81ae0_44 *)sub_144dd7540(v1);
        if (__builtin_expect(!!(v15 != NULL && v15->f0x898_64 == local_900), 0)) {
            v16 = *(uint8_t *)(local_900 + 250);
            if (__builtin_expect(!!(v16 <= 11 && ((uint32_t)3586 >> ((uint32_t)v16 & 0x1f)) & 1), 0)) {
                return;
            }
        }
        v17 = v6->f0x9a0_64;
        v18 = (struct s_142b81ae0_45 *)sub_1451ee110(v17);
        if ((uint64_t)v18 == local_900 && v18->f0x30_8 == 2) {
            if (*(uint8_t *)(((char *)(sub_1451ee110(v17))) + 250) == 5) {
                if ((uint8_t)sub_1401913f0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(sub_1451ee110(v17))) + 32)))) != 0) {
                    return;
                }
            }
        }
    } else {
        if ((uint8_t)sub_140b29550(*(uint32_u *)(v9->f0x20_64 + 1028), v9->f0x9c_32, 0xffffffff00000000) != 0) {
            return;
        }
        v19 = *(uint32_u *)(local_8f0 + 156);
        if ((uint8_t)sub_144e238f0(v19) != 0) {
            return;
        }
        v20 = (struct s_142b81ae0_43 *)sub_1450f21c0(v19);
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            if ((uint8_t)sub_142d8f750(v20->f0x558_32, v20->f0x560_32, v6->f0x688_64, 0) != 0) {
                v21 = sub_140976140(v20->f0x564_32);
                if (__builtin_expect(!!((uint32_t)v21 < (uint32_t)sub_1418d1cc0(v20)), 1)) {
                    return;
                }
            }
        }
    }
    v22 = (struct s_142b81ae0_48 *)local_8f0;
    v23 = (struct s_142b81ae0_49 *)local_900;
    v24 = a6;
    v25 = a5;
    v26 = ((char *)((void *)v22)) + 112;
    local_8f8 = v23->f0x20_64;
    v27 = *(uint128_t *)v26;
    local_828 = v27;
    sub_144dc3790(&local_828, local_748);
    local_838 = *(uint128_t *)(((char *)((void *)v23)) + 112);
    sub_144dc3790(&local_838, &local_778);
    v28 = v_fsub32x4(*(uint128_t *)local_748, local_778);
    if ((uint8_t)sub_14583e580(((struct class_1462e6510 *)(v22)), ((struct s_14018d460_32 *)(v23)), local_8e8, v25, v24, local_8e0) == 0) {
        if ((uint8_t)sub_14506d5a0(v22->f0x9c_32) == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_141fdae20)(v5,   &v29);
        v30 = local_900;
        v31 = (void *)a5;
        v32 = (void *)local_8e8;
        *(uint32_u *)local_228 = v29;
        *(uint64_u *)local_748 = v30;
        sub_145a9e260(((struct s_140001440_32 *)(local_8f0)), local_748, v31, v32, ((uint64_t)(&a8)), ((uint64_t)(&a7)), ((uint64_t)(local_228)));
        return;
    }
    v33 = *(uint64_u *)&g_146df5b88;
    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
    *(uint64_u *)&g_146df5b88 = v34;
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v23) {
        sub_14112d920(400, a3 * 0.0001f, 0);
    }
    v6->f0x234_8 = v6->f0x234_8 & 0xdf;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23->f0x9c_32))), local_748);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23->f0x9c_32))), local_228);
    if ((uint8_t)(v23->f0xfa_8 - 12) > 2) {
        v35 = v_fmul32x4(v28, *(uint128_u *)(((char *)((void *)v23)) + 64));
        v36 = v_fmul32x4(v28, *(uint128_u *)(((char *)((void *)v23)) + 96));
        v37 = ((char *)((void *)v23)) + 80;
        v38 = *(uint128_t *)v37;
        v39 = *(float_u *)(local_8f8 + 64);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23->f0x9c_32))), &local_798);
        v40 = v_shuffle32x4(v_fmul32x4(v38, local_798), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))), 0)) {
            v42 = 0xcef2385b;
            v43 = 0;
            goto L_b62;
        }
        v44 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
        v45 = v39 * 0.99f;
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = f32_max_x86(as_f32((uint32_t)v48), as_f32((uint32_t)v47));
        v50 = insert128(v48, as_u32(v49), 0, 32);
        if (v49 > v45) {
            v51 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)v37), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            if (!(*(float_u *)(local_8f8 + 68) * 0.85f > f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53))) {
                v42 = 0xcef2385b;
                v43 = 0;
                goto L_b62;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23->f0x9c_32))), local_748);
            v54 = v_shuffle32x4(v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)local_748), 0, 0, 1, 6, 3);
            v55 = (uint64_t)local_7a8;
            *(uint128_t *)v55 = v54;
            v42 = 0x2335d2e1;
            v43 = 0;
            sub_1401e3b80(v6, ((void *)(v55)));
            goto L_b62;
        }
        v56 = (uint32_t)v34 & 3;
        if (v56 != 0) {
            if (v56 != 1) {
                v57 = v_shuffle32x4(v36, 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.1f) goto L_b53;
            }
            v59 = v23->f0x9c_32;
            goto L_b58;
        }
    L_b53:
        v60 = v23->f0x9c_32;
        if ((uint8_t)sub_1451bb750(v60) == 0) {
            v61 = (struct s_142b81ae0_53 *)local_8f8;
            v62 = (void *)v6->f0x928_64;
            v63 = v61->f0x34_f32;
            v64 = v61->f0x44_f32;
            v65 = v61->f0x48_f32;
            v66 = VCALL(v62, 5)(v62, v50, v48, v45);
            v43 = 16;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v66) > v65)), 1)) {
                v42 = 0xcef2385b;
                goto L_b62;
            }
            v67 = (struct s_142b81ae0_54 *)local_900;
            v68 = v67->f0x58_f32;
            if (!(-0.2f > v68)) {
                if (!(v68 > 0.1f)) {
                    local_848 = *(uint128_t *)(((char *)((void *)v67)) + 112);
                    sub_144dc3790(&local_848, local_748);
                    v69 = f32_fma(v67->f0x68_f32, v65, *(float_u *)&local_748[8]);
                    v64 = *(float_u *)(local_8f8 + 68);
                } else {
                    local_858 = *(uint128_t *)(((char *)((void *)v67)) + 112);
                    sub_144dc3790(&local_858, local_748);
                    v69 = f32_fma(v64, v68, f32_fma(v67->f0x68_f32, v65, *(float_u *)&local_748[8]));
                    v70 = *(uint128_t *)v26;
                    local_868 = v70;
                    sub_144dc3790(&local_868, local_748);
                    v71 = *(float_u *)&local_748[8];
                    if (v69 > v71) {
                        v72 = ((char *)((void *)v22)) + 96;
                        v73 = *(uint128_t *)v72;
                        v74 = ((char *)((void *)v22)) + 64;
                        v75 = *(uint128_t *)v74;
                        v76 = *(uint128_t *)(((char *)((void *)v22)) + 80);
                        v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v70);
                        v79 = v_shuffle64x2(v78, v78, 1, 2);
                        v80 = insert128(v79, as_u32(f32_fma(v69 - v71, 0.5f, as_f32((uint32_t)v79))), 0, 32);
                        v81 = v_shuffle32x4(v78, v80, 0, 1, 4, 3);
                        v82 = *(v256_u *)v74;
                        *(v256_u *)&local_748[32] = *(v256_u *)v72;
                        *(uint128_t *)local_748 = v75;
                        *(v256_u *)local_748 = v82;
                        v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v84 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v81));
                        v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
                        *(uint128_t *)&local_748[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v81), v80, 0, 1, 4, 3), ((uint128_t)v85 << 64) | v85, 0, 1, 2, 4);
                        *(uint128_t *)&local_748[16] = v_shuffle32x4(v76, *(uint128_u *)&local_748[16], 0, 1, 2, 7);
                        *(uint128_t *)&local_748[32] = v_shuffle32x4(v73, *(uint128_u *)&local_748[32], 0, 1, 2, 7);
                        VCALL(v22, 46)(v22, local_748, 0, 0, 0);
                        local_878 = *(uint128_t *)v26;
                        sub_144dc3790(&local_878, local_748);
                        v69 = f32_fma(v69 - *(float_u *)&local_748[8], 0.25f, v69);
                    }
                }
            } else {
                local_888 = *(uint128_t *)(((char *)((void *)v67)) + 112);
                sub_144dc3790(&local_888, local_748);
                v69 = f32_fma(v63, v68, f32_fma(v67->f0x68_f32, v65, *(float_u *)&local_748[8]));
                v64 = v64 - v63;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v67->f0x9c_32))), &local_7b8);
            v86 = local_7b8;
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
            v90 = as_f32(rsqrtss(as_u32(v89)));
            v91 = f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89;
            v92 = 1.1754944e-38f <= v89;
            local_898 = *(uint128_t *)v26;
            sub_144dc3790(&local_898, local_748);
            v93 = *(uint64_u *)&g_146df5b88;
            v94 = v69 - *(float_u *)&local_748[8];
            v95 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
            *(uint64_u *)&g_146df5b88 = v95;
            v96 = as_f32((uint32_t)-(int32_t)v92 & as_u32(v91)) * (v94 * f32_fma((float)(int32_t)(uint32_t)(uint8_t)v95, 0.002f, 1.5f)) / v64;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v67->f0x9c_32))), local_748);
            v97 = *(uint128_t *)local_748;
            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v102 = (uint128_t)as_u32(v96 * 0.2f);
            v103 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97), v_shuffle32x4(v102, v102, 0, 0, 0, 0));
            v104 = v_shuffle64x2(v103, v103, 1, 2);
            local_7c8 = v_shuffle32x4(v103, insert128(v104, as_u32(as_f32((uint32_t)v104) + v96), 0, 32), 0, 1, 4, 3);
            v105 = (uint64_t)&local_7c8;
            v42 = 0xcef2385b;
            sub_1401e3b80(v6, ((void *)(v105)));
            goto L_b62;
        }
        v59 = v60;
    L_b58:
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v59))), local_748);
        v106 = u128(0x3f6666663f666666, 0x3f6666663f666666);
        v107 = 0;
        v108 = (uint64_t)local_7d8;
    } else {
        if (__builtin_expect(!!(((uint64_t)(sub_1450021f0(v6->f0x234_32, v6->f0xb30_32))) == (uint64_t)v23), 1)) {
            v42 = 0xcef2385b;
            v43 = 0;
            goto L_b62;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23->f0x9c_32))), local_748);
        v106 = u128(0x3f6666663f666666, 0x3f6666663f666666);
        v107 = 0;
        v108 = (uint64_t)local_788;
    }
    v109 = v_shuffle32x4(v_fmul32x4(v106, *(uint128_u *)local_748), v107, 0, 1, 6, 3);
    *(uint128_t *)v108 = v109;
    v42 = 0x2335d2e1;
    v43 = 0;
    sub_1401e3b80(v6, ((void *)(v108)));
L_b62:
    v110 = v22->f0x9c_32;
    v111 = (struct s_142b81ae0_55 *)sub_144dd1230(v110);
    if (((v111 == NULL) | ((uint8_t)sub_144e72530(v110) ^ 1)) != 0 || (v111->f0x10_8 & 1) == 0) {
        v112 = 0x41f00000;
    } else if ((uint8_t)sub_144dd09f0(*(uint32_u *)(local_900 + 156)) != 0) {
        v112 = 0x40400000;
    } else {
        v112 = 0x41f00000;
    }
    v113 = a9;
    *(uint32_u *)&local_8c8[8] = 0;
    *(uint32_u *)&local_8c8[12] = v42;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_8c8[16])), 0);
    sub_14016a100(((struct s_14016a100_0 *)(&local_8d0)), v22, 0x8133de19);
    sub_140ecb270(((struct s_14053f670_0 *)(local_748)));
    v114 = a6;
    v115 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v114 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v115 + 8) != (uint16_t)(v114 >> 16)), 0)) {
        v116 = 0;
    } else {
        v117 = ((struct s_142b81ae0_58 *)(*(ptr_u *)v115));
        if (v117 == NULL) {
            v116 = 0;
        } else {
            v118 = ((struct s_14010e990_37 *)(*(ptr_u *)(v117->f0x8_64 + 32)));
            if (v118 == NULL) {
                v116 = 0;
            } else {
                v119 = v114 >> 32;
                if ((((uint16_t)(v114 >> 32) == 0xfffe) | (v118->f0x10_8 != 6)) != 0) {
                    v120 = v114 >> 48;
                    v116 = VCALL(v118, 9)(v118, v120 != 0xffff ? v120 : 0);
                } else {
                    v121 = (uint16_t)sub_1403dc2f0(v117, v119);
                    if (v121 == 0xffff) {
                        v116 = 0;
                    } else if (v121 >= v118->f0x9a_16) {
                        v116 = 0;
                    } else {
                        v122 = ((struct s_14010e990_37 *)(*(ptr_u *)(v118->f0x70_64 + ((uint64_t)v121 << 3))));
                        if (v122 == NULL) {
                            v116 = 0;
                        } else {
                            v123 = v114 >> 48;
                            v116 = VCALL(v122, 9)(v122, v123 != 0xffff ? v123 : 0);
                        }
                    }
                }
            }
        }
    }
    v124 = (void *)local_8e8;
    v125 = (void *)a5;
    v126 = local_8e0;
    local_7e8 = *(uint128_t *)v124;
    local_7f8 = *(uint128_t *)v125;
    local_808 = *(uint128_t *)v124;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_228))->ctor(v114, v126, &local_808, ((uint64_t)(&local_7f8)), ((uint64_t)(&local_7e8)), v116, 0);
    v127 = (struct s_140b79d70_0 *)local_8f0;
    *(uint32_u *)&local_228[224] = v2;
    *(uint32_u *)&local_228[228] = v113;
    v128 = local_8d0;
    *(uint64_u *)local_8c8 = 0;
    local_8a8 = *(uint128_t *)(((char *)((void *)v127)) + 112);
    sub_144dc3790(&local_8a8, local_818);
    v129 = *(uint128_u *)&local_8c8[8];
    v130 = (struct s_140b79f20_1 *)local_900;
    *(uint64_u *)&local_768[16] = *(uint64_u *)&local_8c8[24];
    *(uint128_t *)local_768 = v129;
    sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_748)), v130, v127, ((struct s_140001830_35 *)(local_768)), v112, ((uint64_t)(local_818)), ((uint64_t)(local_8c8)), v128);
    sub_140a5bdf0(((struct s_140a5bdf0_0 *)(local_748)), ((struct class_14641c978 *)(local_228)));
    *(uint8_t *)&local_748[353] = (*(uint8_t *)&local_748[353] & 0xef) | v43;
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_748)), 0x10200, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v131 = (struct s_142b81ae0_61 *)local_8d8;
    if (v131 != NULL) {
        v131->f0x5f50_8 = 1;
    }
    sub_1404b6960(((struct s_1404b6960_0 *)(local_748)));
    return;
}

void sub_142b82820(struct s_142b82820_0 *a1, uint32_t a2)
{
    struct s_142b82820_32 *v1;

    v1 = (struct s_142b82820_32 *)sub_145049640(a1->f0x9c_32);
    if (((a2 == 0) | (v1 != NULL)) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b82820_32 *)sub_145049640(a1->f0x9c_32);
    }
    if (v1 != NULL) {
        *(uint32_u *)(v1->f0x20_64 + 164) = a2;
    }
    return;
}

int32_t sub_142b828a0(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140e07ec0(a1, 1) != 0), 0)) {
        return v1;
    }
    v2 = sub_144ef6280(a1);
    if (v2 == 0) {
        v1 = 0;
    } else if ((*(uint8_t *)(v2 + 29) & 4) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 169) & 4) >> 2);
    }
    return v1;
}

void sub_142b828f0(struct s_142b828f0_0 *a1)
{
    uint32_t v1;
    struct s_142b828f0_32 *v2;
    uint128_t v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b828f0_32 *)sub_144db7b80(v1);
    if (v2 == NULL || (v2->f0x17_8 & 0x10) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) == 0), 0)) {
            v3 = sub_1418d8b00(a1);
            sub_14191d9b0(a1, v3, 0); return;
        }
    }
    return;
}

void sub_142b82940(struct s_142b82940_0 *a1)
{
    uint32_t v1, v5;
    struct s_142b82940_32 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b82940_32 *)sub_145049640(v1);
    if (v2 == NULL || (v2->f0x17_8 & 0x10) == 0) {
        if ((uint8_t)sub_144e72530(v1) == 0) {
            ((void (*)(FD_ANYARGS))sub_142b829c0)(a1,   &v3);
            sub_14191d9b0(a1, v3, 0);
        }
    }
    v4 = v2->f0x20_64 + 288;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        *(uint32_u *)v4 = v5 - 1;
    }
    v2->f0x10_64 = v2->f0x10_64 & 0xfffffebfbfffffff;
    v2->f0x18_8 = v2->f0x18_8 & 0xfe;
    return;
}

void sub_142b829c0(struct s_142b829c0_0 *a1)
{
    struct s_142b829c0_32 *v1;

    sub_1458a8660(a1);
    v1 = (struct s_142b829c0_32 *)sub_144db7b80(a1->f0x9c_32);
    return;
}

void sub_142b82a10(struct s_142b82a10_0 *a1, uint8_t a2)
{
    struct s_142b82a10_32 *v1;

    v1 = (struct s_142b82a10_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b82a10_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    sub_14151a7a0(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
}

void sub_142b82a90(struct s_142b82a90_0 *a1, uint32_t a2)
{
    struct s_142b82a90_32 *v1;

    v1 = (struct s_142b82a90_32 *)sub_145049640(a1->f0x9c_32);
    if (((a2 == 0) | (v1 != NULL)) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b82a90_32 *)sub_145049640(a1->f0x9c_32);
    }
    if (v1 != NULL) {
        *(uint32_u *)(v1->f0x20_64 + 296) = a2;
    }
    return;
}

void sub_142b82b10(struct s_142b82b10_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4;
    float v3;
    struct s_142b82b10_32 *v5;
    uint64_t v6;
    void *v7;
    struct s_142b82b10_33 *v8;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];

    local_58 = 0;
    if ((uint8_t)sub_141bbb550(a1) == 0) {
        return;
    }
    sub_14151a850(a1, a4);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2) + 0.1f;
    *(uint32_u *)local_50 = 0;
    *(uint32_u *)&local_50[4] = a3;
    v4 = ~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v3)), 0, 32);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_48)), 0);
    v5 = (struct s_142b82b10_32 *)sub_1452f7180(*(uint32_u *)&local_50[4]);
    if (v5 == NULL) {
        v6 = 208;
    } else {
        v7 = (void *)v5->f0x10_64;
        if ((*(uint8_t *)(((char *)(v7)) + 840) & 0x10) != 0) {
            v6 = 0x400000d0;
        } else {
            v6 = (uint64_t)((uint32_t)((*(uint8_t *)(((char *)(v7)) + 844) & 0x20) >> 5) << 30) | 0xd0;
        }
    }
    if ((uint32_t)a2 == 0) {
        sub_14016a100(((struct s_14016a100_0 *)(&local_60)), a1, 0x8133de19);
    } else {
        local_60 = a2;
    }
    sub_141ca3f70(a1, 0, v4, ((struct s_140001830_35 *)(local_50)), ((uint64_t)(&local_60)), v6);
    sub_142b82c80(a1, 3);
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
        sub_142b82e70(a1, &local_58, ((struct s_140001830_35 *)(local_50)));
    }
    if (*(uint8_t *)&g_1487674a0 == 1) {
        v8 = (struct s_142b82b10_33 *)sub_144e371c0(a1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x62_8 = 1;
        }
    }
    return;
}

uint64_t sub_142b82c80(struct s_142b82c80_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v19, v20, v23, v24;
    struct s_142b82c80_32 *v2;
    struct s_142b82c80_33 *v5;
    int32_t v6, v8, v9, v11;
    uint64_t v7, v14, v15;
    struct s_142b82c80_34 *v10;
    uint128_t v12, v16, v22;
    void *v13, *v17;
    uint8_t v18;
    float v21;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b82c80_32 *)sub_145049640(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v4 = a1->f0x9c_32;
        v2 = (struct s_142b82c80_32 *)sub_145049640(v4);
        v3 = v4;
    }
    v5 = (struct s_142b82c80_33 *)v2->f0x20_64;
    v6 = v5->f0xa8_32;
    if (v6 == a2) {
        return (uint64_t)v2;
    }
    v7 = sub_1414fd870(v3);
    v2 = (struct s_142b82c80_32 *)sub_141fc7910(v3);
    v8 = v6 < (int32_t)(uint64_t)v2 ? (uint32_t)(uint64_t)v2 : (v6 < (int32_t)v7 ? (uint32_t)v6 : (uint32_t)v7);
    v9 = v8 == v6 ? a2 : v8;
    v10 = (struct s_142b82c80_34 *)v5->f0x68_64;
    if (v10 == NULL) {
        return (uint64_t)v2;
    }
    v11 = v10->f0x4_32;
    if (v11 < 1) {
        v12 = 0xbdcccccd;
    } else {
        v13 = (void *)v10->f0x8_64;
        v14 = ((int64_t)v11 << 6) + ((int64_t)v11 << 2);
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v13)) + v15;
            if ((int32_t)sub_1409fde00(*(uint32_u *)v17) < v9) goto continue_b10;
            v18 = rol8(*(uint8_t *)(((char *)(v17)) + 63), 1);
            v19 = ror32(*(uint32_u *)(((char *)(v17)) + 16), 18);
            v20 = ror32(*(uint32_u *)(((char *)(v17)) + 32), 17);
            v21 = as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v17)) + 28) ^ v20, (uint8_t)(((uint8_t)v20 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v17)) + 12) ^ v19, (uint8_t)(((uint8_t)v19 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(((char *)(v17)) + 62) ^ v18, (uint8_t)((v18 & 3) + 1)) & 0x10) != 0) {
                v22 = (uint128_t)as_u32(v21);
            } else {
                v23 = ror32(*(uint32_u *)(((char *)(v17)) + 24), 17);
                v22 = (uint128_t)as_u32(f32_min_x86(v21, as_f32(~rol32(ror32(*(uint32_u *)(((char *)(v17)) + 20) ^ v23, 16), (uint8_t)(((uint8_t)v23 & 0xf) + 4)))));
            }
            v16 = insert128(v22, as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)v16)), 0, 32);
        continue_b10:
            v15 = v15 + 68;
        } while (v14 != v15);
        v12 = insert128(v16, as_u32(as_f32((uint32_t)v16) + -0.1f), 0, 32);
    }
    sub_14191d9b0(a1, v12, 0);
    v2 = (struct s_142b82c80_32 *)sub_1408dc480(v10);
    if (v2 != NULL) {
        v24 = *(uint32_u *)v2;
        v2 = (struct s_142b82c80_32 *)sub_1409fde00(v24);
        if ((uint32_t)(uint64_t)v2 == (uint32_t)v9) {
            return sub_141fef5b0(v10, v24);
        }
    }
    return (uint64_t)v2;
}

void sub_142b82e70(struct s_142b82e70_0 *a1, void *a2, struct s_142b82e70_2 *a3)
{
    struct class_14620a5d0 *v1;
    uint64_t v2;
    uint8_t local_38[24];

    v1 = (struct class_14620a5d0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        *(uint64_u *)&local_38[16] = a3->f0x10_64;
        *(uint128_t *)local_38 = *(uint128_u *)a3;
        ((struct class_14620a5d0 *)(v1))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)a2)), ((struct s_140001830_35 *)(local_38)));
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_142b82ed0(struct s_142b82ed0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v1) == 0) {
        return;
    }
    v2 = sub_144f3aef0(v1);
    if (v2 != 0) {
        sub_145478af0(((void *)(v2 + 16)), 228, *(uint32_u *)&g_14abbef40);
    }
    sub_142b82c80(a1, 0); return;
}

void sub_142b82f30(struct s_142b82f30_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e3fa30(a1->f0x9c_32) ^ 1;
    sub_142b81090(a1, 0, a2, v1); return;
}

void sub_142b82f60(struct s_142b82f60_0 *a1, struct s_144fdb1c0_1 *a2, struct s_142b82f60_2 *a3)
{
    struct s_142b82f60_32 *v1;
    struct s_142b82f60_33 *v2;

    v1 = (struct s_142b82f60_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b82f60_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_142b82f60_33 *)v1->f0x20_64;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v2)) + 40)), a2);
    v2->f0x48_64 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)v2)) + 56) = *(uint128_u *)a3;
    return;
}

void *sub_142b83000(uint32_t a1)
{
    struct s_142b83000_33 *v1;
    void *v2;

    v1 = (struct s_142b83000_33 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
            v2 = (void *)&g_14ab767a0;
        } else {
            v2 = (void *)&g_14ab767a0;
        }
    } else {
        v2 = (void *)(v1->f0x20_64 + 56);
    }
    return v2;
}

void sub_142b83090(struct s_142b83090_0 *a1)
{
    struct s_142b83090_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b83090_32 *)a1->f0x0_64;
    sub_1420371e0(v1->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), v1);
    v2 = sub_144f3aef0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != 0) {
        sub_1414a6cf0(((void *)(v2 + 1232)), 33, *(uint32_u *)&g_14abbef40, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0xffffffff);
    }
    return;
}

void sub_142b830f0(struct s_142b830f0_0 *a1, uint32_t a2)
{
    struct s_142b830f0_32 *v1;

    v1 = (struct s_142b830f0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b830f0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    *(uint32_u *)(v1->f0x20_64 + 88) = a2;
    return;
}

int32_t sub_142b83170(void *a1, struct s_142b83170_1 *a2, uint32_t a3)
{
    struct s_142b83170_32 *v1;
    uint32_t v2;
    uint32_t local_24;

    v1 = (struct s_142b83170_32 *)sub_144db7b80(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_142b808e0(&local_24, a2);
        v2 = *(uint32_u *)(((char *)(sub_1414fd630(local_24, a3))) + 48);
        *(uint32_u *)a1 = v2 != 0 ? v2 : 0xa7c6fe59;
        return v2;
    }
    return sub_144bbd4b0(*(uint32_u *)(v1->f0x20_64 + 84), a1, a3);
}

void sub_142b831e0(struct s_142b831e0_0 *a1, uint32_t a2, struct s_142b831e0_2 *a3)
{
    uint32_t v1, v3, v4, v6, v9, v10, v11, v13, v16, v17, v29, v33, v34, v35, v39, v40;
    struct s_142b831e0_33 *v2;
    struct s_142b831e0_34 *v5;
    uint64_t v7, v20, v21, v22, v26, v27, v30, v36;
    struct s_142b831e0_35 *v8;
    struct s_142b831e0_36 *v12;
    uint8_t v14, v41;
    struct s_142b831e0_37 *v15;
    void *v18, *v23;
    uint128_t v19, v28;
    struct s_142b831e0_39 *v24;
    struct s_142b831e0_40 *v25;
    struct s_14172b330_1 *v31;
    struct s_142b831e0_41 *v32;
    struct s_1426e0ae0_0 *v37;
    struct s_142b831e0_42 *v38;
    uint8_t local_238[24];
    uint8_t local_218[24];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[400];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b831e0_33 *)sub_145049640(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
        v2 = (struct s_142b831e0_33 *)sub_145049640(v3);
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = (struct s_142b831e0_34 *)sub_1451e6790(v4);
    v6 = a3->f0xb8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10 && v8->f0x0_64 != 0) goto L_b10;
            }
        }
    }
    if (v5 == NULL) {
        v11 = 0x1ffff;
        a3->f0xb8_32 = v11;
    } else {
        v12 = (struct s_142b831e0_36 *)sub_14146d7d0(((struct s_140160640_32 *)(v5->f0x10_64)));
        if (v12 == NULL) {
            v13 = 0x1ffff;
            a3->f0xb8_32 = v13;
        } else {
            v14 = v12->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            a3->f0xb8_32 = v17;
        }
    }
L_b10:
    v18 = ((char *)((void *)a3)) + 200;
    sub_140019da0(a3->f0xcc_32, local_1d8);
    if (*(uint32_u *)local_1d8 == 0) {
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v19 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_238[16] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_238 = v19;
        } else {
            sub_14146d8a0(((struct s_140160640_32 *)(v5->f0x10_64)), ((struct s_140001830_35 *)(local_238)));
        }
        sub_140019da0(*(uint32_u *)&local_238[4], local_1d8);
        if (*(uint32_u *)local_1d8 == 0) {
            v20 = sub_144ef66b0(((struct class_1463e5de0 *)(a1->f0x20_64)));
            sub_140216c50(((struct s_140216c50_0 *)(local_1d8)), (uint32_t)v20);
            sub_140887c30(((struct s_14003be70_32 *)(local_238)), local_1d8);
            *(uint32_u *)&local_1d8[388] = 0;
            v21 = *(uint64_u *)&local_1d8[392];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)&local_1d8[384] = 0;
            *(uint64_u *)&local_1d8[392] = 0;
            *(uint32_u *)&local_1d8[356] = 0;
            v22 = *(uint64_u *)&local_1d8[360];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        }
        a3->f0xd8_64 = *(uint64_u *)&local_238[16];
        *(uint128_u *)v18 = *(uint128_t *)local_238;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
            if (sub_1453df200(a1->f0x30_8) != 0) {
                v23 = (void *)VCALL(a1, 45)(a1, 1);
                if (v23 != NULL) {
                    v24 = (struct s_142b831e0_39 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v23, 44)(v23))), 0xe41402ca);
                    if (v24 != NULL) {
                        v24->f0x2b1_8 = v24->f0x2b1_8 | 1;
                    }
                }
            }
        }
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_238)), a1, 0x8133de19);
    v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    local_1f8 = 0;
    v26 = v2->f0x520_64;
    v27 = v25->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16) || *(uint64_u *)v27 == 0) {
        v26 = *(uint64_u *)local_238;
    }
    *(uint64_u *)&local_218[16] = a3->f0xd8_64;
    *(uint128_t *)local_218 = *(uint128_u *)v18;
    ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v2->f0x20_64,   &v28);
    v29 = a3->f0xb8_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 == 0x1ffff) {
        v31 = NULL;
    } else {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        if (v32 == NULL) {
            v31 = NULL;
        } else {
            v33 = v32->f0x30_32;
            v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
            v31 = (struct s_14172b330_1 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64 : 0);
        }
    }
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_1d8)), v31, v28, ((struct s_140001830_35 *)(local_218)), v26, 0, ((uint64_t)(&local_1f8)));
    v35 = a3->f0xb8_32;
    v36 = (uint64_t)v35 & 0x1ffff;
    if (v36 == 0x1ffff) {
        v37 = NULL;
    } else {
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
        if (v38 == NULL) {
            v37 = NULL;
        } else {
            v39 = v38->f0x30_32;
            v40 = *(uint32_u *)(v38->f0x28_64 + (v36 << 2));
            v37 = (struct s_1426e0ae0_0 *)((((v35 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0 ? v38->f0x8_32 * (uint32_t)v36 + v38->f0x0_64 : 0);
        }
    }
    v41 = (uint8_t)sub_1426e0ae0(v37, a1);
    local_1e8 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_1d8)), a1, ((struct s_14128f0b0_3 *)(((char *)((void *)a3)) + 224)), v41 == 0 ? (uint64_t)0x8000000000f0 : 0x8000000008f0, 0x7f7fffff, 0, ((uint64_t)(&local_1e8)));
    return;
}

void sub_142b836f0(struct s_14016a100_1 *a1, struct s_142b836f0_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_141154ad0_1 *v4;
    uint8_t local_1e8[8];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[4] = a4 != 0 ? a4 : 0x4c9ef866;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1e0)), 0);
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v3 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_141154ad0_1 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0);
            if (v4 != NULL) {
                sub_141154ad0(((struct s_141154ad0_0 *)(local_1d0)), v4);
                sub_140887c30(((struct s_14003be70_32 *)(local_1e8)), local_1d0);
                *(uint32_u *)&local_1d0[388] = 0;
                v5 = *(uint64_u *)&local_1d0[392];
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                *(uint32_u *)&local_1d0[384] = 0;
                *(uint64_u *)&local_1d0[392] = 0;
                *(uint32_u *)&local_1d0[356] = 0;
                v6 = *(uint64_u *)&local_1d0[360];
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
    }
    sub_1414fdaf0(a1, a2, a3, ((struct s_140001830_35 *)(local_1e8)), v2, v1 == 0 ? (uint64_t)0x800000000090 : 0x8000000000d0);
    return;
}

void sub_142b83830(struct s_14016a100_1 *a1, struct s_141ca4220_1 *a2, uint128_t a3, uint64_t a4)
{
    uint64_t r8;
    uint8_t local_40[8];

    sub_1410ea5c0(a1, 0x8133de19, ((void *)(r8)));
    sub_14016a100(((struct s_14016a100_0 *)(local_40)), a1, 0x8133de19);
    sub_141ca4220(a1, a2, a3, ((struct s_1402c5990_0 *)(local_40)), a4);
    return;
}

void sub_142b838a0(uint32_t a1)
{
    struct s_142b838a0_32 *v1;

    v1 = (struct s_142b838a0_32 *)sub_145049640(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14151b8f0(((struct class_1466e2430 *)(v1->f0x20_64))); return;
}

void sub_142b838d0(struct s_142b838d0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142b838d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint32_t local_24;

    v1 = (struct s_142b838d0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14151a7e0(&local_24, ((void *)(sub_140b44ec0(a1))));
        if ((uint8_t)((local_24 & a2) != 0) == a3) {
            return;
        }
        v1 = (struct s_142b838d0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_142b838d0_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
    }
    v2 = v1->f0x20_64 + 536;
    v3 = *(uint32_u *)v2;
    if (a3 == 0) {
        if ((v3 & a2) == 0) {
            return;
        }
        v4 = ~a2 & v3;
    } else {
        if ((v3 & a2) != 0) {
            return;
        }
        v4 = v3 | a2;
    }
    *(uint32_u *)v2 = v4;
    return;
}

void sub_142b839a0(struct s_142b839a0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142b839a0_32 *v1;
    struct s_144bbd2c0_0 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142b839a0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b839a0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_144bbd2c0_0 *)v1->f0x20_64;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    sub_144bbd2c0(v2, a2, a3, &local_48, ((uint64_t)(&local_38)));
    return;
}

void sub_142b83a60(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1) + 28;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xffdfffff) | ((uint32_t)a2 << 21);
    return;
}

void sub_142b83a90(uint32_t a1)
{
    struct s_142b83a90_32 *v1;

    v1 = (struct s_142b83a90_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1408dd280(((struct s_1408dd280_0 *)(v1->f0x20_64))); return;
}

void sub_142b83ac0(struct s_142b83ac0_0 *a1, uint8_t a2)
{
    struct s_142b83ac0_32 *v1;

    v1 = (struct s_142b83ac0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14151a710(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b44ea0(a1) != a2), 1)) {
        v1 = (struct s_142b83ac0_32 *)sub_145049640(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            sub_14151a710(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b83ac0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14151a710(((struct class_1466e2430 *)(v1->f0x20_64)), a2); return;
        }
    }
    return;
}

void sub_142b83b60(struct s_142b83b60_0 *a1)
{
    struct s_142b83b60_32 *v1;
    struct s_142b83b60_33 *v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_142b83b60_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b83b60_33 *)v1->f0x20_64;
    v3 = v2->f0x78_f32;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v4);
    sub_14191da10(((struct class_1466e2430 *)(v2)), v1->f0x8_64, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v3)), 0, 32), 0); return;
}

void sub_142b83bc0(struct s_142b83bc0_0 *a1, uint128_t a2)
{
    struct s_142b83bc0_32 *v1;

    v1 = (struct s_142b83bc0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b83bc0_32 *)sub_145049640(a1->f0x9c_32);
    }
    sub_144bbd820(((struct s_141a448f0_16 *)(v1->f0x20_64)), ((struct s_140007210_32 *)(v1)), a2); return;
}

void sub_142b83c40(struct s_142b83c40_0 *a1)
{
    struct s_142b83c40_32 *v1;

    v1 = (struct s_142b83c40_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_142b81110(a1); return;
    }
    sub_142b83c80(((struct s_142b83c80_0 *)(v1->f0x20_64))); return;
}

void sub_142b83c80(struct s_142b83c80_0 *a1)
{
    return;
}

void sub_142b83c90(struct s_141a596c0_0 *a1)
{
    struct s_14186a7b0_0 *v1;

    v1 = (struct s_14186a7b0_0 *)sub_141a596c0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_14186a7b0(v1); return;
}

uint128_t sub_142b83cc0(uint32_t a1)
{
    struct s_142b83cc0_32 *v1;
    struct s_144e3fa80_0 *v2;
    uint128_t v3, v4;

    v1 = (struct s_142b83cc0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return 0x3f800000;
    }
    v2 = (struct s_144e3fa80_0 *)v1->f0x20_64;
    ((void (*)(FD_ANYARGS))sub_1450dbef0)(v2,   &v3);
    ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v2,   &v4);
    return sub_14108b520(v4, v3);
}

float sub_142b83d20(struct s_142b83d20_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t local_78;
    uint8_t local_70[16];

    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(local_70)));
    sub_144fd9dd0(&local_78, sub_14023cb90());
    sub_1407bc650(a1, ((struct s_140161050_32 *)(local_70)));
    sub_144fd9d80(local_78);
    sub_142b81950(a1->f0x9c_32, ((struct s_140161050_32 *)(local_70)));
    v1 = *(ptr_u *)&local_70[8];
    v2 = sub_14038aa60(*(uint32_u *)&local_70[4], v1);
    *(uint32_u *)&local_70[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return as_f32((uint32_t)v2);
}

float sub_142b83dc0(struct s_14088b860_0 *a1, float a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v1);
    return as_f32((uint32_t)v1) * a2;
}

int8_t sub_142b83df0(struct s_142b83df0_0 *a1)
{
    struct s_142b83df0_32 *v1;
    uint8_t v2;
    uint128_t v3;
    struct s_142b83df0_33 *v4;

    v1 = (struct s_142b83df0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v3);
        v4 = (struct s_142b83df0_33 *)v1->f0x20_64;
        v2 = v4->f0x74_f32 >= as_f32((uint32_t)v3);
    }
    return v2;
}

int8_t sub_142b83e30(struct s_142b83e30_0 *a1)
{
    bool v1;
    uint128_t v2;
    uint8_t v3;

    v1 = sub_144db7b80(a1->f0x9c_32) != 0;
    if (__builtin_expect(!!(v1), 0)) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2);
        v3 = as_f32((uint32_t)sub_1458a8660(a1)) >= as_f32((uint32_t)v2);
    } else {
        v3 = __clobbered_rcx;
    }
    return v1 & v3;
}

void *sub_142b83e90(uint32_t a1)
{
    struct s_142b83e90_32 *v1;
    void *v2;

    v1 = (struct s_142b83e90_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 192);
    }
    return v2;
}

int32_t sub_142b83ec0(uint32_t a1)
{
    struct s_142b83ec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b83ec0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 256);
    }
    return v2;
}

void sub_142b83ef0(struct s_142b83ef0_0 *a1, uint32_t a2)
{
    struct s_142b83ef0_32 *v1;

    v1 = (struct s_142b83ef0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b83ef0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    *(uint32_u *)(v1->f0x20_64 + 260) = a2;
    return;
}

void sub_142b83f70(uint32_t a1)
{
    struct s_142b83f70_32 *v1;
    struct s_142b83f70_33 *v2;

    v1 = (struct s_142b83f70_32 *)sub_145049640(a1);
    if (v1 != NULL) {
        sub_1426aa310(((struct s_14151b710_0 *)(((char *)((void *)v1)) + 704)));
        v2 = (struct s_142b83f70_33 *)v1->f0x20_64;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v2)) + 208)), 0);
        *(uint128_u *)(((char *)((void *)v2)) + 232) = *(uint128_t *)&g_14abb6900;
        v2->f0xe0_64 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 192) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 248) = 0;
    }
    return;
}

uint64_t sub_142b83fe0(struct s_14062de50_0 *a1, float a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2)));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(0.0f >= f32_max_x86(0.0f, as_f32((uint32_t)v2)) + a2);
}

uint128_t sub_142b84020(struct s_14062de50_0 *a1)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = sub_1418d8b00(a1);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2);
    if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)v1))) {
        v3 = 0;
    } else {
        v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
        v3 = ~insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v4)), 0, 32);
    }
    return v3;
}

int8_t sub_142b84070(struct s_14062dac0_0 *a1)
{
    uint128_t v1;
    bool v2;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) > as_f32((uint32_t)sub_14062dac0(a1));
    return v2;
}

int8_t sub_142b840b0(struct s_14062dac0_0 *a1)
{
    uint128_t v1;
    bool v2;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    v2 = as_f32((uint32_t)sub_14062dac0(a1)) >= as_f32((uint32_t)v1);
    return v2;
}

void sub_142b840f0(struct s_142b840f0_0 *a1, uint32_t a2)
{
    struct s_142b840f0_32 *v1;

    v1 = (struct s_142b840f0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == 6) {
            return;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b840f0_32 *)sub_145049640(a1->f0x9c_32);
    }
    sub_144bbd070(((struct s_1408dd160_0 *)(v1->f0x20_64)), a2); return;
}

void sub_142b84170(uint32_t a1)
{
    struct s_142b84170_32 *v1;

    v1 = (struct s_142b84170_32 *)sub_145049640(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144bbd270(((struct s_1408dd160_0 *)(v1->f0x20_64))); return;
}

void sub_142b841a0(struct s_142b841a0_0 *a1, uint32_t a2)
{
    struct s_142b841a0_32 *v1;

    v1 = (struct s_142b841a0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == 0) {
            return;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b841a0_32 *)sub_145049640(a1->f0x9c_32);
    }
    sub_144bbd250(((struct s_1408dd160_0 *)(v1->f0x20_64)), a2); return;
}

float sub_142b84220(struct s_142b84220_0 *a1)
{
    void *v1;
    uint128_t v2, v4;
    uint32_t v3;
    uint64_t local_78;
    uint8_t local_70[16];

    if ((uint8_t)sub_1451e64e0(a1->f0x9c_32) == 0) {
        sub_1407bc5d0(((struct s_1407bc5d0_0 *)(local_70)));
        sub_144fd9dd0(&local_78, sub_14023cb90());
        sub_1407bc650(a1, ((struct s_140161050_32 *)(local_70)));
        sub_144fd9d80(local_78);
        v1 = *(ptr_u *)&local_70[8];
        v2 = sub_14534c990(*(uint32_u *)&local_70[4], v1, 2);
        *(uint32_u *)&local_70[4] = 0;
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        v3 = as_u32(as_f32((uint32_t)v2) + -0.1f);
    } else if ((uint8_t)sub_14534c8f0(a1) != 0) {
        v3 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v4);
        v3 = as_u32(as_f32((uint32_t)v4) + 0.1f - as_f32((uint32_t)sub_14062dac0(a1)));
    }
    return as_f32(v3);
}

void sub_142b84300(struct s_142b84300_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_142b84300_32 *v1;

    v1 = (struct s_142b84300_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84300_32 *)sub_145049640(a1->f0x9c_32);
    }
    sub_144bbd810(((struct s_140161050_32 *)(*(uint64_u *)(v1->f0x20_64 + 104))), a2, a3); return;
}

void sub_142b84390(struct s_142b84390_0 *a1)
{
    struct s_142b84390_32 *v1;
    uint128_t v2;
    struct s_141a44990_0 *v3;

    v1 = (struct s_142b84390_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_142b81170(a1);
        v3 = ((struct s_140161050_32 *)(*(ptr_u *)(v1->f0x20_64 + 104)));
        if (v3 != NULL) {
            sub_141a44990(v3, v2); return;
        }
    }
    return;
}

void *sub_142b843e0(uint32_t a1)
{
    struct s_142b843e0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142b843e0_34 *v4;

    v1 = (struct s_142b843e0_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(v1->f0x20_64 + 3088);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_142b84470(uint32_t a1)
{
    struct s_142b84470_33 *v1;
    struct s_142b84470_34 *v2;

    v1 = (struct s_142b84470_33 *)sub_145049640(a1);
    if (v1 != NULL) {
        v2 = (struct s_142b84470_34 *)v1->f0x20_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2->f0x180_64 = 0;
    }
    return;
}

int8_t sub_142b844c0(struct s_142b844c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    int32_t v2, v4, v7;
    struct s_142b844c0_32 *v3;
    uint16_t v5, v13, v14;
    int64_t v6;
    struct s_142b844c0_34 *v8;
    uint16_t v9;
    struct s_142b844c0_35 *v10;
    uint64_t v11, v12, v19;
    struct s_142b844c0_37 *v15;
    uint32_t v16, v17;
    void *v18;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v1, a2, &local_40) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v1, a3, &local_44) == 0) {
        return 0;
    }
    v2 = local_40;
    v3 = (struct s_142b844c0_32 *)sub_144da1090(v1, (uint32_t)v2, local_3c);
    v4 = local_44;
    v5 = v3->f0x4e_16;
    if (((v2 <= *(uint16_u *)(((char *)(sub_144da1090(v1, (uint32_t)v4, local_3c))) + 78)) & (v2 >= v4)) == 0) {
        if (((v4 < v2) | (v4 > v5)) != 0) {
            return 0;
        }
        v6 = (uint32_t)v2;
        v7 = v4;
    } else {
        v6 = (uint32_t)v4;
        v7 = v2;
    }
    v8 = (struct s_142b844c0_34 *)sub_144e525d0(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x8e_16;
    if (v9 == -1) {
        return 0;
    }
    v10 = ((struct s_142b844c0_35 *)(*(ptr_u *)(v8->f0x20_64 + ((uint64_t)(uint32_t)v9 << 3))));
    if ((((int32_t)v6 > v7) | (v10 == NULL)) != 0) {
        return 0;
    }
    for (;;) {
        v11 = v10->f0x40_64 + (uint64_t)(uint32_t)v6 * 10;
        v12 = ((uint32_t)((uint64_t)v10->f0x20_16 * 5) << 4) + *(uint64_u *)(v10->f0x10_64 + 32);
        v13 = *(uint16_u *)(((uint32_t)((uint64_t)*(uint16_u *)(v11 + 6) * 5) << 4) + v12 + 70);
        v14 = *(uint16_u *)(v11 + 4);
        for (;;) {
            if (v14 == v13) break;
            v15 = (struct s_142b844c0_37 *)v10->f0x0_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = v15->f0x10_32;
                v16 = v17 + (v17 == 0);
            }
            v18 = (void *)(v12 + ((uint32_t)((uint64_t)v14 * 5) << 4));
            v19 = sub_1413adb00(v16 | ((uint64_t)*(uint16_u *)(((char *)(v18)) + 66) << 32) | 0xffff000000000000);
            if ((uint8_t)v19 != 0) {
                return 1;
            }
            v14 = *(uint16_u *)(((char *)(v18)) + 70);
        }
        if ((uint32_t)v6 != (uint32_t)v7) {
            v6 = (uint32_t)(v6 + 1);
        } else {
            break;
        }
    }
    return 0;
}

void sub_142b84670(struct s_142b84670_0 *a1)
{
    struct s_142b84670_32 *v1;

    v1 = (struct s_142b84670_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84670_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    sub_144bbd610(((struct s_140388940_0 *)(v1->f0x20_64))); return;
}

float sub_142b846f0(uint32_t a1, uint128_t a2)
{
    struct s_142b846f0_32 *v1;
    uint32_t v2, v8;
    float v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    struct s_142b846f0_33 *v4;
    uint128_t v6;
    int64_t v25;

    v1 = (struct s_142b846f0_32 *)sub_145049640(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > 0.0f)), 0)) {
            v3 = as_f32((uint32_t)a2);
            return as_f32((uint32_t)a2) - v3;
        }
        v4 = (struct s_142b846f0_33 *)v1->f0x20_64;
        v5 = as_f32((uint32_t)a2);
        do {
            if (v4->f0x198_64 == 0) {
                v6 = 0;
                v7 = 1.0f;
                v8 = 6;
                v9 = 0.0f;
            } else {
                v10 = v4->f0x18c_f32;
                if (0.0f >= v10) {
                    v6 = 0;
                    v7 = 1.0f;
                    v8 = 6;
                    v9 = 0.0f;
                } else {
                    v9 = v4->f0x188_f32;
                    v7 = v9 / v10;
                    if (!(1.0f > v7)) {
                        v7 = 1.0f;
                        v8 = 6;
                        v9 = 0.0f;
                        v6 = 0;
                    } else {
                        v8 = 0;
                        v6 = (uint128_t)as_u32(v10);
                    }
                }
            }
            if (v4->f0x1b0_64 != 0) {
                v11 = v4->f0x1a4_f32;
                if (!(0.0f >= v11)) {
                    v12 = v4->f0x1a0_f32;
                    v13 = v12 / v11;
                    if (v7 > v13) {
                        v7 = v13;
                        v8 = 1;
                        v9 = v12;
                        v6 = (uint128_t)as_u32(v11);
                    }
                }
            }
            if (v4->f0x1c8_64 != 0) {
                v14 = v4->f0x1bc_f32;
                if (!(0.0f >= v14)) {
                    v15 = v4->f0x1b8_f32;
                    v16 = v15 / v14;
                    if (v7 > v16) {
                        v7 = v16;
                        v8 = 2;
                        v9 = v15;
                        v6 = (uint128_t)as_u32(v14);
                    }
                }
            }
            if (v4->f0x1e0_64 != 0) {
                v17 = v4->f0x1d4_f32;
                if (!(0.0f >= v17)) {
                    v18 = v4->f0x1d0_f32;
                    v19 = v18 / v17;
                    if (v7 > v19) {
                        v7 = v19;
                        v8 = 3;
                        v9 = v18;
                        v6 = (uint128_t)as_u32(v17);
                    }
                }
            }
            if (v4->f0x1f8_64 != 0) {
                v20 = v4->f0x1ec_f32;
                if (!(0.0f >= v20)) {
                    v21 = v4->f0x1e8_f32;
                    v22 = v21 / v20;
                    if (v7 > v22) {
                        v7 = v22;
                        v8 = 4;
                        v9 = v21;
                        v6 = (uint128_t)as_u32(v20);
                    }
                }
            }
            if (v4->f0x210_64 != 0) {
                v23 = v4->f0x204_f32;
                if (!(0.0f >= v23)) {
                    v24 = v4->f0x200_f32;
                    if (v7 > v24 / v23) {
                        v6 = (uint128_t)as_u32(v23);
                        v25 = 5;
                        goto continue_b29;
                    }
                }
            }
            if (v8 == 6) {
                v3 = v5;
                break;
            }
            v24 = v9;
            v25 = v8;
        continue_b29:
            v26 = f32_min_x86(as_f32((uint32_t)v6) - v24, v5);
            sub_144bbd5d0(v4, insert128(v6, as_u32(v26 + v24), 0, 32), v25);
            v3 = v5 - v26;
            v5 = v3;
        } while (v5 > 0.0f);
        v2 = as_u32(as_f32((uint32_t)a2) - v3);
    }
    return as_f32(v2);
}

void sub_142b84920(struct s_142f7bdc0_0 *a1)
{
    sub_142f7bdc0(a1, 0xf8bb65be); return;
}

void sub_142b84930(uint32_t a1)
{
    struct s_142b84930_32 *v1;
    struct s_140388940_0 *v2;
    struct s_142b84930_33 *v3;
    void *v4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[144];

    v1 = (struct s_142b84930_32 *)sub_145049640(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140388940_0 *)v1->f0x20_64;
    local_ac = 0;
    local_b0 = 0;
    sub_140388940(v2, &local_ac, &local_b0, 6);
    if (as_f32(local_ac) > 0.0f) {
        v3 = (struct s_142b84930_33 *)sub_144e59150(a1);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x58_64;
            if (v4 != NULL) {
                memcpy(local_a8, ((char *)((void *)v2)) + 392, 144);
                sub_1427c8610(*(uint32_u *)v4, local_a8);
            }
        }
    }
    return;
}

void sub_142b849d0(struct s_142b849d0_0 *a1)
{
    uint32_t v1, v4;
    struct s_142b849d0_32 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (sub_145049640(v1) == 0) {
        return;
    }
    v2 = (struct s_142b849d0_32 *)sub_144e59150(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x58_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)v3;
            if ((uint8_t)sub_1427c8790(v4) != 0) {
                sub_142778b60(v4, a1, 0, 1); return;
            }
        }
    }
    return;
}

void sub_142b84a30(uint32_t a1, uint32_t a2)
{
    struct s_142b84a30_32 *v1;
    void *v2;

    v1 = (struct s_142b84a30_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            sub_1427c86a0(*(uint32_u *)v2, a2);
        }
    }
    return;
}

void sub_142b84a70(uint32_t a1)
{
    struct s_142b84a70_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_142b84a70_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if ((uint8_t)sub_1427c8790(v3) != 0) {
                sub_142778c20(v3); return;
            }
        }
    }
    return;
}

void sub_142b84ab0(void *a1, uint32_t a2)
{
    struct s_142b84ab0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b84ab0_32 *)sub_144db7b80(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 3180);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142b84ae0(struct s_142b84ae0_0 *a1, uint32_t a2)
{
    struct s_142b84ae0_32 *v1;

    v1 = (struct s_142b84ae0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == 0) {
            return;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84ae0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    *(uint32_u *)(v1->f0x20_64 + 3180) = a2;
    return;
}

void *sub_142b84b60(uint32_t a1, int32_t a2)
{
    struct s_142b84b60_32 *v1;

    if (a2 <= 5) {
        v1 = (struct s_142b84b60_32 *)sub_144db7b80(a1);
        if (v1 != NULL) {
            return (void *)(v1->f0x20_64 + (int64_t)a2 * 24 + 392);
        }
    }
    sub_145ec3150();
    return (void *)&g_147bdd1d8;
}

void sub_142b84ba0(struct s_142b84ba0_0 *a1, int32_t a2, uint128_t a3, uint8_t a4)
{
    struct s_142b84ba0_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    float v5, v7;
    uint128_t v6;

    if (a2 > 5) {
        return;
    }
    v1 = (struct s_142b84ba0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84ba0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = v1->f0x20_64 + (int64_t)a2 * 24;
    if (*(uint64_u *)(v2 + 408) != 0) {
        v3 = (void *)(v2 + 392);
        v4 = (void *)(v2 + 396);
        v5 = *(float_u *)v4;
        if (a4 == 0) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            v7 = f32_max_x86(v5, as_f32((uint32_t)a3));
            *(float_u *)v4 = v7;
            v6 = (uint128_t)as_u32(v7);
        }
        *(uint32_u *)v3 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)a3))), 0, 32);
    }
    return;
}

void sub_142b84c70(struct s_140c65700_1 *a1, uint32_t a2)
{
    struct s_142b84c70_32 *v1;
    uint32_t v2, v3, v4, v8, v10, v11, v14, v16, v17, v18, v19;
    void *v5, *v6, *v7, *v12, *v15;
    uint128_t v9, v13;

    v1 = (struct s_142b84c70_32 *)sub_140c65620(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_147bdcfe0;
    v4 = v3 - 1;
    if (v3 == 0) {
        return;
    }
    v5 = (void *)v1->f0x8_64;
    v6 = *(ptr_u *)&g_147bdcfe8;
    v7 = ((char *)(v5)) + ((uint64_t)v2 << 2);
    do {
        v8 = *(uint32_u *)v5;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v6)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v8) goto continue_142b84d0a;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_142b84d4d;
                    if (*(uint32_u *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 20) != a2) goto break_142b84d4d;
                    return;
                continue_142b84d0a:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    break_142b84d4d:
        v5 = ((char *)(v5)) + 4;
    } while (v5 != v7);
    return;
}

float sub_142b84d70(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9b1b40;
    if (v1 == 0) {
        return -1.0f;
    }
    v2 = *(ptr_u *)&g_14a9b1b38;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || *(uint32_u *)v4 != a2) {
        return -1.0f;
    }
    if (a1 > 6) {
        return -1.0f;
    }
    switch ((uint64_t)a1) {
    case 0:
        v8 = (void *)(v4 + 4);
        break;
    case 1:
        v8 = (void *)(v4 + 8);
        break;
    case 2:
        v8 = (void *)(v4 + 12);
        break;
    case 3:
        v8 = (void *)(v4 + 16);
        break;
    case 4:
        v8 = (void *)(v4 + 20);
        break;
    case 5:
        v8 = (void *)(v4 + 24);
        break;
    case 6:
        v8 = (void *)(v4 + 28);
        break;
    default:
        __unreachable();
    }
    return *(float_u *)v8;
}

void sub_142b84e20(struct s_142b84e20_0 *a1, uint32_t a2)
{
    struct s_142b84e20_32 *v1;

    v1 = (struct s_142b84e20_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84e20_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    sub_144bbd170(((struct s_144bbd170_0 *)(v1->f0x20_64)), a2); return;
}

uint64_t sub_142b84ea0(struct s_142b84ea0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_142b84ea0_32 *v2;
    uint128_t v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b84ea0_32 *)sub_145049640(v1);
    if (v2 != NULL) {
        v2 = (struct s_142b84ea0_32 *)v2->f0x20_64;
        *(float_u *)(((char *)((void *)v2)) + 24) = a2;
        return (uint64_t)v2;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_1403c9130)(v1,   &v2);
    if (!f32_lessgreater(as_f32((uint32_t)v3), a2) && !f32_unordered(as_f32((uint32_t)v3), a2)) {
        return (uint64_t)v2;
    }
    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
    v2 = (struct s_142b84ea0_32 *)sub_145049640(a1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142b84ea0_32 *)v2->f0x20_64;
    *(float_u *)(((char *)((void *)v2)) + 24) = a2;
    return (uint64_t)v2;
}

void sub_142b84f40(struct s_142b84f40_0 *a1, uint128_t a2)
{
    struct s_142b84f40_32 *v1;
    float v2;

    v1 = (struct s_142b84f40_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144bbd2a0(((struct s_140057c80_38 *)(v1->f0x20_64)), a2); return;
    }
    v2 = as_f32((uint32_t)sub_140a78f00(a1));
    if (f32_lessgreater(v2, as_f32((uint32_t)a2)) || f32_unordered(v2, as_f32((uint32_t)a2))) {
        v1 = (struct s_142b84f40_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144bbd2a0(((struct s_140057c80_38 *)(v1->f0x20_64)), a2); return;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b84f40_32 *)sub_145049640(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144bbd2a0(((struct s_140057c80_38 *)(v1->f0x20_64)), a2); return;
        }
    }
    return;
}

void sub_142b84ff0(struct s_142b84ff0_0 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v21, v22, v25, v34;
    uint128_t v2, v4, v19, v35;
    float v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v33;
    struct s_142b84ff0_32 *v6;
    struct s_142b84ff0_33 *v23;
    struct s_142b84ff0_35 *v24, *v29;
    uint32_t v26, v27, v30;
    uint16_t v28;
    struct class_14651c7e0 *v31;
    uint8_t v32;

    v1 = a5;
    ((void (*)(FD_ANYARGS))sub_142965d50)(a1,   &v2);
    if ((uint8_t)sub_144e2c670(0x2741772) == 0) {
        v3 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)sub_14283ac40());
    }
    v4 = sub_142966360(a1);
    if (0.0f >= as_f32((uint32_t)v2)) {
        return;
    }
    v5 = as_f32((uint32_t)v2) - v3;
    if (0.0f >= v5) {
        return;
    }
    v6 = (struct s_142b84ff0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v6 != NULL && v6->f0x14_32 != 0) {
        if (v6->f0x18_f32 > -100000000.0f) {
            v8 = *(float_u *)&g_149e395ec;
            v7 = *(float_u *)&g_149e395f0;
            v9 = *(float_u *)&g_149e395e8;
            v10 = *(float_u *)&g_149e395e4;
            v11 = v6->f0x1c_f32 - a1->f0x78_f32;
            v12 = v7 - v8;
            if (v12 >= 1e-6f) {
                v13 = (a2 - v8) / v12;
                v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), v9 - v10, v10);
            } else {
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= a2), (uint128_t)as_u32(v9), (uint128_t)as_u32(v10)));
            }
            if (v11 > v14) {
                return;
            }
        }
    }
    if (!(a2 > as_f32((uint32_t)v2))) {
        if (!(as_f32((uint32_t)v4) > 0.0f) || !(a2 >= as_f32((uint32_t)v4))) {
            v15 = f32_max_x86(0.0f, a2 - v3) / v5;
            v16 = v15 + v15;
            if (!(0.5f > v15)) {
                v17 = 2.0f - v16;
                v18 = f32_fma(v17, v17 * v17 * -0.5f, 1.0f);
            } else {
                v18 = v16 * v16 * v15;
            }
            ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v19);
            v20 = as_f32((uint32_t)v19) * v18 * *(float_u *)&g_149e39550;
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v21 + 8) != (uint16_t)(v1 >> 16)), 0)) {
                v22 = 0;
            } else {
                v23 = ((struct s_142b84ff0_33 *)(*(ptr_u *)v21));
                if (v23 == NULL) {
                    v22 = 0;
                } else {
                    v24 = ((struct s_142b84ff0_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                    if (v24 == NULL) {
                        v22 = 0;
                    } else {
                        v25 = v1 >> 32;
                        if ((uint16_t)(v1 >> 32) == 0xfffe) {
                            v26 = v1 >> 48;
                            VCALL(v24, 9)(v24, v26 != 0xffff ? v26 : 0,   &v22);
                        } else if (v24->f0x10_8 != 6) {
                            v27 = v1 >> 48;
                            VCALL(v24, 9)(v24, v27 != 0xffff ? v27 : 0,   &v22);
                        } else {
                            v28 = (uint16_t)sub_1403dc2f0(v23, v25);
                            if (v28 == 0xffff) {
                                v22 = 0;
                            } else if (v28 >= v24->f0x9a_16) {
                                v22 = 0;
                            } else {
                                v29 = ((struct s_142b84ff0_35 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v28 << 3))));
                                if (v29 == NULL) {
                                    v22 = 0;
                                } else {
                                    v30 = v1 >> 48;
                                    VCALL(v29, 9)(v29, v30 != 0xffff ? v30 : 0,   &v22);
                                }
                            }
                        }
                    }
                }
            }
            v31 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v32 = ((uint8_t (*)(FD_ANYARGS))v31->vt->vf13)(v31, v22, 0xb8ee372b)   ^ 1;
            v33 = v20 * as_f32((uint32_t)sub_143ba6b30(v32));
            if (!(v33 > *(float_u *)a3)) {
                return;
            }
            *(float_u *)a3 = v33;
            if (!(*(float_u *)&g_149e39544 > v33)) {
                if (!(as_f32((uint32_t)sub_1429664a0(a1)) > a2)) {
                    v34 = *(uint64_u *)a4 & 0xfffffffeffffffff;
                    *(uint64_u *)a4 = v34;
                    return;
                }
            }
            v34 = *(uint64_u *)a4 | 0x100000000;
        } else {
            *(uint32_u *)a3 = (uint32_t)sub_142b84020(a1);
            v34 = (*(uint64_u *)a4 & 0xdffffffcfffffeff) | 0x2000000200000100;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v35);
        *(float_u *)a3 = as_f32((uint32_t)v35) * 100.0f;
        v34 = (*(uint64_u *)a4 & 0xffffffbeffffffff) | 0x4000000000;
    }
    *(uint64_u *)a4 = v34;
    return;
}
