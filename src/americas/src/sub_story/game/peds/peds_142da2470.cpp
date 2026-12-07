#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/network/network_14025d090.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_141221000.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/scene/scene_1416701e0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/control/control_1417eb000.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/vfx/vfx_14194ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d564a0.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c88570.h"
#include "americas/src/sub_story/game/physics/physics_142c885e0.h"
#include "americas/src/sub_story/game/physics/physics_142c88650.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/physics/physics_142c8c440.h"
#include "americas/src/sub_story/game/peds/peds_142d756a0.h"
#include "americas/src/sub_story/game/peds/peds_142da1f80.h"
#include "americas/src/sub_story/game/peds/peds_142da2150.h"
#include "americas/src/sub_story/game/peds/peds_142da2210.h"
#include "americas/src/sub_story/game/peds/peds_142da2380.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/task/ai_143707560.h"
#include "americas/src/sub_story/game/control/control_143e816b0.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144322ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/peds/peds_14433a400.h"
#include "americas/src/sub_story/game/stats/stats_14433bdc0.h"
#include "americas/src/sub_story/game/stats/stats_14433be70.h"
#include "americas/src/sub_story/game/stats/stats_14433bf70.h"
#include "americas/src/sub_story/game/stats/stats_14433c1b0.h"
#include "americas/src/sub_story/game/stats/stats_14433c7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"

void sub_142da2470(struct s_142da2470_0 *a1)
{
    sub_142da2480(a1, a1->f0x58_32); return;
}

void sub_142da2480(struct s_142da2480_0 *a1, uint32_t a2)
{
    struct s_142da2480_32 *v1;

    if (a1->f0x58_32 != a2) {
        a1->f0x58_32 = a2;
    }
    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
    a1->f0x60_64 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, a2)));
    return;
}

void sub_142da24c0(struct s_142da24c0_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    uint128_t v1;
    void *v2, *v3;
    uint32_t v4, v7, v8, v10, v14, v15;
    uint64_t v5, v9, v11, v12;
    struct s_142da24c0_32 *v6;
    struct s_142da24c0_33 *v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    if (a2 == NULL) {
        v2 = ((char *)((void *)a1)) + 128;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_38);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, local_38)) & 7) == 0) {
                return;
            }
        }
        local_48 = v1;
        sub_145338810(((struct s_1401013c0_1 *)(v2)), &local_48);
    } else {
        v3 = ((char *)((void *)a1)) + 128;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0) {
                sub_145224ba0(((struct s_1401013c0_1 *)(v3)), a2, 0); return;
            }
            v4 = a1->f0xa8_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
                    if (v9 == (uint64_t)a2) {
                        return;
                    }
                    sub_145224ba0(((struct s_1401013c0_1 *)(v3)), a2, 0); return;
                }
            }
            v9 = 0;
            if (v9 == (uint64_t)a2) {
                return;
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(v3)), a2, 0); return;
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
            v10 = a1->f0xa8_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (__builtin_expect(!!(v11 == 0x1ffff), 0)) {
                v12 = 0;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                    v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
                }
            }
            if (v12 == (uint64_t)a2) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_38);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, local_38)) & 7) == 0) {
                    return;
                }
            }
        }
        local_48 = v1;
        sub_14096b6e0(((struct s_1400ff690_0 *)(v3)), a2, &local_48, 0);
    }
    return;
}

void sub_142da26c0(struct s_142da26c0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x44_64 = 0xbf800000bf800000;
    a1->f0x4c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0xbf800000bf800000;
    return;
}

struct s_142da2700_0 *sub_142da2700(struct s_142da2700_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0xbf800000bf800000;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0xffffffff;
    return a1;
}

int32_t sub_142da2750(struct s_142da2750_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0xbf800000;
    a1->f0x10_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0xbf800000bf800000;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0xffffffff;
    return 0;
}

void sub_142da27a0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 2;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf7;
    v2 = ((char *)(a1)) + 5;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 3;
    *(uint64_u *)(((char *)(a1)) + 40) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(a1)) + 48) = 0xbf800000bf800000;
    return;
}

void sub_142da27c0(struct s_142da27c0_0 *a1)
{
    a1->f0x5_8 = a1->f0x5_8 | 8;
    return;
}

void sub_142da27d0(struct s_142da27d0_0 *a1)
{
    a1->f0x5_8 = a1->f0x5_8 & 0xf7;
    return;
}

int8_t sub_142da27e0(struct s_142da27e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v23, *v39, *v45, *v46;
    struct s_142da27e0_32 *v2;
    float v3, v18, v40, v41, v42, v43;
    struct s_142da27e0_33 *v4;
    uint32_t v5, v6, v9, v10, v12, v16, v19, v20, v25, v26, v27, v31, v32, v34, v44;
    uint64_t v7, v8, v11, v14, v21, v22, v24, v29, v35, v36;
    struct s_142da27e0_34 *v13;
    bool v15, v30;
    struct s_142da27e0_35 *v17;
    struct s_142da27e0_36 *v28;
    struct s_142da27e0_37 *v33;
    int64_t v37, v38;
    uint8_t v47;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0xbf800000;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_142da27e0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = a1->f0x10_f32;
    if (__builtin_expect(!!(0.0f > v3), 0)) {
        return 0;
    }
    v4 = (struct s_142da27e0_33 *)v2->f0x40_64;
    local_a8 = (uint64_t)a3;
    local_a0 = (uint64_t)a4;
    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
    *(ptr_u *)local_98 = v4;
    *(uint64_u *)&local_98[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_98[48] = a2;
    *(uint64_u *)&local_98[24] = 0;
    v5 = v4->f0x1c_32;
    *(uint64_u *)&local_98[8] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    v6 = v5 & 0x7fffffff;
    if (v6 == 0) {
        return 0;
    }
    *(uint64_u *)&local_98[56] = v6;
    v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        if ((v12 & v9) == 0) {
            v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
            v14 = v13->f0x20_64;
            v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_98)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
            if (v15) {
                v16 = v12;
            } else {
                v16 = 0;
            }
            if (v15) break;
            v9 = v9 | v12;
            v10 = v10 | v16;
        } else if ((v12 & v10) != 0) break;
        v11 = v11 + 80;
        if (v7 == v11) {
            v8 = *(uint64_u *)&local_98[56];
            break;
        }
        v8 = v8 + 1;
    }
    v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
    v18 = *(float_u *)&local_98[32];
    v19 = v17->f0x1c_32;
    v20 = v19 & 0x7fffffff;
    *(uint32_u *)&local_98[16] = v8;
    if (!(v18 > 0.0f)) {
        v21 = 0;
    } else {
        if (v20 == 0) {
            return 0;
        }
        v22 = v17->f0x20_64;
        v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
        v21 = 0;
        while (!(*(float_u *)v23 >= v18)) {
            v21 = v21 + 1;
            if (__builtin_expect(!!(v20 == v21), 1)) {
                v21 = 0;
                break;
            }
            v23 = ((char *)(v23)) + 80;
        }
    }
    *(uint32_u *)&local_98[12] = v21;
    *(uint32_u *)&local_98[8] = 0xffffffff;
    *(uint32_u *)&local_98[28] = 0;
    *(uint64_u *)&local_98[20] = 0xffffffff;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    for (;;) {
        v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        if ((v27 & v25) == 0) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
            v29 = v28->f0x20_64;
            v30 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_98)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)))) != 0;
            v31 = v30 ? v27 : 0;
            if (v30) break;
            v25 = v25 | v27;
            v26 = v26 | v31;
        } else if ((v27 & v26) != 0) break;
        v32 = (uint32_t)v24 + 1;
        if (v20 == v32) {
            v24 = v20;
            break;
        }
        v24 = v32;
    }
    v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
    v34 = v33->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v24 >= v34) {
        return 0;
    }
    v35 = v33->f0x20_64;
    v36 = (uint64_t)&v33->f0x20_64 + v35;
    if (((v36 == 0) | (v35 == 1)) != 0) {
        return 0;
    }
    v37 = (int32_t)((uint32_t)v24 + *(uint32_u *)&local_98[12]);
    v38 = v37 / v34;
    if ((int32_t)v38 != v38) __trap("de");
    v39 = (void *)(v36 + (uint64_t)(uint32_t)(v37 % v34) * 80);
    v40 = *(float_u *)(((char *)(v39)) + 72);
    v41 = *(float_u *)(((char *)(v39)) + 76);
    if (!(v41 > v40)) {
        return 0;
    }
    v42 = v41 - v40;
    if (__builtin_expect(!!(v42 >= 1e-6f), 0)) {
        v43 = (v3 - v40) / v42;
        v44 = (uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43));
    } else {
        v44 = (uint32_t)-(int32_t)(v41 <= v3) & 0x3f800000;
    }
    v45 = (void *)local_a0;
    v46 = (void *)a5;
    *(uint32_u *)local_a8 = v44;
    if (__builtin_expect(!!(v3 >= v40 && v41 >= v3), 1)) {
        *(uint8_t *)v45 = 1;
        return 1;
    }
    v47 = 1;
    if (__builtin_expect(!!(!(v41 > v3)), 0)) {
        return v47;
    }
    *(uint8_t *)v46 = 1;
    return v47;
}

int8_t sub_142da2b00(struct s_142da2b00_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    struct s_142da2b00_32 *v1;
    float v2, v6, v18, v37, v41, v42, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v60;
    struct s_142da2b00_33 *v3;
    uint32_t v4, v5, v9, v10, v12, v16, v19, v20, v25, v26, v27, v31, v32, v34, v59;
    uint64_t v7, v8, v11, v14, v21, v22, v24, v29, v35, v36;
    struct s_142da2b00_34 *v13;
    bool v15, v30;
    struct s_142da2b00_35 *v17;
    void *v23, *v40, *v43, *v44;
    struct s_142da2b00_36 *v28;
    struct s_142da2b00_37 *v33;
    int64_t v38, v39;
    uint128_t v45;
    uint8_t v56;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];

    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (struct s_142da2b00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_f32;
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        return 0;
    }
    v3 = (struct s_142da2b00_33 *)v1->f0x40_64;
    local_c8 = (uint64_t)a4;
    local_c0 = (uint64_t)a3;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(ptr_u *)local_b8 = v3;
    *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_b8[48] = a2;
    *(uint64_u *)&local_b8[24] = 0;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = as_f32(a6);
    v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    *(uint64_u *)&local_b8[56] = v5;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        if ((v12 & v9) == 0) {
            v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
            v14 = v13->f0x20_64;
            v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
            if (v15) {
                v16 = v12;
            } else {
                v16 = 0;
            }
            if (v15) break;
            v9 = v9 | v12;
            v10 = v10 | v16;
        } else if ((v12 & v10) != 0) break;
        v11 = v11 + 80;
        if (v7 == v11) {
            v8 = *(uint64_u *)&local_b8[56];
            break;
        }
        v8 = v8 + 1;
    }
    v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
    v18 = *(float_u *)&local_b8[32];
    v19 = v17->f0x1c_32;
    *(uint32_u *)&local_b8[16] = v8;
    v20 = v19 & 0x7fffffff;
    if (!(v18 > 0.0f)) {
        v21 = 0;
    } else {
        if (__builtin_expect(!!(v20 == 0), 0)) {
            return 0;
        }
        v22 = v17->f0x20_64;
        v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
        v21 = 0;
        while (!(*(float_u *)v23 >= v18)) {
            v21 = v21 + 1;
            if (v20 == v21) {
                v21 = 0;
                break;
            }
            v23 = ((char *)(v23)) + 80;
        }
    }
    *(uint32_u *)&local_b8[12] = v21;
    *(uint32_u *)&local_b8[8] = 0xffffffff;
    *(uint32_u *)&local_b8[28] = 0;
    *(uint64_u *)&local_b8[20] = 0xffffffff;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    for (;;) {
        v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        if ((v27 & v25) == 0) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
            v29 = v28->f0x20_64;
            v30 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)))) != 0;
            v31 = v30 ? v27 : 0;
            if (v30) break;
            v25 = v25 | v27;
            v26 = v26 | v31;
        } else if ((v27 & v26) != 0) break;
        v32 = (uint32_t)v24 + 1;
        if (__builtin_expect(!!(v20 == v32), 1)) {
            v24 = v20;
            break;
        }
        v24 = v32;
    }
    v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
    v34 = v33->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v24 >= v34) {
        return 0;
    }
    v35 = v33->f0x20_64;
    v36 = (uint64_t)&v33->f0x20_64 + v35;
    if (((v36 == 0) | (v35 == 1)) != 0) {
        return 0;
    }
    v37 = v6 + -1.0f;
    v38 = (int32_t)((uint32_t)v24 + *(uint32_u *)&local_b8[12]);
    v39 = v38 / v34;
    if ((int32_t)v39 != v39) __trap("de");
    v40 = (void *)(v36 + (uint64_t)(uint32_t)(v38 % v34) * 80);
    v41 = *(float_u *)(((char *)(v40)) + 72);
    v42 = *(float_u *)(((char *)(v40)) + 76);
    if (0.001f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) {
        v43 = (void *)local_c0;
        v44 = (void *)local_c8;
        v45 = (uint128_t)as_u32(v41);
    } else {
        v46 = v42 - v41;
        v43 = (void *)local_c0;
        v44 = (void *)local_c8;
        if (__builtin_expect(!!(!(v46 > 0.0f)), 0)) {
            v45 = (uint128_t)as_u32(v41);
        } else {
            v47 = v46 * v6;
            v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
            v49 = v48 - v46;
            if (!(v49 > 0.0f)) {
                if (!(0.0f > v49)) {
                    v45 = (uint128_t)as_u32(v41);
                } else {
                    v50 = f32_fma(v49, -0.5f, v41);
                    v51 = v50 + v48;
                    v45 = (uint128_t)as_u32(v50);
                    v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51)));
                }
            } else {
                v52 = v49 * 0.5f;
                if (v52 >= v41) {
                    v45 = 0;
                    v42 = v48;
                } else if (v52 >= 1.0f - v42) {
                    v45 = insert128(0x3f800000, as_u32(1.0f - v48), 0, 32);
                    v42 = 1.0f;
                } else {
                    v53 = v41 - v52;
                    v54 = v53 + v48;
                    v45 = (uint128_t)as_u32(v53);
                    v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54)));
                }
            }
        }
    }
    if (!(v2 >= as_f32((uint32_t)v45)) || !(v42 >= v2)) {
        v55 = f32_max_x86(as_f32((uint32_t)v45) - v2, v2 - v42);
        *(float_u *)v43 = v55;
        if (as_f32((uint32_t)v45) > v2) {
            *(uint32_u *)v43 = as_u32(v55) ^ 0x80000000;
        }
    } else {
        *(uint32_u *)v43 = 0;
        *(uint8_t *)v44 = 1;
    }
    v56 = 1;
    if (a5 == 0) {
        return v56;
    }
    if (!(as_f32((uint32_t)v45) > v2)) {
        if (!(v2 > v42)) {
            return v56;
        }
        v57 = 1.0f - v42;
        if (v57 >= 1e-6f) {
            v58 = (v2 - v42) / v57;
            v59 = ~(uint128_t)(uint32_t)-(int32_t)(v58 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58)), 0, 32);
        } else {
            v59 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v2), 0, 32) & 0x3f800000;
        }
    } else if (as_f32((uint32_t)v45) >= 1e-6f) {
        v60 = v2 / as_f32((uint32_t)v45);
        v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v60) + -1.0f), 0, 32));
    } else {
        v59 = ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) <= v2), 0, 32) & 0xbf800000;
    }
    *(uint32_u *)v43 = v59;
    return v56;
}

int32_t sub_142da2fb0(struct s_142da2fb0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    float v4;
    uint32_t local_2c;

    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_142da2b00(a1, a2, &local_2c, a4, 0, a5);
        v2 = v3;
        if ((uint8_t)v3 != 0) {
            v4 = as_f32(local_2c);
            *(float_u *)a3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)) * v4;
        }
    }
    return v2;
}

void sub_142da3030(struct s_142da3030_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    float v1;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    a1->f0x18_32 = 0xbf800000;
    v1 = a1->f0x10_f32;
    if (!(v1 >= 0.0f)) {
        return;
    }
    if (a2 == 0) {
        a1->f0x18_f32 = 1.0f - v1;
        return;
    }
    local_3e = 0;
    local_3c = 0;
    local_3d = 0;
    if ((uint8_t)sub_142da27e0(a1, a2, &local_3c, &local_3d, ((uint64_t)(&local_3e))) == 0) {
        a1->f0x18_f32 = 1.0f - v1;
        return;
    }
    if (__builtin_expect(!!(local_3d == 0 && ((a3 != 0 && local_3e != 0) || (a4 != 0 && local_3e != 1))), 0)) {
        return;
    }
    v1 = as_f32(local_3c);
    a1->f0x1c_32 = a2;
    a1->f0x18_f32 = 1.0f - v1;
    return;
}

void sub_142da30e0(struct s_142da30e0_0 *a1)
{
    a1->f0x18_64 = 0xbf800000;
    return;
}

float sub_142da30f0(struct s_142da30f0_0 *a1, uint32_t a2)
{
    uint8_t local_e[1];
    uint8_t local_d[1];
    uint32_t local_c;

    if (a2 != 0) {
        if ((uint8_t)sub_142da27e0(a1, a2, &local_c, local_d, ((uint64_t)(local_e))) != 0) {
            return f32_min_x86(as_f32(local_c), 1.0f);
        }
    }
    return as_f32(a1->f0x10_32);
}

void sub_142da3140(struct s_142da3140_0 *a1)
{
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

void sub_142da3150(struct s_142da3150_0 *a1, uint32_t a2)
{
    a1->f0x58_32 = a2;
    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142da3160(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xffea3678;
    return;
}

void sub_142da3170(struct s_142da3170_0 *a1, struct s_142da3170_1 *a2)
{
    struct s_1402019d0_0 *v1;
    float v2, v3;
    uint64_t v4;
    void *v5;
    struct s_142da3170_32 *v6;
    uint32_t v7;
    uint8_t local_28[8];
    uint32_t local_1c;

    if (0.0f >= a1->f0x10_f32) {
        a1->f0x14_32 = 0;
        v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
    } else {
        v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
        if ((uint8_t)sub_1404c8fd0(v1, 0x3a28ef1d, local_28, 1) != 0) {
            v2 = *(float_u *)local_28;
            a1->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
        }
    }
    if ((uint8_t)sub_1404c8fd0(v1, 0x3a28ef1d, &local_1c, 0) != 0) {
        v3 = as_f32(local_1c);
        a1->f0x10_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    v4 = ((uint64_t)(sub_1402019d0(v1, 0xc46a759d)));
    if (__builtin_expect(!!(v4 != 0), 1)) {
        a1->f0x8_64 = v4;
        return;
    }
    v5 = (void *)sub_1417eb000(v1, 0x9172bf29);
    if (v5 == NULL) {
        v4 = 0;
        a1->f0x8_64 = v4;
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 36))(v5)   == 0) {
        v4 = 0;
        a1->f0x8_64 = v4;
        return;
    }
    sub_1417eafd0(((struct class_14633aab0 *)(a2->f0x50_64)), local_28, 0x2fb9a218);
    v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_28));
    if ((uint8_t)sub_140299090(v6) == 0) {
        v4 = 0;
    } else {
        v4 = sub_142ff4660(((struct s_142ff4660_0 *)(v6)));
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_28));
    }
    if (v6 == NULL) {
        a1->f0x8_64 = v4;
        return;
    }
    v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    if (v7 != 1) {
        a1->f0x8_64 = v4;
        return;
    }
    VCALL(v6, 0)(v6, 1);
    a1->f0x8_64 = v4;
    return;
}

void sub_142da32c0(struct s_142da32c0_0 *a1, float a2)
{
    a1->f0x20_32 = f32_to_i64_trunc(a2 * 1000.0f);
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

float sub_142da32e0(int32_t a1, int32_t a2)
{
    uint32_t v1;
    int32_t v2;
    float v3, v4;

    if (a2 < 0) {
        v1 = 0;
    } else {
        v2 = a1 - (uint32_t)sub_144dc06d0((uint32_t)a2, *(uint32_u *)&g_14abbef40);
        v3 = (float)(v2 > -1 ? (v2 < a1 ? v2 : a1) : 0) * 0.001f;
        if (!(v3 > 0.0f)) {
            v1 = 0x3f800000;
        } else {
            v4 = (float)(int64_t)(uint64_t)(uint32_t)a1 * 0.001f;
            if (!(v4 > 0.0f)) {
                v1 = 0x3f800000;
            } else {
                v1 = as_u32(1.0f - f32_min_x86(1.0f, v3 / v4));
            }
        }
    }
    return as_f32(v1);
}

void sub_142da3360(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 4) = a2;
    *(uint8_t *)(((char *)(a1)) + 5) = 0;
    return;
}

void *sub_142da3370(void *a1)
{
    *(uint64_u *)a1 = 0x1ffff00000000;
    return a1;
}

void sub_142da3390(struct s_142da3390_0 *a1, void *a2)
{
    struct s_142da3390_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

struct class_146377960 *class_146377960::ctor()
{
    uint64_t v1, v2, v12;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v11;
    uint32_t v10;
    struct s_1450cb0e0_0 *v13;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146377960_vtbl *)((void *)&g_146377960));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_64 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_147c34068;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5c_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 624;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    this->f0x88_8 = 255;
    this->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x128_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 388) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    this->f0x1e0_32 = 0;
    this->f0x218_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    this->f0x1f0_64 = (uint64_t)&g_146529480;
    this->f0x250_64 = 0;
    this->f0x230_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    *(uint128_u *)(((char *)((void *)this)) + 701) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 740) = 0;
    this->f0x2f4_64 = 0;
    this->f0x2fc_64 = 0xbf800000;
    this->f0x304_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x318_32 = 0;
    this->f0x31c_64 = 0xbf800000;
    this->f0x324_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x33c_64 = 0xbf800000;
    this->f0x344_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0xbf800000bf800000;
    sub_142da2700(((struct s_142da2700_0 *)(((char *)((void *)this)) + 880)));
    this->f0x3d8_64 = 0x1ffff;
    this->f0x3e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 996) = 0;
    this->f0x3f4_32 = 0;
    this->f0x3f8_64 = 0x1ffffffffffff;
    this->f0x400_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_32 = 0x1ffff;
    this->f0x437_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1052) = 0;
    this->f0x42c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1133) = v256(0, 0, 0, 0);
    this->f0x490_32 = 0xbf800000;
    this->f0x4af_8 = 0;
    this->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4b0_32 = 0xbf800000;
    sub_142da3bd0(((struct s_142da3bd0_0 *)(((char *)((void *)this)) + 1208)));
    v4 = ((char *)((void *)this)) + 3152;
    v5 = ((char *)((void *)this)) + 3008;
    this->f0xb90_64 = 4;
    this->f0xbb8_64 = 0;
    local_80 = (uint64_t)v5;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 3024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3040) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3048) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 3056) = 0;
    this->f0xc00_32 = 0x1ffff;
    this->f0xc04_64 = 0;
    this->f0xc0c_16 = 255;
    this->f0xc0e_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3088) = v256(0, 0, 0, 0);
    this->f0xc30_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3136) = 0;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 3168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3184) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3192) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 3200) = 0;
    this->f0xc90_32 = 0x1ffff;
    this->f0xc94_64 = 0;
    this->f0xc9c_16 = 255;
    this->f0xc9e_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v4)));
    v6 = ((char *)((void *)this)) + 3280;
    this->f0xcb0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3232) = 0;
    local_88 = (uint64_t)v6;
    v7 = ((char *)((void *)this)) + 3376;
    local_90 = (uint64_t)v7;
    *(uint64_u *)(((char *)((void *)this)) + 3252) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 3260) = 0x3f80000000000000;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 3296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3312) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3320) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 3328) = 0;
    this->f0xd10_32 = 0x1ffff;
    this->f0xd14_64 = 0;
    this->f0xd1c_16 = 255;
    this->f0xd1e_8 = 0;
    this->f0xd20_32 = 0x1ffff;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 3392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3408) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3416) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 3424) = 0;
    this->f0xd70_32 = 0x1ffff;
    this->f0xd74_64 = 0;
    this->f0xd7c_16 = 255;
    this->f0xd7e_8 = 0;
    this->f0xd80_32 = 0x1ffff;
    this->f0xd88_64 = 0;
    sub_142da3bd0(((struct s_142da3bd0_0 *)(((char *)((void *)this)) + 3472)));
    v8 = ((char *)((void *)this)) + 5232;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)(((char *)(v8)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 5248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5264) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5272) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 5280) = 0;
    this->f0x14b0_32 = 0x1ffff;
    this->f0x14b4_64 = 0;
    this->f0x14bc_16 = 255;
    this->f0x14be_8 = 0;
    v9 = ((char *)((void *)this)) + 5312;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 5328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5344) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5352) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 5360) = 0;
    this->f0x1500_32 = 0x1ffff;
    this->f0x1504_64 = 0;
    this->f0x150c_16 = 255;
    this->f0x150e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5392) = 0;
    this->f0x1520_64 = 0xffffffff00000000;
    this->f0x1528_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5420) = 0;
    sub_144318eb0(((struct s_142c3d040_33 *)(((char *)((void *)this)) + 5440)));
    sub_144318eb0(((struct s_142c3d040_33 *)(((char *)((void *)this)) + 5872)));
    sub_144318eb0(((struct s_142c3d040_33 *)(((char *)((void *)this)) + 6304)));
    sub_144318eb0(((struct s_142c3d040_33 *)(((char *)((void *)this)) + 6736)));
    this->f0x1c67_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7180) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7200) = 0;
    this->f0x1c30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7224) = 0;
    this->f0x1c48_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7248) = 0;
    this->f0x1c60_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 7280)));
    this->f0x1cb0_64 = 0xffffffff;
    this->f0x1cb8_32 = 0xbf800000;
    sub_142f5b860(((struct s_142f5b860_0 *)(((char *)((void *)this)) + 7360)));
    sub_144318eb0(((struct s_142c3d040_33 *)(((char *)((void *)this)) + 7424)));
    this->f0x1eb0_64 = 0xffffffffffffffff;
    this->f0x1eb8_32 = 0xffffffff;
    this->f0x1ebc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7872) = v256(0, 0, 0, 0);
    this->f0x1ef0_64 = 0xffffffff00000000;
    this->f0x1ef8_16 = 0xffff;
    this->f0x1f10_8 = 0;
    this->f0x1f20_8 = 0;
    this->f0x1f22_16 = 0;
    sub_141221000(((struct class_1463708a0 *)(((char *)((void *)this)) + 7992)));
    *(v256_u *)(((char *)((void *)this)) + 8384) = v256(0, 0, 0, 0);
    sub_141900350(((struct s_141900350_0 *)(((char *)((void *)this)) + 7968)));
    *(v256_u *)(((char *)((void *)this)) + 8564) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8512) = v256(0, 0, 0, 0);
    this->f0x2194_64 = 0x1ffff;
    this->f0x219c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8608) = v256(0, 0, 0, 0);
    this->f0x21c0_64 = 0;
    this->f0x21c8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 8652) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8684) = v256(0, 0, 0, 0);
    this->f0x220c_8 = 0;
    sub_142da3c60(((struct s_140a69170_37 *)(this)), 0);
    sub_142da3d40(((struct s_142c3e400_36 *)(this)), 0);
    this->f0x400_32 = 0x1ffff;
    sub_142da40a0(((struct s_142c3e400_36 *)(this)), 0);
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v5)));
    if ((uint8_t)sub_144fde3f0(v4) != 0) {
        sub_140a0ad50(((struct s_140a0ad50_0 *)(v4)));
    }
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v6)));
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v7)));
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v8)));
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v9)));
    v10 = this->f0x1ec4_32;
    if (v10 == 0) {
        this->f0x1ec4_32 = 0;
        return this;
    }
    v11 = (void *)this->f0x1ec8_64;
    v12 = (uint64_t)v10 << 3;
    do {
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, v11);
        }
        *(uint64_u *)v11 = 0;
        v11 = ((char *)(v11)) + 8;
        v12 = v12 - 8;
    } while (v12 != 0);
    this->f0x1ec4_32 = 0;
    return this;
}

struct s_142da3bd0_0 *sub_142da3bd0(struct s_142da3bd0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x20_64 = 48;
    a1->f0xe8_64 = 48;
    a1->f0x3f0_32 = 3;
    a1->f0x3f4_8 = 0;
    a1->f0x3f8_64 = 32;
    a1->f0x480_64 = 32;
    a1->f0x688_32 = 3;
    a1->f0x68c_8 = 0;
    a1->f0x690_64 = 3;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)));
    a1->f0x6d0_32 = 0xffffffff;
    return a1;
}

void sub_142da3c60(struct s_142da3c60_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_142da3c60_32 *v2;
    void *v5, *v6;
    struct s_142da3c60_33 *v7;
    struct s_142da3c60_34 *v9;

    v1 = a1->f0x3d8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    sub_141524fd0(((struct s_1400016d0_33 *)(v6)), 1);
                    v7 = (struct s_142da3c60_33 *)sub_14504f500(*(uint32_u *)(((char *)(v6)) + 156));
                    if (v7 != NULL) {
                        v7->f0x26_8 = v7->f0x26_8 & 0x7f;
                    }
                    sub_142da4250(((struct s_14037f270_34 *)(a1)), v6);
                }
            }
        }
    }
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x3d8_32 = v8;
    return;
}

void sub_142da3d40(struct s_142da3d40_0 *a1, struct s_142da3d40_1 *a2)
{
    int32_t v1, v3, v4, v9, v10, v12, v14, v18, v20, v21, v26, v28, v30, v35, v37;
    struct s_142da3d40_32 *v2;
    void *v5, *v22, *v31;
    struct s_142da3d40_33 *v6;
    struct s_142da3d40_34 *v7;
    struct s_142da3d40_35 *v8;
    struct s_142da3d40_36 *v11;
    struct s_142da3d40_39 *v13;
    struct s_142da3d40_40 *v15;
    struct s_142da3d40_42 *v16;
    struct s_142da3d40_43 *v17;
    struct s_142da3d40_44 *v19;
    struct s_142da3d40_45 *v23;
    struct s_142da3d40_46 *v24;
    struct s_142da3d40_47 *v25;
    uint8_t v27;
    struct s_142da3d40_48 *v29;
    struct s_142da3d40_51 *v32;
    struct s_142da3d40_52 *v33;
    struct s_142da3d40_53 *v34;
    struct s_142da3d40_55 *v36;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_50 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0x1ffff;
        a1->f0x3fc_32 = v1;
        return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x3fc_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v4 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144eaa590(v4) == 0), 1)) {
        v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v6 = (struct s_142da3d40_33 *)sub_144eaa5a0(v4);
        if (v6 != NULL) {
            v7 = (struct s_142da3d40_34 *)v6->f0x28_64;
            if (v7 != NULL) {
                v8 = (struct s_142da3d40_35 *)v7->f0x28_64;
                if (v8 != NULL) {
                    v9 = v6->f0x14_32;
                    if (v9 == -1) {
                        v10 = *(uint32_u *)(v8->f0x10_64 + 40);
                    } else if (v9 >= v8->f0x118_16) {
                        v10 = *(uint32_u *)(v8->f0x10_64 + 40);
                    } else {
                        v11 = ((struct s_142da3d40_36 *)(*(ptr_u *)(v8->f0x110_64 + ((uint64_t)v9 << 3))));
                        if (v11 == NULL) {
                            v10 = *(uint32_u *)(v8->f0x10_64 + 40);
                        } else {
                            v12 = *(uint32_u *)(v11->f0x10_64 + 224);
                            if (v12 != 0) {
                                v10 = v12;
                            } else {
                                v10 = *(uint32_u *)(v8->f0x10_64 + 40);
                            }
                        }
                    }
                    if (v10 == 3) {
                        if ((*(uint8_t *)(v8->f0x10_64 + 868) & 2) != 0) {
                            v13 = (struct s_142da3d40_39 *)sub_1406bc060(v6);
                            if (v13 != NULL) {
                                if (v8->f0x118_16 == 0) {
                                    v14 = 0;
                                } else {
                                    v15 = ((struct s_142da3d40_40 *)(*(ptr_u *)v8->f0x110_64));
                                    if (v15 == NULL) {
                                        v14 = 0;
                                    } else {
                                        v14 = *(uint32_u *)(v15->f0x10_64 + 28);
                                    }
                                }
                                sub_141154cf0(v6->f0x14_32, ((struct s_1400b2bd0_32 *)(v6->f0x28_64)), &local_44);
                                sub_142523f50(&local_50, v13->f0x20_32, v8->f0x20_32, local_44, ((uint64_t)(v5)), 0, 0, v14, 0);
                                return;
                            }
                        }
                    }
                }
            }
        }
        if (v5 != NULL) {
            v16 = (struct s_142da3d40_42 *)sub_1450e1520(*(uint32_u *)(((char *)(v5)) + 156));
            if (v16 != NULL) {
                v17 = (struct s_142da3d40_43 *)v16->f0x88_64;
                if (v17 != NULL) {
                    v18 = v17->f0x18_32;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v20 = v18 & 0x1ffff;
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                        if ((~v21 & v19->f0x30_32) == 0) {
                            if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                                v22 = (void *)v19->f0x0_64;
                                if (v22 != NULL) {
                                    v23 = (struct s_142da3d40_45 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
                                    if (v23 != NULL) {
                                        v24 = (struct s_142da3d40_46 *)v23->f0x28_64;
                                        if (v24 != NULL) {
                                            v25 = (struct s_142da3d40_47 *)v24->f0x28_64;
                                            if (v25 != NULL) {
                                                v26 = v23->f0x14_32;
                                                v27 = (v26 >= v25->f0x118_16) | (v26 == -1);
                                                if (v27 != 0) {
                                                    v28 = *(uint32_u *)(v25->f0x10_64 + 40);
                                                } else {
                                                    v29 = ((struct s_142da3d40_48 *)(*(ptr_u *)(v25->f0x110_64 + ((uint64_t)v26 << 3))));
                                                    if (v29 == NULL) {
                                                        v28 = *(uint32_u *)(v25->f0x10_64 + 40);
                                                    } else {
                                                        v30 = *(uint32_u *)(v29->f0x10_64 + 224);
                                                        if (v30 != 0) {
                                                            v28 = v30;
                                                        } else {
                                                            v28 = *(uint32_u *)(v25->f0x10_64 + 40);
                                                        }
                                                    }
                                                }
                                                if (v28 == 3) {
                                                    if ((v27 | ((*(uint8_t *)(v25->f0x10_64 + 868) & 2) == 0)) == 0) {
                                                        v31 = (void *)v25->f0x110_64;
                                                        v32 = ((struct s_142da3d40_51 *)(*(ptr_u *)(((char *)(v31)) + ((uint64_t)v26 << 3))));
                                                        if (v32 != NULL) {
                                                            v33 = (struct s_142da3d40_52 *)v32->f0x30_64;
                                                            if (v33 != NULL) {
                                                                v34 = ((struct s_142da3d40_53 *)(*(ptr_u *)v31));
                                                                if (v34 == NULL) {
                                                                    v35 = 0;
                                                                } else {
                                                                    v35 = *(uint32_u *)(v34->f0x10_64 + 28);
                                                                }
                                                                sub_141154cf0(v26, v24, &local_48);
                                                                sub_142523f50(&local_50, v33->f0x20_32, v25->f0x20_32, local_48, ((uint64_t)(v5)), 0, 0, v35, 0);
                                                                a2 = (struct s_142da3d40_1 *)local_50;
                                                                if (a2 == NULL) {
                                                                    v1 = 0x1ffff;
                                                                    a1->f0x3fc_32 = v1;
                                                                    return;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v37 = (uint32_t)(((uint64_t)a2 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    v1 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    a1->f0x3fc_32 = v1;
    return;
}

void sub_142da40a0(struct s_142da40a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v14;
    struct s_142da40a0_33 *v2;
    struct s_142da40a0_32 *v5;
    struct s_1412f1610_0 *v7;
    struct s_142da40a0_35 *v8;
    uint64_t v11;
    struct s_142da40a0_34 *v13;

    v1 = a1->f0x418_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_142da40a0_32 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = NULL;
    }
    if (v5 == a2) {
        v6 = v1;
    } else {
        if (v5 != NULL) {
            v7 = (struct s_1412f1610_0 *)sub_144dd11e0(v5->f0x9c_32);
            if (v7 != NULL) {
                sub_1412f1610(v7, 0x351391b1);
            }
        }
        sub_142da41e0(a1);
        v6 = a1->f0x418_32;
    }
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (__builtin_expect(!!(v11 == (uint64_t)a2), 1)) {
        return;
    }
    if (a2 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    a1->f0x418_32 = v12;
    return;
}

void sub_142da41e0(struct s_142da41e0_0 *a1)
{
    uint32_t v1;

    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 3280)));
    a1->f0xd20_32 = 0x1ffff;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 3376)));
    a1->f0xd80_32 = 0x1ffff;
    v1 = a1->f0x14_32;
    if ((v1 >> 21) & 1) {
        a1->f0x14_32 = v1 & 0xffdfffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 53); return;
        }
    }
    return;
}

uint64_t sub_142da4250(struct s_142da4250_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7, v8, v9;
    struct s_142da4250_32 *v5;

    v1 = ((char *)((void *)a1)) + 988;
    v2 = sub_1453219e0(((struct s_14025cfe0_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    if (a2 == NULL) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v1)));
        return sub_14025d090(((struct s_14025cfe0_0 *)(v1)));
    }
    v3 = a1->f0x3e0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
            v2 = v3;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v9 = ((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
            v6 = v9 == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            v2 = v9;
        }
    } else {
        v6 = 0;
        v2 = v3;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)a2), 1)) {
        return v2;
    }
    sub_14025cfe0(((struct s_14025cfe0_0 *)(v1)));
    return sub_14025d090(((struct s_14025cfe0_0 *)(v1)));
}

void sub_142da4310(struct s_142da4310_0 *a1, struct s_142b1d7e0_1 *a2, uint32_t a3)
{
    struct s_142da4310_32 *v1;
    void *v2;
    uint32_t v3;
    uint8_t local_78[72];

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x15_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_142da4310_32 *)sub_142c8c440(((struct s_142c8c440_0 *)(*(uint64_u *)&g_149dc62c0)), ((struct s_140001440_32 *)(a2)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 988;
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v2))) != 0) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v2)));
        sub_14025d090(((struct s_14025cfe0_0 *)(v2)));
    }
    if (a3 == 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
        sub_142b1e5f0(((struct s_1401013c0_1 *)(local_78)), 0x317c5d7);
        sub_142b1d7e0(((struct s_14025cfe0_0 *)(v2)), a2, 0x317c5d7);
        sub_142b1d9a0(a1->f0x3e0_32, v1->f0x18_8);
        v3 = 0xffffffff;
    } else {
        a1->f0x3f4_32 = a3;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x3f8_32 = v3;
    return;
}

uint64_t sub_142da43e0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

struct class_146377960 *class_146377960::vf0(uint32_t a2)
{
    struct s_142da4410_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142da5c50(((struct s_142c3e400_36 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab200));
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

int32_t class_146377960::vf1()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142da44e0_32 *v3;

    this->sub_142da4c70();
    sub_142da4ca0(this);
    sub_142da4ce0(((struct s_142c3e400_36 *)(this)));
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x1cc0_32 = v2;
    this->sub_142da4d10();
    v5 = *(uint32_u *)&g_14abbef40;
    this->f0x1eb0_32 = v5;
    return v5;
}

void class_146377960::vf2()
{
    uint32_t v1;

    if ((this->f0x15_8 & 4) != 0) {
        sub_142da4c40();
        v1 = this->f0x14_32;
        if ((v1 >> 10) & 1) {
            this->f0x14_32 = v1 & 0xfffffbff;
            if ((this->f0x28_64 | this->f0x18_64) != 0) {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 42); return;
            }
        }
    }
    return;
}

uint64_t class_146377960::vf4()
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10;
    void *v3;
    v256_t v4;
    uint64_t v11;
    uint32_t local_14;

    v1 = (uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    if (v1 != this->f0x1e0_32) {
        this->f0x1e0_32 = v1;
    }
    sub_14120a580(&local_14, ((struct s_1403c5e10_32 *)(*(uint64_u *)sub_142da4c20(this, 1))));
    v2 = local_14;
    if (this->f0x1b8_32 != v2) {
        this->f0x1b8_32 = v2;
    }
    v3 = ((char *)((void *)this)) + 3008;
    if ((uint8_t)sub_144fde3f0(v3) != 0) {
        if (this->f0xc30_8 == 0) {
            this->f0xc30_8 = 1;
        }
        v4 = *(v256_u *)v3;
        *(v256_u *)(((char *)((void *)this)) + 3168) = *(v256_u *)(((char *)((void *)this)) + 3024);
        *(v256_u *)(((char *)((void *)this)) + 3152) = v4;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 3200)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 3056)));
        v5 = this->f0xc0b_32;
        this->f0xc98_32 = this->f0xc08_32;
        this->f0xc9b_32 = v5;
    }
    v6 = this->f0x10_32;
    v7 = v6 & 0x20;
    if ((uint8_t)(v7 >> 5) == (uint8_t)((v6 >> 8) & 1)) {
        v8 = v6;
    } else {
        v8 = (v6 & 0xfffffeff) + ((uint64_t)v7 << 3);
        this->f0x10_32 = v8;
        if ((this->f0x28_64 | this->f0x18_64) != 0) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 8);
            v8 = this->f0x10_32;
        }
    }
    v9 = v8 & 0x40000000;
    if ((uint8_t)((v8 >> 9) & 1) != (uint8_t)(v9 >> 30)) {
        v10 = (v8 & 0xfffffdff) | (v9 >> 21);
        this->f0x10_32 = v10;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            v8 = v10;
        } else {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 9);
            v8 = this->f0x10_32;
        }
    }
    v11 = sub_140299090(((void *)(this->f0x3a8_64)));
    if (__builtin_expect(!!((uint8_t)v11 != (uint8_t)((v8 >> 14) & 1)), 1)) {
        this->f0x10_32 = (v8 & 0xffffbfff) | ((uint32_t)(uint8_t)v11 << 14);
        v11 = this->f0x28_64 | this->f0x18_64;
        if (v11 != 0) {
            return ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 14);
        }
    }
    return v11;
}

__regs_t class_146377960::vf5()
{
    uint128_t xmm0;
    uint32_t v1, v3, v5, v6;
    uint8_t v2;
    v256_t v4;
    uint64_t v7, v8;

    v1 = this->f0x10_32;
    v2 = (v1 >> 8) & 1;
    if ((uint8_t)((v1 & 0x20) >> 5) == v2) {
        v3 = v1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_142da48a0)(this, v2,   &xmm0);
        v3 = this->f0x10_32;
    }
    if ((uint8_t)((v3 >> 9) & 1) != (uint8_t)((v3 >> 30) & 1)) {
        if ((v3 >> 9) & 1) {
            this->f0x58_8 = this->f0x58_8 & 0xfe;
            if (!((v3 >> 30) & 1)) {
                this->f0x10_32 = v3 | 0x40000000;
                if ((this->f0x28_64 | this->f0x18_64) != 0) {
                    ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 30);
                }
            }
            ((int32_t (*)(FD_ANYARGS))sub_143e816b0)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 168), this,   &xmm0);
        } else {
            ((void (*)(FD_ANYARGS))sub_142da49f0)(this,   &xmm0);
        }
    }
    if (this->f0xc30_8 == 1) {
        v4 = *(v256_u *)(((char *)((void *)this)) + 3152);
        *(v256_u *)(((char *)((void *)this)) + 3024) = *(v256_u *)(((char *)((void *)this)) + 3168);
        *(v256_u *)(((char *)((void *)this)) + 3008) = v4;
        ((struct s_144fdafd0_0 * (*)(FD_ANYARGS))sub_144fdafd0)(((char *)((void *)this)) + 3056, ((char *)((void *)this)) + 3200,   &xmm0);
        v5 = this->f0xc9b_32;
        this->f0xc08_32 = this->f0xc98_32;
        this->f0xc0b_32 = v5;
    }
    sub_142da2470(((struct s_142da2380_0 *)(((char *)((void *)this)) + 496)));
    v6 = this->f0x1e0_32;
    if (!(v6 > 5)) {
        v8 = *(int32_u *)(g_1467539b0 + ((uint64_t)v6 << 2)) + (uint64_t)g_1467539b0;
        switch ((uint64_t)v6) {
        case 0: case 1:
            v7 = (uint32_t)(this->f0x1c8_32 != 0) << 2;
            break;
        case 2:
            v7 = 1;
            break;
        case 3: case 4:
            v7 = 2;
            break;
        case 5:
            v7 = 3;
            break;
        default:
            __unreachable();
        }
    } else {
        v7 = 4;
        v8 = v6;
    }
    if ((uint32_t)v7 != this->f0x1c8_32) {
        return __tailcall(sub_142aa4240(this, v7));
    }
    return __regs(  v8,   xmm0);
}

uint64_t sub_142da48a0(struct s_142da48a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v6, v8, v9;
    uint64_t v4;
    struct s_142da48a0_32 *v5;
    uint128_t v7;
    uint128_t local_28;

    v1 = a1->f0x10_32;
    if ((uint8_t)((v1 & 0x20) >> 5) == a2) {
        if ((int32_t)a1->f0x1cb0_32 <= -1) {
            a1->f0x1cb0_32 = *(uint32_u *)&g_14a955174;
        }
    } else {
        v2 = (v1 & 0xffffffdf) | ((uint32_t)a2 << 5);
        a1->f0x10_32 = v2;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v3 = v2;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 5);
            v3 = a1->f0x10_32;
        }
        a1->f0x1cb0_32 = *(uint32_u *)&g_14a955174;
        if (((uint8_t)v3 & 0x40) == 0) {
            a1->f0x10_32 = v3 | 0x40;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 6);
            }
        }
    }
    if (a2 == 0) {
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v4 != 0) {
            v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v4 + 156))));
            if (v4 != 0) {
                v5 = (struct s_142da48a0_32 *)sub_144ecfea0(((void *)(v4)));
                local_28 = *(uint128_t *)v5;
                v6 = v5->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
                return sub_142da4a30(a1, v7);
            }
        }
    } else {
        v8 = a1->f0x10_32;
        if ((v8 >> 26) & 1) {
            a1->f0x10_32 = v8 & 0xfbffffff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 26);
            }
        }
        sub_142da4b50(a1);
        v9 = a1->f0x10_32;
        if ((v9 >> 27) & 1) {
            a1->f0x10_32 = v9 & 0xf7ffffff;
            v4 = a1->f0x28_64 | a1->f0x18_64;
            if (v4 != 0) {
                return ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 27);
            }
        } else {
            v4 = v9;
        }
    }
    return v4;
}

void sub_142da49f0(struct s_142da49f0_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x13_8 & 0x40) != 0) {
        a1->f0x58_8 = a1->f0x58_8 | 1;
    }
    v1 = a1->f0x14_32;
    if ((v1 >> 11) & 1) {
        a1->f0x14_32 = v1 & 0xfffff7ff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 43); return;
        }
    }
    return;
}

uint64_t sub_142da4a30(struct s_142da4a30_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_142da4a30_32 *v4;
    void *v7, *v8;
    float v9, v10, v12;
    uint128_t v11;

    a1->f0x484_f32 = a2;
    v1 = a1->f0x10_32;
    if ((v1 >> 26) & 1) {
        v2 = v1;
    } else {
        a1->f0x10_32 = v1 | 0x4000000;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v2 = ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 26);
        }
    }
    v3 = a1->f0x21c8_32;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = v5;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            v9 = a2 - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(((char *)(v8)) + 68), *(uint32_u *)(((char *)(v8)) + 84))));
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            return sub_142da4b90(a1, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
        }
        v2 = v5;
    }
    return v2;
}

void sub_142da4b50(struct s_142da4b50_0 *a1)
{
    uint32_t v1;

    a1->f0x2204_32 = 0;
    v1 = a1->f0x10_32;
    if ((v1 >> 25) & 1) {
        a1->f0x10_32 = v1 & 0xfdffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 25); return;
        }
    }
    return;
}

uint64_t sub_142da4b90(struct s_142da4b90_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x2204_32 = as_u32(a2);
    v1 = a1->f0x10_32;
    if ((v1 >> 25) & 1) {
        v2 = v1;
    } else {
        a1->f0x10_32 = v1 | 0x2000000;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (v2 != 0) {
            return ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 25);
        }
    }
    return v2;
}

int32_t sub_142da4bd0(struct s_142da4bd0_0 *a1)
{
    struct s_142da4bd0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142da4bd0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x1c4_32;
        }
        if (sub_140a31b90(a1) != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_142da4c20(void *a1, uint8_t a2)
{
    return (void *)(a2 != 0 ? (uint64_t)a1 + 280 : (uint64_t)a1 + 144);
}

__regs_t sub_142da4c40(void)
{
    struct s_143707560_0 *v1;
    uint128_t v2;

    v1 = (struct s_143707560_0 *)((void * (*)(FD_ANYARGS))sub_140040480)(*(uint64_u *)&g_14a9b3e18, 0xb902a142,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_143707560(v1));
}

void class_146377960::sub_142da4c70()
{
    uint32_t local_14;

    sub_1443342f0(&local_14);
    this->f0x5c_32 = local_14;
    return;
}

void sub_142da4ca0(struct s_142da4ca0_0 *a1)
{
    sub_142da5bb0(((struct s_142c46e30_33 *)(a1)), 0);
    sub_142da1f80(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 144)));
    sub_142da1f80(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 280)));
    if (a1->f0x1b8_32 != 0) {
        a1->f0x1b8_32 = 0;
    }
    return;
}

void sub_142da4ce0(struct s_142da5870_0 *a1)
{
    sub_142da57d0(((struct s_142da3bd0_0 *)(((char *)((void *)a1)) + 1208)));
    sub_142da5870(a1);
    sub_142da58e0(((struct s_142da58e0_0 *)(a1))); return;
}

void class_146377960::sub_142da4d10()
{
    struct class_1463c0030 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, 0x4659d71e)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)((void *)this)) + 7968;
        sub_145990a80(((struct s_145990a80_0 *)(v3)), ((void *)(v2)), 0, 0);
        local_20 = 0;
        this->sub_142da5180(&local_20);
        local_28 = (uint64_t)this;
        sub_1430628c0(((struct s_141900350_0 *)(v3)), &local_28);
    }
    return;
}

void sub_142da4d90(struct s_142da4d90_0 *a1, struct s_142da4d90_1 *a2)
{
    uint128_t v1, v2, v20, v21;
    uint8_t v3;
    int16_t v4, v26, v34;
    void *v5, *v14, *v22, *v28;
    v256_t v6, v7, v11, v15, v16, v17, v18, v19, v25;
    uint64_t v8, v9, v10, v12, v13, v23, v24, v29, v30, v31, v32, v33;
    uint32_t v27;
    uint8_t local_120[8];
    uint8_t local_118[112];
    uint8_t local_a8[32];

    v1 = *(uint128_u *)&g_149aa2738;
    v2 = *(uint128_u *)&g_149aa2744;
    *(uint32_u *)&local_118[8] = *(uint32_u *)&g_149aa2730;
    *(ptr_u *)local_118 = (void *)&g_146377940;
    v3 = *(uint8_t *)&g_149aa2758;
    *(uint128_u *)&local_118[16] = v1;
    *(uint128_u *)&local_118[28] = v2;
    *(uint8_t *)&local_118[48] = v3;
    v4 = *(uint16_u *)&g_149aa2768;
    *(uint64_u *)&local_118[56] = 0;
    *(uint32_u *)&local_118[64] = 0;
    *(uint64_u *)local_120 = v4;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint16_u *)&local_118[64] = v4;
        *(uint16_u *)&local_118[66] = v4;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = (uint64_t)v4 + 0x1fffffffffffffff;
        v9 = v8 & 0x1fffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((char *)(v5)) + v12;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 48), (uint128_t)((uint64_t)v14 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 32), (uint128_t)((uint64_t)v14 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v7);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v7);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3)) = 0;
            }
            v21 = v_shuffle32x4(v20, v20, 0, 2, 1, 3);
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 16) = 0;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 24) = 0;
            }
            if (((uint8_t)(v21 >> 64) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 32) = 0;
            }
            if (((uint8_t)(v21 >> 80) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 40) = 0;
            }
            if (((uint8_t)(v21 >> 96) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 48) = 0;
            }
            if (((uint8_t)(v21 >> 112) & 1) != 0) {
                *(uint32_u *)(((char *)(v5)) + (v13 << 3) + 56) = 0;
            }
            v13 = v13 + 8;
            v12 = v12 + 64;
        } while (v10 != v13);
        v22 = *(ptr_u *)&g_149aa2760;
        v23 = (uint32_t)*(uint64_u *)local_120 << 3;
        *(ptr_u *)&local_118[56] = v5;
        v24 = 0;
        do {
            *(uint64_u *)(((char *)(v5)) + v24) = *(uint64_u *)(((char *)(v22)) + v24);
            v24 = v24 + 8;
        } while (v23 != v24);
    }
    v25 = *(v256_u *)&g_149aa2770;
    *(uint64_u *)&local_118[104] = *(uint64_u *)&g_149aa2790;
    *(v256_u *)&local_118[72] = v25;
    v26 = a2->f0x1e_16;
    if (v26 == 0) {
        v27 = 0;
    } else {
        *(uint64_u *)local_a8 = 0;
        *(ptr_u *)&local_a8[8] = (void *)sub_14115f740;
        *(uint128_u *)&local_a8[16] = 0;
        v28 = (void *)a2->f0x0_64;
        sub_14115f210(v28, ((char *)(v28)) + ((uint32_t)v26 << 6), v26, ((struct s_140007b80_0 *)(local_a8)));
        v27 = a2->f0x1e_16;
    }
    v29 = v27 << 6;
    v30 = ((uint64_t)(v27 - 1 + (v27 == 0)) << 6) + 64;
    v31 = 0;
    while (v29 != v31) {
        sub_142da5190(a1, ((struct s_140057c80_38 *)(a2->f0x0_64 + v31)));
        v32 = v31 + 64;
        if (v30 == v32 || a1->f0x1ebc_8 != 1) break;
        v33 = a2->f0x0_64 + v31;
        if (!(*(float_u *)&local_118[40] > *(float_u *)(v33 + 8) - *(float_u *)(v33 + 72))) break;
        v31 = v32;
    }
    v34 = *(uint16_u *)local_120;
    *(ptr_u *)local_118 = (void *)&g_146377940;
    if (((v5 == NULL) | (v34 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)local_118))->dtor();
    return;
}

struct class_146377960 *class_146377960::sub_142da5180(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142da4d90;
    return this;
}

void sub_142da5190(struct s_142da5190_0 *a1, struct s_142da5190_1 *a2)
{
    uint128_t v1, v2, v23, v24, v29, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    uint16_t v3;
    uint8_t v4, v58;
    bool v5, v52;
    uint64_t v6, v8, v11, v12, v13, v15, v16, v26, v30, v51, v53, v54, v57, v59, v60, v61;
    void *v7, *v17, *v25, *v55, *v62;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v27, v28;
    uint32_t v31, v49, v56, v63;
    struct s_142da5190_32 *v32;
    float v33;
    struct s_142da5190_33 *v34;
    struct s_142da5190_34 *v50;
    uint8_t local_f9;
    uint8_t local_f8[112];

    v1 = *(uint128_u *)&g_149aa2738;
    v2 = *(uint128_u *)&g_149aa2744;
    v3 = *(uint16_u *)&g_149aa2768;
    v4 = *(uint8_t *)&g_149aa2758;
    *(uint32_u *)&local_f8[8] = *(uint32_u *)&g_149aa2730;
    *(uint128_u *)&local_f8[16] = v1;
    *(uint128_u *)&local_f8[28] = v2;
    *(uint8_t *)&local_f8[48] = v4;
    *(uint64_u *)&local_f8[56] = 0;
    local_f9 = v4;
    *(uint32_u *)&local_f8[64] = 0;
    v5 = v3 == 0;
    if (v5) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = (uint64_t)v3 << 3;
        *(uint16_u *)&local_f8[64] = v3;
        *(uint16_u *)&local_f8[66] = v3;
        v7 = (void *)sub_144d9c140(4, v8);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v3 + 0x1fffffffffffffff;
        v12 = v11 & 0x1fffffffffffffff;
        v13 = v12 - ((uint32_t)v11 & 7) + 8;
        v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v7)) + v15;
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 48), (uint128_t)((uint64_t)v17 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 32), (uint128_t)((uint64_t)v17 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3)) = 0;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 16) = 0;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 24) = 0;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 32) = 0;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 40) = 0;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 48) = 0;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v16 << 3) + 56) = 0;
            }
            v16 = v16 + 8;
            v15 = v15 + 64;
        } while (v13 != v16);
        v25 = *(ptr_u *)&g_149aa2760;
        *(ptr_u *)&local_f8[56] = v7;
        v26 = 0;
        do {
            *(uint64_u *)(((char *)(v7)) + v26) = *(uint64_u *)(((char *)(v25)) + v26);
            v26 = v26 + 8;
        } while (v8 != v26);
        v6 = v3;
    }
    v27 = *(v256_u *)&g_149aa2770;
    *(uint64_u *)&local_f8[104] = *(uint64_u *)&g_149aa2790;
    *(v256_u *)&local_f8[72] = v27;
    v28 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 7920) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 7888) = v28;
    v29 = *(uint128_t *)a2;
    v30 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v30 != 0) {
        v31 = *(uint32_u *)(v30 + 156);
        v32 = (struct s_142da5190_32 *)sub_144e63d10(v31);
        if (v32 != NULL) {
            v33 = v32->f0x648_f32 - as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2));
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33) > *(float_u *)&local_f8[72]) goto L_b32;
        }
        v34 = (struct s_142da5190_33 *)sub_144dd1230(v31);
        if (v34 != NULL && (v34->f0x10_8 & 1) != 0) goto L_b32;
    }
    v35 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v35, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v45 = rsqrtps(v44);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    v47 = v_fmul32x4(v42, v42);
    v48 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (!(as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v46))) > *(float_u *)&local_f8[76])) {
        v49 = a2->f0x1c_32;
        if (!((v49 >> 24) & 1)) {
            v50 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            v51 = (((uint64_t)(uint32_t)(v29 >> 96) << 32) | v49) & v50->f0x10_64;
            v52 = v51 >= v50->f0x18_32;
            if (v52) {
                v53 = 0;
            } else {
                v53 = v51;
            }
            v54 = v50->f0x1c_32;
            v55 = (void *)v50->f0x20_64;
            if ((uint8_t)sub_144dd7660(*(uint32_u *)(((char *)(v55)) + v53 * v54 + 64), 9) == 0) {
                if (__builtin_expect(!!(v52), 0)) {
                    v51 = 0;
                }
                v56 = *(uint32_u *)(g_1465241e4 + ((int64_t)*(int32_u *)(((char *)(v55)) + v51 * v54 + 64) << 2));
                if (local_f9 == 0) {
                    if (v5) {
                        *(ptr_u *)local_f8 = (void *)&g_146377940;
                        a1->f0x1ebc_8 = 1;
                        ((struct class_146727710 *)((struct class_146727710 *)local_f8))->dtor();
                        return;
                    }
                    v57 = 0;
                    while (*(uint32_u *)(((char *)(v7)) + (v57 << 3)) != v56) {
                        v57 = v57 + 1;
                        if (__builtin_expect(!!(v6 == v57), 1)) {
                            v58 = 1;
                            goto L_b48;
                        }
                    }
                    v58 = 0;
                } else if (v5) {
                    v58 = 1;
                } else {
                    v59 = v6;
                    v60 = (uint64_t)v7;
                    do {
                        v61 = v59 >> 1;
                        v62 = (void *)(v60 + (v61 << 3));
                        v63 = *(uint32_u *)v62;
                        v59 = v63 >= v56 ? v61 : ~v61 + v59;
                        v60 = v63 < v56 ? (uint64_t)v62 + 8 : v60;
                    } while ((int64_t)v59 > 0);
                    if (v60 == (uint64_t)v7 + (v6 << 3)) {
                        v58 = 1;
                    } else if (*(uint32_u *)v60 != v56) {
                        v58 = 1;
                    } else {
                        v58 = 0;
                    }
                }
            L_b48:
                *(ptr_u *)local_f8 = (void *)&g_146377940;
                a1->f0x1ebc_8 = v58;
                if (((v7 == NULL) | v5) == 0) {
                    sub_144d9c130(((uint64_t)(v7)));
                    ((struct class_146727710 *)((struct class_146727710 *)local_f8))->dtor();
                    return;
                }
                ((struct class_146727710 *)((struct class_146727710 *)local_f8))->dtor();
                return;
            }
        }
    }
L_b32:
    a1->f0x1ebc_8 = 1;
    *(ptr_u *)local_f8 = (void *)&g_146377940;
    if (((v7 == NULL) | v5) != 0) {
        ((struct class_146727710 *)((struct class_146727710 *)local_f8))->dtor();
        return;
    }
    sub_144d9c130(((uint64_t)(v7)));
    ((struct class_146727710 *)((struct class_146727710 *)local_f8))->dtor();
    return;
}

void sub_142da57d0(struct s_142da57d0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x0_32 = 0;
    if (a1->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x10_64 = 0;
    sub_14020f260(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 24)));
    sub_142da5ad0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 32)));
    sub_142da5a70(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1016)));
    sub_142da5b30(a1);
    sub_14020f260(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)));
    a1->f0x6d0_32 = 0xffffffff;
    return;
}

void sub_142da5870(struct s_142da5870_0 *a1)
{
    uint64_t v1, v2;
    struct s_142da57d0_0 *v3;
    struct s_142da5970_0 *v4;

    if (a1->f0xb94_32 == 0) {
        a1->f0xb90_64 = 4;
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 2968;
        v3 = ((struct s_142da3bd0_0 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b5;
        sub_142da57d0(v3);
        v4 = ((struct s_142da3bd0_0 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            sub_142da5970(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 216);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0xb94_32);
    a1->f0xb90_64 = 4;
    return;
}

void sub_142da58e0(struct s_142da58e0_0 *a1)
{
    struct s_14194ae30_0 *v1, *v2;
    struct s_14194ae30_0 *v3, *v4;

    v1 = (struct s_14194ae30_0 *)a1->f0x21a8_64;
    if (v1 != NULL) {
        sub_14194ae30(v1);
        v2 = (struct s_14194ae30_0 *)a1->f0x21a8_64;
        if (v2 != NULL) {
            sub_14194b300(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0x21a8_64 = 0;
    }
    v3 = (struct s_14194ae30_0 *)a1->f0x21b0_64;
    if (v3 != NULL) {
        sub_14194ae30(v3);
        v4 = (struct s_14194ae30_0 *)a1->f0x21b0_64;
        if (v4 != NULL) {
            sub_14194b300(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
        a1->f0x21b0_64 = 0;
    }
    return;
}

void sub_142da5970(struct s_142da5970_0 *a1)
{
    uint32_t v1, v4, v7;
    struct s_14501e9e0_0 *v2;
    uint64_t v3, v6, v9;
    struct s_140003c80_0 *v5;
    struct s_144d9c190_0 *v8;
    struct s_1450cb0e0_0 *v10;

    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)));
    v1 = a1->f0x694_32;
    if (v1 != 0) {
        v2 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1688));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_14501e9e0(v2);
            v2 = ((struct s_140324ed0_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x690_64 = 3;
    sub_142da5a70(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1016)));
    v4 = a1->f0x484_32;
    if (v4 != 0) {
        v5 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1160));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_140003c00(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    a1->f0x480_64 = 32;
    a1->f0x3f8_64 = 32;
    sub_142da5ad0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 32)));
    v7 = a1->f0xec_32;
    if (v7 != 0) {
        v8 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 240));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0xe8_64 = 48;
    a1->f0x20_64 = 48;
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 24)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142da5a70(struct s_142da5a70_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x290_32 = 3;
    v1 = a1->f0x8c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 144));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x88_64 = 32;
    a1->f0x0_64 = 32;
    return;
}

void sub_142da5ad0(struct s_142da5ad0_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x3d0_32 = 3;
    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 208));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0xc8_64 = 48;
    a1->f0x0_64 = 48;
    return;
}

void sub_142da5b30(struct s_142da5b30_0 *a1)
{
    struct s_14501e9e0_0 *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (a1->f0x694_32 == 0) {
        a1->f0x690_64 = 3;
        return;
    }
    v1 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1688));
    v2 = v1;
    v3 = 0;
    do {
        sub_14501e9e0(v2);
        v4 = a1->f0x694_32;
        v3 = v3 + 1;
        v2 = ((struct s_140324ed0_0 *)(((char *)((void *)v2)) + 16));
    } while (v3 < v4);
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = ((struct s_140324ed0_0 *)(((char *)((void *)v1)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    a1->f0x690_64 = 3;
    return;
}

uint64_t sub_142da5bb0(struct s_142da5bb0_0 *a1, int8_t a2)
{
    struct s_142da5bb0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_142da5bb0_33 *v4;
    struct s_142da5bb0_34 *v6;

    if (a1->f0x88_8 != (uint8_t)a2) {
        a1->f0x88_8 = a2;
    }
    a1->f0x150_64 = 0;
    a1->f0x198_64 = 0;
    v1 = (struct s_142da5bb0_32 *)sub_142da2150(((struct s_140050480_35 *)(((char *)((void *)a1)) + 280)), (uint32_t)a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        v3 = (uint64_t)v1;
    } else {
        v4 = ((struct s_1408cdef0_32 *)(*(ptr_u *)&g_149dc62c0));
        v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x50_64)), v4->f0x58_16, v2)));
        a1->f0x150_64 = v3;
    }
    v5 = v1->f0x5c_32;
    if (v5 == 0) {
        v1 = (struct s_142da5bb0_32 *)v3;
    } else {
        v6 = ((struct s_142da5bb0_34 *)(*(ptr_u *)&g_149dc62c0));
        v1 = (struct s_142da5bb0_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x1d0_64)), v6->f0x1d8_16, v5);
        a1->f0x198_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}

void sub_142da5c50(struct s_142da5c50_0 *a1)
{
    void *v1, *v6, *v20;
    uint32_t v2, v3, v5, v12, v17, v21, v24, v27, v29, v33, v36, v39, v42, v45, v47, v50, v54, v56;
    uint64_t v4, v7, v14, v19, v22, v26, v28, v32, v35, v38, v41, v44, v46, v52, v53, v55, v59;
    struct s_142da5c50_32 *v8, *v9;
    struct s_142da5c50_33 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_144e510e0_0 *v13;
    struct s_142da5c50_34 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_144e510e0_0 *v18;
    struct s_1450cb0e0_0 *v23;
    struct s_144e510e0_0 *v25;
    struct s_142da5c50_35 *v30, *v31;
    struct s_144e510e0_0 *v34;
    struct s_144e510e0_0 *v37;
    struct s_144e510e0_0 *v40;
    struct s_144e510e0_0 *v43;
    struct s_142da5c50_36 *v48, *v49;
    struct s_144e510e0_0 *v51;
    struct s_142da5c50_37 *v57, *v58;

    sub_142da4ca0(((struct class_146377960 *)(a1)));
    sub_142da4ce0(a1);
    sub_142da61d0(a1);
    sub_142da4250(((struct s_14037f270_34 *)(a1)), 0);
    sub_142da58e0(((struct s_142da58e0_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 7360;
    sub_142f5bab0(((struct s_142f5b8a0_0 *)(v1)), 0);
    v2 = a1->f0x428_32;
    v3 = a1->f0x430_32;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (void *)a1->f0x420_64;
            v7 = v4 << 3;
            v8 = ((struct s_142da5c50_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b5;
            do {
                v9 = (struct s_142da5c50_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v5 = v5 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v6 = (void *)a1->f0x420_64;
        continue_b5:
            *(uint64_u *)(((char *)(v6)) + v7) = 0;
            v4 = v4 + 1;
        } while (v4 < v2 && v5 != 0);
    }
    a1->f0x430_32 = 0;
    v10 = (struct s_142da5c50_33 *)a1->f0xd88_64;
    if (v10 != NULL) {
        v11 = (struct s_1450cb0e0_0 *)v10->f0x278_64;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, ((char *)((void *)v10)) + 632);
        }
        v10->f0x278_64 = 0;
        v10->f0x1b0_64 = 24;
        sub_144319f60(v10, 1);
        v12 = v10->f0x5c_32;
        if (v12 != 0) {
            v13 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 96));
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
            do {
                sub_144e510e0(v13);
                v13 = ((struct class_1463708a0 *)(((char *)((void *)v13)) + 40));
                v14 = v14 - 40;
            } while (v14 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
    }
    a1->f0xd88_64 = 0;
    v15 = (struct s_142da5c50_34 *)a1->f0x1518_64;
    if (v15 != NULL) {
        v16 = (struct s_1450cb0e0_0 *)v15->f0x278_64;
        if (v16 != NULL) {
            sub_1450cb0e0(v16, ((char *)((void *)v15)) + 632);
        }
        v15->f0x278_64 = 0;
        v15->f0x1b0_64 = 24;
        sub_144319f60(v15, 1);
        v17 = v15->f0x5c_32;
        if (v17 != 0) {
            v18 = ((struct class_1463708a0 *)(((char *)((void *)v15)) + 96));
            v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
            do {
                sub_144e510e0(v18);
                v18 = ((struct class_1463708a0 *)(((char *)((void *)v18)) + 40));
                v19 = v19 - 40;
            } while (v19 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 64);
    }
    a1->f0x1518_64 = 0;
    sub_142da2210(((char *)((void *)a1)) + 8512);
    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)a1)) + 7968)));
    v20 = (void *)a1->f0x1ec8_64;
    v21 = a1->f0x1ec4_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 3;
        do {
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v20);
            }
            *(uint64_u *)v20 = 0;
            v20 = ((char *)(v20)) + 8;
            v22 = v22 - 8;
        } while (v22 != 0);
        v20 = (void *)a1->f0x1ec8_64;
    }
    a1->f0x1ec4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x1ec0_32 = 0;
    a1->f0x1ec8_64 = 0;
    sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424)), 1);
    v24 = a1->f0x1d5c_32;
    if (v24 != 0) {
        v25 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 7520));
        v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
        do {
            sub_144e510e0(v25);
            v25 = ((struct class_1463708a0 *)(((char *)((void *)v25)) + 40));
            v26 = v26 - 40;
        } while (v26 != 0);
    }
    a1->f0x1d58_64 = 8;
    sub_142f5b8a0(((struct s_142f5b8a0_0 *)(v1)));
    v27 = a1->f0x1c58_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_142da5c50_35 *)(*(ptr_u *)(a1->f0x1c50_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b37;
            do {
                v31 = (struct s_142da5c50_35 *)v30->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
                v30 = v31;
            } while (v30 != NULL);
            v29 = a1->f0x1c58_32;
        continue_b37:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = a1->f0x1c50_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x1c50_64 = 0;
    a1->f0x1c60_32 = 0;
    a1->f0x1c58_32 = 0;
    sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 6736)), 1);
    v33 = a1->f0x1aac_32;
    if (v33 != 0) {
        v34 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 6832));
        v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5);
        do {
            sub_144e510e0(v34);
            v34 = ((struct class_1463708a0 *)(((char *)((void *)v34)) + 40));
            v35 = v35 - 40;
        } while (v35 != 0);
    }
    a1->f0x1aa8_64 = 8;
    sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 6304)), 1);
    v36 = a1->f0x18fc_32;
    if (v36 != 0) {
        v37 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 6400));
        v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 5);
        do {
            sub_144e510e0(v37);
            v37 = ((struct class_1463708a0 *)(((char *)((void *)v37)) + 40));
            v38 = v38 - 40;
        } while (v38 != 0);
    }
    a1->f0x18f8_64 = 8;
    sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 5872)), 1);
    v39 = a1->f0x174c_32;
    if (v39 != 0) {
        v40 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 5968));
        v41 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 5);
        do {
            sub_144e510e0(v40);
            v40 = ((struct class_1463708a0 *)(((char *)((void *)v40)) + 40));
            v41 = v41 - 40;
        } while (v41 != 0);
    }
    a1->f0x1748_64 = 8;
    sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 5440)), 1);
    v42 = a1->f0x159c_32;
    if (v42 != 0) {
        v43 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 5536));
        v44 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 5);
        do {
            sub_144e510e0(v43);
            v43 = ((struct class_1463708a0 *)(((char *)((void *)v43)) + 40));
            v44 = v44 - 40;
        } while (v44 != 0);
    }
    a1->f0x1598_64 = 8;
    sub_142da5970(((struct s_142da3bd0_0 *)(((char *)((void *)a1)) + 3472)));
    a1->f0xb90_64 = 4;
    sub_142da5970(((struct s_142da3bd0_0 *)(((char *)((void *)a1)) + 1208)));
    v45 = a1->f0x4a0_32;
    if (v45 != 0) {
        v46 = 0;
        v47 = v45;
        do {
            v48 = ((struct s_142da5c50_36 *)(*(ptr_u *)(a1->f0x498_64 + (v46 << 3))));
            if (v48 == NULL) goto continue_b60;
            do {
                v49 = (struct s_142da5c50_36 *)v48->f0x1c0_64;
                sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)v48)) + 16)), 1);
                v50 = v48->f0x6c_32;
                if (v50 == 0) goto continue_b58;
                v51 = ((struct class_1463708a0 *)(((char *)((void *)v48)) + 112));
                v52 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 5);
                do {
                    sub_144e510e0(v51);
                    v51 = ((struct class_1463708a0 *)(((char *)((void *)v51)) + 40));
                    v52 = v52 - 40;
                } while (v52 != 0);
            continue_b58:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 208);
                v48 = v49;
            } while (v48 != NULL);
            v47 = a1->f0x4a0_32;
        continue_b60:
            v46 = v46 + 1;
        } while (v46 < v47);
    }
    v53 = a1->f0x498_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x498_64 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x4a0_32 = 0;
    v54 = a1->f0x428_32;
    if (v54 != 0) {
        v55 = 0;
        v56 = v54;
        do {
            v57 = ((struct s_142da5c50_37 *)(*(ptr_u *)(a1->f0x420_64 + (v55 << 3))));
            if (v57 == NULL) goto continue_b68;
            do {
                v58 = (struct s_142da5c50_37 *)v57->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 24);
                v57 = v58;
            } while (v57 != NULL);
            v56 = a1->f0x428_32;
        continue_b68:
            v55 = v55 + 1;
        } while (v55 < v56);
    }
    v59 = a1->f0x420_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    a1->f0x420_64 = 0;
    a1->f0x430_32 = 0;
    a1->f0x428_32 = 0;
    sub_142da1f80(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 280)));
    a1->f0x128_64 = 3;
    sub_142da1f80(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 144)));
    a1->f0xa0_64 = 3;
    return;
}

uint64_t sub_142da61d0(struct s_142da61d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_142da3140(((struct s_142da2750_0 *)(((char *)((void *)a1)) + 880)));
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        a1->f0x14_32 = v1 & 0xfffffffb;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 34);
        }
    }
    return v2;
}

int32_t sub_142da6220(struct s_142da6220_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v6, v8, v9, v11;
    uint64_t v2;
    struct s_142da6220_32 *v4;
    struct s_142da6220_33 *v7;
    struct s_142da6220_34 *v10;
    uint32_t local_1c;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_144e70fe0(*(uint32_u *)(v2 + 156)) != 0) {
        return v1;
    }
    if ((*(uint32_u *)&g_147c32fe0 & a1->f0x10_32) != 0 || (*(uint32_u *)&g_147c32fe4 & a1->f0x14_32) != 0) {
        return 0;
    }
    sub_1443342f0(&local_1c);
    if (a1->f0x5c_32 != local_1c || a1->f0x1c8_32 != 0 || a1->f0x1cc_32 != 0 || a1->f0x1a0_32 != 0 || a1->f0x4b8_32 != 0 || a1->f0x4c8_64 != 0) {
        return 0;
    }
    v3 = a1->f0x3d8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            return 0;
        }
    }
    v6 = a1->f0x21c8_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
            return 0;
        }
    }
    v9 = a1->f0x418_32;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
            return 0;
        }
    }
    return (uint32_t)!(a1->f0xcb8_f32 >= 0.0f);
}

void sub_142da63a0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142da63f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_142da63f0(void *a1)
{
    struct s_142da63f0_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_142da63f0_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_142da63f0_32 *)sub_142da6220(((struct s_142da6220_0 *)(v1)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                return sub_142da6440(*(uint32_u *)(*(uint64_u *)a1 + 156));
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142da6440(uint32_t a1)
{
    uint16_t v1;
    struct s_142da6440_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 67) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_1407dd3b0_32 *)(*(ptr_u *)&g_14abbeee8));
        v3 = v2->f0x430_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 536);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x438_64);
        }
    }
    return v1;
}

void sub_142da64a0(struct s_142da64a0_0 *a1)
{
    void *v1, *v2, *v4, *v11;
    struct s_144332550_1 *v3;
    struct s_142da64a0_32 *v5;
    struct s_142da64a0_33 *v6;
    uint32_t v7, v9, v10;
    struct s_142da64a0_34 *v8;

    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fb8;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_1405fe460(((struct s_1400016d0_33 *)(v1)));
    if (v2 != NULL) {
        v3 = (struct s_144332550_1 *)sub_1453e1070(v2, 0xffffffff);
    } else {
        v4 = (void *)sub_14031fd00(((struct s_1400016d0_33 *)(v1)));
        if (v4 == NULL) {
            if (v1 != NULL) {
                v5 = (struct s_142da64a0_32 *)sub_1450e1520(*(uint32_u *)(((char *)(v1)) + 156));
                if (v5 != NULL && v5->f0xa8_32 != -1) {
                    v6 = (struct s_142da64a0_33 *)v5->f0x88_64;
                    if (v6 != NULL) {
                        v7 = v6->f0x18_32;
                        if (v7 != 0x1ffff) {
                            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v9 = v7 & 0x1ffff;
                            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                            if ((~v10 & v8->f0x30_32) == 0) {
                                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                                    v11 = (void *)v8->f0x0_64;
                                    if (v11 != NULL) {
                                        v3 = (struct s_144332550_1 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                                        goto L_b4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = NULL;
        } else {
            v3 = (struct s_144332550_1 *)sub_1453e1070(v4, 0xffffffff);
        }
    }
L_b4:
    a1->f0x60_32 = (uint32_t)sub_144332550(((struct s_1400016d0_33 *)(v1)), v3, ((char *)((void *)a1)) + 100, ((char *)((void *)a1)) + 104, ((uint64_t)(((char *)((void *)a1)) + 108)));
    sub_142da65a0(((struct s_14037f270_34 *)(a1))); return;
}

void sub_142da65a0(struct s_142da65a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142da65a0_32 *v3;
    void *v6, *v10;
    uint128_t v7, v9, v11, v12;
    float v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(((char *)((void *)a1)) + 988))) == 0) {
        return;
    }
    v1 = a1->f0x3e0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        sub_142da4250(a1, 0); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_142da4250(a1, 0); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_142da4250(a1, 0); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_142da4250(a1, 0); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_142da4250(a1, 0); return;
    }
    local_68 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_68, local_48);
    v7 = *(uint128_t *)local_48;
    v8 = *(float_u *)&local_48[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v7, *(uint32_u *)&local_48[4], __noarg, __noarg,   &v9);
    if (!(as_f32((uint32_t)v9) + -10.0f > v8)) {
        v10 = *(ptr_u *)&g_14ab56e38;
        if (v10 == NULL) {
            return;
        }
        local_78 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v11 = v_fsub32x4(local_58, v7);
        v12 = v_fmul32x4(v11, v11);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1000000.0f)) {
            return;
        }
    }
    sub_142da4250(a1, 0);
    return;
}

void sub_142da66f0(struct s_142da66f0_0 *a1)
{
    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fbc;
    return;
}

int32_t sub_142da6700(struct s_142da6700_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;

    if ((a1->f0x58_8 & 1) == 0) {
        if ((uint8_t)sub_142f5bad0(((struct s_142f5b8a0_0 *)(((char *)((void *)a1)) + 7360))) != 0) {
            v1 = (rdi & 0xffffffffffffff00) | 1;
            a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc0;
            return v1;
        }
    }
    sub_142f5bab0(((struct s_142f5b8a0_0 *)(((char *)((void *)a1)) + 7360)), 0);
    v2 = a1->f0x10_32;
    if (!((v2 >> 30) & 1)) {
        v1 = 0;
        a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc0;
        return v1;
    }
    a1->f0x10_32 = v2 & 0xbfffffff;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 30);
    }
    v1 = 0;
    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc0;
    return v1;
}

uint64_t sub_142da6770(struct s_142da6770_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x58_8 = a1->f0x58_8 & 0xfe;
    v1 = a1->f0x10_32;
    if (!((v1 >> 30) & 1)) {
        a1->f0x10_32 = v1 | 0x40000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 30);
        }
    }
    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 168))), a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142f61580)(((struct s_140052c00_37 *)(((char *)((void *)a1)) + 7360)), a2)));
}

int32_t sub_142da67e0(struct s_142da67e0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    struct s_142da6870_0 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_142da6870(((struct s_142da3bd0_0 *)(((char *)((void *)a1)) + 1208)), ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)v2 == 0) {
        sub_142da4ce0(a1);
        sub_142da2750(((struct s_142da2750_0 *)(((char *)((void *)a1)) + 880)));
        sub_142da63a0(v1);
    } else {
        v3 = a1->f0xb94_32;
        if (v3 == 0) {
            return v2;
        }
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_142da3bd0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2968)));
            if (v6 != NULL) {
                sub_142da6870(v6, ((struct s_1400016d0_33 *)(v1)));
                v5 = a1->f0xb94_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    return v2;
}

int32_t sub_142da6870(struct s_142da6870_0 *a1, struct s_142da6870_1 *a2)
{
    uint64_t v1;
    struct s_142da6870_32 *v2;
    uint8_t v3;
    struct s_142da6870_33 *v4;
    struct s_142da69b0_3 *v5;

    v1 = sub_142da68f0(a1, a2);
    if ((uint8_t)v1 == 0) {
        sub_142da57d0(a1);
    } else {
        v2 = (struct s_142da6870_32 *)sub_14520f7a0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v3 = (v2->f0x10_32 & 0x200001) == 0;
        }
        v4 = (struct s_142da6870_33 *)a1->f0x8_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_142da69b0_3 *)sub_144eaa5a0(v4->f0x9c_32);
        }
        sub_142da69b0(a1, a2, a1->f0x0_32, v5, v3);
    }
    return v1;
}

int8_t sub_142da68f0(struct s_142da68f0_0 *a1, struct s_142da68f0_1 *a2)
{
    uint32_t v1, v3, v9;
    struct s_142da68f0_32 *v2;
    struct s_142da68f0_33 *v4;
    struct s_142da68f0_34 *v5;
    struct s_142da68f0_35 *v6;
    struct s_142da68f0_36 *v7;
    int32_t v8;
    uint64_t v10, v11;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142da68f0_32 *)sub_14520f7a0(v1);
    if (v2 != NULL) {
        if ((v2->f0x10_32 & 0x200001) != 0) {
            return 1;
        }
    }
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142da68f0_33 *)sub_1450e1520(v1);
    if (v4 != NULL) {
        v5 = (struct s_142da68f0_34 *)v4->f0x88_64;
        if (v5 != NULL) {
            v6 = (struct s_142da68f0_35 *)v5->f0x20_64;
            if (v6 != NULL && v6->f0x20_32 == v3) {
                a1->f0x6d0_32 = 0xffffffff;
                return 1;
            }
        }
        v7 = (struct s_142da68f0_36 *)v4->f0xb0_64;
        if (v7 != NULL) {
            v4 = (struct s_142da68f0_33 *)v7->f0x20_64;
            if (v4 != NULL && v4->f0x20_32 == v3) {
                a1->f0x6d0_32 = 0xffffffff;
                return 1;
            }
        }
    }
    v8 = a1->f0x6d0_32;
    v9 = *(uint32_u *)&g_14abbef40;
    if (v8 > -1) {
        v10 = (uint32_t)v8;
    } else {
        a1->f0x6d0_32 = v9;
        v10 = v9;
    }
    v11 = sub_144dc06d0(v10, v9);
    if ((uint32_t)v11 < *(uint32_u *)&g_149aa2738) {
        return 1;
    }
    return 0;
}

void sub_142da69b0(struct s_142da69b0_0 *a1, struct s_142c8c080_1 *a2, uint64_t a3, struct s_142da69b0_3 *a4, uint8_t a5)
{
    uint8_t v1, v5;
    bool v2;
    struct s_142da69b0_32 *v3;
    uint32_t v4, v6, v7, v8;
    struct s_142da6ad0_2 *v9;
    uint8_t local_38;
    uint8_t local_30;

    v1 = a5;
    v2 = a4 != NULL;
    if ((v2 | ((uint32_t)a3 != 0)) == 0) {
        sub_142da57d0(a1); return;
    }
    if (!v2) {
        v3 = (struct s_142da69b0_32 *)a1->f0x8_64;
        if (v3 == NULL) {
            a1->f0x0_32 = a3;
            v4 = a1->f0x0_32;
            v5 = v4 != (uint32_t)a3;
            goto L_b11;
        }
        a4 = (struct s_142da69b0_3 *)sub_144eaa5a0(v3->f0x9c_32);
        a3 = (uint32_t)a3;
    }
    if ((uint32_t)a3 != 0 || a4 == NULL) {
        a1->f0x0_32 = a3;
        v6 = a1->f0x0_32;
        v5 = v6 != (uint32_t)a3;
        if (a4 == NULL) goto L_b11;
    } else {
        v7 = a4->f0x10_32;
        v8 = a1->f0x0_32;
        v5 = v8 != v7;
        a1->f0x0_32 = v7;
    }
    sub_140792ee0(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(a4->f0x340_64)));
    v9 = (struct s_142da6ad0_2 *)sub_144331b50(a2, a4, 0);
    local_30 = v1;
    local_38 = v5;
    sub_142da6ad0(a1, a2, v9, a4, local_38, local_30);
    return;
L_b11:
    v9 = (struct s_142da6ad0_2 *)sub_144313540(a2, (uint32_t)a3, 0, 0);
    local_30 = v1;
    local_38 = v5;
    a4 = NULL;
    sub_142da6ad0(a1, a2, v9, a4, local_38, local_30);
    return;
}

int32_t sub_142da6ad0(struct s_142da6ad0_0 *a1, struct s_142da6e30_1 *a2, struct s_142da6ad0_2 *a3, struct s_1450ab140_0 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_142da6ad0_2 *v3;
    uint64_t v4, v11, v12, v16, v17;
    struct s_142c88570_1 *v5;
    void *v6, *v7, *v8, *v14, *v18, *v21, *v24, *v26;
    uint16_t v9, v13;
    struct s_142da6ad0_32 *v10;
    struct s_142da6ad0_33 *v15;
    uint32_t v19, v22;
    struct s_142da6ad0_34 *v20;
    struct s_142da6ad0_35 *v23;
    struct s_142da6ad0_36 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    if (a3 == NULL) {
        return 0;
    }
    v3 = (struct s_142da6ad0_2 *)a1->f0x10_64;
    if (((v3 != a3) | v2) == 1) {
        a1->f0x6d0_32 = 0xffffffff;
    }
    if (v2 != 0) {
        sub_142da5b30(a1);
        sub_142da6e30(a1, a2, a4);
        v3 = (struct s_142da6ad0_2 *)a1->f0x10_64;
    }
    v4 = ((uint64_t)(v1 ^ 1) << 1) + 5;
    if (v3 == a3) {
        sub_142da73d0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 32)), v4);
        sub_142da7430(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1016)), v4);
    } else {
        if (a3->f0x10_32 != 4) {
            local_58 = 0;
            v5 = NULL;
        } else {
            v5 = (struct s_142c88570_1 *)sub_142c6a3b0(((struct s_142c6a3b0_0 *)(*(uint64_u *)&g_149aa4188)), a2);
            local_58 = (uint64_t)v5;
        }
        v6 = ((char *)((void *)a1)) + 24;
        sub_14020f260(((struct s_1400554e0_0 *)(v6)));
        v7 = ((char *)((void *)a1)) + 32;
        sub_142da5ad0(((struct s_140066dc0_0 *)(v7)));
        v8 = ((char *)((void *)a1)) + 1016;
        sub_142da5a70(((struct s_140066dc0_0 *)(v8)));
        sub_14020f260(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)));
        a1->f0x10_64 = (uint64_t)a3;
        sub_140dc1770(((struct s_1400554e0_0 *)(v6)), ((void *)(&g_1465c51b8)));
        local_48 = (uint64_t)v7;
        sub_142da7010(((struct s_140066dc0_0 *)(v7)), v4);
        local_50 = (uint64_t)v8;
        sub_142da7040(((struct s_140066dc0_0 *)(v8)), v4);
        sub_142da7070(a1, ((struct s_140067900_33 *)(sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), ((void *)(a1->f0x10_64)), a2, 0))));
        sub_142da7070(a1, ((struct s_140067900_33 *)(sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), ((void *)(a1->f0x10_64)), a2, 1))));
        v9 = a3->f0x98_16;
        v10 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
        if (v9 != 0) {
            v11 = 0;
            v12 = 0;
            v13 = v9;
            do {
                v14 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x8_64)), v10->f0x10_16, *(uint32_u *)(a3->f0x90_64 + v11));
                if (v14 != NULL) {
                    sub_142da7070(a1, ((struct s_140067900_33 *)(sub_142c8af50(((struct s_142c8af70_0 *)(v10)), v14, a2, 0))));
                    sub_142da7070(a1, ((struct s_140067900_33 *)(sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), v14, a2, 1))));
                    v13 = a3->f0x98_16;
                    v10 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
                }
                v12 = v12 + 1;
                v11 = v11 + 24;
            } while (v12 < v13);
        }
        v15 = (struct s_142da6ad0_33 *)sub_142c465c0(((struct s_142c465d0_0 *)(v10)), ((struct s_141718550_37 *)(a3)), a2);
        if (v15 != NULL) {
            if (v15->f0x30_16 != 0) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = (void *)v15->f0x28_64;
                    v19 = *(uint32_u *)(((char *)(v18)) + v16 + 4);
                    if (v19 != 0) {
                        v20 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                        v21 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x140_64)), v20->f0x148_16, v19);
                        if (v21 != NULL) {
                            sub_142da7160(a1, v21);
                            v18 = (void *)v15->f0x28_64;
                        }
                    }
                    v22 = *(uint32_u *)(((char *)(v18)) + v16 + 8);
                    if (v22 == 0) goto continue_b25;
                    v23 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                    v24 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v23->f0x140_64)), v23->f0x148_16, v22);
                    if (v24 != NULL) {
                        sub_142da7160(a1, v24);
                    }
                continue_b25:
                    v17 = v17 + 1;
                    v16 = v16 + 40;
                } while (v17 < v15->f0x30_16);
            }
        }
        sub_142da7240(a1, ((struct s_140073030_34 *)(sub_142c51e70(((struct s_142c51f30_0 *)(*(uint64_u *)&g_149dc62c0)), ((struct s_1401aded0_32 *)(a3)), a2))));
        if (a3->f0x10_32 == 3) {
            v25 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            v26 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v25->f0x140_64)), v25->f0x148_16, 0xce2ce874);
            if (v26 != NULL) {
                ((void (*)(FD_ANYARGS))sub_142da7160)(a1, v26, 0xce2ce874);
            }
        }
        sub_142da72f0(a1, v5, a2);
        sub_142da73b0(((struct s_140066dc0_0 *)(v7)));
        sub_142da73c0(((struct s_140066dc0_0 *)(v8)));
    }
    return sub_142da7490(a1);
}

void sub_142da6e30(struct s_142da6e30_0 *a1, struct s_142da6e30_1 *a2, struct s_1450ab140_0 *a3)
{
    void *v1, *v7, *v8, *v13, *v14;
    struct s_142da6e30_32 *v2;
    uint32_t v3, v5, v6, v11, v17, v18, v19;
    struct s_142da6e30_35 *v4;
    uint64_t v9, v10, v15, v16, v20;
    int32_t v12;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (sub_140081790(a1->f0x0_32) == 0) {
        return;
    }
    if (a3 == NULL) {
        if (a2 == NULL) {
            return;
        }
        if (sub_144f3a1d0(a2->f0x9c_32) == 0) {
            return;
        }
        v1 = (void *)sub_140a31b90(a2);
        if (v1 == NULL) {
            return;
        }
        a3 = (struct s_1450ab140_0 *)sub_1406c11e0(v1);
        if (a3 == NULL) {
            return;
        }
    }
    v2 = (struct s_142da6e30_32 *)sub_1450ab140(a3, 0xffffffff, 0);
    if (v2 == NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_6();
        if ((uint8_t)sub_14550c740(a3, ((struct s_140050480_35 *)(local_38))) == 0) {
            return;
        }
        v3 = *(uint32_u *)(*(uint64_u *)&local_38[8] + 32);
        sub_140019da0(v3, &local_3c);
        if (local_3c == 0) {
            return;
        }
        sub_140019da0(v3, &local_40);
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if (v4 == NULL) {
            return;
        }
        v5 = local_40;
        if (v5 == 0) {
            return;
        }
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) {
                return;
            }
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                v2 = ((struct s_1418b8610_37 *)(((char *)(v8)) + v11));
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v2 : (uint64_t)v11) + 32) == v5) break;
                v10 = v10 + 4;
                if (v9 == v10) {
                    return;
                }
            }
        } else {
            v12 = v4->f0x14_32 - 1;
            if (v12 < 0) {
                return;
            }
            v13 = (void *)v4->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v2 = ((struct s_1418b8610_37 *)(((char *)(v14)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v2 : (uint64_t)v18) + 32);
                if (v19 == v5) break;
                if (v19 > v5) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    return;
                }
            }
        }
        if (v2 == NULL || v2->f0x19_8 == 0) {
            return;
        }
    }
    sub_1432ed8a0(v2->f0x2c_32, ((void *)(v2->f0x30_64)), local_38);
    v20 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v2->f0x20_32)));
    sub_142da7840(a1, *(uint64_u *)(v20 == 0 ? (uint64_t)local_38 : v20 + 32));
    return;
}

void sub_142da7010(struct s_142da7010_0 *a1, uint32_t a2)
{
    sub_142da5ad0(a1);
    a1->f0x3d4_8 = 1;
    sub_142da73d0(a1, a2); return;
}

void sub_142da7040(struct s_142da7040_0 *a1, uint32_t a2)
{
    sub_142da5a70(a1);
    a1->f0x294_8 = 1;
    sub_142da7430(a1, a2); return;
}

void sub_142da7070(struct s_142da76d0_0 *a1, struct s_142da7070_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    struct s_142da7070_32 *v2;
    void *v4, *v5, *v10;
    uint16_t v6, v9;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x20_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    do {
        v3 = a2->f0x18_64 + (v1 << 5);
        v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x140_64)), v2->f0x148_16, *(uint32_u *)(v3 + 8));
        if (v4 != NULL) {
            sub_142da7160(a1, v4);
            v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        }
        v5 = (void *)(v3 + 24);
        v6 = *(uint16_u *)v5;
        if (v6 == 0) goto continue_b10;
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x140_64)), v2->f0x148_16, *(uint32_u *)(*(uint64_u *)(v3 + 16) + v7));
            if (v10 != NULL) {
                sub_142da7160(a1, v10);
                v9 = *(uint16_u *)v5;
                v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a2->f0x20_16);
    return;
}

void sub_142da7160(struct s_142da76d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v8;
    void *v2, *v6;
    uint64_t v3, v7, v9;
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(uint128_t *)local_58 = 0;
    VCALL(a2, 6)(a2, local_58);
    v1 = *(uint32_u *)&local_58[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_58[8];
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
            if (v4 != 0) {
                sub_142da76d0(a1, v4);
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    *(uint128_t *)local_48 = 0;
    VCALL(a2, 7)(a2, local_48);
    v5 = *(uint32_u *)&local_48[4];
    v6 = *(ptr_u *)&local_48[8];
    if (v5 == 0) {
        *(uint32_u *)&local_48[4] = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else {
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v6)) + (v7 << 2));
            if (v8 != 0) {
                sub_142da77f0(a1, v8);
            }
            v7 = v7 + 1;
        } while (v7 < v5);
        *(uint32_u *)&local_48[4] = 0;
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&local_58[4] = 0;
    v9 = *(uint64_u *)&local_58[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_142da7240(struct s_142da76d0_0 *a1, struct s_142da7240_1 *a2)
{
    uint16_t v1, v3, v6, v9;
    uint64_t v2, v4, v8;
    void *v5, *v10;
    struct s_142da7240_32 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a2->f0x10_64 + (v2 << 5);
        v5 = (void *)(v4 + 24);
        v6 = *(uint16_u *)v5;
        if (v6 == 0) goto continue_b9;
        v7 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        v8 = 0;
        v9 = v6;
        do {
            v10 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x140_64)), v7->f0x148_16, *(uint32_u *)(*(uint64_u *)(v4 + 16) + (v8 << 3) + 4));
            if (v10 != NULL) {
                sub_142da7160(a1, v10);
                v9 = *(uint16_u *)v5;
                v7 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            }
            v8 = v8 + 1;
        } while (v8 < v9);
        v3 = a2->f0x18_16;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_142da72f0(struct s_142da76d0_0 *a1, struct s_142c88570_1 *a2, void *a3)
{
    struct s_142da72f0_32 *v1;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142da72f0_32 *)sub_142c88570(((struct s_142c88570_0 *)(*(uint64_u *)&g_149aa4188)), a2, ((uint64_t)(a3)));
    if (v1 != NULL) {
        sub_140dc1770(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)), ((void *)(&g_146377990)));
        sub_142da76d0(a1, v1->f0x10_32);
        sub_142da76d0(a1, v1->f0x24_32);
        sub_142da76d0(a1, v1->f0x3c_32);
    }
    sub_142da7720(a1, sub_142c885e0(((struct s_142c66de0_0 *)(*(uint64_u *)&g_149aa4188)), ((struct s_140050480_35 *)(a2)), ((uint64_t)(a3))));
    sub_142da7770(a1, ((struct s_140080e00_33 *)(sub_142c88650(((struct s_142c66c20_0 *)(*(uint64_u *)&g_149aa4188)), ((struct s_140003730_35 *)(a2)), ((uint64_t)(a3)))))); return;
}

void sub_142da73b0(struct s_142da73b0_0 *a1)
{
    a1->f0x3d4_8 = 0;
    sub_142da7660(((struct s_142da7660_0 *)(a1))); return;
}

void sub_142da73c0(struct s_142da73c0_0 *a1)
{
    a1->f0x294_8 = 0;
    sub_142da75f0(((struct s_142da75f0_0 *)(a1))); return;
}

void sub_142da73d0(struct s_142da73d0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x3d4_8 != 0), 0)) {
        a1->f0x3d0_32 = a2;
        return;
    }
    if (a1->f0x3d0_32 == a2) {
        return;
    }
    if (a1->f0xcc_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 208));
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0xcc_32);
    }
    a1->f0x3d0_32 = a2;
    return;
}

void sub_142da7430(struct s_142da7430_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x294_8 != 0), 0)) {
        a1->f0x290_32 = a2;
        return;
    }
    if (a1->f0x290_32 == a2) {
        return;
    }
    if (a1->f0x8c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 144));
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x8c_32);
    }
    a1->f0x290_32 = a2;
    return;
}

int8_t sub_142da7490(struct s_142da7490_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142da7490_32 *v3;

    if (a1->f0x0_32 == 0 && a1->f0x10_64 == 0) {
        return 0;
    }
    if (a1->f0x18_32 != 0) {
        if ((uint8_t)sub_1402130c0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 24))) == 0) {
            return 0;
        }
    }
    if (a1->f0x24_32 != 0) {
        if ((uint8_t)sub_142da7550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 32))) == 0) {
            return 0;
        }
    }
    if (a1->f0x3fc_32 != 0) {
        if ((uint8_t)sub_142da75a0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1016))) == 0) {
            return 0;
        }
    }
    v1 = a1->f0x694_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1688));
        v4 = 0;
        v2 = v1;
        do {
            if (v3->f0x0_64 == 0) goto continue_b13;
            if ((uint8_t)sub_144fc59d0(v3) == 0) {
                return 0;
            }
            v2 = a1->f0x694_32;
        continue_b13:
            v4 = v4 + 1;
            v3 = ((struct s_140324ed0_0 *)(((char *)((void *)v3)) + 16));
        } while (v4 < (uint32_t)v2);
    }
    if (a1->f0x6c8_32 != 0) {
        v2 = sub_1402130c0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 1736)));
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142da7550(struct s_142da7550_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x3d4_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0xcc_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 208;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0xcc_32);
    return v3;
}

uint64_t sub_142da75a0(struct s_142da75a0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x294_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x8c_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 144;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0x8c_32);
    return v3;
}

void sub_142da75f0(struct s_142da75f0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 144;
        v2 = 0;
        do {
            v3 = a1->f0x8c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x8c_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x290_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142da7660(struct s_142da7660_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 208;
        v2 = 0;
        do {
            v3 = a1->f0xcc_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0xcc_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x3d0_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142da76d0(struct s_142da76d0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(((char *)((void *)a1)) + 32, a2) == 0), 0)) {
            if (a1->f0x24_32 != a1->f0x20_32) {
                sub_1404dea80(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 32)), a2); return;
            }
        }
    }
    return;
}

void sub_142da7720(struct s_142da76d0_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142da7770(a1, ((struct s_140080e00_33 *)(((char *)(a2)) + 16)));
    sub_142da7770(a1, ((struct s_140080e00_33 *)(((char *)(a2)) + 64)));
    sub_142da7770(a1, ((struct s_140080e00_33 *)(((char *)(a2)) + 112))); return;
}

void sub_142da7770(struct s_142da76d0_0 *a1, struct s_142da7770_1 *a2)
{
    uint16_t v1, v4;
    struct s_142da7770_32 *v2;
    uint64_t v3;
    void *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x140_64)), v2->f0x148_16, *(uint32_u *)(a2->f0x20_64 + (v3 << 3)));
        if (v5 != NULL) {
            sub_142da7160(a1, v5);
            v4 = a2->f0x28_16;
            v2 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_142da77f0(struct s_142da77f0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(((char *)((void *)a1)) + 1016, a2) == 0), 0)) {
            if (a1->f0x3fc_32 != a1->f0x3f8_32) {
                sub_1404dea80(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1016)), a2); return;
            }
        }
    }
    return;
}

void sub_142da7840(struct s_142da7840_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_28[10];

    if (a2 == 0) {
        return;
    }
    sub_140e2a370(local_28, a2);
    if ((~*(uint32_u *)local_28 & 0x3fffff) == 0) {
        return;
    }
    v1 = a1->f0x694_32;
    v2 = ((char *)((void *)a1)) + 1688;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v4) == a2) {
                return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v1 != a1->f0x690_32) {
        *(uint64_u *)local_28 = 0;
        *(uint16_u *)&local_28[8] = 1;
        if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_28)), a2, 30, 1) != 0) {
            v5 = a1->f0x694_32;
            a1->f0x694_32 = v5 + 1;
            sub_140c52940(((struct s_140324ed0_0 *)(((char *)(v2)) + ((uint64_t)v5 << 4))), ((struct s_140324ed0_0 *)(local_28)));
        }
        sub_14501e9e0(((struct s_140324ed0_0 *)(local_28)));
    }
    return;
}

int32_t sub_142da7900(struct s_142da7900_0 *a1)
{
    uint64_t v1;

    v1 = sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1568))), a1);
    a1->f0x59_8 = a1->f0x59_8 & 0xfe;
    return v1;
}

int8_t sub_142da7930(struct s_142da7930_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v13, v14, v16, v26, v34, v35, v36, v39;
    uint64_t v6, v9, v15, v18, v21, v24, v28, v32;
    void *v8, *v12, *v17, *v27;
    struct s_142da7930_36 *v10, *v11;
    struct s_142da7930_33 *v19, *v20;
    uint128_t v22, v23;
    int32_t v25, v37;
    struct s_142da7930_35 *v29;
    struct s_142da7930_37 *v30;
    float v31, v33;
    int64_t v38;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x58_32;
    if ((v1 >> 8) & 1) {
        v2 = a1->f0x10_32;
        if ((v2 >> 28) & 1) {
            a1->f0x10_32 = v2 & 0xefffffff;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v3 = v1;
            } else {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
                v3 = a1->f0x58_32;
            }
        } else {
            v3 = v1;
        }
        a1->f0x58_32 = v3 & 0xfffffeff;
        v4 = a1->f0x428_32;
        v5 = a1->f0x430_32;
        if (((v5 != 0) & (v4 != 0)) == 1) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = (void *)a1->f0x420_64;
                v9 = v6 << 3;
                v10 = ((struct s_142da7930_36 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                if (v10 == NULL) goto continue_b26;
                do {
                    v11 = (struct s_142da7930_36 *)v10->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                    v7 = v7 - 1;
                    v10 = v11;
                } while (v10 != NULL);
                v8 = (void *)a1->f0x420_64;
            continue_b26:
                *(uint64_u *)(((char *)(v8)) + v9) = 0;
                v6 = v6 + 1;
            } while (v6 < v4 && v7 != 0);
        }
        a1->f0x430_32 = 0;
        a1->f0x400_32 = 0x1ffff;
    } else {
        v12 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v12 == NULL) {
            return !((v1 >> 8) & 1);
        }
        v13 = a1->f0x428_32;
        v14 = a1->f0x430_32;
        if (((v14 != 0) & (v13 != 0)) == 1) {
            v15 = 0;
            v16 = v14;
            do {
                v17 = (void *)a1->f0x420_64;
                v18 = v15 << 3;
                v19 = ((struct s_142da7930_33 *)(*(ptr_u *)(((char *)(v17)) + v18)));
                if (v19 == NULL) goto continue_b7;
                do {
                    v20 = (struct s_142da7930_33 *)v19->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                    v16 = v16 - 1;
                    v19 = v20;
                } while (v19 != NULL);
                v17 = (void *)a1->f0x420_64;
            continue_b7:
                *(uint64_u *)(((char *)(v17)) + v18) = 0;
                v15 = v15 + 1;
            } while (v15 < v13 && v16 != 0);
        }
        a1->f0x430_32 = 0;
        v21 = sub_14433a400(((struct s_140001440_32 *)(v12)));
        if ((uint32_t)v21 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = (uint32_t)v21;
            }
            local_ac = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
            v22 = sub_144334190(((struct s_1400016d0_33 *)(v12)));
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_142da7c90)), 0, 0);
            *(ptr_u *)&local_68[24] = (void *)sub_142da7cc0;
            v23 = *(uint128_u *)local_68;
            v24 = *(uint64_u *)&local_68[16];
            *(uint64_u *)&local_88[24] = *(uint64_u *)&local_68[24];
            *(uint64_u *)&local_88[16] = v24;
            *(uint128_u *)local_88 = v23;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_a8, local_98);
            sub_142feafb0(local_98, &local_ac, v22, ((struct s_1400c2400_33 *)(local_88)), ((uint64_t)(a1)));
        }
        v25 = a1->f0x428_32;
        if (v25 < 1) {
            v26 = 0x1ffff;
        } else {
            v27 = (void *)a1->f0x420_64;
            v28 = 0;
            for (;;) {
                v29 = ((struct s_142da7930_35 *)(*(ptr_u *)(((char *)(v27)) + (v28 << 3))));
                if (v29 != NULL) break;
                v28 = v28 + 1;
                if ((uint64_t)v25 == v28) {
                    v26 = 0x1ffff;
                    goto L_b45;
                }
            }
            v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v31 = -1.0f;
            v32 = 0;
            do {
                v33 = v29->f0x4_f32;
                if (v33 > v31) {
                    v34 = v29->f0x8_32;
                    if (v34 == 0x1ffff) {
                        v31 = v33;
                        v32 = 0;
                    } else {
                        v35 = v34 & 0x1ffff;
                        v36 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v35 << 2));
                        if ((~v36 & v30->f0x30_32) != 0) {
                            v31 = v33;
                            v32 = 0;
                        } else if ((v36 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                            v31 = v33;
                            v32 = 0;
                        } else {
                            v31 = v33;
                            v32 = v35 * v30->f0x8_32 + v30->f0x0_64;
                        }
                    }
                }
                v29 = (struct s_142da7930_35 *)v29->f0x10_64;
                if (v29 != NULL) continue;
                v37 = v28 + 1;
                if (v37 >= v25) continue;
                v38 = (int64_t)v37 + 1;
                for (;;) {
                    v29 = ((struct s_142da7930_35 *)(*(ptr_u *)(((char *)(v27)) + (v38 << 3) - 8)));
                    if (v29 != NULL) break;
                    if (v38 < v25) {
                        v38 = v38 + 1;
                    } else {
                        break;
                    }
                }
                v28 = v38 - 1;
            } while (v29 != NULL);
            if (v32 == 0) {
                v26 = 0x1ffff;
            } else {
                v39 = (uint32_t)((v32 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
            }
        }
    L_b45:
        a1->f0x400_32 = v26;
        a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc4;
    }
    return !((v1 >> 8) & 1);
}

int8_t sub_142da7c90(struct s_142da7c90_0 *a1, uint64_t a2, struct s_142da7cf0_0 *a3)
{
    if (__builtin_expect(!!(a1 != NULL && a3 != NULL && a1->f0x30_8 == 4), 1)) {
        sub_142da7cf0(a3, ((struct s_1400016d0_33 *)(a1)));
    }
    return 1;
}

uint64_t sub_142da7cc0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = *(uint64_u *)a1;
    local_18 = *(uint128_t *)a3;
    return ((fn_t)v1)(a2, &local_18, a4);
}

void sub_142da7cf0(struct s_142da7cf0_0 *a1, struct s_142da7cf0_1 *a2)
{
    void *v1, *v9, *v18, *v21, *v25, *v28;
    uint128_t v2;
    uint32_t v3, v6, v7, v8, v10, v11, v15, v17, v19, v26;
    uint64_t v4, v14, v20, v22, v27, v29;
    struct s_142da7cf0_32 *v5;
    struct s_142da7cf0_33 *v12;
    int32_t v13;
    uint8_t v16;
    struct s_142da7cf0_34 *v23, *v24;
    struct s_142da7cf0_35 *v30;
    struct s_142da7cf0_36 *v31;
    uint32_t local_44;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144334190(((struct s_1400016d0_33 *)(v1)));
    v3 = a1->f0x400_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else {
            v8 = v7 & 0x7fe0000;
            if (v8 != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v9 = (void *)v5->f0x0_64;
                if (v9 == NULL) {
                    v4 = 0;
                } else {
                    v4 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v9 + v6 * v5->f0x8_32 == (uint64_t)a2);
                }
            }
        }
    }
    if ((uint8_t)sub_144333ec0(((struct s_1400016d0_33 *)(v1)), a2, v4, v2) == 0) {
        return;
    }
    v10 = a1->f0x428_32;
    v11 = a2->f0x9c_32;
    v12 = (struct s_142da7cf0_33 *)sub_1416701e0(((void *)(a1->f0x420_64)), v10, v11);
    if (v12 == NULL) {
        if (!(v10 == 0)) {
            v15 = v10;
            v16 = a1->f0x437_8 == 0;
        } else {
            v13 = (uint32_t)sub_1400f6200(10);
            a1->f0x428_32 = v13;
            a1->f0x420_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
            if (v13 != 0) {
                v14 = 0;
                do {
                    *(uint64_u *)(a1->f0x420_64 + (v14 << 3)) = 0;
                    v14 = v14 + 1;
                } while ((uint32_t)v13 != v14);
            }
            a1->f0x437_8 = 1;
            v15 = v13;
            v16 = 0;
        }
        v17 = a1->f0x430_32 + 1;
        a1->f0x430_32 = v17;
        if (v17 != v15 || v16 != 0) {
            v18 = (void *)a1->f0x420_64;
        } else {
            v19 = (uint32_t)sub_1400f6200(v15);
            v20 = (uint64_t)v19 << 3;
            v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
            memset(v18, 0, v20);
            v21 = (void *)a1->f0x420_64;
            if (v15 != 0) {
                v22 = 0;
                do {
                    v23 = ((struct s_142da7cf0_34 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                    while (v23 != NULL) {
                        v24 = (struct s_142da7cf0_34 *)v23->f0x10_64;
                        v25 = ((char *)(v18)) + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                        v23->f0x10_64 = *(uint64_u *)v25;
                        *(ptr_u *)v25 = v23;
                        v23 = v24;
                    }
                    v22 = v22 + 1;
                } while (v22 != v15);
            }
            a1->f0x428_32 = v19;
            if (v21 == NULL) {
                v26 = v19;
            } else {
                sub_144d9c130(((uint64_t)(v21)));
                v26 = a1->f0x428_32;
            }
            a1->f0x420_64 = (uint64_t)v18;
            v15 = v26;
        }
        v27 = (uint64_t)(v11 % v15) << 3;
        v28 = ((char *)(v18)) + v27;
        v29 = *(uint64_u *)v28;
        v30 = (struct s_142da7cf0_35 *)sub_144f97130(24);
        if (v30 != NULL) {
            v30->f0x0_32 = v11;
            sub_142da3370(((char *)((void *)v30)) + 4);
            v30->f0x10_64 = v29;
        }
        *(ptr_u *)v28 = v30;
        v12 = (struct s_142da7cf0_33 *)(*(uint64_u *)(a1->f0x420_64 + v27) + 4);
        sub_142da3390(((struct s_140001550_33 *)(v12)), a2);
    }
    v31 = ((struct s_141525930_32 *)(*(ptr_u *)&g_149dc62c0));
    sub_14120a580(&local_44, ((struct s_1403c5e10_32 *)(sub_142c8b7e0(((struct s_1400262f0_0 *)(v31->f0xc8_64)), v31->f0xd0_16))));
    v12->f0x0_32 = (uint32_t)sub_144317020(((struct s_1400016d0_33 *)(v1)), a2, local_44);
    return;
}

void sub_142da7f90(struct s_142da7f90_0 *a1)
{
    uint32_t v1;

    a1->f0x59_8 = a1->f0x59_8 & 0xfe;
    v1 = a1->f0x10_32;
    if (!((v1 >> 28) & 1)) {
        a1->f0x10_32 = v1 | 0x10000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
        }
    }
    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 152))), a1); return;
}

void sub_142da7ff0(void *a1)
{
    void *v1;

    if ((*(uint8_t *)(((char *)(a1)) + 19) & 0x10) != 0) {
        v1 = ((char *)(a1)) + 89;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    }
    return;
}

int32_t sub_142da8000(struct s_142da8000_0 *a1)
{
    uint64_t rbp;
    void *v1, *v9, *v24, *v38, *v99;
    uint32_t v2, v18, v20, v22, v23, v33, v35, v37, v58, v60, v100, v102, v104, v119, v121, v122;
    struct s_142da8000_32 *v3;
    struct s_140e3f450_2 *v4;
    struct s_142da8000_33 *v5;
    uint64_t v6, v7, v8, v19, v34, v40, v57, v101;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v25, v26, v27, v28, v29, v30, v31, v42, v43, v44, v45,
        v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118;
    v256_t v17, v32, v98;
    struct s_142da8000_34 *v21;
    struct s_142da8000_35 *v36;
    struct s_142da8000_36 *v39;
    uint8_t v41, v59, v120;
    struct s_144318fb0_3 *v47;
    struct s_144318fb0_3 *v84;
    struct s_142da8000_37 *v103;
    uint8_t local_251[17];
    uint8_t local_240[5];
    uint8_t local_238[48];
    uint8_t local_208[31];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[32];
    uint8_t local_118[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            if ((a1->f0x59_8 & 2) == 0) {
                v2 = (rbp & 0xffffffffffffff00) | 1;
                if ((a1->f0x10_8 & 1) != 0) {
                    return v2;
                }
                v3 = (struct s_142da8000_32 *)sub_142da4c20(a1, 1);
                v4 = (struct s_140e3f450_2 *)v3->f0x0_64;
                if (v4 == NULL) {
                    v5 = ((struct s_142da8000_33 *)(*(ptr_u *)&g_149dc62c0));
                    v4 = (struct s_140e3f450_2 *)a1->f0x4c8_64;
                    v6 = sub_140e3f450(((struct s_1400262f0_0 *)(v5->f0x158_64)), v5->f0x160_16, v4);
                    v7 = sub_142c8afd0(((struct s_1400262f0_0 *)(v5->f0x1b8_64)), v5->f0x1c0_16, ((struct s_14013ffb0_0 *)(v4)));
                } else {
                    v6 = v3->f0x58_64;
                    v7 = v3->f0x60_64;
                }
                if (v6 == 0 || v7 == 0) {
                    return v2;
                }
                *(uint64_u *)&local_238[8] = 0x3f80000000000000;
                *(uint64_u *)local_238 = 0;
                *(uint128_t *)&local_238[16] = 0;
                *(uint64_u *)&local_238[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_238[40] = 0x3f8000003f800000;
                *(uint128_t *)local_208 = 0;
                *(uint32_u *)&local_208[16] = 0x1ffff;
                *(uint64_u *)&local_208[20] = 0;
                *(uint16_u *)&local_208[28] = 255;
                *(uint8_t *)&local_208[30] = 0;
                if ((uint8_t)sub_142da8b80(a1, ((struct s_1402da0c0_46 *)(local_238)), 0, 1, 1) == 0) {
                    v8 = 0;
                } else {
                    v9 = ((char *)((void *)a1)) + 3376;
                    if ((uint8_t)sub_144fde3f0(v9) != 0) {
                        sub_144fde390(((struct s_140380920_0 *)(v9)), local_168, 0);
                        v10 = *(uint128_t *)&local_168[16];
                        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_144fde390(((struct s_140380920_0 *)(local_238)), local_118, 0);
                        v12 = *(uint128_t *)&local_118[16];
                        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v14 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v10), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v12)));
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 2.25f) {
                            v17 = *(v256_u *)local_238;
                            *(v256_u *)(((char *)((void *)a1)) + 3296) = *(v256_u *)&local_238[16];
                            *(v256_u *)(((char *)((void *)a1)) + 3280) = v17;
                            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3328)), ((struct s_142b7ddb0_1 *)(local_208)));
                            v18 = *(uint32_u *)&local_208[27];
                            a1->f0xd18_32 = *(uint32_u *)&local_208[24];
                            a1->f0xd1b_32 = v18;
                            v19 = ((uint64_t)(sub_142da8cd0(a1)));
                            if (v19 == 0) {
                                v20 = 0x1ffff;
                            } else {
                                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v22 = (uint32_t)((v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                                v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                            }
                            a1->f0xd20_32 = v20;
                            sub_140a0ad50(((struct s_140a0ad50_0 *)(v9)));
                            a1->f0xd80_32 = 0x1ffff;
                            v23 = a1->f0x14_32;
                            if (!((v23 >> 21) & 1)) {
                                v8 = 1;
                                goto L_b28;
                            }
                            a1->f0x14_32 = v23 & 0xffdfffff;
                            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                                v8 = 1;
                                goto L_b28;
                            }
                            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 53);
                            v8 = 1;
                            goto L_b28;
                        }
                    }
                    v24 = ((char *)((void *)a1)) + 3280;
                    if ((uint8_t)sub_144fde3f0(v24) != 0) {
                        sub_144fde390(((struct s_140380920_0 *)(v24)), local_168, 0);
                        v25 = *(uint128_t *)&local_168[16];
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_144fde390(((struct s_140380920_0 *)(local_238)), local_118, 0);
                        v27 = *(uint128_t *)&local_118[16];
                        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v29 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v28, v28, 1, 3), v_fneg32x4(v27)));
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 2.25f)), 0)) {
                            v8 = 0;
                            goto L_b28;
                        }
                    }
                    v32 = *(v256_u *)local_238;
                    *(v256_u *)(((char *)((void *)a1)) + 3296) = *(v256_u *)&local_238[16];
                    *(v256_u *)v24 = v32;
                    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3328)), ((struct s_142b7ddb0_1 *)(local_208)));
                    v33 = *(uint32_u *)&local_208[27];
                    a1->f0xd18_32 = *(uint32_u *)&local_208[24];
                    a1->f0xd1b_32 = v33;
                    v34 = ((uint64_t)(sub_142da8cd0(a1)));
                    if (v34 == 0) {
                        v35 = 0x1ffff;
                    } else {
                        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v37 = (uint32_t)((v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                        v35 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                    }
                    a1->f0xd20_32 = v35;
                    v8 = 1;
                }
            L_b28:
                v38 = ((char *)((void *)a1)) + 3280;
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_168)), ((struct s_141302cd0_1 *)(v38)));
                if ((uint8_t)sub_144fde3f0(local_168) == 0) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                v39 = (struct s_142da8000_36 *)sub_142da8e20(((struct s_142da8e20_0 *)(a1)));
                if (v39 == NULL) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                *(uint64_u *)&local_251[1] = v7;
                *(ptr_u *)&local_251[9] = v38;
                *(uint8_t *)local_251 = 0;
                v40 = sub_142da8e60(((struct s_142c3e400_36 *)(a1)), local_251, ((struct s_142c8b000_2 *)(v4)));
                v41 = (uint8_t)v40 & *(uint8_t *)local_251;
                if ((uint8_t)v8 != 0 || v39->f0x278_64 == 0 || v39->f0x280_64 != (uint64_t)v4) {
                    sub_14433be70(v39);
                    sub_14433bf70(v39, ((struct s_1400016d0_33 *)(v1)), ((struct s_141718550_37 *)(v4)), v41, 0x3fc90fdb);
                }
                if (v41 == 0) {
                    v8 = 0;
                } else {
                    v8 = (uint32_t)sub_144323df0(((struct s_1400016d0_33 *)(v1)), 0);
                }
                sub_144fde390(((struct s_140380920_0 *)(local_168)), local_1a8, 0);
                v42 = *(uint128_t *)local_1a8;
                v43 = *(uint32_u *)&local_1a8[12];
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = *(uint128_t *)&local_1a8[32];
                v46 = *(uint128_t *)&local_1a8[16];
                v47 = ((struct s_142dac220_36 *)(*(ptr_u *)&local_251[1]));
                v48 = v_fadd32x4(v42, v42);
                v49 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v50 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                v53 = v_fmuladd32x4(v50, v48, v_fmul32x4(v51, v44));
                v54 = v_fmuladd32x4(v_fneg32x4(v44), v52, v_fmul32x4(v49, v48));
                v55 = v_fmuladd32x4(v_fneg32x4(v52), v50, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_118 = v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v55, v53, 0, 5, 2, 3), 4, 5, 2, 3), v45);
                *(uint128_t *)&local_118[16] = v_fmul32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3), v45);
                *(uint128_t *)&local_118[32] = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v45);
                v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v46);
                if (__builtin_expect(!!((uint8_t)sub_14433c2b0(v39, ((struct s_140060340_1 *)(local_118)), v47, (uint8_t)v8) == 0), 1)) {
                    v57 = __clobbered_rcx;
                } else {
                    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_1a8 = 0x3f800000;
                    *(uint32_u *)&local_1a8[20] = 0x3f800000;
                    *(uint32_u *)&local_1a8[40] = 0x3f800000;
                    *(uint8_t *)&local_1e8[4] = 0;
                    if ((uint8_t)sub_14433c7d0(v39, ((struct s_1400554e0_0 *)(local_1e8)), local_1a8) != 0) {
                        sub_145ace670(((struct s_1446411d0_1 *)(((char *)((void *)a1)) + 3376)), ((struct s_140118050_0 *)(local_1a8)));
                        a1->f0xd80_32 = a1->f0xd20_32;
                        v58 = a1->f0x14_32;
                        v59 = *(uint8_t *)&local_1e8[4];
                        if ((uint8_t)((v58 >> 21) & 1) == v59) {
                            v57 = (__clobbered_rcx & 0xffffffffffffff00) | v59;
                        } else {
                            v60 = (uint32_t)v59 << 21;
                            a1->f0x14_32 = (v58 & 0xffdfffff) | v60;
                            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                                v57 = v60;
                            } else {
                                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 53);
                                v57 = __clobbered_rcx;
                            }
                        }
                    } else {
                        v57 = __clobbered_rcx;
                    }
                }
                if ((uint8_t)sub_140005970((v57 & 0xffffffffffffff00) | v39->f0x337_8) == 0) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                sub_144fde390(((struct s_140380920_0 *)(local_238)), local_1a8, 0);
                v61 = *(uint128_t *)local_1a8;
                v62 = *(uint32_u *)&local_1a8[12];
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = *(uint128_t *)&local_1a8[16];
                v65 = *(uint128_t *)&local_1a8[32];
                v66 = v_fadd32x4(v61, v61);
                v67 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v68 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                v71 = v_fmuladd32x4(v68, v66, v_fmul32x4(v69, v63));
                v72 = v_fmuladd32x4(v_fneg32x4(v63), v70, v_fmul32x4(v67, v66));
                v73 = v_fmuladd32x4(v_fneg32x4(v70), v68, v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v74 = v_fmul32x4(v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3), v65);
                v75 = v_fmul32x4(v_shuffle32x4(v72, v_shuffle32x4(v73, v71, 0, 5, 2, 3), 4, 5, 2, 3), v65);
                v76 = v_fmul32x4(v_shuffle32x4(v71, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3), v65);
                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v64);
                sub_144fde390(((struct s_140380920_0 *)(local_168)), local_1e8, 0);
                v79 = *(uint128_t *)local_1e8;
                v80 = *(uint32_u *)&local_1e8[12];
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = *(uint128_t *)&local_1e8[32];
                v83 = *(uint128_t *)&local_1e8[16];
                v84 = ((struct s_142dac220_36 *)(*(ptr_u *)&local_251[1]));
                v85 = v_fadd32x4(v79, v79);
                v86 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                v87 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                v88 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                v89 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                v90 = v_fmuladd32x4(v87, v85, v_fmul32x4(v88, v81));
                v91 = v_fmuladd32x4(v_fneg32x4(v81), v89, v_fmul32x4(v86, v85));
                v92 = v_fmuladd32x4(v_fneg32x4(v89), v87, v_fneg32x4(v_fmuladd32x4(v86, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v93 = v_fmul32x4(v_shuffle32x4(v91, v_shuffle32x4(v92, v90, 0, 5, 2, 3), 4, 5, 2, 3), v82);
                v94 = v_fmul32x4(v_shuffle32x4(v90, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3), v82);
                v95 = v_fmul32x4(v_shuffle32x4(v92, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3), v82);
                v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v97 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v83);
                if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v75, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v93)) & v_fcmp_ole32x4(v76, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v94)) & (v_fcmp_ole32x4(v_fadd32x4(v93, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v75) & v_fcmp_ole32x4(v_fadd32x4(v94, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v76)) & (v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v74) & v_fcmp_ole32x4(v74, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v95)) & v_fcmp_ole32x4(v78, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v97)) & v_fcmp_ole32x4(v_fadd32x4(v97, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v78)), 31)) & 7) == 0) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                v98 = *(v256_u *)local_238;
                v99 = *(ptr_u *)&local_251[9];
                *(v256_u *)(((char *)(v99)) + 16) = *(v256_u *)&local_238[16];
                *(v256_u *)v99 = v98;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3328)), ((struct s_142b7ddb0_1 *)(local_208)));
                v100 = *(uint32_u *)&local_208[27];
                a1->f0xd18_32 = *(uint32_u *)&local_208[24];
                a1->f0xd1b_32 = v100;
                v101 = ((uint64_t)(sub_142da8cd0(a1)));
                if (v101 == 0) {
                    v102 = 0x1ffff;
                } else {
                    v103 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v104 = (uint32_t)((v101 - v103->f0x0_64) / v103->f0x8_32) & 0x1ffff;
                    v102 = (*(uint32_u *)(v103->f0x28_64 + ((uint64_t)v104 << 2)) & 0xfffe0000) | v104;
                }
                a1->f0xd20_32 = v102;
                sub_14433be70(v39);
                sub_14433bf70(v39, ((struct s_1400016d0_33 *)(v1)), ((struct s_141718550_37 *)(v4)), v41, 0x3fc90fdb);
                sub_144fde390(((struct s_140380920_0 *)(local_238)), local_1e8, 0);
                v105 = *(uint128_t *)local_1e8;
                v106 = *(uint32_u *)&local_1e8[12];
                v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                v108 = *(uint128_t *)&local_1e8[32];
                v109 = *(uint128_t *)&local_1e8[16];
                v110 = v_fadd32x4(v105, v105);
                v111 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                v112 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                v113 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
                v114 = v_shuffle32x4(v110, v110, 2, 0, 5, 7);
                v115 = v_fmuladd32x4(v112, v110, v_fmul32x4(v113, v107));
                v116 = v_fmuladd32x4(v_fneg32x4(v107), v114, v_fmul32x4(v111, v110));
                v117 = v_fmuladd32x4(v_fneg32x4(v114), v112, v_fneg32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_1a8 = v_fmul32x4(v_shuffle32x4(v116, v_shuffle32x4(v117, v115, 0, 5, 2, 3), 4, 5, 2, 3), v108);
                *(uint128_t *)&local_1a8[16] = v_fmul32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3), v108);
                *(uint128_t *)&local_1a8[32] = v_fmul32x4(v_shuffle32x4(v117, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3), v108);
                v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v109);
                if ((uint8_t)sub_14433c2b0(v39, ((struct s_140060340_1 *)(local_1a8)), v84, (uint8_t)v8) == 0) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_1e8 = 0x3f800000;
                *(uint32_u *)&local_1e8[20] = 0x3f800000;
                *(uint32_u *)&local_1e8[40] = 0x3f800000;
                *(uint8_t *)&local_240[4] = 0;
                if (__builtin_expect(!!((uint8_t)sub_14433c7d0(v39, ((struct s_1400554e0_0 *)(local_240)), local_1e8) != 0), 0)) {
                    sub_145ace670(((struct s_1446411d0_1 *)(((char *)((void *)a1)) + 3376)), ((struct s_140118050_0 *)(local_1e8)));
                    a1->f0xd80_32 = a1->f0xd20_32;
                    v119 = a1->f0x14_32;
                    v120 = *(uint8_t *)&local_240[4];
                    if ((uint8_t)((v119 >> 21) & 1) != v120) {
                        a1->f0x14_32 = (v119 & 0xffdfffff) | ((uint32_t)v120 << 21);
                        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 53);
                        }
                    }
                }
                a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fc8;
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v121 = a1->f0x14_32;
    if (((uint8_t)v121 & 1) != 0) {
        a1->f0x14_32 = v121 & 0xfffffffe;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 32);
        }
    }
    a1->f0x59_8 = a1->f0x59_8 & 0xfd;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 3280)));
    a1->f0xd20_32 = 0x1ffff;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 3376)));
    a1->f0xd80_32 = 0x1ffff;
    v122 = a1->f0x14_32;
    if ((v122 >> 21) & 1) {
        a1->f0x14_32 = v122 & 0xffdfffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 53);
        }
    }
    return 0;
}

uint64_t sub_142da8b80(struct s_142da8b80_0 *a1, struct s_142da8b80_1 *a2, struct s_144337940_3 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t r13;
    uint8_t v1, v12;
    uint64_t v2, v15;
    void *v3, *v8, *v13, *v14;
    struct s_144337940_1 *v4;
    struct s_140e3f450_2 *v5;
    struct s_142da8b80_33 *v6;
    uint32_t v7, v10, v11;
    v256_t v9;

    v1 = a5;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = ((struct s_1443156c0_1 *)(*(ptr_u *)(((char *)(sub_142da4c20(a1, 1))) + 88)));
    if (v4 == NULL) {
        v5 = (struct s_140e3f450_2 *)sub_144313540(((struct s_1400016d0_33 *)(v3)), a1->f0x4b8_32, 0, 1);
        v6 = ((struct s_1406c2510_32 *)(*(ptr_u *)&g_149dc62c0));
        v4 = (struct s_144337940_1 *)sub_140e3f450(((struct s_1400262f0_0 *)(v6->f0x158_64)), v6->f0x160_16, v5);
        if (v4 == NULL) {
            v7 = 0;
            return v7;
        }
        v2 = __clobbered_rdx;
        r13 = 0;
    }
    if (v3 == NULL) {
        v8 = ((char *)((void *)a1)) + 3008;
        if ((uint8_t)sub_144fde3f0(v8) == 0) {
            v7 = 0;
            return v7;
        }
        v9 = *(v256_u *)v8;
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(((char *)((void *)a1)) + 3024);
        *(v256_u *)a2 = v9;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3056)));
        v10 = a1->f0xc0b_32;
        a2->f0x48_32 = a1->f0xc08_32;
        a2->f0x4b_32 = v10;
        v7 = (r13 & 0xffffffffffffff00) | 1;
        return v7;
    }
    v11 = (v2 & 0xffffffffffffff00) | v1;
    v12 = a1->f0x10_32;
    v13 = (void *)(a4 == 0 ? 0 : ((v12 & 2) == 0 ? 0 : (uint64_t)a1 + 3232));
    v14 = (void *)(v1 == 0 ? 0 : ((v12 & 4) == 0 ? 0 : (uint64_t)a1 + 3248));
    if (a3 == NULL) {
        a3 = (struct s_144337940_3 *)sub_142da8cd0(a1);
        v11 = v11;
    }
    v15 = sub_144337940(((struct s_1403823f0_1 *)(a2)), v4, ((struct s_1400016d0_33 *)(v3)), a3, a4, (uint8_t)v11, ((uint64_t)(v13)), ((uint64_t)(v14)));
    return v15;
}

void *sub_142da8cd0(struct s_142da8cd0_0 *a1)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v5, v7, v8, v12, v13;
    struct s_142da8cd0_1 *v3;
    void *v9;
    struct s_142da8cd0_32 *v10;
    struct s_144313590_1 *v11;

    v1 = a1->f0x8_64;
    v2 = a1->f0x3fc_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 1)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    return (void *)(v6 + (uint32_t)v4 * v3->f0x8_32);
                }
            }
        }
    }
    if ((a1->f0x10_8 & 1) != 0) {
        return NULL;
    }
    v7 = a1->f0x418_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v7 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
        if ((~v8 & v3->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v6 = v3->f0x0_64;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    return (void *)(v6 + (uint32_t)v4 * v3->f0x8_32);
                }
            }
        }
    }
    v9 = (void *)(v1 & 0xfffffffffffffff0);
    v10 = (struct s_142da8cd0_32 *)sub_142da4c20(a1, 1);
    if (v10->f0x58_64 == 0) {
        v11 = (struct s_144313590_1 *)sub_144313540(((struct s_1400016d0_33 *)(v9)), a1->f0x4b8_32, 0, 1);
    } else {
        v11 = (struct s_144313590_1 *)v10->f0x0_64;
    }
    if ((uint8_t)sub_144313590(((struct s_1400016d0_33 *)(v9)), v11) == 0) {
        return NULL;
    }
    v12 = a1->f0x400_32;
    if (v12 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v12 & 0x1ffff;
        v13 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
        if (__builtin_expect(!!((~v13 & v3->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v12 & 0xfffe0000)), 1)) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                return (void *)(v6 + (uint32_t)v4 * v3->f0x8_32);
            }
        }
    }
    return NULL;
}

void *sub_142da8e20(struct s_142da8e20_0 *a1)
{
    struct s_14433bdc0_0 *v1;

    v1 = (struct s_14433bdc0_0 *)a1->f0xd88_64;
    if (v1 == NULL) {
        v1 = (struct s_14433bdc0_0 *)sub_144f97130(832);
        if (v1 != NULL) {
            sub_14433bdc0(v1);
        }
        a1->f0xd88_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int8_t sub_142da8e60(struct s_142da8e60_0 *a1, void *a2, struct s_142c8b270_0 *a3)
{
    void *v1;
    struct s_142da8e60_32 *v2;
    uint64_t v3, v4, v5;

    *(uint8_t *)a2 = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL && *(uint8_t *)&g_149aa28d1 == 0) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            return 0;
        }
    }
    if (a3 == NULL) {
        v2 = (struct s_142da8e60_32 *)sub_142da4c20(a1, 1);
        a3 = (struct s_142c8b270_0 *)v2->f0x0_64;
        if (a3 == NULL) {
            a3 = (struct s_142c8b270_0 *)a1->f0x4c8_64;
            v3 = sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a3, v1, 1);
        } else {
            v3 = v2->f0x50_64;
        }
    } else {
        v3 = sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a3, v1, 1);
    }
    if (v3 != 0) {
        v4 = sub_142c8b270(a3, v1);
        if ((uint8_t)v4 != 0) {
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    v5 = ((uint64_t)(sub_144fde3f0(((char *)((void *)a1)) + 3008)));
    return (uint8_t)v5 ^ 1;
}

void sub_142da8f10(struct s_142da8f10_0 *a1)
{
    uint32_t v1;

    a1->f0x59_8 = a1->f0x59_8 & 0xfd;
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0x14_32 = v1 | 1;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 32);
        }
    }
    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 176))), a1); return;
}

void sub_142da8f70(void *a1)
{
    void *v1;

    if ((*(uint8_t *)(((char *)(a1)) + 20) & 1) != 0) {
        v1 = ((char *)(a1)) + 89;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    }
    return;
}

int32_t sub_142da8f80(struct s_142da8f80_0 *a1)
{
    uint64_t rbp;
    void *v1, *v7, *v8;
    uint64_t v2, v5, v11, v27, v28, v30;
    struct s_142da8f80_32 *v3;
    struct s_140e3f450_2 *v4;
    struct s_144318fb0_3 *v6;
    struct s_1450ab140_0 *v9;
    struct s_142da8f80_33 *v10;
    uint8_t v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    bool v29;
    uint32_t v31, v33, v35, v36;
    struct s_142da8f80_34 *v32;
    struct class_1462b03e0 *v34;
    uint8_t local_221;
    uint8_t local_220[8];
    uint8_t local_218[188];
    uint8_t local_158[64];
    uint8_t local_118[80];
    uint8_t local_c8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v1)) + 156)) != 0 && (a1->f0x59_8 & 4) == 0) {
            v2 = (rbp & 0xffffffffffffff00) | 1;
            if ((a1->f0x10_8 & 1) != 0) {
                return v2;
            }
            v3 = ((struct s_142da8000_33 *)(*(ptr_u *)&g_149dc62c0));
            v4 = (struct s_140e3f450_2 *)a1->f0x1510_64;
            v5 = sub_140e3f450(((struct s_1400262f0_0 *)(v3->f0x158_64)), v3->f0x160_16, v4);
            v6 = (struct s_144318fb0_3 *)sub_142c8afd0(((struct s_1400262f0_0 *)(v3->f0x1b8_64)), v3->f0x1c0_16, ((struct s_14013ffb0_0 *)(v4)));
            if (((v6 == NULL) | (v5 == 0)) != 0) {
                return v2;
            }
            v7 = ((char *)((void *)a1)) + 3472;
            if (a1->f0xda0_64 != (uint64_t)v4) {
                v8 = (void *)sub_140a31b90(((struct s_1400016d0_33 *)(v1)));
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1450ab140_0 *)sub_1406c11e0(v8);
                }
                sub_142da6ad0(((struct s_142da3bd0_0 *)(v7)), ((struct s_1400016d0_33 *)(v1)), ((struct s_142da6ad0_2 *)(v4)), v9, 1, 0);
            }
            if ((uint8_t)sub_142da7490(((struct s_142da3bd0_0 *)(v7))) == 0) {
                return v2;
            }
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_118)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 5232)));
            if (__builtin_expect(!!((uint8_t)sub_144fde3f0(local_118) == 0), 1)) {
                a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fcc;
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v10 = (struct s_142da8f80_33 *)sub_142da9420(((struct s_142da9420_0 *)(a1)));
            if (v10 == NULL) {
                a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fcc;
                return (v2 & 0xffffffffffffff00) | 1;
            }
            local_221 = 0;
            v11 = sub_142da8e60(a1, &local_221, ((struct s_142c8b000_2 *)(v4)));
            v12 = (uint8_t)v11 & local_221;
            if (v10->f0x278_64 == 0 || v10->f0x280_64 != (uint64_t)v4) {
                sub_14433be70(v10);
                sub_14433bf70(v10, ((struct s_1400016d0_33 *)(v1)), ((struct s_141718550_37 *)(v4)), v12, 0x40490fdb);
            }
            if (v12 == 0) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_144323df0(((struct s_1400016d0_33 *)(v1)), 0);
            }
            sub_144fde390(((struct s_140380920_0 *)(local_118)), local_218, 0);
            v13 = *(uint128_t *)local_218;
            v14 = *(uint32_u *)&local_218[12];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = *(uint128_t *)&local_218[32];
            v17 = *(uint128_t *)&local_218[16];
            v18 = v_fadd32x4(v13, v13);
            v19 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v15));
            v24 = v_fmuladd32x4(v_fneg32x4(v15), v22, v_fmul32x4(v19, v18));
            v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3), v16);
            *(uint128_t *)&local_c8[16] = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v16);
            *(uint128_t *)&local_c8[32] = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v16);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v17);
            if ((uint8_t)sub_14433c2b0(v10, ((struct s_140060340_1 *)(local_c8)), v6, (uint8_t)v2) == 0) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v10->f0x337_8) == 0) {
                    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fcc;
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v27 = a1->f0x8_64;
                ((struct class_146209880 *)((struct class_146209880 *)local_218))->ctor();
                v28 = v27 & 0xfffffffffffffff0;
                *(uint8_t *)&local_218[176] = 0;
                *(uint128_u *)&local_218[160] = 0;
                v29 = v28 == 0;
            } else {
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_158 = 0x3f800000;
                *(uint32_u *)&local_158[20] = 0x3f800000;
                *(uint32_u *)&local_158[40] = 0x3f800000;
                if (__builtin_expect(!!((uint8_t)sub_14433c7d0(v10, ((struct s_1400554e0_0 *)(local_220)), local_158) != 0), 0)) {
                    sub_145ace670(((struct s_1446411d0_1 *)(((char *)((void *)a1)) + 5312)), ((struct s_140118050_0 *)(local_158)));
                }
                v30 = a1->f0x8_64;
                ((struct class_146209880 *)((struct class_146209880 *)local_218))->ctor();
                v28 = v30 & 0xfffffffffffffff0;
                *(uint128_u *)&local_218[160] = 0;
                *(uint8_t *)&local_218[176] = 1;
                v29 = v28 == 0;
            }
            *(uint32_u *)&local_218[16] = 683;
            *(ptr_u *)local_218 = (void *)&g_146379310;
            *(uint32_u *)&local_218[184] = 0x1ffff;
            if (v29) {
                v31 = 0x1ffff;
            } else {
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v33 = (uint32_t)((v28 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
            }
            *(uint32_u *)&local_218[184] = v31;
            v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v34->vt->vf1(v34, local_218, 0);
            v35 = a1->f0x14_32;
            if (((uint8_t)v35 & 2) != 0) {
                a1->f0x14_32 = v35 & 0xfffffffd;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 33);
                }
            }
            sub_142da57d0(((struct s_142da3bd0_0 *)(v7)));
            ((struct class_146209880 *)((struct class_146209880 *)local_218))->dtor();
            return 0;
        }
    }
    v36 = a1->f0x14_32;
    if (((uint8_t)v36 & 2) != 0) {
        a1->f0x14_32 = v36 & 0xfffffffd;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 33);
        }
    }
    a1->f0x59_8 = a1->f0x59_8 & 0xfb;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 5232)));
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 5312)));
    return 0;
}

void *sub_142da9420(struct s_142da9420_0 *a1)
{
    struct s_14433bdc0_0 *v1;

    v1 = (struct s_14433bdc0_0 *)a1->f0x1518_64;
    if (v1 == NULL) {
        v1 = (struct s_14433bdc0_0 *)sub_144f97130(832);
        if (v1 != NULL) {
            sub_14433bdc0(v1);
        }
        a1->f0x1518_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

struct class_146379310 *class_146379310::vf1()
{
    struct class_146379310 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142da9460_32 *v4;
    struct s_142da9460_33 *v8;

    v1 = (struct class_146379310 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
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
    v1->vt = ((struct class_146379310_vtbl *)((void *)&g_146379780));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_32 = this->f0xb0_32;
    v1->f0x10_32 = 683;
    v1->vt = ((struct class_146379310_vtbl *)((void *)&g_146379310));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

struct class_146379780 *class_146379780::vf1()
{
    struct class_146379780 *v1;

    v1 = (struct class_146379780 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146379780_vtbl *)((void *)&g_146379780));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 683;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}
