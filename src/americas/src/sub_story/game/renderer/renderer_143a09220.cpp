#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14034c480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/script/script_14044a730.h"
#include "americas/src/sub_story/game/script/script_14044a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/scene/scene_1406387e0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/control/control_140bbe0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dd6f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc1290.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401310.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/audio/audio_141569e60.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416190b0.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141765cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b320.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/network/network_14184ed30.h"
#include "americas/src/sub_story/game/audio/audio_1418c9170.h"
#include "americas/src/sub_story/game/streaming/streaming_1419484f0.h"
#include "americas/src/sub_story/game/network/network_141a5a3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65b20.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/script/script_141ae1e00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27850.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5cef0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf93f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19430.h"
#include "americas/src/sub_story/game/renderer/renderer_141c195a0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/physics/physics_141c72910.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/network/network_141d64c00.h"
#include "americas/src/sub_story/game/audio/audio_141e80340.h"
#include "americas/src/sub_story/game/physics/physics_141fea360.h"
#include "americas/src/sub_story/game/peds/peds_14206c360.h"
#include "americas/src/sub_story/game/peds/peds_14206cbf0.h"
#include "americas/src/sub_story/game/physics/physics_14206cc40.h"
#include "americas/src/sub_story/game/peds/peds_142073620.h"
#include "americas/src/sub_story/game/peds/peds_142073650.h"
#include "americas/src/sub_story/game/renderer/renderer_1420daf00.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/camera/camera_142f56820.h"
#include "americas/src/sub_story/game/camera/camera_143332f30.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a04c10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05100.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/audio/audio_14512eb10.h"
#include "americas/src/sub_story/game/audio/audio_14512f130.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/network_1452327c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/scene/scene_145387f50.h"
#include "americas/src/sub_story/game/script/script_1453d5400.h"
#include "americas/src/sub_story/game/script/script_1453d5450.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6070.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d61c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145522210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a340.h"
#include "americas/src/sub_story/game/scene/scene_145585a50.h"
#include "americas/src/sub_story/game/scene/scene_145585bb0.h"
#include "americas/src/sub_story/game/scene/scene_145585d20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_1458e2060.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4c30.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"
#include "americas/src/sub_story/game/task/ai_1459241d0.h"
#include "americas/src/sub_story/game/system/system_14594afd0.h"
#include "americas/src/sub_story/game/peds/peds_145a78420.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54810.h"
#include "americas/src/sub_story/game/peds/peds_145ef67f0.h"

void sub_143a09220(struct s_143a09220_0 *a1, struct s_143a09220_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v1 = a1->f0x1c_32;
    if ((int32_t)v1 >= 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab8ffe0)));
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > v1) {
            v2 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v1 >> 7) << 3)) + (uint64_t)(v1 & 0x7f) * 12 + 4;
            v3 = *(uint32_u *)v2;
            if (v3 >= 1) {
                *(uint32_u *)v2 = v3 + 1;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab8ffe0)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x68_64 = a2->f0x68_64;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_32 = a2->f0x94_32;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    a1->f0xb0_32 = a2->f0xb0_32;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = *(uint128_u *)(((char *)((void *)a2)) + 184);
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xd8_32 = a2->f0xd8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    v4 = (a1->f0x181_8 & 0x7f) | (a2->f0x181_8 & 0x80);
    a1->f0x181_8 = v4;
    a1->f0x114_32 = a2->f0x114_32;
    *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)(((char *)((void *)a2)) + 280);
    a1->f0x138_32 = a2->f0x138_32;
    a1->f0x13c_64 = a2->f0x13c_64;
    v5 = (a1->f0x180_8 & 0xf7) | (a2->f0x180_8 & 8);
    a1->f0x180_8 = v5;
    v6 = (v5 & 0xef) | (a2->f0x180_8 & 0x10);
    a1->f0x180_8 = v6;
    v7 = (v6 & 0xdf) | (a2->f0x180_8 & 0x20);
    a1->f0x180_8 = v7;
    v8 = (v7 & 0xbf) | (a2->f0x180_8 & 0x40);
    a1->f0x180_8 = v8;
    a1->f0x180_8 = (v8 & 0x7f) | (a2->f0x180_8 & 0x80);
    v9 = (v4 & 0xfe) | (a2->f0x181_8 & 1);
    a1->f0x181_8 = v9;
    v10 = (v9 & 0xfd) | (a2->f0x181_8 & 2);
    a1->f0x181_8 = v10;
    v11 = (v10 & 0xfb) | (a2->f0x181_8 & 4);
    a1->f0x181_8 = v11;
    v12 = (v11 & 0xf7) | (a2->f0x181_8 & 8);
    a1->f0x181_8 = v12;
    v13 = (v12 & 0xef) | (a2->f0x181_8 & 0x10);
    a1->f0x181_8 = v13;
    v14 = (v13 & 0xdf) | (a2->f0x181_8 & 0x20);
    a1->f0x181_8 = v14;
    a1->f0x181_8 = (v14 & 0xbf) | (a2->f0x181_8 & 0x40);
    a1->f0x144_32 = a2->f0x144_32;
    return;
}

void sub_143a094f0(struct s_143a094f0_0 *a1, struct s_143a094f0_1 *a2)
{
    struct s_143a094f0_32 *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_78[64];
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    v1 = (struct s_143a094f0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    *(uint32_u *)&local_78[40] = 0x3f800000;
    v2 = a1->f0x58_32;
    if (v2 < 1) {
        if (v1->f0x30_8 != 12) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v6 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_78 = v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)v1)) + 64));
            *(uint128_t *)&local_78[16] = v_fmul32x4(v6, v3);
            *(uint128_t *)&local_78[32] = v_fmul32x4(v6, v4);
            v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        } else {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, &local_28);
            v8 = local_28;
        }
    } else {
        sub_145025b00(local_78, v1, (uint32_t)v2, 0, 0, 1);
        v8 = *(uint128_t *)&local_78[48];
    }
    v9 = a2->f0x0_32;
    v10 = a2->f0x4_32;
    v11 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_78, v8)));
    return;
}

void *sub_143a09630(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v8;
    uint64_t v5;
    bool v7, v9;

    v1 = *(uint32_u *)&g_14ab83f70;
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(g_14ab83f78 + (v5 << 3));
    v7 = v6 == 0x1ffff;
    if (((v6 == a1) | v7) == 0) {
        do {
            v5 = (uint32_t)(((v5 << 3) + 8) >> 3) & v2;
            v8 = *(uint32_u *)(g_14ab83f78 + (v5 << 3));
            v9 = v8 != 0x1ffff;
        } while ((v9 & (v8 != a1)) != 0);
        if (!v9) {
            return NULL;
        }
    } else if (v7) {
        return NULL;
    }
    return ((char *)((void *)g_14ab83f78)) + (v5 << 3);
}

void sub_143a09700(void *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v15, v16, v17;
    uint64_t v2, v3, v4, v7, v8, v12, v13, v14;

    v1 = *(uint32_u *)&g_14ab83f70;
    v2 = (uint32_t)(((uint64_t)a1 + 0xfffffffeb547c090) >> 3) & (v1 - 1);
    v3 = v2 << 3;
    v4 = v3 + (uint64_t)g_14ab83f78;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = v5;
        v7 = v1;
        for (;;) {
            v8 = (uint32_t)v7;
            v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = v7 - 1;
            v12 = ((v10 >> 16) ^ v10) & v11;
            v13 = v12 << 3;
            v14 = v13 + (uint64_t)g_14ab83f78;
            if ((uint32_t)(((uint64_t)a1 + (((uint64_t)a1 < v14 ? v8 : 0) << 3) - v14) >> 3) >= (uint32_t)((v2 < v12 ? v4 + (v8 << 3) - v14 : v3 - v13) >> 3)) {
                v15 = v11;
            } else {
                *(uint64_u *)a1 = *(uint64_u *)v4;
                v16 = *(uint32_u *)&g_14ab83f70;
                v15 = v16 - 1;
                v7 = v16;
                a1 = (void *)v4;
            }
            v2 = (uint32_t)((v4 + 0xfffffffeb547c090) >> 3) & v15;
            v3 = v2 << 3;
            v4 = v3 + (uint64_t)g_14ab83f78;
            v17 = *(uint32_u *)v4;
            if (v17 == 0x1ffff) break;
            v6 = v17;
        }
    }
    *(uint32_u *)a1 = 0x1ffff;
    *(uint32_u *)&g_14ab83f74 = *(uint32_u *)&g_14ab83f74 - 1;
    return;
}

void sub_143a09820(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_1415e3050(); return;
    }
    if (a1 == 1) {
        v1 = *(uint64_u *)&g_14ab83f30;
        if (v1 != 0) {
            *(uint64_u *)&g_14ab83f38 = 0;
            *(uint64_u *)&g_14ab83f40 = 0;
            *(uint64_u *)&g_14ab83f48 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v1);
            *(uint64_u *)&g_14ab83f30 = 0;
        }
    }
    return;
}

int32_t sub_143a09890(struct s_143a09890_0 *a1, struct s_143a09890_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a1->f0x0_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (void *)a1->f0x8_64;
    __unknown("unlifted vcvtph2ps",   a2->f0x3c_16,   &v3);
    *(float_u *)v2 = f32_max_x86(*(float_u *)v2, as_f32((uint32_t)v3));
    return 0;
}

void sub_143a098c0(struct s_143a098c0_0 *a1, struct s_143a098c0_1 *a2)
{
    uint16_t v1, v2, v6;
    struct s_143a098c0_32 *v3, *v5;
    uint64_t v4, v7, v8, v9, v10, v11, v12;
    bool v13;

    v1 = a1->f0x4_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    do {
        v4 = a2->f0x0_64;
        v5 = (struct s_143a098c0_32 *)((v2 * *(uint32_u *)&g_14ab83f48 + *(uint64_u *)&g_14ab83f38) & -(uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14ab83f30 + v2) & 1));
        v6 = v5->f0x42_16;
        v7 = a2->f0x8_64;
        if (v4 == 0) {
            v8 = ((fn_t)v7)(v5);
        } else {
            v8 = ((fn_t)v7)(v4, v5);
        }
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            if (v3 != NULL) {
                v3->f0x42_16 = v6;
            } else {
                a1->f0x4_16 = v6;
                if (v6 == 0xffff) {
                    a1->f0x6_16 = 0xffff;
                } else {
                    a1->f0x6_16 = *(uint16_u *)(((v6 * *(uint32_u *)&g_14ab83f48 + *(uint64_u *)&g_14ab83f38) & -(uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14ab83f30 + v6) & 1)) + 66);
                }
            }
            if (v5 == NULL) goto continue_b6;
            v9 = *(uint64_u *)&g_14ab83f30 + (uint32_t)((int64_t)((uint64_t)v5 - *(uint64_u *)&g_14ab83f38) / *(uint32_u *)&g_14ab83f48);
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
            v10 = (uint32_t)((int64_t)((uint64_t)v5 - *(uint64_u *)&g_14ab83f38) / *(uint32_u *)&g_14ab83f48) & 0x1ffff;
            v11 = *(uint64_u *)&g_14ab83f40;
            for (;;) {
                v5->f0x0_32 = (uint32_t)v11 & 0x1ffff;
                v12 = atomic_cas64((uint64_t)&g_14ab83f40, v11, ((v11 & 0xfffffffc00000000) | 0x3fffe0000) + (((v11 + 0x3fffe0000) & 0x3fffe0000) | v10) + 0x20000);
                v13 = v11 == v12;
                v11 = v13 ? v11 : v12;
                if (v13) break;
            }
        } else {
            v3 = v5;
        }
    continue_b6:
        v2 = v6;
    } while (v2 != 0xffff);
    return;
}

float sub_143a09a40(struct s_143a09a40_0 *a1, struct s_143a09a40_1 *a2)
{
    struct s_143a09a40_32 *v1;
    void *v2, *v20;
    uint128_t v3, v10, v21, v23;
    uint32_t v4, v6, v8, v14, v18, v19;
    struct s_143a09a40_33 *v5;
    struct s_143a09a40_34 *v7;
    struct s_143a09e50_0 *v9;
    uint64_t v11, v15;
    float v12, v13, v22;
    struct s_1419484f0_2 *v16;
    struct s_143a09a40_35 *v17;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = (struct s_143a09a40_32 *)a1->f0x30_64;
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 56);
    *(uint64_u *)local_28 = v1->f0x8_64;
    v4 = v1->f0x4_32;
    *(uint32_u *)&local_28[8] = v4;
    v5 = (struct s_143a09a40_33 *)a1->f0x28_64;
    *(uint64_u *)local_38 = v5->f0x8_64;
    v6 = v5->f0x4_32;
    *(uint32_u *)&local_38[8] = v6;
    v7 = (struct s_143a09a40_34 *)a1->f0x20_64;
    *(uint64_u *)local_48 = v7->f0x8_64;
    v8 = v7->f0x4_32;
    v9 = (struct s_143a09e50_0 *)a1->f0x8_64;
    *(uint32_u *)&local_48[8] = v8;
    v10 = (uint128_t)as_u32(*(float_u *)a1->f0x18_64 * *(float_u *)a1->f0x10_64);
    local_58 = v3;
    sub_143a09e50(v9, a2, v10, local_48, ((uint64_t)(local_38)), ((uint64_t)(local_28)), __unset(stack_38), __unset(stack_40));
    v11 = a2->f0x30_64;
    v12 = *(float_u *)a1->f0x18_64;
    v13 = *(float_u *)a1->f0x50_64;
    v14 = a2->f0x38_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_1419484f0_2 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    sub_1419484f0(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x48_64)), v16, v12 * v13, v11);
    v20 = (void *)a1->f0x18_64;
    __unknown("unlifted vcvtph2ps",   a2->f0x3e_16,   &v21);
    v22 = as_f32((uint32_t)v21) - *(float_u *)v20;
    __unknown("unlifted vcvtps2ph",   insert128(v21, as_u32(v22), 0, 32),   &v23);
    a2->f0x3e_16 = v23;
    return v22;
}

int8_t sub_143a09ba0(struct s_143a09ba0_0 *a1, struct s_143a09ba0_1 *a2)
{
    uint8_t v1, v11;
    struct s_143a09ba0_32 *v2;
    uint128_t v3, v10, v21, v23;
    uint32_t v4, v6, v8, v13, v18, v19;
    struct s_143a09ba0_33 *v5;
    struct s_143a09ba0_34 *v7;
    struct s_143a09e50_0 *v9;
    uint64_t v12, v15;
    float v14, v22;
    struct s_140dd72d0_1 *v16;
    struct s_143a09ba0_35 *v17;
    void *v20;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    if (__builtin_expect(!!((a2->f0x44_8 & 2) != 0), 0)) {
        sub_143a09d10(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x8_64)));
        v1 = 1;
    } else {
        v2 = (struct s_143a09ba0_32 *)a1->f0x38_64;
        v3 = *(uint128_u *)(((char *)((void *)a1)) + 64);
        *(uint64_u *)local_28 = v2->f0x8_64;
        v4 = v2->f0x4_32;
        *(uint32_u *)&local_28[8] = v4;
        v5 = (struct s_143a09ba0_33 *)a1->f0x30_64;
        *(uint64_u *)local_38 = v5->f0x8_64;
        v6 = v5->f0x4_32;
        *(uint32_u *)&local_38[8] = v6;
        v7 = (struct s_143a09ba0_34 *)a1->f0x28_64;
        *(uint64_u *)local_48 = v7->f0x8_64;
        v8 = v7->f0x4_32;
        v9 = (struct s_143a09e50_0 *)a1->f0x10_64;
        *(uint32_u *)&local_48[8] = v8;
        v10 = (uint128_t)as_u32(*(float_u *)a1->f0x20_64 * *(float_u *)a1->f0x18_64);
        local_58 = v3;
        sub_143a09e50(v9, a2, v10, local_48, ((uint64_t)(local_38)), ((uint64_t)(local_28)), __unset(stack_38), __unset(stack_40));
        v11 = a2->f0x44_8;
        v12 = a2->f0x30_64;
        v14 = *(float_u *)a1->f0x20_64 * *(float_u *)a1->f0x50_64;
        v13 = a2->f0x38_32;
        v15 = (uint64_t)v13 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v16 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (struct s_140dd72d0_1 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
            }
        }
        sub_140dd6f20(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x8_64)), v16, v12, a2, v14, v11 & 1);
        v20 = (void *)a1->f0x20_64;
        __unknown("unlifted vcvtph2ps",   a2->f0x3e_16,   &v21);
        v22 = as_f32((uint32_t)v21) - *(float_u *)v20;
        __unknown("unlifted vcvtps2ph",   insert128(v21, as_u32(v22), 0, 32),   &v23);
        a2->f0x3e_16 = v23;
        v1 = 0.0f >= v22;
    }
    return v1;
}

void sub_143a09d10(struct s_143a09d10_0 *a1)
{
    struct s_143a09d10_33 *v1;
    struct s_1400f0100_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143a09d10_33 *)a1->f0x20_64;
    if ((v1 != NULL && (int32_t)v1->f0x410_32 < 0) || a1->f0xfa_8 > 6) {
        return;
    }
    v2 = (struct s_1400f0100_0 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_1400f0100_0 *)sub_145049640(a1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_141d64c00(v2, 0xc647b0e0, *(uint32_u *)&g_1499a3b78, 1, 0, 0, ((uint64_t)(&g_14ab767a0)), 0);
    return;
}

void sub_143a09e50(struct s_143a09e50_0 *a1, struct s_143a09e50_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v15, *v25;
    struct s_143a09e50_33 *v3;
    uint32_t v5, v9, v10, v11, v14, v17, v18, v24, v27, v28, v29, v30;
    uint64_t v6, v16, v19, v20, v21, v23, v26;
    struct s_143a09e50_32 *v7;
    struct s_143a0a070_3 *v8;
    uint128_t v12, v13;
    uint8_t v22;
    int32_t v31;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_143a09e50_33 *)a7;
    v4 = (void *)a8;
    if (__builtin_expect(!!(*(uint32_u *)v4 == 0), 0)) {
        return;
    }
    v5 = a2->f0x38_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (struct s_143a0a070_3 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
        }
    } else {
        v8 = NULL;
    }
    v11 = v3->f0x8_32;
    if (v11 == 0) {
        return;
    }
    v12 = *(uint128_t *)a2;
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v14 = *(uint32_u *)&g_14abbef50;
    v15 = (void *)v3->f0x0_64;
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(((char *)(v15)) + (v16 << 2));
        if (v17 != 0) break;
        v16 = v16 + 1;
        if (v11 == v16) {
            return;
        }
    }
    v18 = ((uint32_t)v16 << 5) | ctz32(v17);
    v19 = v11;
    do {
        if (v18 == -1) {
            return;
        }
        v20 = v18;
        v21 = *(uint64_u *)v2 + (v20 << 5);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v21, v13) & v_fcmp_ole32x4(v12, *(uint128_u *)(v21 + 16))) & 7) != 0) {
            v22 = v18 & 0x1f;
        } else {
            sub_143a0a070(((struct s_142698300_0 *)(*(uint64_u *)(*(uint64_u *)a4 + (v20 << 3)))), v18, insert128(a3, as_u32(as_f32((uint32_t)a3) * *(float_u *)(*(uint64_u *)v1 + (v20 << 2))), 0, 32), v8);
            if (v18 < a1->f0xc_32) {
                v23 = a1->f0x10_64 + (v20 << 1);
                v24 = *(uint16_u *)v23 - v14;
                *(uint16_u *)v23 = (int16_t)v24 < 1 ? 0 : v24;
            }
            v15 = (void *)v3->f0x0_64;
            v25 = ((char *)(v15)) + ((uint64_t)(v18 >> 5) << 2);
            *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v18 & 0x1f);
            *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            v22 = v18 & 0x1f;
            v19 = v3->f0x8_32;
        }
        v26 = (uint32_t)((int32_t)v18 / 32);
        v27 = (uint32_t)((uint64_t)0xffffffffffffffff << ((v22 + 1) & 0x3f)) & *(uint32_u *)(((char *)(v15)) + (v26 << 2));
        if (v27 != 0) {
            v28 = v27;
            goto continue_b19;
        }
        v29 = v19 - 1;
        do {
            if (v29 == (uint32_t)v26) {
                return;
            }
            v26 = (uint32_t)v26 + 1;
            v30 = *(uint32_u *)(((char *)(v15)) + (v26 << 2));
        } while (v30 == 0);
        v28 = v30;
    continue_b19:
        v31 = ((uint32_t)v26 << 5) | ctz32(v28);
        v18 = v31;
    } while ((int32_t)v18 < (int32_t)v3->f0xc_32);
    return;
}

void sub_143a0a070(struct s_143a0a070_0 *a1, uint32_t a2, uint128_t a3, struct s_143a0a070_3 *a4)
{
    struct s_143a0a070_32 *v1;
    uint64_t v2, v4;
    struct s_144e43940_1 *v3;
    uint128_t v5, v7, v8, v9, v10;
    struct s_143a0a070_34 *v6;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143a0a070_32 *)a1->f0x1a8_64;
    v2 = sub_145376d30(((struct s_140aecac0_34 *)(a1->f0x170_64)), v1);
    if ((uint16_t)a2 == 0xffff || (uint16_t)v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v1->f0x20_64 + (int64_t)(int16_t)a2 * 112 + 4) & 0x20) == 0) {
        return;
    }
    if (a4 == NULL) {
        local_60 = 0xffffffff00000000;
    } else {
        v3 = (struct s_144e43940_1 *)a4->f0x38_64;
        if (v3 == NULL) {
            local_60 = 0xffffffff00000000;
        } else {
            sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_60)));
        }
    }
    v4 = local_60;
    local_48 = u128(0x3f800000, 0x0);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v6 = ((struct s_14039dc10_72 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
    v7 = v6->f0x44_32;
    v8 = v6->f0x48_32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v6->f0x40_32;
    local_58 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
    sub_142698300(a1, a2, a3, &local_58, ((uint64_t)(&local_48)), v4);
    return;
}

void sub_143a0a1a0(void *a1, void *a2, uint64_t a3, struct s_143a0a1a0_3 *a4)
{
    uint32_t v1, v2, v9, v11, v12, v16, v22, v23, v26, v28, v29, v32, v38, v39, v44, v46, v48, v56, v58,
        v60;
    bool v3, v10, v17, v24, v40, v45, v50, v54, v57, v62, v66;
    void *v4, *v19, *v20, *v27, *v30, *v31, *v35, *v36, *v42;
    uint64_t v5, v7, v8, v13, v14, v15, v18, v21, v33, v34, v37, v41, v43, v55;
    struct s_143a0a1a0_32 *v6;
    struct s_143a0a1a0_33 *v25;
    uint64_t v47, v49, v51, v52, v53, v59, v61, v63, v64, v65;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a3;
    *(ptr_u *)&local_58[8] = a1;
    v1 = a4->f0x0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_58[16];
            v5 = (uint64_t)v4 - (uint64_t)a2;
            if (v4 == a2) {
                sub_140323580(a4); return;
            }
            v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_58[8]));
            v7 = v5 >> 3;
            v8 = v6->f0x4_32;
            v9 = v6->f0x0_32;
            v10 = (uint32_t)(v5 >> 3) == 0;
            if (v10) {
                v11 = v9;
            } else {
                for (;;) {
                    v12 = v8 + v7;
                    if (v12 > v9) {
                        v13 = v6->f0x8_64;
                        v14 = v9;
                        v15 = v13 + ((uint64_t)v9 << 3);
                        goto L_b29;
                    }
                    v16 = atomic_cas32((uint64_t)&v6->f0x4_32, (uint32_t)v8, v12);
                    v17 = (uint32_t)v8 == v16;
                    v18 = v17 ? v8 : (uint64_t)v16;
                    if ((uint32_t)v8 != v16) {
                        v8 = v18;
                    } else {
                        break;
                    }
                }
                v8 = (uint32_t)v18;
                v19 = (void *)((v8 << 3) + v6->f0x8_64);
                v20 = a2;
                do {
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = *(uint32_u *)v20;
                        *(uint32_u *)(((char *)(v19)) + 4) = *(uint32_u *)(((char *)(v20)) + 4);
                    }
                    v20 = ((char *)(v20)) + 8;
                    v19 = ((char *)(v19)) + 8;
                } while (v20 != v4);
                v11 = v6->f0x0_32;
            }
            v13 = v6->f0x8_64;
            v14 = v11;
            v15 = v13 + (v8 << 3);
        L_b29:
            v21 = v13 + (v14 << 3);
            sub_140323580(a4);
            if (v15 != v21) {
                return;
            }
            v22 = a4->f0x0_32;
            for (;;) {
                if (__builtin_expect(!!((v22 & 0x10000ff) == 0), 1)) {
                    v23 = atomic_cas32((uint64_t)a4, v22, v22 | 0x1000000);
                    v24 = v22 == v23;
                    if (v22 != v23) {
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        continue;
                    }
                    v25 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_58[8]));
                    v26 = v25->f0x0_32;
                    v27 = *(ptr_u *)&local_58[16];
                    v28 = v25->f0x4_32 + (uint32_t)(v5 >> 3);
                    if (v26 >= v28) {
                        v29 = v26;
                    } else {
                        if (v28 < 5) {
                            v30 = ((char *)((void *)v25)) + 16;
                        } else {
                            v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 3);
                        }
                        v31 = (void *)v25->f0x8_64;
                        if (v25->f0x4_32 != 0) {
                            v32 = v25->f0x4_32;
                            if (v32 != 0) {
                                v33 = (uint64_t)v32 << 3;
                                v34 = 0;
                                do {
                                    v35 = ((char *)(v30)) + v34;
                                    if (v35 != NULL) {
                                        v36 = ((char *)(v31)) + v34;
                                        *(uint32_u *)v35 = *(uint32_u *)v36;
                                        *(uint32_u *)(((char *)(v35)) + 4) = *(uint32_u *)(((char *)(v36)) + 4);
                                    }
                                    v34 = v34 + 8;
                                } while (v33 != v34);
                                v31 = (void *)v25->f0x8_64;
                            }
                        }
                        if (((v31 == NULL) | ((uint64_t)v25 + 16 == (uint64_t)v31)) == 0) {
                            sub_144d9c130(((uint64_t)(v31)));
                        }
                        v25->f0x8_64 = (uint64_t)v30;
                        v25->f0x0_32 = v28;
                        v29 = v28;
                    }
                    if (v10) {
                        sub_140465670(a4); return;
                    }
                    v37 = v25->f0x4_32;
                    for (;;) {
                        v38 = v37 + v7;
                        if (v38 > v29) {
                            sub_140465670(a4); return;
                        }
                        v39 = atomic_cas32((uint64_t)&v25->f0x4_32, (uint32_t)v37, v38);
                        v40 = (uint32_t)v37 == v39;
                        v41 = v40 ? v37 : (uint64_t)v39;
                        if ((uint32_t)v37 != v39) {
                            v37 = v41;
                        } else {
                            break;
                        }
                    }
                    v42 = (void *)(((uint64_t)(uint32_t)v41 << 3) + v25->f0x8_64);
                    do {
                        if (v42 != NULL) {
                            *(uint32_u *)v42 = *(uint32_u *)a2;
                            *(uint32_u *)(((char *)(v42)) + 4) = *(uint32_u *)(((char *)(a2)) + 4);
                        }
                        a2 = ((char *)(a2)) + 8;
                        v42 = ((char *)(v42)) + 8;
                    } while (a2 != v27);
                    sub_140465670(a4); return;
                }
                v43 = v22;
                v44 = atomic_cas32((uint64_t)a4, v22, v22 + 0x10000);
                v45 = v22 == v44;
                if (v22 != v44) {
                    v22 = v45 ? v43 : (uint64_t)v44;
                    continue;
                }
                v46 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v46 != 0) {
                    v47 = a4->f0x10_64;
                    v48 = v46;
                    for (;;) {
                        if (__builtin_expect(!!(v47 < 4294967296), 0)) {
                            pause();
                            v47 = a4->f0x10_64;
                        } else {
                            v49 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                            v50 = v47 == v49;
                            v51 = v50 ? v47 : v49;
                            if (v47 == v51) goto L_b48;
                            v47 = v51;
                        }
                        if (v48 == 1) break;
                        v48 = v48 - 1;
                    }
                }
                v52 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v52;
                    for (; v52 <= 4294967295; v52 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a4)) + 16, 1, local_58) != 0) goto L_b48;
                    }
                    v53 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                    v54 = v52 == v53;
                    v52 = v54 ? v52 : v53;
                } while (*(uint64_u *)local_58 != (uint64_t)v52);
            L_b48:
                v22 = v43;
            }
        } else {
            v55 = v1;
            v56 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v57 = v1 == v56;
            if (v1 != v56) {
                v1 = v57 ? v55 : (uint64_t)v56;
                continue;
            }
            v58 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v58 != 0) {
                v59 = a4->f0x8_64;
                v60 = v58;
                for (;;) {
                    if (__builtin_expect(!!(v59 < 4294967296), 0)) {
                        pause();
                        v59 = a4->f0x8_64;
                    } else {
                        v61 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                        v62 = v59 == v61;
                        v63 = v62 ? v59 : v61;
                        if (v59 == v63) goto L_b17;
                        v59 = v63;
                    }
                    if (v60 == 1) break;
                    v60 = v60 - 1;
                }
            }
            v64 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v64;
                for (; v64 <= 4294967295; v64 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a4)) + 8, 1, local_58) != 0) goto L_b17;
                }
                v65 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                v66 = v64 == v65;
                v64 = v66 ? v64 : v65;
            } while (*(uint64_u *)local_58 != (uint64_t)v64);
        L_b17:
            v1 = v55;
        }
    }
}

void sub_143a0a4e0(struct s_143a0a4e0_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v4, v5, v7, v8, v9, v12;
    uint64_t v6, v10;
    uint8_t v11;

    v1 = *(uint32_u *)&g_14ab83f70;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = *(uint32_u *)(g_14ab83f78 + (v6 << 3));
    if (v7 != v2) {
        if (v7 != 0x1ffff) {
            for (;;) {
                v6 = v5 & (uint32_t)(((v6 << 3) + 8) >> 3);
                v8 = *(uint32_u *)(g_14ab83f78 + (v6 << 3));
                if (v8 == v2) goto L_b13;
                if (v8 == 0x1ffff) break;
            }
        }
        v9 = *(uint32_u *)&g_14ab83f74;
        v10 = (v6 << 3) + (uint64_t)g_14ab83f78;
        if (v9 == v1 * 75 / 100) {
            __trap("bp");
        }
        v11 = 1;
        *(uint32_u *)v10 = v2;
        *(uint32_u *)&g_14ab83f74 = v9 + 1;
        for (;;) {
            if (v1 == (uint32_t)v6) {
                v6 = v1;
                goto L_b7;
            }
            if (*(uint32_u *)(g_14ab83f78 + ((uint64_t)(uint32_t)v6 << 3)) != 0x1ffff) goto L_b7;
            v6 = (uint32_t)v6 + 1;
        }
    }
L_b13:
    if (v1 == (uint32_t)v6) {
        v11 = 0;
        v6 = v1;
    } else {
        do {
            if (*(uint32_u *)(g_14ab83f78 + ((uint64_t)(uint32_t)v6 << 3)) != 0x1ffff) {
                v11 = 0;
                goto L_b7;
            }
            v12 = (uint32_t)v6 + 1;
            v6 = v12;
        } while (v1 != v12);
        v11 = 0;
        v6 = v1;
    }
L_b7:
    a1->f0x0_64 = (uint64_t)g_14ab83f78;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v11;
    return;
}

uint64_t sub_143a0a660(uint32_t a1)
{
    uint128_t xmm4;
    uint32_t v1, v3, v23, v24, v25, v26;
    uint128_t v2, v7;
    uint64_t v4, v9, v12, v13, v15, v17, v18, v21, v27, v28;
    v256_t v5, v6, v8, v10, v11, v14, v16, v19, v20;
    struct s_143a0a660_32 *v22;

    v1 = *(uint32_u *)g_14ab83f70;
    v2 = v_eq32x4(xmm4, xmm4);
    v3 = a1 > 32 ? a1 : 32;
    *(uint32_u *)g_14ab83f70 = v3;
    v4 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v5 = zext256_64((uint64_t)v3 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v2);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)(g_14ab83f78 + (v9 << 3)) = 0x1ffff;
        }
        if (__builtin_expect(!!(((uint8_t)(v13 >> 16) & 1) != 0), 0)) {
            *(uint32_u *)(g_14ab83f80 + (v9 << 3)) = 0x1ffff;
        }
        v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(g_14ab83f88 + (v9 << 3)) = 0x1ffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(g_14ab83f90 + (v9 << 3)) = 0x1ffff;
        }
        v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
        v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v2);
        if (((uint8_t)(v18 >> 32) & 1) != 0) {
            *(uint32_u *)(g_14ab83f98 + (v9 << 3)) = 0x1ffff;
        }
        if (((uint8_t)(v18 >> 48) & 1) != 0) {
            *(uint32_u *)(g_14ab83fa0 + (v9 << 3)) = 0x1ffff;
        }
        v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(g_14ab83fa8 + (v9 << 3)) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint32_u *)(g_14ab83fb0 + (v9 << 3)) = 0x1ffff;
        }
        v9 = v9 + 8;
    } while (v4 != v9);
    if (v1 == 0) {
        return (uint64_t)&g_14ab83ed0;
    }
    v21 = ((uint64_t)v1 << 3) + (uint64_t)g_14ab83f70;
    v22 = (struct s_143a0a660_32 *)g_14ab83f78;
    for (;;) {
        v23 = v22->f0x0_32;
        if (v23 == 0x1ffff) goto continue_143a0a93a;
        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = *(uint32_u *)g_14ab83f70 - 1;
        v27 = ((v25 >> 16) ^ v25) & v26;
        while (*(uint32_u *)(g_14ab83f78 + (v27 << 3)) != 0x1ffff) {
            v27 = (uint32_t)(((v27 << 3) + 8) >> 3) & v26;
        }
        v28 = v27 << 3;
        *(uint32_u *)(g_14ab83f78 + v28) = v23;
        *(uint16_u *)(g_14ab83f7c + v28) = v22->f0x4_16;
        v22->f0x0_32 = 0x1ffff;
    continue_143a0a93a:
        if ((uint64_t)v22 != v21) {
            v22 = ((struct s_140037f30_1 *)(((char *)((void *)v22)) + 8));
        } else {
            break;
        }
    }
    return (uint64_t)&g_14ab83ed0;
}

void sub_143a0a970(void)
{
    uint32_t v1, v2, v8, v10, v11, v13, v17, v18, v21, v23, v25;
    bool v3, v22, v27, v31;
    uint32_t v4;
    void *v5, *v7, *v12;
    uint64_t v6, v14, v15, v19, v20;
    struct s_143a0a970_32 *v9;
    struct s_143a0a970_33 *v16;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab8ffb8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab8ffb8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab8ff8c;
            v5 = *(ptr_u *)&g_14ab8ff90;
            if (v4 >= 1) {
                v6 = 0;
                do {
                    v7 = ((char *)(v5)) + (v6 << 3);
                    v8 = *(uint32_u *)v7;
                    if (v8 == 0x1ffff) goto continue_b28;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) != 0) goto continue_b28;
                    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b28;
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) goto continue_b28;
                    v13 = *(uint32_u *)(((char *)(v7)) + 4);
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) {
                        v15 = 0;
                    } else {
                        v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (v16 == NULL) {
                            v15 = 0;
                        } else {
                            v17 = v16->f0x30_32;
                            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                            if ((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0) {
                                v19 = (uint32_t)v14 * v16->f0x8_32 + v16->f0x0_64;
                                sub_1425452b0(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), v19);
                                v5 = *(ptr_u *)&g_14ab8ff90;
                                goto continue_b28;
                            }
                            v15 = 0;
                        }
                    }
                    sub_1425452b0(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), v15);
                    v5 = *(ptr_u *)&g_14ab8ff90;
                continue_b28:
                    v6 = v6 + 1;
                } while ((uint32_t)v4 != v6);
            }
            *(uint32_u *)&g_14ab8ff8c = 0;
            if (((v5 == NULL) | ((void *)v5 == &g_14ab8ff98)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(ptr_u *)&g_14ab8ff90 = (void *)&g_14ab8ff98;
            *(uint32_u *)&g_14ab8ff88 = 4;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab8ffb8))); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_14ab8ffb8, v1, v1 + 0x10000);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_14ab8ffc8 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_14ab8ffc8;
        v25 = v23;
        while (v25 != 0) {
            if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                pause();
                v24 = *(uint64_u *)&g_14ab8ffc8;
            } else {
                v26 = atomic_cas64((uint64_t)&g_14ab8ffc8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) {
                    v1 = v20;
                    goto continue_b1;
                }
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_14ab8ffc8;
        do {
            local_48 = v29;
            for (; v29 <= 4294967295; v29 = local_48) {
                if ((uint8_t)sub_140006180(&g_14ab8ffc8, 1, &local_48) != 0) {
                    v1 = v20;
                    goto continue_b1;
                }
            }
            v30 = atomic_cas64((uint64_t)&g_14ab8ffc8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_48 != (uint64_t)v29);
        v1 = v20;
    }
}

void sub_143a0abb0(struct s_1410cf720_0 *a1)
{
    struct s_143a0abb0_32 *v1;

    v1 = (struct s_143a0abb0_32 *)sub_1410cf720(a1);
    if (v1 != NULL) {
        v1->f0x44_8 = v1->f0x44_8 | 2;
    }
    return;
}

uint32_t sub_143a0abd0(struct s_143a0abd0_0 *a1, struct s_143a0abd0_1 *a2)
{
    uint32_t v1, v4, v5, v24, v26, v27, v28, v30, v31, v33, v50, v51, v54, v57, v58, v59;
    uint8_t v2, v44, v45, v46, v47, v48, v49;
    float v3, v18, v21, v23;
    uint64_t v6, v7, v12, v13, v14, v15, v19, v22, v25, v32, v34, v36, v55, v56;
    uint64_t v8, v9, v10;
    struct s_143a0abd0_32 *v11;
    void *v16, *v35;
    struct s_143a0abd0_33 *v17, *v20;
    struct s_143a0abd0_34 *v29, *v37, *v52;
    uint128_t v38, v39, v40, v41, v42, v43;
    struct class_1465fa6f0 *v53;
    uint8_t local_68[32];

    sub_14206c360(a1, a2);
    v1 = a2->f0x114_32;
    a1->f0x19c_32 = v1;
    sub_144e52400(((char *)((void *)a1)) + 536, v1);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x7fc000007fc00000;
    *(uint128_u *)(((char *)((void *)a1)) + 312) = *(uint128_u *)(((char *)((void *)a2)) + 184);
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    v2 = a1->f0x240_8;
    a1->f0x240_8 = v2 & 0xfb;
    a1->f0x214_8 = a2->f0x181_8 >> 7;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x240_8 = v2 & 0xe3;
    sub_1410cc750(a1, 0.0, __noarg);
    v3 = a2->f0xc8_f32;
    a1->f0x1d4_f32 = v3 + a2->f0x70_f32;
    a1->f0x1dc_64 = a2->f0x74_64;
    a1->f0x1e4_32 = 0;
    a1->f0x1f8_64 = a2->f0xd0_64;
    a1->f0x1f0_64 = a2->f0xd8_32;
    a1->f0x190_f32 = v3;
    a1->f0x194_32 = a2->f0x84_32;
    v4 = a1->f0xc4_32;
    if (v4 == 6) {
        v5 = 0xffffffff;
    } else {
        v6 = a1->f0x218_64;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v8 = (uint32_t)v7 & 0x7fffffff;
        v9 = (int32_t)(*(uint32_u *)&g_14abb32a8 + 1);
        v10 = v8 / v9;
        if ((int32_t)v10 != v10) __trap("de");
        v5 = (uint32_t)(v8 % v9) + *(uint32_u *)&g_14abbef40;
        a1->f0x218_64 = v7;
    }
    a1->f0x198_32 = v5;
    a1->f0x1d8_32 = a2->f0x90_32;
    a1->f0x1ce_16 = 0;
    a1->f0x1ec_32 = 0x3f800000;
    v11 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v12 = a1->f0xa8_64;
    v13 = v11->f0x18_32;
    v14 = v11->f0x10_64 & v12;
    if (__builtin_expect(!!(v14 >= v13), 0)) {
        v14 = 0;
    }
    v16 = (void *)v11->f0x20_64;
    v15 = v11->f0x1c_32;
    v17 = (struct s_143a0abd0_33 *)sub_1404e1500(*(uint32_u *)(((char *)(v16)) + v14 * v15 + 64));
    if (v17 != NULL) {
        v18 = v17->f0xc_f32;
        v19 = a1->f0x218_64;
        v20 = (struct s_143a0abd0_33 *)(v19 >> 32);
        v21 = (v17->f0x10_f32 - v18) * 1.1920929e-7f;
        v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (uint64_t)v20;
        a1->f0x218_64 = v22;
        a1->f0x1ec_f32 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff), v21, v18);
        v17 = v20;
    }
    v23 = a2->f0x8c_f32;
    if (__builtin_expect(!!(f32_lessgreater(v23, 0.0f)), 1)) {
        v24 = as_u32(v23);
        a1->f0xdc_32 = v24;
    } else if (!f32_unordered(v23, 0.0f)) {
        a1->f0xdc_f32 = f32_min_x86(a2->f0x88_f32, 1.0f / *(float_u *)&g_14ab56388 + a1->f0xd8_f32);
        v25 = v12 & v11->f0x10_64;
        if (__builtin_expect(!!(v25 >= v13), 0)) {
            v25 = 0;
        }
        v17 = (struct s_143a0abd0_33 *)sub_1404e1520(*(uint32_u *)(((char *)(v16)) + v25 * v15 + 64));
        if (v17 != NULL) {
            if (v4 - 7 > 3) {
                if (v4 != 6) goto L_b8;
                v17 = (struct s_143a0abd0_33 *)sub_1404e1550(v17->f0x0_32);
            } else {
                v17 = (struct s_143a0abd0_33 *)sub_1406f2960(v17->f0x4_32);
            }
            if (v17 != NULL) {
                v17 = (struct s_143a0abd0_33 *)sub_1404e1660(v17->f0x8_32);
                if (v17 != NULL) {
                    v26 = (uint128_t)as_u32(v17->f0x18_f32 + a1->f0xe0_f32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    a1->f0xdc_32 = v26;
                }
            }
        }
    } else {
        v27 = as_u32(v23);
        a1->f0xdc_32 = v27;
    }
L_b8:
    a1->f0x1e8_32 = 0;
    a1->f0x240_8 = a1->f0x240_8 & 0xfe;
    a1->f0x238_64 = (uint64_t)a1;
    if ((a2->f0x181_8 & 4) != 0) {
        a1->f0x1d4_32 = 0x7f7fffff;
    }
    if (a2->f0xd0_64 != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 0xc0;
        v28 = a2->f0x74_32;
        a1->f0xd0_32 = v28;
        a1->f0x1dc_32 = v28;
    }
    v29 = (struct s_143a0abd0_34 *)a2->f0x40_64;
    if (v29 != NULL) {
        v30 = v29->f0xb0_32;
        if ((v30 >> 10) & 1) {
            v17 = (struct s_143a0abd0_33 *)(uint64_t)v30;
        } else {
            v31 = v30 | 0x400;
            v29->f0xb0_32 = v31;
            v29 = (struct s_143a0abd0_34 *)a2->f0x40_64;
            v32 = a2->f0xe0_64;
            if (v32 == 0 || v29 == NULL || v29->f0x30_8 != 3) {
                v17 = (struct s_143a0abd0_33 *)(uint64_t)v31;
            } else {
                ((void (*)(FD_ANYARGS))sub_143332f30)(v29, v32,   &v17);
                v29 = (struct s_143a0abd0_34 *)a2->f0x40_64;
            }
        }
        if (v29->f0x30_8 == 3) {
            v33 = v29->f0x9c_32;
            if ((uint8_t)sub_1451e64e0(v33) == 0) {
                v17 = (struct s_143a0abd0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v29, 21, 0, 1, 5);
                if (v17 != NULL) {
                    v34 = v17->f0x70_64;
                    v35 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
                    if (v34 != 0) {
                        ((fn_t)v34)(v35);
                    }
                    if (v35 != NULL) {
                        *(ptr_u *)(((char *)(v35)) + 8) = v29;
                    }
                    v17->f0x60_64 = (uint64_t)sub_143a0b2a0;
                    v17->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v17->f0x70_64 = (uint64_t)sub_140004380;
                    v17 = (struct s_143a0abd0_33 *)sub_143a0b2a0;
                }
            } else {
                v36 = sub_145049640(v33);
                ((int32_t (*)(FD_ANYARGS))sub_1411c7bc0)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1200), v36,   &v17);
            }
        }
        a1->f0x124_8 = a1->f0x124_8 | 0x20;
        if ((a2->f0x181_8 & 8) != 0) {
            v37 = (struct s_143a0abd0_34 *)a2->f0x40_64;
            VCALL(v37, 70)(v37, local_68,   &v17);
            v38 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmul32x4(v41, u128(0x447a0000447a0000, 0x447a0000447a0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            a1->f0xd8_64 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
        }
    }
    v44 = a2->f0x180_8;
    v45 = v44;
    if ((v44 & 1) != 0 || (a2->f0x181_8 & 2) != 0) {
        a1->f0x126_8 = a1->f0x126_8 | 0x40;
        v45 = a2->f0x180_8;
    }
    if ((v45 & 2) != 0) {
        a1->f0x126_8 = a1->f0x126_8 | 0x80;
        v45 = a2->f0x180_8;
    }
    if ((v45 & 4) != 0) {
        a1->f0x127_8 = a1->f0x127_8 | 1;
        v45 = a2->f0x180_8;
    }
    if ((v45 & 8) != 0) {
        a1->f0x125_8 = a1->f0x125_8 | 4;
        v45 = a2->f0x180_8;
    }
    if ((v45 & 0x10) != 0) {
        a1->f0x125_8 = a1->f0x125_8 | 2;
        v45 = a2->f0x180_8;
    }
    if ((v45 & 0x20) != 0) {
        a1->f0x125_8 = a1->f0x125_8 | 8;
    }
    v46 = a2->f0x181_8;
    if ((v46 & 2) == 0) {
        v47 = v46;
    } else {
        a1->f0x125_8 = a1->f0x125_8 | 0x10;
        v47 = a2->f0x181_8;
    }
    if ((v47 & 0x20) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 4;
    }
    v48 = a2->f0x182_8;
    if ((v48 & 1) == 0) {
        v49 = v48;
    } else {
        a1->f0x127_8 = a1->f0x127_8 | 2;
        v49 = a2->f0x182_8;
    }
    if ((v49 & 2) != 0) {
        a1->f0x127_8 = a1->f0x127_8 | 8;
    }
    v50 = a1->f0xc4_32;
    if (v50 != 5) {
        v51 = v50;
    } else {
        v52 = (struct s_143a0abd0_34 *)a2->f0x40_64;
        if (v52 == NULL) goto L_b61;
        if (v52->f0x30_8 != 2) goto L_b60;
        sub_144876d70(a2);
        v51 = a1->f0xc4_32;
    }
    if (v51 - 6 >= 5) {
        v52 = (struct s_143a0abd0_34 *)a2->f0x40_64;
        if (v52 != NULL) {
        L_b60:
            if (v52->f0x30_8 == 2) goto L_b62;
        }
    L_b61:
        v53 = (struct class_1465fa6f0 *)sub_144f97130(400);
        ((struct class_1465fa6f0 *)(v53))->ctor();
        a1->f0x1c0_64 = (uint64_t)v53;
        sub_141b8e140(v53, a1, ((struct s_141b8e140_2 *)(a2)));
    }
L_b62:
    a1->f0x124_8 = a1->f0x124_8 | 1;
    sub_1418c9170(a1, a2->f0x130_64, 0);
    a1->f0x1c8_32 = 0x1ffff;
    a1->f0x1cc_16 = 0xffff;
    v54 = a1->f0xc4_32;
    if ((a1->f0x125_8 & 4) != 0) {
        if (v54 == 5) {
            sub_142073650(a1);
        }
    } else if (v54 - 11 < 0xfffffffb) {
        sub_142073650(a1);
    }
    a1->f0x208_8 = 255;
    a1->f0x20c_8 = 255;
    a1->f0x1d0_16 = 0xffff;
    v55 = a1->f0x218_64;
    v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
    a1->f0x218_64 = v56;
    v57 = (uint32_t)v56 & 0x7fffffff;
    v58 = *(uint32_u *)&g_14abb32ac;
    v59 = v57 / v58;
    a1->f0x20d_8 = v57 % v58;
    a1->f0x20e_8 = 0;
    a1->f0x240_8 = a1->f0x240_8 & 0xfd;
    a1->f0x230_16 = 0xffff;
    a1->f0x244_32 = a2->f0x148_32;
    return v59;
}

uint64_t sub_143a0b2a0(struct s_143a0b2a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    return sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1200))), ((void *)(v1)));
}

uint64_t sub_143a0b2e0(struct s_143a0b2e0_0 *a1)
{
    struct s_143a0b2e0_33 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v23, v25, v37, v40, v42, v43, v44, v45, v46, v53, v54, v55,
        v56, v57, v61, v62, v63, v66, v73, v76, v81;
    uint8_t v3, v18, v31, v35, v36, v74, v79;
    uint64_t v6, v8, v13, v14, v15, v16, v17, v20, v21, v22, v26, v27, v28, v29, v30, v33, v34, v39, v59,
        v78, v82;
    struct s_143a0b2e0_35 *v11;
    void *v19, *v32;
    struct s_143a0b2e0_34 *v24;
    struct s_143a0b2e0_36 *v38;
    struct s_143a0b2e0_37 *v41;
    int8_t v47, v48;
    struct s_14176b320_0 *v49;
    struct s_141fea360_0 *v50;
    struct s_143a0b2e0_38 *v51;
    struct s_143a0b2e0_39 *v52;
    struct s_143a0b2e0_41 *v58;
    struct s_143a0b2e0_40 *v60;
    uint128_t v64, v65, v68, v70;
    float v67, v69;
    uint16_t v71, v77;
    struct s_143a0b2e0_43 *v72;
    struct s_143a0b2e0_44 *v75;
    struct s_143a0b2e0_45 *v80;
    uint8_t local_b1;
    uint8_t local_b0[60];
    uint8_t local_70[24];

    if (__builtin_expect(!!(a1->f0xc4_32 != 6 || (a1->f0x126_8 & 0x20) != 0), 1)) {
        v1 = NULL;
    } else {
        v1 = (struct s_143a0b2e0_33 *)sub_145a78420(a1);
    }
    v2 = a1->f0x124_32;
    a1->f0x124_32 = 0;
    if ((v2 & 0x204) != 0) {
        if ((v2 >> 9) & 1) {
            if (v1 == NULL) goto L_b10;
            v3 = 9;
            v4 = a1->f0x110_32;
        } else {
            v5 = a1->f0x110_32;
            if (((v1 != NULL) & (v5 != -1)) == 0) goto L_b10;
            v3 = 2;
            v4 = v5;
        }
        v1->f0x124_32 = v1->f0x124_32 | ((uint32_t)1 << (v3 & 0x1f));
        v1->f0x110_32 = v4;
        goto L_b12;
    L_b10:
        if (((uint8_t)v2 & 4) != 0) {
            a1->f0x124_32 = 4;
        }
    }
L_b12:
    v6 = a1->f0x1f8_64;
    if (v6 == 0) {
        v7 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
        if (((v7 == -1) | (v7 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
            v8 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v7 << 1)) << 16) | (uint64_t)(v7 & 0x3fff);
        } else {
            v9 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v9 == -1) | (v9 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v8 = 0x3fff;
            } else {
                v8 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v9 << 1)) << 16) + (uint64_t)(v9 & 0x3fff) + 0x4000;
            }
        }
        sub_141a9b770(((struct s_140337170_32 *)(local_b0)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
        v10 = *(uint32_u *)&g_14ab54e80;
        if (v10 == 0 || v8 == 0) {
            v11 = NULL;
        } else {
            v12 = v10 - 1;
            v13 = v8 * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = *(uint64_u *)&g_14ab54e88;
            v16 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v12;
            v17 = *(uint64_u *)(v15 + (v16 << 4));
            v18 = v17 != 0;
            if (v17 != 0 && v17 != v8) {
                v19 = (void *)(v15 + 16);
                do {
                    v16 = (uint32_t)(((v16 << 4) + (uint64_t)v19 - v15) >> 4) & v12;
                    v20 = v16 << 4;
                    v21 = *(uint64_u *)(v15 + v20);
                    v18 = v21 != 0;
                } while (v21 != 0 && v21 != v8);
            }
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v11 = NULL;
            } else {
                v11 = ((struct s_14007f130_32 *)(*(ptr_u *)(v15 + (v16 << 4) + 8)));
            }
        }
        if (*(uint8_t *)&local_b0[8] == 1) {
            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_b0)));
        }
        if (v11 != NULL) {
            v11->f0x58_8 = v11->f0x58_8 | 0x40;
        }
        *(ptr_u *)local_b0 = a1;
        sub_14549ff00(local_b0, 0, 0);
    } else {
        v22 = v6 + a1->f0x1f0_64;
        sub_141a9b770(((struct s_140337170_32 *)(local_b0)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
        v23 = *(uint32_u *)&g_14ab54e80;
        if (__builtin_expect(!!(v23 == 0 || v22 == 0), 0)) {
            v24 = NULL;
        } else {
            v25 = v23 - 1;
            v26 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
            v28 = *(uint64_u *)&g_14ab54e88;
            v29 = ((uint32_t)(v27 >> 33) ^ (uint32_t)v27) & v25;
            v30 = *(uint64_u *)(v28 + (v29 << 4));
            if (((v30 == v22) | (v30 == 0)) != 0) {
                v31 = v30 != 0;
            } else {
                v32 = (void *)(v28 + 16);
                do {
                    v29 = (uint32_t)(((v29 << 4) + (uint64_t)v32 - v28) >> 4) & v25;
                    v33 = v29 << 4;
                    v34 = *(uint64_u *)(v28 + v33);
                    v35 = v34 != 0;
                } while ((v35 & (v34 != v22)) != 0);
                v31 = v35;
            }
            if (v31 == 0) {
                v24 = NULL;
            } else {
                v24 = ((struct s_14007f130_32 *)(*(ptr_u *)(v28 + (v29 << 4) + 8)));
            }
        }
        if (*(uint8_t *)&local_b0[8] == 1) {
            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_b0)));
        }
        if (v24 != NULL) {
            v24->f0x58_8 = v24->f0x58_8 | 0x40;
        }
    }
    v36 = a1->f0x240_8;
    if ((v36 & 1) != 0) {
        v37 = a1->f0x90_32;
        v38 = (struct s_143a0b2e0_36 *)sub_144de7c70(v37);
        if (v38 != NULL) {
            if (v38->f0x30_8 == 2) {
                a1->f0x240_8 = v36 & 0xfe;
                v39 = a1->f0x238_64;
                v40 = a1->f0xc4_32;
                sub_145108360(v37, local_b0);
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d0));
                v42 = *(uint32_u *)local_b0;
                v43 = v41->f0x30_32;
                v44 = v42 & 0x1ffff;
                v45 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v44 << 2));
                v46 = v45 >> 17;
                ((uint64_t (*)(FD_ANYARGS))sub_1403692a0)((((v42 >> 22) ^ (v46 & 0x3ff)) | ((v45 & v43) ^ v43)) == 0 ? v44 * v41->f0x8_32 + v41->f0x0_64 : 0, v40, v39, (uint8_t)v46);
            }
        }
    }
    v47 = a1->f0x208_8;
    if (v47 >= 0) {
        sub_140f455a0((uint8_t)v47);
        a1->f0x208_8 = 255;
    }
    v48 = a1->f0x20c_8;
    if (v48 >= 0) {
        sub_140f455a0((uint8_t)v48);
        a1->f0x20c_8 = 255;
    }
    v49 = (struct s_14176b320_0 *)a1->f0x1c0_64;
    if (v49 != NULL) {
        sub_14176b320(v49);
        a1->f0x1c0_64 = 0;
    }
    sub_142073620(((struct s_142073620_0 *)(a1)));
    v50 = (struct s_141fea360_0 *)sub_142f56820(a1->f0x1c8_32);
    if (v50 != NULL) {
        sub_141fea360(v50, a1);
        sub_143a0bb90(a1, 0);
    }
    if (((uint8_t)v2 & 2) == 0) {
        sub_141b27850(a1, ((struct s_14035ca10_32 *)(v1)));
    }
    v51 = (struct s_143a0b2e0_38 *)sub_144de7c70(a1->f0x90_32);
    if (v51 != NULL) {
        if (sub_14502f2b0(v51) == 0) {
            v51->f0xb1_8 = v51->f0xb1_8 & 0xfb;
            if (v51->f0x30_8 == 3) {
                sub_145108360(a1->f0x90_32, local_b0);
                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d8));
                v53 = *(uint32_u *)local_b0;
                v54 = v52->f0x30_32;
                v55 = v53 & 0x1ffff;
                v56 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v55 << 2));
                sub_142b81210(*(uint32_u *)(((((v53 >> 22) ^ ((v56 >> 17) & 0x3ff)) | ((v56 & v54) ^ v54)) == 0 ? v55 * v52->f0x8_32 + v52->f0x0_64 : 0) + 156));
            }
        }
        if (v51->f0x30_8 == 3) {
            sub_145108360(a1->f0x90_32, local_b0);
            v57 = *(uint32_u *)local_b0;
            if ((v57 & 0x3e0000) != 0x60000) {
                v58 = NULL;
            } else {
                v59 = (uint64_t)v57 & 0x1ffff;
                if (v59 == 0x1ffff) {
                    v58 = NULL;
                } else {
                    v60 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d8));
                    if (v60 == NULL) {
                        v58 = NULL;
                    } else {
                        v61 = v60->f0x30_32;
                        v62 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                        v58 = (struct s_143a0b2e0_41 *)((((v57 >> 22) ^ ((v62 >> 17) & 0x3ff)) | ((v62 & v61) ^ v61)) == 0 ? v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64 : 0);
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v58->f0x9c_32) == 0), 1)) {
                if (sub_140c63b30(((struct s_1400016d0_33 *)(v58))) == 0) {
                    v63 = v58->f0x9c_32;
                    if ((uint8_t)sub_145226d60(v63) == 0) {
                        if ((a1->f0x126_8 & 2) == 0) {
                            if ((uint8_t)sub_144e23920(v63) == 0) {
                                if ((uint8_t)sub_14506d5a0(v63) != 0) {
                                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_14ab767b8);
                                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                                            *(uint64_u *)&g_14ab767a0 = 0;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                            sub_1455db934(&g_14ab767b8);
                                        }
                                    }
                                    v64 = *(uint128_u *)&g_14ab767a0;
                                    *(uint64_u *)&local_b0[48] = *(uint64_u *)&g_14ab767b0;
                                    *(uint128_u *)&local_b0[32] = v64;
                                    *(ptr_u *)local_b0 = local_b0;
                                    *(uint32_u *)&local_b0[8] = 8;
                                    *(uint32_u *)&local_b0[24] = 0;
                                    *(uint8_t *)&local_b0[28] = 0;
                                    *(uint64_u *)&local_b0[16] = 0xffffffff00000000;
                                    *(uint32_u *)&local_b0[56] = 0;
                                    sub_1451eda70(((struct s_1403315c0_1 *)(local_b0)));
                                    sub_140332520(v58, ((struct s_1403315c0_1 *)(local_b0)));
                                    local_b1 = 0;
                                    sub_142c62cc0(((struct s_1400016d0_33 *)(v58)), &local_b1, ((struct s_14026d4b0_1 *)(local_b0)));
                                }
                            }
                        }
                        v65 = a1->f0xd4_32;
                        v66 = a1->f0xc4_32;
                        if (v66 - 6 > 4) {
                            v67 = a1->f0xd0_f32;
                            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v66, v65,   &v68);
                            v69 = as_f32((uint32_t)v68) * v67;
                        } else {
                            v69 = a1->f0xd8_f32;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v66, v65,   &v70);
                        if (v69 > as_f32((uint32_t)v70) * 0.25f) {
                            v58->f0xec_8 = v58->f0xec_8 | 0x80;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v51->f0x30_8 == 2 && a1->f0xc4_32 == 1), 0)) {
            sub_145d54810(a1);
        }
    }
    a1->f0xb0_64 = 0;
    v71 = a1->f0x1d0_16;
    if (v71 != 0xffff) {
        v72 = (struct s_143a0b2e0_43 *)sub_144de7c70(a1->f0x90_32);
        if (v72 == NULL) {
            v73 = 0x1ffff;
        } else {
            v74 = v72->f0x30_8;
            v75 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v74 << 3))));
            v76 = (uint32_t)(((uint64_t)v72 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
            v73 = (((uint32_t)v74 & 0x1f) << 17) | v76 | ((*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_70 = v73;
        *(uint32_u *)&local_70[4] = 0;
        *(ptr_u *)&local_70[8] = (void *)g_14ab911e0;
        *(uint64_u *)&local_70[16] = v71;
        sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_70))))), 0);
        v77 = a1->f0x1d0_16;
        if (v77 <= 127) {
            v78 = v77 + (uint64_t)g_14ab911e0;
            v79 = atomic_add8(v78, 255);
        }
        a1->f0x1d0_16 = 0xffff;
    }
    a1->f0x240_8 = a1->f0x240_8 & 0xfd;
    v80 = (struct s_143a0b2e0_45 *)a1->f0x130_64;
    if (v80 != NULL) {
        v81 = atomic_add32((uint64_t)&v80->f0x90_32, 0xffffffff);
        if (v81 == 1) {
            v80->f0x8c_8 = v80->f0x8c_8 & 0xf7;
        }
        a1->f0x140_64 = 0;
        *(uint128_t *)&a1->f0x130_64 = 0;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_141c72910)(a1,   &v82);
    return v82;
}

void sub_143a0bb90(struct s_143a0bb90_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_143a0bb90_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x1c8_32 = v1;
    return;
}

void *sub_143a0bbd0(struct s_143a0bbd0_0 *a1, struct s_143a0bbd0_1 *a2)
{
    void *v1;

    sub_1459241d0(((struct s_14035ca10_32 *)(a2)), *(uint64_u *)a1->f0x0_64);
    a2->f0x124_8 = a2->f0x124_8 | 1;
    v1 = (void *)a1->f0x8_64;
    *(ptr_u *)v1 = a2;
    return v1;
}

uint64_t sub_143a0bc00(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v2, v4, v6, v7, v10;
    uint32_t v3, v39;
    v256_t v5, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    uint128_t v11, v12, v17, v19, v20, v37, v38;

    v1 = *(uint64_u *)&g_14ab83ef0;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_14ab83ed8;
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (v2 >> 5) & 0xffffffff;
        v7 = (v6 + 7) & 0xfffffffffffffff8;
        v8 = zext256_64(v6 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v5, v5));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v4,   v10,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v10 = v10 + 8;
            v21 = concat256_128(v19, v20);
            v22 = and256(v21, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v23 = and256(v_lshr16x16(v21, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v24 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v23, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v23))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22))));
            v25 = v_shuffle32x8(v24, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v26 = v_shuffle32x8(v24, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v27 = or256(v_subsatu8x32(v25, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v25));
            v28 = v_add16x16(and256(v27, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v27, 8));
            v29 = v_add32x8(and256(v28, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v28, 16));
            v30 = or256(v_subsatu8x32(v26, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v26));
            v31 = v_add16x16(and256(v30, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v30, 8));
            v32 = v_add32x8(and256(v31, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v31, 16));
            v33 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v29, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v29, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v32, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v32, 32))));
            v34 = concat256_128(v12, v11);
            v35 = v_add32x8(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v34);
            v11 = trunc128_256(v35);
            v12 = extract128_256(v35, 128);
        } while (v7 != v10);
        v36 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v34, v35);
        v37 = v_add32x4(v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 1, 3, 5, 7));
        v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v3 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    }
    v39 = (uint32_t)v1 - v3;
    return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)(v39 >= *(uint32_u *)&g_14abb32b8);
}

void sub_143a0bda0(struct s_143a0bda0_0 *a1, struct s_143a0bda0_1 *a2, struct s_143a0bda0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_143a0bda0_32 *v7;
    uint32_t v8;
    uint16_t v9;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    a2->f0x140_64 = (uint64_t)a3;
    a2->f0x148_8 = a1->f0x148_8;
    a2->f0x130_64 = a1->f0x130_64;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a1->f0x140_64 + 112));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    sub_1458e2060(a2, ((struct s_140005a50_0 *)(&local_38)));
    v7 = (struct s_143a0bda0_32 *)a1->f0x130_64;
    v8 = atomic_add32((uint64_t)&v7->f0x90_32, 1);
    v7->f0x8c_8 = v7->f0x8c_8 | 8;
    *(uint128_t *)(((char *)((void *)a2)) + 96) = v1;
    VCALL(a2, 1)(a2);
    v9 = a3->f0x98_16;
    v10 = a3->f0x9c_16;
    __unknown("unlifted vcvtph2ps",   v10,   &v11);
    __unknown("unlifted vcvtph2ps",   v9,   &v12);
    if (((0.0f > as_f32((uint32_t)v12)) | (0.0f > as_f32((uint32_t)v11))) == 0) {
        v13 = a3->f0x9a_16;
        __unknown("unlifted vcvtph2ps",   v10,   &v14);
        __unknown("unlifted vcvtph2ps",   v13,   &v15);
        if (as_f32((uint32_t)v12) >= as_f32((uint32_t)v14) - as_f32((uint32_t)v15)) goto L_143a0bf17;
    }
    __unknown("unlifted vcvtph2ps",   v9,   &v16);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    a3->f0x96_16 = v17;
    if (!(as_f32((uint32_t)v16) > 0.0f)) {
        v12 = 0x40400000;
    }
    __unknown("unlifted vcvtps2ph",   v12,   &v18);
    a3->f0x98_16 = v18;
    a3->f0x9c_16 = v18;
    a3->f0x9a_16 = 0;
L_143a0bf17:
    a2->f0x1d0_16 = a1->f0x1d0_16;
    a1->f0x1d0_16 = 0xffff;
    a2->f0x1d4_64 = a1->f0x1d4_64;
    a2->f0xd0_32 = a1->f0xd0_32;
    return;
}

void sub_143a0bf60(struct s_143a0bf60_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v7, v8, v9, v10, v11;
    int32_t v2, v4;
    uint8_t v3, v5;
    float v6;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x208_8 != 255) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = a1->f0xc4_32;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    if (__builtin_expect(!!(v2 - 6 > 4), 0)) {
        v6 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a1->f0xd4_32,   &v7);
        v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v6), 0, 32);
    } else {
        v8 = a1->f0xd8_32;
    }
    v9 = v_shuffle64x2(v1, v1, 1, 2);
    v10 = insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)&g_1499a3c50), 0, 32);
    v11 = v_shuffle32x4(v1, insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v8), *(float_u *)&g_1499a3c4c, as_f32((uint32_t)v9))), 0, 32), 0, 1, 4, 3);
    local_78 = v11;
    local_68 = v_fsub32x4(v11, v_shuffle32x4(v10, v10, -1, -1, 4, -1));
    a1->f0x208_8 = (uint8_t)sub_1407713a0(&local_78, &local_68, 4, 14, 0);
    a1->f0x200_64 = a3;
    a1->f0x210_32 = v4;
    a1->f0x209_8 = a4;
    a1->f0x20a_8 = v5;
    a1->f0x20b_8 = v3 == 13;
    return;
}

uint64_t sub_143a0c070(struct s_143a0c070_0 *a1, struct s_143a0c070_1 *a2)
{
    struct s_143a0c070_32 *v1, *v6;
    void *v2;
    struct s_143a0c070_33 *v3;
    struct s_143a0c070_34 *v4;
    uint32_t v5;

    v1 = (struct s_143a0c070_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    if (v1->f0x5c_32 != 10) {
        v3 = (struct s_143a0c070_33 *)v1->f0x40_64;
        if (v3 != NULL) {
            if (v3->f0x30_8 == 4 && (v3->f0xb4_32 & 0x3e) == 46) {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec948));
                v5 = v3->f0xd0_32;
                v1->f0x130_64 = (~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(uint16_t)v5 << 2)) & v4->f0x30_32) == 0 ? (uint16_t)v5 * v4->f0x8_32 + v4->f0x0_64 : 0;
                v1->f0x140_32 = v5 >> 18;
            }
        }
        sub_143a0c130(a2, v1);
    } else {
        sub_14206c360(a2, v1);
        v6 = (struct s_143a0c070_32 *)a1->f0x0_64;
        a2->f0x124_32 = a2->f0x124_32 | 0x4000;
        sub_143a0c240(a2, v6);
    }
    return sub_141b5cef0(((struct s_141858be0_0 *)(((char *)(v2)) + 96)), a2);
}

void sub_143a0c130(struct s_143a0abd0_0 *a1, struct s_143a0c130_1 *a2)
{
    struct s_143a0c130_32 *v1, *v3, *v5;
    uint8_t v2;
    struct s_1450cb0e0_0 *v4;
    uint64_t v6, v7;
    uint8_t local_1a0[56];
    uint8_t local_168[180];
    uint64_t local_68;

    sub_143a0abd0(a1, a2);
    v1 = (struct s_143a0c130_32 *)a2->f0x40_64;
    v2 = 1;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    } else {
        v3 = (struct s_143a0c130_32 *)a2->f0xe0_64;
        if (v3 != NULL) {
            ((struct class_146263340 *)((struct class_146263340 *)local_168))->ctor(v1, v3);
            if ((int8_t)a2->f0x180_8 >= 0) {
                *(uint8_t *)&local_168[179] = *(uint8_t *)&local_168[179] | 2;
            }
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_168)), ((struct s_140057960_0 *)(local_1a0)));
            *(ptr_u *)local_168 = (void *)&g_1467149b0;
            v4 = (struct s_1450cb0e0_0 *)local_68;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
        }
        v2 = 0;
    }
    v5 = (struct s_143a0c130_32 *)a2->f0xe0_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            v6 = 0xc7f8f99a;
            sub_140c4abf0(v5, v6, v1);
            return;
        }
    }
    if (v2 != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v6 = 0xe9ccd747;
    v7 = (uint64_t)v1;
    v1 = v5;
    v5 = (struct s_143a0c130_32 *)v7;
    sub_140c4abf0(v5, v6, v1);
    return;
}

void sub_143a0c240(void *a1, struct s_143a09220_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = sub_144f97130(416);
    v2 = (void *)(v1 + 16);
    sub_141181e20(((struct s_141181e20_0 *)(v2)));
    *(ptr_u *)v1 = a1;
    if (v2 != a2) {
        sub_143a09220(((struct s_143a09220_0 *)(v2)), a2);
    }
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_143a0c2d0;
    *(uint64_u *)local_50 = v1;
    *(ptr_u *)&local_50[8] = a1;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

int8_t sub_143a0c2d0(struct s_143a0c2d0_0 *a1)
{
    struct s_143a0c2d0_32 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    local_30 = 0x6000004010;
    v1 = (struct s_143a0c2d0_32 *)a1->f0x8_64;
    if ((v1->f0x125_8 & 0x40) != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = ((char *)(v2)) + 16;
    } else {
        v3 = ((char *)((void *)v1)) + 32;
        v2 = (void *)a1->f0x0_64;
    }
    v4 = *(uint128_t *)v3;
    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = v4;
    return sub_141118a30(&local_28, &local_18, &local_30, ((uint64_t)(sub_143a0c350)), ((uint64_t)(sub_143a0c7d0)), ((uint64_t)(v2)));
}

void sub_143a0c350(struct s_143a0c350_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v10, v12;
    struct s_143a0c350_34 *v2;
    uint64_t v3;
    void *v7, *v8, *v14, *v16, *v19, *v37;
    struct s_143a0c350_32 *v9;
    struct s_143a0c350_33 *v11;
    uint128_t v13, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81;

    v1 = a5;
    v2 = (struct s_143a0c350_34 *)a6;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab83ed0;
    v4 = ((int64_t)(v2->f0x0_64 - v3) >> 4) * 1495681951922396077;
    v5 = v4 < *(uint64_u *)&g_14ab83ef0 ? v4 : 0xffffffff;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v5 >> 5) << 2));
    if (v3 == 0) {
        return;
    }
    if ((((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & v6) == 0) {
        return;
    }
    v7 = (void *)(v3 + (uint64_t)v5 * 592);
    if (a1 == NULL) {
        sub_1410ce880(((struct s_14035ca10_32 *)(v7))); return;
    }
    v8 = ((char *)(v7)) + 293;
    if ((*(uint8_t *)v8 & 0x40) == 0) {
        if (sub_144de7c70(*(uint32_u *)(((char *)(v7)) + 144)) == 0) {
            sub_1410ce880(((struct s_14035ca10_32 *)(v7))); return;
        }
    }
    v9 = (struct s_143a0c350_32 *)a1->f0x20_64;
    if (v9 == NULL || (v9->f0x84_8 & 8) == 0) {
        sub_1410ce880(((struct s_14035ca10_32 *)(v7))); return;
    }
    if (a1->f0x128_16 > v1) {
        v10 = *(uint32_u *)(a1->f0x120_64 + ((uint64_t)v1 << 2));
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0) {
                    sub_1410ce880(((struct s_14035ca10_32 *)(v7))); return;
                }
            }
        }
    }
    v13 = *(uint128_t *)a2;
    v14 = ((char *)(a2)) + 16;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)(a2)) + 32;
    v17 = *(uint128_t *)v16;
    v18 = *(uint128_t *)(((char *)(a2)) + 48);
    v2->f0x50_64 = (uint64_t)a1;
    v2->f0x150_32 = v1;
    v19 = ((char *)((void *)v2)) + 16;
    v20 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v23), v22, v_fmul32x4(v21, v20));
    v26 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v27 = v_fmuladd32x4(v_fneg32x4(v26), v21, v_fmul32x4(v24, v23));
    v28 = v_fmuladd32x4(v_fneg32x4(v20), v24, v_fmul32x4(v26, v22));
    v29 = v_shuffle32x4(v_fmul32x4(v25, v17), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rcpps(v31);
    v33 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fsub32x4(v18, *(uint128_u *)v19));
    v35 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
    v36 = (uint32_t)v34;
    *(uint128_t *)v19 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v33, 0, 4, 1, 5))));
    v37 = ((char *)((void *)v2)) + 64;
    v38 = *(uint128_t *)v37;
    v39 = v2->f0x4c_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v38, v38);
    v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v46 = v_fmuladd32x4(v43, v41, v_fmul32x4(v44, v40));
    v47 = v_fmuladd32x4(v_fneg32x4(v40), v45, v_fmul32x4(v42, v41));
    v48 = *(uint128_t *)v14;
    v49 = *(uint128_t *)v16;
    v50 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v51 = *(uint128_t *)a2;
    v52 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v51, v49, 0, 4, 1, 5);
    v54 = v_shuffle32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v55 = v_shuffle32x4(v53, v52, 0, 4, 1, 5);
    v56 = (uint32_t)v50;
    v57 = v_shuffle32x4(v53, v52, 2, 6, 3, 7);
    v58 = (uint32_t)v46;
    v59 = (uint32_t)v47;
    v60 = v_fmuladd32x4(v54, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    v61 = v_fmuladd32x4(v54, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v62 = v_fmuladd32x4(v54, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v63 = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
    v64 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v62, 0, 5, 2, 3);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
    v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 6), v_shuffle32x4(v63, v63, 1, 2, 4, 5));
    v67 = v_fadd32x4(v66, v_shuffle32x4(v63, v63, 0, 1, 6, 4));
    v68 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v63, v66), v67, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = (uint32_t)v_fcmp_olt32x4(0, v67);
    v70 = rsqrtps(v68);
    v71 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
    v72 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
    v73 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v60, 2, 0, 5, 4);
    v74 = (uint32_t)v60;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_fadd32x4(v65, v73);
    v77 = v_fsub32x4(v73, v65);
    v78 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
    v79 = v_shuffle32x4(v76, v77, 4, 1, 2, 3);
    v80 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
    v81 = (uint32_t)v78;
    *(uint128_t *)v37 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v_shuffle32x4(v77, v68, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v72) & v_fcmp_olt32x4(v71, v72), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v76, v77, 1, 0, 6, 6), v68, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v71), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v80, v80, 1, 2), v68, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 2, 5, 4), v68, 4, 1, 2, 3), v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
    sub_143a0c130(((struct s_14035ca10_32 *)(v7)), ((struct s_14206c360_1 *)(v19)));
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xbf;
    return;
}

void sub_143a0c7d0(struct s_143a0c7d0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_141181db0(a1->f0x2c_32);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 160); return;
}

void sub_143a0c800(struct s_143a0c800_0 *a1)
{
    uint64_t v1, v5, v6, v7, v8, v9, v12, v13;
    uint32_t v2, v4;
    struct s_14157a6d0_0 *v3;
    uint8_t v10, v14;
    void *v11;
    uint8_t local_28[9];

    v1 = a1->f0x8_64;
    sub_141a9b770(((struct s_140337170_32 *)(local_28)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (__builtin_expect(!!(v2 == 0 || v1 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
        v9 = *(uint64_u *)(v7 + (v8 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v4;
                v12 = v8 << 4;
                v13 = *(uint64_u *)(v7 + v12);
                v14 = v13 != 0;
            } while ((v14 & (v13 != v1)) != 0);
            v10 = v14;
        }
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v3 = NULL;
        } else {
            v3 = ((struct s_14157a6d0_0 *)(*(ptr_u *)(v7 + (v8 << 4) + 8)));
        }
    }
    if (*(uint8_t *)&local_28[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_28)));
    }
    if (v3 != NULL) {
        sub_14157a6d0(v3, a1);
    }
    return;
}

void sub_143a0c920(struct s_14157a950_0 *a1, struct s_14157a950_1 *a2)
{
    if (a1 != NULL) {
        sub_14157a950(a1, a2); return;
    }
    return;
}

uint64_t sub_143a0c930(struct s_143a0c930_0 *a1)
{
    uint32_t v1, v2, v4, v5, v21, v22, v24, v26, v27, v31, v33, v34, v35, v37, v39, v40, v43, v51, v54,
        v63, v64, v66, v67, v70;
    struct s_143a0c930_32 *v3;
    void *v6, *v8, *v59, *v60, *v61, *v62, *v65;
    uint64_t v7, v13, v15, v18, v19, v23, v29, v30, v32, v36, v41, v45, v47;
    uint8_t v9, v16, v28, v38, v50, v52, v68;
    int32_t v10, v46;
    struct s_143a0c930_33 *v11, *v12, *v14, *v17;
    struct s_143a0c930_34 *v20, *v44, *v48, *v49;
    struct s_141838c50_1 *v25;
    struct s_143a0c930_35 *v42;
    float v53, v58, v69, v71;
    uint128_t v55, v56;
    struct s_141401310_0 *v57;
    uint8_t local_168[9];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x44_32;
    if (v1 != 0x1ffff) {
        v2 = v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return v2;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return v2;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return v2;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return v2;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return v2;
        }
        v7 = (uint64_t)v6 + v2 * v3->f0x8_32;
        v8 = (void *)(v7 + 48);
        v9 = *(uint8_t *)v8;
        if (v9 != 1) {
            if (v9 != 12) {
                v10 = 0xffffffff;
            } else {
                v10 = a1->f0x78_32;
            }
            v11 = (struct s_143a0c930_33 *)sub_141a9b770(((struct s_140337170_32 *)(local_168)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
            v12 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v11 = NULL;
                do {
                    v13 = v12->f0x20_64;
                    if (__builtin_expect(!!(v13 < v7 || (v13 <= v7 && (int32_t)v12->f0x28_32 < v10)), 1)) {
                        v12 = (struct s_143a0c930_33 *)(v12->f0x8_64 & 0xfffffffffffffffe);
                    } else {
                        v11 = v12;
                        v12 = (struct s_143a0c930_33 *)v12->f0x10_64;
                    }
                } while (v12 != NULL);
                if (v11 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v11->f0x20_64;
                    if (v7 < v15) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_143a0c930_33 *)(v7 > v15 ? (uint64_t)v11 : (v10 >= (int32_t)v11->f0x28_32 ? (uint64_t)v11 : 0));
                    }
                }
            } else {
                v14 = NULL;
            }
            if (*(uint8_t *)&local_168[8] == 1) {
                v11 = (struct s_143a0c930_33 *)sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_168)));
            }
            if (a1->f0x1a_16 == 0) {
                v16 = 1;
            } else if (*(uint8_t *)v8 != 12) {
                v16 = 0;
            } else {
                v16 = a1->f0x78_32 == -1;
            }
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
                v17 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    v14 = NULL;
                    do {
                        v18 = v17->f0x20_64;
                        if (v18 < v7 || (v18 <= v7 && (int32_t)v17->f0x28_32 < v10)) {
                            v17 = (struct s_143a0c930_33 *)(v17->f0x8_64 & 0xfffffffffffffffe);
                        } else {
                            v14 = v17;
                            v17 = (struct s_143a0c930_33 *)v17->f0x10_64;
                        }
                    } while (v17 != NULL);
                    if (v14 != NULL) {
                        v19 = v14->f0x20_64;
                        if (v7 >= v19) {
                            if (v7 > v19) {
                                ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                                goto L_b75;
                            }
                            if (v10 >= (int32_t)v14->f0x28_32) {
                                ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                                goto L_b75;
                            }
                        }
                    }
                }
                v20 = (struct s_143a0c930_34 *)sub_140d6a590(&g_14ab4e7d0);
                if (v20 == NULL) {
                    v14 = NULL;
                    ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                } else {
                    sub_143a01870(v20);
                    v21 = (uint32_t)(((uint64_t)v20 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                    v22 = *(uint32_u *)&g_14ab4e800 <= v21 ? 0xffffffff : v21;
                    v23 = *(uint64_u *)&g_14ab4e7e8 + ((uint64_t)(v22 >> 5) << 2);
                    v24 = atomic_or32(v23, (uint32_t)1 << ((uint8_t)v22 & 0x1f));
                    if (v16 == 0) {
                        v25 = NULL;
                    } else {
                        v25 = (struct s_141838c50_1 *)sub_140d6a590(&g_14ab4e810);
                        if (__builtin_expect(!!(v25 == NULL), 0)) {
                            v26 = (uint32_t)(((uint64_t)v20 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                            v27 = *(uint32_u *)&g_14ab4e800 > v26 ? v26 : 0xffffffff;
                            v28 = (uint8_t)v27 & 0x1f;
                            v29 = v27 >> 5 << 2;
                            v30 = *(uint64_u *)&g_14ab4e7e8 + v29;
                            v31 = atomic_and32(v30, rol32(0xfffffffe, v28));
                            v32 = *(uint64_u *)&g_14ab4e7f0 + v29;
                            v33 = atomic_or32(v32, shl32(1, v28));
                            v14 = NULL;
                            ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                            goto L_b75;
                        }
                        sub_141839300(v25);
                        v34 = (uint32_t)(((uint64_t)v25 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
                        v35 = *(uint32_u *)&g_14ab4e840 > v34 ? v34 : 0xffffffff;
                        v36 = *(uint64_u *)&g_14ab4e828 + ((uint64_t)(v35 >> 5) << 2);
                        v37 = atomic_or32(v36, (uint32_t)1 << ((uint8_t)v35 & 0x1f));
                    }
                    v38 = *(uint8_t *)v8;
                    if (v38 == 12) {
                        v39 = a1->f0x78_32;
                        v40 = v39;
                        v41 = v39 != -1 ? v7 : 0;
                    } else if (v38 != 4 || (*(uint32_u *)(v7 + 180) & 0x3e) != 46) {
                        v40 = 0xffffffff;
                        v41 = 0;
                    } else {
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                        v43 = *(uint32_u *)(v7 + 208);
                        v40 = v43 >> 18;
                        v41 = (~*(uint32_u *)(v42->f0x28_64 + ((uint64_t)(uint16_t)v43 << 2)) & v42->f0x30_32) == 0 ? (uint16_t)v43 * v42->f0x8_32 + v42->f0x0_64 : 0;
                    }
                    sub_141a5a3d0(v20, ((void *)(v7)), v40);
                    if (v25 != NULL) {
                        sub_141a65b20(v25, v20, a1);
                    }
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
                    v44 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
                    if (__builtin_expect(!!(v44 == NULL), 0)) {
                        *(ptr_u *)&g_14ab4e8f8 = v20;
                    } else {
                        for (;;) {
                            v45 = v44->f0x20_64;
                            if (v7 >= v45) {
                                if (v7 <= v45) {
                                    v46 = v44->f0x28_32;
                                    if (v10 < v46) goto L_143a0ce0a;
                                    if (v10 <= v46) goto L_b71;
                                }
                                v47 = v44->f0x8_64;
                                v48 = (struct s_143a0c930_34 *)(v47 & 0xfffffffffffffffe);
                                if (v48 != NULL) {
                                    v44 = v48;
                                    goto continue_b66;
                                }
                                v44->f0x8_64 = v47 | (uint64_t)v20;
                                break;
                            }
                        L_143a0ce0a:
                            v49 = (struct s_143a0c930_34 *)v44->f0x10_64;
                            if (v49 == NULL) {
                                v44->f0x10_64 = (uint64_t)v20;
                                break;
                            }
                            v44 = v49;
                        continue_b66:
                            if (v44 == NULL) goto L_b71;
                        }
                        v20->f0x18_64 = (uint64_t)v44;
                    }
                    v20->f0x8_8 = v20->f0x8_8 | 1;
                    sub_141b91200(&g_14ab4e8f8, ((struct s_141b91200_1 *)(v20)));
                    v20->f0x20_64 = v7;
                    v20->f0x28_32 = v10;
                    *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
                L_b71:
                    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
                    if (v41 == 0) {
                        v14 = NULL;
                        ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                    } else {
                        sub_143a04000(((struct s_140f16580_0 *)(&g_14ab4e7d0)), ((void *)(v41)), v20);
                        v14 = NULL;
                        ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab4e8d0,   &v11);
                    }
                }
            }
        L_b75:
            v50 = (v14 != NULL) & v16;
            if (__builtin_expect(!!(v50 != 1), 0)) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | v50;
            }
            v51 = a1->f0x7c_32;
            if (__builtin_expect(!!(((uint8_t)v51 & 2) != 0), 0)) {
                v52 = v51;
            } else {
                v53 = a1->f0x4c_f32 * 0.25f;
                local_68 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                sub_14156a660(a1, local_78);
                local_148 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
                if ((uint8_t)sub_14151f7c0(v14, local_78, 0xffffffff, &local_68, ((uint64_t)(&local_148))) != 0) goto L_b78;
                v54 = a1->f0x7c_32;
                if (((uint8_t)v54 & 2) == 0) {
                    return v54;
                }
                v52 = v54;
            }
            if (__builtin_expect(!!((v52 & 1) != 0), 1)) {
                v55 = (uint128_t)as_u32(a1->f0x4c_f32 * 0.5f);
                local_88 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v56 = a1->f0x70_32;
                local_98 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v57 = (struct s_141401310_0 *)sub_141569e60(v14, a1, &local_98, &local_88);
                if ((uint8_t)(uint64_t)v57 != 0) {
                    return (uint64_t)v57;
                }
                v58 = a1->f0x4c_f32 * 0.5f;
                local_a8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                sub_14156a660(a1, local_b8);
                local_158 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
                v57 = (struct s_141401310_0 *)sub_14151f7c0(v14, local_b8, 0xffffffff, &local_a8, ((uint64_t)(&local_158)));
                if ((uint8_t)(uint64_t)v57 == 0) {
                    return (uint64_t)v57;
                }
            }
            v57 = (struct s_141401310_0 *)sub_145ef67f0(v14, a1->f0x8_64);
            if ((uint8_t)(uint64_t)v57 != 0) {
                return (uint64_t)v57;
            }
        L_b78:
            v57 = (struct s_141401310_0 *)sub_140d6a590(&g_14ab4e810);
            if (v57 == NULL) {
                return (uint64_t)v57;
            }
            sub_141839300(v57);
            sub_141a65b20(v57, v14, a1);
            v59 = (void *)&g_14ab4e820;
            v60 = (void *)&g_14ab4e828;
            v61 = (void *)&g_14ab4e840;
            v62 = *(ptr_u *)v60;
            v63 = (uint32_t)(((uint64_t)v57 - *(uint64_u *)v59) >> 5) * 0x38e38e39;
            v64 = *(uint32_u *)v61 > v63 ? v63 : 0xffffffff;
            v65 = ((char *)(v62)) + ((uint64_t)(v64 >> 5) << 2);
            v66 = atomic_or32((uint64_t)v65, (uint32_t)1 << ((uint8_t)v64 & 0x1f));
            return (uint64_t)v62;
        }
    }
    v67 = a1->f0x7c_32;
    if (((uint8_t)v67 & 2) != 0) {
        v68 = v67;
    } else {
        v69 = a1->f0x4c_f32 * 0.5f;
        local_d8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
        local_c8 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
        sub_14156a660(a1, local_e8);
        if ((uint8_t)sub_143a0d0e0(((struct s_140008a30_3 *)(local_e8)), &local_d8, &local_c8, 0) != 0) {
            v57 = (struct s_141401310_0 *)sub_140d6a590(&g_14ab4e890);
            if (v57 == NULL) {
                return (uint64_t)v57;
            }
            sub_141401310(v57);
            sub_1415615c0(v57, a1);
            sub_1458e4c30(a1);
            v59 = (void *)&g_14ab4e8a0;
            v60 = (void *)&g_14ab4e8a8;
            v61 = (void *)&g_14ab4e8c0;
            v62 = *(ptr_u *)v60;
            v63 = (uint32_t)(((uint64_t)v57 - *(uint64_u *)v59) >> 5) * 0x38e38e39;
            v64 = *(uint32_u *)v61 > v63 ? v63 : 0xffffffff;
            v65 = ((char *)(v62)) + ((uint64_t)(v64 >> 5) << 2);
            v66 = atomic_or32((uint64_t)v65, (uint32_t)1 << ((uint8_t)v64 & 0x1f));
            return (uint64_t)v62;
        }
        v70 = a1->f0x7c_32;
        if (((uint8_t)v70 & 2) == 0) {
            return v70;
        }
        v68 = v70;
    }
    if ((v68 & 1) != 0) {
        local_f8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        local_108 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
        v57 = (struct s_141401310_0 *)sub_143a0d200(((struct s_143a0d200_0 *)(a1)), &local_108, &local_f8);
        if ((uint8_t)(uint64_t)v57 != 0) {
            return (uint64_t)v57;
        }
        v71 = a1->f0x4c_f32 * 0.5f;
        local_128 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
        local_118 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
        sub_14156a660(a1, local_138);
        v57 = (struct s_141401310_0 *)sub_143a0d0e0(((struct s_140008a30_3 *)(local_138)), &local_128, &local_118, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v57 == 0), 1)) {
            return (uint64_t)v57;
        }
    }
    v57 = (struct s_141401310_0 *)sub_140d6a590(&g_14ab4e890);
    if (v57 == NULL) {
        return (uint64_t)v57;
    }
    sub_141401310(v57);
    sub_1415615c0(v57, a1);
    v59 = (void *)&g_14ab4e8a0;
    v60 = (void *)&g_14ab4e8a8;
    v61 = (void *)&g_14ab4e8c0;
    v62 = *(ptr_u *)v60;
    v63 = (uint32_t)(((uint64_t)v57 - *(uint64_u *)v59) >> 5) * 0x38e38e39;
    v64 = *(uint32_u *)v61 > v63 ? v63 : 0xffffffff;
    v65 = ((char *)(v62)) + ((uint64_t)(v64 >> 5) << 2);
    v66 = atomic_or32((uint64_t)v65, (uint32_t)1 << ((uint8_t)v64 & 0x1f));
    return (uint64_t)v62;
}

uint64_t sub_143a0d0d0(struct s_143a0c930_0 *a1)
{
    return sub_143a0c930(a1);
}

int32_t sub_143a0d0e0(struct s_143a0d0e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    float v1, v2;
    struct s_143a0d0e0_32 *v3;
    uint32_t v4;
    struct s_143a0d0e0_33 *v5;
    int32_t v6, v7;
    uint64_t v8;
    uint128_t v9, v10;
    struct s_141c19430_0 *v11;
    uint8_t local_88[9];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = (struct s_143a0d0e0_32 *)sub_141a9b770(((struct s_140337170_32 *)(local_88)), ((struct s_14005a140_33 *)(&g_14ab50990)), 1);
    v4 = *(uint32_u *)&g_14ab509c0;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = NULL;
    } else {
        v6 = f32_to_i32_trunc(v1);
        v3 = ((struct s_143a0d0e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v6 >> 4) % v4) << 3))));
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v7 = f32_to_i32_trunc(v2);
            for (;;) {
                if ((f32_to_i32_trunc(v3->f0x0_f32) ^ v6) <= 15) {
                    if ((f32_to_i32_trunc(v3->f0x4_f32) ^ v7) < 16) {
                        v5 = (struct s_143a0d0e0_33 *)v3->f0x10_64;
                        break;
                    }
                }
                v3 = (struct s_143a0d0e0_32 *)v3->f0x18_64;
                if (v3 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)&local_88[8] == 1) {
        v3 = (struct s_143a0d0e0_32 *)sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_88)));
    }
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v9 = *(uint128_t *)a3;
        v10 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a1;
        v11 = (struct s_141c19430_0 *)v5->f0x50_64;
        local_78 = v9;
        local_68 = v10;
        v8 = sub_141c19430(v11, &local_58, &local_68, &local_78, a4);
    }
    return v8;
}

int32_t sub_143a0d200(struct s_143a0d200_0 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint32_t v3;
    struct s_143a0d200_33 *v4;
    int32_t v5, v7;
    struct s_143a0d200_32 *v6;
    uint64_t v8;
    uint8_t local_78[9];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x24_f32;
    sub_141a9b770(((struct s_140337170_32 *)(local_78)), ((struct s_14005a140_33 *)(&g_14ab50990)), 1);
    v3 = *(uint32_u *)&g_14ab509c0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v5 = f32_to_i32_trunc(v1);
        v6 = ((struct s_143a0d200_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v5 >> 4) % v3) << 3))));
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            v7 = f32_to_i32_trunc(v2);
            for (;;) {
                if ((f32_to_i32_trunc(v6->f0x0_f32) ^ v5) <= 15) {
                    if ((f32_to_i32_trunc(v6->f0x4_f32) ^ v7) < 16) {
                        v4 = (struct s_143a0d200_33 *)v6->f0x10_64;
                        break;
                    }
                }
                v6 = (struct s_143a0d200_32 *)v6->f0x18_64;
                if (v6 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)&local_78[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_78)));
    }
    if (v4 == NULL) {
        v8 = 0;
    } else {
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_t *)a2;
        v8 = sub_143a0d300(((struct s_143a0d300_0 *)(v4->f0x50_64)), a1, &local_68, &local_58);
    }
    return v8;
}

int32_t sub_143a0d300(struct s_143a0d300_0 *a1, struct s_143a0d300_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14;
    struct s_143a0d300_32 *v6;
    void *v7;
    float v8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a4;
        v3 = a2->f0x20_32;
        v4 = *(uint128_u *)(((char *)((void *)a2)) + 36);
        v5 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        v1 = 0;
        do {
            v6 = (struct s_143a0d300_32 *)a1->f0x0_64;
            v7 = ((char *)((void *)v6)) + 16;
            if ((uint8_t)sub_14156a020(((struct s_1406f5e70_0 *)(v7)), a2->f0x4c_32) == 0) goto continue_b7;
            v8 = *(float_u *)&g_1499a3c20 * v6->f0x94_f32;
            v9 = (uint128_t)as_u32(v8 * v8);
            v10 = *(uint128_t *)v7;
            v11 = v_fsub32x4(v5, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_select32x4(v_fcmp_ole32x4(0, *(uint128_u *)a4), v_fmul32x4(v2, v2), v_shuffle32x4(v9, v9, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(0, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v10, v10, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b7;
                v14 = *(uint128_t *)a3;
                local_b8 = v5;
                sub_141c195a0(v6, &local_a8, &local_b8);
                if ((v_fcmp_uge32x4(local_a8, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b7;
            }
            sub_14157aa20(v6, ((struct s_140008d40_0 *)(a2)));
            v1 = (v1 & 0xffffffffffffff00) | 1;
        continue_b7:
            a1 = (struct s_143a0d300_0 *)a1->f0x8_64;
        } while (a1 != NULL);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143a0d490(uint64_t a1, uint64_t a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    uint16_t v1;

    v1 = a5;
    if (*(uint32_u *)&g_14abb3284 > v1) {
        if (!(0.0f >= *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v1 << 2)))) {
            return a4 != 0xffff;
        }
    }
    return 0;
}

void sub_143a0d4d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143a0d490;
    return;
}

int32_t sub_143a0d4e0(void *a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    return sub_143a0d0e0(((struct s_140008a30_3 *)(&local_38)), &local_28, &local_18, ((uint64_t)(a3)));
}

int32_t sub_143a0d520(void *a1)
{
    struct s_143a0d520_32 *v1;
    struct s_143a0d520_34 *v2;
    struct s_143a0d520_33 *v3;

    v1 = ((struct s_143a0d520_32 *)(((char *)(a1)) + 128));
    for (;;) {
        v1 = (struct s_143a0d520_32 *)v1->f0x0_64;
        if (v1 != NULL) goto continue_143a0d52f;
        v2 = ((struct s_143a0d520_34 *)(((char *)(a1)) + 144));
        for (;;) {
            v2 = (struct s_143a0d520_34 *)v2->f0x0_64;
            if (v2 == NULL) break;
            v3 = (struct s_143a0d520_33 *)v2->f0x60_64;
            if (v3 != NULL) {
                return v3->f0x124_32;
            }
        }
        return 0;
    continue_143a0d52f:
        v3 = (struct s_143a0d520_33 *)v1->f0x60_64;
        if (v3 != NULL) break;
    }
    return v3->f0x124_32;
}

int8_t sub_143a0d560(struct s_143a0d560_0 *a1, struct s_143a0d560_1 *a2)
{
    bool v1;

    v1 = *(uint32_u *)(a1->f0x0_64 + 12) != a2->f0x5c_32;
    if (!v1) {
        *(uint32_u *)a1->f0x8_64 = a2->f0x124_32;
        *(uint8_t *)a1->f0x10_64 = 1;
    }
    return v1;
}

int8_t sub_143a0d590(struct s_143a0d590_0 *a1)
{
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 0x131f20) > a1->f0x1a0_32), 0)) {
        return 1;
    }
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 432));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f;
}

uint64_t sub_143a0d5e0(struct s_143a0d5e0_0 *a1)
{
    float v1, v2, v3;
    uint32_t v4, v5, v7, v10, v11, v13;
    uint8_t v6;
    uint64_t v8;
    struct s_143a0d5e0_32 *v9;
    void *v12;

    v1 = a1->f0x1d8_f32;
    v2 = a1->f0x1d4_f32;
    v3 = *(float_u *)&g_14abb32d4;
    v4 = a1->f0xc4_32;
    v5 = a1->f0x124_32;
    if (__builtin_expect(!!(v4 != 5), 1)) {
        v6 = 0;
    } else {
        v7 = a1->f0x90_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v6 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                    v6 = 0;
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v6 = 0;
                    } else {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 == NULL) {
                            v6 = 0;
                        } else {
                            v6 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 48) == 2;
                        }
                    }
                }
            }
        } else {
            v6 = 0;
        }
    }
    v13 = (uint32_t)1878 >> ((uint8_t)v4 & 0x1f);
    return ((uint64_t)v13 & 0xffffffffffffff00) | ((((uint8_t)v13 & (v4 < 11)) | v6) & ((v5 & 0x205) == 1) & (v3 * v2 > v1));
}

void sub_143a0d6c0(uint32_t a1)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v25, v28;
    uint64_t v2, v3, v5, v6, v13, v14, v16, v17, v24, v27, v29;
    void *v4, *v15, *v26;
    uint8_t local_79[1];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a1;
    if (a1 > 8) {
        sub_143a09820(v1);
        return;
    }
    if (!(((uint32_t)274 >> (a1 & 0x1f)) & 1)) {
        sub_143a09820(v1);
        return;
    }
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v2 & 0x1fffffffe0) != 0) {
        v3 = (v2 >> 5) & 0xffffffff;
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = 0;
        do {
            v6 = v5 << 2;
            v7 = ctz32(*(uint32_u *)(((char *)(v4)) + v6));
            if (v7 > 31) goto continue_b7;
            v8 = (uint32_t)v5 << 5;
            v9 = v7;
            v10 = 0xffffffff;
            do {
                sub_1410ce880(((struct s_14035ca10_32 *)((uint64_t)(v9 | v8) * 592 + *(uint64_u *)&g_14ab83ed0)));
                v4 = *(ptr_u *)&g_14ab83ed8;
                v11 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
                v12 = ctz32(*(uint32_u *)(((char *)(v4)) + v6) & v11);
                v9 = v12;
                v10 = v11;
            } while (v9 < 32);
        continue_b7:
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(ptr_u *)local_58 = local_79;
    *(ptr_u *)&local_58[8] = (void *)sub_143a0d940;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_14184ed30(((struct s_140007b80_0 *)(local_58)));
    sub_1415e0cf0(__noarg, __noarg, __noarg, __noarg);
    v13 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v13 & 0x1fffffffe0) != 0) {
        v14 = (v13 >> 5) & 0xffffffff;
        v15 = *(ptr_u *)&g_14ab83f08;
        v16 = 0;
        do {
            v17 = v16 << 2;
            v18 = ctz32(*(uint32_u *)(((char *)(v15)) + v17));
            if (v18 >= 32) goto continue_b11;
            v19 = (uint32_t)v16 << 5;
            v20 = v18;
            v21 = 0xffffffff;
            for (;;) {
                sub_1410ce880(((struct s_14035ca10_32 *)((uint64_t)(v20 | v19) * 304 + *(uint64_u *)&g_14ab83f00)));
                v15 = *(ptr_u *)&g_14ab83f08;
                v22 = v21 & ~((uint32_t)1 << (v20 & 0x1f));
                v23 = ctz32(*(uint32_u *)(((char *)(v15)) + v17) & v22);
                if (v23 > 31) break;
                v20 = v23;
                v21 = v22;
            }
        continue_b11:
            v16 = v16 + 1;
        } while (v16 != v14);
    }
    *(ptr_u *)local_78 = local_79;
    *(ptr_u *)&local_78[8] = (void *)sub_143a0d950;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_14554a340(((struct s_140007b80_0 *)(local_78)));
    sub_1415e0e80(__noarg, __noarg, __noarg, __noarg);
    *(uint64_u *)&g_14ab90230 = 50;
    *(v256_u *)&g_14ab911e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab91200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab91220 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab91240 = v256(0, 0, 0, 0);
    if (a1 != 1) {
        sub_143a09820(v1);
        return;
    }
    v24 = *(uint64_u *)&g_14abb32a0;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_14abb32a0 = 0;
    v25 = *(uint32_u *)&g_14ab8ffd4;
    v26 = *(ptr_u *)&g_14ab8ffd8;
    if (v25 != 0) {
        v27 = 0;
        v28 = v25;
        do {
            v29 = *(uint64_u *)(((char *)(v26)) + (v27 << 3));
            if (v29 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 0);
                v28 = *(uint32_u *)&g_14ab8ffd4;
                v26 = *(ptr_u *)&g_14ab8ffd8;
            }
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    *(uint32_u *)&g_14ab8ffd4 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    *(uint64_u *)&g_14ab8ffd8 = 0;
    *(uint32_u *)&g_14ab8ffd0 = 0;
    v1 = 1;
    sub_143a09820(v1);
    return;
}

uint64_t sub_143a0d940(uint64_t a1, struct s_143a0b2e0_0 *a2)
{
    return sub_143a0b2e0(a2);
}

uint64_t sub_143a0d950(uint64_t a1, struct s_141b27c10_0 *a2)
{
    return sub_14594afd0(a2);
}

void sub_143a0d960(void *a1, void *a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v5, v6, v8, v11, v13, v15, v16;
    struct s_141c86590_16 *v3;
    struct s_143a0d960_34 *v7, *v9;
    struct s_141c86590_16 *v10;
    struct s_143a0d960_36 *v12, *v14;
    uint8_t local_d9[1];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(ptr_u *)local_58 = local_d9;
    *(ptr_u *)&local_58[8] = (void *)sub_143a0def0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_58, 0xe334ac8f, 0);
    sub_1413ec8b0(a1, 1);
    v2 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v2 + 116) = 5;
    *(uint8_t *)(v2 + 200) = 5;
    *(ptr_u *)local_78 = local_d9;
    *(ptr_u *)&local_78[8] = (void *)sub_143a0df40;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v3 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_78, ((struct s_1421c3a50_2 *)(&g_149165258)), 0x5730a528);
    sub_1413ec8b0(v1, 1);
    v4 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v4 + 116) = 5;
    *(uint8_t *)(v4 + 200) = 5;
    v5 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v7 = ((struct s_1401457e0_40 *)(*(ptr_u *)v6));
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_143a0d960_34 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_143a0e010;
        v9->f0x58_64 = (uint64_t)sub_140004380;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v6 = v9;
    sub_1412ec180(142, 0, 0);
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(25, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(141, 1, 0);
    sub_1412ec180(152, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(204, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_98 = local_d9;
    *(ptr_u *)&local_98[8] = (void *)sub_143a0e030;
    *(ptr_u *)&local_98[16] = (void *)sub_140004380;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    v10 = (struct s_141c86590_16 *)sub_141c86590(local_98, 0x4bd23faa, 0);
    v11 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v12 = ((struct s_1401457e0_40 *)(*(ptr_u *)v11));
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_143a0d960_36 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_143a0e0b0;
        v14->f0x58_64 = (uint64_t)sub_140004380;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v11 = v14;
    sub_1413ec8b0(v3, 1);
    sub_1412ec180(195, 0, 0);
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_b8 = local_d9;
    *(ptr_u *)&local_b8[8] = (void *)sub_143a0e0e0;
    *(ptr_u *)&local_b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_141c86590(local_b8, 0x617cf24, 0);
    sub_1413ec8b0(v10, 1);
    v15 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v15 + 116) = 5;
    *(uint8_t *)(v15 + 200) = 5;
    v16 = ((uint64_t)(((char *)(((void * (*)(FD_ANYARGS))sub_1412ec1f0)(5)))   + 217));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(54, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(142, 0, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(27, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(94, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(256, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(v256_u *)local_d8 = *(v256_u *)a2;
    sub_143a0e0f0(((struct s_140007b80_0 *)(local_d8)));
    return;
}

int8_t sub_143a0def0(void)
{
    void *v1;

    sub_14206cbf0();
    v1 = *(ptr_u *)&g_14abb32a0;
    if (v1 != NULL) {
        memset(v1, 0, ((*(uint64_u *)&g_14ab83ef0 + 31) >> 3) & 0x3fffffffc);
    }
    sub_143a10460();
    return 1;
}

uint64_t sub_143a0df40(void)
{
    uint64_t v1, v2, v5, v7, v8;
    uint128_t v3;
    void *v4, *v6, *v9;
    int32_t v10, v11, v12, v13, v14, v15;

    sub_1453d5450();
    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    v2 = v1 >> 5;
    if ((uint32_t)(v1 >> 5) == 0) {
        return ((uint64_t)(sub_1453d5400()));
    }
    v3 = *(uint32_u *)&g_14ab91260;
    v4 = *(ptr_u *)&g_14abb32a0;
    v5 = v2 & 0xffffffff;
    v6 = *(ptr_u *)&g_14ab83ed8;
    v7 = 0;
    do {
        v8 = v7 << 2;
        v9 = ((char *)(v4)) + v8;
        v10 = ctz32(~*(uint32_u *)v9 & *(uint32_u *)(((char *)(v6)) + v8));
        if (v10 >= 32) goto continue_b3;
        v11 = (uint32_t)v7 << 5;
        v12 = v10;
        for (;;) {
            v13 = *(uint32_u *)v9;
            v14 = v12 & 0x1f;
            *(uint32_u *)v9 = v13 | shl32(1, v14);
            if (__builtin_expect(!!(!(lshr32(v13, v14) & 1)), 0)) {
                sub_1410cabd0(((struct s_14035ca10_32 *)((uint64_t)(v12 | v11) * 592 + *(uint64_u *)&g_14ab83ed0)), v3, __noarg);
            }
            v6 = *(ptr_u *)&g_14ab83ed8;
            v15 = ctz32(~*(uint32_u *)v9 & *(uint32_u *)(((char *)(v6)) + v8));
            if (v15 > 31) break;
            v12 = v15;
        }
    continue_b3:
        v7 = v7 + 1;
    } while (v7 != v5);
    return ((uint64_t)(sub_1453d5400()));
}

int8_t sub_143a0e010(void)
{
    return *(float_u *)&g_14ab91260 > 0.0f;
}

int8_t sub_143a0e030(void)
{
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_14abb6488;
    v2 = *(uint16_u *)&g_14abb648c;
    v3 = v1;
    for (;;) {
        if (v1 == v2) break;
        v4 = *(uint64_u *)&g_14abb6478 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_14abb648e;
        v6 = *(uint16_u *)&g_14abb6488;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&g_14abb6488, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v1 = *(uint16_u *)&g_14abb648c;
        v2 = v3;
    }
    return 1;
}

int8_t sub_143a0e0b0(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_14abb648e;
    return (int32_t)(*(uint16_u *)&g_14abb648a - (uint32_t)*(uint16_u *)&g_14abb6488 + v1) % v1 != 0;
}

int8_t sub_143a0e0e0(void)
{
    sub_143a102d0();
    return 1;
}

void sub_143a0e0f0(struct s_143a0e0f0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v10, v13, v15, v18, v20, v21, v22, v23, v25;
    struct s_141c86590_16 *v2;
    struct s_141c86590_16 *v4;
    struct s_141c86590_16 *v6;
    struct s_141c86590_16 *v8;
    struct s_141c86590_16 *v11;
    struct s_141c86590_16 *v12;
    struct s_143a0e0f0_34 *v14, *v16;
    struct s_141c86590_16 *v17;
    struct s_141c86590_16 *v19;
    struct s_143a0e0f0_36 *v24, *v26;
    uint8_t local_188[12];
    uint8_t local_178[16];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = ((uint64_t)(sub_1412ec1f0()));
    *(ptr_u *)local_60 = local_178;
    *(ptr_u *)&local_60[8] = (void *)sub_143a0e6c0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x4cbc1e06, 0);
    sub_1413ec8b0(((void *)(v1)), 1);
    v3 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v3 + 116) = 5;
    *(uint8_t *)(v3 + 200) = 5;
    sub_1412ec180(47, 0, 1);
    *(ptr_u *)local_80 = local_178;
    *(ptr_u *)&local_80[8] = (void *)sub_143a0e730;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v4 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x83653c80, 0);
    sub_1413ec8b0(v2, 1);
    v5 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v5 + 116) = 5;
    *(uint8_t *)(v5 + 200) = 5;
    sub_1412ec180(47, 0, 1);
    *(ptr_u *)local_a0 = local_178;
    *(ptr_u *)&local_a0[8] = (void *)sub_143a0e740;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xe0a87cc7, 0);
    sub_1413ec8b0(v2, 1);
    v7 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v7 + 116) = 5;
    *(uint8_t *)(v7 + 200) = 5;
    sub_1412ec180(47, 0, 1);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(50, 1, 0);
    *(ptr_u *)local_c0 = local_178;
    *(ptr_u *)&local_c0[8] = (void *)sub_143a0e750;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_c0, ((struct s_1421c3a50_2 *)(&g_149187ae0)), 0x82916916);
    sub_1413ec8b0(v4, 1);
    v9 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v9 + 116) = 5;
    *(uint8_t *)(v9 + 200) = 5;
    v10 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    sub_1412ec180(47, 0, 1);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(227, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_e0 = local_178;
    *(ptr_u *)&local_e0[8] = (void *)sub_143a0e770;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_e0, ((struct s_1421c3a50_2 *)(&g_149187ba0)), 0xa1764198);
    sub_1413ec8b0(v6, 1);
    sub_1412ec180(47, 0, 1);
    *(ptr_u *)local_100 = local_178;
    *(ptr_u *)&local_100[8] = (void *)sub_143a0e030;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v12 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xf3d5d50, 0);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v14 = ((struct s_1401457e0_40 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_143a0e0f0_34 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_143a0e0b0;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v13 = v16;
    sub_1413ec8b0(v8, 1);
    sub_1413ec8b0(v11, 1);
    *(ptr_u *)local_120 = local_178;
    *(ptr_u *)&local_120[8] = (void *)sub_143a0e790;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v17 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x55e5f2ba, 0);
    sub_1413ec8b0(v12, 1);
    v18 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v18 + 116) = 5;
    *(uint8_t *)(v18 + 200) = 5;
    sub_1412ec180(68, 0, 0);
    sub_1412ec180(47, 0, 1);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(195, 1, 0);
    *(ptr_u *)local_140 = local_178;
    *(ptr_u *)&local_140[8] = (void *)sub_143a0e7a0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x36aaf89, 0);
    sub_1413ec8b0(v12, 1);
    v20 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v20 + 116) = 5;
    *(uint8_t *)(v20 + 200) = 5;
    sub_1412ec180(47, 0, 1);
    v21 = a1->f0x8_64;
    if (v21 != 0) {
        *(ptr_u *)local_178 = v17;
        *(ptr_u *)local_188 = local_178;
        *(ptr_u *)&local_178[8] = v19;
        *(uint32_u *)&local_188[8] = 2;
        v22 = a1->f0x0_64;
        if (v22 == 0) {
            ((fn_t)v21)(local_188);
        } else {
            ((fn_t)v21)(v22, local_188);
        }
    }
    *(ptr_u *)local_160 = local_178;
    *(ptr_u *)&local_160[8] = (void *)sub_143a0e7b0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0xc000ddcd, 0);
    v23 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v24 = ((struct s_1401457e0_40 *)(*(ptr_u *)v23));
    if (v24 != NULL) {
        v25 = v24->f0x60_64;
        if (v25 != 0) {
            ((fn_t)v25)(((uint64_t)v24 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 104);
    }
    v26 = (struct s_143a0e0f0_36 *)sub_144f97130(104);
    if (v26 != NULL) {
        v26->f0x50_64 = (uint64_t)sub_140004870;
        v26->f0x58_64 = (uint64_t)sub_140004380;
        v26->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v23 = v26;
    sub_1413ec8b0(v17, 1);
    sub_1413ec8b0(v19, 1);
    return;
}

int8_t sub_143a0e6c0(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab55198;
    *(uint32_u *)&g_149187ca4 = 0;
    if (v1 != NULL) {
        memset(v1, 0, ((*(uint32_u *)&g_14ab4e800 + 31) >> 3) & 0xfffffffc);
    }
    v2 = *(ptr_u *)&g_14ab551a0;
    if (v2 != NULL) {
        memset(v2, 0, ((*(uint32_u *)&g_14ab4e880 + 31) >> 3) & 0xfffffffc);
    }
    sub_145522210();
    sub_14206cc40();
    return 1;
}

int8_t sub_143a0e730(void)
{
    sub_143a0fee0();
    return 1;
}

int8_t sub_143a0e740(void)
{
    sub_143a0f0f0();
    return 1;
}

uint64_t sub_143a0e750(void)
{
    sub_1453d5450();
    sub_143a0eb40(*(uint32_u *)&g_14ab91260);
    return ((uint64_t)(sub_1453d5400()));
}

uint64_t sub_143a0e770(void)
{
    sub_1453d5450();
    sub_143a0eb30();
    return ((uint64_t)(sub_1453d5400()));
}

int8_t sub_143a0e790(void)
{
    sub_143a0ea40();
    return 1;
}

int8_t sub_143a0e7a0(void)
{
    sub_143a0e7d0();
    return 1;
}

int8_t sub_143a0e7b0(void)
{
    struct s_143a0e7b0_32 *v1;

    v1 = ((struct s_140d268f0_32 *)(*(ptr_u *)&g_1493f35d8));
    sub_1402b5780(((struct class_146186550 *)(v1)), v1->f0x38e0_32, 0);
    return 1;
}

void sub_143a0e7d0(void)
{
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1443dcab0();
        }
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab50990)));
    *(ptr_u *)local_38 = &local_80;
    *(ptr_u *)&local_38[8] = (void *)sub_143a0e8c0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_80 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_145585a50(((struct s_140007b80_0 *)(local_38)));
    *(ptr_u *)local_58 = &local_80;
    *(ptr_u *)&local_58[8] = (void *)sub_143a0e970;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_145585bb0(((struct s_140007b80_0 *)(local_58)));
    local_80 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)local_78 = &local_80;
    *(ptr_u *)&local_78[8] = (void *)sub_143a0e980;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_14044a730(((struct s_140007b80_0 *)(local_78)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab50990)));
    return;
}

void sub_143a0e8c0(void *a1, struct s_143a0e8c0_1 *a2)
{
    struct s_143a0e8c0_32 *v1;
    uint32_t v2;
    int32_t v3, v6;
    void *v4;
    struct s_143a0e8c0_33 *v5, *v7;

    v1 = ((struct s_143a0e8c0_32 *)(*(ptr_u *)a1));
    sub_141180ac0(((struct s_141180bc0_0 *)(a2)));
    v2 = v1->f0x21f0_32;
    if (v2 == 0) {
        sub_1404fa330(((struct s_1400716e0_0 *)(((char *)((void *)v1)) + 8640)), 0); return;
    }
    v3 = f32_to_i32_trunc(a2->f0x10_f32);
    v4 = (void *)(v1->f0x21e8_64 + ((uint64_t)((v3 >> 4) % v2) << 3));
    v5 = ((struct s_143a0e8c0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        sub_1404fa330(((struct s_1400716e0_0 *)(((char *)((void *)v1)) + 8640)), 0); return;
    }
    v6 = f32_to_i32_trunc(a2->f0x14_f32);
    do {
        if ((f32_to_i32_trunc(v5->f0x0_f32) ^ v3) > 15) goto continue_143a0e921;
        if ((f32_to_i32_trunc(v5->f0x4_f32) ^ v6) < 16) {
            *(uint64_u *)v4 = v5->f0x18_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v1->f0x21f8_32 = v1->f0x21f8_32 - 1;
            sub_1404fa330(((struct s_1400716e0_0 *)(((char *)((void *)v1)) + 8640)), 0); return;
        }
    continue_143a0e921:
        v7 = (struct s_143a0e8c0_33 *)v5->f0x18_64;
        v4 = ((char *)((void *)v5)) + 24;
        v5 = v7;
    } while (v5 != NULL);
    sub_1404fa330(((struct s_1400716e0_0 *)(((char *)((void *)v1)) + 8640)), 0); return;
}

int32_t sub_143a0e970(uint64_t a1, struct s_1415ad1e0_0 *a2)
{
    return sub_1415ad1e0(a2, 0);
}

void *sub_143a0e980(void *a1, uint16_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    float v3;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 208);
    v2 = ((char *)(v1)) + ((uint32_t)((uint64_t)a2 * 9) << 5);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(v2)) + 208);
    v3 = *(float_u *)(((char *)(v2)) + 176);
    *(uint32_u *)a4 = (uint128_t)(uint32_t)-(int32_t)(v3 != 0.0f) & (uint128_t)as_u32(*(float_u *)(((char *)(v2)) + 172) / v3);
    return v1;
}

int32_t sub_143a0e9d0(void *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;
    float v6;

    v1 = *(ptr_u *)&g_14ab4e8a0;
    v2 = ((char *)(v1)) + ((uint32_t)((uint64_t)*(uint16_u *)a1 * 9) << 5);
    v3 = ((char *)(v1)) + ((uint32_t)((uint64_t)*(uint16_u *)a2 * 9) << 5);
    v4 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v2)) + 176), (uint128_t)*(uint32_u *)(((char *)(v3)) + 176), 0, 4, 2, 3);
    v5 = v_fcmp_une32x4(v4, 0) & v_fdiv32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v2)) + 172), (uint128_t)*(uint32_u *)(((char *)(v3)) + 172), 0, 4, 2, 3), v4);
    v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 7, 7));
    return !(as_f32((uint32_t)v5) > v6) ? (uint32_t)(v6 > as_f32((uint32_t)v5)) : 0xffffffff;
}

void sub_143a0ea40(void)
{
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_50;
    *(ptr_u *)&local_28[8] = (void *)sub_143a0eac0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_50 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1454d61c0(((struct s_140007b80_0 *)(local_28)));
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_143a0ead0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1454d6070(((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_143a0eac0(void *a1, struct s_141ae1e00_1 *a2)
{
    sub_141ae1e00(((struct s_141ae1e00_0 *)(*(uint64_u *)a1)), a2); return;
}

int32_t sub_143a0ead0(uint64_t a1, struct s_140f18e80_0 *a2)
{
    return sub_140f18e80(a2);
}

void sub_143a0eae0(void *a1, struct s_141d11290_2 *a2)
{
    void *v1;
    uint8_t local_38[32];

    v1 = ((char *)(a1)) + 256;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_141d11290(((struct s_141d11290_0 *)(((char *)(a1)) + 296)), ((struct s_141d11290_1 *)(local_38)), a2);
    sub_1404fa330(((struct s_1400716e0_0 *)(v1)), 1); return;
}

void sub_143a0eb30(void)
{
    sub_14512eb10(); return;
}

void sub_143a0eb40(float a1)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a1);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_143a0eb60(((uint64_t)(&local_18)));
    return;
}

void sub_143a0eb60(uint64_t a1)
{
    uint32_t v1, v2, v9, v10, v11, v12, v13, v17, v22, v28, v32, v33, v37, v39, v43, v44, v48, v49, v53,
        v55, v56, v57, v66, v67, v71, v73;
    void *v3, *v5, *v8, *v14, *v15, *v16, *v18, *v19, *v47, *v52;
    uint64_t v4, v6, v7, v23, v29, v30, v35, v36, v38, v40, v45, v46, v51, v54, v58, v61, v64, v65, v69,
        v70, v72;
    int32_t v20, v41, v62;
    struct s_143a0eb60_32 *v21;
    uint8_t v24, v25, v27, v34, v50, v68;
    struct s_143a0eb60_33 *v26;
    struct s_143a0eb60_34 *v31;
    struct s_143a0eb60_35 *v42;
    struct s_143a0eb60_36 *v59;
    struct s_143a0eb60_37 *v60, *v63;
    uint8_t local_10c8[64];
    uint8_t local_1088[48];

    __chkstk();
    v1 = *(uint32_u *)&g_14ab4e800;
    *(uint64_u *)&local_1088[40] = 512;
    v2 = v1 + 31;
    if (v2 < 32) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab55198;
    v4 = v2 >> 5;
    v5 = *(ptr_u *)&g_14ab4e7e8;
    v6 = 0;
    do {
        v7 = v6 << 2;
        v8 = ((char *)(v3)) + v7;
        v9 = ctz32(~*(uint32_u *)v8 & *(uint32_u *)(((char *)(v5)) + v7));
        if (v9 >= 32) goto continue_b3;
        v10 = v9;
        v11 = (uint32_t)v6 << 5;
        for (;;) {
            v12 = *(uint32_u *)v8;
            v13 = v10 & 0x1f;
            *(uint32_u *)v8 = v12 | shl32(1, v13);
            if (!(lshr32(v12, v13) & 1)) {
                v14 = *(ptr_u *)&g_14ab4e7e0;
                v15 = ((char *)(v14)) + (uint64_t)(v10 | v11) * 752;
                if (v14 != NULL) {
                    *(uint64_u *)&local_10c8[48] = a1;
                    v16 = ((char *)(v15)) + 624;
                    v17 = *(uint32_u *)v16;
                    *(uint32_u *)&local_10c8[44] = v11;
                    *(ptr_u *)&local_10c8[56] = v8;
                    if (sub_1450fb340(v17) != 0) {
                        if (!(*(float_u *)(((char *)(v15)) + 732) > 0.0f) || !(0.0f >= *(float_u *)(((char *)(v15)) + 736))) {
                            v18 = ((char *)(v15)) + 746;
                            v19 = ((char *)(v15)) + 592;
                            v20 = *(uint32_u *)v19;
                            if ((*(uint8_t *)v18 & 2) == 0) {
                                if (v20 >= 1) {
                                    v21 = ((struct s_1406f0740_32 *)(*(ptr_u *)*(uint64_u *)(((char *)(v15)) + 576)));
                                    if (v21->f0x238_32 != 0) {
                                        v22 = *(uint32_u *)(((char *)(v15)) + 704);
                                        if ((int32_t)v22 < v21->f0x2ba_16) {
                                            if (!((*(uint32_u *)(v21->f0x2b0_64 + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1)) goto L_b19;
                                            goto L_b22;
                                        }
                                    }
                                }
                                if (*(uint32_u *)(((char *)(v15)) + 568) == 0) goto L_b33;
                                goto L_b22;
                            }
                            if (v20 == 0) {
                            L_b19:
                                if (*(uint32_u *)(((char *)(v15)) + 568) == 0) goto L_b33;
                            }
                        L_b22:
                            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                                v23 = sub_143a04810(((struct s_140337170_32 *)(v15)));
                            } else if ((uint8_t)sub_144f7b6a0() != 0) {
                                v23 = sub_143a04810(((struct s_140337170_32 *)(v15)));
                            } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
                                *(uint128_t *)local_1088 = *(uint128_t *)*(uint64_u *)&local_10c8[48];
                                v23 = sub_1406f0740(((struct s_140337170_32 *)(v15)), local_1088);
                            } else {
                                v23 = sub_143a04810(((struct s_140337170_32 *)(v15)));
                            }
                            if ((uint8_t)v23 != 0) {
                                v24 = *(uint8_t *)v18;
                                a1 = *(uint64_u *)&local_10c8[48];
                                v8 = *(ptr_u *)&local_10c8[56];
                                v11 = *(uint32_u *)&local_10c8[44];
                                if ((v24 & 2) == 0 && *(int32_u *)v19 < 1) goto L_b62;
                                if (__builtin_expect(!!((v24 & 0x84) != 4 || *(uint16_u *)(((char *)(v15)) + 740) == 0), 0)) {
                                    v25 = 0;
                                } else {
                                    v26 = (struct s_143a0eb60_33 *)sub_1450fb340(*(uint32_u *)v16);
                                    v25 = v26->f0x98_8 & 1;
                                    v8 = *(ptr_u *)&local_10c8[56];
                                    v11 = *(uint32_u *)&local_10c8[44];
                                    a1 = *(uint64_u *)&local_10c8[48];
                                }
                                *(uint8_t *)&g_14ab56384 = *(uint8_t *)&g_14ab56384 | v25;
                                goto L_b62;
                            }
                        }
                    }
                L_b33:
                    v8 = *(ptr_u *)&local_10c8[56];
                    v11 = *(uint32_u *)&local_10c8[44];
                    v27 = *(uint8_t *)(((char *)(v15)) + 746) & 2;
                    if (v27 != 0 || *(int32_u *)(((char *)(v15)) + 592) < 1) {
                        if (v27 != 0) {
                            v28 = *(uint32_u *)&local_1088[44];
                            a1 = *(uint64_u *)&local_10c8[48];
                            if (v28 != 0) {
                                v29 = (uint64_t)v28 << 3;
                                v30 = 0;
                                do {
                                    if (*(uint64_u *)(local_10c8 + v30 + 112) == (uint64_t)v15) goto L_b62;
                                    v30 = v30 + 8;
                                } while (v29 != v30);
                            }
                        }
                        v31 = NULL;
                    } else {
                        v31 = ((struct s_143a0eb60_34 *)(*(ptr_u *)*(uint64_u *)(((char *)(v15)) + 576)));
                    }
                    v32 = (uint32_t)(((uint64_t)v15 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                    v33 = *(uint32_u *)&g_14ab4e800 <= v32 ? 0xffffffff : v32;
                    v34 = (uint8_t)v33 & 0x1f;
                    v35 = v33 >> 5 << 2;
                    v36 = *(uint64_u *)&g_14ab4e7e8 + v35;
                    v37 = atomic_and32(v36, rol32(0xfffffffe, v34));
                    v38 = *(uint64_u *)&g_14ab4e7f0 + v35;
                    v39 = atomic_or32(v38, shl32(1, v34));
                    if (v31 == NULL) {
                        a1 = *(uint64_u *)&local_10c8[48];
                    } else {
                        v40 = ((uint64_t)(sub_1450fb340(v31->f0x270_32)));
                        v11 = *(uint32_u *)&local_10c8[44];
                        v8 = *(ptr_u *)&local_10c8[56];
                        a1 = *(uint64_u *)&local_10c8[48];
                        if (v40 != 0) {
                            if (!(v31->f0x2dc_f32 > 0.0f) || !(0.0f >= v31->f0x2e0_f32)) {
                                v41 = v31->f0x250_32;
                                if ((v31->f0x2ea_8 & 2) == 0) {
                                    if (v41 >= 1) {
                                        v42 = ((struct s_1406f0740_32 *)(*(ptr_u *)v31->f0x240_64));
                                        if (v42->f0x238_32 != 0) {
                                            v43 = v31->f0x2c0_32;
                                            if ((int32_t)v43 < v42->f0x2ba_16) {
                                                if (!((*(uint32_u *)(v42->f0x2b0_64 + ((uint64_t)(v43 >> 5) << 2)) >> (v43 & 0x1f)) & 1)) goto L_143a0eecc;
                                                goto L_b61;
                                            }
                                        }
                                    }
                                    if (v31->f0x238_32 != 0) goto L_b61;
                                    goto L_b56;
                                }
                                if (v41 != 0) goto L_b61;
                            L_143a0eecc:
                                if (v31->f0x238_32 != 0) goto L_b61;
                            }
                        }
                    L_b56:
                        v44 = *(uint32_u *)&local_1088[44];
                        v45 = (uint64_t)v44 << 3;
                        if (v44 != 0) {
                            v46 = 0;
                            do {
                                if (*(uint64_u *)(local_10c8 + v46 + 112) == (uint64_t)v31) goto L_b61;
                                v46 = v46 + 8;
                            } while (v45 != v46);
                        }
                        v47 = *(ptr_u *)&g_14ab4e7e8;
                        *(uint32_u *)&local_1088[44] = v44 + 1;
                        *(ptr_u *)(local_10c8 + v45 + 112) = v31;
                        v48 = (uint32_t)(((uint64_t)v31 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                        v49 = *(uint32_u *)&g_14ab4e800 <= v48 ? 0xffffffff : v48;
                        v50 = (uint8_t)v49 & 0x1f;
                        v51 = v49 >> 5 << 2;
                        a1 = *(uint64_u *)&local_10c8[48];
                        v52 = ((char *)(v47)) + v51;
                        v53 = atomic_and32((uint64_t)v52, rol32(0xfffffffe, v50));
                        v54 = *(uint64_u *)&g_14ab4e7f0 + v51;
                        v55 = atomic_or32(v54, shl32(1, v50));
                    }
                }
            L_b61:
                v56 = *(uint32_u *)&local_1088[44];
                *(uint32_u *)&local_1088[44] = v56 + 1;
                *(ptr_u *)(local_10c8 + ((uint64_t)v56 << 3) + 112) = v15;
            }
        L_b62:
            v5 = *(ptr_u *)&g_14ab4e7e8;
            v57 = ctz32(~*(uint32_u *)v8 & *(uint32_u *)(((char *)(v5)) + v7));
            if (v57 > 31) break;
            v10 = v57;
        }
    continue_b3:
        v6 = v6 + 1;
    } while (v6 != v4);
    if (*(uint32_u *)&local_1088[44] == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    if (*(uint32_u *)&local_1088[44] == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
        return;
    }
    v58 = 0;
    do {
        v59 = ((struct s_140337170_32 *)(*(ptr_u *)(local_10c8 + (v58 << 3) + 112)));
        v60 = ((struct s_143a0eb60_37 *)(*(ptr_u *)&g_14ab4e8f8));
        if (v60 == NULL) goto continue_b67;
        v61 = v59->f0x20_64;
        v62 = v59->f0x28_32;
        v63 = NULL;
        do {
            v64 = v60->f0x20_64;
            if (__builtin_expect(!!(v64 < v61 || (v64 <= v61 && (int32_t)v60->f0x28_32 < v62)), 1)) {
                v60 = (struct s_143a0eb60_37 *)(v60->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v63 = v60;
                v60 = (struct s_143a0eb60_37 *)v60->f0x10_64;
            }
        } while (v60 != NULL);
        if (v63 == NULL) goto continue_b67;
        v65 = v63->f0x20_64;
        if (v61 >= v65 && ((v62 >= (int32_t)v63->f0x28_32) | (v61 > v65)) == 1 && (void *)v63 == v59) {
            sub_141d11290(((struct s_141d11290_0 *)(&g_14ab4e8f8)), ((struct s_141d11290_1 *)(local_1088)), v59);
            sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 0);
        }
    continue_b67:
        v66 = (uint32_t)(((uint64_t)v59 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
        v67 = *(uint32_u *)&g_14ab4e800 <= v66 ? 0xffffffff : v66;
        v58 = v58 + 1;
        v68 = (uint8_t)v67 & 0x1f;
        v69 = v67 >> 5 << 2;
        v70 = *(uint64_u *)&g_14ab4e7e8 + v69;
        v71 = atomic_and32(v70, rol32(0xfffffffe, v68));
        v72 = *(uint64_u *)&g_14ab4e7f0 + v69;
        v73 = atomic_or32(v72, shl32(1, v68));
    } while (v58 < *(uint32_u *)&local_1088[44]);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    return;
}

void sub_143a0f0f0(void)
{
    struct s_143a0f0f0_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5, v6;

    v1 = (struct s_143a0f0f0_33 *)sub_14512f130();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    memcpy(v1, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    sub_140981a50(v1, f32_min_x86(v1->f0x6d4_f32, 4096.0f));
    sub_140fc1290(((struct s_140fc1290_0 *)(sub_145171180())), v1);
    *(uint64_u *)sub_14512f1d0() = 0;
    memset(((char *)(sub_14044a9b0())) + 8192, 0, 512);
    if (*(uint32_u *)&g_14ab50a1c != 0) {
        memset(((void *)(*(uint64_u *)&g_14ab50a10)), 0, (uint64_t)*(uint32_u *)&g_14ab50a18 << 2);
    }
    v6 = *(uint8_t *)&g_14abbe2e0;
    *(v256_u *)&g_14ab50970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab50950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab50930 = v256(0, 0, 0, 0);
    if (v6 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_143a0f270();
            sub_14108e940();
        }
    }
    sub_1452d64e0(); return;
}

void sub_143a0f270(void)
{
    float v1, v2, v4;
    uint64_t v3, v9, v31, v32, v34;
    uint128_t v5, v8, v17, v18, v19, v20, v21;
    int32_t v6, v11, v13, v23, v26;
    void *v7, *v14, *v24;
    struct s_143a0f270_32 *v10, *v12;
    int64_t v15;
    struct s_143a0f270_33 *v16;
    uint32_t v22, v28, v29, v33, v35;
    struct s_143a0f270_34 *v25, *v27;
    uint8_t v30;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(float_u *)&g_14ab56398;
    v2 = *(float_u *)&g_14ab5639c;
    if (!(v1 > as_f32((uint32_t)sub_143a0fe00()))) {
        *(float_u *)&g_14ab5637c = f32_min_x86(*(float_u *)&g_14ab563a0 + *(float_u *)&g_14ab5637c, 1.0f);
    } else {
        v3 = ((uint64_t)(sub_14512f130()));
        v4 = v2 * *(float_u *)&g_14ab5637c;
        v5 = *(uint128_t *)(v3 + 240);
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab50990)));
        v6 = *(uint32_u *)&g_14ab509c0;
        if (v6 < 1) {
            *(float_u *)&g_14ab5637c = f32_max_x86(*(float_u *)&g_14ab5637c - *(float_u *)&g_14ab563a0, 0.0f);
        } else {
            v7 = *(ptr_u *)&g_14ab509b8;
            v8 = (uint128_t)as_u32(v4 * v4);
            v9 = 0;
            for (;;) {
                v10 = ((struct s_143a0f270_32 *)(*(ptr_u *)(((char *)(v7)) + (v9 << 3))));
                if (v10 != NULL) break;
                v9 = v9 + 1;
                if ((uint64_t)v6 == v9) {
                    *(float_u *)&g_14ab5637c = f32_max_x86(*(float_u *)&g_14ab5637c - *(float_u *)&g_14ab563a0, 0.0f);
                    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab50990)));
                    return;
                }
            }
            v11 = v6;
            do {
                v12 = (struct s_143a0f270_32 *)v10->f0x18_64;
                if (v12 == NULL) {
                    v13 = v9 + 1;
                    if (v13 < v11) {
                        v14 = *(ptr_u *)&g_14ab509b8;
                        v15 = (int64_t)v13 + 1;
                        for (;;) {
                            v12 = ((struct s_143a0f270_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                            if (v12 != NULL) break;
                            if (v15 < v11) {
                                v15 = v15 + 1;
                            } else {
                                break;
                            }
                        }
                        v9 = v15 - 1;
                    }
                }
                v16 = (struct s_143a0f270_33 *)v10->f0x10_64;
                v17 = v16->f0x2c_32;
                v18 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + 32), v5);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fsub32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), v_shuffle32x4(v17, v17, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b27;
                v21 = *(uint128_t *)v10;
                local_b8 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                local_c8 = v5;
                sub_143a0fe30(v16, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
                if (v16->f0x60_32 == 0) {
                    v22 = *(uint32_u *)&g_14ab509c0;
                    if (v22 != 0) {
                        v23 = f32_to_i32_trunc(as_f32((uint32_t)v21));
                        v24 = (void *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v23 >> 4) % v22) << 3));
                        v25 = ((struct s_143a0f270_34 *)(*(ptr_u *)v24));
                        v26 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)));
                        while (v25 != NULL) {
                            if ((f32_to_i32_trunc(v25->f0x0_f32) ^ v23) > 15) goto continue_143a0f465;
                            if ((f32_to_i32_trunc(v25->f0x4_f32) ^ v26) < 16) {
                                *(uint64_u *)v24 = v25->f0x18_64;
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 32);
                                *(uint32_u *)&g_14ab509c8 = *(uint32_u *)&g_14ab509c8 - 1;
                                goto L_b24;
                            }
                        continue_143a0f465:
                            v27 = (struct s_143a0f270_34 *)v25->f0x18_64;
                            v24 = ((char *)((void *)v25)) + 24;
                            v25 = v27;
                        }
                    }
                L_b24:
                    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab50990)), 0);
                    v28 = (uint32_t)(((uint64_t)v16 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
                    v29 = *(uint32_u *)&g_14ab4e880 <= v28 ? 0xffffffff : v28;
                    v30 = (uint8_t)v29 & 0x1f;
                    v31 = v29 >> 5 << 2;
                    v32 = *(uint64_u *)&g_14ab4e868 + v31;
                    v33 = atomic_and32(v32, rol32(0xfffffffe, v30));
                    v34 = *(uint64_u *)&g_14ab4e870 + v31;
                    v35 = atomic_or32(v34, shl32(1, v30));
                }
                if (as_f32((uint32_t)sub_143a0fe00()) > v1) {
                    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab50990)));
                    return;
                }
                v11 = *(uint32_u *)&g_14ab509c0;
            continue_b27:
                v10 = v12;
            } while (v10 != NULL);
            *(float_u *)&g_14ab5637c = f32_max_x86(*(float_u *)&g_14ab5637c - *(float_u *)&g_14ab563a0, 0.0f);
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab50990)));
    }
    return;
}

void sub_143a0f570(void *a1)
{
    struct s_143a0f570_32 *v1, *v3;
    struct s_143a0f5f0_16 *v2;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab509d0)));
    v1 = ((struct s_143a0f570_32 *)(*(ptr_u *)&g_14ab509f8));
    if (v1 == NULL) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab509d0))); return;
    }
    if (v1 == a1) {
        v2 = (struct s_143a0f5f0_16 *)sub_143a0f630();
    } else {
        for (;;) {
            v3 = (struct s_143a0f570_32 *)v1->f0x170_64;
            if (v3 == NULL) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_14ab509d0))); return;
            }
            if (v3 != a1) {
                v1 = v3;
            } else {
                break;
            }
        }
        v2 = (struct s_143a0f5f0_16 *)sub_143a0f5f0(v1);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_143a01970(a1);
        sub_1458f9c50(((struct s_140006c10_32 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab509d0))); return;
}

struct s_143a0f5f0_16 *sub_143a0f5f0(struct s_143a0f5f0_0 *a1)
{
    struct s_143a0f5f0_16 *v1;

    v1 = (struct s_143a0f5f0_16 *)a1->f0x170_64;
    if (v1 != NULL) {
        a1->f0x170_64 = v1->f0x170_64;
        v1->f0x170_64 = 0;
        if (a1->f0x170_64 == 0) {
            *(ptr_u *)&g_14ab50a00 = a1;
        }
        *(uint32_u *)&g_14ab50a08 = *(uint32_u *)&g_14ab50a08 - 1;
    }
    return v1;
}

struct s_143a0f630_16 *sub_143a0f630(void)
{
    struct s_143a0f630_16 *v1;

    v1 = ((struct s_143a0f570_32 *)(*(ptr_u *)&g_14ab509f8));
    if (v1 != NULL) {
        *(uint64_u *)&g_14ab509f8 = v1->f0x170_64;
        v1->f0x170_64 = 0;
        if (*(uint64_u *)&g_14ab50a00 == (uint64_t)v1) {
            *(uint64_u *)&g_14ab50a00 = 0;
        }
        *(uint32_u *)&g_14ab50a08 = *(uint32_u *)&g_14ab50a08 - 1;
    }
    return v1;
}

void sub_143a0f670(struct s_143a0f670_0 *a1, struct s_143a0f670_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_143a0f670_32 *rax;
    struct s_143a0f670_33 *v1;
    uint64_t v2, v4, v15, v20, v21, v23, v24, v26, v27, v30, v32, v33, v34, v35, v37, v41, v51, v54, v62,
        v63, v65, v66, v68, v69, v74, v75, v76, v77, v79, v80;
    struct s_143a0f670_34 *v3;
    uint32_t v5, v13, v17, v18, v19, v22, v25, v28, v29, v36, v45, v46, v52, v58, v59, v61, v64, v67,
        v70, v71, v78, v81;
    uint8_t v6, v7, v9, v40, v47;
    struct s_143a0f670_0 *v8;
    struct s_143a0f670_35 *v10;
    void *v11, *v14, *v16, *v31, *v49, *v53, *v56, *v57, *v72, *v73, *v94, *v97;
    int32_t v12, v50, v92, v95;
    float v38, v43, v82, v84, v88;
    uint128_t v39, v42, v44, v85, v86, v87, v89, v90, v91;
    struct s_143a0f670_36 *v48;
    struct s_143a0f670_37 *v55;
    struct s_143a0f670_38 *v60;
    struct s_143a0f670_39 *v83;
    v256_t v93, v96;
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[48];
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[48];
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[48];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[52];

    v1 = (struct s_143a0f670_33 *)a6;
    v2 = a2->f0x70_64;
    if (v2 != v1->f0x0_64) {
        v3 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v4 = v3->f0x10_64 & v2;
        if (__builtin_expect(!!(v4 >= v3->f0x18_32), 0)) {
            v4 = 0;
        }
        rax = (struct s_143a0f670_32 *)sub_1452d69b0(*(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v4 + 64));
        if (rax != NULL) {
            v5 = rax->f0x4_32;
            v1->f0x10_32 = v5;
            rax = (struct s_143a0f670_32 *)sub_1410903d0(v5);
            v1->f0x8_64 = (uint64_t)rax;
            v2 = a2->f0x70_64;
        }
        v1->f0x0_64 = v2;
    }
    if (v1->f0x8_64 == 0) {
        return;
    }
    v6 = a2->f0x110_8;
    v7 = v6;
    if ((v6 & 0xa) != 2) {
        v8 = a1;
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = ((char *)(a3)) + 4000;
        v12 = *(uint32_u *)v11;
        v13 = v1->f0x10_32;
        if (__builtin_expect(!!(v12 >= 1), 1)) {
            v14 = a3;
            v15 = v12;
            while (*(uint32_u *)v14 != v13) {
                if (v15 == 1) {
                    if (v12 <= 4) goto L_143a0f749;
                    v8 = a1;
                    v9 = 0;
                    v10 = NULL;
                    goto L_b26;
                }
                v14 = ((char *)(v14)) + 800;
                v15 = v15 - 1;
            }
            if (*(int32_u *)(((char *)(v14)) + 784) > 15) {
                v8 = a1;
                v9 = 0;
                v10 = NULL;
                goto L_b26;
            }
            v10 = ((struct s_140100720_32 *)(((char *)(v14)) + 16));
            v8 = a1;
            goto L_b22;
        }
    L_143a0f749:
        local_388 = (uint64_t)a1;
        *(uint32_u *)local_378 = v13;
        sub_145387f50(&local_378[16]);
        sub_145387f50(local_338);
        sub_145387f50(local_308);
        sub_145387f50(local_2d8);
        sub_145387f50(local_2a8);
        sub_145387f50(local_278);
        sub_145387f50(local_248);
        sub_145387f50(local_218);
        sub_145387f50(local_1e8);
        sub_145387f50(local_1b8);
        sub_145387f50(local_188);
        sub_145387f50(local_158);
        sub_145387f50(local_128);
        sub_145387f50(local_f8);
        sub_145387f50(local_c8);
        sub_145387f50(local_98);
        *(uint32_u *)&local_98[48] = 0;
        *(uint32_u *)v11 = v12 + 1;
        v16 = ((char *)(a3)) + (int64_t)v12 * 800;
        *(uint32_u *)v16 = *(uint32_u *)local_378;
        if ((void *)v16 != local_378) {
            *(uint32_u *)(((char *)(v16)) + 784) = 0;
        }
        v17 = a1->f0x110_32;
        v10 = ((struct s_140100720_32 *)(((char *)(a3)) + (uint64_t)(*(uint32_u *)v11 - 1) * 800 + 16));
        v18 = v1->f0x10_32;
        if (__builtin_expect(!!(v18 != v17), 0)) {
            v8 = (struct s_143a0f670_0 *)local_388;
            v19 = v8->f0x118_32;
            if (v18 == v19) {
                v20 = 1;
                v21 = (uint64_t)&a1->f0x110_32 + (v20 << 3) + 4;
                *(uint8_t *)v21 = 1;
            } else {
                v22 = v8->f0x120_32;
                if (v18 == v22) {
                    v23 = 2;
                    v24 = (uint64_t)&a1->f0x110_32 + (v23 << 3) + 4;
                    *(uint8_t *)v24 = 1;
                } else {
                    v25 = v8->f0x128_32;
                    if (__builtin_expect(!!(v18 == v25), 1)) {
                        v26 = 3;
                        v27 = (uint64_t)&a1->f0x110_32 + (v26 << 3) + 4;
                        *(uint8_t *)v27 = 1;
                    } else {
                        v28 = v8->f0x130_32;
                        if (v18 != v28) {
                            v29 = v28 != 0 ? (v25 != 0 ? (v22 != 0 ? (v19 != 0 ? (int32_t)-(int32_t)(v17 != 0) : 1) : 2) : 3) : 4;
                            if (v29 != -1) {
                                v30 = (uint64_t)&a1->f0x110_32 + ((uint64_t)v29 << 3);
                                *(uint32_u *)v30 = v18;
                                v31 = (void *)(v30 + 4);
                                *(uint8_t *)v31 = 1;
                            }
                        } else {
                            v32 = 4;
                            v33 = (uint64_t)&a1->f0x110_32 + (v32 << 3) + 4;
                            *(uint8_t *)v33 = 1;
                        }
                    }
                }
            }
        } else {
            v34 = 0;
            v8 = (struct s_143a0f670_0 *)local_388;
            v35 = (uint64_t)&a1->f0x110_32 + (v34 << 3) + 4;
            *(uint8_t *)v35 = 1;
        }
    L_b22:
        v36 = v1->f0x14_32;
        v37 = *(uint64_u *)&g_14ab4e7c0;
        v38 = as_f32(a5);
        v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)v8);
        v40 = v10->f0x300_32 + v36 < 17;
        v41 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v41;
        v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v43 = (float)(int32_t)((uint32_t)v41 & 0x7fffff) * 1.1920929e-7f;
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v38 ? (uint32_t)(0.7f >= v43) : (uint32_t)(0.3f >= v43);
        v46 = v36 - 1;
        v1->f0x14_32 = v46;
        v7 = a2->f0x110_8;
        v9 = (uint8_t)v45 | v40;
    }
L_b26:
    if ((v7 & 0xc) != 4) {
        v47 = 0;
        v48 = NULL;
    } else if (!(a2->f0xa0_f32 > 0.0f)) {
        v47 = 0;
        v48 = NULL;
    } else {
        v49 = ((char *)(a4)) + 4000;
        v50 = *(uint32_u *)v49;
        v51 = v1->f0x8_64 + 8;
        v52 = *(uint32_u *)v51;
        if (__builtin_expect(!!(v50 >= 1), 0)) {
            v53 = a4;
            v54 = v50;
            for (;;) {
                if (*(uint32_u *)v53 != v52) goto continue_143a0f9f2;
                if (*(int32_u *)(((char *)(v53)) + 784) > 15) break;
                v55 = (struct s_143a0f670_37 *)a6;
                v48 = ((struct s_140100720_32 *)(((char *)(v53)) + 16));
                goto L_b43;
            continue_143a0f9f2:
                if (v54 == 1) {
                    if (v50 > 4) break;
                    goto L_143a0fa08;
                }
                v53 = ((char *)(v53)) + 800;
                v54 = v54 - 1;
            }
            v47 = 0;
            v48 = NULL;
            goto L_b48;
        }
    L_143a0fa08:
        local_388 = (uint64_t)v8;
        local_380 = (uint64_t)v8 + 312;
        *(uint32_u *)local_378 = v52;
        sub_145387f50(&local_378[16]);
        sub_145387f50(local_338);
        sub_145387f50(local_308);
        sub_145387f50(local_2d8);
        sub_145387f50(local_2a8);
        sub_145387f50(local_278);
        sub_145387f50(local_248);
        sub_145387f50(local_218);
        sub_145387f50(local_1e8);
        sub_145387f50(local_1b8);
        sub_145387f50(local_188);
        sub_145387f50(local_158);
        sub_145387f50(local_128);
        sub_145387f50(local_f8);
        sub_145387f50(local_c8);
        sub_145387f50(local_98);
        *(uint32_u *)&local_98[48] = 0;
        *(uint32_u *)v49 = v50 + 1;
        v56 = ((char *)(a4)) + (int64_t)v50 * 800;
        *(uint32_u *)v56 = *(uint32_u *)local_378;
        if ((void *)v56 != local_378) {
            *(uint32_u *)(((char *)(v56)) + 784) = 0;
        }
        v48 = ((struct s_140100720_32 *)(((char *)(a4)) + (uint64_t)(*(uint32_u *)v49 - 1) * 800 + 16));
        v57 = (void *)local_380;
        v58 = *(uint32_u *)v51;
        v55 = (struct s_143a0f670_37 *)a6;
        v59 = *(uint32_u *)v57;
        if (v58 != v59) {
            v60 = (struct s_143a0f670_38 *)local_388;
            v61 = v60->f0x140_32;
            if (v58 == v61) {
                v62 = 1;
                v63 = (uint64_t)v57 + (v62 << 3) + 4;
                *(uint8_t *)v63 = 1;
            } else {
                v64 = v60->f0x148_32;
                if (v58 == v64) {
                    v65 = 2;
                    v66 = (uint64_t)v57 + (v65 << 3) + 4;
                    *(uint8_t *)v66 = 1;
                } else {
                    v67 = v60->f0x150_32;
                    if (v58 == v67) {
                        v68 = 3;
                        v69 = (uint64_t)v57 + (v68 << 3) + 4;
                        *(uint8_t *)v69 = 1;
                    } else {
                        v70 = v60->f0x158_32;
                        if (__builtin_expect(!!(v58 != v70), 0)) {
                            v71 = v70 != 0 ? (v67 != 0 ? (v64 != 0 ? (v61 != 0 ? (int32_t)-(int32_t)(v59 != 0) : 1) : 2) : 3) : 4;
                            if (v71 != -1) {
                                v72 = ((char *)(v57)) + ((uint64_t)v71 << 3);
                                *(uint32_u *)v72 = v58;
                                v73 = ((char *)(v72)) + 4;
                                *(uint8_t *)v73 = 1;
                            }
                        } else {
                            v74 = 4;
                            v75 = (uint64_t)v57 + (v74 << 3) + 4;
                            *(uint8_t *)v75 = 1;
                        }
                    }
                }
            }
        } else {
            v76 = 0;
            v77 = (uint64_t)v57 + (v76 << 3) + 4;
            *(uint8_t *)v77 = 1;
        }
    L_b43:
        v78 = v55->f0x18_32 - 1;
        v55->f0x18_32 = v78;
        if (__builtin_expect(!!(v78 + v48->f0x300_32 < 17), 0)) {
            v47 = 1;
            goto L_b49;
        }
        v79 = *(uint64_u *)&g_14ab4e7c0;
        v80 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v80;
        v47 = (uint8_t)v80 & 1;
    }
L_b48:
    if ((v9 | v47) != 1) {
        return;
    }
L_b49:
    v81 = a2->f0x78_32;
    v82 = a2->f0x98_f32 * *(float_u *)&g_14abb3344;
    if (v81 != 0) {
        v83 = (struct s_143a0f670_39 *)sub_1410cc6e0(v81);
        if (v83 != NULL) {
            v82 = v83->f0x1c_f32;
        }
    }
    sub_145387f50(local_378);
    v84 = a2->f0x1c_f32 - v82;
    if (!(v84 > 0.0f)) {
        return;
    }
    v85 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
    v86 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v85);
    v87 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), v85);
    v88 = f32_max_x86(v84, a2->f0x9c_f32);
    *(uint128_t *)local_378 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), (uint128_t)as_u32(v84), 0, 1, 2, 4);
    v89 = rcpps(v87);
    v90 = rcpps(v86);
    v91 = v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0);
    *(uint128_t *)&local_378[16] = v_fmul32x4(v91, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89));
    *(uint128_t *)&local_378[32] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v91);
    if (v9 != 0) {
        v92 = v10->f0x300_32;
        v10->f0x300_32 = v92 + 1;
        v93 = *(v256_u *)local_378;
        v94 = ((char *)((void *)v10)) + (int64_t)v92 * 48;
        *(v256_u *)(((char *)(v94)) + 16) = *(v256_u *)&local_378[16];
        *(v256_u *)v94 = v93;
    }
    if (v47 != 0) {
        v95 = v48->f0x300_32;
        v48->f0x300_32 = v95 + 1;
        v96 = *(v256_u *)local_378;
        v97 = ((char *)((void *)v48)) + (int64_t)v95 * 48;
        *(v256_u *)(((char *)(v97)) + 16) = *(v256_u *)&local_378[16];
        *(v256_u *)v97 = v96;
    }
    return;
}

float sub_143a0fe00(void)
{
    return f32_min_x86((float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4e854 * 0.0013020834f, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4e894 * 0.00048828125f);
}

void sub_143a0fe30(struct s_141180bc0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a3;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143a0fe80;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141180bc0(a1, ((struct s_140007b80_0 *)(local_20)), 0);
    return;
}

int8_t sub_143a0fe80(struct s_143a0fe80_0 *a1, struct s_143a0fe80_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5;

    if ((uint8_t)sub_143a05010(((struct s_14035ca10_32 *)(a2->f0x60_64)), a2->f0x68_64) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)a1->f0x8_64);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = (v_fcmp_ugt32x4(*(uint128_t *)v2, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

void sub_143a0fee0(void)
{
    sub_143a0ff00();
    *(uint8_t *)&g_14ab56384 = 0;
    return;
}

void sub_143a0ff00(void)
{
    float v1, v2, v4;
    uint64_t v3, v19, v20, v22, v28, v29, v31;
    uint128_t v5, v7;
    struct s_143a0ff00_32 *v6, *v8, *v9, *v10, *v11, *v24;
    struct s_143a0ff00_33 *v12;
    int32_t v13;
    struct s_143a0ff00_34 *v14;
    uint32_t v15, v16, v17, v21, v23, v25, v26, v30, v32;
    uint8_t v18, v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];

    v1 = *(float_u *)&g_14ab5638c;
    v2 = *(float_u *)&g_14ab56390;
    if (!(v1 > as_f32((uint32_t)sub_143a102a0()))) {
        *(float_u *)&g_14ab56378 = f32_min_x86(*(float_u *)&g_14ab56394 + *(float_u *)&g_14ab56378, 1.0f);
        return;
    }
    v3 = ((uint64_t)(sub_14512f130()));
    v4 = v2 * *(float_u *)&g_14ab56378;
    v5 = *(uint128_t *)(v3 + 240);
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    v6 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v6 == NULL) {
        *(float_u *)&g_14ab56378 = f32_max_x86(*(float_u *)&g_14ab56378 - *(float_u *)&g_14ab56394, 0.0f);
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0))); return;
    }
    v7 = (uint128_t)as_u32(v4 * v4);
    for (;;) {
        v8 = (struct s_143a0ff00_32 *)v6->f0x10_64;
        if (v8 != NULL) {
            v6 = v8;
        } else {
            break;
        }
    }
    do {
        local_b8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        local_c8 = v5;
        if ((uint8_t)sub_143a04e50(v6, &local_c8, &local_b8) == 0) {
            v9 = (struct s_143a0ff00_32 *)(v6->f0x8_64 & 0xfffffffffffffffe);
            if (v9 != NULL) {
                for (;;) {
                    v10 = (struct s_143a0ff00_32 *)v9->f0x10_64;
                    if (v10 == NULL) {
                        v6 = v9;
                        break;
                    }
                    v9 = v10;
                }
            } else {
                for (;;) {
                    v11 = (struct s_143a0ff00_32 *)v6->f0x18_64;
                    if (v11 == NULL) {
                        *(float_u *)&g_14ab56378 = f32_max_x86(*(float_u *)&g_14ab56378 - *(float_u *)&g_14ab56394, 0.0f);
                        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0))); return;
                    }
                    if (__builtin_expect(!!((uint64_t)v6 != (v11->f0x8_64 & 0xfffffffffffffffe)), 1)) {
                        v6 = v11;
                        break;
                    }
                    v6 = v11;
                }
            }
        } else {
            if ((v6->f0x2ea_8 & 2) == 0) {
                if ((int32_t)v6->f0x250_32 >= 1) {
                    v12 = ((struct s_140337170_32 *)(*(ptr_u *)v6->f0x240_64));
                    if (v12 != NULL) {
                        if (sub_1450fb340(v12->f0x270_32) != 0) {
                            if (!(v12->f0x2dc_f32 > 0.0f) || !(0.0f >= v12->f0x2e0_f32)) {
                                v13 = v12->f0x250_32;
                                if ((v12->f0x2ea_8 & 2) == 0) {
                                    if (v13 >= 1) {
                                        v14 = ((struct s_1406f0740_32 *)(*(ptr_u *)v12->f0x240_64));
                                        if (v14->f0x238_32 != 0) {
                                            v15 = v12->f0x2c0_32;
                                            if ((int32_t)v15 < v14->f0x2ba_16) {
                                                if ((*(uint32_u *)(v14->f0x2b0_64 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) goto L_143a10165;
                                                goto L_143a100ec;
                                            }
                                        }
                                    }
                                    if (v12->f0x238_32 != 0) goto L_143a10165;
                                    goto L_143a10105;
                                }
                                if (v13 != 0) goto L_143a10165;
                            L_143a100ec:
                                if (v12->f0x238_32 != 0) goto L_143a10165;
                            }
                        }
                    L_143a10105:
                        sub_141d11290(((struct s_141d11290_0 *)(&g_14ab4e8f8)), ((struct s_141d11290_1 *)(local_a8)), v12);
                        sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 0);
                        v16 = (uint32_t)(((uint64_t)v12 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                        v17 = *(uint32_u *)&g_14ab4e800 <= v16 ? 0xffffffff : v16;
                        v18 = (uint8_t)v17 & 0x1f;
                        v19 = v17 >> 5 << 2;
                        v20 = *(uint64_u *)&g_14ab4e7e8 + v19;
                        v21 = atomic_and32(v20, rol32(0xfffffffe, v18));
                        v22 = *(uint64_u *)&g_14ab4e7f0 + v19;
                        v23 = atomic_or32(v22, shl32(1, v18));
                    }
                }
            }
        L_143a10165:
            sub_141d11290(((struct s_141d11290_0 *)(&g_14ab4e8f8)), ((struct s_141d11290_1 *)(local_a8)), v6);
            sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 0);
            v24 = ((struct s_140337170_32 *)(*(ptr_u *)&local_a8[16]));
            v25 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
            v26 = *(uint32_u *)&g_14ab4e800 <= v25 ? 0xffffffff : v25;
            v27 = (uint8_t)v26 & 0x1f;
            v28 = v26 >> 5 << 2;
            v29 = *(uint64_u *)&g_14ab4e7e8 + v28;
            v30 = atomic_and32(v29, rol32(0xfffffffe, v27));
            v31 = *(uint64_u *)&g_14ab4e7f0 + v28;
            v32 = atomic_or32(v31, shl32(1, v27));
            if (as_f32((uint32_t)sub_143a102a0()) > v1) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0))); return;
            }
            v6 = v24;
        }
    } while (v6 != NULL);
    *(float_u *)&g_14ab56378 = f32_max_x86(*(float_u *)&g_14ab56378 - *(float_u *)&g_14ab56394, 0.0f);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0))); return;
}

float sub_143a102a0(void)
{
    return f32_min_x86((float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4e7d4 * 0.001953125f, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4e814 * 0.00078125f);
}

void sub_143a102d0(void)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v10, *v12;
    int32_t v5;
    uint32_t v7, v8, v9, v11, v13, v14;
    uint32_t local_88;
    uint8_t local_81[1];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_141bf93f0();
    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) != 0) {
        v2 = (v1 >> 5) & 0xffffffff;
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 << 2;
            v7 = ctz32(*(uint32_u *)(((char *)(v3)) + v6));
            if (v7 > 31) goto continue_b11;
            v8 = (uint32_t)v4 << 5;
            v9 = v7;
            v10 = *(ptr_u *)&g_14ab83ed0;
            v11 = 0xffffffff;
            do {
                if (v5 > 2) goto continue_b10;
                local_88 = v5;
                v12 = ((char *)(v10)) + (uint64_t)(v9 | v8) * 592;
                if (__builtin_expect(!!(sub_142f56820(*(uint32_u *)(((char *)(v12)) + 456)) == 0), 1)) {
                    if ((uint8_t)sub_143a0d5e0(((struct s_143a0d5e0_0 *)(v12))) != 0) {
                        if ((uint8_t)sub_143a0d590(((struct s_14003ef50_32 *)(v12))) != 0) {
                            sub_143a0bb90(((struct s_14035ca10_32 *)(v12)), sub_141c39210(((struct s_1400f9670_36 *)(v12)), 0, 0));
                            v5 = local_88 + 1;
                            *(uint128_t *)(((char *)(v12)) + 432) = *(uint128_t *)(((char *)(v12)) + 32);
                            *(uint32_u *)(((char *)(v12)) + 416) = *(uint32_u *)&g_14abbef40;
                            v3 = *(ptr_u *)&g_14ab83ed8;
                            v10 = *(ptr_u *)&g_14ab83ed0;
                            goto continue_b10;
                        }
                    }
                }
                v5 = local_88;
            continue_b10:
                v13 = v11 & ~((uint32_t)1 << (v9 & 0x1f));
                v14 = ctz32(*(uint32_u *)(((char *)(v3)) + v6) & v13);
                v9 = v14;
                v11 = v13;
            } while (v9 < 32);
        continue_b11:
            v4 = v4 + 1;
        } while (v4 != v2);
    }
    *(ptr_u *)local_60 = local_81;
    *(ptr_u *)&local_60[8] = (void *)sub_143a0d940;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_14184ed30(((struct s_140007b80_0 *)(local_60)));
    *(ptr_u *)local_80 = local_81;
    *(ptr_u *)&local_80[8] = (void *)sub_143a0d950;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_14554a340(((struct s_140007b80_0 *)(local_80)));
    return;
}

void sub_143a10460(void)
{
    sub_145585d20(); return;
}

uint64_t sub_143a10470(void *a1, uint32_t a2)
{
    int32_t v1, v20, v23, v24, v25, v28, v29;
    void *v2, *v12, *v13, *v14, *v15, *v17, *v18, *v26, *v30, *v31, *v32;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v19, v21, v22, v33, v34;
    uint128_t v27;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 2320 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 2320;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 2320;
    } while (v10 != v11);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v14 = (void *)(uint64_t)v1;
    do {
        v15 = ((char *)(v13)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v13)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
            v18 = ((char *)(v15)) + v16 * 144;
            v19 = *(uint64_u *)v18;
            v20 = *(uint32_u *)a1 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = v23 >> 7;
            for (;;) {
                v25 = v24 & v20;
                v26 = ((char *)(v2)) + (uint64_t)v25 * 2320;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v24 = v25 + 1;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            v30 = ((char *)(v26)) + v29 * 144;
            *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)v18;
            v31 = ((char *)(v30)) + 24;
            *(uint64_u *)v31 = 128;
            v32 = ((char *)(v18)) + 8;
            v33 = *(uint64_u *)v32;
            v14 = (void *)(uint64_t)(uint32_t)(v33 >> 32);
            if ((((uint32_t)v33 > 128) | ((uint32_t)(v33 >> 32) == 0)) != 0) {
                v34 = v33;
            } else {
                if ((uint32_t)(v33 >> 32) >= 129) {
                    *(uint32_u *)v31 = (uint32_t)(v33 >> 32);
                }
                v14 = (void *)memcpy(((char *)(v30)) + 32, ((char *)(v18)) + 16, ((uint64_t)(v14)));
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)v31 = v34;
            *(uint8_t *)v17 = 128;
            *(uint64_u *)v32 = 128;
        continue_b14:
            v16 = v16 + 1;
        } while (v16 != 16);
        v13 = ((char *)(v13)) + 2320;
    } while (v13 != v12);
    return (uint64_t)v14;
}

void sub_143a10690(uint16_t a1)
{
    uint64_t v1, v3, v5, v11;
    void *v2, *v4, *v6;
    uint32_t v7, v8, v9, v10, v12, v13;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v3 = (v1 >> 5) & 0xffffffff;
    v4 = *(ptr_u *)&g_14ab83ed8;
    v2 = *(ptr_u *)&g_14ab83ed0;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + (v5 << 2);
        v7 = ctz32(*(uint32_u *)v6);
        if (v7 > 31) goto continue_143a10719;
        v8 = (uint32_t)v5 << 5;
        v9 = v7;
        v10 = 0xffffffff;
        do {
            v11 = (uint64_t)v2 + (uint64_t)(v9 | v8) * 592 + 460;
            if (*(uint16_u *)v11 == a1) {
                *(uint16_u *)v11 = 0xffff;
            }
            v12 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
            v13 = ctz32(*(uint32_u *)v6 & v12);
            v9 = v13;
            v10 = v12;
        } while (v9 < 32);
    continue_143a10719:
        v5 = v5 + 1;
    } while (v5 != v3);
    return;
}

int8_t sub_143a10730(struct s_143a10730_0 *a1)
{
    struct s_143a10730_32 *v1;
    uint32_t v2;
    struct s_143a10730_33 *v3, *v4, *v6;
    uint64_t v5, v7;
    uint8_t v8;
    uint8_t local_20[9];

    v1 = (struct s_143a10730_32 *)sub_1452f71a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 2) != 0 || ((v1->f0x14_32 & 0x12) | (v2 & 0x10)) != 0) {
            return 0;
        }
    }
    ((struct s_141a9b770_0 * (*)(FD_ANYARGS))sub_141a9b770)(local_20, &g_14ab4e8d0, 1,   &v3);
    v4 = ((struct s_143a10730_33 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v4 != NULL) {
        v3 = NULL;
        do {
            v5 = v4->f0x20_64;
            if (v5 < (uint64_t)a1 || (v5 <= (uint64_t)a1 && (int32_t)v4->f0x28_32 <= -2)) {
                v4 = (struct s_143a10730_33 *)(v4->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v4;
                v4 = (struct s_143a10730_33 *)v4->f0x10_64;
            }
        } while (v4 != NULL);
        if (v3 == NULL) {
            v6 = NULL;
        } else {
            v7 = v3->f0x20_64;
            if (v7 > (uint64_t)a1) {
                v6 = NULL;
            } else {
                v6 = (struct s_143a10730_33 *)(v7 < (uint64_t)a1 ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v6 = NULL;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(*(uint64_u *)local_20,   &v3);
    }
    if (v6 != NULL) {
        v8 = v6->f0x2e9_8;
        v3 = (struct s_143a10730_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v8);
        if (__builtin_expect(!!((((v8 >> 6) | v8) & 1) != 0), 0)) {
            return 0;
        }
        if ((v6->f0x2eb_8 & 1) != 0) {
            if (v6->f0x2dc_f32 > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_143a10830(struct s_143a10830_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_143a10830_32 *v2, *v3, *v5;
    uint32_t v7, v9;
    struct s_1400746e0_0 *v8;
    uint32_t local_5c;
    uint8_t local_58[9];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rax & 0xffffffffffffff00) | 1;
    local_5c = a3;
    if (!(0.0f >= a4) || (a1->f0xb0_32 & 0x400) == 0) {
        return v1;
    }
    v2 = (struct s_143a10830_32 *)sub_141a9b770(((struct s_140337170_32 *)(local_58)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v3 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v3 != NULL) {
        v2 = NULL;
        do {
            v4 = v3->f0x20_64;
            if (v4 < (uint64_t)a1 || (v4 <= (uint64_t)a1 && (int32_t)v3->f0x28_32 <= -2)) {
                v3 = (struct s_143a10830_32 *)(v3->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v3;
                v3 = (struct s_143a10830_32 *)v3->f0x10_64;
            }
        } while (v3 != NULL);
        if (v2 == NULL) {
            v5 = NULL;
        } else {
            v6 = v2->f0x20_64;
            if (v6 > (uint64_t)a1) {
                v5 = NULL;
            } else {
                v5 = (struct s_143a10830_32 *)(v6 < (uint64_t)a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
            }
        }
    } else {
        v5 = NULL;
    }
    if (*(uint8_t *)&local_58[8] == 1) {
        v2 = (struct s_143a10830_32 *)sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_58)));
    }
    if (v5 == NULL) {
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        if (a3 != -1) {
            v7 = a3;
        } else {
            v8 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
            if (v8 == NULL) {
                v7 = 0xffffffff;
            } else {
                sub_1400746e0(v8, 0x6686685c, &local_5c);
                v7 = local_5c;
            }
        }
        if ((uint8_t)sub_143a05100(v5, v7) == 0) {
            v9 = local_5c;
            local_38 = *(uint128_t *)a5;
            local_48 = *(uint128_t *)a2;
            v1 = sub_141765cf0(a1, &local_48, v9, &local_38);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_143a10980(struct s_143a10980_0 *a1)
{
    struct s_143a10980_32 *v1;
    uint32_t v2, v7, v9, v37, v40, v42, v44, v63;
    struct s_143a10980_33 *v3;
    uint64_t v4, v66;
    uint8_t v5, v38, v39, v41, v43;
    float v6;
    struct s_143a10980_34 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    struct s_143a10980_35 *v16;
    int32_t v45, v62;
    struct s_143a10980_36 *v46;
    void *v47, *v64;
    struct s_143a10980_37 *v61;
    struct s_143a10980_38 *v96;
    uint8_t local_2a0[8];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[386];
    uint8_t local_e8[48];

    v1 = (struct s_143a10980_32 *)a1->f0x40_64;
    if ((uint8_t)sub_140329f40(v1, 0xe4401c70) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140329f40(v1, 0x10b07abf) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1499a3bc0;
    v3 = (struct s_143a10980_33 *)a1->f0x48_64;
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144da6540(v3->f0x9c_32)));
        if (v4 != 0) {
            v5 = *(uint8_t *)&g_149165318;
            if (v5 <= 63 && *(uint8_t *)(v4 + v5 + 4336) != 0) {
                if (a1->f0x90_32 != 0 && a1->f0x8c_32 == 32) {
                    v6 = *(float_u *)&g_14abb3298;
                    if (__builtin_expect(!!(!(0.0f > v6)), 0)) {
                        v2 = as_u32(v6);
                    } else {
                        v2 = *(uint32_u *)&g_14abb333c;
                    }
                }
            }
        }
    }
    v7 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v7) == 0) {
        if ((uint8_t)sub_144e72530(v7) != 0) {
            v2 = *(uint32_u *)&g_1499a3bc4;
        }
    } else if (a1->f0x90_32 == 0) {
        v2 = *(uint32_u *)&g_1499a3bc8;
    } else {
        v2 = *(uint32_u *)&g_14abb3338;
    }
    v8 = (struct s_143a10980_34 *)sub_1452f71a0(v7);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = v8->f0x10_32;
        if (((uint8_t)v9 & 2) != 0 || ((v8->f0x14_32 & 0x12) | (v9 & 0x10)) != 0) {
            return 0;
        }
    }
    sub_141181e20(((struct s_141181e20_0 *)(local_278)));
    *(uint64_u *)&local_278[64] = a1->f0x40_64;
    *(uint32_u *)&local_278[88] = a1->f0x60_32;
    *(uint128_t *)local_278 = *(uint128_t *)a1;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_288 = 0;
    local_298 = v10;
    sub_140684530(local_e8, &local_288, &local_298);
    v11 = *(uint128_t *)local_e8;
    v12 = *(uint128_t *)&local_e8[16];
    v13 = *(uint128_t *)&local_e8[32];
    v14 = *(uint32_u *)&local_e8[40];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = ((struct s_140539a60_32 *)(*(ptr_u *)&g_14a9b33c0));
    v17 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
    v24 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
    v26 = v_fadd32x4(v23, v25);
    v27 = v_fsub32x4(v23, v25);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
    v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
    v31 = (uint32_t)v28;
    v32 = *(uint32_u *)local_e8;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = *(uint32_u *)&local_e8[20];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fcmp_olt32x4(v35, v15) & v_fcmp_olt32x4(v33, v15);
    *(uint128_t *)&local_278[48] = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
    *(uint32_u *)&local_278[92] = 7;
    *(uint64_u *)&local_278[104] = v16->f0xd8_64;
    *(uint32_u *)&local_278[112] = v2;
    *(uint32_u *)&local_278[148] = a1->f0x64_32;
    *(uint64_u *)&local_278[224] = a1->f0x48_64;
    *(uint128_t *)&local_278[288] = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)&local_278[160] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint64_u *)&local_278[256] = a1->f0x78_64;
    *(uint128_t *)&local_278[240] = *(uint128_u *)(((char *)((void *)a1)) + 104);
    v37 = a1->f0x88_32;
    *(uint32_u *)&local_278[268] = v37;
    v38 = a1->f0x9c_8;
    *(uint8_t *)&local_278[384] = ((v38 << 5) & 0x80) | (((uint8_t)((((uint64_t)v37 & 0xffffffffffffff00) | v38) << 2) & 0x20) | ((*(uint8_t *)&local_278[384] & 0x4f) | ((v38 << 4) & 0x10)));
    v39 = (*(uint8_t *)&local_278[385] & 0xc0) | (v38 >> 4);
    *(uint32_u *)&local_278[200] = a1->f0x84_32;
    v40 = a1->f0x98_32;
    *(uint32_u *)&local_278[264] = v40;
    *(uint128_t *)&local_278[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v41 = a1->f0x9d_8;
    v42 = (((uint64_t)v40 & 0xffffffffffffff00) | v41) << 3;
    v43 = ((a1->f0x90_32 == 0) << 4) & (uint8_t)v42;
    *(uint8_t *)&local_278[385] = ((v41 << 5) & 0x20) | v39 | v43;
    *(uint32_u *)&local_278[316] = a1->f0x94_32;
    v44 = *(uint32_u *)&local_278[88];
    if (v44 != -1) {
        v45 = v44;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, v42, v43, v36)   == 0) {
            v45 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_2a0)), 0x6686685c);
            if (*(uint8_t *)local_2a0 == 0) {
                v45 = 0xffffffff;
            } else {
                v45 = *(uint32_u *)&local_2a0[4];
            }
        }
        *(uint32_u *)&local_278[88] = v45;
    }
    v46 = (struct s_143a10980_36 *)sub_1404e1500(171);
    if (v46 != NULL) {
        v47 = (void *)v1->f0x20_64;
        v48 = *(uint128_t *)(((char *)(v47)) + 48);
        v49 = *(uint128_t *)(((char *)(v47)) + 64);
        v50 = v_fmul32x4(v_fsub32x4(v49, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
        v56 = *(uint32_u *)&local_278[276];
        v57 = v_shuffle64x2(v56, v56, 0, 0);
        v58 = v_lshr32x4(v57, 11) ^ v57;
        v59 = v_shl32x4(v58, 13) ^ v58;
        v60 = (uint128_t)as_u32(as_f32((((uint32_t)v_lshr32x4(v59, 28) & 7) ^ (uint32_t)v_lshr32x4(v59, 8)) | 0x3f800000) + -1.0f);
        v61 = (struct s_143a10980_37 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        v62 = v61->f0x1d0_32;
        v63 = v45 - v62;
        if (!(v45 >= v62)) {
            v64 = (void *)(v61->f0x18_64 + 48);
        } else {
            v64 = ((char *)((void *)v61)) + 416;
            v45 = v63;
        }
        v65 = *(uint32_u *)&local_278[8];
        v66 = *(uint64_u *)v64 + ((int64_t)v45 << 6);
        v67 = *(uint128_t *)(v66 + 16);
        v68 = *(uint128_t *)v66;
        v69 = *(uint128_t *)(v66 + 32);
        v70 = *(uint32_u *)(v66 + 56);
        v71 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v74 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
        v75 = v_shuffle32x4(v71, v72, 2, 6, 3, 7);
        v76 = *(uint32_u *)(v66 + 48);
        v77 = *(uint32_u *)(v66 + 52);
        v78 = *(uint32_u *)local_278;
        v79 = *(uint32_u *)&local_278[4];
        v80 = v_fmuladd32x4(v_fadd32x4(v49, v48), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0))))))));
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v83) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v84 = rsqrtps(v83);
            v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
            v85 = rcpps(v83);
            v86 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v80);
        } else {
            v86 = u128(0x80000000bf800000, 0x8000000080000000);
        }
        v87 = v46->f0x20_32;
        v88 = v_fmul32x4(v86, v_fadd32x4(v83, v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3fa000003fa00000, 0x3fa000003fa00000)), v_shuffle32x4(v55, v55, 3, 3, 7, 7))));
        v89 = v46->f0x1c_32;
        v90 = *(uint32_u *)&local_278[112];
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = rcpps(v91);
        v93 = v46->f0x24_32;
        v94 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92);
        v95 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0)), v88), v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), 0), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 0, 0, 0, 0)), v_fmul32x4(v88, v94)), 0, 1, 6, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(float_u *)&local_278[124] = f32_max_x86(f32_max_x86(as_f32((uint32_t)v95), as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v95, v95, 2, 2, 6, 6)));
    }
    v96 = (struct s_143a10980_38 *)sub_141bfa3d0(((struct s_141b6ab90_1 *)(local_278)));
    if (v96 != NULL) {
        v96->f0x1d8_32 = a1->f0x80_32;
        if ((a1->f0x9c_8 & 2) != 0) {
            v96->f0x1e0_32 = 0;
        }
    }
    sub_141181db0(*(uint32_u *)&local_278[28]);
    return (uint64_t)v96;
}

int32_t sub_143a110e0(void *a1, struct s_143a0abd0_0 *a2)
{
    return sub_143a0abd0(a2, ((struct s_14206c360_1 *)(*(uint64_u *)a1)));
}
