#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113e30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ad0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/system/system_1408b8770.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e640.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e710.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/control/control_1411259e0.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134d50.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/audio/audio_1411662f0.h"
#include "americas/src/sub_story/game/audio/audio_141166320.h"
#include "americas/src/sub_story/game/renderer/renderer_141187210.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/physics/physics_141289390.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b090.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/network/network_141a5c550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f630.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3480.h"
#include "americas/src/sub_story/game/streaming/streaming_1420196e0.h"
#include "americas/src/sub_story/game/task/ai_142025480.h"
#include "americas/src/sub_story/game/weapons/weapons_14210b1b0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_142cff150.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433cc900.h"
#include "americas/src/sub_story/game/camera/camera_1433cc920.h"
#include "americas/src/sub_story/game/task/ai_1433cc9c0.h"
#include "americas/src/sub_story/game/task/ai_1433cca10.h"
#include "americas/src/sub_story/game/camera/camera_1433cca50.h"
#include "americas/src/sub_story/game/animation/animation_143736410.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/physics/physics_1446906e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14573f560.h"
#include "americas/src/sub_story/game/script/script_14573f600.h"
#include "americas/src/sub_story/game/script/script_14573f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1458dcd10.h"
#include "americas/src/sub_story/game/audio/audio_145a1a350.h"
#include "americas/src/sub_story/game/stats/stats_145b62090.h"
#include "americas/src/sub_story/game/audio/audio_145d08840.h"
#include "americas/src/sub_story/game/camera/camera_145e6b980.h"

int32_t sub_141187270(struct s_141187270_0 *a1, struct s_141187270_1 *a2)
{
    struct s_141187270_32 *v1;
    uint32_t v2;

    sub_141187590(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x598_64, a2);
    sub_141187360(((void *)(a1->f0x10_64)), a2);
    v1 = (struct s_141187270_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x35_8 & 0x40) != 0) {
            if ((uint8_t)sub_1433cc900(a2->f0x98_32) != 0) {
                a2->f0x90_32 = 0;
                a2->f0x98_64 = 0x250000000d;
            }
        }
    }
    if (a2->f0x90_32 == 0 || a1->f0x748_64 == 0) {
        return sub_141187430(((struct s_140321750_0 *)(a1)), a2);
    }
    if ((uint8_t)sub_1411876a0(a1, a2) == 0) {
        return 0;
    }
    v2 = a2->f0x98_32;
    if (v2 != 0 && v2 != 13 && (a1->f0x6a0_8 & 1) != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x400000) {
        sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 1);
    }
    return sub_141187430(((struct s_140321750_0 *)(a1)), a2);
}

void sub_141187360(void *a1, struct s_141187360_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    uint128_t local_18;

    v1 = a2->f0xc0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0 && a1 != NULL), 0)) {
        v2 = *(uint128_t *)(((char *)(a1)) + 80);
        v3 = *(uint128_t *)(((char *)(a1)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_18 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v2, u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3));
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64)), &local_18);
        v9 = a2->f0xc0_32;
    } else {
        v9 = v1;
    }
    if ((v9 & 2) != 0) {
        a2->f0x90_32 = 2;
    }
    if ((v9 & 4) != 0) {
        a2->f0x9c_32 = 36;
    }
    return;
}

int32_t sub_141187430(struct s_140e36710_0 *a1, struct s_141187430_1 *a2)
{
    uint32_t v1, v2;

    sub_141187510(a1, a2);
    v1 = a2->f0x98_32;
    if (__builtin_expect(!!(v1 > 13), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        switch ((uint64_t)v1) {
        case 0:
            break;
        case 1:
            return sub_14118be00(a1, a2);
        case 2:
            return sub_1433cc920(a1, a2);
        case 3:
            return sub_141187960(a1, a2);
        case 4:
            return sub_140e5e5d0(a1, a2);
        case 5:
            sub_14118c080(a1, a2);
            break;
        case 6:
            sub_14118cb40(a1);
            break;
        case 7: case 8: case 9:
            return sub_1433cc9c0(a1, a2);
        case 10:
            return sub_1433cca10(a1, a2);
        case 11:
            return sub_14573f560(a1, a2);
        case 12:
            sub_1433cca50(a1);
            break;
        case 13:
            return sub_14118bba0(a1, a2);
        default:
            __unreachable();
        }
    }
    return v2;
}

void sub_141187510(struct s_141187510_0 *a1, struct s_141187510_1 *a2)
{
    struct s_141187510_33 *v1;

    if (__builtin_expect(!!(a2->f0x98_32 != 0), 0)) {
        v1 = (struct s_141187510_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v1->f0x10_32 = (v1->f0x10_32 & 0xffdfffff) | ((uint32_t)((a2->f0x9c_32 != 26) & ~a2->f0xbd_8) << 21);
        }
        a1->f0xb71_8 = (a1->f0xb71_8 & 0xdf) | (a2->f0xbe_8 << 5);
    }
    return;
}

void sub_141187590(struct s_141187590_0 *a1, uint64_t a2, struct s_141187590_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8;
    bool v3, v4;

    a3->f0xc0_32 = 0;
    v2 = a3->f0x98_32;
    v1 = a3->f0x90_32;
    v3 = v1 == 0;
    v4 = v2 > 9;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 64))) != 0 || (v3 & (v4 | (uint8_t)((uint32_t)97 >> ((uint8_t)v2 & 0x1f)))) != 0), 1)) {
        v5 = 0;
    } else {
        a3->f0xc0_32 = 1;
        v5 = 1;
    }
    if (__builtin_expect(!!((v1 | v2) == 0), 0)) {
        v6 = v5 | 0x80000000;
        a3->f0xc0_32 = v6;
        v5 = v6;
    } else if (!v3) goto L_b4;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0), 0)) {
            if ((a2 & 0x200000000000000) == 0) {
                v7 = v2 - 1;
                if (v7 <= 8) {
                    if (((uint32_t)463 >> (v7 & 0x1f)) & 1) {
                        v8 = 2;
                        a3->f0xc0_32 = v5 | v8;
                    }
                    return;
                }
            }
        }
    }
L_b4:
    if (__builtin_expect(!!(v2 != 13 || a3->f0x9c_32 != 0), 1)) {
        return;
    }
    v8 = 4;
    a3->f0xc0_32 = v5 | v8;
    return;
}

int32_t sub_1411876a0(struct s_1411876a0_0 *a1, struct s_1411876a0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_1411876a0_32 *v6;
    uint8_t local_198[384];

    ((struct class_14647a808 *)((struct class_14647a808 *)local_198))->ctor_2(a2);
    v1 = sub_1411877c0(((struct s_140321750_0 *)(a1)), ((struct class_14647a808 *)(local_198)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a2->f0x98_32 != 0), 0, a2->f0x8c_32, a2->f0xa0_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2->f0x98_32 != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        if (__builtin_expect(!!((int32_t)a2->f0x90_32 > 1), 0)) {
            v2 = 4;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v2);
        } else if (a1->f0x63c_32 == 4) {
            v3 = 4;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v3);
        } else if ((a1->f0xc8_8 & 4) == 0) {
            v4 = 2;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v4);
        }
        a1->f0x620_32 = a2->f0x94_32;
        v5 = a2->f0x80_32;
        if (v5 != 0) {
            sub_141187df0(((struct s_140321750_0 *)(a1)), v5, a2->f0x88_32);
        }
    }
    v6 = (struct s_1411876a0_32 *)a1->f0x740_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_140e21f60(((struct s_140521f40_32 *)(v6->f0x4a0_64))) != 0) {
            if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0) {
                sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0x9b648961, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    return v1;
}

int32_t sub_1411877c0(struct s_1411877c0_0 *a1, struct class_14647a808 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    struct s_1411877c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v9, v12, v13;
    uint8_t v7, v8;
    struct class_1465b2600 *v10;
    int32_t v11;
    uint8_t local_39;

    v1 = (struct s_1411877c0_32 *)sub_1454c5750(a1);
    if (v1 != NULL && (int32_t)v1->f0x34_32 < 0) {
        return 0;
    }
    if (a1->f0x748_64 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = a1->f0x638_32;
    if (v3 != v2 && v3 != 0x4214bf1d && v3 != 0) {
        return 0;
    }
    local_39 = 0;
    v4 = a2->f0x110_32;
    v5 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x158_8);
    v6 = sub_140a0e640(a1, v4, &local_39, (uint8_t)v5);
    v7 = local_39;
    if ((uint8_t)v6 == 0) {
        v8 = v7;
        v9 = (uint64_t)&local_39;
    } else {
        if ((v7 & 1) == 0) {
            return 0;
        }
        v8 = (uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) == 0 ? (uint32_t)v7 : ((uint8_t)a3 == 0 ? (uint32_t)v7 : 0);
        v9 = a1->f0x630_64;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            if ((uint8_t)sub_140a0e620(((struct s_14050c730_0 *)(v9))) != 0) {
                if ((uint8_t)sub_140e257b0(((struct s_14050c730_0 *)(v9))) != 0 || (a1->f0xb73_8 & 0x40) != 0) {
                    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000), 0)) {
                        v8 = 0;
                    }
                }
            }
        }
    }
    if ((v8 & 1) == 0) {
        v10 = (struct class_1465b2600 *)a1->f0x748_64;
        if (v10 != NULL) {
            v11 = v10->f0xa0_32;
            if (v11 > 2 || (v11 == 2 && (v10->f0x284_8 & 2) == 0)) {
                if ((uint8_t)sub_140e364f0(a1, ((struct s_14050c730_0 *)(a2)), a3, a4, a6) == 0) {
                    return 0;
                }
                if ((uint8_t)a3 != 0) {
                    v12 = 8192;
                    sub_140e36710(a1, v12);
                    sub_140e41d00(a1, v2);
                    return (v9 & 0xffffffffffffff00) | 1;
                }
                sub_140e41d00(a1, v2);
                return (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_14118c910(a1, a2) != 0) {
        v13 = 0x8000;
        sub_140e36710(a1, v13);
        sub_140e41d00(a1, v2);
        return (v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_141187960(struct s_141187960_0 *a1, struct s_141187960_1 *a2)
{
    uint64_t v1;
    struct s_141187960_32 *v2;

    v1 = sub_14118c190(a1, a2, 1);
    if ((uint8_t)v1 != 0) {
        sub_1411879e0(a1);
        sub_141187df0(a1, a2->f0x80_32, a2->f0x88_32);
        v2 = (struct s_141187960_32 *)sub_140d4a330(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v2 != NULL) {
            sub_140e316e0(a1, ((struct s_140e316e0_1 *)(v2)));
            sub_141187a50(v2->f0x8_64);
        }
        sub_141187a20(a1);
        a1->f0x60c_64 = 0x30000003b;
    }
    return v1;
}

void sub_1411879e0(struct s_140e36710_0 *a1)
{
    sub_140e36710(a1, 128);
    ((void (*)(FD_ANYARGS))sub_141187a00)(a1, 128); return;
}

void sub_141187a00(struct s_141187a00_0 *a1)
{
    if ((a1->f0x6a0_8 & 1) == 0) {
        a1->f0x680_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_140e36710(a1, 1); return;
}

void sub_141187a20(struct s_141187a20_0 *a1)
{
    sub_140e36710(a1, 32);
    a1->f0xb72_8 = a1->f0xb72_8 & 0xbf;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_141187a50(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140d12ed0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    sub_141a5c550(((struct s_1400016d0_33 *)(v1))); return;
}

struct class_14647a808 *class_14647a808::ctor_2(struct s_140e5e5d0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v10;
    uint8_t v8, v9;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647a808_vtbl *)((void *)&g_14647a808));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x40_64 = 0;
    }
    this->f0x40_64 = a2->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x48_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 128;
    this->f0x48_32 = a2->f0x18_32;
    *(uint128_u *)(((char *)((void *)this)) + 76) = *(uint128_u *)(((char *)((void *)a2)) + 28);
    this->f0x5c_64 = a2->f0x2c_64;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x8d_64 = a2->f0x4d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 88)));
    this->f0xb0_64 = a2->f0x70_64;
    v4 = a2->f0xb4_32;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0;
    this->f0xd4_32 = v4;
    this->f0xd8_32 = 0;
    this->f0xdc_8 = 0;
    v5 = a2->f0xb8_32;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_32 = v5;
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    v6 = a2->f0x90_32;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = v6;
    v7 = a2->f0xb0_32;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = v7;
    v8 = a2->f0xbc_8;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = v8 ^ 1;
    v9 = a2->f0xbf_8;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_8 = v9;
    v10 = a2->f0xac_32;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = v10;
    this->f0x178_32 = a2->f0x94_32;
    this->f0x17c_8 = 0;
    return this;
}

int32_t sub_141187ca0(struct class_146209880 *a1, struct s_141187ca0_1 *a2, struct s_141187ca0_2 *a3)
{
    void *v1, *v7;
    uint32_t v2, v11;
    uint64_t v3, v4, v10;
    struct s_1410eda30_0 *v5;
    struct s_145224ba0_1 *v6;
    uint128_t v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((char *)((void *)a2)) + 112;
    local_68 = *(uint128_t *)v1;
    v2 = a2->f0x9c_32;
    v3 = sub_141125a10(((struct class_14621da60 *)(a1)), &local_68, v2);
    a3->f0x90_32 = (uint32_t)sub_1411259e0((uint32_t)v3);
    v4 = a1->vt->vf37(a1, a2);
    if ((uint32_t)v4 != 20) {
        v5 = (struct s_1410eda30_0 *)sub_144f1ffe0(a2, (uint32_t)v4);
        a3->f0x80_32 = *(uint32_u *)sub_1410eda30(v5, a2->f0x9c_32);
    }
    v6 = (struct s_145224ba0_1 *)a1->vt->vf57(a1);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        a1->vt->vf59(a1, &local_38);
        v7 = ((char *)((void *)a3)) + 64;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0), 0)) {
            v8 = *(uint128_t *)v1;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_58 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8));
            v10 = (uint64_t)&local_58;
        } else {
            a1->vt->vf59(a1, local_48);
            v10 = (uint64_t)local_48;
        }
        sub_145338810(((struct s_1401013c0_1 *)(v7)), ((void *)(v10)));
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 64)), v6, 0);
    }
    a3->f0xb0_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf3__purecall)(a1);
    v11 = a1->f0x10_32;
    a3->f0xac_32 = v11;
    a3->f0x9c_32 = 47;
    return v11;
}

void sub_141187df0(struct s_141187df0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[132];

    local_fc = a2;
    if (a2 == 0) {
        sub_140c5ad70(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 2528); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_fc, a3, ((struct s_14048a690_39 *)(local_f8)), 0);
    sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 2528, ((struct s_14007cb10_16 *)(local_b8)));
    if (*(uint16_u *)&local_b8[130] != 0) {
        v1 = *(uint64_u *)&local_b8[120];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

int32_t sub_141187eb0(struct s_141187eb0_0 *a1, struct s_141188690_0 *a2)
{
    struct s_141187eb0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_140[4];
    uint8_t local_13c[4];
    uint64_t local_138;
    uint8_t local_130[258];

    v1 = (struct s_141187eb0_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return 20;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf4dd371c)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x3962b1ef)   == 0) {
            v2 = 20;
        } else {
            v2 = v1->f0x14_32;
        }
    } else {
        v3 = (uint32_t)sub_141188020(a2, a1);
        if (__builtin_expect(!!(v3 > 91 || (uint64_t)v3 - 24 > 66), 0)) {
            v2 = 20;
        } else {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(uint128_u *)&local_130[88] = 0;
            *(uint128_u *)&local_130[100] = 0;
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(ptr_u *)&local_130[80] = a1;
            *(uint8_t *)&local_130[257] = 1;
            sub_144ed0120(local_130, 0, a2);
            v4 = VCALL(a1, 57)(a1, 0, a2);
            sub_144ed0120(local_130, 1, ((void *)(v4)));
            sub_144ed0120(local_130, 2, ((void *)(VCALL(a1, 61)(a1, 1, v4))));
            local_138 = 0;
            v2 = (uint32_t)sub_14118a410(v1, ((struct s_14004dc20_0 *)(local_130)), &local_138, local_13c, ((uint64_t)(local_140)));
        }
    }
    return v2;
}

int32_t sub_141188020(struct s_141188690_0 *a1, struct s_141188020_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_141188020_33 *v2;
    struct s_141188020_34 *v3;
    struct s_141188020_32 *v4, *v6;
    uint64_t v8, v9;
    struct s_1452dfd90_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_38[25];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 35))(a2)   != 0) {
        v1 = a2->f0xac_32;
        if (__builtin_expect(!!(v1 != 91), 1)) {
            return (uint64_t)v1;
        }
    }
    *(uint128_u *)&local_38[9] = 0;
    *(uint128_t *)local_38 = 0;
    if (__builtin_expect(!!(a2->f0x10_32 == 32), 0)) {
        v2 = (struct s_141188020_33 *)VCALL(a2, 1)(a2);
        if (v2 == NULL) {
            VCALL(a2, 50)(a2, a1, local_38);
        } else {
            v2->f0x180_8 = v2->f0x180_8 | 0x10;
            ((struct class_146209ce0 *)((struct class_146209ce0 *)v2))->vf50(a1, ((struct s_141188200_2 *)(local_38)));
            sub_140557e50(((struct class_146209880 *)(v2)));
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
            sub_145515410(v3, v2);
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        }
    } else {
        VCALL(a2, 50)(a2, a1, local_38);
    }
    v4 = ((struct s_141188020_32 *)(*(ptr_u *)local_38));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 91;
    }
    v5 = v4->f0xd0_32 << 21;
    if (__builtin_expect(!!(v5 == 0x2cc00000), 0)) {
        v6 = (struct s_141188020_32 *)v4->f0x118_64;
        if (v6 == NULL) {
            v7 = 0;
            v6 = v4;
        } else {
            v7 = v6->f0xd0_32 << 21;
        }
    } else {
        v7 = v5;
        v6 = v4;
    }
    if (v7 != 0x32400000) {
        v8 = 91;
    } else {
        v8 = sub_1411884c0(((struct class_14665f830 *)(v6)), a1);
        v4 = ((struct s_141188020_32 *)(*(ptr_u *)local_38));
        if (v4 == NULL) {
            return v8;
        }
    }
    v9 = *(uint64_u *)&local_38[8];
    if (v9 != 0) {
        VCALL(v4, 60)(v4, v9);
        v4 = ((struct s_141188020_32 *)(*(ptr_u *)local_38));
        if (v4 == NULL) {
            return (uint64_t)(uint32_t)v8;
        }
    }
    VCALL(v4, 0)(v4, 1);
    if (*(uint64_u *)local_38 == 0) {
        return (uint64_t)(uint32_t)v8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_38));
    if (v10 != NULL) {
        sub_1452dfd90(v10, local_38);
    }
    *(uint64_u *)local_38 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_38));
    *(uint64_u *)&local_38[16] = 0;
    *(uint8_t *)&local_38[24] = 0;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_38);
    }
    return (uint64_t)(uint32_t)v8;
}

int32_t sub_1411881f0(struct s_141188200_0 *a1, uint64_t a2, struct s_141188200_2 *a3)
{
    return sub_141188200(a1, ((void *)(a2)), a3);
}

int32_t sub_141188200(struct s_141188200_0 *a1, void *a2, struct s_141188200_2 *a3)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_148;
    uint8_t local_140[258];

    v1 = (void *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(uint128_u *)&local_140[88] = 0;
        *(uint128_u *)&local_140[100] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_140[80] = a1;
        *(uint8_t *)&local_140[257] = 1;
        sub_144ed0120(local_140, 0, a2);
        v3 = VCALL(a1, 57)(a1, 0, a2);
        sub_144ed0120(local_140, 1, ((void *)(v3)));
        sub_144ed0120(local_140, 2, ((void *)(VCALL(a1, 60)(a1, 1, v3))));
        local_148 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, local_140, &local_148)   != 0) {
            v4 = VCALL(a1, 3)(a1);
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(local_148)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = v4;
            a3->f0x16_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1);
            a1->f0xb1_8 = 1;
            a1->f0xa8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            return v2;
        }
    }
    return 0;
}

uint64_t sub_141188360(struct class_14663e450 *a1)
{
    return a1->vt->vf61(a1);
}

int32_t sub_141188370(void)
{
    return 402;
}

uint64_t sub_141188380(void *a1)
{
    return VCALL(a1, 57)(a1);
}

int32_t class_146262dd0__vf3(void)
{
    return 349;
}

int32_t sub_1411883a0(void)
{
    return 442;
}

int32_t class_14625e170::vf3()
{
    struct s_1411883b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411883b0_32 *)this->sub_1411883f0();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 247;
    } else {
        v2 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)259 : 247;
    }
    return v2;
}

void *class_14625e170::sub_1411883f0()
{
    struct s_145299800_0 *v1;
    struct s_1411883f0_32 *v2;

    v1 = (struct s_145299800_0 *)this->vt->vf174(this);
    if (v1 != NULL) {
        return sub_145299800(v1, 0, 0);
    }
    v2 = (struct s_1411883f0_32 *)this->vt->vf61(this);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    return (void *)v2;
}

void *class_14625e170::vf174()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141188440_32 *v3;
    void *v6, *v7;

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
                return v7;
            }
        }
    }
    return NULL;
}

int32_t sub_1411884c0(struct s_1411884c0_0 *a1, struct s_141188690_0 *a2)
{
    return sub_141188600(a2, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), a1->f0x324_32, a1->f0x340_32, a1->f0x35c_16);
}

uint64_t sub_141188500(struct s_141188500_0 *a1)
{
    struct s_141188500_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_141188500_33 *v4;

    v1 = (struct s_141188500_32 *)sub_140f371e0(a1->f0xd0_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int8_t class_1464ee430::vf6(struct s_14005bce0_47 *a2, void *a3)
{
    float v1;
    struct class_1463bbf80 *v2;

    if (__builtin_expect(!!(a2->f0x50_64 == 0), 1)) {
        return 0;
    }
    v1 = this->f0x10_f32;
    if (v1 > 0.0f) {
        v2 = (struct class_1463bbf80 *)sub_14130ca10();
        if (v2 == NULL) {
        } else {
            ((struct class_1463bbf80 *)(v2))->ctor(f32_to_i64_trunc(v1 * 1000.0f), 0, 1, 0);
        }
        *(ptr_u *)a3 = v2;
        return 1;
    }
    return 0;
}

int32_t sub_141188600(struct s_141188690_0 *a1, struct s_141188600_1 *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_141188690(a1, a2, a4, (uint8_t)v1, 0);
    if (__builtin_expect(!!((uint32_t)v2 != 91), 1)) {
        return v2;
    }
    if (a3 < 91) {
        return a3;
    }
    v2 = sub_14118bd50(a1, ((struct s_14005feb0_0 *)(sub_144f200a0(a2->f0x28_32))));
    if ((uint32_t)v2 == 91) {
        v2 = sub_141189720(a1, a4, v1);
        if ((uint32_t)v2 == 91) {
            return sub_14118bb30(a1, a4);
        }
    }
    return v2;
}

uint64_t sub_141188690(struct s_141188690_0 *a1, struct s_141189240_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = sub_140d13110(a1->f0x9c_32, (uint8_t)a3);
    if (__builtin_expect(!!((uint32_t)v1 != 91), 0)) {
        return v1;
    }
    return sub_141189240(a1, a2, a3, a4, a5);
}

int32_t class_1464ed5a0::vf6(struct s_1411886e0_1 *a2)
{
    struct s_1411886e0_33 *v1, *v7, *v11;
    struct s_1411886e0_34 *v2;
    uint8_t v3;
    uint32_t v4, v6, v9, v10, v14;
    struct s_1411886e0_38 *v5;
    struct s_1411886e0_39 *v8;
    void *v12, *v15;
    uint64_t v13, v16;
    uint8_t local_1c1[9];
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_138[52];
    uint8_t local_f8[64];
    uint8_t local_b8[98];

    v1 = (struct s_1411886e0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1411886e0_34 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 35))(v2)   == 0), 0)) {
        *(uint64_u *)&local_1c1[1] = 0;
    } else {
        v3 = v2->f0xb1_8;
        *(ptr_u *)&local_1c1[1] = v2;
        if (v3 != 0) {
            return 0;
        }
    }
    if (v1 == NULL) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!(this->f0x69_8 == 1), 0)) {
            v5 = (struct s_1411886e0_38 *)sub_144f03110(v1->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x50_32;
                if (v6 == 0x1ffff) {
                    v7 = NULL;
                    v1 = v7 != NULL ? v7 : v1;
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v6 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) {
                        v11 = NULL;
                    } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_1411886e0_33 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                    }
                    v1 = v11 != NULL ? v11 : v1;
                }
            }
        }
        v12 = (void *)sub_144f01400(v1->f0x9c_32);
        if (v12 == NULL) {
            v4 = 0;
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_1b8)));
            sub_145071840(((struct s_1400ff690_0 *)(local_178)));
            *(uint64_u *)&local_138[20] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
                *(uint32_u *)&local_138[40] = 0;
            }
            sub_1408b8770(((struct s_1408b8770_0 *)(local_138)));
            *(uint32_u *)&local_138[48] = 0;
            this->sub_141188ad0(((struct s_141188ad0_1 *)(local_1b8)), ((struct s_14004dc20_0 *)(a2)), v2, ((uint64_t)(v12)));
            v13 = this->f0x68_8 != 0 ? (uint64_t)local_178 : 0;
            sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
            sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
            *(uint16_u *)&local_b8[96] = 0;
            v14 = *(uint32_u *)&local_138[48];
            v15 = ((char *)(v12)) + 16;
            *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_141188df0(((struct s_1402112f0_0 *)(v15)), ((struct s_141188df0_1 *)(local_f8)), v2, this->f0x18_32, ((uint64_t)(local_1b8)), v13, v14, ((uint64_t)(local_138)), this->f0x1c_32) == 0) {
                *(uint64_u *)&local_138[32] = 0;
                v4 = 0;
            } else {
                *(uint8_t *)local_1c1 = 0;
                v16 = sub_141188990(((struct s_1402112f0_0 *)(v15)), ((struct s_141188990_1 *)(local_f8)), v2, local_1c1, this->f0x18_32, this->f0x1c_32);
                if ((uint8_t)v16 != 0) {
                    if (*(uint64_u *)&local_1c1[1] != 0 && *(uint8_t *)local_1c1 != 0) {
                        *(uint8_t *)(*(uint64_u *)&local_1c1[1] + 178) = 1;
                    }
                }
                *(uint64_u *)&local_138[32] = 0;
                v4 = v16;
            }
            sub_14055dec0(0);
        }
    }
    return v4;
}

int32_t sub_141188990(struct s_141188990_0 *a1, struct s_141188990_1 *a2, struct s_1403e33b0_0 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    struct s_1401ee510_1 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5, v7;
    int32_t v6;
    uint8_t local_5a[2];
    uint8_t local_58[28];

    v1 = (struct s_1401ee510_1 *)a1->f0x58_64;
    if (a2->f0xa1_8 == 1) {
        v2 = (void *)sub_144f200a0(a2->f0x28_32);
        if (v2 != NULL) {
            sub_142cf4b80(((struct s_14062e4a0_0 *)(a1)), v2);
        }
    }
    v3 = a2->f0x80_64;
    if (a2->f0x9c_32 != 3) {
        sub_1413c9410(v1);
    }
    v4 = (rbp & 0xffffffffffffff00) | 1;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    sub_140133280(local_5a, 1, 1);
    if (a1->f0x110_64 == 0) {
        v4 = 0;
        v5 = 0;
    } else if ((uint8_t)sub_142cf41e0(((uint64_t)(a1)), ((struct s_141705aa0_1 *)(local_58)), a3, a5, a6, ((uint64_t)(a2))) != 0) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(a1->f0x110_64 + 4904);
        v5 = v6 > (int32_t)sub_1403e33b0(a3);
        v4 = 0;
    }
    sub_140133500(*(uint8_t *)local_5a, *(uint8_t *)&local_5a[1]);
    *(uint8_t *)a4 = 0;
    if (*(uint8_t *)&local_58[24] != 0 || *(uint8_t *)&local_58[25] != 0 || *(uint8_t *)&local_58[27] == 1) {
        sub_141705aa0(((uint64_t)(a1)), ((struct s_141705aa0_1 *)(local_58)), a3, a4, v3);
        v7 = *(uint8_t *)a4;
    } else {
        v7 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((~((uint8_t)v4 | v5) | v7) & 1);
}

void class_1464ed5a0::sub_141188ad0(struct s_141188ad0_1 *a2, struct s_14004dc20_0 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v7;
    struct s_145224ba0_1 *v2;
    void *v3, *v6, *v15, *v16;
    struct s_145224ba0_1 *v5;
    struct class_146351ac8 *v8;
    uint16_t v9;
    struct s_141188ad0_32 *v10, *v13;
    struct s_141188ad0_33 *v11;
    uint64_t v12;
    int64_t v14;
    uint8_t local_68[16];
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a3, v1);
        if (v2 == NULL) {
            v3 = *(ptr_u *)a4;
            ((fn_t)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(this->f0x10_32 != 1) << 3) + 576))(a4, local_68, v3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_68)) & 7) != 0) {
                local_38 = *(uint128_t *)local_68;
                sub_145338810(((struct s_1401013c0_1 *)(a2)), &local_38);
            }
        } else {
            sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v2, 0);
        }
    }
    if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
        v4 = this->f0x14_32;
        if (v4 != 0) {
            v5 = (struct s_145224ba0_1 *)sub_144e6ea20(a3, v4);
            if (v5 == NULL) {
                v6 = *(ptr_u *)a4;
                ((fn_t)*(uint64_u *)(((char *)(v6)) + ((uint64_t)(this->f0x14_32 != 1) << 3) + 576))(a4, local_68, v6);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_68)) & 7) != 0) {
                    local_48 = *(uint128_t *)local_68;
                    sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64)), &local_48);
                }
            } else {
                sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64)), v5, 0);
            }
        }
    }
    a2->f0xb0_32 = this->f0x20_32;
    VCALL(a4, 69)(a4, local_68);
    if (__builtin_expect(!!(*(uint32_u *)local_68 != 0), 0)) {
        VCALL(a4, 69)(a4, local_68);
        a2->f0xb0_32 = *(uint32_u *)local_68;
    }
    v7 = this->f0x24_32;
    if (v7 != 0) {
        v8 = ((struct class_146351ac8 *)(*(ptr_u *)&g_14abb6910));
        v9 = v8->f0x98_16;
        if (v9 != 0) {
            v10 = (struct s_141188ad0_32 *)v8->f0x90_64;
            v11 = (struct s_141188ad0_33 *)a5;
            v12 = v9;
            v13 = v10;
            v14 = v9;
            do {
                v12 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + v12 * 56;
                if (*(uint32_u *)v15 < v7) {
                    v12 = ~v12 + v14;
                    v13 = ((struct s_141188ad0_32 *)(((char *)(v15)) + 56));
                }
                v14 = v12;
            } while (v14 > 0);
            if ((uint64_t)v13 != (uint64_t)v10 + (uint64_t)v9 * 56 && v13->f0x0_32 == v7) {
                v16 = ((char *)((void *)a2)) + 128;
                a2->f0xa0_64 = v13->f0x28_64;
                *(v256_u *)v16 = *(v256_u *)(((char *)((void *)v13)) + 8);
                a2->f0xa8_32 = v13->f0x30_32;
                sub_141188d50(((struct s_141188d50_0 *)(v16)), ((struct s_141188d50_0 *)(((char *)((void *)this)) + 40)));
                if ((v13->f0x31_8 & 1) != 0) {
                    sub_140019da0(v11->f0x2f0_32, &local_4c);
                    sub_142cff150(((struct s_141188d50_0 *)(v16)), local_4c);
                }
                return;
            }
        }
    }
    a2->f0xa0_64 = this->f0x48_64;
    *(v256_u *)(((char *)((void *)a2)) + 128) = *(v256_u *)(((char *)((void *)this)) + 40);
    a2->f0xa8_32 = this->f0x50_32;
    return;
}

void sub_141188d50(struct s_141188d50_0 *a1, struct s_141188d50_1 *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6;
    int32_t v7;
    uint64_t v8;

    v1 = a2->f0x0_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = a2->f0x4_f32;
        if (v2 > v1) {
            a1->f0x0_f32 = v1;
            a1->f0x4_f32 = v2;
        }
    }
    v3 = a2->f0x8_f32;
    if (v3 > 0.0f) {
        v4 = a2->f0xc_f32;
        if (v4 > v3) {
            a1->f0x8_f32 = v3;
            a1->f0xc_f32 = v4;
        }
    }
    v5 = a2->f0x14_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        a1->f0x14_32 = v5;
    }
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        a1->f0x18_32 = v6;
    }
    v7 = a2->f0x1c_32;
    if (__builtin_expect(!!(v7 > 0), 0)) {
        a1->f0x1c_32 = v7;
    }
    v8 = a2->f0x20_64;
    if (v8 != 0) {
        a1->f0x20_64 = v8;
    }
    if (a2->f0x10_8 == 1) {
        a1->f0x10_8 = 1;
    }
    if (a2->f0x11_8 == 1) {
        a1->f0x11_8 = 1;
    }
    a1->f0x28_32 = a1->f0x28_32 | a2->f0x28_32;
    return;
}

int32_t sub_141188df0(struct s_141188df0_0 *a1, struct s_141188df0_1 *a2, struct s_141706360_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v5, v8, v9, v14, v15, v17, v18, v19, v20, v23, v25, v32, v35, v36;
    uint64_t v2, v4, v10, v22, v27, v33, v37;
    struct s_141188df0_32 *v3;
    struct s_141188df0_33 *v6;
    struct s_145224ba0_1 *v7;
    struct s_141188df0_35 *v11, *v12;
    struct s_141188df0_34 *v13;
    void *v16;
    struct s_141188df0_38 *v21;
    struct s_141188df0_40 *v24;
    bool v26;
    struct s_141706240_0 *v28;
    struct s_141188df0_36 *v29, *v31;
    struct s_145224ba0_1 *v30;
    struct s_141188df0_37 *v34;
    uint8_t local_58[4];
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a7;
    v2 = a8;
    a2->f0x98_32 = v1;
    a2->f0x88_64 = v2;
    v3 = (struct s_141188df0_32 *)a1->f0x58_64;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v4 = a4;
    } else {
        v5 = (uint32_t)sub_142cf63f0(v3, a3);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v4 = v5;
        } else {
            if (__builtin_expect(!!(v1 == 0), 0)) {
                return 0;
            }
            v4 = 0;
        }
    }
    v6 = (struct s_141188df0_33 *)a5;
    a2->f0x9c_32 = v4;
    if (v6 != NULL) {
        if ((uint8_t)sub_145311e80(v6) != 0) {
            a2->f0xd_64 = v6->f0xd_64;
            *(uint128_t *)a2 = *(uint128_t *)v6;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v6)) + 24)));
            a2->f0x30_64 = v6->f0x30_64;
            goto L_b8;
        }
    }
    v7 = (struct s_145224ba0_1 *)sub_141706360(a3, v3);
    if (v7 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v7, 0);
    }
L_b8:
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a2))) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_142cf6a40(a3) == 0), 1)) {
            return 0;
        }
        a2->f0xa0_8 = 1;
    }
    v8 = a2->f0x28_32;
    v9 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v10 == 0x1ffff), 0)) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v11 = NULL;
            v12 = NULL;
        } else {
            v14 = *(uint32_u *)(v13->f0x28_64 + (v10 << 2));
            if (((v14 >> 17) & 0x3ff) != v8 >> 22) {
                v11 = NULL;
                v12 = NULL;
            } else {
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    v11 = NULL;
                    v12 = NULL;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        v11 = NULL;
                        v12 = NULL;
                    } else {
                        v11 = ((struct s_1400016d0_33 *)(((char *)(v16)) + (uint32_t)v10 * v13->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v11)) + 48) != 3) {
                            v12 = v11;
                            v11 = NULL;
                        } else {
                            if ((uint32_t)v4 != 0 && (uint32_t)v4 != 94) {
                                if ((uint8_t)sub_140ba7a50(a1, v11) != 0) {
                                    if ((uint8_t)sub_142cf4b40((uint32_t)v4) != 0) {
                                        return 0;
                                    }
                                    if ((uint8_t)sub_140299090(((void *)(a1->f0x58_64))) != 0) {
                                        a2->f0xa1_8 = 1;
                                    }
                                }
                            }
                            v9 = 0;
                            v12 = v11;
                        }
                    }
                }
            }
        }
    }
    if ((void *)v3 == v11) {
        return 0;
    }
    v17 = a9;
    *(uint32_u *)local_58 = v9;
    if (v17 != 0) {
        v18 = v17;
    } else if ((uint8_t)sub_141fd3480((uint32_t)v4) == 0) {
        v18 = 0;
    } else {
        sub_142cf6aa0(&local_44, a3);
        v18 = local_44;
    }
    a2->f0x90_32 = v18;
    if ((uint8_t)sub_142cf6ae0(a1, (uint32_t)v4, v18, v12) == 0) {
        return 0;
    }
    local_50 = (uint64_t)a3;
    v19 = v3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v19) == 0) {
        if ((uint8_t)sub_142cf6c00((uint32_t)v4, v18) == 0) {
            if (*(uint8_t *)local_58 == 0) {
                v20 = v11->f0x9c_32;
                local_54 = v20;
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e725b0)(v20, 153)   != 0) {
                    v21 = (struct s_141188df0_38 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(local_54, 153);
                    if ((uint8_t)sub_1439a4d80(v21->f0x8_64, v21->f0x680_32, v3) != 0) {
                        v22 = 0x2c9c4e99;
                        goto L_b36;
                    }
                }
            }
            if ((uint8_t)sub_144e725b0(v19) != 0) {
                v23 = *(uint32_u *)(((char *)(sub_145226dc0(v19))) + 1636);
                if (v23 != 0x1ffff) {
                    v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
                    if ((~v25 & v24->f0x30_32) == 0) {
                        if ((v25 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                            v26 = v24->f0x0_64 != 0;
                            if (((uint8_t)*(uint32_u *)local_58 | v26) == 0) goto L_b59;
                            if (v26) {
                                v22 = 0x2c9c4e99;
                                goto L_b36;
                            }
                            v22 = (uint8_t)sub_141289a20((uint32_t)v4, v18) != 0 ? (uint32_t)0x74aecfec : 0xe4df46d5;
                            goto L_b36;
                        }
                    }
                }
            }
            if (*(uint8_t *)local_58 != 0) {
                v22 = (uint8_t)sub_141289a20((uint32_t)v4, v18) != 0 ? (uint32_t)0x74aecfec : 0xe4df46d5;
                goto L_b36;
            }
        L_b59:
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v11->f0x9c_32) != 0), 0)) {
                v22 = (uint8_t)sub_141289a20((uint32_t)v4, v18) != 0 ? (uint32_t)0x74aecfec : 0xe4df46d5;
            } else {
                v22 = 0x9bcf57ad;
            }
        } else {
            v22 = 0x2c9c4e99;
        }
    } else {
        v22 = (uint8_t)sub_141289a20((uint32_t)v4, v18) != 0 ? (uint32_t)0x74aecfec : 0xe4df46d5;
    }
L_b36:
    a2->f0x94_32 = v22;
    v27 = sub_142cf6c40(a1->f0x2e0_32, v22);
    v28 = (struct s_141706240_0 *)local_50;
    if (__builtin_expect(!!(((a7 != 0) | (uint8_t)v27) != 1), 0)) {
        return 0;
    }
    v29 = (struct s_141188df0_36 *)a6;
    if (v29 != NULL) {
        if ((uint8_t)sub_145311e80(v29) != 0) goto L_b41;
    }
    v30 = (struct s_145224ba0_1 *)sub_141706240(v28);
    if (v30 == NULL) {
        v31 = NULL;
        a2->f0x80_64 = (uint64_t)v31;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v29 = ((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64));
    sub_145224ba0(v29, v30, 0);
L_b41:
    v32 = v29->f0x28_32;
    v33 = (uint64_t)v32 & 0x1ffff;
    if (v33 != 0x1ffff) {
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        if (v34 != NULL) {
            v35 = v34->f0x30_32;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v37 = (((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
            v31 = (struct s_141188df0_36 *)(v37 == (uint64_t)v3 ? 0 : (v37 == (uint64_t)v12 ? 0 : (uint64_t)v29));
            a2->f0x80_64 = (uint64_t)v31;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v37 = 0;
    v31 = (struct s_141188df0_36 *)(v37 == (uint64_t)v3 ? 0 : (v37 == (uint64_t)v12 ? 0 : (uint64_t)v29));
    a2->f0x80_64 = (uint64_t)v31;
    return (v4 & 0xffffffffffffff00) | 1;
}

uint64_t sub_141189240(struct s_141189240_0 *a1, struct s_141189240_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v8, v15;
    uint64_t v2, v5, v9, v17, v18, v21, v22;
    struct s_141189240_32 *v3;
    bool v4, v20;
    uint32_t v6, v7, v14, v19;
    struct s_141189240_33 *v10;
    struct s_141f7f630_0 *v11;
    struct s_141189240_34 *v12;
    struct s_144ef6ee0_0 *v13;
    struct s_141189240_36 *v16;
    uint8_t local_48[16];

    v1 = a5;
    v2 = a3;
    if (((uint8_t)a3 & 1) != 0) {
        return 24;
    }
    v3 = (struct s_141189240_32 *)sub_144f200a0(a2->f0x28_32);
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 54;
    }
    v4 = v3 == NULL;
    if (v4) {
        if (__builtin_expect(!!((uint8_t)sub_141235cc0(a1) != 0), 0)) {
            return 81;
        }
        v5 = sub_14147b090(a1, (uint16_t)a3);
        if ((uint32_t)v5 != 91) {
            return v5;
        }
    } else {
        if ((uint8_t)sub_1452cbad0(v3->f0x9c_32) == 0) {
            if ((v3->f0xe8_32 & 0x380000) == 0x180000 && ((a1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if (__builtin_expect(!!((uint8_t)sub_140d12e40(a1, (uint8_t)((a3 >> 10) & 1)) == 0), 1)) {
                    return 71;
                }
            }
        }
        if ((uint8_t)sub_141158260(a1, a3) == 0) {
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
            v7 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v3, 0, v1))));
            if (v7 > 3) {
                v8 = (uint8_t)sub_140d19740(a1, (uint8_t)((a3 >> 10) & 1), v1);
                v5 = 67;
            } else if ((uint32_t)sub_140d12d20(v3) == 4) {
                v8 = (uint8_t)sub_140d19740(a1, (uint8_t)((a3 >> 10) & 1), v1);
                v5 = 67;
            } else if (v7 == 4) {
                v8 = (uint8_t)sub_140d19740(a1, (uint8_t)((a3 >> 10) & 1), v1);
                v5 = 67;
            } else {
                if (v7 != 3) goto L_b21;
                if ((uint8_t)sub_145b62090(a1) == 0) goto L_b21;
                v8 = (uint8_t)sub_145e6b980(a1, (uint8_t)((a3 >> 10) & 1), v6);
                v5 = 80;
            }
            if (v8 == 0) {
                return v5;
            }
        }
    L_b21:
        v5 = sub_141235d40(a1, v3);
        if ((uint32_t)v5 != 91) {
            return v5;
        }
        if ((uint8_t)sub_141235cc0(a1) != 0) {
            return 81;
        }
        v9 = sub_144ef6280(v3->f0x9c_32);
        if (v9 != 0) {
            if ((uint8_t)sub_1400825f0(a1) == 0) {
                if ((*(uint8_t *)(v9 + 142) & 8) != 0) {
                    return 88;
                }
                if ((*(uint8_t *)(v9 + 282) & 8) != 0) {
                    return 88;
                }
            }
            if (((a1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if ((*(uint8_t *)(v9 + 123) & 0x20) != 0 || (*(uint8_t *)(v9 + 263) & 0x20) != 0) {
                    return 85;
                }
            }
        }
        v5 = sub_14147b090(a1, (uint16_t)a3);
        if ((uint32_t)v5 != 91) {
            return v5;
        }
        if ((int8_t)a3 >= 0) {
            if (__builtin_expect(!!((uint8_t)sub_144fe0120(a1, v3, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
                return 68;
            }
        }
        if ((a3 >> 9) & 1) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 2, 0)))) != 4) {
                return 48;
            }
        }
    }
    v10 = (struct s_141189240_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v10 != NULL) {
        if (__builtin_expect(!!((v10->f0x10_8 & 0x20) == 0), 0)) {
            v11 = NULL;
        } else {
            v11 = (struct s_141f7f630_0 *)v10->f0x898_64;
        }
        if (!v4 && v11 != NULL) {
            if ((uint8_t)sub_141f7f630(v11) != 0) {
                return 72;
            }
            v12 = (struct s_141189240_34 *)sub_144dd7540(v3->f0x9c_32);
            if ((a4 & 1) == 0 && v12 != NULL && (v12->f0x10_8 & 0x20) != 0 && v12->f0x898_64 != 0 && ((a1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if ((uint8_t)sub_144ef6160(a1) == 0) {
                    if (sub_144fcdf50(a1) == 0) {
                        v13 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                        *(uint128_u *)local_48 = 0;
                        if ((uint32_t)sub_144ef66d0(v13, v3, 32, 0, *(uint64_u *)local_48, *(uint64_u *)&local_48[8]) > 3) {
                            return 69;
                        }
                    }
                }
            }
        }
    }
    v14 = a1->f0x9c_32;
    v15 = (uint8_t)sub_144e52850(v14);
    if (v15 == 0) {
        if ((uint8_t)sub_144e72530(v14) == 0) {
            v16 = (struct s_141189240_36 *)sub_144db7b80(v14);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                if ((uint8_t)sub_144f54fe0(a1) != 0) {
                    return 40;
                }
                if ((v16->f0x14_8 & 0x10) != 0) {
                    return 55;
                }
            }
        }
    }
    v17 = sub_140329f40(a1, 0xe4401c70);
    if (!v4 && (uint8_t)v17 != 0) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
            return 31;
        }
    }
    v18 = sub_140329f40(a1, 0x10b07abf);
    if (!v4 && (uint8_t)v18 != 0) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
            return 32;
        }
    }
    v19 = a1->f0x9c_32;
    v20 = (a1->f0xe8_32 & 0x380000) == 0x180000;
    if (v20) {
        v21 = v19;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145158560(v19, 4, 0) != 0), 0)) {
            return 35;
        }
        v21 = a1->f0x9c_32;
    }
    v22 = sub_144f3aef0(v21);
    if ((v15 | ((v22 == 0) | v20)) == 0) {
        if ((uint8_t)sub_144ef6160(a1) == 0) {
            if ((uint32_t)sub_14068e100(((void *)(v22 + 1232)), 33) != 0) {
                return 78;
            }
            if ((uint32_t)sub_1450e52e0(((void *)(v22 + 16)), 139) != 0) {
                return 78;
            }
        }
    }
    return 91;
}

int32_t sub_141189720(struct s_141189760_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1;

    v1 = sub_14118c0c0(a1);
    if ((uint32_t)v1 != 91) {
        return v1;
    }
    return sub_141189760(a1, a2, a3);
}

int32_t sub_141189760(struct s_141189760_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1;
    struct s_141189760_32 *v2;
    struct s_141189760_33 *v3;

    v1 = sub_14118cbf0(a1, a2, a3);
    if ((uint32_t)v1 != 91) {
        return v1;
    }
    v2 = (struct s_141189760_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        return 91;
    }
    if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        return 91;
    }
    v3 = (struct s_141189760_33 *)sub_1404e2770(a1);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x1d_8 & 0x10) == 0), 0)) {
        v1 = 91;
    } else {
        v1 = 53;
    }
    return v1;
}

int8_t class_1464edfb0::vf6(struct s_1411897c0_1 *a2, uint64_t a3)
{
    struct class_1464edfb0 *self = this;
    struct s_1411897c0_32 *v1;
    struct s_145224ba0_1 *v2;
    struct s_1411897c0_33 *v3, *v7, *v10, *v14;
    struct s_1411897c0_34 *v4;
    uint64_t v5, v6, v23, v24, v25, v26, v30, v31, v32, v33, v36, v53, v55;
    struct s_1411897c0_38 *v8;
    uint32_t v9, v12, v13, v16, v18, v19, v35, v38, v41, v43, v46, v51, v54;
    struct s_1411897c0_39 *v11;
    struct s_1411897c0_40 *v15;
    struct s_1411897c0_41 *v17;
    void *v20, *v28, *v37, *v39, *v40, *v42, *v52;
    struct s_145224ba0_1 *v21, *v22;
    struct class_14665f830 *v27;
    struct s_1411897c0_35 *v29;
    bool v34;
    struct s_1411897c0_36 *v44;
    int32_t v45;
    struct s_145302dc0_1 *v47;
    float v48;
    struct s_1411897c0_37 *v49;
    uint16_t v50;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[24];
    uint64_t local_f0;
    uint8_t local_e8[21];
    uint8_t local_d0[32];
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint128_t local_68;

    v1 = (struct s_1411897c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), self->f0x10_32);
    v3 = (struct s_1411897c0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), self->f0x10_32);
    v4 = (struct s_1411897c0_34 *)a2->f0x50_64;
    local_f0 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (v4 != NULL) {
            VCALL(v4, 59)(v4, local_108);
            local_68 = *(uint128_t *)local_108;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_e8)), &local_68);
            v5 = *(uint64_u *)&local_e8[13];
            *(uint128_t *)local_a8 = *(uint128_t *)local_e8;
            *(uint64_u *)&local_a8[13] = v5;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_90)), ((struct s_1400028d0_0 *)(local_d0)));
            *(uint64_u *)&local_90[24] = *(uint64_u *)&local_d0[24];
        }
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_e8)), v2);
        v6 = *(uint64_u *)&local_e8[13];
        *(uint128_t *)local_a8 = *(uint128_t *)local_e8;
        *(uint64_u *)&local_a8[13] = v6;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_90)), ((struct s_1400028d0_0 *)(local_d0)));
        *(uint64_u *)&local_90[24] = *(uint64_u *)&local_d0[24];
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (self->f0x38_8 == 1) {
                v7 = (struct s_1411897c0_33 *)sub_144fe4680(v3);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v8 = (struct s_1411897c0_38 *)sub_144f03110(v7->f0x9c_32);
                    if (v8 == NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v7, 0);
                        v3 = v7;
                    } else {
                        v9 = v8->f0x50_32;
                        if (v9 == 0x1ffff) {
                            v10 = NULL;
                            v3 = v10 != NULL ? v10 : v7;
                            sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v3, 0);
                        } else {
                            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v12 = v9 & 0x1ffff;
                            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                            if ((~v13 & v11->f0x30_32) != 0) {
                                v14 = NULL;
                            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                v14 = NULL;
                            } else {
                                v14 = (struct s_1411897c0_33 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                            }
                            v3 = v14 != NULL ? v14 : v7;
                            sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v3, 0);
                        }
                    }
                }
            } else if (self->f0x3a_8 == 1) {
                v15 = (struct s_1411897c0_40 *)sub_144f03110(v3->f0x9c_32);
                if (v15 != NULL) {
                    v16 = v15->f0x50_32;
                    if (__builtin_expect(!!(v16 != 0x1ffff), 1)) {
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) == 0) {
                            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                                v20 = (void *)v17->f0x0_64;
                                if (v20 != NULL) {
                                    v21 = ((struct s_1400016d0_33 *)(((char *)(v20)) + v18 * v17->f0x8_32));
                                    sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v21, 0);
                                    goto L_b4;
                                }
                            }
                        }
                    }
                    v22 = (struct s_145224ba0_1 *)sub_14296bb30(v15->f0x8_64);
                    if (v22 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v22, 0);
                    }
                }
            }
        }
    }
L_b4:
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    local_110 = a3;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_a8))) == 0) {
        return 0;
    }
    *(uint32_u *)local_e8 = 91;
    *(uint32_u *)local_108 = 0;
    v23 = sub_14118a320(v1, v4);
    local_111 = (uint8_t)sub_14118a0b0(v1, v3, v4->f0x10_32);
    v24 = sub_14118a410(self, ((struct s_14004dc20_0 *)(a2)), &local_f0, local_e8, ((uint64_t)(local_108)));
    v25 = local_f0;
    *(uint32_u *)&local_108[20] = v24;
    if (v25 == 0 || self->f0x35_8 == 1) {
        if (self->f0x2c_8 == 1) {
            *(uint32_u *)local_e8 = 14;
        } else if (self->f0x2b_8 == 1 || local_111 != 0) {
            *(uint32_u *)local_e8 = 59;
        }
        sub_14118a690(local_108, v1, *(uint32_u *)&local_90[16], v4, (uint8_t)v23);
        if (self->f0x29_8 == 1) {
            *(uint8_t *)local_108 = *(uint8_t *)local_108 | 8;
        }
        if (self->f0x2a_8 == 1) {
            *(uint8_t *)local_108 = *(uint8_t *)local_108 | 4;
        }
        if (self->f0x30_8 == 1) {
            *(uint8_t *)&local_108[2] = *(uint8_t *)&local_108[2] | 0x81;
        } else if (self->f0x31_8 == 1) {
            *(uint8_t *)&local_108[2] = *(uint8_t *)&local_108[2] | 1;
        }
        if (self->f0x3d_8 == 1) {
            *(uint8_t *)&local_108[2] = *(uint8_t *)&local_108[2] | 8;
        }
        v24 = sub_141189fc0(v4->f0x10_32);
        if ((uint8_t)v24 != 0) {
            *(uint8_t *)&local_108[2] = *(uint8_t *)&local_108[2] | 0x20;
        }
    }
    if (v3 != NULL) {
        v24 = sub_144fe0120(v1, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        if ((uint8_t)v24 == 0 && self->f0x42_8 == 1) {
            v26 = VCALL(v4, 44)(v4);
            ((uint64_t (*)(FD_ANYARGS))sub_140e5b7d0)(v1, v3, 0, (uint32_t)v26,   &v24);
        }
        if (__builtin_expect(!!(self->f0x41_8 == 1), 0)) {
            ((void (*)(FD_ANYARGS))sub_143736410)(v1, v3,   &v24);
        }
    }
    if ((void *)v1 == v3) {
        v27 = NULL;
        v28 = (void *)local_110;
    } else {
        v24 = sub_14118a550(v1, v3, v4);
        if ((uint8_t)v24 == 0) {
            v27 = NULL;
            v28 = (void *)local_110;
        } else {
            v24 = sub_14118a030(v1, ((struct s_1401013c0_1 *)(local_a8)), *(uint32_u *)local_e8, *(uint32_u *)local_108);
            if ((uint8_t)v24 != 0) {
                v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v30 = v29->f0x20_64;
                for (;;) {
                    if ((uint32_t)v30 == 0x1fffe) break;
                    v31 = (uint64_t)(uint32_t)v30 << 2;
                    v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                    v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                    v34 = v30 == v33;
                    if (v30 == v33) {
                        v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                        v36 = v29->f0x28_64 + v31;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                        v37 = (void *)v29->f0x0_64;
                        if (v37 == NULL) break;
                        v27 = ((struct class_14665f830 *)(((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30));
                        if (v29->f0x18_64 != 0) {
                            sub_14004c030(v29, v27);
                        }
                        ((struct class_14665f830 *)(v27))->ctor(((struct s_1401013c0_1 *)(local_a8)), -1.0f);
                        v38 = *(uint32_u *)local_108;
                        v39 = ((char *)((void *)v27)) + 832;
                        if (*(uint32_u *)v39 != v38) {
                            *(uint32_u *)v39 = v38;
                        }
                        if ((uint8_t)v23 != 0) {
                            sub_1446906e0(v27);
                        }
                        v40 = ((char *)((void *)v27)) + 840;
                        self->sub_14118a140(v40, v1, v3, ((uint64_t)(v4)));
                        sub_141189f50(((char *)((void *)v27)) + 856, v1, v4);
                        v41 = v4->f0x10_32;
                        v42 = ((char *)((void *)v27)) + 528;
                        if (*(uint32_u *)v42 != v41) {
                            *(uint32_u *)v42 = v41;
                        }
                        v43 = *(uint32_u *)&local_108[20];
                        *(uint32_u *)(((char *)((void *)v27)) + 804) = *(uint32_u *)local_e8;
                        if (v43 != 20) {
                            sub_141189f40(v27, v43);
                        }
                        v44 = (struct s_1411897c0_36 *)local_f0;
                        if (v44 != NULL) {
                            *(uint64_u *)(((char *)((void *)v27)) + 848) = v44->f0x350_64;
                            sub_14118b590(((char *)((void *)v44)) + 840, v40);
                        } else {
                            self->sub_14118ae80(v27, v1, v4, local_111);
                            sub_141189ff0(v27, self->f0x2f_8);
                        }
                        v28 = (void *)local_110;
                        v45 = self->f0x48_32;
                        if (v45 > 1) {
                            *(uint32_u *)(((char *)((void *)v27)) + 768) = v45;
                        }
                        v46 = self->f0x4c_32;
                        if (v46 != 0) {
                            *(uint32_u *)(((char *)((void *)v27)) + 772) = v46;
                        }
                        if (__builtin_expect(!!(self->f0x50_32 != 0), 0)) {
                            *(uint128_u *)(((char *)((void *)v27)) + 976) = *(uint128_u *)&self->f0x50_32;
                            *(uint64_u *)(((char *)((void *)v27)) + 992) = self->f0x60_64;
                            *(uint32_u *)(((char *)((void *)v27)) + 1000) = self->f0x68_32;
                            *(uint128_u *)(((char *)((void *)v27)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 108);
                            *(uint64_u *)(((char *)((void *)v27)) + 1020) = self->f0x7c_64;
                        }
                        v47 = (struct s_145302dc0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), self->f0x1c_32);
                        if (v47 != NULL) {
                            sub_145302dc0(((char *)((void *)v27)) + 600, v47);
                        }
                        ((void (*)(FD_ANYARGS))sub_141189f80)(v27, self->f0x3b_8,   &v24);
                        goto L_b47;
                    }
                    v30 = v34 ? v30 : v33;
                }
                __trap("bp");
            }
            v27 = NULL;
            v28 = (void *)local_110;
        }
    }
L_b47:
    v48 = self->f0x20_f32;
    if (!(v48 > 0.0f)) {
        *(ptr_u *)v28 = v27;
        return v27 != NULL;
    }
    v49 = (struct s_1411897c0_37 *)sub_144fa1860(v1->f0x9c_32);
    v50 = v49->f0x1590_16;
    v51 = (uint32_t)f32_to_i64_trunc(v48 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    if (v50 != 0) {
        v52 = (void *)v49->f0x1588_64;
        v53 = v50;
        do {
            if (*(uint32_u *)(((char *)(v52)) + 4) == 32) {
                v54 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v54 > v51 ? v54 : v51;
                v24 = v54;
                *(ptr_u *)v28 = v27;
                return v27 != NULL;
            }
            v52 = ((char *)(v52)) + 8;
            v53 = v53 - 1;
        } while (v53 != 0);
    }
    if (v50 != v49->f0x1592_16) {
        v55 = v50;
    } else {
        sub_145d08840(((struct s_140145b90_0 *)(((char *)((void *)v49)) + 5512)), (uint64_t)v50 + 16, v50);
        v55 = v49->f0x1590_16;
    }
    v28 = (void *)local_110;
    v24 = v49->f0x1588_64;
    v49->f0x1590_16 = v55 + 1;
    *(uint64_u *)(v24 + ((uint64_t)(uint16_t)v55 << 3)) = (uint64_t)v51 | 0x2000000000;
    *(ptr_u *)v28 = v27;
    return v27 != NULL;
}

void sub_141189f40(struct s_141189f40_0 *a1, uint32_t a2)
{
    a1->f0x318_32 = a2;
    return;
}

void sub_141189f50(void *a1, struct s_14118a980_0 *a2, struct s_14118a980_1 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_14118a980(a2, a3) != 0), 0)) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
    }
    return;
}

void sub_141189f80(struct class_14665f830 *a1, uint8_t a2)
{
    uint8_t v1, v5;
    bool v2;
    struct s_141189f80_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1c8_8;
    v2 = v1 == a2;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (!v2) {
        a1->f0x1c8_8 = a2;
    }
    v3 = (struct s_141189f80_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = sub_144fa1860(v3->f0x9c_32) + 4076;
        v5 = atomic_or8(v4, 4);
    }
    return;
}

int8_t sub_141189fc0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    v2 = a1 - 140;
    if (v2 > 46 || !(((uint64_t)0x610000080001 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        if ((uint32_t)a1 != 245 && (uint32_t)a1 != 253) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_141189ff0(struct class_14665f830 *a1, uint8_t a2)
{
    uint8_t v1, v5;
    bool v2;
    struct s_141189ff0_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1b0_8;
    v2 = v1 == a2;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (!v2) {
        a1->f0x1b0_8 = a2;
    }
    v3 = (struct s_141189ff0_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = sub_144fa1860(v3->f0x9c_32) + 4076;
        v5 = atomic_or8(v4, 4);
    }
    return;
}

int8_t sub_14118a030(struct s_14118a030_0 *a1, struct s_14118a030_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140625430_1 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = (struct s_140625430_1 *)sub_144f200a0(a2->f0x28_32);
    v2 = sub_140625430(((struct s_1403497a0_43 *)(sub_144fa1860(a1->f0x9c_32))), v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (uint32_t)sub_141188600(a1, a2, a3, a4, 0);
        v4 = (uint64_t)v3 - 1;
        v5 = v4 < 23;
        if (((v3 < 92) & v5) != 0) {
            return 0;
        }
        v2 = (v4 & 0xffffffffffffff00) | v5;
    }
    return 1;
}

int8_t sub_14118a0b0(struct s_14118a0b0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14118a0b0_32 *v1;
    struct s_14118a0b0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_14118a0b0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14118a0b0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if (((a3 == 86) & ((uint8_t)(v2->f0xfa_8 - 9) < 3)) != 1) {
        return 0;
    }
    if (sub_144eb3750(v2->f0x9c_32) != (uint64_t)a1 && (a1->f0xe8_32 & 0x380000) != 0x180000) {
        v3 = sub_1400825f0(a1);
        v4 = 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return v4;
        }
    }
    return 0;
}

void class_1464edfb0::sub_14118a140(void *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    struct s_14118a140_33 *v1;
    void *v2, *v4, *v6, *v8, *v9, *v10;
    uint32_t v3, v5;
    struct s_14118a140_32 *v7;

    v1 = (struct s_14118a140_33 *)a5;
    if (v1 != NULL) {
        if (a4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14118a250(a3->f0x9c_32) != 0), 0)) {
                v2 = ((char *)(a2)) + 1;
                *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
            }
        }
        v3 = a3->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_14118a210(v3, a4) != 0), 0)) {
            v4 = ((char *)(a2)) + 2;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 8;
            v5 = a3->f0x9c_32;
        } else {
            v5 = v3;
        }
        if (__builtin_expect(!!((uint8_t)sub_14118a290(v5, a4, v1->f0x10_32) != 0), 0)) {
            v6 = ((char *)(a2)) + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
        }
    }
    if (__builtin_expect(!!(this->f0x39_8 == 1), 0)) {
        v7 = (struct s_14118a140_32 *)sub_144edcc30(a3, 0);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x10_64;
            if ((*(uint8_t *)(((char *)(v8)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v8)) + 844) & 0x20) != 0) {
                v9 = ((char *)(a2)) + 2;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
            }
        }
    }
    if (this->f0x3c_8 == 1) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x80;
    }
    if (__builtin_expect(!!(this->f0x43_8 == 1), 0)) {
        v10 = ((char *)(a2)) + 3;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
    }
    return;
}

int8_t sub_14118a210(uint32_t a1, void *a2)
{
    struct s_14118a210_32 *v1;
    struct s_14118a210_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_14118a210_32 *)sub_144ef6310(a1);
        if (v1 != NULL) {
            v2 = (struct s_14118a210_33 *)sub_144fce000(v1->f0x14_32);
            if (v2 != NULL) {
                v3 = sub_1403f15c0(v2->f0x58_32, v2->f0x88_32);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_14118a250(uint32_t a1)
{
    struct s_14118a250_32 *v1;
    struct s_14118a250_33 *v2;
    uint64_t v3;

    v1 = (struct s_14118a250_32 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14118a250_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = sub_1403f15c0(v2->f0x58_32, v2->f0x88_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14118a290(uint32_t a1, struct s_14118a290_1 *a2, uint32_t a3)
{
    struct s_14118a290_32 *v1;
    uint16_t v2, v4;
    struct s_14118a290_33 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_14118a290_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v3 = (struct s_14118a290_33 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return a3 == 69;
    }
    v4 = v3->f0x10_32;
    if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
        return 0;
    }
    return a3 == 69;
}

int32_t sub_14118a320(struct s_14118a320_0 *a1, struct s_14118a320_1 *a2)
{
    uint32_t v1, v4, v5;
    uint16_t v2;
    struct s_14501bf10_0 *v3;

    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(sub_144e59150(v1) + 348);
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144ef6450(v2))) + 153) & 2) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_14501bf10_0 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14118da40(a1, 15.0f, 0, 1) != 0) {
        return 0;
    }
    v4 = a2->f0x10_32 - 35;
    if (v4 > 52) {
        return 0;
    }
    if (((uint64_t)0x18000000000001 >> ((uint64_t)v4 & 0x3f)) & 1) {
        v5 = 0.5f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f));
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t sub_14118a410(struct s_14118a410_0 *a1, struct s_14004dc20_0 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14118a410_32 *v1;
    uint32_t v2;
    struct s_14118a410_33 *v3;
    struct s_144f02e30_0 *v4;
    struct s_14118a410_35 *v5;
    struct s_144f02e30_0 *v6;
    struct s_14118a410_34 *v7;
    void *v8;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (struct s_14118a410_32 *)sub_144e6ea00(a2, 0);
    v2 = a1->f0x44_32;
    local_44 = v2;
    if (__builtin_expect(!!(a1->f0x34_8 == 0 && a1->f0x35_8 != 1), 1)) {
        return v2;
    }
    v3 = (struct s_14118a410_33 *)sub_144e6ea00(a2, a1->f0x14_32);
    if (__builtin_expect(!!(a1->f0x36_8 == 1), 0)) {
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v4 == NULL) {
            return v2;
        }
        v5 = (struct s_14118a410_35 *)sub_144f02e30(v4, 0);
        if (v5 == NULL) {
            return v2;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v6 = (struct s_144f02e30_0 *)sub_144f02de0(v3->f0x9c_32);
            if (v6 != NULL) {
                if (sub_144f02e30(v6, 0) == (uint64_t)v5) goto L_b5;
            }
        }
        v3 = (struct s_14118a410_33 *)sub_144f3a220(v5->f0xe80_32);
    }
    if (v3 == NULL) {
        return v2;
    }
L_b5:
    local_40 = 0;
    sub_14118b140(v3->f0x9c_32, &local_44, &local_40, a3);
    v7 = ((struct s_14118a410_34 *)(*(ptr_u *)a3));
    if (v7 != NULL && a1->f0x34_8 == 1) {
        v8 = (void *)a5;
        *(uint32_u *)a4 = (uint8_t)sub_1408b2890(v7->f0xd0_32) != 0 ? (uint32_t)59 : 14;
        *(uint32_u *)v8 = v7->f0x340_32;
    }
    return local_44;
}

int32_t sub_14118a550(struct s_1400825f0_0 *a1, struct s_14118a550_1 *a2, struct s_14118a550_2 *a3)
{
    uint64_t rsi;
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v6, v9;
    uint8_t v5;
    struct s_14118a550_32 *v7;

    v1 = a3->f0x10_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 260), 1)) {
        if (a2 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_1400825f0(a1) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(((a2->f0xe8_32 >> 18) & 0xf) - 6 < 0xfffffffb);
        }
        v4 = sub_14573f600(((struct class_1462a8ca0 *)(a3)), a2);
        if ((uint8_t)v4 != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v5 = 1;
        v6 = v3;
    } else {
        if (v1 == 211) {
            if ((uint8_t)sub_144ef6160(a1) == 0) {
                return v2;
            }
            v7 = (struct s_14118a550_32 *)sub_145a1a400(a3);
            if (v7 == NULL) {
                return v2;
            }
            if (*(int8_t *)(((char *)(sub_14536abf0(v7->f0x9c_32))) + 34) > -1) {
                return v2;
            }
            return 0;
        }
        if (__builtin_expect(!!(v1 != 259 || a2 == NULL), 0)) {
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1400825f0(a1) != 0), 0)) {
            v8 = (rbp & 0xffffffffffffff00) | (uint8_t)(((a2->f0xe8_32 >> 18) & 0xf) - 6 < 0xfffffffb);
        } else {
            v8 = (rbp & 0xffffffffffffff00) | 1;
        }
        v9 = sub_14573f6e0(((struct class_1462a9160 *)(a3)), a2);
        if ((uint8_t)v9 != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v5 = 1;
        v6 = v8;
    }
    if ((uint8_t)sub_144fe0120(a2, a1, v6, (__clobbered_r9 & 0xffffffffffffff00) | 1, v5, v5) == 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_14118a690(void *a1, struct s_14118a690_1 *a2, uint32_t a3, struct s_14118a690_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14118a8c0_1 *v2;
    uint32_t v3, v5, v6;
    struct s_14118a690_32 *v4;
    void *v7, *v8;

    v1 = a5;
    v2 = (struct s_14118a8c0_1 *)sub_144f200a0(a3);
    v3 = a3 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_14118a690_32 *)v2;
        *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) != a3 >> 22) {
                *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
                } else if (v4->f0x0_64 == 0) {
                    *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
                }
            }
        }
    }
    if (v2 != NULL) {
        v4 = (struct s_14118a690_32 *)sub_14118ab60(a2, v2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 0x40;
        }
    }
    if (a4 == NULL) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_14118b620(a2, a4) == 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
    }
    if (__builtin_expect(!!((uint8_t)sub_14118a8c0(a2, v2, a4) != 0), 0)) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 0x80;
    }
    if ((uint8_t)sub_14118a810(a2, a4) != 0) {
        v7 = ((char *)(a1)) + 1;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    }
    v4 = (struct s_14118a690_32 *)sub_14118a7c0(a2->f0x9c_32, a2->f0xe8_32, a4->f0x10_32);
    if ((uint8_t)(uint64_t)v4 != 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
    }
    if (v1 != 0) {
        v8 = ((char *)(a1)) + 1;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    }
    return (uint64_t)v4;
}

int8_t sub_14118a7c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14118a7c0_32 *v1;

    if (__builtin_expect(!!(((a3 == 217) & (((a2 >> 18) & 0xf) - 1 < 5)) == 1), 0)) {
        v1 = (struct s_14118a7c0_32 *)sub_144dd7540(a1);
        if (v1 != NULL) {
            return (v1->f0x12_8 & 4) >> 2;
        }
    }
    return 0;
}

int8_t sub_14118a810(struct s_14118a810_0 *a1, struct s_14118a810_1 *a2)
{
    struct s_14118a810_33 *v1;
    struct s_14118a810_35 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5;

    if (__builtin_expect(!!(((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4), 0)) {
        return 0;
    }
    v1 = (struct s_14118a810_33 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = (struct s_14118a810_35 *)sub_144ef6450(v1->f0x15c_16);
        if ((int8_t)v2->f0x99_8 < 0) {
            return 1;
        }
    }
    v3 = sub_1400825f0(a1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v4 = a2->f0x10_32;
        v5 = 1;
        if (v4 == 160 || v4 == 39 || v4 == 211) {
            return v5;
        }
    }
    return 0;
}

int32_t sub_14118a8c0(struct s_14118a8c0_0 *a1, struct s_14118a8c0_1 *a2, struct s_14118a8c0_2 *a3)
{
    uint64_t v1;
    bool v2;
    uint32_t v3, v4, v5, v6;

    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    v1 = sub_144ef6160(a1);
    v2 = a2 == NULL;
    if (__builtin_expect(!!((v2 | ((uint8_t)v1 ^ 1)) == 0), 0)) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint8_t)sub_144fd55e0(a2->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    v3 = a3->f0x10_32;
    v4 = v3 - 221;
    if (__builtin_expect(!!(v4 > 50 || !(((uint64_t)0x400c000000001 >> ((uint64_t)v4 & 0x3f)) & 1)), 1)) {
        v5 = v3 - 32;
        if (v5 > 54 || !(((uint64_t)0x40000000000009 >> ((uint64_t)v5 & 0x3f)) & 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v6;
        }
    }
    return 0;
}

int8_t sub_14118a980(struct s_14118a980_0 *a1, struct s_14118a980_1 *a2)
{
    struct s_14118a980_32 *v1;
    uint32_t v2, v3;
    struct s_14118a980_33 *v4;
    float v5, v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14118a980_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
    L_b1:
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 0;
    }
    v2 = a2->f0x10_32;
    if (__builtin_expect(!!(v2 != 165), 1)) {
        v3 = v2 - 259;
        if (v3 > 12) {
            return 0;
        }
        if (!(((uint32_t)4099 >> (v3 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v4 = (struct s_14118a980_33 *)v1->f0x898_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v5 = *(float_u *)&g_149fefba0;
    if (0.0f >= v5) {
        return 0;
    }
    if (as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > v5) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_48);
    v6 = local_48;
    v7 = *(float_u *)&g_149fefba4;
    v8 = v_fmul32x4(v6, v6);
    if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 0;
    }
    if (a2->f0x10_32 == 165) {
        if (*(uint32_u *)&g_14abbef40 - a2->f0x90_32 > 1250) {
            return 0;
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_88 = v9;
        sub_1415b3ce0(a2, &local_58, &local_88);
        local_98 = v9;
        sub_144dc3790(&local_98, &local_68);
        v10 = local_58;
        v11 = v_fsub32x4(v10, local_68);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 100.0f) goto L_b1;
        v14 = v_shuffle64x2(v10, v10, 1, 2);
        local_a8 = v9;
        sub_144dc3790(&local_a8, local_78);
        if (as_f32((uint32_t)(insert128(v14, as_u32(as_f32((uint32_t)v14) - *(float_u *)&local_78[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 6.0f) goto L_b1;
    }
    return 1;
}

int8_t sub_14118ab60(struct s_14118ab60_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(a1->f0x9c_32))));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 132))(v1, 0xfff7e7a4)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 132))(v1, 0xbd8817db)   == 0) {
            return 0;
        }
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_58);
    v7 = local_58;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v11 = v_fsub32x4(local_78, local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(rsqrtps(v10), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2))), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int32_t class_1463c2af0::vf132(uint32_t a2)
{
    struct s_14118ad10_32 *v1;

    v1 = (struct s_14118ad10_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            return ((struct class_1463c1d50 *)((struct class_1463c1d50 *)this->f0x18_64))->vf132(a2);
        }
    }
    return 0;
}

int8_t class_1466508f0::vf132(uint32_t a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v5;
    void *v4;

    if (a2 == 0xec17e58) {
        return this->vf161();
    }
    if ((uint8_t)sub_1409c4400(a2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140b8f070(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0), 0)) {
            return 0;
        }
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 32);
        if (v4 != NULL) {
            v5 = VCALL(v4, 132)(v4, a2, v3);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
            v3 = this->f0x68_32;
        }
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= (int32_t)v3), 1)) {
            return 0;
        }
    }
}

int8_t class_1466508f0::vf161()
{
    struct s_14118ade0_33 *v1;
    struct s_14118ade0_34 *v2;
    uint64_t v3;

    v1 = (struct s_14118ade0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14118ade0_34 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            v3 = sub_14118ae20(((struct s_14118ae20_0 *)(v2->f0x48_64)));
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14118ae20(struct s_14118ae20_0 *a1)
{
    struct s_14118ae20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14118ae20_32 *)a1->f0xe0_64;
        if (v1 != NULL) {
            return v1->f0x48_32 == *(uint32_u *)&g_149e38ee8;
        }
    }
    return 0;
}

int8_t class_146655fc0::vf132(uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 0x1d9ac84f), 0)) {
        if (a2 != 0xcb033dbf) {
            v1 = 0;
        } else {
            v2 = this->f0xd0_32 & 0x1fc0000;
            v1 = v2 == 0x40000;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

void class_1464edfb0::sub_14118ae80(struct class_14665f830 *a2, struct s_1400016d0_33 *a3, struct s_1411897c0_34 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4, v8;
    struct s_14118ae80_32 *v5;
    int32_t v6;
    uint8_t v7;
    uint32_t v9, v10;
    uint8_t local_29;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        a2->f0x350_8 = a2->f0x350_8 | 4;
    }
    if (a4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14118b130(a4->f0x10_32) != 0), 0)) {
            a2->f0x350_8 = a2->f0x350_8 | 0x80;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72530(a3->f0x9c_32) == 0), 0)) {
        a2->f0x355_8 = a2->f0x355_8 | 0x20;
    }
    if (__builtin_expect(!!(this->f0x24_8 == 0), 0)) {
        a2->f0x354_32 = a2->f0x354_32 | 0x3000200;
    }
    if (__builtin_expect(!!(this->f0x25_8 == 1), 0)) {
        a2->f0x355_8 = a2->f0x355_8 | 8;
    } else {
        local_29 = 0;
        if (__builtin_expect(!!(this->f0x26_8 == 1), 0)) {
            if ((uint8_t)sub_142025480(a3->f0xa0_32, a3->f0xa4_32, a2->f0x188_32, &local_29) != 0 && local_29 == 1) {
                a2->f0x355_8 = a2->f0x355_8 | 8;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x27_8 == 0), 0)) {
        a2->f0x350_64 = a2->f0x350_64 | 0x100000000;
    }
    if (__builtin_expect(!!(this->f0x2d_8 == 0), 0)) {
        a2->f0x351_8 = a2->f0x351_8 | 8;
    }
    if (__builtin_expect(!!(this->f0x2e_8 == 1), 0)) {
        a2->f0x351_8 = a2->f0x351_8 | 0x20;
    }
    if (__builtin_expect(!!(this->f0x30_8 == 1), 0)) {
        v1 = a2->f0x350_64;
        if ((uint8_t)sub_140d11db0(a2->f0x340_32, v1, ((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) == 0) goto L_b17;
        a2->f0x350_64 = v1 | 0x2000000020000;
    } else {
        v2 = a2->f0x350_64;
        if (this->f0x31_8 != 1) {
            v3 = (v2 & 0xfffdffbffffdffff) | 0x4000000000;
            a2->f0x350_64 = v3;
            goto L_b17;
        }
        a2->f0x350_64 = v2 & 0xfffdfffffffdffff;
    }
    if ((uint8_t)sub_140d11d40(a2, a3) != 0) {
        v4 = a2->f0x350_64 & 0xffffffbfffffffff;
        a2->f0x350_64 = v4;
    }
L_b17:
    v5 = (struct s_14118ae80_32 *)sub_144da10f0(a3->f0x9c_32);
    if (__builtin_expect(!!((v5->f0x3c0_64 & 0x100000000) != 0), 0)) {
        v6 = v5->f0x3b8_32;
        if (v6 < 1) {
            v7 = 0;
        } else {
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)((void *)v5)) + (v8 << 2) + 848);
                if (__builtin_expect(!!((v9 & 0xffff0000) == 0x600000), 1)) {
                    v10 = v9;
                    break;
                }
                v8 = v8 + 1;
                if ((uint64_t)v6 == v8) {
                    v10 = 0xffffffff;
                    break;
                }
            }
            v7 = v10 != -1;
        }
    } else {
        v7 = 0;
    }
    if (v7 != 0 || this->f0x32_8 != 0) {
        a2->f0x353_8 = a2->f0x353_8 | 1;
    }
    if ((v7 | this->f0x33_8) == 1) {
        a2->f0x354_8 = a2->f0x354_8 | 4;
    }
    if (this->f0x37_8 == 1) {
        a2->f0x352_8 = a2->f0x352_8 | 0x40;
    }
    if (this->f0x3e_8 == 1) {
        a2->f0x357_8 = a2->f0x357_8 | 4;
    }
    if (this->f0x3f_8 == 1) {
        a2->f0x353_8 = a2->f0x353_8 | 0x40;
    }
    if (this->f0x40_8 == 1) {
        a2->f0x355_8 = a2->f0x355_8 | 0x10;
    }
    return;
}

int8_t sub_14118b130(uint32_t a1)
{
    return a1 == 10;
}

uint64_t sub_14118b140(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_14118b140_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_14118b140_33 *v3;
    int64_t v4;
    uint32_t v5, v6;

    v1 = (struct s_14118b140_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_14118b140_33 *)sub_144f3ea40(v2, 402);
    if (v3 != NULL) {
        if ((uint8_t)sub_1408b2890(v3->f0xd0_32) != 0) {
            *(uint32_u *)a2 = (uint32_t)sub_14118b220(((struct s_14118b220_0 *)(v3)));
        }
        *(uint64_u *)a3 = v3->f0x350_64;
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(ptr_u *)a4 = v3;
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    }
    v1 = (struct s_14118b140_32 *)sub_144f3ea40(v2, 207);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v4 = *(uint32_u *)a2;
    } else {
        v5 = (uint32_t)sub_144f1ffd0(*(uint32_u *)(((char *)((void *)v1)) + 716), *(uint8_t *)(((char *)((void *)v1)) + 1152));
        *(uint32_u *)a2 = v5;
        v1 = ((struct s_140082570_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 1976)));
        *(ptr_u *)a3 = v1;
        v4 = v5;
    }
    if ((uint32_t)v4 != 20) {
        v6 = *(uint32_u *)(((char *)(sub_1410eb710(v4))) + 20);
        if (__builtin_expect(!!(v6 != 20), 1)) {
            *(uint32_u *)a2 = v6;
            v1 = (struct s_14118b140_32 *)(uint64_t)v6;
        } else {
            v1 = (struct s_14118b140_32 *)(uint64_t)v6;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_14118b220(struct s_14118b220_0 *a1)
{
    struct s_14118b220_32 *v1;

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14118b220_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 207) {
                return sub_144f1ffd0(v1->f0x2cc_32, v1->f0x480_8);
            }
        }
    }
    return a1->f0x318_32;
}

struct class_14665f830 *class_14665f830::ctor(struct s_1401013c0_1 *a2, float a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14665f830_vtbl *)((void *)&g_14665f830));
    *(ptr_u *)v1 = (void *)&g_14665fc50;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    v2 = ((char *)((void *)this)) + 352;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a2;
    this->f0x16d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x190_64 = a2->f0x30_64;
    this->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 73;
    this->f0x218_16 = 0;
    this->f0x21a_8 = 0;
    this->f0x222_64 = 0;
    this->f0x21c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 91;
    this->f0x258_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x260_64 = 0xffffffff;
    this->f0x268_8 = this->f0x268_8 & 0xf8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 624)))->ctor_5();
    this->f0x300_64 = 1;
    this->f0x308_32 = as_u32(a3);
    this->f0x30c_32 = 0xffffffff;
    this->f0x310_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x5b00000000;
    this->f0x328_32 = 91;
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    this->f0x358_32 = 0;
    this->f0x35c_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_32 = 0;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 864)))->ctor();
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0xffffffff;
    this->f0x3f0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 988) = 0;
    this->f0x3f4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_64 = 0xffffffff00000000;
    this->f0x424_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    this->f0x428_32 = 0xffffffff;
    this->f0x43c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 1068) = 0;
    this->f0x458_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1092) = 0;
    this->f0x45c_32 = 0xffffffff;
    this->f0x47c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1129) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x192;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a955042 & 4) == 0), 0)) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146402ad0 *class_146402ad0::ctor()
{
    this->vt = ((struct class_146402ad0_vtbl *)((void *)&g_146402ad0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)));
    this->f0x60_64 = 0x1f4000000002;
    this->f0x68_32 = 0;
    return this;
}

void sub_14118b590(void *a1, void *a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a2 & 0xfff8bffd;
    *(uint32_u *)a2 = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    *(uint32_u *)a2 = (*(uint32_u *)a1 & 0x74002) | v2;
    return;
}

int32_t sub_14118b620(struct s_14118b620_0 *a1, struct s_14118b620_1 *a2)
{
    struct s_144fc00c0_0 *rsi;
    struct s_144fc00c0_0 *v1;
    uint64_t v2, v5, v8, v9, v10, v11, v23, v24, v27, v28, v32, v33;
    int32_t v3, v4, v6, v7, v13, v14, v15, v16, v17, v25, v29, v30;
    struct s_14118b620_32 *v12;
    float v18;
    uint128_t v19, v20, v21, v22;
    struct s_14118b620_35 *v26;
    struct s_14118b620_33 *v31;
    struct s_14210b1b0_1 *v34;
    uint8_t local_a8[60];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144fc00c0_0 *)VCALL(a2, 66)(a2, a1);
    if (v1 != NULL) {
        v2 = sub_144fc0450(a1);
        if (v2 == 0) {
            rsi = v1;
        } else {
            v3 = (uint32_t)sub_144fc00c0(v1);
            if (v3 > 299) {
                rsi = v1;
            } else {
                rsi = (struct s_144fc00c0_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                if (*(uint8_t *)(v2 + v3 + 20) == 5) {
                    return (uint64_t)rsi;
                }
            }
        }
    }
    *(uint32_u *)&local_a8[56] = 0;
    rsi = (struct s_144fc00c0_0 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
    v4 = a2->f0x10_32;
    if (!((int32_t)v4 > 210)) {
        if ((int32_t)v4 <= 174) {
            if (__builtin_expect(!!(v4 == 271), 0)) {
                if (((uint64_t)0x1000800100000000 >> ((uint64_t)v4 & 0x3f)) & 1) {
                    return (uint64_t)rsi;
                }
            }
            if (v4 == 157) goto L_b40;
            if (v4 == 165) goto L_14118b7e3;
            rsi = NULL;
            return (uint64_t)rsi;
        }
        if ((int32_t)v4 < 188) {
            if (v4 == 175) {
                v5 = VCALL(a2, 62)(a2);
                goto L_b41;
            }
            if (v4 != 181) {
                rsi = NULL;
                return (uint64_t)rsi;
            }
            v5 = VCALL(a2, 62)(a2);
            goto L_b41;
        }
        if (v4 != 188) {
            if (v4 == 199) {
                v5 = VCALL(a2, 62)(a2);
                goto L_b41;
            }
            if (v4 == 201) goto L_14118b7e3;
            rsi = NULL;
            return (uint64_t)rsi;
        }
        v27 = VCALL(a2, 62)(a2);
        if (v27 == 0) {
            v24 = 0;
        } else {
            *(uint32_u *)&local_a8[56] = 1;
            *(uint64_u *)&local_a8[40] = v27;
            v24 = 1;
        }
        v28 = VCALL(a2, 58)(a2);
        if (v28 != 0) {
            v29 = v24 + 1;
            *(uint32_u *)&local_a8[56] = v29;
            *(uint64_u *)(local_a8 + ((uint64_t)(uint32_t)v24 << 3) + 40) = v28;
            v17 = v29;
            v9 = __clobbered_r8;
            v11 = __clobbered_r9;
            goto L_b43;
        }
    } else {
        if ((int32_t)v4 > 270) {
            if (v4 == 271) {
                return (uint64_t)rsi;
            }
            if (v4 == 282 || v4 == 504) goto L_14118b7e3;
            rsi = NULL;
            return (uint64_t)rsi;
        }
        if ((int32_t)v4 < 253) {
            if (__builtin_expect(!!(v4 == 221), 0)) {
                v5 = VCALL(a2, 62)(a2);
                goto L_b41;
            }
            if (v4 == 226) goto L_14118b7e3;
            if (v4 != 211) {
                rsi = NULL;
                return (uint64_t)rsi;
            }
            rsi = (struct s_144fc00c0_0 *)(uint64_t)(uint32_t)sub_145a1a350(((struct s_14164e9c0_35 *)(a2)), a1);
            return (uint64_t)rsi;
        }
        v6 = v4 - 253;
        if (v6 > 8) {
            rsi = NULL;
            return (uint64_t)rsi;
        }
        switch ((uint64_t)v6) {
        case 0:
            v7 = a2->f0xc4_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
                v9 = __clobbered_r8;
                v10 = 0;
                v11 = __clobbered_r9;
            } else {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v9 = (uint64_t)g_14abbe7c0;
                    v10 = 0;
                    v11 = __clobbered_r9;
                } else {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v8 << 2));
                    v15 = (v14 >> 17) & 0x3ff;
                    v16 = (v14 & v13) ^ v13;
                    v9 = v16;
                    v11 = v15;
                    v10 = (((v7 >> 22) ^ v15) | v16) == 0 ? v12->f0x8_32 * (uint32_t)v8 + v12->f0x0_64 : 0;
                }
            }
            *(uint32_u *)&local_a8[56] = 1;
            *(uint64_u *)&local_a8[40] = v10;
            v17 = 1;
            goto L_b43;
        case 1: case 2: case 3: case 4: case 5:
            rsi = NULL;
            return (uint64_t)rsi;
        case 6:
            goto L_14118b7e3;
        case 7:
            VCALL(a2, 59)(a2, local_68);
            v18 = *(float_u *)&g_149e40470;
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v19 = (uint128_t)as_u32(v18 * v18);
            sub_144dc3790(&local_58, &local_48);
            v20 = v_fsub32x4(*(uint128_t *)local_68, local_48);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (uint64_t)rsi;
            }
            v23 = VCALL(a2, 62)(a2, &local_48);
            if (v23 == 0) {
                v24 = 0;
            } else {
                *(uint32_u *)&local_a8[56] = 1;
                *(uint64_u *)&local_a8[40] = v23;
                v24 = 1;
            }
            break;
        case 8:
            v25 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
            v26 = (struct s_14118b620_35 *)sub_1452f7180(v25);
            if (v26 != NULL && (*(uint8_t *)(v26->f0x10_64 + 845) & 0x10) == 0) goto L_b40;
            rsi = NULL;
            return (uint64_t)rsi;
        default:
            __unreachable();
        }
    }
    if ((uint32_t)v24 != 0) {
        v17 = 1;
        v9 = __clobbered_r8;
        v11 = __clobbered_r9;
    } else {
        rsi = NULL;
        return (uint64_t)rsi;
    L_14118b7e3:
        sub_1409cfde0(local_68, a1->f0x9c_32);
        v30 = *(uint32_u *)local_68;
        if (v30 == 0xc91d8b07 || v30 == 0xbc066b98) {
            v31 = (struct s_14118b620_33 *)VCALL(a2, 58)(a2);
            if (v31 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1408087c0(a1->f0xa0_32, a1->f0xa4_32, v31->f0xa0_32, v31->f0xa4_32, 1) != 0), 0)) {
                    if ((uint8_t)class_14664a3b0__vf4() != 0) {
                        return (uint64_t)rsi;
                    }
                }
            }
        }
    L_b40:
        v5 = VCALL(a2, 62)(a2);
        if (v5 == 0) {
            rsi = NULL;
            return (uint64_t)rsi;
        }
    L_b41:
        *(uint32_u *)&local_a8[56] = 1;
        v9 = __clobbered_r8;
        *(uint64_u *)&local_a8[40] = v5;
        v11 = __clobbered_r9;
        v17 = 1;
    }
L_b43:
    v32 = v17 << 3;
    v33 = 0;
    for (;;) {
        v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + v33 + 40)));
        if (v34 != NULL) {
            if ((uint8_t)sub_14210b1b0(a1, v34, v9, v11) != 0) {
                return (uint64_t)rsi;
            }
            v9 = __clobbered_r8;
            v11 = __clobbered_r9;
        }
        v33 = v33 + 8;
        if (v32 == v33) {
            rsi = NULL;
            return (uint64_t)rsi;
        }
    }
}

int8_t class_1463c1d50::vf132(uint32_t a2)
{
    struct s_14118ba30_33 *v1;
    struct s_14118ba30_34 *v2;
    struct s_1402648b0_0 *v3;
    uint64_t v4;
    struct s_14118ba30_35 *v5;
    uint8_t v6;
    uint32_t v7, v8;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (struct s_14118ba30_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409c4400(a2) == 0) {
        return 0;
    }
    v2 = (struct s_14118ba30_34 *)v1->f0x1fd0_64;
    v3 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2->f0x9c_32))));
    v4 = sub_1409c4aa0(v2, a2);
    v5 = (struct s_14118ba30_35 *)v1->f0x2150_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_1450bd860(((void *)(v5->f0x70_64)), v5->f0xf7_8, (uint32_t)v4);
    }
    v7 = (uint32_t)sub_1402648b0(v3, 0xc303d231);
    v8 = (uint32_t)sub_1402648b0(v3, 0x8d0239c3);
    sub_1409c4ef0(((char *)((void *)v1)) + 8144, a2, local_3c, &local_40, ((uint64_t)(&local_44)));
    return ((v8 == local_44) | (v7 == local_40)) & v6;
}

int32_t sub_14118bb30(struct s_14118bb30_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t)a2 & 4) == 0), 0)) {
        if (((uint8_t)a2 & 8) != 0) {
            v1 = 66;
        } else if ((uint8_t)sub_140d14080(a1->f0x9c_32) != 0) {
            v1 = 21;
        } else {
            v1 = (uint8_t)sub_140d12e40(a1, (uint8_t)((a2 >> 10) & 1)) != 0 ? (uint32_t)10 : 50;
        }
    } else {
        v1 = 17;
    }
    return v1;
}

int32_t sub_14118bba0(struct s_14118bba0_0 *a1, struct s_14118bba0_1 *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a2->f0x9c_32;
    if ((int32_t)a1->f0xb18_32 > v1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5e3c0(a1->f0x6a0_32) != 0), 1)) {
        return 0;
    }
    v2 = ((char *)((void *)a2)) + 64;
    v3 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v2)), ((struct s_1401013c0_1 *)(v3)), 1.1920929e-7f) != 0) {
        v4 = (uint32_t)v1;
    } else {
        a1->f0x25d_64 = a2->f0x4d_64;
        *(uint128_t *)v3 = *(uint128_t *)v2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 88)));
        a1->f0x280_64 = a2->f0x70_64;
        v4 = a2->f0x9c_32;
    }
    sub_14118c940(a1, (uint32_t)v4);
    v5 = (v4 & 0xffffffffffffff00) | 1;
    if (a2->f0x9c_32 != 47) {
        return v5;
    }
    sub_140e36710(a1, 8);
    ((void (*)(FD_ANYARGS))sub_141187a00)(a1, 8);
    return v5;
}

uint64_t class_1462215f0::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14118bc70_32 *v3;

    v1 = this->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

uint64_t sub_14118bce0(struct s_14118bce0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14118bce0_32 *v3;

    v1 = a1->f0xa0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

int32_t sub_14118bd50(struct s_14118bd50_0 *a1, struct s_14118bd50_1 *a2)
{
    struct s_144edb730_0 *v1;
    uint32_t v2;

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if ((uint8_t)sub_144edb730(v1, 7) != 0) {
        v2 = 1;
    } else if ((uint8_t)sub_144edb730(v1, 8) != 0) {
        v2 = 25;
    } else {
        if (a2 == NULL) {
            return 91;
        }
        if ((uint8_t)sub_144edb730(v1, 145) != 0 && (a1->f0xe8_32 & 0x380000) != 0x180000) {
            if ((uint8_t)sub_1408087c0(a1->f0xa0_32, a1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 0) == 0) {
                return 84;
            }
        }
        v2 = 91;
    }
    return v2;
}

int32_t sub_14118be00(struct s_140e36710_0 *a1, struct s_14118c190_1 *a2)
{
    uint64_t v1;

    v1 = sub_14118c190(a1, a2, 0);
    if ((uint8_t)v1 != 0) {
        sub_140e36710(a1, 4096);
        ((void (*)(FD_ANYARGS))sub_141187a00)(a1, 0);
    }
    return v1;
}

uint64_t class_14665f830::vf59(struct s_1400016d0_33 *a2, struct s_14118be40_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11;
    void *v3;
    uint64_t v4;
    struct s_14118be40_32 *v9;

    v1 = (uint32_t)sub_1411884c0(this, a2);
    if (v1 > 91) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1462e3db8 + ((uint64_t)v1 << 2));
    }
    v3 = ((char *)((void *)this)) + 352;
    v4 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v3)))));
    if ((uint8_t)v4 != 0) {
        a3->f0x4d_64 = this->f0x16d_64;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)v3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)));
        v4 = this->f0x190_64;
        a3->f0x70_64 = v4;
    }
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (__builtin_expect(!!(v2 != 2), 0)) {
            a3->f0x98_32 = 1;
            if (a3->f0x90_32 == 0) {
                a3->f0x90_32 = 2;
            }
        } else {
            a3->f0x98_32 = 2;
            if (__builtin_expect(!!(a3->f0x90_32 == 0), 1)) {
                a3->f0x90_32 = 2;
            }
            v4 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
            if (v4 != 0) {
                v4 = ((uint64_t)(sub_145451d80(((void *)(v4)))));
                if (v4 != 0) {
                    v5 = *(uint32_u *)v4;
                    if (__builtin_expect(!!(v5 == 0), 0)) {
                        v6 = *(uint32_u *)(v4 + 4);
                        if (v6 != 0) {
                            v7 = v6;
                            a3->f0x80_32 = v7;
                        }
                    } else {
                        v8 = v5;
                        a3->f0x80_32 = v8;
                    }
                }
            }
            if (a3->f0x80_32 == 0) {
                a3->f0x80_32 = 0xd99d55f3;
            }
        }
    } else {
        a3->f0x98_32 = 3;
        v9 = (struct s_14118be40_32 *)sub_144f1ffe0(a2, this->f0x318_32);
        a3->f0x80_32 = *(uint32_u *)sub_1410eda30(((struct s_1401513b0_33 *)(v9)), a2->f0x9c_32);
        v4 = sub_14118bff0(v9->f0x18_32, a2, ((struct s_1401013c0_1 *)(v3)));
        if ((uint32_t)v4 != 0) {
            sub_1404610e0(((char *)((void *)a3)) + 164, (uint32_t)v4);
            v10 = v9->f0x1c_32;
            a3->f0xa8_32 = v10;
            v4 = v10;
        }
        if (__builtin_expect(!!(a3->f0x90_32 != 0), 1)) {
            return v4;
        }
        v4 = ((uint64_t)(sub_1419e6220(a3->f0x80_32)));
        if (v4 != 0) {
            if (*(uint32_u *)v4 == 4) {
                v11 = 3;
                a3->f0x90_32 = v11;
                return v4;
            }
        }
        v11 = 2;
        a3->f0x90_32 = v11;
    }
    return v4;
}

uint64_t sub_14118bff0(uint32_t a1, void *a2, struct s_144fa06b0_0 *a3)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        if ((uint8_t)sub_145311e80(a3) != 0) {
            sub_144fa06a0(a3, &local_28);
            local_48 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v1 = v_fsub32x4(local_28, local_38);
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if (16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
                return 0x183c528a;
            }
        }
        v4 = 0;
    } else {
        v4 = a1;
    }
    return v4;
}

void sub_14118c080(struct s_141187a00_0 *a1, struct s_14118c190_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_14118c600(a1, a2) != 0), 0)) {
        sub_14118c190(a1, a2, 0);
        sub_141187a00(a1); return;
    }
    sub_14118cb40(a1); return;
}

int32_t sub_14118c0c0(struct s_14118c0c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14118c0c0_32 *v3;
    struct s_14118c0c0_33 *v4;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        v2 = sub_144ef6280(v1);
        if (v2 == 0) {
            return 12;
        }
        if (*(int8_t *)(v2 + 62) >= 0) {
            if (*(int8_t *)(v2 + 202) > -1) {
                return 12;
            }
        }
    }
    v3 = (struct s_14118c0c0_32 *)sub_144e23c00(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 91;
    }
    v4 = (struct s_14118c0c0_33 *)sub_1452efd90(v3->f0x48_32);
    if (v4 != NULL && *(uint8_t *)(v4->f0x50_64 + 96) == 1) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        if (sub_1428582f0(((struct s_140527560_0 *)(v4)), *(uint32_u *)&g_14a95090c, local_28) != 0) {
            return 6;
        }
    }
    return 91;
}

int32_t sub_14118c190(struct s_14118c190_0 *a1, struct s_14118c190_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v12;
    void *v3, *v4, *v9, *v10;
    struct s_14118c190_32 *v5;
    struct s_14118c190_33 *v6;
    struct s_140902f00_0 *v7;
    uint64_t v8, v11;
    uint64_t local_1a8;

    if (__builtin_expect(!!((uint8_t)sub_14118c480(a1) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14118c510(a1, a2) == 0) {
        v1 = a1->f0x6a0_32;
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
            if (__builtin_expect(!!((v1 >> 19) & 1 || a3 == 0 || a1->f0x54c_32 != 4), 0)) {
                return 0;
            }
            ((struct class_14647a808 *)((struct class_14647a808 *)&local_1a8))->ctor_2(a2);
            if ((uint8_t)sub_14118c910(a1, ((struct class_14647a808 *)(&local_1a8))) == 0) {
                return 0;
            }
            v2 = a1->f0xd0_32 & 0x1fc0000;
            if (v2 == 0x400000 || v2 == 0x3c0000) {
                sub_140e36710(a1, 0x80000);
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
            }
        }
        if (__builtin_expect(!!(a2->f0x90_32 == 0), 0)) {
            if ((a1->f0x6a0_32 & 0x2200) == 512) {
                if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
                    sub_140e36710(a1, 8192);
                    v3 = ((char *)((void *)a2)) + 64;
                    v4 = ((char *)((void *)a1)) + 512;
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v3)), ((struct s_1401013c0_1 *)(v4)), 1.1920929e-7f) == 0) {
                        a1->f0x20d_64 = a2->f0x4d_64;
                        *(uint128_t *)v4 = *(uint128_t *)v3;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 536)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 88)));
                        a1->f0x230_64 = a2->f0x70_64;
                    }
                }
            }
        }
        v5 = (struct s_14118c190_32 *)a1->f0x740_64;
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140e21f60(((struct s_140521f40_32 *)(v5->f0x4a0_64))) != 0), 0)) {
                sub_140e213e0(v5->f0x90_64, 0x9b648961, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        }
        v6 = (struct s_14118c190_33 *)a1->f0x748_64;
        if (v6 != NULL) {
            v7 = (struct s_140902f00_0 *)v6->f0x2a8_64;
            if ((uint8_t)sub_140e25d10(v7) != 0) {
                sub_140e213e0(v6->f0x90_64, 0x9b648961, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            } else if ((uint8_t)sub_140902f00(v7) != 0) {
                sub_140e213e0(v6->f0x90_64, 0x9b648961, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        }
        sub_14118c7d0(a1, ((struct s_140005030_32 *)(&local_1a8)), a2);
        v8 = local_1a8;
        a1->f0x640_64 = v8;
        if (((uint8_t)(v8 >> 32) & 3) != 0) {
            sub_14118c670(a1);
        }
        v9 = ((char *)((void *)a2)) + 64;
        v10 = ((char *)((void *)a1)) + 592;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v9)), ((struct s_1401013c0_1 *)(v10)), 1.1920929e-7f) == 0) {
            a1->f0x25d_64 = a2->f0x4d_64;
            *(uint128_t *)v10 = *(uint128_t *)v9;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 88)));
            a1->f0x280_64 = a2->f0x70_64;
        }
        sub_140e36710(a1, 8);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v11 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        v12 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        if (v11 == 0) {
            return v12;
        }
        sub_14118c4a0(((struct s_140030170_0 *)(v11 + 8144)), a1, 0);
        return v12;
    }
    sub_140e36710(a1, 16);
    sub_140e36710(a1, 8);
    *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)(a1->f0x10_64 + 156), 8)))   + 98) = 1;
    return 0;
}

int8_t sub_14118c480(struct s_1454c5750_0 *a1)
{
    struct s_14118c480_32 *v1;
    uint8_t v2;

    v1 = (struct s_14118c480_32 *)sub_1454c5750(a1);
    if (__builtin_expect(!!(v1 == NULL || (int32_t)v1->f0x34_32 >= 0), 1)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14118c4a0(struct s_14118c4a0_0 *a1, void *a2, uint64_t a3)
{
    struct s_14118c4a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14118c4a0_32 *)sub_145126e40(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14118c4a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14abbef50 + *(uint32_u *)&g_14abbef40;
    } else {
        v1 = (struct s_14118c4a0_32 *)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)&g_14abbef50 + *(uint32_u *)&g_14abbef40;
        }
    }
    a1->f0x4350_32 = v2;
    a1->f0x434c_8 = 1;
    a1->f0x4358_64 = (uint64_t)a2;
    a1->f0x4360_64 = a3;
    return (uint64_t)v1;
}

int32_t sub_14118c510(struct s_14118c510_0 *a1, struct s_14118c510_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint8_t local_30[5];

    if (__builtin_expect(!!((a1->f0x599_8 & 1) == 0), 0)) {
        v1 = a1->f0xd0_32;
        if ((int32_t)(v1 << 7) <= 201326591) {
            v2 = sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 == 0) {
                return rbx;
            }
        }
    }
    if ((uint8_t)sub_14118c600(a1, a2) != 0) {
        rbx = 0;
        return rbx;
    }
    v3 = sub_14118c5e0(a1);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return rbx;
    }
    v4 = a1->f0xd0_32;
    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) == 0) {
        if ((uint8_t)sub_1454167c0(v4, a1->f0x6a0_32, 0) == 0) {
            rbx = 0;
            return rbx;
        }
        sub_14118c7d0(a1, ((struct s_140005030_32 *)(local_30)), a2);
        if ((*(uint8_t *)&local_30[4] & 3) == 0) {
            rbx = 0;
            return rbx;
        }
    }
    if ((uint8_t)sub_14118ca10(a1, a2->f0x90_32) != 0) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int8_t sub_14118c5e0(struct s_1454c5750_0 *a1)
{
    struct s_14118c5e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14118c5e0_32 *)sub_1454c5750(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x34_8 & 0x20) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_14118c600(struct s_14118c600_0 *a1, struct s_14118c600_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64 + 156;
    if (__builtin_expect(!!((uint8_t)sub_140686420(*(uint32_u *)v1) == 0), 1)) {
        return 0;
    }
    v2 = sub_144e72530(*(uint32_u *)v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if (a2->f0x98_32 == 2) {
        v2 = sub_1411662f0(((struct class_1463fbe50 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    if ((int8_t)a1->f0x6a0_8 <= -1) {
        v2 = sub_141166320(((struct class_1463fbe50 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14118c670(struct s_14118c670_0 *a1)
{
    if ((a1->f0x644_8 & 1) != 0) {
        if ((uint8_t)sub_1407f3aa0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32) != 0) {
            sub_140e36710(a1, 0x10000);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14118c720)(a1, 0)   != 0) {
                *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
            }
        }
    }
    if ((a1->f0x644_8 & 2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407f3ad0(((struct s_14062f890_33 *)(a1->f0x4c8_64)), a1->f0x5b0_32) != 0), 0)) {
            sub_140e36710(a1, 0x20000);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e321f0)(a1, 0)   != 0) {
                *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
            }
        }
    }
    return;
}

int32_t sub_14118c720(struct s_14118c720_0 *a1)
{
    uint32_t v1, v3;
    struct s_14118c720_32 *v2;
    struct s_140e25c90_0 *v4;
    uint64_t v5;

    v1 = a1->f0xd0_32;
    v2 = (struct s_14118c720_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140e23980(v2, v1) != 0), 0)) {
        return sub_140e33d20(v2, 3);
    }
    if (__builtin_expect(!!((uint8_t)sub_14036afc0(v1, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0), 0)) {
        return sub_140e33da0(*(uint32_u *)(a1->f0x10_64 + 156), 3);
    }
    v3 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v3 == 0x400000 && (a1->f0x6a1_8 & 0x20) != 0), 1)) {
        v4 = (struct s_140e25c90_0 *)sub_1454c5750(a1);
        v5 = sub_140e25c90(v4);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    } else {
        v5 = v3;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

void sub_14118c7d0(struct s_14118c7d0_0 *a1, struct s_14118c7d0_1 *a2, struct s_14118c7d0_2 *a3)
{
    uint32_t v1, v2;
    uint32_t local_28;

    v1 = a3->f0xa4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a3->f0xa8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v2 & 3) != 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14118ceb0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140088f00_0 *)(&local_28)), a3->f0x98_32, a3->f0x80_32, a3->f0x84_32);
            a2->f0x0_32 = local_28;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a2->f0x4_32 = v2;
        } else {
            sub_14118ceb0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140088f00_0 *)(a2)), a3->f0x98_32, a3->f0x80_32, a3->f0x84_32);
        }
    } else {
        a2->f0x0_32 = v1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a2->f0x4_32 = v2;
    }
    return;
}

int8_t sub_14118c910(struct s_14118c910_0 *a1, struct class_14647a808 *a2)
{
    uint64_t v1;

    sub_140c3b9f0(a1);
    v1 = sub_140e368a0(((struct s_14050c730_0 *)(a2)));
    a1->f0x628_64 = v1;
    return v1 != 0;
}

void sub_14118c940(struct s_14118c940_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14118c940_33 *v4;
    struct s_14118c940_34 *v5;

    if (a2 == 0) {
        sub_1433c1b20(a1); return;
    }
    v1 = a1->f0xb18_32;
    if (v1 >= a2) {
        return;
    }
    v2 = sub_140e5e560((uint32_t)v1);
    if ((uint32_t)v2 != (uint32_t)sub_140e5e560((uint32_t)a2)) {
        a1->f0xb38_32 = *(uint32_u *)&g_14abbef40;
        a1->f0xb77_8 = a1->f0xb77_8 & 0xfb;
    }
    a1->f0xb18_32 = a2;
    if (a1->f0xb30_32 != (uint32_t)a2) {
        a1->f0xb30_32 = a2;
    }
    v3 = a1->f0x10_64 + 156;
    v4 = (struct s_14118c940_33 *)sub_144e23bb0(*(uint32_u *)v3);
    if (v4 != NULL) {
        v4->f0x230_32 = a2;
    }
    if ((uint8_t)sub_140e5e540((uint32_t)a2) != 0) {
        if ((a1->f0xd0_32 & 0x1f80000) == 0x180000) {
            v5 = (struct s_14118c940_34 *)sub_144e371c0(*(uint32_u *)v3);
            if (v5 != NULL) {
                v5->f0x62_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_14118ca10(struct s_14118ca10_0 *a1, uint32_t a2)
{
    struct s_14118ca10_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v8;
    void *v4;
    struct s_144d9e2f0_0 *v5;
    uint8_t v9;

    v1 = (struct s_14118ca10_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140e23980(v1, a1->f0xd0_32);
    v3 = a1->f0x68_32;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!(v3 < 2), 1)) {
            return 0;
        }
        v4 = ((char *)((void *)a1)) + 40;
    } else {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 0;
        }
        v4 = ((char *)((void *)a1)) + 32;
    }
    if (*(uint64_u *)v4 == 0) {
        return 0;
    }
    v5 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v1->f0x9c_32, 0xc09261e3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_140a0e710(v5, a2);
    if (v6 == 0 || *(uint32_u *)v6 != 0xb5e9b97d) {
        return 0;
    }
    v7 = ((uint64_t)(sub_140e33e00(v5)));
    if (v7 != 0) {
        v8 = *(uint32_u *)v7;
        v9 = 1;
        if (v8 == 0x247f2669 || v8 == 0x2789df60) {
            return v9;
        }
        return (v8 == 0x2dafed44) | (v8 == 0x721d9477);
    }
    return 0;
}

void *class_1465f5d10::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = this->vf57();
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    } else {
        *(uint128_t *)a2 = 0;
    }
    return a2;
}

uint64_t class_1465f5d10::vf57()
{
    struct s_14118cb10_32 *v1;

    v1 = (struct s_14118cb10_32 *)this->f0xe0_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 402), 1)) {
        return 0;
    }
    return VCALL(v1, 61)(v1);
}

void sub_14118cb40(struct s_14118cb40_0 *a1)
{
    uint64_t v1, v3;
    struct s_14118cb40_33 *v2;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14118cb40_33 *)sub_144fbf8e0(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = 16;
    } else if ((a1->f0xb71_8 & 0x60) == 0) {
        v3 = 16;
    } else if ((uint8_t)sub_14118ce50(v2->f0x1c_32, ((void *)(v2->f0x20_64))) != 0) {
        v3 = 2;
    } else {
        v3 = 16;
    }
    sub_140e36710(a1, v3);
    sub_140e36710(a1, 8);
    *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)v1, 8)))   + 98) = 1;
    a1->f0xb71_8 = a1->f0xb71_8 | 0x80;
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return;
    }
    a1->f0x1e4_32 = 0x3f000000;
    ((void (*)(FD_ANYARGS))sub_14118d310)(a1, 8);
    sub_14118cd40(a1); return;
}

int32_t sub_14118cbf0(struct s_14118cbf0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v6, v8;
    uint64_t v3;
    uint8_t v4;
    struct s_14118cbf0_33 *v5;
    struct s_14118cbf0_34 *v7;
    uint16_t v9;

    v1 = a1->f0x9c_32;
    v2 = a1->f0xe8_32;
    v3 = sub_144ef6280(v1);
    if (((v3 == 0) | ((v2 & 0x380000) != 0x180000)) == 0) {
        if (*(int8_t *)(v3 + 62) < 0) goto L_14118cc53;
        v4 = *(uint8_t *)(v3 + 202) >> 7;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(((v2 >> 18) & 0xf) - 1 >= 5 && v4 == 0), 1)) {
        return 91;
    }
L_14118cc53:
    v5 = (struct s_14118cbf0_33 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        if (((uint8_t)a2 & 0x20) == 0) {
            return 91;
        }
        v6 = 91;
    } else {
        if ((v5->f0x1580_8 & 8) != 0 || (a2 & 0x20) == 0) {
            return 91;
        }
        v6 = 91;
    }
    if ((uint8_t)((((uint32_t)a3 | a2) & 4) >> 2) != 0) {
        return v6;
    }
    v7 = (struct s_14118cbf0_34 *)a1->f0x20_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_140d11e20(v7->f0x12c_32) != 0) {
            return 91;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = a1->f0x9c_32;
    } else {
        v8 = v1;
    }
    v9 = *(uint16_u *)(sub_144e59150(v8) + 348);
    v6 = (*(uint8_t *)(((char *)(sub_144ef6450(v9))) + 153) & 4) == 0 ? (uint32_t)91 : 44;
    return v6;
}

void sub_14118cd40(struct s_14118cd40_0 *a1)
{
    struct s_14118cd40_33 *v1;
    uint64_t local_18;

    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x360_32 = 0x1ffff;
    a1->f0x36c_16 = 0;
    a1->f0x624_32 = 1;
    sub_141134d50(((struct s_140005030_32 *)(&local_18)));
    a1->f0x648_64 = local_18;
    sub_14118cfb0(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    v1 = (struct s_14118cd40_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x3a_8 = v1->f0x3a_8 & 0xfe;
    }
    return;
}

__regs_t class_1466d3ea0__vf59(uint64_t a1, struct s_14118cdc0_1 *a2, struct s_14118cdc0_2 *a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    struct s_144feb630_0 *v2;
    struct s_14118cdc0_32 *v4;

    a3->f0xbe_8 = 1;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return __tailcall(sub_1458dcd10(__noarg, __noarg, a3));
    }
    v2 = (struct s_144feb630_0 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v2 = (struct s_144feb630_0 *)((void * (*)(FD_ANYARGS))sub_144feb630)(v2, 1,   &xmm0);
        if ((uint16_t)(uint64_t)v2 == 0) {
            v3 = 5;
        } else {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v2 = (struct s_144feb630_0 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)(uint64_t)v2);
            if (v2 == NULL) {
                v3 = 5;
            } else {
                v3 = ((uint64_t)((*(uint32_u *)(((char *)((void *)v2)) + 56) & 0x837dc) == 0) << 2) + 1;
            }
        }
    }
    a3->f0x98_32 = v3;
    return __regs(  (uint64_t)v2,   xmm0);
}

int8_t sub_14118ce50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14118ce50_32 *v3;
    struct s_14118ce50_33 *v4;
    uint32_t v5;
    uint8_t v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_14118ce50_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        v4 = (struct s_14118ce50_33 *)v3->f0x10_64;
        v5 = v3->f0xfc_32;
        if (((v5 & 8) | (v4->f0x14_32 & 4)) == 0 || (((uint8_t)v5 & 2) == 0 && v3->f0x18_64 == 0)) goto continue_14118ce98;
        v6 = 1;
        if (v4->f0x34_32 != 0) {
            return v6;
        }
        if (v4->f0x40_64 != 0) {
            return v6;
        }
    continue_14118ce98:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void sub_14118ceb0(struct s_14118ceb0_0 *a1, struct s_14118ceb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14118ceb0_32 *v4;
    struct s_14118ceb0_33 *v5;

    v1 = a5;
    v2 = a3 - 1;
    if (v2 <= 12) {
        switch ((uint64_t)v2) {
        case 0: case 1:
            sub_14118d660(a2); return;
        case 2: case 9: case 10:
            if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
                a4 = (uint32_t)a4;
                goto L_b4;
            }
            sub_14118d660(a2); return;
        case 3: case 4: case 5: case 11:
            goto L_b4;
        case 6:
            v3 = 0x96548128;
            break;
        case 7:
            v3 = 0x470398bf;
            break;
        case 8:
            v3 = 0x3d24d120;
            break;
        case 12:
            sub_14118d680(((struct s_140001550_33 *)(a2)), 0xc4ee147f); return;
        default:
            __unreachable();
        }
        sub_14118d680(((struct s_140001550_33 *)(a2)), v3);
        a2->f0x4_8 = a2->f0x4_8 | 3;
        return;
    }
L_b4:
    v4 = (struct s_14118ceb0_32 *)sub_1419e6220((uint32_t)a4);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        sub_1420196e0(((struct s_140001550_33 *)(a2)), v4->f0x18_32, ((char *)((void *)v4)) + 28); return;
    }
    v5 = (struct s_14118ceb0_33 *)sub_1406568d0(a1->f0x9c_32);
    if (v5 != NULL) {
        v4 = (struct s_14118ceb0_32 *)sub_1419e6220(v5->f0x40_32);
        if (v4 != NULL) {
            sub_1420196e0(((struct s_140001550_33 *)(a2)), v4->f0x18_32, ((char *)((void *)v4)) + 28); return;
        }
    }
    v4 = (struct s_14118ceb0_32 *)sub_1419e6220(v1);
    if (v4 == NULL) {
        sub_141134d50(((struct s_140005030_32 *)(a2))); return;
    }
    sub_1420196e0(((struct s_140001550_33 *)(a2)), v4->f0x18_32, ((char *)((void *)v4)) + 28); return;
}

void sub_14118cfb0(uint32_t a1, uint32_t a2)
{
    struct s_14118cfb0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14118cfb0_32 *)sub_144ef6280(a1);
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) == 0), 0)) {
        v2 = v1->f0x24_32;
        v3 = v1->f0x2c_32 & 0xffffffef;
        v1->f0x24_32 = ((-(int32_t)(a2 == 6) ^ v2) & 0x4000000) ^ ((v2 & 0xefffffff) | ((uint32_t)(a2 == 1) << 28)) ^ (((-(int32_t)(a2 == 5) ^ v2) & 0x8000000) | (((((uint32_t)(a2 == 4) << 31) ^ v2) & 0x80000000) | (((-(int32_t)(a2 == 3) ^ v2) & 0x40000000) | ((-(int32_t)(a2 == 2) ^ v2) & 0x20000000))));
        v1->f0x2c_32 = v3 | ((uint32_t)(a2 == 7) << 4);
    }
    return;
}

int8_t class_1463fe330::vf4(struct s_14118d0a0_1 *a2)
{
    struct s_14118d0a0_32 *v1;
    struct s_14118d0a0_33 *v2;
    struct s_14118d0a0_34 *v3;
    struct s_14118d0a0_35 *v4;
    uint8_t v5;
    void *v6;
    uint32_t v7, v8, v9;
    uint64_t v10;
    uint8_t local_108[190];

    v1 = (struct s_14118d0a0_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14118d0a0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        return 0;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_108)));
    v3 = (struct s_14118d0a0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 != NULL) {
        VCALL(v2, 109)(v2, v3, local_108);
        v4 = (struct s_14118d0a0_35 *)sub_144fdf400(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0xbe5_8;
            v6 = (void *)sub_1411029d0(v4->f0xbd0_64, v5);
            if (v6 != NULL && v5 == 0) {
                v7 = (uint32_t)sub_141188020(v3, v2);
                VCALL(v6, 59)(v6, v3, local_108);
                if (*(uint32_u *)&local_108[152] != 13) goto L_b9;
                if (*(uint32_u *)&local_108[156] != 0) goto L_b9;
                *(uint32_u *)&local_108[156] = 47;
                goto L_b9;
            }
        }
    }
    sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_108)));
    v8 = (uint32_t)sub_141188020(v3, v2);
    if (__builtin_expect(!!(v8 > 91), 1)) {
        *(uint32_u *)&local_108[152] = 1;
        v7 = v8;
    } else {
        v9 = *(uint32_u *)(g_1462e3db8 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!(v9 == 3), 1)) {
            *(uint32_u *)&local_108[152] = 3;
            if (*(uint32_u *)&local_108[128] != 0) {
                v7 = v8;
            } else {
                *(uint32_u *)&local_108[128] = 0xfddac199;
                v7 = v8;
            }
        } else if (v9 != 2) {
            *(uint32_u *)&local_108[152] = 1;
            v7 = v8;
        } else {
            *(uint32_u *)&local_108[152] = 2;
            if (*(uint32_u *)&local_108[128] != 0) {
                v7 = v8;
            } else {
                *(uint32_u *)&local_108[128] = 0xd99d55f3;
                v7 = v8;
            }
        }
    }
L_b9:
    *(uint8_t *)&local_108[189] = 1;
    v10 = sub_141187220(((struct s_140e5e5d0_1 *)(local_108)), v3->f0x9c_32);
    if ((uint8_t)v10 != 0) {
        v1->f0x60c_32 = v7;
        return 1;
    }
    return 0;
}

void *sub_14118d270(struct s_14118d270_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14118d270_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0xa0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

void sub_14118d310(struct s_14118d310_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_14118d310_32 *v2;
    uint64_t v3, v5, v7, v8;
    struct s_1416f9540_0 *v9;
    float v10;
    uint8_t v11;
    uint128_t v12, v13, v14, v15;
    uint32_t v16;
    struct s_14118d310_34 *v17;
    uint8_t local_158[304];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            v2 = NULL;
        } else {
            for (;;) {
                v2 = ((struct class_1466cb1e0 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 32)));
                if ((v2->f0xd0_32 & 0x7ff) == 1) break;
                v6 = v2->f0x68_32;
                v4 = v4 - 1;
                if (v6 <= 0) goto continue_b9;
                v7 = (int64_t)v6 + 1;
                for (;;) {
                    v8 = *(uint64_u *)(((char *)((void *)v2)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v8;
                        v4 = v4 + 1;
                    }
                    v7 = v7 - 1;
                    if (v7 < 2) break;
                }
            continue_b9:
                if (v4 == 0) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
    v9 = (struct s_1416f9540_0 *)sub_1405506e0(((struct s_14050c730_0 *)(a1->f0x20_64)), (uint32_t)v1);
    if (__builtin_expect(!!(((uint64_t)v2 | (uint64_t)v9) == 0), 0)) {
        return;
    }
    v10 = a1->f0x1e4_f32;
    v11 = a1->f0xb71_8;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v13 = insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.5f), 0, 32);
    if ((v11 & 1) != 0) {
        v14 = 0x3f000000;
    } else {
        v14 = v12;
    }
    v15 = v_select32x4(v13, v14, v12);
    if ((v11 & 0x20) != 0) {
        v16 = *(uint32_u *)(a1->f0x10_64 + 156);
        v17 = (struct s_14118d310_34 *)sub_144fbf8e0(v16);
        if (v17 != NULL && (v17->f0x10_8 & 1) != 0) {
            v15 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, as_f32((uint32_t)v15))), 0, 32);
            *(uint8_t *)(((char *)(sub_144e371c0(v16))) + 98) = 1;
        }
    }
    if (v2 != NULL) {
        sub_140e28390(v2, v15, 13); return;
    }
    if (v9 != NULL) {
        sub_1416f9540(v9, v15, 13); return;
    }
    return;
}

int8_t class_1463fe2b0::vf4(struct s_14118d4b0_1 *a2)
{
    struct s_14118d4b0_32 *v1;
    struct s_14118d4b0_33 *v2;
    struct s_14118d4b0_34 *v3;
    uint32_t v4, v5, v7, v8;
    uint8_t v6;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[156];
    uint8_t local_54[26];

    v1 = (struct s_14118d4b0_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14118d4b0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        return 0;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
    v3 = (struct s_14118d4b0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 != NULL) {
        VCALL(v2, 109)(v2, v3, local_f8);
    }
    *(uint32_u *)&local_f8[144] = 0;
    sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_f8)));
    v4 = (uint32_t)sub_14118d7c0(v3, v2, &local_114) - 1;
    if (v4 > 2) {
        v5 = 11;
    } else {
        v5 = *(uint32_u *)(g_1463fe5e8 + ((uint64_t)v4 << 2));
    }
    *(uint32_u *)&local_f8[152] = v5;
    if (__builtin_expect(!!((uint8_t)sub_1407f3aa0(((struct s_14062f890_33 *)(v1->f0x4c8_64)), v1->f0x5b0_32) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14036afc0(v1->f0xd0_32, ((struct s_14036b000_0 *)(v1->f0x748_64)), 0) == 0), 1)) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_1407f3ad0(((struct s_14062f890_33 *)(v1->f0x4c8_64)), v1->f0x5b0_32);
        }
    } else {
        v6 = 1;
    }
    v7 = v3->f0x9c_32;
    local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_14118d6e0(&local_108, v7, v2) != 0), 0)) {
        sub_1404610e0(local_54, 0xc4ee147f);
    } else {
        sub_1404610e0(local_54, 0x1dc8247e);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_14118d660)(&local_110, 126);
            *(uint64_u *)local_54 = local_110;
        }
    }
    *(uint8_t *)&local_54[25] = 1;
    if ((uint8_t)sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v3->f0x9c_32) != 0) {
        v8 = local_114;
        v1->f0x614_32 = v8;
        return 1;
    }
    return 0;
}

void sub_14118d660(struct s_14118d660_0 *a1)
{
    sub_14118d680(((struct s_140001550_33 *)(a1)), 0x1dc8247e);
    a1->f0x4_8 = a1->f0x4_8 | 3;
    return;
}

struct s_14118d680_0 *sub_14118d680(struct s_14118d680_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    sub_1404610e0(a1, a2);
    return a1;
}

int8_t sub_14118d6e0(void *a1, uint32_t a2, struct s_14118d6e0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7, v8;
    struct s_1406b8d70_0 *v3;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x10_32;
    if (__builtin_expect(!!(v1 > 17 || !(((uint32_t)0x2e000 >> (v1 & 0x1f)) & 1)), 1)) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(a2);
    if (v3 != NULL) {
        v4 = *(float_u *)(((char *)(sub_1406b8d70(v3))) + 412);
        if (__builtin_expect(!!(!(0.0f >= v4)), 0)) {
            local_68 = v2;
            sub_144dc3790(&local_68, &local_48);
            VCALL(a3, 59)(a3, &local_58);
            v5 = v_fsub32x4(local_48, local_58);
            v6 = (uint128_t)as_u32(v4 * v4);
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int32_t sub_14118d7c0(struct s_14118d7c0_0 *a1, struct s_14118d7c0_1 *a2, void *a3)
{
    struct s_14118d7c0_34 *v1;
    struct s_14118d7c0_35 *v2;
    struct s_14118d7c0_32 *v3;
    uint32_t v4, v6;
    struct s_14118d7c0_33 *v5;
    void *v7, *v10;
    uint64_t v8, v9, v11;
    struct s_1452dfd90_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_48[25];

    *(uint128_u *)&local_48[9] = 0;
    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!(a2->f0x10_32 == 32), 0)) {
        v1 = (struct s_14118d7c0_34 *)VCALL(a2, 1)(a2);
        if (v1 == NULL) {
            VCALL(a2, 50)(a2, a1, local_48);
        } else {
            v1->f0x180_8 = v1->f0x180_8 | 0x10;
            ((struct class_146209ce0 *)((struct class_146209ce0 *)v1))->vf50(a1, ((struct s_141188200_2 *)(local_48)));
            sub_140557e50(((struct class_146209880 *)(v1)));
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
            sub_145515410(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
    } else {
        VCALL(a2, 50)(a2, a1, local_48);
    }
    v3 = ((struct s_14118d7c0_32 *)(*(ptr_u *)local_48));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint32_u *)a3 = 0;
        v4 = 0xffffffff;
    } else {
        if (__builtin_expect(!!((v3->f0xd0_32 & 0x7ff) == 358), 0)) {
            v3 = (struct s_14118d7c0_32 *)v3->f0x118_64;
            *(uint32_u *)a3 = 0;
            if (v3 == NULL) {
                v4 = 0xffffffff;
                goto L_b10;
            }
        } else {
            *(uint32_u *)a3 = 0;
        }
        if ((v3->f0xd0_32 & 0x7ff) != 402) {
            v4 = 0xffffffff;
        } else {
            v5 = (struct s_14118d7c0_33 *)sub_14118da20(((struct s_14006a130_0 *)(v3->f0x250_64)));
            if (v5 == NULL) {
                v4 = 0xffffffff;
            } else {
                v6 = v5->f0x628_32;
                v7 = ((char *)((void *)v5)) + 1376;
                if (__builtin_expect(!!(v6 == -1), 0)) {
                    v8 = sub_140422dc0(a1, ((struct s_1401013c0_1 *)(v7)), a3, 0);
                    v4 = v8;
                } else {
                    *(uint32_u *)a3 = v5->f0x6c4_32;
                    if (__builtin_expect(!!(v6 == 4), 0)) {
                        v9 = sub_1404230e0(a1, ((struct s_1401013c0_1 *)(v7)), a3);
                        v4 = v9;
                    } else {
                        v4 = v6;
                    }
                }
            }
        }
        if ((v3->f0xd0_32 & 0x7ff) == 207) {
            if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
                v4 = 3;
            } else {
                sub_140423560(a1, v3->f0x328_32, a3);
                v4 = 3;
            }
        }
    L_b10:
        v10 = *(ptr_u *)local_48;
        if (v10 == NULL) {
            return v4;
        }
        v11 = *(uint64_u *)&local_48[8];
        if (v11 != 0) {
            VCALL(v10, 60)(v10, v11);
            v10 = *(ptr_u *)local_48;
            if (v10 == NULL) {
                return v4;
            }
        }
        VCALL(v10, 0)(v10, 1);
        if (*(uint64_u *)local_48 == 0) {
            return v4;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
        if (v12 != NULL) {
            sub_1452dfd90(v12, local_48);
        }
        *(uint64_u *)local_48 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
        *(uint64_u *)&local_48[16] = 0;
        *(uint8_t *)&local_48[24] = 0;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, local_48);
        }
    }
    return v4;
}

void *sub_14118da20(struct s_14118da20_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (a1->f0xd0_32 & 0x7ff) == 403 ? (void *)a1 : NULL;
}

int32_t sub_14118da40(struct s_14118da40_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v10, *v26;
    uint128_t v4, v11, v14, v15, v16;
    uint32_t v5, v8, v9, v17, v20, v21, v24, v25;
    uint64_t v6, v13, v18, v22;
    struct s_14118da40_32 *v7;
    struct s_14118da40_33 *v12;
    struct s_14118da40_34 *v19;
    struct s_14118da40_35 *v23;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_a0)));
    v2 = *(ptr_u *)&local_a0[8];
    v3 = *(ptr_u *)&local_a0[16];
    if (__builtin_expect(!!(v2 == v3), 1)) {
        return 0;
    }
    local_d9 = a4;
    v4 = (uint128_t)as_u32(a2 * a2);
    for (;;) {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (__builtin_expect(!!(v10 != NULL), 1)) {
                            *(ptr_u *)local_a0 = v2;
                            v11 = local_b8;
                            v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
                            v13 = 0;
                            for (;;) {
                                local_d8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                                sub_144dc3790(&local_d8, &local_c8);
                                v14 = v_fsub32x4(v11, local_c8);
                                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    return v13;
                                }
                                if ((uint8_t)sub_144e3fa30(v12->f0x9c_32) == 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a1, v12, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
                                        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v13 + 1);
                                    } else {
                                        if (__builtin_expect(!!(a3 != 0), 0)) {
                                            if ((uint8_t)sub_1408717b0(a1->f0x9c_32, v12->f0x9c_32, v12->f0xe8_32) != 0) {
                                                v13 = (v13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v13 + 1);
                                                goto L_b17;
                                            }
                                        }
                                        if (local_d9 != 0) {
                                            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v13 + (uint8_t)sub_1408718c0(a1->f0x9c_32, a1->f0xe8_32, v12->f0x9c_32, v12->f0xe8_32));
                                        }
                                    }
                                }
                            L_b17:
                                v2 = ((char *)(v2)) + 4;
                                for (;;) {
                                    if (__builtin_expect(!!(v2 == v3), 1)) {
                                        return v13;
                                    }
                                    v17 = *(uint32_u *)v2;
                                    v18 = (uint64_t)v17 & 0x1ffff;
                                    if (v18 != 0x1ffff) {
                                        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                                        if (v19 != NULL) {
                                            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                                            if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                                                v21 = v19->f0x30_32;
                                                if ((v20 & v21) != v21) {
                                                    v22 = 0;
                                                    goto continue_b24;
                                                }
                                                v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                                                goto continue_b24;
                                            }
                                        }
                                    }
                                    v22 = 0;
                                continue_b24:
                                    if (v22 == 0) {
                                        v2 = ((char *)(v2)) + 4;
                                    } else {
                                        break;
                                    }
                                }
                                if ((uint32_t)v18 == 0x1ffff) {
                                    return v13;
                                }
                                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                                if (v23 == NULL) {
                                    return v13;
                                }
                                v24 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
                                if (((v24 >> 17) & 0x3ff) != v17 >> 22) {
                                    return v13;
                                }
                                v25 = v23->f0x30_32;
                                if ((v24 & v25) != v25) {
                                    return v13;
                                }
                                v26 = (void *)v23->f0x0_64;
                                v12 = ((struct s_1400016d0_33 *)(((char *)(v26)) + v23->f0x8_32 * (uint32_t)v18));
                                if (v26 == NULL) {
                                    return v13;
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = ((char *)(v2)) + 4;
        if (v2 == v3) {
            return 0;
        }
    }
}
