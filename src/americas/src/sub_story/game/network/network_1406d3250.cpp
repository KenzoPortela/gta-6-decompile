#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3230.h"
#include "americas/src/sub_story/game/network/network_1407dec90.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_140edeb40.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_143c8bab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14537e340.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3f0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"
#include "americas/src/sub_story/game/text/text_1458d1660.h"

void sub_1406d3250(struct s_1406d3250_0 *a1, void *a2)
{
    void *v1, *v3, *v10, *v16;
    struct s_1406d3250_32 *v2, *v4, *v11, *v15, *v18;
    uint32_t v5;
    uint8_t v6, v8;
    struct s_1406d3250_33 *v7, *v9;
    struct s_1406d3250_34 *v12;
    struct s_1406d3250_35 *v13, *v14;
    bool v17;
    struct s_1406d3250_36 *v19;
    struct s_1406d3250_37 *v20;
    uint32_t local_44;

    a1->f0x8a8_64 = 0x400000000;
    a1->f0x8b0_32 = 3;
    a1->f0x8e0_16 = 0;
    a1->f0x8e2_8 = 0;
    a1->f0x8d0_64 = 0x5b00000000;
    a1->f0x8c4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2160) = v256(0, 0, 0, 0);
    sub_1406d3230(((struct s_1406d3150_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 1600;
    sub_14012a810(((struct s_14012a810_0 *)(v1)));
    a1->f0x8dc_32 = 0;
    v2 = (struct s_1406d3250_32 *)a1->f0x890_64;
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 2264;
        sub_1406d3e40(((struct s_14004d9c0_0 *)(&local_44)), v2);
        a1->f0x8c0_32 = local_44;
        v4 = (struct s_1406d3250_32 *)a1->f0x890_64;
        a1->f0x8e1_8 = (uint8_t)sub_14527f5c0(v4, 0, 0, 1);
        a1->f0x898_64 = ((uint64_t)(sub_144eda700(v4->f0x9c_32)));
        sub_1406d45e0(v4, ((struct s_1400feec0_32 *)(v3)), 1);
        sub_1406d38c0(a1);
    }
    v5 = *(uint32_u *)a2;
    if (((uint8_t)v5 & 1) != 0) {
        v6 = v5;
    } else {
        sub_1406d35d0(((struct s_1406d3150_0 *)(a1)));
        v6 = *(uint32_u *)a2;
    }
    if ((v6 & 2) == 0) {
        sub_1406d40a0(((struct s_14012a810_0 *)(v1)), ((struct s_140001440_32 *)(sub_140a22d50(a1->f0x6e0_32))), __noarg, __noarg);
    }
    v7 = (struct s_1406d3250_33 *)sub_144de7c70(a1->f0x6e0_32);
    if (v7 != NULL && v7->f0x30_8 == 3) {
        a1->f0x8e2_8 = (uint32_t)sub_1406d3a90(v7, ((struct s_1400016d0_33 *)(a1->f0x890_64))) == 0;
        v8 = 1;
        v9 = v7;
    } else {
        v8 = 0;
        v9 = NULL;
    }
    if ((*(uint8_t *)a2 & 4) == 0) {
        v10 = ((char *)((void *)a1)) + 1952;
        sub_1406d35c0(((struct s_140450170_0 *)(v10)));
        v11 = (struct s_1406d3250_32 *)a1->f0x890_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = (struct s_1406d3250_34 *)a1->f0x898_64;
            if (__builtin_expect(!!(!(((v8 ^ 1) | (v12 == NULL)) != 0)), 0)) {
                if ((*(uint8_t *)a2 & 0x10) != 0) {
                    v13 = ((struct s_1404501d0_1 *)(((char *)((void *)v12)) + 56));
                } else {
                    if (v12->f0x4c0_8 == 0) goto L_b16;
                    v13 = ((struct s_1404501d0_1 *)(((char *)((void *)v12)) + 1236));
                }
                if ((uint8_t)sub_1406d3620(v13->f0x5c_32, v11->f0xf8_16, v9->f0xf8_16) != 0) {
                    sub_1404501d0(((struct s_140450170_0 *)(v10)), v13);
                    goto L_b10;
                }
            L_b16:
                v14 = (struct s_1406d3250_35 *)sub_1406d3630(((struct s_141364630_0 *)(v12)), v7);
                v15 = (struct s_1406d3250_32 *)a1->f0x890_64;
                if (v14 == NULL) {
                    sub_1406d3650(((struct s_140450170_0 *)(v10)), v15, v7);
                } else if ((uint8_t)sub_1406d3620(v14->f0x5c_32, v15->f0xf8_16, v9->f0xf8_16) != 0) {
                    sub_1404501d0(((struct s_140450170_0 *)(v10)), v14);
                } else {
                    sub_1406d3650(((struct s_140450170_0 *)(v10)), v15, v7);
                }
            } else {
                sub_1406d3650(((struct s_140450170_0 *)(v10)), v11, v7);
            }
        }
    }
L_b10:
    if ((*(uint8_t *)a2 & 8) != 0) {
        return;
    }
    v16 = ((char *)((void *)a1)) + 2052;
    v17 = v7 == NULL;
    sub_1406d35c0(((struct s_140450170_0 *)(v16)));
    v18 = (struct s_1406d3250_32 *)a1->f0x890_64;
    if (__builtin_expect(!!(((v18 == NULL) | v17) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v7->f0x30_8 != 3), 1)) {
        sub_1406d3650(((struct s_140450170_0 *)(v16)), v7, v18); return;
    }
    v19 = (struct s_1406d3250_36 *)sub_144eda700(v7->f0x9c_32);
    if (v19 == NULL) {
        sub_1406d3650(((struct s_140450170_0 *)(v16)), v7, v18); return;
    }
    if ((*(uint8_t *)a2 & 0x20) != 0) {
        if (v19->f0x4c0_8 == 0) goto L_b27;
        v20 = ((struct s_1404501d0_1 *)(((char *)((void *)v19)) + 1236));
    } else {
        v20 = ((struct s_1404501d0_1 *)(((char *)((void *)v19)) + 56));
    }
    if (__builtin_expect(!!((uint8_t)sub_1406d3620(v20->f0x5c_32, v7->f0xf8_16, v18->f0xf8_16) != 0), 0)) {
        sub_1404501d0(((struct s_140450170_0 *)(v16)), v20); return;
    }
L_b27:
    v20 = (struct s_1406d3250_37 *)sub_1406d3630(((struct s_141364630_0 *)(v19)), v18);
    v18 = (struct s_1406d3250_32 *)a1->f0x890_64;
    if (v20 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1406d3620(v20->f0x5c_32, v7->f0xf8_16, v18->f0xf8_16) != 0), 0)) {
            sub_1404501d0(((struct s_140450170_0 *)(v16)), v20); return;
        }
    }
    sub_1406d3650(((struct s_140450170_0 *)(v16)), v7, v18); return;
}

void sub_1406d35c0(struct s_1406d35e0_0 *a1)
{
    sub_1406d35e0(a1); return;
}

void sub_1406d35d0(struct s_1406d4ca0_0 *a1)
{
    sub_1406d4ca0(a1, ((struct s_1406d4ca0_1 *)(a1))); return;
}

void sub_1406d35e0(struct s_1406d35e0_0 *a1)
{
    a1->f0x60_8 = 1;
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x1100000011;
    *(v256_u *)(((char *)((void *)a1)) + 12) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    a1->f0x4c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    return;
}

uint64_t sub_1406d3620(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = a3 | (a2 << 16);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == a1);
}

void *sub_1406d3630(struct s_14537e3a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1406d37f0(a1, a2)));
    return (void *)(v1 != 0 ? v1 + 488 : v1);
}

void sub_1406d3650(struct s_1406d3650_0 *a1, struct s_1406d3650_1 *a2, struct s_1406d3650_2 *a3)
{
    uint32_t v1;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1406d3790(a1, local_1c, a2, a3);
    sub_1406d3730(a1, local_20, a2, a3);
    sub_1406d36d0(a1, local_24, a2, a3);
    if (a3 == NULL) {
        v1 = 0;
    } else if (a3->f0x30_8 != 3 || a2->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v1 = a3->f0xf8_16 | (a2->f0xf8_32 << 16);
    }
    a1->f0x5c_32 = v1;
    return;
}

int32_t sub_1406d36d0(struct s_1406d36d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    v1 = a1->f0x58_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return v2;
    }
    sub_143785f60(a1, ((uint64_t)(a3)), ((uint64_t)(a4)), 1);
    if (a1->f0x0_8 == 0 || a1->f0x8_32 == 0) {
        v2 = a1->f0x58_32;
    } else {
        sub_143785d00(&local_1c, ((struct s_1400f9050_37 *)(((char *)((void *)a1)) + 4)));
        v3 = local_1c;
        a1->f0x58_32 = v3;
        v2 = v3;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_1406d3730(struct s_1406d3730_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    sub_143785f60(a1, ((uint64_t)(a3)), ((uint64_t)(a4)), 1);
    if (a1->f0x0_8 == 0 || a1->f0x8_32 == 0) {
        v2 = a1->f0x54_32;
    } else {
        sub_143785dd0(&local_1c, ((struct s_1400f9050_37 *)(((char *)((void *)a1)) + 4)));
        v3 = local_1c;
        a1->f0x54_32 = v3;
        v2 = v3;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1406d3790(struct s_1406d3790_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    sub_143785f60(a1, ((uint64_t)(a3)), ((uint64_t)(a4)), 1);
    if (a1->f0x0_8 == 0 || a1->f0x8_32 == 0) {
        v2 = a1->f0x50_32;
    } else {
        sub_143785c30(&local_1c, ((struct s_1400f9050_37 *)(((char *)((void *)a1)) + 4)));
        v3 = local_1c;
        a1->f0x50_32 = v3;
        v2 = v3;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void *sub_1406d37f0(struct s_14537e3a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9;
    struct s_1406d37f0_32 *v2;
    uint64_t v5;
    struct s_1406d37f0_33 *v6;

    if ((uint32_t)sub_14537e340(a1) == 0) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_1406d37f0_32 *)sub_14537e3f0(a1, v1);
        if (v2 == NULL) goto continue_b8;
        v3 = v2->f0xe8_32;
        if (v3 == 0x1ffff) goto continue_b8;
        v4 = v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v4 << 2));
                v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v4 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        if (v5 == (uint64_t)a2) {
            return (void *)v2;
        }
    continue_b8:
        v9 = v1 + 1;
        if (v9 < (uint32_t)sub_14537e340(a1)) {
            v1 = v9;
        } else {
            break;
        }
    }
    return NULL;
}

void sub_1406d38c0(struct s_1406d38c0_0 *a1)
{
    struct s_1406d38c0_32 *v1;
    uint64_t v2, v6;
    struct s_1406d38c0_33 *v3;
    uint8_t v4;
    struct s_1406d38c0_34 *v5;

    v1 = (struct s_1406d38c0_32 *)a1->f0x898_64;
    if (v1 != NULL) {
        v2 = v1->f0x610_64;
        a1->f0x8b8_64 = v2;
        a1->f0x8b8_32 = v1->f0x618_32 | (uint32_t)v2;
        a1->f0x8bc_32 = (uint32_t)(v2 >> 32) | v1->f0x61c_32;
    }
    v3 = (struct s_1406d38c0_33 *)a1->f0x890_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1406d39a0(v3->f0x9c_32);
    }
    v5 = (struct s_1406d38c0_34 *)sub_140a22d50(a1->f0x6e0_32);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144ef6280(v5->f0x9c_32);
    if ((v4 | (v6 == 0)) != 0) {
        return;
    }
    if ((*(uint8_t *)(v6 + 50) & 2) != 0 || (*(uint8_t *)(v6 + 190) & 2) != 0) {
        a1->f0x8ba_8 = a1->f0x8ba_8 | 0x40;
    }
    if ((*(uint8_t *)(v6 + 46) & 4) != 0 || (*(uint8_t *)(v6 + 186) & 4) != 0) {
        a1->f0x8b8_8 = a1->f0x8b8_8 | 8;
    }
    if ((*(uint8_t *)(v6 + 29) & 2) != 0 || (*(uint8_t *)(v6 + 169) & 2) != 0) {
        a1->f0x8ba_8 = a1->f0x8ba_8 | 0x40;
    }
    return;
}

int8_t sub_1406d39a0(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_1c[10];

    sub_1406d39d0(((struct s_140119bf0_0 *)(local_1c)));
    v1 = sub_1406d39f0(a1, ((struct s_14001b020_1 *)(local_1c)));
    return (uint8_t)v1 & *(uint8_t *)&local_1c[9];
}

struct s_1406d39d0_0 *sub_1406d39d0(struct s_1406d39d0_0 *a1)
{
    a1->f0x0_64 = 0x768e4da300000000;
    a1->f0x8_8 = 0;
    a1->f0x9_8 = a1->f0x9_8 & 0xfe;
    return a1;
}

int32_t sub_1406d39f0(uint32_t a1, struct s_1406d39f0_1 *a2)
{
    struct s_1406d39f0_32 *v1;
    struct s_144e92640_0 *v2;
    uint32_t v3;
    int32_t v4, v7;
    struct s_1406d39f0_33 *v5;
    uint64_t v6, v8;

    v1 = (struct s_1406d39f0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = (struct s_144e92640_0 *)__clobbered_rcx;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 0);
    }
    v2 = ((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288));
    v3 = (uint32_t)sub_144e92640(v2, 137);
    if (__builtin_expect(!!(v3 == -1), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 0);
    }
    v4 = v1->f0x28c_32;
    if (v4 < 1) {
        v2 = NULL;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v5 = ((struct s_140330c10_32 *)(((char *)((void *)v1)) + 656));
    v6 = (uint32_t)v4;
    do {
        if ((v5->f0x0_32 ^ v3) > 255) goto continue_1406d3a60;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x4eaa792) goto continue_1406d3a60;
        if (v7 < 0) {
            v8 = v5->f0x10_64;
        } else {
            a2->f0x8_32 = v5->f0x10_32;
            v8 = v5->f0x8_64;
        }
        a2->f0x0_64 = v8;
        v2 = (struct s_144e92640_0 *)(((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | 1);
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    continue_1406d3a60:
        v5 = ((struct s_140330c10_32 *)(((char *)((void *)v5)) + 24));
        v6 = v6 - 1;
    } while (v6 != 0);
    v2 = NULL;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
}

int32_t sub_1406d3a90(struct s_1406d3a90_0 *a1, struct s_1406d3c30_0 *a2)
{
    uint32_t v1, v6;
    struct s_1406d3a90_32 *v2;
    uint8_t v3;
    struct s_1406d3a90_33 *v4;
    struct s_1406d3a90_34 *v5;

    if (__builtin_expect(!!((a1->f0xed_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_14530eff0(a1, 20) == 0) {
            return 30;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1406d3c30(a2, a1, 0) == 0), 0)) {
        return 31;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406d3a90_32 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        v3 = v2->f0xe40_64;
        if ((v3 & 2) != 0) {
            return 11;
        }
        if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
            return 16;
        }
        if (__builtin_expect(!!((v2->f0xe4f_8 & 1) != 0), 0)) {
            return 14;
        }
        if (__builtin_expect(!!((uint8_t)sub_140643ac0(a1, 1, 1, 0) != 0), 1)) {
            return 13;
        }
        if ((uint8_t)sub_140643a60(a1, 1) != 0) {
            return 11;
        }
    }
    v4 = (struct s_1406d3a90_33 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v4->f0x6e68_64))) != 0), 0)) {
            return 18;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v4->f0x14_32, 2) != 0), 0)) {
            return 19;
        }
    }
    v5 = (struct s_1406d3a90_34 *)sub_144eda820(v1);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x15_8 & 0x20) == 0), 1)) {
        v6 = (uint8_t)sub_1406d3be0(v1) == 0 ? (uint32_t)0 : 45;
        return v6;
    }
    return 33;
}

int8_t sub_1406d3bd0(uint32_t a1, uint32_t a2)
{
    return a1 == a2;
}

int32_t sub_1406d3be0(uint32_t a1)
{
    uint64_t rdi;
    struct s_1406d3be0_32 *v1;
    struct s_1406d3be0_33 *v2;

    v1 = (struct s_1406d3be0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x12_8 & 0x20) == 0) {
        if ((uint8_t)sub_145234ca0(((struct s_1402ee3f0_37 *)(v1)), 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    v2 = (struct s_1406d3be0_33 *)sub_1450f21c0(a1);
    if (v2 != NULL) {
        return (rdi & 0xffffffffffffff00) | (uint8_t)((v2->f0x1a_8 & 2) == 0);
    }
    return 0;
}

int32_t sub_1406d3c30(struct s_1406d3c30_0 *a1, struct s_1406d3c30_1 *a2, struct s_1406d3c30_2 *a3)
{
    uint64_t r14;
    uint32_t v1, v5, v9, v11;
    uint64_t v2, v8, v15, v18, v19;
    struct s_1406d3c30_32 *v3;
    bool v4;
    int32_t v6;
    void *v7;
    struct s_1406d3c30_33 *v10;
    struct s_1406d3c30_34 *v12;
    uint16_t v13;
    struct s_1406d3c30_35 *v14, *v16;
    int64_t v17;
    uint8_t local_40[14];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) == 0) {
        v2 = sub_144eb1320(v1);
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            return r14;
        }
    }
    v3 = (struct s_1406d3c30_32 *)sub_144eda700(v1);
    v4 = a3 == NULL;
    if (!v4 && (a3->f0xb4_8 & 0x20) != 0) {
        v5 = (r14 & 0xffffffffffffff00) | 1;
        if (((v3 == NULL) | (a1 == NULL)) != 0) {
            r14 = v5;
            return r14;
        }
        v6 = v3->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v3, (uint32_t)v6) == 0) {
            r14 = v5;
            return r14;
        }
        v7 = ((char *)((void *)v3)) + (int64_t)v6 * 1744;
        if (!(*(float_u *)(((char *)(v7)) + 0xfb10) >= *(float_u *)(((char *)(v7)) + 0xfb30))) {
            r14 = v5;
            return r14;
        }
        v8 = ((uint64_t)(sub_1415241e0(v1, 0, 139)));
        r14 = (r14 & 0xffffffffffffff00) | ((v8 == (uint64_t)a1) | (v8 == 0));
        return r14;
    }
    if (((v3 == NULL) | (a1 == NULL)) != 0) {
        r14 = 0;
        return r14;
    }
    v9 = v3->f0x490_32;
    if (v9 != 0) {
        sub_1406d5720(local_40, a1->f0x9c_32, a2);
        v10 = (struct s_1406d3c30_33 *)sub_1404502a0(*(uint32_u *)local_40);
        if (v10 == NULL) {
            sub_1406d5760(local_40, a1->f0x9c_32);
            v10 = (struct s_1406d3c30_33 *)sub_1404502a0(*(uint32_u *)local_40);
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = a2->f0x9c_32;
                r14 = (uint64_t)local_40;
                goto L_b23;
            }
        }
        v12 = (struct s_1406d3c30_34 *)v10->f0x8_64;
        if (v12 == NULL) {
            r14 = 0;
            return r14;
        }
        v13 = v12->f0x18_16;
        if (v13 == 0) {
            r14 = 0;
            return r14;
        }
        v14 = (struct s_1406d3c30_35 *)v12->f0x10_64;
        v15 = v13;
        v16 = v14;
        v17 = v13;
        do {
            v15 = v15 >> 1;
            v18 = v15 * 240;
            if (*(uint32_u *)(((char *)((void *)v16)) + v18) < v9) {
                v15 = ~v15 + v17;
                v16 = ((struct s_1406d3c30_35 *)(((char *)((void *)v16)) + 240 + v18));
            }
            v17 = v15;
        } while (v17 > 0);
        if ((uint64_t)v16 == (uint64_t)v14 + (uint64_t)v13 * 240 || v16->f0x0_32 != v9) {
            r14 = 0;
            return r14;
        }
        r14 = ((uint64_t)local_40 & 0xffffffffffffff00) | v16->f0x52_8;
        return r14;
    }
    v11 = v1;
L_b23:
    *(uint64_u *)&local_40[6] = 0;
    *(uint64_u *)local_40 = 0;
    v19 = sub_1451d1cf0(v11, local_40);
    if (__builtin_expect(!!(!v4 && (uint8_t)v19 != 0 && a3->f0x10_32 == *(uint32_u *)local_40), 0)) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1419fa280(a1, a2, 1, 1) != 0) {
            return r14;
        }
    }
    r14 = 0;
    return r14;
}

void sub_1406d3e40(struct s_1406d3e40_0 *a1, struct s_1406d3e40_1 *a2)
{
    uint64_t v1, v13, v14;
    uint32_t v2, v6, v8, v9, v15;
    struct s_1406d3e40_35 *v3;
    uint8_t v4;
    struct s_1406d3e40_36 *v5;
    struct s_1406d3e40_37 *v7;
    void *v10;
    struct s_1406d3e40_38 *v11;
    struct s_1406d48b0_0 *v12;
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a1->f0x0_32 = 0;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1406d4030(((struct s_140407090_0 *)(v1 + 5136))) != 0), 0)) {
            a1->f0x0_8 = a1->f0x0_8 | 0x10;
        }
    }
    if ((uint8_t)sub_144fc0700(a2) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x20;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1406d3e40_35 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1406d3e40_36 *)v3->f0x88_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_1406d3e40_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v11 == NULL) {
                                v4 = 0;
                                goto L_b12;
                            }
                            v12 = (struct s_1406d48b0_0 *)v11->f0x28_64;
                            v4 = (v11->f0x11c8_8 & 0x40) >> 6;
                            goto L_b11;
                        }
                    }
                }
            }
        }
        v13 = ((uint64_t)(sub_144f3a1d0(v2)));
        if (v13 == 0) {
            v4 = 0;
            goto L_b12;
        }
        v14 = sub_144edcff0(((struct s_140407090_0 *)(v13 + 5136)), 0);
        v12 = (struct s_1406d48b0_0 *)sub_144f3e830(a2, (uint32_t)v14, 0);
        v4 = 0;
    L_b11:
        if (v12 != NULL) {
            sub_1406d48b0(v12, v4, a1); return;
        }
    }
L_b12:
    v12 = (struct s_1406d48b0_0 *)sub_144ef6690(((struct class_1463e5de0 *)(a2->f0x20_64)));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1406d48b0(v12, v4, a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = a1->f0x0_32;
    local_1c = v15;
    if ((uint8_t)sub_1406d4bb0(&local_1c) != 0) {
        a1->f0x0_32 = v15 | 1;
    }
    return;
}

int32_t sub_1406d4030(struct s_145097680_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(sub_1406d4070(a1, 0) != 0), 0)) {
        v1 = sub_1406d4070(a1, 1) != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1406d4070(struct s_145097680_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1401d89d0_1 *v2;

    v1 = ((uint64_t)(sub_145097680(a1, a2)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v1 + 128)), v2)));
        }
    }
    return 0;
}

void sub_1406d40a0(struct s_1406d40a0_0 *a1, struct s_1406d40a0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v14, v21, v27, v28, v30, v31, v36, v39, v40, v41, v46;
    uint64_t v2, v15, v18, v20, v26, v32, v33, v35, v37, v48;
    uint8_t v5, v12, v44, v47;
    struct s_1406d40a0_36 *v6;
    void *v10, *v11, *v17, *v42, *v43;
    struct s_1406d40a0_37 *v13;
    int32_t v16, v23, v34;
    struct s_1406d40a0_32 *v19;
    struct s_1406d40a0_33 *v22;
    struct s_1406d40a0_0 *v24, *v25;
    struct s_1406d40a0_40 *v29;
    struct s_1406d40a0_34 *v38;
    struct s_1406d40a0_35 *v45;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_4c[9];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    sub_14012a810(a1);
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144f12500(v1)));
    *(uint64_u *)&local_60[8] = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    *(uint64_u *)local_4c = 0x1ffffffffffff;
    *(uint8_t *)&local_4c[8] = 0;
    sub_1406d4500(v1, ((struct s_14001b020_1 *)(local_4c)), ((void *)(a3)), a4);
    v3 = *(uint32_u *)local_4c;
    v4 = *(uint32_u *)&local_4c[4];
    if (__builtin_expect(!!(((v4 != 0x1ffff) & (v3 != -1)) == 1), 0)) {
        if (*(uint8_t *)&local_4c[8] == 1) {
            v5 = v3 == 2 ? (uint32_t)7 : 13;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = 0x1ffff;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v9 = 0x1ffff;
            } else {
                v10 = (void *)v6->f0x0_64;
                if (v10 == NULL) {
                    v9 = 0x1ffff;
                } else {
                    v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
                    v12 = *(uint8_t *)(((char *)(v11)) + 48);
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                    v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    v9 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                }
            }
            v15 = sub_140369690(((void *)(*(uint64_u *)&local_60[8])), v5);
            v16 = a1->f0x3c_32;
            a1->f0x3c_32 = v16 + 1;
            v17 = ((char *)((void *)a1)) + (int64_t)v16 * 12;
            *(uint8_t *)v17 = v5;
            *(uint8_t *)(((char *)(v17)) + 1) = v15;
            *(uint32_u *)(((char *)(v17)) + 4) = v9;
            *(uint8_t *)(((char *)(v17)) + 8) = 10;
        }
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)local_60 = 1;
        if (v3 != 1) {
            *(uint32_u *)local_68 = 0xe4b1cf68;
            v18 = (uint64_t)&local_68[4];
        } else {
            *(uint32_u *)local_68 = 0xc9843c43;
            v18 = (uint64_t)&local_68[4];
        }
    } else {
        *(uint64_u *)local_68 = 0xc9843c43e4b1cf68;
        *(uint32_u *)local_60 = 2;
        v18 = (uint64_t)local_60;
    }
    v19 = (struct s_1406d40a0_32 *)sub_144f3f020(a2->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    v20 = (uint64_t)local_68;
    for (;;) {
        v21 = *(uint32_u *)v20;
        if (v21 != 0) {
            v22 = (struct s_1406d40a0_33 *)sub_1406d44d0(((struct s_14156c390_33 *)(v19->f0x30_64)), ((void *)(v19->f0x40_64)), v21);
            if (v22 != NULL) {
                v23 = a1->f0x3c_32;
                v24 = ((struct s_14012a810_0 *)(((char *)((void *)a1)) + (int64_t)v23 * 12));
                if (v23 != 0) {
                    local_80 = (uint64_t)v22;
                    v25 = a1;
                    v26 = ((int64_t)v23 << 2) + ((int64_t)v23 << 3);
                    for (;;) {
                        v27 = v25->f0x4_32;
                        if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                            v28 = v27 & 0x1ffff;
                            if (v28 != 0x1ffff) {
                                v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                                if (v29 != NULL) {
                                    v30 = v29->f0x30_32;
                                    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v28 << 2));
                                    local_78 = (((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) != 0 ? 0 : v28 * v29->f0x8_32 + v29->f0x0_64;
                                    goto L_b34;
                                }
                            }
                            local_78 = 0;
                        L_b34:
                            v32 = sub_144de7c70(*(uint32_u *)(local_80 + 8));
                            v33 = local_78;
                        } else {
                            v33 = sub_144de7c70(*(uint32_u *)(local_80 + 8));
                            v32 = 0;
                        }
                        if (v33 == v32) {
                            v34 = v23;
                            break;
                        }
                        v25 = ((struct s_14012a810_0 *)(((char *)((void *)v25)) + 12));
                        v35 = v26 - 12;
                        if (v26 == 12) {
                            v34 = v23;
                            v25 = v24;
                            break;
                        }
                        v26 = v35;
                    }
                    v22 = (struct s_1406d40a0_33 *)local_80;
                } else {
                    v34 = 0;
                    v25 = a1;
                }
                if ((uint64_t)v25 == (uint64_t)a1 + (int64_t)v34 * 12 || (int32_t)((uint32_t)(((uint64_t)v25 - (uint64_t)a1) >> 2) * 0xaaaaaaab) <= -1) {
                    v36 = v22->f0x8_32;
                    v37 = (uint64_t)v36 & 0x1ffff;
                    if (__builtin_expect(!!(v37 != 0x1ffff), 0)) {
                        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                        if (v38 == NULL) {
                            v39 = 0x1ffff;
                        } else {
                            v40 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                            if (((v40 >> 17) & 0x3ff) != v36 >> 22) {
                                v39 = 0x1ffff;
                            } else {
                                v41 = v38->f0x30_32;
                                if ((v40 & v41) != v41) {
                                    v39 = 0x1ffff;
                                } else {
                                    v42 = (void *)v38->f0x0_64;
                                    if (v42 == NULL) {
                                        v39 = 0x1ffff;
                                    } else {
                                        v43 = ((char *)(v42)) + (uint32_t)v37 * v38->f0x8_32;
                                        v44 = *(uint8_t *)(((char *)(v43)) + 48);
                                        v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
                                        v46 = (uint32_t)(((uint64_t)v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                                        v39 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
                                    }
                                }
                            }
                        }
                    } else {
                        v39 = 0x1ffff;
                    }
                    sub_140c39280(((void *)(v22->f0x0_64)), &local_6c);
                    v47 = local_6c == 0xc9843c43 ? (uint32_t)7 : 13;
                    v48 = sub_140369690(((void *)(*(uint64_u *)&local_60[8])), v47);
                    a1->f0x3c_32 = v23 + 1;
                    *(uint8_t *)v24 = v47;
                    *(uint8_t *)(((char *)((void *)v24)) + 1) = v48;
                    v24->f0x4_32 = v39;
                    *(uint8_t *)(((char *)((void *)v24)) + 8) = 5;
                }
            }
        }
        v20 = v20 + 4;
        if (v20 == v18) break;
    }
    return;
}

void *sub_1406d44d0(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1406d44d0_32 *v1;

    if (a3 != 0) {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_14300cfb0(a1, a3)));
        if (v1 != NULL) {
            return *(ptr_u *)(((char *)(a2)) + ((uint64_t)v1->f0x10_32 << 3));
        }
    }
    return NULL;
}

int8_t sub_1406d4500(uint32_t a1, struct s_1406d4500_1 *a2, void *a3, uint64_t a4)
{
    struct s_1406d4500_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v10;
    uint64_t v4, v9, v11;
    uint32_t v5, v6;
    struct s_1406d4500_33 *v8;

    v1 = (struct s_1406d4500_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        if ((v1->f0x194_8 & 4) == 0) {
            v2 = 0;
            return v2 & (uint8_t)a4;
        }
        v3 = v1->f0x188_32;
        if (v3 < 1) {
            v2 = 0;
            return v2 & (uint8_t)a4;
        }
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)((void *)v1)) + (v4 << 2) + 288);
            v6 = v5 & 0xffff0000;
            if (v6 == 0x1620000) break;
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) {
                a4 = v6;
                v2 = 0;
                return v2 & (uint8_t)a4;
            }
        }
        v7 = v1->f0x28c_32;
        v2 = 1;
        if (v7 < 1) {
            a4 = 0;
            return v2 & (uint8_t)a4;
        }
        v8 = ((struct s_140330c10_32 *)(((char *)((void *)v1)) + 656));
        v9 = (uint32_t)v7;
        do {
            if ((v8->f0x0_32 ^ v5) > 255) goto continue_1406d45b8;
            v10 = v8->f0x4_32;
            if (((uint32_t)v10 & 0x7fffffff) != 0x1357de5a) goto continue_1406d45b8;
            if (v10 < 0) {
                v11 = v8->f0x10_64;
            } else {
                a2->f0x8_32 = v8->f0x10_32;
                v11 = v8->f0x8_64;
            }
            a2->f0x0_64 = v11;
            v2 = 1;
            a4 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | 1;
            return v2 & (uint8_t)a4;
        continue_1406d45b8:
            v8 = ((struct s_140330c10_32 *)(((char *)((void *)v8)) + 24));
            v9 = v9 - 1;
        } while (v9 != 0);
        a4 = 0;
        return v2 & (uint8_t)a4;
    }
    return 0;
}

void sub_1406d45e0(struct s_1406d45e0_0 *a1, struct s_1406d45e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v7, v8, v19, v22, v26, v33;
    void *v2, *v9, *v28;
    struct s_1406d45e0_33 *v3;
    struct s_1406d45e0_34 *v4;
    struct s_1406d45e0_35 *v6;
    uint64_t v10, v15, v16, v17, v23, v25, v29, v30;
    struct s_1406d45e0_36 *v11;
    struct s_1406d45e0_37 *v12;
    struct s_1406d45e0_38 *v13;
    struct s_1406d45e0_41 *v14;
    struct s_1406d45e0_42 *v18;
    struct s_1406d45e0_43 *v20;
    uint64_t v21;
    struct s_1406d45e0_44 *v24;
    uint16_t v27;
    int32_t v31;
    struct s_1406d45e0_46 *v32;
    uint8_t v34;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_64[12];
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406d45e0_33 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1406d45e0_34 *)v3->f0x88_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v4->f0x18_32;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    *(ptr_u *)&local_64[4] = v3;
    v10 = v7 * v6->f0x8_32;
    v11 = (struct s_1406d45e0_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v10 + 156));
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1406d45e0_37 *)v11->f0x28_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1406d45e0_38 *)v12->f0x28_64;
    if (v13 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_64 = 0;
    }
    sub_1406d56b0(v11, ((struct s_14004d9c0_0 *)(local_64)));
    if (a3 != 0 && (*(uint8_t *)&local_64[1] & 8) != 0) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    v14 = (struct s_1406d45e0_41 *)sub_144eda820(a1->f0x9c_32);
    if (!(v14 == NULL || (v14->f0x10_8 & 0x40) == 0)) {
        v15 = 828;
        v16 = 820;
    } else {
        v15 = 820;
        v16 = 828;
    }
    v17 = v13->f0x10_64;
    v18 = ((struct s_1406d45e0_42 *)(*(ptr_u *)&local_64[4]));
    v19 = *(uint32_u *)(v17 + v15);
    *(uint32_u *)local_50 = 1;
    *(uint32_u *)local_58 = v19;
    v20 = (struct s_1406d45e0_43 *)v18->f0x88_64;
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v21 = 0;
    } else {
        v21 = v20->f0x30_32;
    }
    if ((uint8_t)sub_141347610(v21) == 0) {
        *(ptr_u *)&local_50[8] = &local_58[4];
    } else {
        v22 = *(uint32_u *)(v17 + v16);
        *(uint32_u *)local_50 = 2;
        *(ptr_u *)&local_50[8] = local_50;
        *(uint32_u *)&local_58[4] = v22;
    }
    v23 = (uint64_t)local_58;
    do {
        sub_1451c3a70();
        v24 = (struct s_1406d45e0_44 *)sub_1403004d0(*(uint32_u *)v23);
        if (v24 == NULL) goto continue_b32;
        v25 = sub_1404e8550(v24->f0x10_16);
        *(uint32_u *)&local_50[4] = v25;
        v26 = 0;
        for (;;) {
            if ((uint32_t)v25 == v26) break;
            v27 = v24->f0x10_16;
            v28 = (void *)v24->f0x8_64;
            v29 = sub_1406d5540(v28, v27, v26);
            if ((uint8_t)v29 == 255) goto continue_b31;
            sub_1452d3dc0(v2, (uint8_t)v29, &local_65, &local_66);
            if (local_66 != 12) goto continue_b31;
            v30 = sub_1451c3ae0(v28, v27, (uint8_t)v29);
            if ((uint8_t)v30 == local_65) {
                v31 = a2->f0x4_32;
                a2->f0x4_32 = v31 + 1;
                *(uint8_t *)(((char *)((void *)a2)) + v31) = v29;
            }
        continue_b31:
            v25 = *(uint32_u *)&local_50[4];
            v26 = v26 + 1;
        }
    continue_b32:
        v23 = v23 + 4;
    } while (v23 != *(uint64_u *)&local_50[8]);
    if (__builtin_expect(!!(a2->f0x4_32 != 0), 1)) {
        return;
    }
    v32 = ((struct s_140052c00_37 *)(*(ptr_u *)(*(uint64_u *)&local_64[4] + 136)));
    if (v32 == NULL) {
        return;
    }
    v33 = v32->f0x30_32;
    if (v33 == 0x150504d5) {
        v34 = 13;
    } else {
        if (v33 != 0x512a07bd) {
            return;
        }
        v34 = 7;
    }
    a2->f0x4_32 = 1;
    a2->f0x0_8 = v34;
    return;
}

void sub_1406d48b0(struct s_1406d48b0_0 *a1, uint8_t a2, struct s_1406d48b0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    struct s_1406d48b0_34 *v5;
    uint64_t v8, v13;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    sub_1406d4bc0(&local_34, a1, a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = local_34;
    sub_1406d4bf0(&local_2c, v1);
    v2 = local_2c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
        a3->f0x0_32 = v3;
        return;
    }
    if (__builtin_expect(!!(v1 == 0x71b2e280), 0)) {
        v4 = a3->f0x0_32;
        a3->f0x0_32 = v4 | 0x400;
        if ((uint8_t)sub_1450e1330(a1, 259) == 0) {
            return;
        }
        v3 = v4 | 0xc00;
    } else {
        v5 = (struct s_1406d48b0_34 *)a1->f0x28_64;
        if (v5 != NULL && *(int8_t *)(v5->f0x10_64 + 849) <= -1) {
            a3->f0x0_8 = a3->f0x0_8 | 1;
        }
        if ((uint8_t)sub_1450e1330(a1, 17) != 0) {
            v6 = 128;
            a3->f0x0_32 = a3->f0x0_32 | v6;
        } else if ((uint8_t)sub_1450e1330(a1, 16) != 0) {
            v7 = 64;
            a3->f0x0_32 = a3->f0x0_32 | v7;
        }
        if ((uint8_t)sub_1450e1330(a1, 242) != 0) {
            a3->f0x2_8 = a3->f0x2_8 | 4;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1, 18) != 0), 0)) {
            v8 = sub_1450e1330(a1, 10);
            a3->f0x0_32 = a3->f0x0_32 | ((uint8_t)v8 == 0 ? 256 : ((uint32_t)(a2 ^ 1) << 8) + 256);
        }
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1, 85) != 0), 0)) {
            v9 = 8192;
            v10 = v9 | a3->f0x0_32;
            a3->f0x0_32 = v10;
        } else if ((uint8_t)sub_1450e1330(a1, 190) != 0) {
            v11 = 0x10000;
            v12 = v11 | a3->f0x0_32;
            a3->f0x0_32 = v12;
        } else {
            if ((uint8_t)sub_1450e1330(a1, 4) == 0) {
                if ((uint8_t)sub_1450e1330(a1, 37) == 0) goto L_1406d49ea;
            }
            v13 = sub_1450e1330(a1, 10);
            v14 = a3->f0x0_32;
            if ((uint8_t)v13 == 0) {
                a3->f0x0_32 = v14 | 2;
                if ((uint8_t)sub_1450e1330(a1, 1) == 0) {
                    v15 = v14 | 0xa;
                    a3->f0x0_32 = v15;
                }
            } else {
                v16 = v14 | 4;
                a3->f0x0_32 = v16;
            }
        }
    L_1406d49ea:
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1, 35) != 0), 0)) {
            a3->f0x1_8 = a3->f0x1_8 | 0x10;
        }
        if ((uint8_t)sub_1450e1330(a1, 36) != 0) {
            a3->f0x2_8 = a3->f0x2_8 | 2;
        }
        if ((uint8_t)sub_1450e1330(a1, 259) != 0) {
            a3->f0x1_8 = a3->f0x1_8 | 8;
        }
        if ((uint8_t)sub_1450e1330(a1, 19) != 0) {
            a3->f0x1_8 = a3->f0x1_8 | 0x40;
        }
        if ((uint8_t)sub_1450e1330(a1, 170) != 0) {
            a3->f0x1_8 = a3->f0x1_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = a3->f0x0_32;
        local_30 = v17;
        if (__builtin_expect(!!((uint8_t)sub_1406d4bb0(&local_30) == 0), 1)) {
            return;
        }
        v3 = v17 | 1;
    }
    a3->f0x0_32 = v3;
    return;
}

int8_t sub_1406d4bb0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1 & 0xfffff7df;
    *(uint32_u *)a1 = v1;
    return v1 == 0;
}

void sub_1406d4bc0(void *a1, struct s_1406d4bc0_1 *a2, uint8_t a3)
{
    struct s_1406d4bc0_32 *v1;
    uint32_t v2, v4;
    struct s_1406d4bc0_33 *v3;

    v1 = (struct s_1406d4bc0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1406d4bc0_33 *)v1->f0x10_64;
        if (a3 != 0) {
            v4 = v3->f0x50_32;
            if (v4 != 0) {
                v2 = v4;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
        v2 = v3->f0x4c_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1406d4bf0(void *a1, uint32_t a2)
{
    struct s_1406d4bf0_33 *v1;
    uint16_t v2;
    struct s_1406d4bf0_34 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v9;

    v1 = ((struct s_1406d4bf0_33 *)(*(ptr_u *)&g_148fe3c70));
    v2 = v1->f0x90_16;
    if (v2 != 0) {
        v3 = (struct s_1406d4bf0_34 *)v1->f0x88_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_1406d4bf0_34 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3) && v5->f0x0_32 == a2) {
            v9 = v5->f0x4_32;
            *(uint32_u *)a1 = v9;
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v9 = 0;
    *(uint32_u *)a1 = v9;
    return;
}

void sub_1406d4ca0(struct s_1406d4ca0_0 *a1, struct s_1406d4ca0_1 *a2)
{
    struct s_1406d4ca0_32 *v1, *v4, *v58;
    uint8_t v2;
    struct s_1406d4ca0_33 *v3;
    struct s_1406d4ca0_34 *v5;
    struct s_1413d7dc0_0 *v6;
    struct s_1406d4ca0_35 *v7;
    struct s_1406d4ca0_36 *v8;
    uint16_t v9, v27, v33, v51;
    void *v10, *v19, *v28, *v34, *v43, *v52, *v64, *v68;
    v256_t v11, v12, v16, v20, v21, v22, v23, v24, v26, v35, v36, v40, v44, v45, v46, v47, v48, v50;
    uint64_t v13, v14, v15, v17, v18, v29, v30, v37, v38, v39, v41, v42, v53, v54, v57, v59, v61, v62,
        v66, v67, v72, v73, v75, v76, v77, v78, v79;
    uint128_t v25, v49, v74;
    struct s_1406d4ca0_38 *v31;
    struct s_1406d4ca0_39 *v32;
    struct s_1406d4ca0_40 *v55;
    struct s_1406d4ca0_41 *v56;
    struct s_144ec04e0_0 *v60;
    uint32_t v63, v69, v70, v71;
    uint16_t v65;
    uint64_t local_3c8;
    uint8_t local_3c0;
    uint8_t local_3aa;
    uint8_t local_3a9;
    uint8_t local_3a8[12];
    uint8_t local_398[12];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint128_t local_348;
    uint8_t local_338[24];
    uint8_t local_318[24];
    uint8_t local_2f8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[32];
    uint8_t local_288[96];
    uint8_t local_228[400];

    sub_1406d3230(a1);
    v1 = (struct s_1406d4ca0_32 *)sub_144de7c70(a2->f0x6e0_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x0_64 = 0;
        return;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        a1->f0x0_64 = (uint64_t)v1;
    } else {
        a1->f0x0_64 = 0;
        if (__builtin_expect(!!(v2 != 3), 1)) {
            return;
        }
        v3 = (struct s_1406d4ca0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        if ((v3->f0x10_8 & 0x20) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1406d4ca0_32 *)v3->f0x898_64;
        }
        a1->f0x0_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
        if ((uint8_t)sub_1406d56e0(v1, v4->f0x9c_32) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1406d3be0(v1->f0x9c_32) == 0), 1)) {
                a1->f0x0_64 = 0;
                return;
            }
        }
    }
    v5 = ((struct s_1406d4ca0_34 *)(*(ptr_u *)&g_14abb6490));
    *(uint64_u *)local_398 = 0;
    *(uint32_u *)&local_398[8] = 0;
    v6 = (struct s_1413d7dc0_0 *)v5->f0x28_64;
    v7 = (struct s_1406d4ca0_35 *)sub_1413d7dc0(v6, 0x60791bad);
    if (v7 != NULL) {
        v8 = (struct s_1406d4ca0_36 *)v7->f0x18_64;
        if (v8 != NULL) {
            if ((void *)local_398 != &v8->f0x8_64) {
                v9 = v8->f0x10_16;
                if (v9 != 0) {
                    *(uint16_u *)&local_398[8] = v9;
                    *(uint16_u *)&local_398[10] = v9;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                    v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v12 = v_eq32x8(v11, v11);
                    v13 = (uint64_t)v9 + 0x3fffffffffffffff;
                    v14 = v13 & 0x3fffffffffffffff;
                    v15 = v14 - ((uint32_t)v13 & 7) + 8;
                    v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = ((char *)(v10)) + v17;
                        v17 = v17 + 32;
                        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                        v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
                        v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                        v18 = v18 + 8;
                    } while (v15 != v18);
                    *(ptr_u *)local_398 = v10;
                    v27 = *(uint16_u *)&local_398[8];
                    if (v27 != 0) {
                        v28 = (void *)v8->f0x8_64;
                        v29 = (uint32_t)v27 << 2;
                        v30 = 0;
                        do {
                            *(uint32_u *)(((char *)(v10)) + v30) = *(uint32_u *)(((char *)(v28)) + v30);
                            v30 = v30 + 4;
                        } while (v29 != v30);
                    }
                }
            }
            v6 = ((struct s_1413d7dc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14abb6490 + 40)));
        }
    }
    *(uint64_u *)local_3a8 = 0;
    *(uint32_u *)&local_3a8[8] = 0;
    v31 = (struct s_1406d4ca0_38 *)sub_1413d7dc0(v6, 0xba5eac78);
    if (v31 != NULL) {
        v32 = (struct s_1406d4ca0_39 *)v31->f0x18_64;
        if (v32 != NULL) {
            if (__builtin_expect(!!((void *)local_3a8 != &v32->f0x8_64), 1)) {
                v33 = v32->f0x10_16;
                if (v33 != 0) {
                    *(uint16_u *)&local_3a8[8] = v33;
                    *(uint16_u *)&local_3a8[10] = v33;
                    v34 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                    v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v36 = v_eq32x8(v35, v35);
                    v37 = (uint64_t)v33 + 0x3fffffffffffffff;
                    v38 = v37 & 0x3fffffffffffffff;
                    v39 = v38 - ((uint32_t)v37 & 7) + 8;
                    v40 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v41 = 0;
                    v42 = 0;
                    do {
                        v43 = ((char *)(v34)) + v41;
                        v41 = v41 + 32;
                        v44 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
                        v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 24), (uint128_t)((uint64_t)v43 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v43 + 16), (uint128_t)((uint64_t)v43 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 8), (uint128_t)((uint64_t)v43 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)((uint64_t)v43 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v36);
                        v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                        v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v36);
                        v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
                        v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v34,   v42,   0,   trunc128_256(v50),   0,   extract128_256(v50, 128));
                        v42 = v42 + 8;
                    } while (v39 != v42);
                    *(ptr_u *)local_3a8 = v34;
                    v51 = *(uint16_u *)&local_3a8[8];
                    if (v51 != 0) {
                        v52 = (void *)v32->f0x8_64;
                        v53 = (uint32_t)v51 << 2;
                        v54 = 0;
                        do {
                            *(uint32_u *)(((char *)(v34)) + v54) = *(uint32_u *)(((char *)(v52)) + v54);
                            v54 = v54 + 4;
                        } while (v53 != v54);
                    }
                }
            }
        }
    }
    v55 = (struct s_1406d4ca0_40 *)a2->f0x890_64;
    v56 = (struct s_1406d4ca0_41 *)sub_144e63d10(v55->f0x9c_32);
    if (__builtin_expect(!!(v56 == NULL || (v56->f0xb79_8 & 8) == 0), 1)) {
        v57 = 0;
    } else {
        v57 = ((uint64_t)(sub_1450021b0(v56->f0x688_64)));
    }
    v58 = (struct s_1406d4ca0_32 *)a1->f0x0_64;
    *(uint64_u *)&local_368[24] = v57;
    *(ptr_u *)&local_368[16] = v58;
    local_3a9 = v57 == (uint64_t)v58;
    local_348 = *(uint128_t *)(((char *)((void *)v58)) + 112);
    *(uint128_t *)local_368 = *(uint128_t *)(((char *)((void *)v55)) + 112);
    sub_140edeae0(((struct class_146334668 *)(local_2f8)), v58);
    v59 = sub_144e68010(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    *(uint64_u *)local_388 = 0;
    local_3aa = v59;
    *(uint32_u *)&local_388[8] = 0;
    v60 = (struct s_144ec04e0_0 *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v60 != NULL), 0)) {
        *(uint64_u *)&local_388[24] = 0;
        v61 = 81;
        v62 = 0;
        v63 = 0;
        v64 = NULL;
        do {
            v65 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 248) + (v61 << 1));
            if (v65 == -1) goto continue_b39;
            if ((uint8_t)sub_144ec04e0(v60, (uint32_t)v61) == 0) goto continue_b39;
            if (__builtin_expect(!!((uint16_t)v62 == (uint16_t)v63), 0)) {
                v66 = (uint64_t)(uint16_t)v63 << 2;
                v67 = sub_144d9c140(4, v66 + 64);
                v68 = *(ptr_u *)&local_388[24];
                *(uint64_u *)&local_388[16] = v67;
                if ((uint16_t)v63 != 0) {
                    memcpy(((void *)(*(uint64_u *)&local_388[16])), v68, v66);
                }
                if (v68 != NULL) {
                    sub_144d9c130(((uint64_t)(v68)));
                    v69 = *(uint16_u *)&local_388[8];
                } else {
                    v69 = v63;
                }
                v64 = *(ptr_u *)&local_388[16];
                v70 = (uint32_t)(uint16_t)v63 + 16;
                *(uint16_u *)&local_388[10] = v70;
                *(ptr_u *)local_388 = v64;
                v62 = v69;
                v63 = v70;
            }
            v71 = v62 + 1;
            *(ptr_u *)&local_388[24] = v64;
            *(uint16_u *)&local_388[8] = v71;
            *(uint32_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v62 << 2)) = v65;
            v62 = v71;
        continue_b39:
            v61 = v61 + 1;
        } while (v61 != 95);
    }
    v72 = *(uint64_u *)&local_368[16];
    v73 = *(uint64_u *)&local_368[24];
    local_2b8 = *(uint128_t *)local_368;
    sub_1406d6410(a1, a2, &local_2b8, ((struct class_146334668 *)(local_2f8)), v73 == v72);
    sub_1406d5560(local_228, a2);
    ((struct class_146334660 *)((struct class_146334660 *)local_318))->ctor();
    ((struct class_146334660 *)((struct class_146334660 *)local_338))->ctor();
    *(ptr_u *)local_288 = a1;
    *(ptr_u *)&local_288[8] = local_2f8;
    *(ptr_u *)&local_288[16] = local_318;
    *(ptr_u *)&local_288[24] = local_338;
    *(ptr_u *)&local_288[32] = local_3a8;
    *(ptr_u *)&local_288[48] = &local_3aa;
    *(ptr_u *)&local_288[40] = local_388;
    *(ptr_u *)&local_288[64] = local_398;
    *(ptr_u *)&local_288[56] = &local_3a9;
    *(ptr_u *)&local_288[72] = local_368;
    *(ptr_u *)&local_288[80] = local_228;
    *(ptr_u *)&local_288[88] = &local_348;
    *(ptr_u *)local_2a8 = local_288;
    *(ptr_u *)&local_2a8[8] = (void *)sub_1406d58c0;
    *(ptr_u *)&local_2a8[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
    sub_1406d57a0(((struct s_140005d90_32 *)(*(uint64_u *)&local_2f8[8])), ((struct s_140007b80_0 *)(local_2a8)));
    if (*(uint64_u *)&local_318[8] == 0 || *(uint64_u *)&local_318[16] == 0) {
        if (*(uint64_u *)&local_338[8] == 0 || *(uint64_u *)&local_338[16] == 0) goto L_1406d5438;
        v74 = *(uint128_t *)local_368;
        local_3c8 = (uint64_t)local_228;
        local_3c0 = 0;
        v75 = (uint64_t)local_2d8;
        v76 = (uint64_t)local_338;
    } else {
        v74 = *(uint128_t *)local_368;
        local_3c8 = (uint64_t)local_228;
        local_3c0 = 0;
        v75 = (uint64_t)local_2c8;
        v76 = (uint64_t)local_318;
    }
    *(uint128_t *)v75 = v74;
    sub_1406d5de0(a1, ((struct s_1404184a0_37 *)(v76)), 3.4028235e38f, ((void *)(v75)), local_3c8, local_3c0);
L_1406d5438:
    qsort(((char *)((void *)a1)) + 48, (int64_t)(int32_t)a1->f0x630_32, 48, sub_1437aefa0);
    if (*(uint16_u *)&local_388[10] != 0) {
        v77 = *(uint64_u *)local_388;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
    }
    if (*(uint16_u *)&local_3a8[10] != 0) {
        v78 = *(uint64_u *)local_3a8;
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
    }
    if (*(uint16_u *)&local_398[10] == 0) {
        return;
    }
    v79 = *(uint64_u *)local_398;
    if (v79 == 0) {
        return;
    }
    sub_144d9c130(v79);
    return;
}

int8_t sub_1406d5540(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1407dec90(((uint64_t)(a1)), a2, a3)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 255;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}

void *sub_1406d5560(void *a1, void *a2)
{
    sub_1406d5590(((struct s_1406d5590_0 *)(((char *)(a1)) + 16)));
    sub_1400f2130(a1, a2);
    return a1;
}

struct s_1406d5590_0 *sub_1406d5590(struct s_1406d5590_0 *a1)
{
    sub_14065fe90(a1);
    sub_1406d56a0(((char *)((void *)a1)) + 8);
    a1->f0x10_16 = 25;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x100_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_32 = 0x1ffff;
    a1->f0x164_64 = 0;
    a1->f0x16c_16 = 255;
    a1->f0x16e_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0x170_8 = a1->f0x170_8 & 0xfc;
    a1->f0x10_16 = 25;
    a1->f0x108_64 = 0xffffffff;
    a1->f0xf4_32 = 0;
    a1->f0xfc_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x104_32 = 0x1ffff;
    return a1;
}

void *sub_1406d56a0(void *a1)
{
    *(uint16_u *)a1 = 0xffff;
    return a1;
}

void sub_1406d56b0(struct s_1406d56b0_0 *a1, struct s_1406d48b0_2 *a2)
{
    if (a1 == NULL) {
        sub_1406d48b0(0, 0, a2); return;
    }
    sub_1406d48b0(((struct s_1406d45e0_37 *)(a1->f0x28_64)), (a1->f0x11c8_8 & 0x40) >> 6, a2); return;
}

int8_t sub_1406d56e0(void *a1, uint32_t a2)
{
    struct s_140394a80_0 *v1;
    struct s_1406d56e0_32 *v2;

    v1 = (struct s_140394a80_0 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = (struct s_1406d56e0_32 *)sub_140394a60(v1, a1);
        if (v2 != NULL) {
            return (v2->f0x34_8 & 0x40) >> 6;
        }
    }
    return 0;
}

void sub_1406d5720(void *a1, uint32_t a2, void *a3)
{
    struct s_14537e3a0_0 *v1;

    v1 = (struct s_14537e3a0_0 *)sub_144eda700(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_143c8bab0(v1, a1, ((uint64_t)(a3))); return;
}

uint64_t sub_1406d5760(void *a1, uint32_t a2)
{
    struct s_1406d5760_32 *v1;

    v1 = (struct s_1406d5760_32 *)sub_144eda700(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x88_32, a1)));
}

void sub_1406d57a0(struct s_1406d57a0_0 *a1, struct s_1406d57a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v15;
    void *v2, *v9, *v13;
    uint64_t v6, v7, v8, v10, v11, v12, v14;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1680;
    v7 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = ((char *)(v2)) + 8;
    v10 = v7 + 16;
    do {
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        v13 = ((char *)(v9)) + v10;
        if (v11 == 0) {
            v14 = ((fn_t)v12)(v13);
        } else {
            v14 = ((fn_t)v12)(v11, v13);
        }
        if ((uint8_t)v14 == 0) {
            return;
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b14;
        }
        v15 = v4 + 1;
        for (;;) {
            if (v15 >= v3) {
                if (__builtin_expect(!!(v15 == v3), 1)) {
                    v15 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 1680 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b14:
        v10 = (uint64_t)(v15 >> 4) * 1680 + (v15 & 0xf) * 104 + 16;
        v4 = v15;
    } while (v10 != v8);
    return;
}

int8_t sub_1406d58c0(struct s_1406d58c0_0 *a1, struct s_1406d58c0_1 *a2)
{
    struct s_1406d58c0_32 *v1;
    uint128_t v2, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52;
    struct s_1406d58c0_33 *v3;
    void *v4, *v5, *v8, *v11, *v12, *v16, *v19, *v20, *v23, *v31, *v36;
    uint32_t v6, v10, v13, v14, v18, v25, v27, v38, v54;
    struct s_1406d58c0_34 *v7, *v15;
    struct s_1406d58c0_35 *v9;
    struct s_1406d58c0_36 *v17;
    struct s_1406d58c0_37 *v21;
    uint16_t v22, v30, v35;
    uint64_t v24, v26, v28, v32, v33, v37, v39, v41, v51, v53;
    struct s_1406d58c0_38 *v29;
    struct s_1406d58c0_39 *v34;
    uint64_t local_138;
    uint8_t local_130;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1406d58c0_32 *)a1->f0x0_64;
    v2 = sub_1406d5cb0(((struct s_1400016d0_33 *)(v1->f0x0_64)), a2->f0x0_32, ((struct s_140014c20_0 *)(a2->f0x10_64)));
    v3 = (struct s_1406d58c0_33 *)a2->f0x10_64;
    if (v3->f0x1c_32 == 0) {
        return 1;
    }
    v4 = ((char *)((void *)a1)) + 24;
    v5 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > 0.0f)), 1)) {
        v6 = 0;
        for (;;) {
            if (v6 > 31 || !((a2->f0x18_32 >> (v6 & 0x1f)) & 1)) goto continue_b10;
            v7 = (struct s_1406d58c0_34 *)a1->f0x8_64;
            v8 = (void *)sub_1452c83e0(a2, v6);
            sub_1452c84d0(v7->f0x10_64, ((struct s_1400262f0_0 *)(v7->f0x18_64)), ((struct class_146334660 *)(local_128)), v8);
            v9 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            v10 = v9->f0x0_32;
            if (v10 == 0x15f74ca4) {
                v11 = v4;
                sub_145105fd0(((struct s_1404184a0_37 *)(*(uint64_u *)v11)), ((struct s_1404184a0_37 *)(local_128)));
                v9 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            } else if (v10 == 0x3734a143) {
                v12 = v5;
                sub_145105fd0(((struct s_1404184a0_37 *)(*(uint64_u *)v12)), ((struct s_1404184a0_37 *)(local_128)));
                v9 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            }
            if (v9->f0x70_32 != 0) {
                sub_1452c8410(((struct s_1404184a0_37 *)(local_128)));
            }
            v3 = (struct s_1406d58c0_33 *)a2->f0x10_64;
        continue_b10:
            v13 = v6 + 1;
            if (v13 >= v3->f0x1c_32) {
                return 1;
            }
            v6 = v13;
        }
    }
    v14 = 0;
    for (;;) {
        if (v14 <= 31 && (a2->f0x18_32 >> (v14 & 0x1f)) & 1) {
            v15 = (struct s_1406d58c0_34 *)a1->f0x8_64;
            v16 = (void *)sub_1452c83e0(a2, v14);
            sub_1452c84d0(v15->f0x10_64, ((struct s_1400262f0_0 *)(v15->f0x18_64)), ((struct class_146334660 *)(local_128)), v16);
            v17 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            v18 = v17->f0x0_32;
            if (v18 == 0x3734a143) {
                v19 = v5;
                sub_145105fd0(((struct s_1404184a0_37 *)(*(uint64_u *)v19)), ((struct s_1404184a0_37 *)(local_128)));
                v17 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            } else if (v18 == 0x15f74ca4) {
                v20 = v4;
                sub_145105fd0(((struct s_1404184a0_37 *)(*(uint64_u *)v20)), ((struct s_1404184a0_37 *)(local_128)));
                v17 = ((struct s_1406d58c0_35 *)(*(ptr_u *)&local_128[8]));
            }
            if (v17->f0x70_32 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_128))) == 0), 1)) {
                    v21 = (struct s_1406d58c0_37 *)a1->f0x20_64;
                    v22 = v21->f0x8_16;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        v15 = (struct s_1406d58c0_34 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
                    } else {
                        v23 = (void *)v21->f0x0_64;
                        v25 = *(uint32_u *)*(uint64_u *)&local_128[8];
                        v24 = ((uint64_t)v22 << 2) - 4;
                        v26 = 0;
                        for (;;) {
                            v27 = *(uint32_u *)(((char *)(v23)) + v26);
                            v15 = (struct s_1406d58c0_34 *)(((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v27 != v25));
                            if (v27 == v25) break;
                            if (v24 != v26) {
                                v26 = v26 + 4;
                            } else {
                                break;
                            }
                        }
                    }
                    v28 = sub_1452c8460(((struct s_1404184a0_37 *)(local_128)));
                    v29 = (struct s_1406d58c0_38 *)a1->f0x28_64;
                    v30 = v29->f0x8_16;
                    if (v30 != 0) {
                        v31 = (void *)v29->f0x0_64;
                        v32 = (uint32_t)v30 << 2;
                        v33 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v31)) + v33) == (uint32_t)v28) goto L_b31;
                            v33 = v33 + 4;
                        } while (v32 != v33);
                    }
                    if ((*(uint8_t *)a1->f0x30_64 | (uint8_t)(uint64_t)v15) == 1) {
                        if (__builtin_expect(!!(*(uint8_t *)a1->f0x38_64 == 1), 0)) {
                            if ((uint8_t)(uint64_t)v15 != 0) {
                                v34 = (struct s_1406d58c0_39 *)a1->f0x40_64;
                                v35 = v34->f0x8_16;
                                if (v35 == 0) goto L_b31;
                                v36 = (void *)v34->f0x0_64;
                                v37 = (uint32_t)v35 << 2;
                                v38 = *(uint32_u *)*(uint64_u *)&local_128[8];
                                v39 = 0;
                                while (*(uint32_u *)(((char *)(v36)) + v39) != v38) {
                                    v39 = v39 + 4;
                                    if (v37 == v39) goto L_b31;
                                }
                            }
                            v40 = *(uint128_t *)a1->f0x48_64;
                            local_138 = a1->f0x50_64;
                            local_130 = 0;
                            local_d8 = v40;
                            v41 = (uint64_t)&local_d8;
                            sub_1406d5de0(v1, ((struct s_1404184a0_37 *)(local_128)), v2, ((void *)(v41)), local_138, local_130);
                        } else if ((uint8_t)(uint64_t)v15 != 0) {
                            sub_14053fbe0(((struct s_1404184a0_37 *)(local_128)), local_c8);
                            v42 = *(uint128_t *)&local_c8[48];
                            v43 = *(uint128_t *)a1->f0x58_64;
                            v44 = *(uint128_t *)a1->f0x48_64;
                            *(uint128_t *)&local_128[48] = v_sub16x8(v44, v43);
                            v45 = v_shuffle32x4(v_fsub32x4(v44, v43), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
                            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_128[32] = v_sub16x8(v42, v43);
                            v47 = v_shuffle32x4(v_fsub32x4(v42, v43), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v49 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v47), (uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v45)), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.0f), 1)) {
                                v51 = sub_1406d6010(v1, ((struct s_1404184a0_37 *)(local_128)), a2, ((struct class_146334668 *)(a1->f0x8_64)));
                                v52 = *(uint128_t *)a1->f0x48_64;
                                local_138 = a1->f0x50_64;
                                local_130 = v51;
                                local_e8 = v52;
                                v53 = (uint64_t)&local_e8;
                                sub_1406d5de0(v1, ((struct s_1404184a0_37 *)(local_128)), v2, ((void *)(v53)), local_138, local_130);
                            }
                        }
                    }
                }
            }
        L_b31:
            v3 = (struct s_1406d58c0_33 *)a2->f0x10_64;
        }
        v54 = v14 + 1;
        if (v54 >= v3->f0x1c_32) break;
        v14 = v54;
    }
    return 1;
}

float sub_1406d5cb0(struct s_1406d5cb0_0 *a1, uint32_t a2, struct s_1406d5cb0_2 *a3)
{
    struct s_1406d5cb0_32 *v1;
    struct s_1406d5cb0_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint64_t v6, v8;
    float v7;
    uint8_t local_58[48];

    v1 = (struct s_1406d5cb0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return as_f32(a3->f0x8_32);
    }
    v2 = (struct s_1406d5cb0_33 *)sub_1414498f0(v1->f0x14c_32, ((void *)(v1->f0x150_64)), a2);
    if (v2 == NULL) {
        return as_f32(a3->f0x8_32);
    }
    v3 = *(uint32_u *)v2->f0x0_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_58)), &g_14a020cb0, a1, v3);
    v4 = *(uint8_t *)sub_14502f880(&g_149e483b0, ((struct s_140252dd0_1 *)(local_58)));
    v5 = *(uint8_t *)sub_14502f880(&g_149e483d0, ((struct s_140252dd0_1 *)(local_58)));
    v6 = ((uint64_t)(sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_58)))));
    if (__builtin_expect(!!(v4 == 1 && v5 == 0), 0)) {
        v7 = *(float_u *)v6;
        if (0.0f > v7 || (v7 >= 1.0f && v2->f0x10_f32 >= v7 + -1.0f)) {
            return 3.4028235e38f;
        }
    }
    v8 = v2->f0x8_64;
    if (v8 == 0) {
        v8 = *(uint64_u *)(v2->f0x0_64 + 16) + 8;
    }
    return *(float_u *)v8 - v2->f0x10_f32;
}

void sub_1406d5de0(struct s_1406d5de0_0 *a1, struct s_1406d5de0_1 *a2, float a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    void *v2, *v27;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v25, v26;
    int32_t v23;
    uint8_t v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a5;
    local_98 = *(uint128_t *)a4;
    v3 = *(uint32_u *)a2->f0x8_64;
    sub_140edeb40(&local_88, &local_98, ((void *)(v1)), a2, 1, ((uint64_t)(v2)));
    v4 = local_88;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2 + 2192) + 156)) != 0), 0)) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v6 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)(((char *)((void *)a1)) + 16));
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v4);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v5);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v10), v6), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rcpps(v13);
        v17 = v_fsub32x4(v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10), v8);
        v18 = v_fmul32x4(v17, v17);
    } else {
        v19 = *(uint128_t *)a4;
        local_a8 = v_sub16x8(v19, v4);
        v20 = v_shuffle32x4(v_fsub32x4(v19, v4), local_a8, 0, 1, 2, 7);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        v18 = v_fmul32x4(v22, v22);
    }
    v23 = a1->f0x630_32;
    if (v23 != 32) {
        v24 = a6;
        v25 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
        a1->f0x630_32 = v23 + 1;
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = ((char *)((void *)a1)) + (int64_t)v23 * 48;
        *(uint32_u *)(((char *)(v27)) + 48) = v3;
        *(uint32_u *)(((char *)(v27)) + 52) = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        *(float_u *)(((char *)(v27)) + 56) = a3;
        *(uint128_t *)(((char *)(v27)) + 64) = v4;
        *(uint8_t *)(((char *)(v27)) + 80) = v24;
    }
    return;
}

int32_t sub_1406d6010(void *a1, struct s_1406d6010_1 *a2, struct s_1406d6010_2 *a3, struct s_140252ef0_0 *a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v13, v16, v21;
    uint32_t v3, v6, v10, v11, v12, v14, v15, v17, v19;
    struct s_1406d6010_33 *v4;
    struct s_1406d6010_32 *v5;
    struct s_1406d6010_34 *v7;
    struct s_1406d6010_35 *v8;
    struct s_1450467f0_0 *v9;
    struct s_1406d6010_36 *v18;
    struct s_1406d6010_37 *v20;
    struct s_1406d6010_38 *v22;
    uint8_t local_c8[24];
    uint8_t local_a8[48];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = sub_1406d62e0(a2);
    v2 = sub_141563ca0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), (uint16_t)v1);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v3;
    }
    v4 = (struct s_1406d6010_33 *)a2->f0x8_64;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v6 = v5->f0x9c_32;
    if (v4->f0x80_8 == 1) {
        v7 = (struct s_1406d6010_34 *)sub_14515d910(v6);
        if (v7 != NULL) {
            v8 = (struct s_1406d6010_35 *)sub_1400bc200(v7->f0x94_32, ((void *)(v7->f0x98_64)), v4->f0x4_32);
            if (v8 != NULL) {
                if (!(1.0f > v8->f0x12d0_f32)) {
                    return v3;
                }
            }
        }
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_c8))->ctor();
    v9 = (struct s_1450467f0_0 *)sub_144db7b80(v6);
    if (v9 != NULL) {
        v10 = a3->f0x0_32;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[16] = 0;
        *(uint128_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_a8)), &g_14a020cb0, v5, v10);
        v11 = *(uint32_u *)sub_140252dd0(&g_149e48790, ((struct s_140252dd0_1 *)(local_a8)));
        if (v11 != 0) {
            sub_1450467f0(v9, ((struct class_146334668 *)(local_78)));
            sub_140252ef0(((struct class_146334668 *)(local_78)), ((uint64_t)(local_58)), v11);
            sub_145105fd0(((struct s_1404184a0_37 *)(local_c8)), ((struct s_1404184a0_37 *)(local_58)));
        }
        if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
            v12 = *(uint32_u *)sub_140252dd0(&g_149e48798, ((struct s_140252dd0_1 *)(local_a8)));
            if (v12 != 0) {
                sub_1450467f0(v9, ((struct class_146334668 *)(local_78)));
                sub_140252ef0(((struct class_146334668 *)(local_78)), ((uint64_t)(local_58)), v12);
                v13 = (uint64_t)local_58;
                sub_145105fd0(((struct s_1404184a0_37 *)(local_c8)), ((struct s_1404184a0_37 *)(v13)));
            }
        }
    } else {
        v14 = *(uint32_u *)sub_1406d6370(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48790)), ((void *)(a3->f0x8_64)), ((void *)(a3->f0x10_64)));
        if (v14 != 0) {
            sub_140252ef0(a4, ((uint64_t)(local_a8)), v14);
            sub_145105fd0(((struct s_1404184a0_37 *)(local_c8)), ((struct s_1404184a0_37 *)(local_a8)));
        }
        if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
            v15 = *(uint32_u *)sub_1406d6370(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48798)), ((void *)(a3->f0x8_64)), ((void *)(a3->f0x10_64)));
            if (v15 != 0) {
                sub_140252ef0(a4, ((uint64_t)(local_a8)), v15);
                v16 = (uint64_t)local_a8;
                sub_145105fd0(((struct s_1404184a0_37 *)(local_c8)), ((struct s_1404184a0_37 *)(v16)));
            }
        }
    }
    if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
        return 0;
    }
    v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v18 = (struct s_1406d6010_36 *)sub_144eb3780(v17);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0xf4c_32;
    if (v19 == 7) {
        return 1;
    }
    if (v19 == 11) {
        v20 = (struct s_1406d6010_37 *)sub_144f1bf10(v17);
        if (v20 != NULL) {
            v21 = sub_1452c8460(((struct s_1404184a0_37 *)(local_c8)));
            v22 = (struct s_1406d6010_38 *)sub_144ed5cb0(v20->f0x24_32, ((void *)(v20->f0x30_64)), (uint32_t)v21);
            if (v22 != NULL) {
                return (uint32_t)(v22->f0x40_32 == 7);
            }
        }
    }
    return 0;
}

int16_t sub_1406d62e0(struct s_1452c8550_0 *a1)
{
    uint16_t local_8a;
    uint8_t local_88[128];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_88[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(a1, local_88, &local_8a, 0);
    return local_8a;
}

void *sub_1406d6370(struct s_1406d6370_0 *a1, void *a2, void *a3)
{
    void *v1, *v10;
    uint64_t v2, v4, v9;
    int32_t v3, v6, v7, v8;
    uint8_t v5;

    v1 = ((char *)((void *)a1)) + 20;
    if (a1->f0x8_32 == 0x8451f94f) {
        return v1;
    }
    if (a3 == NULL) {
        if (__builtin_expect(!!(a1->f0xc_32 == 1), 0)) {
            v2 = 0;
            goto L_b8;
        }
        v3 = a1->f0x24_32;
        v4 = (uint64_t)a2 + ((uint64_t)(v3 >> 5) << 2) + 136;
        v5 = v3 & 0x1f;
        v6 = 0;
        v2 = 0;
    } else {
        v2 = *(uint32_u *)a3;
        if (a1->f0xc_32 == 1) goto L_b8;
        v7 = a1->f0x24_32;
        v8 = v7 & 0x1f;
        v9 = v7 >> 5 << 2;
        v4 = (uint64_t)a2 + v9 + 136;
        v5 = v8;
        v6 = lshr32(*(uint32_u *)(((char *)(a3)) + v9 + 112), (uint8_t)v8) & 1;
    }
    if ((((*(uint32_u *)v4 >> (v5 & 0x1f)) & 1) | v6) == 0) {
        return v1;
    }
L_b8:
    v10 = (void *)sub_144fb4770(((struct s_144dd4ec0_0 *)(((char *)(a2)) + 88)), a1, v2);
    if (v10 != NULL) {
        return v10;
    }
    return v1;
}

void sub_1406d6410(void *a1, struct s_1406d6410_1 *a2, void *a3, struct s_140252ef0_0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v21, v39, v47, v81;
    void *v3, *v5, *v20, *v22;
    struct s_1406d6410_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v27, v28, v29, v30, v33, v34, v35, v36, v40,
        v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v79, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102, v103,
        v104;
    uint32_t v12, v19, v95;
    struct s_1406d6410_34 *v18;
    struct s_1406d6410_35 *v23;
    struct s_1406d6410_37 *v24;
    uint16_t v25, v26, v37, v38, v80;
    struct s_1406d6410_38 *v31;
    struct s_1406d6410_40 *v32;
    struct s_1406d6410_41 *v75;
    struct s_1406d6410_43 *v78;
    float v94;
    uint8_t local_180[6];
    uint8_t local_178[96];
    uint8_t local_118[16];
    uint8_t local_108[24];
    uint128_t local_e8;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a2->f0x890_64 + 156)) == 0) {
        return;
    }
    v1 = a5;
    v2 = ((uint64_t)(sub_145073c10()));
    v3 = ((char *)(a1)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)(v2 + 400);
    v4 = ((uint64_t)(sub_145073c10()));
    v5 = ((char *)(a1)) + 32;
    *(uint128_t *)v5 = *(uint128_t *)(v4 + 432);
    if (v1 != 0) {
        *(uint128_t *)v3 = *(uint128_u *)(a2->f0x890_64 + 96) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v5 = *(uint128_t *)a3;
    }
    v6 = (struct s_1406d6410_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2->f0x890_64)), 1);
    if (v6 == NULL) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_108, v6->f0x2b58_16, v6->f0x2b5a_8);
    v12 = *(uint32_u *)&g_14a9b3f50;
    v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_108))))), v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_178, v6->f0x2b54_16, v6->f0x2b56_8);
    v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), v12);
    v15 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 1, 5), v14, 0, 1, -1, 4);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.25f)), 0)) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    *(uint128_t *)&local_178[48] = v14;
    sub_140252ef0(a4, ((uint64_t)(local_108)), 0x15f74ca4);
    if (*(uint64_u *)&local_108[8] == 0 || *(uint64_u *)&local_108[16] == 0) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    sub_141fc6d50(((struct s_1404184a0_37 *)(local_108)), ((struct s_1402c5990_0 *)(local_180)));
    v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v19 = *(uint32_u *)local_180;
    v20 = (void *)v18->f0x28_64;
    v21 = (uint32_t)(uint16_t)v19 << 4;
    v22 = ((char *)(v20)) + v21;
    if (*(uint16_u *)(((char *)(v22)) + 8) != (uint16_t)(v19 >> 16)) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    v23 = ((struct s_1406d6410_35 *)(*(ptr_u *)v22));
    if (v23 == NULL) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    v24 = ((struct s_140039400_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
    if (v24 == NULL) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    if (v24->f0x10_8 == 6) {
        v25 = *(uint16_u *)&local_180[4];
        if (__builtin_expect(!!(v25 != 0xfffe), 1)) {
            v26 = (uint16_t)sub_1403dc2f0(v23, v25);
            if (v26 == 0xffff || v26 >= v24->f0x9a_16) {
                v7 = *(uint128_t *)v3;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
                return;
            }
            if (*(uint64_u *)(v24->f0x70_64 + ((uint64_t)v26 << 3)) == 0) {
                v7 = *(uint128_t *)v3;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
                return;
            }
            v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v20 = (void *)v18->f0x28_64;
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v20)) + v21 + 8) != (uint16_t)(v19 >> 16)), 1)) {
                v27 = 0x3f800000;
                v28 = u128(0x3f800000, 0x0);
                v29 = 0x3f80000000000000;
                v30 = 0;
                goto L_b23;
            }
        }
    }
    v31 = ((struct s_1406d6410_38 *)(*(ptr_u *)(((char *)(v20)) + v21)));
    if (v31 != NULL) {
        v32 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
        if (v32 == NULL) {
            v33 = 0;
            v34 = 0x3f800000;
            v35 = 0x3f80000000000000;
            v36 = u128(0x3f800000, 0x0);
        } else if (v32->f0x10_8 != 6) {
            v33 = 0;
            v34 = 0x3f800000;
            v35 = 0x3f80000000000000;
            v36 = u128(0x3f800000, 0x0);
        } else {
            v37 = *(uint16_u *)&local_180[4];
            if (__builtin_expect(!!(v37 != 0xfffe), 0)) {
                v38 = (uint16_t)sub_1403dc2f0(v31, v37);
                if (v38 != 0xffff) {
                    if (v38 >= v32->f0x9a_16) {
                        v33 = 0;
                        v34 = 0x3f800000;
                        v35 = 0x3f80000000000000;
                        v36 = u128(0x3f800000, 0x0);
                    } else {
                        v39 = v32->f0x78_64 + ((uint32_t)v38 << 6);
                        v33 = *(uint128_t *)(v39 + 48);
                        v34 = *(uint128_t *)v39;
                        v35 = *(uint128_t *)(v39 + 16);
                        v36 = *(uint128_t *)(v39 + 32);
                    }
                } else {
                    v33 = 0;
                    v34 = 0x3f800000;
                    v35 = 0x3f80000000000000;
                    v36 = u128(0x3f800000, 0x0);
                }
            } else {
                v33 = 0;
                v34 = 0x3f800000;
                v35 = 0x3f80000000000000;
                v36 = u128(0x3f800000, 0x0);
            }
        }
        *(uint128_t *)&local_178[32] = v33;
        v40 = *(uint128_t *)(((char *)((void *)v31)) + 128);
        v41 = *(uint128_t *)(((char *)((void *)v31)) + 80);
        v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v40);
        v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
        v46 = v_fround_rtz32x4(v_fmul32x4(v43, v45));
        v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = ((uint128_t)v47 << 64) | v47;
        *(uint128_t *)&local_178[16] = v48;
        v49 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v48, 0, 1, 2, 4);
        v50 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 96), 4, 5, 6, 3);
        v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        v56 = rcpps(v55);
        v57 = v_select32x4(v_fcmp_oeq32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
        v58 = v_fmul32x4(v57, v34);
        v59 = v_fmul32x4(v57, v35);
        v60 = v_fmul32x4(v57, v36);
        v61 = (uint32_t)v58;
        v62 = (uint32_t)v59;
        v63 = (uint32_t)v60;
        v64 = *(uint128_t *)&local_178[32];
        v65 = (uint32_t)v64;
        v66 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 112), 4, 5, 6, 3);
        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v49)));
        v68 = v_shuffle32x4(v67, (uint128_t)*(uint32_u *)&local_178[16], 0, 1, 2, 4);
        v69 = v_fround_rtz32x4(v_fmul32x4(v68, v45));
        v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        v27 = v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41)));
        v28 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v49), 0, 1, 2, 7);
    } else {
        v27 = 0x3f800000;
        v28 = u128(0x3f800000, 0x0);
        v29 = 0x3f80000000000000;
        v30 = 0;
    }
L_b23:
    *(uint128_t *)local_178 = 0;
    *(uint128_t *)local_118 = 0;
    v71 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v72 = *(uint128_t *)a3;
    *(uint128_t *)&local_178[80] = v_sub16x8(v72, v30);
    v73 = v_shuffle32x4(v_fsub32x4(v72, v30), *(uint128_u *)&local_178[80], 0, 1, 2, 7);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = ((struct s_1406d6410_41 *)(*(ptr_u *)(v18->f0x28_64 + v21)));
    v76 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73);
    v77 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v78 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
    v79 = (uint32_t)v76;
    if (v78->f0x10_8 == 6) {
        v80 = *(uint16_u *)&local_180[4];
        if (v80 != 0xfffe) {
            v81 = ((uint64_t)(sub_1403dc2f0(v75, v80)));
            v78 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v78->f0x70_64 + ((uint64_t)(uint16_t)v81 << 3))));
        }
    }
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v77, v71, 2, 6, 3, 7), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v77, v71, 0, 4, 1, 5))));
    VCALL(v78, 21)(v78, &local_e8, local_118, local_178);
    v82 = *(uint32_u *)local_118;
    v83 = *(uint32_u *)&local_118[4];
    v84 = *(uint32_u *)&local_118[8];
    v85 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v28, v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v29, v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v27, v30)));
    v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v87 = v_shuffle32x4(v85, v30, 0, 1, 2, 7);
    v88 = v_fround_rtz32x4(v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86)));
    v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
    v90 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v30, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), 0, 1, 2, 7);
    v91 = *(uint128_t *)a3;
    *(uint128_t *)&local_178[64] = v_sub16x8(v91, v90);
    v92 = v_shuffle32x4(v_fsub32x4(v91, v90), *(uint128_u *)&local_178[64], 0, 1, 2, 7);
    v93 = atan2f(*(uint128_u *)&local_178[48] ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v94 = *(float_u *)&g_14a951450;
    v95 = (uint32_t)sub_1458d15f0(sub_1458d1660(v94, v94 + as_f32((uint32_t)v93)));
    if (v95 > 5) {
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    }
    v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v92);
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fmul32x4(v97, rsqrtps(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))));
    v101 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 4, 7), 0x3f800000));
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    switch ((uint64_t)v95) {
    case 0:
        v104 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
        break;
    case 1:
        v104 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
        break;
    case 2: case 3:
        v7 = *(uint128_t *)v3;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        return;
    case 4:
        v104 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
        break;
    case 5:
        v104 = u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd);
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)v3 = v_fmuladd32x4(v_fmul32x4(v101, rsqrtps(v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)))), v104, *(uint128_u *)v3);
    v7 = *(uint128_t *)v3;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    return;
}
