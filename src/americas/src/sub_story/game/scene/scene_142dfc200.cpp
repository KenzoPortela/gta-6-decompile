#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14023cb40.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/network/network_1406afe30.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_1407ba4b0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d020.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_141012f20.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_141310540.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/script/script_1416a7110.h"
#include "americas/src/sub_story/game/script/script_1416a7280.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/frontend/frontend_141830da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141884120.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fffb0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/script/script_141972670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3850.h"
#include "americas/src/sub_story/game/task/ai_141a0af40.h"
#include "americas/src/sub_story/game/animation/animation_141a228a0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/renderer/renderer_141aaf2a0.h"
#include "americas/src/sub_story/game/scene/scene_141ab5490.h"
#include "americas/src/sub_story/game/streaming/streaming_141b143f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14530.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b7d1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/scene/scene_141fdca30.h"
#include "americas/src/sub_story/game/task/ai_141fddc00.h"
#include "americas/src/sub_story/game/scene/scene_141fdddc0.h"
#include "americas/src/sub_story/game/audio/audio_141fdddf0.h"
#include "americas/src/sub_story/game/scene/scene_141fde1b0.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"
#include "americas/src/sub_story/game/scene/scene_141fde610.h"
#include "americas/src/sub_story/game/scene/scene_141fde630.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"
#include "americas/src/sub_story/game/text/text_1422d3350.h"
#include "americas/src/sub_story/game/streaming/streaming_142391710.h"
#include "americas/src/sub_story/game/streaming/streaming_142391720.h"
#include "americas/src/sub_story/game/system/system_14246c340.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a20.h"
#include "americas/src/sub_story/game/animation/animation_1427032a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710810.h"
#include "americas/src/sub_story/game/stats/stats_142710ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/network/network_142beaa80.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142cc4fa0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd26d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142ddbc90.h"
#include "americas/src/sub_story/game/task/ai_142ddd2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddd4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142de5630.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/task/ai_142def2a0.h"
#include "americas/src/sub_story/game/task/ai_142defca0.h"
#include "americas/src/sub_story/game/task/ai_142deff10.h"
#include "americas/src/sub_story/game/task/ai_142df0690.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/frontend/frontend_142dfbdc0.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/physics/physics_1441adc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/system/system_1454ea010.h"
#include "americas/src/sub_story/game/task/ai_145502460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145b34640.h"
#include "americas/src/sub_story/game/animation/animation_145b533c0.h"
#include "americas/src/sub_story/game/scene/scene_145bdc3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/system/system_145d109f0.h"
#include "americas/src/sub_story/game/task/ai_145d27700.h"

int32_t sub_142dfc200(struct s_142dfc200_0 *a1, void *a2)
{
    struct s_142dd7550_0 *v1;
    uint16_t v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5, v6;

    if (a1->f0x18c_32 == 7) {
        return 0;
    }
    v1 = (struct s_142dd7550_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        return sub_142dfc290(v1, ((uint64_t)(a2)));
    }
    v2 = a1->f0x68_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x60_64;
        v5 = (uint32_t)v2 << 3;
        v6 = 0;
        v3 = 0;
        do {
            v7 = (uint32_t)sub_142dfc290(((struct s_14167f710_32 *)(*(uint64_u *)(((char *)(v4)) + v6) + 192)), ((uint64_t)(a2)));
            v3 = v7 > v3 ? v7 : v3;
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return v3;
}

int32_t sub_142dfc290(struct s_142dd7550_0 *a1, uint64_t a2)
{
    struct s_142dfc290_32 *v1;
    uint32_t v2;

    v1 = (struct s_142dfc290_32 *)sub_142dd7550(a1, ((void *)(a2)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc0_32;
    }
    return v2;
}

void sub_142dfc2b0(uint32_t a1, void *a2, struct s_1452da260_0 *a3)
{
    uint128_t v1, v7, v8, v9;
    uint64_t v2, v3;
    float v4, v10;
    struct s_140f31100_0 *v5, *v6;
    void *v11;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_68, &local_78);
    if (a1 == 0) {
        return;
    }
    v1 = local_78;
    v2 = (uint64_t)a1 << 2;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = NULL;
    do {
        v6 = (struct s_140f31100_0 *)sub_140a0f4b0(*(uint32_u *)(((char *)(a2)) + v3));
        if (v6 != NULL) {
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 16), v1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v5 = v4 > v10 ? v6 : v5;
            v4 = f32_min_x86(v10, v4);
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    if (v5 != NULL) {
        v11 = (void *)sub_1452da260(a3);
        if (v11 != NULL) {
            sub_141511b60(v11, v5, 2); return;
        }
    }
    return;
}

void sub_142dfc3c0(struct s_142dfc3c0_0 *a1)
{
    struct s_142dfc3c0_32 *v1, *v9, *v12;
    uint8_t v2;
    struct s_142dfc3c0_33 *v3;
    uint16_t v4, v7, v10;
    void *v5, *v6;
    struct s_142dfc3c0_34 *v8, *v11;

    v1 = (struct s_142dfc3c0_32 *)a1->f0x430_64;
    if (v1 == NULL) {
        v1 = (struct s_142dfc3c0_32 *)sub_144f97130(128);
        if (v1 == NULL) {
            a1->f0x430_64 = 0;
            return;
        }
        v2 = (((uint64_t)(sub_140a45050(v1))) & 0xffffffffffffff00) | 1;
        v1->f0x78_64 = 0;
        a1->f0x430_64 = (uint64_t)v1;
    } else {
        v2 = v1->f0x78_64 == 0;
    }
    if (v2 == 0 || v1->f0x70_32 == 1) {
        sub_142dfc570(v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(a1->f0x18c_32) == 0), 1)) {
        v3 = (struct s_142dfc3c0_33 *)sub_1408e7d50(a1->f0x184_32);
        if (v3 == NULL) {
            v4 = a1->f0x128_16;
            if (v4 == 0) {
                return;
            }
            v5 = (void *)a1->f0x120_64;
            v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
        } else {
            v7 = a1->f0x128_16;
            if (v7 == 0) {
                return;
            }
            v5 = (void *)a1->f0x120_64;
            v6 = ((char *)(v5)) + ((uint64_t)v7 << 3);
            if ((int32_t)v3->f0x204_32 >= 1) goto L_b13;
        }
        do {
            v8 = ((struct s_142dfc3c0_34 *)(*(ptr_u *)v5));
            sub_142dfc790(v8);
            v9 = (struct s_142dfc3c0_32 *)a1->f0x430_64;
            if (v9->f0x78_64 == 0 && v9->f0x70_32 != 1 && v8->f0x102_8 == 0 && (v8->f0x108_32 & 0xfffffffd) == 0) {
                sub_142dfc8a0(v9, v8);
            }
            v5 = ((char *)(v5)) + 8;
        } while (v5 != v6);
        return;
    }
    v10 = a1->f0x128_16;
    if (v10 == 0) {
        return;
    }
    v5 = (void *)a1->f0x120_64;
    v6 = ((char *)(v5)) + ((uint64_t)v10 << 3);
    do {
    L_b13:
        v11 = ((struct s_142dfc3c0_34 *)(*(ptr_u *)v5));
        if (v11->f0x102_8 == 0) {
            if ((v11->f0xd5_8 & 1) != 0 && v11->f0x100_8 == 0) {
                sub_142dfc5c0(v11, 1);
            }
        }
        sub_142dfc790(v11);
        v12 = (struct s_142dfc3c0_32 *)a1->f0x430_64;
        if (v12->f0x78_64 == 0 && v12->f0x70_32 != 1 && v11->f0x102_8 == 0 && (v11->f0x108_32 & 0xfffffffd) == 0) {
            sub_142dfc8a0(v12, v11);
        }
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    return;
}

int32_t sub_142dfc570(struct s_142dfc570_0 *a1)
{
    uint32_t v1, v2;

    sub_140dc2d50(a1);
    v1 = a1->f0x70_32;
    if (v1 == 1) {
        return v1;
    }
    if (v1 == 2) {
        v2 = 1;
    } else if (v1 != 3) {
        v2 = 3;
    } else {
        v2 = 2;
    }
    *(uint32_u *)(a1->f0x78_64 + 264) = v2;
    a1->f0x78_64 = 0;
    return v2;
}

uint64_t sub_142dfc5c0(struct s_142dfc5c0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_142dfc5c0_32 *v2;
    uint32_t v4, v8, v10, v11, v15, v16, v17;
    void *v5, *v12, *v13;
    uint64_t v6, v7;
    struct s_142dfc5c0_34 *v9;
    struct s_142dfc5c0_35 *v14;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a1->f0x100_8;
    v2 = (struct s_142dfc5c0_32 *)((rax & 0xffffffffffffff00) | v1);
    v3 = ~a1->f0x102_8 & a2;
    a1->f0x100_8 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (v1 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142dfc5c0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142dfc5c0_32 *)sub_1408e7d50(v2->f0x184_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142dfc5c0_32 *)sub_141111d50(v2);
        v4 = *(uint32_u *)(((char *)((void *)v2)) + 4);
        if (v4 == 0) {
            return (uint64_t)v2;
        }
        v5 = *(ptr_u *)(((char *)((void *)v2)) + 8);
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            if (v8 == 0x1ffff) goto continue_b15;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v2 = (struct s_142dfc5c0_32 *)(uint64_t)v10;
                goto continue_b15;
            }
            if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v2 = (struct s_142dfc5c0_32 *)(uint64_t)v10;
                goto continue_b15;
            }
            v12 = (void *)v9->f0x0_64;
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                v2 = (struct s_142dfc5c0_32 *)(uint64_t)v10;
                goto continue_b15;
            }
            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
            v2 = (struct s_142dfc5c0_32 *)sub_144fe0500(*(uint32_u *)(((char *)(v13)) + 156));
            if (v2 == NULL) goto continue_b15;
            v2 = (struct s_142dfc5c0_32 *)sub_1410fe9d0(v2);
            if ((void *)v2 == a1) {
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = (uint32_t)(((uint64_t)v13 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                *(ptr_u *)local_78 = &local_7c;
                *(ptr_u *)&local_78[8] = (void *)sub_142dfccf0;
                *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                local_7c = (v16 & 0xfffe0000) | v15;
                v2 = (struct s_142dfc5c0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            }
        continue_b15:
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v2 = (struct s_142dfc5c0_32 *)sub_144d9d7a0(a1->f0x104_16, a1->f0x106_16);
        if ((uint8_t)(uint64_t)v2 == 0) {
            VCALL(a1, 15)(a1, local_58);
            sub_144dece80(((struct s_1401decb0_0 *)(local_78)), local_58, 0);
            v17 = *(uint32_u *)local_78;
            a1->f0x104_32 = v17;
            v2 = (struct s_142dfc5c0_32 *)(uint64_t)v17;
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_142dfc790(struct s_142dfc790_0 *a1)
{
    struct s_142dfc790_32 *v1;
    uint32_t v2, v6, v7, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10;

    a1->f0x128_8 = 0;
    v1 = (struct s_142dfc790_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142dfc790_32 *)sub_1408e7d50(v1->f0x184_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142dfc790_32 *)sub_141111d50(v1);
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 4);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(((char *)((void *)v1)) + 8);
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v6 == 0x1ffff) goto continue_b10;
        v1 = ((struct s_1405b87a0_35 *)(*(ptr_u *)&g_14abb6918));
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)v7 << 2));
        if ((~v8 & *(uint32_u *)(((char *)((void *)v1)) + 48)) != 0) goto continue_b10;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v9 = *(ptr_u *)v1;
        if (v9 == NULL) goto continue_b10;
        v10 = (uint64_t)v9 + v7 * *(uint32_u *)(((char *)((void *)v1)) + 8) + 156;
        v1 = (struct s_142dfc790_32 *)sub_144fe0500(*(uint32_u *)v10);
        if (v1 == NULL) goto continue_b10;
        v1 = (struct s_142dfc790_32 *)sub_1410fe9d0(v1);
        if ((void *)v1 != a1) goto continue_b10;
        v1 = (struct s_142dfc790_32 *)sub_144eda820(*(uint32_u *)v10);
        if (v1 == NULL) goto continue_b10;
        v1 = (struct s_142dfc790_32 *)sub_1453d8250(((struct s_1453d8250_0 *)(v1)), 1, 0, 1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            a1->f0x128_8 = a1->f0x128_8 + 1;
        }
    continue_b10:
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}

void sub_142dfc8a0(struct s_142dfc8a0_0 *a1, struct s_142dfc8a0_1 *a2)
{
    uint32_t v1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[53];
    uint8_t local_58[32];

    a1->f0x78_64 = (uint64_t)a2;
    if (a2 != NULL) {
        VCALL(a2, 15)(a2, local_a8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_a8)) & 7) != 0) {
            v1 = a2->f0xc0_32;
            VCALL(a2, 15)(a2, local_98);
            *(uint64_u *)local_a8 = 0;
            *(uint32_u *)&local_98[16] = v1;
            *(uint128_u *)&local_98[20] = 0;
            *(uint32_u *)&local_98[36] = 0xffffffff;
            *(uint32_u *)&local_98[48] = 0xbf800000;
            *(uint8_t *)&local_98[52] = 0;
            *(uint16_u *)&local_98[40] = 0xffc9;
            *(ptr_u *)local_58 = &local_b0;
            *(ptr_u *)&local_58[8] = (void *)sub_142dfc9a0;
            local_b0 = (uint64_t)a2;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_140dc3200(a1, ((struct s_140dc3300_0 *)(local_a8)), ((struct s_1400548c0_2 *)(local_58)));
        }
    }
    return;
}

void sub_142dfc9a0(void *a1, void *a2)
{
    struct s_142dfc9a0_32 *v1;
    struct s_142dfc9a0_33 *v2, *v4, *v37, *v40, *v42;
    uint32_t v3, v5, v6, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v31,
        v34, v35, v36, v38, v41, v43;
    void *v7, *v8, *v11, *v28, *v33, *v46;
    uint64_t v9, v16, v26, v30, v32, v39, v44;
    struct s_142dfc9a0_34 *v17;
    struct s_142dfc9a0_35 *v45;

    v1 = ((struct s_142dfc9a0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142dfc9a0_33 *)v1->f0x120_64;
    v3 = v1->f0x11c_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)v4 != -1 && *(uint32_u *)(((char *)((void *)v4)) + 4) != 0xffff), 0)) {
            v6 = v5 - 1;
            v4->f0x0_64 = 0xffffffffffff;
            v4->f0x8_32 = 0;
            v1->f0x11c_32 = v6;
            v5 = v6;
        }
        v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
    }
    if (v1->f0x118_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x120_64 = 0;
        v1->f0x118_32 = 0;
        v2 = NULL;
    }
    v7 = ((char *)(a2)) + 0x4420;
    if (*(uint32_u *)v7 == 0) {
        return;
    }
    v8 = ((char *)(a2)) + 32;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(a2)) + (v9 << 2) + 0x3020);
        v11 = ((char *)(v8)) + v9 * 12;
        for (;;) {
            v12 = v1->f0x118_32;
            if (v12 != 0) {
                v13 = *(uint32_u *)(((char *)(v11)) + 4);
                v14 = v12 - 1;
                v15 = *(uint32_u *)v11;
                v16 = v13 & v14;
                v17 = ((struct s_14005d3e0_1 *)(((char *)((void *)v2)) + (v16 << 4)));
                v18 = v17->f0x0_32;
                v19 = v17->f0x4_32;
                if (__builtin_expect(!!(v18 != v15 || v19 != v13), 0)) {
                    v20 = v18;
                    v21 = v19;
                    while (v20 != -1 && v21 != 0xffff) {
                        v16 = (uint32_t)(((uint64_t)v17 - (uint64_t)v2 + 16) >> 4) & v14;
                        v17 = ((struct s_14005d3e0_1 *)(((char *)((void *)v2)) + (v16 << 4)));
                        v22 = v17->f0x0_32;
                        v23 = v17->f0x4_32;
                        if (v22 == v15 && v23 == v13) goto L_b39;
                        v20 = v22;
                        v21 = v23;
                    }
                    if (__builtin_expect(!!(v1->f0x11c_32 == v12 * 75 / 100), 1)) {
                        v24 = v12;
                        goto L_b24;
                    }
                    v17->f0x8_32 = *(uint32_u *)(((char *)(v11)) + 8);
                    v17->f0x0_64 = *(uint64_u *)v11;
                    v1->f0x11c_32 = v1->f0x11c_32 + 1;
                    v2 = (struct s_142dfc9a0_33 *)v1->f0x120_64;
                    v25 = v1->f0x118_32;
                    v26 = (uint64_t)v17 - (uint64_t)v2;
                    v27 = v26 >> 4;
                    if (v25 != (uint32_t)(v26 >> 4)) {
                        for (;;) {
                            v28 = ((char *)((void *)v2)) + ((uint64_t)v27 << 4);
                            if (*(uint32_u *)v28 != -1 && *(uint32_u *)(((char *)(v28)) + 4) != 0xffff) break;
                            v29 = v27 + 1;
                            if (v25 == v29) {
                                v27 = v25;
                                break;
                            }
                            v27 = v29;
                        }
                    }
                    v30 = v27;
                    *(uint32_u *)(((char *)((void *)v2)) + (v30 << 4) + 12) = 0;
                    v31 = v10;
                    break;
                }
            L_b39:
                if (v12 != (uint32_t)v16) {
                    do {
                        v32 = (uint32_t)v16;
                        v33 = ((char *)((void *)v2)) + (v32 << 4);
                        if (*(uint32_u *)v33 != -1 && *(uint32_u *)(((char *)(v33)) + 4) != 0xffff) {
                            v31 = v10;
                            goto L_b47;
                        }
                        v34 = (uint32_t)v16 + 1;
                        v16 = v34;
                    } while (v12 != v34);
                    v32 = v12;
                    v31 = v10;
                } else {
                    v32 = v12;
                    v31 = v10;
                }
            L_b47:
                v30 = (uint32_t)v32;
                break;
            }
            v24 = 0;
        L_b24:
            v35 = v12 << 1;
            v36 = v35 < 33 ? 32 : v35;
            v37 = (struct s_142dfc9a0_33 *)sub_144d9c140(4, (uint64_t)v36 << 4);
            v1->f0x120_64 = (uint64_t)v37;
            v1->f0x118_32 = v36;
            v38 = v36;
            do {
                v37->f0x0_64 = 0xffffffffffff;
                v37->f0x8_32 = 0;
                v37 = ((struct s_14001b020_1 *)(((char *)((void *)v37)) + 16));
                v38 = v38 - 1;
            } while (v38 != 0);
            if (v24 != 0) {
                v39 = ((uint64_t)v24 << 4) + (uint64_t)v2;
                v40 = v2;
                do {
                    v41 = *(uint32_u *)(((char *)((void *)v40)) + 4);
                    if (((v41 != 0xffff) & (*(uint32_u *)v40 != -1)) != 1) goto continue_b35;
                    v43 = v1->f0x118_32 - 1;
                    v42 = (struct s_142dfc9a0_33 *)v1->f0x120_64;
                    v44 = v41 & v43;
                    v45 = ((struct s_1400f8e20_33 *)(((char *)((void *)v42)) + (v44 << 4)));
                    v46 = ((char *)((void *)v42)) + 16;
                    while (*(uint32_u *)v45 != -1 && *(uint32_u *)(((char *)((void *)v45)) + 4) != 0xffff) {
                        v44 = (uint32_t)(((v44 << 4) + (uint64_t)v46 - (uint64_t)v42) >> 4) & v43;
                        v45 = ((struct s_1400f8e20_33 *)(((char *)((void *)v42)) + (v44 << 4)));
                    }
                    v45->f0x8_32 = v40->f0x8_32;
                    v45->f0x0_64 = v40->f0x0_64;
                    v45->f0xc_32 = *(uint32_u *)(((char *)((void *)v40)) + 12);
                    v40->f0x0_64 = 0xffffffffffff;
                    v40->f0x8_32 = 0;
                continue_b35:
                    v40 = ((struct s_14001b020_1 *)(((char *)((void *)v40)) + 16));
                } while ((uint64_t)v40 != v39);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = (struct s_142dfc9a0_33 *)v1->f0x120_64;
        }
        v9 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + (v30 << 4) + 12) = v31;
    } while (v9 < *(uint32_u *)v7);
    return;
}

void sub_142dfccf0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142dfccf0_32 *v2;
    void *v5;
    struct s_14296f020_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14296f020_0 *)sub_14100fa50(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14296f020(v6, 0); return;
            }
        }
    }
    return;
}

void sub_142dfcd70(struct s_142dfcd70_0 *a1, struct s_1410a9b10_0 *a2, uint8_t a3)
{
    struct s_1412665e0_0 *v1;
    struct s_142dfcd70_32 *v2;
    uint64_t v3, v4, v5, v6;
    uint128_t local_298;
    uint8_t local_288[24];
    uint8_t local_270[80];

    if (a3 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1414087e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 22) != 0), 0)) {
        return;
    }
    sub_1419ceba0(a1, a2, 22, 1);
    v1 = (struct s_1412665e0_0 *)sub_141aad000(a1);
    if (v1 != NULL) {
        local_298 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_298, local_288);
        sub_143023690(v1, 0xa753e60c, a2, local_288);
    }
    v2 = (struct s_142dfcd70_32 *)sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 0);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406e5f20)(v2, 0, 0, 0)   != 0 && (v2->f0x20_8 & 1) != 0) {
        v3 = sub_142dfc200(a1, a2);
        if ((uint32_t)v3 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v3) > 2500) {
                return;
            }
        }
        v4 = sub_1410a9b10(a2);
        sub_14246c340(((struct class_1466e56c0 *)(local_270)), (uint32_t)v4, a2);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        *(uint32_u *)&local_270[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.15258789f) + 5000;
        sub_140365c60(((struct s_14019a870_32 *)(local_270)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    }
    return;
}

int32_t sub_142dfcee0(struct s_142dfcee0_0 *a1)
{
    struct s_142dfcee0_32 *v1;
    struct s_140a16ed0_0 *v2;
    struct s_142dfcee0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;
    void *v6;

    v1 = (struct s_142dfcee0_32 *)a1->f0x0_64;
    v2 = (struct s_140a16ed0_0 *)sub_144f97130(20);
    sub_140a16ed0(v2);
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_1441adc80(v2, ((struct s_1400016d0_33 *)((a1->f0x8_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)), a1->f0xc_16, 71, 0);
    v4 = v1->f0x3d4_32;
    if (v4 != v1->f0x3d0_32) {
        v5 = v4;
        v6 = (void *)v1->f0x3d8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v1->f0x3d4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v1->f0x3d8_64)), (uint64_t)v8 << 3);
        }
        v9 = v1->f0x3d8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v1->f0x3d8_64 = (uint64_t)v6;
        v1->f0x3d0_32 = v7;
        v5 = v1->f0x3d4_32;
    }
    v1->f0x3d4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    return v5;
}

int8_t sub_142dfcfe0(struct s_142dfcfe0_0 *a1, struct s_1452e3590_0 *a2)
{
    struct s_142dfcfe0_33 *v1;
    uint8_t v2;
    uint32_t v3, v5, v9, v12, v13, v14;
    uint16_t v4;
    void *v6, *v15, *v17;
    struct s_142dfcfe0_35 *v7;
    uint64_t v8, v10, v16;
    struct s_142dfcfe0_36 *v11;

    if (__builtin_expect(!!(a1->f0x18c_32 - 4 < 3), 0)) {
        return 1;
    }
    v1 = (struct s_142dfcfe0_33 *)sub_1408e7d50(a1->f0x184_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x204_32 > 0;
    }
    v3 = a1->f0x214_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a1->f0xf8_16;
    v5 = (uint32_t)((v3 >> 18) & 1) - 1;
    if (v4 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0xf0_64;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint32_t)v4 << 3;
    v9 = (v5 & 0x80296) | 0x1f00140;
    v10 = 0;
    do {
        v11 = ((struct s_141192680_0 *)(*(ptr_u *)(((char *)(v6)) + v10)));
        v12 = v11->f0x10_32;
        if (v12 == 0x1ffff) goto continue_142dfd0fe;
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v7->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_142dfd0fe;
        v15 = (void *)v7->f0x0_64;
        if (v15 == NULL) goto continue_142dfd0fe;
        v16 = v13 * v7->f0x8_32;
        v17 = ((char *)(v15)) + v16;
        if (v17 != a2) {
            v16 = sub_1452e3590(a2, ((struct s_1400016d0_33 *)(v17)));
            if ((uint8_t)v16 == 0) goto continue_142dfd0fe;
        }
        if ((v2 != 0 && (v11->f0x18_32 & v9) != 0) || (v11->f0x1c_32 & v9) != 0) {
            return 1;
        }
    continue_142dfd0fe:
        v10 = v10 + 8;
    } while (v8 != v10);
    return 0;
}

void sub_142dfd120(struct s_142dfd120_0 *a1, void *a2)
{
    struct s_142dfd120_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v9;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xe0_32 == 1) {
        v1 = (struct s_142dfd120_32 *)a1->f0x18_64;
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 192));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & v7)) > v1->f0x74_f32)) {
            v8 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 208)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v1->f0x70_f32)) {
                VCALL(a1, 33)(a1, 0.0, 0xa679d7d1, v7);
            }
        }
    }
    return;
}

void sub_142dfd200(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_142dfd200_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_1407ba510_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL && v3->f0x108_8 == 1 && v3->f0xf8_32 == 0) {
            sub_142ddd4f0(((struct s_142ddd4f0_0 *)(v3)));
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_142dfd250(uint32_t a1, void *a2)
{
    struct s_142dfd250_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142dfd250_32 *)sub_140698610(a1);
    if (v1 != NULL) {
        v2 = v1->f0x104_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0xce1ec9bb;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_142dfd280(uint32_t a1, void *a2)
{
    struct s_142dfd280_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142dfd280_32 *)sub_140698610(a1);
    if (v1 != NULL) {
        v2 = v1->f0x108_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0xd64f19b;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_142dfd2b0(uint32_t a1, void *a2)
{
    struct s_142dfd2b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142dfd2b0_32 *)sub_140698610(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10c_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0x9a1ab03e;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_142dfd2e0(uint32_t a1, void *a2)
{
    struct s_142dfd2e0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142dfd2e0_32 *)sub_140698610(a1);
    if (v1 != NULL) {
        v2 = v1->f0x110_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0x135be536;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_142dfd310(uint32_t a1, void *a2)
{
    struct s_142dfd310_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142dfd310_32 *)sub_140698610(a1);
    if (v1 != NULL) {
        v2 = v1->f0x114_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0x8167d810;
    *(uint32_u *)a2 = v3;
    return;
}

void *sub_142dfd340(void *a1, uint16_t a2, struct s_142dfd340_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v3, v4, v5, v6, v24, v25, v28, v29, v30, v31, v33, v34;
    struct s_142dfd340_32 *v2;
    uint8_t v7;
    uint64_t v8, v9, v13, v22, v26, v35, v36, v38, v40, v41, v43, v44, v46, v47, v48;
    struct s_142dfd340_34 *v10, *v21;
    float v11, v15, v20, v32;
    struct s_142dfd340_33 *v12;
    int32_t v14, v23, v39;
    uint128_t v16, v17, v18;
    void *v19;
    struct s_142dfd340_35 *v27;
    struct s_142dfd340_36 *v37;
    struct s_142dfd340_37 *v42;
    struct s_142dfd340_38 *v45;
    struct s_142dfd340_39 *v49;
    uint8_t local_8d;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x9c_32;
    local_8d = a4;
    local_8c = v1;
    v2 = (struct s_142dfd340_32 *)sub_145238d70(v1);
    if (v2 == NULL) {
        v3 = 0xffff;
        v4 = 0xffffffff;
    } else {
        v5 = v2->f0x58_32;
        v6 = v2->f0x5c_32;
        if (((v5 != -1) & (v6 != 0xffff)) != 0) {
            v3 = v6;
            v4 = v5;
        } else {
            v3 = v2->f0x68_32;
            v4 = v2->f0x64_32;
        }
    }
    if (a2 == 0) {
        return NULL;
    }
    v7 = a9;
    if (a8 != 0) {
        v8 = (uint32_t)a2 << 3;
        v9 = 0;
        v10 = NULL;
        v11 = 3.4028235e38f;
        do {
            v12 = ((struct s_142dfd340_33 *)(*(ptr_u *)(((char *)(a1)) + v9)));
            if (__builtin_expect(!!(v12->f0x102_8 == 0), 1)) {
                if (v7 != 0) {
                    v13 = sub_142dfd8a0(v12->f0xf4_32, ((void *)(v12->f0xf8_64)));
                    v14 = v12->f0xd8_32;
                    if (v14 != -1 && (int32_t)v13 >= v14) goto continue_b24;
                }
                if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v12)), a3->f0x9c_32) != 0) {
                    if (local_8d == 0 || v12->f0x100_8 == 1) {
                        if ((uint8_t)sub_142dfd950(v12) == 0) {
                            if (a5 != 0) goto continue_b24;
                        } else if (a6 != 0) goto continue_b24;
                        if (v12->f0x108_32 != 3) {
                            VCALL(v12, 15)(v12, &local_68);
                            local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                            sub_144dc3790(&local_88, &local_78);
                            v15 = v12->f0xc0_f32;
                            v16 = v_fsub32x4(local_68, local_78);
                            v17 = v_fmul32x4(v16, v16);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v18) > v15 * v15)) {
                                if (!(as_f32((uint32_t)v18) > v11)) {
                                    v10 = (struct s_142dfd340_34 *)v12;
                                    v11 = as_f32((uint32_t)v18);
                                }
                            }
                        } else if (a7 != 0) {
                            return NULL;
                        }
                    }
                }
            }
        continue_b24:
            v9 = v9 + 8;
        } while (v8 != v9);
        return (void *)v10;
    }
    if (__builtin_expect(!!(((v3 != 0xffff) & (v4 != -1)) == 1), 1)) {
        v19 = ((char *)(a1)) + ((uint64_t)a2 << 3);
        v20 = 3.4028235e38f;
        v10 = NULL;
        do {
            v21 = ((struct s_142dfd340_33 *)(*(ptr_u *)a1));
            if (v21->f0x102_8 != 0) goto continue_b46;
            if (__builtin_expect(!!(v7 != 0), 1)) {
                v22 = sub_142dfd8a0(v21->f0xf4_32, ((void *)(v21->f0xf8_64)));
                v23 = v21->f0xd8_32;
                if (v23 != -1 && (int32_t)v22 >= v23) goto continue_b46;
            }
            if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v21)), local_8c) == 0 || (local_8d != 0 && v21->f0x100_8 != 1)) goto continue_b46;
            if ((uint8_t)sub_142dfd950(v21) == 0) {
                if (a5 != 0) goto continue_b46;
            } else if (a6 != 0) goto continue_b46;
            if (v21->f0x108_32 != 3) {
                v24 = v21->f0x118_32;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = v24 - 1;
                    v26 = v21->f0x120_64;
                    v27 = (struct s_142dfd340_35 *)(v26 + ((uint64_t)(v25 & v3) << 4));
                    v28 = *(uint32_u *)v27;
                    v29 = *(uint32_u *)(((char *)((void *)v27)) + 4);
                    if (((v29 == 0xffff) | (v28 == -1)) == 0) {
                        v30 = v28;
                        v31 = v29;
                        for (;;) {
                            if (v30 == v4 && v31 == v3) {
                                v32 = v27->f0xc_f32;
                                if (v20 > v32) {
                                    v20 = v32;
                                    v10 = v21;
                                    goto continue_b46;
                                }
                                goto continue_b46;
                            }
                            v27 = (struct s_142dfd340_35 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                            v33 = *(uint32_u *)v27;
                            if (v33 == -1) break;
                            v34 = *(uint32_u *)(((char *)((void *)v27)) + 4);
                            if (v34 == 0xffff) break;
                            v30 = v33;
                            v31 = v34;
                        }
                    }
                }
                if (v10 == NULL) {
                    v10 = v21;
                }
            } else if (a7 != 0) {
                return NULL;
            }
        continue_b46:
            a1 = ((char *)(a1)) + 8;
        } while (a1 != v19);
        return (void *)v10;
    }
    if (v7 != 0) {
        v35 = (uint32_t)a2 << 3;
        v36 = 0;
        v10 = NULL;
        do {
            v37 = ((struct s_142dfd340_33 *)(*(ptr_u *)(((char *)(a1)) + v36)));
            if (v37->f0x102_8 != 0) goto continue_b72;
            v38 = sub_142dfd8a0(v37->f0xf4_32, ((void *)(v37->f0xf8_64)));
            v39 = v37->f0xd8_32;
            if (v39 != -1 && (int32_t)v38 >= v39) goto continue_b72;
            if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v37)), local_8c) == 0 || (local_8d != 0 && v37->f0x100_8 != 1)) goto continue_b72;
            if ((uint8_t)sub_142dfd950(v37) == 0) {
                if (a5 != 0) goto continue_b72;
            } else if (a6 != 0) goto continue_b72;
            if (v37->f0x108_32 != 3) {
                v10 = v10 == NULL ? (struct s_142dfd340_34 *)v37 : v10;
            } else if (a7 != 0) {
                return NULL;
            }
        continue_b72:
            v36 = v36 + 8;
        } while (v35 != v36);
        return (void *)v10;
    }
    if (local_8d != 0) {
        v40 = (uint32_t)a2 << 3;
        v41 = 0;
        v10 = NULL;
        do {
            v42 = ((struct s_142dfd340_33 *)(*(ptr_u *)(((char *)(a1)) + v41)));
            if (v42->f0x102_8 != 0) goto continue_b87;
            if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v42)), local_8c) == 0 || v42->f0x100_8 != 1) goto continue_b87;
            if ((uint8_t)sub_142dfd950(v42) == 0) {
                if (a5 != 0) goto continue_b87;
            } else if (a6 != 0) goto continue_b87;
            if (v42->f0x108_32 != 3) {
                v10 = v10 == NULL ? (struct s_142dfd340_34 *)v42 : v10;
            } else if (a7 != 0) {
                return NULL;
            }
        continue_b87:
            v41 = v41 + 8;
        } while (v40 != v41);
        return (void *)v10;
    }
    if (a5 == 0) {
        v43 = (uint32_t)a2 << 3;
        v44 = 0;
        v10 = NULL;
        do {
            v45 = ((struct s_142dfd340_33 *)(*(ptr_u *)(((char *)(a1)) + v44)));
            if (v45->f0x102_8 != 0) goto continue_b101;
            if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v45)), local_8c) == 0) goto continue_b101;
            v46 = sub_142dfd950(v45);
            if ((a6 & (uint8_t)v46) != 0) goto continue_b101;
            if (v45->f0x108_32 != 3) {
                v10 = v10 == NULL ? (struct s_142dfd340_34 *)v45 : v10;
            } else if (a7 != 0) {
                return NULL;
            }
        continue_b101:
            v44 = v44 + 8;
        } while (v43 != v44);
        return (void *)v10;
    }
    if (a6 != 0) {
        return NULL;
    }
    v47 = (uint32_t)a2 << 3;
    v48 = 0;
    v10 = NULL;
    do {
        v49 = ((struct s_142dfd340_33 *)(*(ptr_u *)(((char *)(a1)) + v48)));
        if (v49->f0x102_8 != 0) goto continue_b111;
        if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v49)), local_8c) == 0) goto continue_b111;
        if ((uint8_t)sub_142dfd950(v49) == 0) goto continue_b111;
        if (v49->f0x108_32 != 3) {
            v10 = v10 == NULL ? (struct s_142dfd340_34 *)v49 : v10;
        } else if (a7 != 0) {
            return NULL;
        }
    continue_b111:
        v48 = v48 + 8;
    } while (v47 != v48);
    return (void *)v10;
}

int32_t sub_142dfd8a0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 5;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + *(uint32_u *)(((char *)(a2)) + v3 + 20);
        v3 = v3 + 32;
        v2 = v4;
    } while (v1 != v3);
    return v4;
}

int32_t sub_142dfd8d0(struct s_142dfd8d0_0 *a1, uint32_t a2)
{
    struct s_142dfd8d0_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_142dfd8d0_32 *)sub_144ef6110(a2);
    v2 = v1 == NULL;
    if (v2 || a1->f0xd4_8 == 0) {
        v3 = __clobbered_rcx;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v1->f0x158_32 != 0) {
            return v3;
        }
    }
    if (a1->f0xd0_32 == 0) {
        if (v2) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 16) & 2) == 0);
        return v3;
    }
    if (v2) {
        return 0;
    }
    v4 = v1->f0x158_32;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 >> 5) << 2) + 208);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v5 >> (v4 & 0x1f)) & 1);
}

uint64_t sub_142dfd950(struct s_142dfd950_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    int8_t v2, v3;
    struct s_142dfd950_32 *v4;
    uint64_t v5, v8, v9;
    uint16_t v6;
    void *v7;
    struct s_142dfd950_33 *v10;

    v1 = a1->f0xc8_32;
    v2 = a1->f0x100_8;
    v3 = v1 != 0;
    if ((((v1 == 0) | v2) & 1) == 0) {
        v4 = (struct s_142dfd950_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v6 = v4->f0x128_16;
        if (v6 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v7 = (void *)v4->f0x120_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = ((struct s_142dfd950_33 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if ((void *)v10 != a1 && v10->f0x100_8 == 1 && v10->f0xc8_32 == v1) break;
            v9 = v9 + 8;
            if (v8 == v9) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
        v5 = (v8 & 0xffffffffffffff00) | 1;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v5 = (rax & 0xffffffffffffff00) | (v3 | v2);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_142dfd9d0(struct s_142dfd9d0_0 *a1, struct s_142dfd340_2 *a2, uint64_t a3)
{
    struct s_142dfd9d0_32 *v1;
    uint64_t v2, v4, v7, v8, v11, v14, v15, v20, v21, v26;
    uint32_t v3, v10, v17, v25;
    uint16_t v5, v12, v18;
    void *v6, *v13, *v19;
    struct s_142dfd9d0_35 *v9;
    struct s_142dfd9d0_33 *v16;
    float v22, v29;
    struct s_142dfd9d0_34 *v23, *v24;
    uint128_t v27, v28;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142dfd9d0_32 *)sub_142dfd340(((void *)(a1->f0x120_64)), a1->f0x128_16, a2, 0, 0, 1, 1, 1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)a3 == 0) {
        v2 = (uint32_t)a3;
        return sub_142dfc5c0(((struct s_142dfc3c0_34 *)(v1)), v2);
    }
    if (v1->f0xc8_32 == 0) {
        v2 = (uint32_t)a3;
        return sub_142dfc5c0(((struct s_142dfc3c0_34 *)(v1)), v2);
    }
    v3 = v1->f0xcc_32;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        return v3;
    }
    v4 = *(int32_u *)(g_146753b78 + ((uint64_t)v3 << 2)) + (uint64_t)g_146753b78;
    switch ((uint64_t)v3) {
    case 0:
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        return sub_142dfc5c0(((struct s_142dfc3c0_34 *)(v1)), v2);
    case 1:
        v5 = a1->f0x128_16;
        if (v5 == 0) {
            return v4;
        }
        v6 = (void *)a1->f0x120_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_142dfc3c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            v10 = v9->f0xc8_32;
            if (v10 != v1->f0xc8_32) {
                v11 = v10;
            } else {
                v11 = sub_142dfc5c0(v9, 1);
            }
            v8 = v8 + 8;
            if (v7 == v8) {
                return v11;
            }
        }
        break;
    case 2:
        v12 = a1->f0x128_16;
        if (v12 == 0) {
            return v4;
        }
        v13 = (void *)a1->f0x120_64;
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if ((void *)v16 == v1) goto continue_b13;
            v17 = v1->f0xc8_32;
            if (v16->f0xc8_32 != v17) {
                v4 = v17;
            } else {
                v4 = sub_142dfc5c0(((struct s_142dfc3c0_34 *)(v16)), 1);
            }
        continue_b13:
            v15 = v15 + 8;
        } while (v14 != v15);
        return v4;
    case 3:
        v18 = a1->f0x128_16;
        if (v18 == 0) {
            return v4;
        }
        v19 = (void *)a1->f0x120_64;
        v20 = (uint32_t)v18 << 3;
        v21 = 0;
        v22 = 0.0f;
        v23 = NULL;
        do {
            v24 = ((struct s_142dfc3c0_34 *)(*(ptr_u *)(((char *)(v19)) + v21)));
            v25 = v24->f0xc8_32;
            if (__builtin_expect(!!(v25 != v1->f0xc8_32), 1)) {
                v26 = v25;
            } else {
                v26 = VCALL(v24, 15)(v24, &local_68);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_78);
                v27 = v_fsub32x4(local_68, local_78);
                v28 = v_fmul32x4(v27, v27);
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v23 = v29 > v22 ? v24 : v23;
                v22 = f32_max_x86(v29, v22);
            }
            v21 = v21 + 8;
        } while (v20 != v21);
        if (v23 == NULL) {
            return v26;
        }
        v1 = (struct s_142dfd9d0_32 *)sub_142dfc5c0(v23, 1);
        return (uint64_t)v1;
    default:
        __unreachable();
    }
}

void sub_142dfdbd0(struct s_1419cec70_0 *a1, struct s_142dfdbd0_1 *a2)
{
    if ((uint8_t)sub_1403dc100(a2->f0x9c_32) == 0) {
        sub_1419ceba0(a1, a2, 7, 0); return;
    }
    return;
}

void sub_142dfdc10(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2)
{
    sub_142defca0(a1, a2, 7); return;
}

void sub_142dfdc20(struct s_142dfdc20_0 *a1, struct s_1419ceba0_1 *a2)
{
    struct s_142dfdc20_32 *v1;
    float v2;
    bool v3;

    sub_1419ceba0(a1, a2, 6, 0);
    v1 = (struct s_142dfdc20_32 *)sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 0);
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)sub_142dfdc90(v1->f0x24_32));
        v3 = f32_unordered(v2, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 1)) {
            sub_142dfdcc0(v1); return;
        }
    }
    return;
}

float sub_142dfdc90(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f);
    }
    return as_f32(v1);
}

void sub_142dfdcc0(struct s_142dfdcc0_0 *a1)
{
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142dfdcd0(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2)
{
    sub_142defca0(a1, a2, 6); return;
}

void sub_142dfdce0(struct s_142dfdce0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142dfdce0_32 *v4;
    struct s_143023820_0 *v5;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        if (a1->f0x184_32 == v4->f0x184_32) goto continue_b6;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_3c);
        sub_140ae4080(v4->f0x294_32, v4->f0x2b8_32, &local_40);
        if (local_3c != local_40) goto continue_b6;
        v5 = (struct s_143023820_0 *)sub_141aad000(v4);
        if (v5 != NULL) {
            sub_143023820(v5);
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_142dfdd90(struct s_141d6e4c0_0 *a1, struct s_142dfdd90_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_141d6e4c0(a1, 5);
    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) != 0) {
            v2 = sub_144f3aef0(v1);
            if (v2 != 0) {
                sub_1414a6cf0(((void *)(v2 + 1232)), 77, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
            }
        }
    }
    return;
}

void sub_142dfddf0(struct s_14055d640_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_14055d640(a1, a2, a3);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 33)(v2, a4, v1); return;
}

void sub_142dfde30(void *a1, uint16_t a2, struct s_142dfde30_2 *a3, struct s_145302dc0_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v3;
    uint8_t v2;
    struct s_142dfde30_32 *v4;
    struct s_14296eb60_0 *v5;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (a3 == NULL) {
        return;
    }
    v4 = (struct s_142dfde30_32 *)sub_1406e5ea0(a1, a2, a3, 0);
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142dfdec0)(v4->f0x10_32, a4, v1, 0); return;
    }
    v5 = (struct s_14296eb60_0 *)sub_14100fa50(a3->f0x9c_32);
    if (v5 != NULL) {
        sub_14296eb60(v5, a4, v1, v3, v2);
    }
    return;
}

void sub_142dfdec0(uint32_t a1, struct s_145302dc0_1 *a2, int32_t a3)
{
    struct s_142dfdec0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_142dfdec0_34 *v6;
    uint16_t v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)), 0)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v2 * v1->f0x8_32;
    if (a3 < 422603270) {
        if (a3 == -1908964664) {
            v6 = (struct s_142dfdec0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) + 1616))), 360);
            if (v6 == NULL) {
                return;
            }
            v6->f0x214_32 = 0;
        } else {
            if (__builtin_expect(!!(a3 != -667156651), 0)) {
                return;
            }
            v6 = (struct s_142dfdec0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) + 1616))), 360);
            if (v6 == NULL) {
                return;
            }
            v6->f0x214_32 = 6;
        }
    } else if (a3 == 422603270) {
        v6 = (struct s_142dfdec0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) + 1616))), 360);
        if (v6 == NULL) {
            return;
        }
        v6->f0x214_32 = 5;
    } else if (a3 == 1554506943) {
        v6 = (struct s_142dfdec0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) + 1616))), 360);
        if (v6 == NULL) {
            return;
        }
        v6->f0x214_32 = 3;
    } else {
        if (__builtin_expect(!!(a3 != 1677595789), 0)) {
            return;
        }
        v6 = (struct s_142dfdec0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) + 1616))), 360);
        if (v6 == NULL) {
            return;
        }
        v6->f0x214_32 = 1;
    }
    v6->f0x21c_8 = 1;
    sub_145302dc0(((char *)((void *)v6)) + 1016, a2);
    v7 = v6->f0x410_16;
    if (((uint8_t)v7 & 2) != 0) {
        v6->f0x410_16 = (uint32_t)v7 & 0xfffd;
    }
    return;
}

int8_t sub_142dfe0c0(struct s_142dfe0c0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_142dd7550_0 *v1;
    uint64_t v2, v5, v6, v7, v8, v9;
    uint16_t v3;
    void *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142dd7550_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        v2 = sub_142dd7530(v1, ((void *)(a2)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = a1->f0x68_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x60_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = sub_142dd7530(((struct s_14167f710_32 *)(*(uint64_u *)(((char *)(v4)) + v6) + 192)), ((void *)(a2)));
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a3 != 0) {
        v8 = sub_1408e7d50(a1->f0x184_32);
        if (v8 != 0) {
            v9 = sub_143027c40(v8, a2);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142dfe180(struct s_142dfe180_0 *a1)
{
    uint16_t v1;
    void *v2, *v9, *v12;
    uint64_t v3, v4, v13, v14, v15, v16;
    uint32_t v5, v7, v8, v11;
    struct s_142dfe180_35 *v6;
    struct s_142dfe180_36 *v10;
    uint32_t local_2c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_2c = 0x11f803de;
    v1 = a1->f0xf8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 16);
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
            v9 = (void *)v6->f0x0_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_145d10860(a1, ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)), &local_2c);
            }
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v10 = (struct s_142dfe180_36 *)a1->f0x438_64;
    if (v10 == NULL) {
        sub_141d6e4c0(a1, 1); return;
    }
    v11 = v10->f0x34_32;
    if (v11 == 0) {
        sub_141d6e4c0(a1, 1); return;
    }
    v12 = (void *)v10->f0x38_64;
    v13 = ((uint64_t)v11 << 7) + ((uint64_t)v11 << 8);
    v14 = 0;
    do {
        v15 = (uint64_t)v12 + v14 + 224;
        v16 = *(uint64_u *)v15;
        if (!((v16 >> 13) & 1)) {
            *(uint64_u *)v15 = v16 | 0x2000;
        }
        v14 = v14 + 384;
    } while (v13 != v14);
    sub_141d6e4c0(a1, 1); return;
}

void sub_142dfe2a0(struct s_142dfe2a0_0 *a1, struct s_141d45400_2 *a2, uint8_t a3)
{
    uint64_t v1, v5, v6, v16, v22, v38, v39, v42;
    struct s_142dfe2a0_33 *v2;
    uint32_t v3, v8, v10, v11, v13, v17, v19, v20, v24, v28, v30, v31, v35, v43, v44, v45;
    void *v4, *v12, *v21, *v32, *v33, *v36, *v40, *v41;
    uint8_t v7;
    struct s_142dfe2a0_36 *v9;
    struct s_141d45140_0 *v14;
    struct s_142dfe2a0_37 *v15;
    struct s_142dfe2a0_34 *v18;
    struct s_140447980_0 *v23;
    struct s_141d45140_0 *v25;
    struct s_142dfe2a0_35 *v26;
    struct s_142dfe2a0_38 *v27;
    struct s_142dfe2a0_39 *v29;
    struct s_142dfe2a0_40 *v34;
    struct s_142dfe2a0_41 *v37;
    uint32_t local_44;

    v1 = sub_14099e5d0(a1->f0x184_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142dfe2a0_33 *)sub_141111d50(((void *)(v1)));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    if (a3 == 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v4)) + v6);
            if (v8 == 0x1ffff) goto continue_b24;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) goto continue_b24;
            if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b24;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b24;
            v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
            if (sub_144fe0500(v13) == 0) goto continue_b24;
            v14 = (struct s_141d45140_0 *)sub_141169b70(v13);
            if (v14 == NULL) goto continue_b24;
            v15 = (struct s_142dfe2a0_37 *)sub_144ef6110(v13);
            if (v15 != NULL) {
                v7 = v7 | (sub_144f81f90(v15->f0x128_32) != 0);
            }
            sub_141d45140(v14, a2);
        continue_b24:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v16 = 0;
        v7 = 0;
        do {
            v17 = *(uint32_u *)(((char *)(v4)) + v16);
            if (v17 == 0x1ffff) goto continue_b13;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) goto continue_b13;
            if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b13;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto continue_b13;
            v22 = (uint64_t)v21 + v19 * v18->f0x8_32 + 156;
            v23 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)v22);
            if (v23 == NULL) goto continue_b13;
            if ((uint8_t)sub_140447980(v23) == 0) goto continue_b13;
            v24 = *(uint32_u *)v22;
            v25 = (struct s_141d45140_0 *)sub_141169b70(v24);
            if (v25 == NULL) goto continue_b13;
            v26 = (struct s_142dfe2a0_35 *)sub_144ef6110(v24);
            if (v26 != NULL) {
                v7 = v7 | (sub_144f81f90(v26->f0x128_32) != 0);
            }
            sub_141d45140(v25, a2);
        continue_b13:
            v16 = v16 + 8;
        } while (v5 != v16);
    }
    if ((v7 & 1) == 0) {
        return;
    }
    v27 = (struct s_142dfe2a0_38 *)sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 0);
    if (v27 != NULL) {
        v28 = v27->f0x10_32;
        if (__builtin_expect(!!(v28 != 0x1ffff), 0)) {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) == 0) {
                if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                    v32 = (void *)v29->f0x0_64;
                    if (v32 != NULL) {
                        v33 = ((char *)(v32)) + v30 * v29->f0x8_32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_44 = 0x11f803de;
                        sub_145d10860(a1, ((struct s_1400016d0_33 *)(v33)), &local_44);
                    }
                }
            }
        }
    }
    v34 = (struct s_142dfe2a0_40 *)a1->f0x438_64;
    if (v34 == NULL) {
        return;
    }
    v35 = v34->f0x34_32;
    if (v35 == 0) {
        return;
    }
    v36 = (void *)v34->f0x38_64;
    v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v38 = ((uint64_t)v35 << 7) + ((uint64_t)v35 << 8);
    v39 = 0;
    do {
        v40 = ((char *)(v36)) + v39;
        v41 = ((char *)(v40)) + 224;
        v42 = *(uint64_u *)v41;
        if ((v42 >> 13) & 1) goto continue_142dfe565;
        v43 = *(uint32_u *)(((char *)(v40)) + 256);
        if (v43 == 0x1ffff) goto continue_142dfe565;
        v44 = v43 & 0x1ffff;
        v45 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v44 << 2));
        if ((~v45 & v37->f0x30_32) == 0 && (v45 & 0x7fe0000) == (v43 & 0xfffe0000) && v44 * v37->f0x8_32 + v37->f0x0_64 == (uint64_t)a2) {
            *(uint64_u *)v41 = v42 | 0x2000;
        }
    continue_142dfe565:
        v39 = v39 + 384;
    } while (v38 != v39);
    return;
}

void sub_142dfe5d0(struct s_142dfe5d0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    uint32_t local_1c;

    sub_142ddbc90(a1, a2);
    if (a2 != NULL) {
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_1c);
        if (local_1c != 0) {
            sub_142ddbf40(a1, a2); return;
        }
    }
    return;
}

__regs_t sub_142dfe620(struct s_142dfe620_0 *a1, struct s_142dfe620_1 *a2)
{
    uint128_t xmm0;
    struct s_143028360_0 *v1;

    if (a2->f0x4_8 == 1) {
        a1->f0x216_8 = a1->f0x216_8 | 2;
    }
    if (a2->f0x5_8 == 1) {
        a1->f0x216_8 = a1->f0x216_8 | 0x10;
    }
    if (a2->f0x6_8 == 1) {
        a1->f0x216_8 = a1->f0x216_8 & 0xfb;
    }
    if (a2->f0x7_8 == 1) {
        a1->f0x216_8 = a1->f0x216_8 | 4;
    }
    if (a2->f0x8_8 == 1) {
        a1->f0x214_8 = a1->f0x214_8 | 1;
    }
    if (a2->f0x9_8 == 1) {
        a1->f0x214_8 = a1->f0x214_8 & 0xfe;
    }
    if (a2->f0x18_8 == 1) {
        a1->f0x215_8 = a1->f0x215_8 | 4;
    }
    if (a2->f0x1a_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 | 2;
    }
    if (a2->f0x19_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 & 0xfd;
    }
    if (a2->f0x1c_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 | 4;
    }
    if (a2->f0x1b_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 & 0xfb;
    }
    if (a2->f0x1e_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 | 8;
    }
    if (a2->f0x1d_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 & 0xf7;
    }
    if (a2->f0x25_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 | 0x10;
    }
    if (a2->f0x24_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 & 0xef;
    }
    if (a2->f0x1f_8 == 1) {
        a1->f0x222_8 = a1->f0x222_8 & 0xf7;
    }
    if (a2->f0x20_8 == 1) {
        a1->f0x222_8 = a1->f0x222_8 | 8;
    }
    if (a2->f0x22_8 == 1) {
        a1->f0x222_8 = a1->f0x222_8 & 0xfb;
    }
    if (a2->f0x21_8 == 1) {
        a1->f0x222_8 = a1->f0x222_8 | 4;
    }
    if (a2->f0x23_8 == 1) {
        a1->f0x222_8 = a1->f0x222_8 | 2;
    }
    if (a2->f0x28_8 == 1) {
        a1->f0x221_8 = a1->f0x221_8 & 0xfb;
    }
    if (a2->f0x29_8 == 1) {
        a1->f0x221_8 = a1->f0x221_8 | 4;
    }
    if (a2->f0x2c_8 == 1) {
        a1->f0x221_8 = a1->f0x221_8 & 0xef;
    }
    if (a2->f0x2d_8 == 1) {
        a1->f0x221_8 = a1->f0x221_8 | 0x10;
    }
    if (a2->f0x27_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 | 0x20;
    }
    if (a2->f0x26_8 == 1) {
        a1->f0x217_8 = a1->f0x217_8 & 0xdf;
    }
    if (a2->f0x2e_8 == 1) {
        a1->f0x218_8 = a1->f0x218_8 & 0xf7;
    }
    if (a2->f0x2f_8 == 1) {
        a1->f0x218_8 = a1->f0x218_8 | 8;
    }
    v1 = (struct s_143028360_0 *)sub_14099e5d0(a1->f0x184_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_143028360(v1, ((struct s_143028360_1 *)(a2))));
}

void sub_142dfe7c0(struct s_142dfe7c0_0 *a1, struct s_142dfe7c0_1 *a2)
{
    uint64_t v1, v10, v11, v23, v24, v27, v28;
    uint8_t v2;
    struct s_1414a6cf0_3 *v3;
    uint128_t v4, v7, v18, v19, v20;
    struct s_142dfe7c0_33 *v5;
    uint32_t v6, v12, v14, v15, v25;
    void *v8, *v16, *v17, *v21, *v26;
    float v9;
    struct s_142dfe7c0_34 *v13;
    struct s_142dfe7c0_35 *v22;
    struct s_1450cb0e0_0 *v29;
    uint8_t local_248[32];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint64_t local_1f8;
    uint8_t local_f8[52];
    uint8_t local_b0[56];

    ((struct class_14628eb50 *)((struct class_14628eb50 *)&local_1f8))->ctor_2(a2, 0);
    *(uint32_u *)&local_f8[48] = 0x44fa5315;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_1f8)), ((struct s_140057960_0 *)(local_b0)));
    v1 = sub_14099e5d0(a1->f0x184_32);
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(&local_1f8,   &v4);
        local_208 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_208, &local_228);
        *(uint64_u *)&local_248[24] = v1;
        v5 = (struct s_142dfe7c0_33 *)sub_141111d50(((void *)(v1)));
        v6 = v5->f0x4_32;
        if (v6 == 0) {
            v2 = 0;
        } else {
            v7 = local_228;
            v8 = (void *)v5->f0x8_64;
            v9 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
            v10 = (uint64_t)v6 << 3;
            v11 = 0;
            v2 = 0;
            do {
                v12 = *(uint32_u *)(((char *)(v8)) + v11);
                if (v12 == 0x1ffff) goto continue_b11;
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) goto continue_b11;
                if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b11;
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) goto continue_b11;
                v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                local_218 = *(uint128_t *)(((char *)(v17)) + 112);
                sub_144dc3790(&local_218, local_248);
                v18 = v_fsub32x4(*(uint128_t *)local_248, v7);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v9) goto continue_b11;
                v21 = ((char *)(v17)) + 156;
                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v21) == 0) goto continue_b11;
                v22 = (struct s_142dfe7c0_35 *)sub_140871a00();
                if (v22 != NULL) {
                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v22))->ctor(a2, 74, 0, 0, 0xffffffff);
                    v22->f0xc4_32 = 0x44fa5315;
                    sub_140871790(*(uint32_u *)v21, v22);
                    v2 = 1;
                }
            continue_b11:
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        *(uint32_u *)&local_248[8] = 0;
        *(uint64_u *)local_248 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)&local_248[24];
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_248[8] = 0;
            *(uint64_u *)local_248 = 0;
        }
        v3 = (struct s_1414a6cf0_3 *)sub_143027840(v23, &local_228, 100.0f, 0, ((uint64_t)(local_248)), 0, 0);
    }
    sub_1419ceba0(a1, a2, 2, 0);
    sub_1419ceba0(a1, a2, 31, 0);
    if ((v2 & 1) != 0) {
        sub_1419ceba0(a1, a2, 4, 0);
    }
    v24 = sub_144f3aef0(a2->f0x9c_32);
    if (v24 != 0) {
        v25 = *(uint32_u *)&g_14abbef40;
        v26 = (void *)(v24 + 1232);
        v27 = sub_14068e100(v26, 78);
        v28 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v27, 78);
        if ((uint32_t)sub_144dc06c0((uint32_t)v28) >= 0x3a99) {
            sub_141a5ce40(((struct s_141a5ce40_0 *)(v26)), 99);
        }
        sub_1414a6cf0(v26, 99, v25, v3, 0xffffffff);
        sub_1414a6cf0(v26, 78, v25, v3, 0xffffffff);
        sub_1414a6cf0(v26, 80, v25, v3, 0xffffffff);
    }
    local_1f8 = (uint64_t)&g_1467149b0;
    v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
    if (v29 != NULL) {
        sub_1450cb0e0(v29, local_f8);
    }
    *(uint64_u *)local_f8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_1f8))->dtor();
    return;
}

void sub_142dfeba0(struct s_142dfeba0_0 *a1, float a2, float a3)
{
    struct s_142dfeba0_32 *v1, *v2, *v3;

    if (a2 != 0.0f) {
        v1 = (struct s_142dfeba0_32 *)a1->f0x228_64;
        if (v1 != NULL) {
            v1->f0x0_f32 = a2;
        } else {
            v2 = (struct s_142dfeba0_32 *)sub_144f97130(40);
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                a1->f0x228_64 = 0;
            } else {
                sub_141c832b0(((struct s_140001830_35 *)(v2)));
                a1->f0x228_64 = (uint64_t)v2;
                v2->f0x0_f32 = a2;
            }
        }
    }
    if (a3 == 0.0f) {
        return;
    }
    v3 = (struct s_142dfeba0_32 *)a1->f0x228_64;
    if (v3 == NULL) {
        v3 = (struct s_142dfeba0_32 *)sub_144f97130(40);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            a1->f0x228_64 = 0;
            return;
        }
        sub_141c832b0(((struct s_140001830_35 *)(v3)));
        a1->f0x228_64 = (uint64_t)v3;
    }
    v3->f0x4_f32 = a3;
    return;
}

void sub_142dfec80(struct s_142dfec80_0 *a1, void *a2)
{
    struct s_1414a6cf0_3 *v1;
    uint64_t v2;

    v1 = (struct s_1414a6cf0_3 *)VCALL(a2, 71)(a2);
    if (v1 != NULL) {
        v2 = sub_144f3aef0(a1->f0x9c_32);
        if (v2 != 0) {
            sub_1414a6cf0(((void *)(v2 + 1232)), 74, *(uint32_u *)&g_14abbef40, v1, 0xffffffff);
        }
    }
    return;
}

int32_t sub_142dfece0(struct s_142dfece0_0 *a1)
{
    void *rdi;
    uint16_t v1, v2, v4, v6, v7, v8;
    struct s_142dfece0_32 *v3;
    uint64_t v5, v11;
    struct s_142dfece0_33 *v9;
    uint32_t v10;
    void *v12;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        rdi = NULL;
        v2 = v1;
        do {
            v3 = ((struct s_140834180_0 *)(*(ptr_u *)(a1->f0x50_64 + ((uint64_t)rdi << 3))));
            if (v3 == NULL || v3->f0xf0_32 == 3) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   != 0) {
                return 0;
            }
            v2 = a1->f0x58_16;
        continue_b6:
            rdi = ((char *)(rdi)) + 1;
        } while ((uint64_t)rdi < v2);
    }
    v4 = a1->f0x48_16;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            rdi = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
            if (rdi == NULL) goto continue_b13;
            if ((uint32_t)sub_142df0690(((struct s_140001550_33 *)(((char *)(rdi)) + 224))) == 0) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 10))(rdi)   != 0) {
                return 0;
            }
            v6 = a1->f0x48_16;
        continue_b13:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v7 = a1->f0x68_16;
    if (v7 != 0) {
        rdi = NULL;
        v8 = v7;
        do {
            v9 = ((struct s_142dfece0_33 *)(*(ptr_u *)(a1->f0x60_64 + ((uint64_t)rdi << 3))));
            if (v9 == NULL || v9->f0xdc_32 == 2) goto continue_b20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 10))(v9)   != 0) {
                return 0;
            }
            v8 = a1->f0x68_16;
        continue_b20:
            rdi = ((char *)(rdi)) + 1;
        } while ((uint64_t)rdi < v8);
    }
    v10 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xe8_16 == 0) {
        return v10;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)(a1->f0xe0_64 + (v11 << 3));
        if (v12 == NULL) goto continue_b26;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 34))(v12)   != 2) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 10))(v12)   != 0) {
                return 0;
            }
        }
    continue_b26:
        v11 = v11 + 1;
    } while (v11 < a1->f0xe8_16);
    return v10;
}

uint64_t sub_142dfee10(struct s_142dfee10_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint16_t v1, v10;
    bool v2;
    float v3;
    uint64_t v4, v9;
    void *v5;
    uint128_t v6, v7, v8;
    uint128_t local_68;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = f32_unordered(a4, -1.0f);
    if (f32_lessgreater(a4, -1.0f) || v2) {
        v3 = a4 * a4;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x10_64 + (v4 << 3));
            if (v5 == NULL) goto continue_b13;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == a2) {
                VCALL(v5, 15)(v5, &local_68);
                v6 = v_fsub32x4(*(uint128_t *)a3, local_68);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    return (uint64_t)v5;
                }
            }
        continue_b13:
            v4 = v4 + 1;
            if (v4 >= a1->f0x18_16) {
                return 0;
            }
        }
    }
    v9 = 0;
    v10 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + (v9 << 3));
        if (v5 == NULL) goto continue_b7;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == a2) {
            return (uint64_t)v5;
        }
        v10 = a1->f0x18_16;
    continue_b7:
        v9 = v9 + 1;
    } while (v9 < v10);
    return 0;
}

void *sub_142dfef00(struct s_142dfef00_0 *a1, uint32_t a2, void *a3, struct s_142dfef00_3 *a4)
{
    uint64_t v1, v2, v5, v6, v7;
    float v3, v11;
    void *v4;
    uint128_t v8, v9, v10;
    uint128_t local_78;

    if (a1->f0x18_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 3.4028235e38f;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b10;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != a2) goto continue_b10;
            v5 = a4->f0x8_64;
            if (v5 != 0) {
                v6 = a4->f0x0_64;
                if (v6 == 0) {
                    v7 = ((fn_t)v5)(v4);
                } else {
                    v7 = ((fn_t)v5)(v6, v4);
                }
                if ((uint8_t)v7 == 0) goto continue_b10;
            }
            VCALL(v4, 15)(v4, &local_78);
            v8 = v_fsub32x4(*(uint128_t *)a3, local_78);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v1 = v3 > v11 ? (uint64_t)v4 : v1;
            v3 = f32_min_x86(v11, v3);
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < a1->f0x18_16);
    }
    return (void *)v1;
}

int32_t sub_142dfeff0(void *a1, uint16_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v2, v3, v4, v14, v18;
    uint64_t v5, v8, v13, v27, v28, v29;
    void *v6, *v19, *v26;
    uint32_t v7;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v20, v21, v22, v23, v24, v25;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    local_f8 = a4;
    if (a2 == 0) {
        local_fc = 0;
    } else {
        v1 = as_f32(a7);
        v2 = as_f32(a5);
        local_fc = 0;
        local_f0 = (uint32_t)a2 << 3;
        v3 = v1 * v1;
        v4 = v2 * v2;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(a1)) + v5);
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6);
            if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) goto continue_b26;
            v8 = *(uint64_u *)(*(uint64_u *)v6 + 120);
            if (a8 == 0) {
                ((fn_t)v8)(v6, &local_d8);
                v9 = v_fsub32x4(local_d8, *(uint128_u *)local_f8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a6)) & 7) == 0), 0)) {
                    v13 = (uint64_t)local_e8;
                    v14 = as_f32((uint32_t)v12);
                    goto L_b14;
                }
                VCALL(v6, 15)(v6, &local_d8);
                v15 = v_fsub32x4(local_d8, *(uint128_u *)a6);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v14 = as_f32((uint32_t)v12);
                v13 = (uint64_t)local_e8;
            } else {
                v19 = (void *)a6;
                ((fn_t)v8)(v6, &local_c8);
                v20 = v_fsub32x4(local_c8, *(uint128_u *)local_f8);
                v21 = v_fmul32x4(v20, v20);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v19)) & 7) == 0) {
                    v13 = (uint64_t)local_e8;
                    v14 = as_f32((uint32_t)v22);
                    goto L_b14;
                }
                VCALL(v6, 15)(v6, &local_c8);
                v23 = v_fsub32x4(local_c8, *(uint128_u *)v19);
                v24 = v_fmul32x4(v23, v23);
                v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                v14 = as_f32((uint32_t)v22);
                v13 = (uint64_t)local_e8;
            }
            if ((v1 == -1.0f || v3 > v18) && v14 > v18) goto continue_b26;
        L_b14:
            if (a9 != 0) {
                VCALL(v6, 15)(v6, v13);
                v26 = *(ptr_u *)(a9 + 24);
                if (v26 == NULL) goto continue_b26;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 8))(v26, v13)   == 0) goto continue_b26;
            }
            v27 = *(uint64_u *)(a10 + 8);
            if (__builtin_expect(!!(v27 != 0), 0)) {
                v28 = *(uint64_u *)a10;
                if (v28 == 0) {
                    v29 = ((fn_t)v27)(v6);
                } else {
                    v29 = ((fn_t)v27)(v28, v6);
                }
                if ((uint8_t)v29 == 0) goto continue_b26;
            }
            if (__builtin_expect(!!(v2 == -1.0f || v4 > v14), 0)) {
                local_fc = local_fc + 1;
            }
        continue_b26:
            v5 = v5 + 8;
        } while (local_f0 != v5);
    }
    return local_fc;
}

int32_t sub_142dff2d0(uint64_t a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rbp;
    float v1, v5, v8, v26;
    uint8_t v2, v44, v45;
    uint16_t v3;
    bool v4;
    void *v6;
    uint64_t v7, v18, v27, v36;
    struct s_142dff2d0_36 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v29, v30, v31, v32,
        v33, v34, v35, v38, v39, v40, v41, v42, v43;
    struct s_142dff2d0_38 *v19;
    struct s_142dff2d0_35 *v28;
    struct s_142dff2d0_37 *v37;
    uint32_t v46;
    struct s_142dff2d0_41 *v47;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = as_f32(a5);
    v2 = a8;
    *(uint64_u *)&local_108[24] = a1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint16_u *)(*(uint64_u *)&local_108[24] + 72);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = f32_unordered(v1, -1.0f);
            v5 = a3 * a3;
            v6 = *(ptr_u *)(*(uint64_u *)&local_108[24] + 64);
            if (f32_lessgreater(v1, -1.0f) || v4) {
                v8 = v1 * v1;
                v7 = (uint32_t)v3 << 3;
                if (__builtin_expect(!!(a3 != -1.0f), 1)) {
                    rbp = 0;
                    do {
                        v9 = ((struct s_142dff2d0_35 *)(*(ptr_u *)(((char *)(v6)) + rbp)));
                        if (v9->f0xdd_8 != 1) goto continue_b20;
                        VCALL(v9, 15)(v9, local_108);
                        v10 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a2);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
                            VCALL(v9, 15)(v9, local_108);
                            v14 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a4);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            if (((uint8_t)(v_fcmp_olt32x4(v17, (uint128_t)as_u32(v8)) & v_fcmp_olt32x4(v17, v13)) & 1) != 0) goto continue_b20;
                        }
                        if (v5 > as_f32((uint32_t)v13)) {
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            return rbp;
                        }
                    continue_b20:
                        rbp = rbp + 8;
                    } while (v7 != rbp);
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v18 = 0;
                    do {
                        v19 = ((struct s_142dff2d0_35 *)(*(ptr_u *)(((char *)(v6)) + v18)));
                        if (v19->f0xdd_8 != 1) goto continue_b34;
                        VCALL(v19, 15)(v19, local_108);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
                            return rbp;
                        }
                        v20 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a2);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        VCALL(v19, 15)(v19, local_108);
                        v23 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a4);
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                        if (!(v8 > v26) || !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v26)) {
                            return rbp;
                        }
                    continue_b34:
                        v18 = v18 + 8;
                    } while (v7 != v18);
                }
            } else {
                v27 = (uint32_t)v3 << 3;
                if (a3 != -1.0f) {
                    rbp = 0;
                    do {
                        v28 = ((struct s_142dff2d0_35 *)(*(ptr_u *)(((char *)(v6)) + rbp)));
                        if (v28->f0xdd_8 != 1) goto continue_b11;
                        VCALL(v28, 15)(v28, local_108);
                        v29 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a2);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
                            VCALL(v28, 15)(v28, local_108);
                            v33 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a4);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v32) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) goto continue_b11;
                        }
                        if (v5 > as_f32((uint32_t)v32)) {
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            return rbp;
                        }
                    continue_b11:
                        rbp = rbp + 8;
                    } while (v27 != rbp);
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v36 = 0;
                    do {
                        v37 = ((struct s_142dff2d0_35 *)(*(ptr_u *)(((char *)(v6)) + v36)));
                        if (v37->f0xdd_8 != 1) goto continue_b26;
                        VCALL(v37, 15)(v37, local_108);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
                            return rbp;
                        }
                        v38 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a2);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        VCALL(v37, 15)(v37, local_108);
                        v41 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a4);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                            return rbp;
                        }
                    continue_b26:
                        v36 = v36 + 8;
                    } while (v27 != v36);
                }
            }
        }
    }
    v44 = a7;
    v45 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((v45 | v44 | (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0)) == 1) {
        v46 = (uint32_t)v45 << 7;
        *(uint32_u *)local_108 = v44 == 0 ? v46 : v46 + 512;
    }
    v47 = ((struct s_140073030_34 *)(*(ptr_u *)&local_108[24]));
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    local_e8 = *(uint128_t *)a2;
    local_d8 = *(uint128_t *)a4;
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_142dfeff0(((void *)(v47->f0x10_64)), v47->f0x18_16, local_108, ((uint64_t)(&local_e8)), a3, ((uint64_t)(&local_d8)), v1, 0, 0, ((uint64_t)(local_c8))) > 0);
    return rbp;
}

int8_t sub_142dff780(struct s_142dff780_0 *a1, uint32_t a2)
{
    struct s_142dff780_32 *v1;

    if (a1 != NULL) {
        if (a1->f0x1c_32 != 0) {
            return 1;
        }
    }
    v1 = (struct s_142dff780_32 *)sub_140698610(a2);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1c_32 != 0;
}

int32_t sub_142dff7b0(struct s_142dff7b0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142dff7b0_32 *v2;
    uint32_t v3, v11, v13, v14, v20, v22, v23;
    void *v4, *v8, *v9, *v15, *v18, *v24, *v31;
    struct s_142dff7b0_33 *v5;
    uint64_t v6, v7, v10, v12, v17, v26, v30, v32, v34;
    uint16_t v16, v29;
    struct s_142dff7b0_37 *v19;
    struct s_142dff7b0_38 *v21;
    struct s_14105e780_1 *v25;
    struct s_142dd7550_0 *v27;
    struct s_142dff7b0_39 *v28;
    struct s_142dff7b0_40 *v33;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_58 = (uint64_t)a2;
    v2 = (struct s_142dff7b0_32 *)a1->f0x438_64;
    if (v2 != NULL) {
        v3 = v2->f0x34_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x38_64;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 8);
            v7 = 0;
            do {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v7 + 336) + 12), 6) == 0) goto continue_b17;
                }
                if (a4 != 0) {
                    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v7 + 336) + 12), 5) == 0) goto continue_b17;
                }
                if (v1 != 0) {
                    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v7 + 336) + 12), 2) == 0) goto continue_b17;
                }
                v8 = ((char *)(v4)) + v7;
                v9 = ((char *)(v8)) + 224;
                v10 = *(uint64_u *)v9;
                if ((v10 >> 13) & 1) goto continue_b17;
                v11 = *(uint32_u *)(((char *)(v8)) + 256);
                if (v11 == 0x1ffff) {
                    v12 = 0;
                } else {
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v5->f0x30_32) != 0) {
                        v12 = 0;
                    } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v12 = 0;
                    } else {
                        v12 = v13 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
                if (v12 == (uint64_t)a2) {
                    *(uint64_u *)v9 = v10 | 0x2000;
                }
            continue_b17:
                v7 = v7 + 384;
            } while (v6 != v7);
        }
    }
    v15 = (void *)a1->f0xf0_64;
    v16 = a1->f0xf8_16;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = 0;
    } else {
        local_5b = v1;
        local_5a = a3;
        local_59 = a4;
        v18 = ((char *)(v15)) + ((uint64_t)v16 << 3);
        local_50 = (uint64_t)a1;
        local_48 = (uint64_t)v18;
        do {
            v19 = ((struct s_1406e5f20_0 *)(*(ptr_u *)v15));
            v20 = v19->f0x10_32;
            if (v20 == 0x1ffff) goto continue_b42;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) goto continue_b42;
            if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b42;
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) goto continue_b42;
            v25 = ((struct s_1400016d0_33 *)(((char *)(v24)) + v22 * v21->f0x8_32));
            if (a2 == NULL || v25 == a2) {
                if (a3 != 0) {
                    sub_142defca0(a1, v25, 28);
                }
                if (a4 != 0) {
                    sub_142defca0(a1, v25, 3);
                }
                if (v1 != 0) {
                    sub_142defca0(a1, v25, 19);
                }
            }
            v26 = sub_14105e780(a1, v25);
            v27 = (struct s_142dd7550_0 *)a1->f0x160_64;
            if (v27 != NULL) {
                v28 = (struct s_142dff7b0_39 *)sub_142dd7550(v27, v25);
                if (v28 != NULL) {
                    v28->f0xc5_8 = v26;
                }
            }
            v29 = a1->f0x68_16;
            if (v29 != 0) {
                v30 = (uint32_t)v29 << 3;
                v31 = (void *)a1->f0x60_64;
                v32 = 0;
                do {
                    v33 = (struct s_142dff7b0_40 *)sub_142dd7550(((struct s_14167f710_32 *)(*(uint64_u *)(((char *)(v31)) + v32) + 192)), v25);
                    if (v33 != NULL) {
                        v33->f0xc5_8 = v26;
                    }
                    v32 = v32 + 8;
                } while (v30 != v32);
            }
            if ((uint8_t)sub_1406e5f20(v19, 1, 0) == 0) {
                sub_142defca0(a1, v25, 5);
            }
        continue_b42:
            v15 = ((char *)(v15)) + 8;
        } while (v15 != v18);
        v15 = (void *)a1->f0xf0_64;
        v17 = a1->f0xf8_16;
    }
    v34 = sub_14023cb40(v15, v17);
    if ((uint8_t)v34 == 0) {
        return sub_142dd6c80(a1);
    }
    return v34;
}

int8_t sub_142dffac0(struct s_142dffac0_0 *a1, struct s_142dffac0_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint16_t v1, v8;
    void *v2, *v5, *v9, *v12;
    uint64_t v3, v4, v7, v10, v11, v14;
    struct s_1418fffb0_0 *v6;
    struct s_142dffac0_32 *v13;

    v1 = a1->f0x3f8_16;
    if (v1 == 0) {
        if (a3 != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
        rax = 0;
        return rax;
    }
    v2 = (void *)a1->f0x3f0_64;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    rax = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 57) != 1) goto continue_b7;
        v6 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(v5)) + 48)));
        if (v6 == NULL) {
            rax = (rax & 0xffffffffffffff00) | 1;
        } else {
            v7 = sub_1418fffb0(v6, a2->f0xa0_32);
            rax = (v7 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                return rax;
            }
        }
    continue_b7:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (((uint8_t)rax & 1) == 0) {
        if (a3 != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
        rax = 0;
        return rax;
    }
    v8 = a1->f0x48_16;
    if (v8 == 0) {
        rax = 0;
        return rax;
    }
    v9 = (void *)a1->f0x40_64;
    v10 = (uint32_t)v8 << 3;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(((char *)(v9)) + v11);
        v13 = (struct s_142dffac0_32 *)VCALL(v12, 71)(v12);
        if (v13 == NULL) goto continue_b13;
        v14 = sub_141147dc0(v13->f0xa0_32, v13->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32);
        if ((uint8_t)v14 != 0) {
            rax = (v14 & 0xffffffffffffff00) | 1;
            return rax;
        }
    continue_b13:
        v11 = v11 + 8;
    } while (v10 != v11);
    rax = 0;
    return rax;
}

void sub_142dffba0(struct s_142dffba0_0 *a1, struct s_1419ceba0_1 *a2)
{
    struct s_142dffba0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142dffba0_32 *)sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_32;
    v1->f0x20_32 = v2 & 0xfffffffe;
    if (((uint8_t)v2 & 1) == 0) {
        ((void (*)(FD_ANYARGS))sub_142defca0)(a1, a2, 16, 0); return;
    }
    sub_1419ceba0(a1, a2, 10, 0);
    sub_142defca0(a1, a2, 16);
    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 0) < 1) {
        sub_142dd6c80(a1);
        sub_1418d57b0(a1); return;
    }
    return;
}

uint64_t class_1463405c0::vf3(struct s_142dffc50_1 *a2)
{
    return ((uint64_t)(sub_142dffc60(((struct s_142dffc60_0 *)(a2->f0x8_64)), this->f0x8_32)));
}

void *sub_142dffc60(struct s_142dffc60_0 *a1, uint64_t a2)
{
    struct s_142dffc60_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    if ((uint32_t)a2 == 0) {
        v1 = (struct s_142dffc60_32 *)a1->f0x20_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x60_64;
        }
        sub_142dffcc0(&local_14, v2);
        a2 = local_14;
    } else {
        local_14 = a2;
    }
    return (void *)sub_142dffd60(((struct s_1400016d0_33 *)(a1)), ((struct s_1400535c0_34 *)(sub_142df62d0((uint32_t)a2))), &local_14);
}

void sub_142dffcc0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v9;
    uint8_t v7;
    void *v8;
    struct s_142dffcc0_32 *v10;

    v1 = *(uint32_u *)&g_14ab76a88;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) != 0), 0)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_14ab76a90;
    v5 = v3 & (uint32_t)a2;
    v6 = *(uint64_u *)(v4 + (v5 << 4));
    v7 = v6 != 0;
    if (((v6 == a2) | (v6 == 0)) == 0) {
        v8 = (void *)(v4 + 16);
        do {
            v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
            v9 = *(uint64_u *)(v4 + (v5 << 4));
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v7 == 0) {
        v2 = 0;
    } else {
        v10 = ((struct s_1400df830_33 *)(*(ptr_u *)(v4 + (v5 << 4) + 8)));
        if (v10 == NULL) {
            v2 = 0;
        } else {
            v2 = v10->f0x40_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_142dffd60(struct s_142dffd60_0 *a1, struct s_142dffd60_1 *a2, void *a3)
{
    struct s_141680360_0 *v1;
    struct s_142dffd60_36 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v31, v32, v33, v34,
        v37, v40, v41, v42, v43, v46, v53, v56, v57, v59, v61;
    bool v7, v17, v26, v35, v44;
    uint32_t v8, v18, v27, v36, v45, v49, v50, v51, v52, v54;
    void *v10, *v20, *v29, *v38, *v47, *v55, *v58;
    struct class_14637d140 *v11;
    struct s_142dffd60_35 *v12;
    struct s_142dffd60_34 *v21;
    struct s_142dffd60_33 *v30;
    struct s_142dffd60_32 *v39;
    struct s_142dffd60_37 *v48;
    struct class_1462b03e0 *v60;
    uint8_t local_f0[192];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_141680360_0 *)sub_1401b01d0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x10011, 1, 1, 1, 1, 5);
        v1 = (struct s_141680360_0 *)sub_1401b01d0(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 1)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 12)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 3)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 14)   == 0) {
                        return 0;
                    }
                    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                    v3 = v2->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v3 == 0xfffffe) {
                            __trap("bp");
                        }
                        v4 = (uint64_t)(uint32_t)v3 << 2;
                        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
                        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                        v7 = v3 == v6;
                        if (v3 != v6) {
                            v3 = v7 ? v3 : v6;
                        } else {
                            break;
                        }
                    }
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) {
                        __trap("bp");
                    }
                    v11 = ((struct class_14637d140 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    ((struct class_14637d3a0 *)((struct class_14637d3a0 *)v11))->ctor(a1, ((struct s_142de9030_1 *)(a2)), a3);
                } else {
                    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                    v13 = v12->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v13 == 0xfffffe) {
                            __trap("bp");
                        }
                        v14 = (uint64_t)(uint32_t)v13 << 2;
                        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                        v17 = v13 == v16;
                        if (v13 != v16) {
                            v13 = v17 ? v13 : v16;
                        } else {
                            break;
                        }
                    }
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    v11 = ((struct class_14637d140 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v11);
                    }
                    ((struct class_14637de80 *)((struct class_14637de80 *)v11))->ctor(a1, ((struct s_1400f3720_67 *)(a2)), a3);
                }
            } else {
                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                v22 = v21->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v22 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v23 = (uint64_t)(uint32_t)v22 << 2;
                    v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0xffffff) | (v22 & 0xffffffff00000000);
                    v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                    v26 = v22 == v25;
                    if (v22 != v25) {
                        v22 = v26 ? v22 : v25;
                    } else {
                        break;
                    }
                }
                v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                v28 = v21->f0x28_64 + v23;
                *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                v29 = (void *)v21->f0x0_64;
                if (v29 == NULL) {
                    __trap("bp");
                }
                v11 = ((struct class_14637d140 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                if (v21->f0x18_64 != 0) {
                    sub_14004c030(v21, v11);
                }
                ((struct class_14637e0e0 *)((struct class_14637e0e0 *)v11))->ctor_2(a1, ((struct s_140866cd0_0 *)(a2)), a3);
            }
        } else {
            v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
            v31 = v30->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v31 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v32 = (uint64_t)(uint32_t)v31 << 2;
                v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0xffffff) | (v31 & 0xffffffff00000000);
                v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
                v35 = v31 == v34;
                if (v31 != v34) {
                    v31 = v35 ? v31 : v34;
                } else {
                    break;
                }
            }
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) {
                __trap("bp");
            }
            v11 = ((struct class_14637d140 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v11);
            }
            ((struct class_14637d9c0 *)((struct class_14637d9c0 *)v11))->ctor(a1, a3);
        }
    } else {
        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
        v40 = v39->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v40 == 0xfffffe), 1)) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v40 << 2;
            v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0xffffff) | (v40 & 0xffffffff00000000);
            v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
            v44 = v40 == v43;
            if (v40 != v43) {
                v40 = v44 ? v40 : v43;
            } else {
                break;
            }
        }
        v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
        v46 = v39->f0x28_64 + v41;
        *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
        v47 = (void *)v39->f0x0_64;
        if (v47 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_14637d140 *)(((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40));
        if (v39->f0x18_64 != 0) {
            sub_14004c030(v39, v11);
        }
        ((struct class_14637c770 *)((struct class_14637c770 *)v11))->ctor_2(a1, a3);
    }
    ((struct class_14637d140 *)(v11))->sub_140e06e90(((uint64_t)(a2)));
    sub_141680360(v1, ((struct class_146628a10 *)(v11)));
    ((struct class_14637d140 *)(v11))->sub_142de8e80();
    v11->vt->vf40(v11, a1);
    if (((uint8_t (*)(FD_ANYARGS))v11->vt->vf53)(v11)   != 0 && a1->f0x30_8 == 4) {
        if ((uint8_t)sub_141a91050(a1) == 0) {
            v11->vt->vf41(v11, a1);
        } else {
            v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
            v49 = (uint32_t)(((uint64_t)a1 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
            v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000;
            v51 = *(uint32_u *)&g_14ab769bc;
            if (__builtin_expect(!!(v51 == *(uint32_u *)&g_14ab769b8), 0)) {
                v52 = (v51 > 1 ? v51 >> 1 : 1) + v51;
                v53 = sub_144d9c140(4, (uint64_t)v52 << 2);
                v54 = *(uint32_u *)&g_14ab769bc;
                v55 = *(ptr_u *)&g_14ab769c0;
                if (__builtin_expect(!!(v54 != 0), 0)) {
                    v56 = (uint64_t)v54 << 2;
                    v57 = 0;
                    do {
                        v58 = (void *)(v53 + v57);
                        if (v58 != NULL) {
                            *(uint32_u *)v58 = *(uint32_u *)(((char *)(v55)) + v57);
                        }
                        v57 = v57 + 4;
                    } while (v56 != v57);
                    v55 = *(ptr_u *)&g_14ab769c0;
                }
                if (__builtin_expect(!!(v55 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v55)));
                }
                *(uint64_u *)&g_14ab769c0 = v53;
                *(uint32_u *)&g_14ab769b8 = v52;
                v59 = *(uint32_u *)&g_14ab769bc;
            } else {
                v59 = v51;
                v53 = *(uint64_u *)&g_14ab769c0;
            }
            *(uint32_u *)&g_14ab769bc = v59 + 1;
            if (v53 != 0) {
                *(uint32_u *)(v53 + ((uint64_t)(uint32_t)v59 << 2)) = v50 | v49;
            }
        }
    }
    v60 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v61 = v11->vt->vf1(v11);
    ((struct class_1462433c0 *)((struct class_1462433c0 *)local_f0))->ctor(a1, (uint32_t)v61);
    v60->vt->vf1(v60, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    return (uint64_t)v11;
}

struct class_14637d9c0 *class_14637d9c0::ctor(struct s_1400016d0_33 *a2, void *a3)
{
    struct class_14637d9c0 *self = this;
    ((struct class_14637d140 *)((struct class_14637d140 *)self))->ctor();
    ((struct class_14637ff80 *)((struct class_14637ff80 *)&self->f0x70_64))->ctor();
    self->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0x70_64 = (uint64_t)&g_146383230;
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14637d9c0_vtbl *)((void *)&g_14637d9c0));
    self->f0xe0_32 = 1;
    sub_142ddd2d0(((struct class_14637ffa0 *)(((char *)((void *)self)) + 112)), a2, a3);
    self->vt->vf75(self);
    return self;
}

struct class_14637e0e0 *class_14637e0e0::ctor_2(struct s_1400016d0_33 *a2, struct s_140866cd0_0 *a3, void *a4)
{
    void *v1;

    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 112;
    ((struct class_14637ffa0 *)((struct class_14637ffa0 *)v1))->ctor();
    this->vt = ((struct class_14637e0e0_vtbl *)((void *)&g_14637e0e0));
    this->f0xe0_64 = 8;
    this->f0x228_64 = 0xfffcffff00000000;
    this->f0x230_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0xffff0000;
    this->f0x24c_8 = this->f0x24c_8 & 0xf0;
    sub_142ddd2d0(((struct class_14637ffa0 *)(v1)), a2, a4);
    this->f0xdd_8 = 0;
    sub_141a2a680(((struct s_1402f5120_33 *)(this)), 1000, a3->f0xd8_16);
    return this;
}

struct class_14637de80 *class_14637de80::ctor(struct s_1400016d0_33 *a2, struct s_1400f3720_67 *a3, void *a4)
{
    void *v1;

    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 112;
    ((struct class_14637ffc0 *)((struct class_14637ffc0 *)v1))->ctor();
    this->vt = ((struct class_14637de80_vtbl *)((void *)&g_14637de80));
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0;
    this->f0x104_32 = 0xfffcffff;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x118_64 = 0;
    }
    this->f0x120_8 = a3->f0xa0_8;
    this->f0x121_16 = 0x6464;
    this->f0x123_8 = (this->f0x123_8 & 0xf0) | 2;
    sub_142ddd2d0(((struct class_14637ffa0 *)(v1)), a2, a4);
    return this;
}

uint64_t sub_142e004d0(struct s_142e004d0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v4 = v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 32));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2) & v4) & 7) == 0) {
            return VCALL(v1, 8)(v1, v4, v3);
        }
    }
    return 0;
}

int8_t sub_142e00510(void)
{
    sub_145bdc3e0(2);
    return 1;
}

void sub_142e00530(uint32_t a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14;
    struct s_14591efb0_0 *v16;
    struct s_14591efb0_0 *v17;
    struct s_14591efb0_0 *v18;
    struct s_14591efb0_0 *v19;
    uint32_t local_4c;
    uint64_t local_48;

    sub_142e007a0();
    sub_142dd4990(1, 0, 0);
    sub_141012f20();
    if (a1 != 8 && a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab76d00;
    v2 = *(uint32_u *)&g_14ab76cf8;
    if (v2 != 0) {
        local_4c = a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 << 3;
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(((char *)(v10)) + v14);
                        if (v15 != NULL) {
                            VCALL(v15, 0)(v15, 1);
                        }
                        v14 = v14 + 8;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14ab76d00;
    }
    *(uint32_u *)&g_14ab76cfc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab76d00 = 0;
    *(uint32_u *)&g_14ab76cf8 = 0;
    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab677a8)), ((struct s_140268ef0_32 *)(&g_147c349e0)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab677e8)), ((struct s_140268ef0_32 *)(&g_147c34a08)));
    sub_142bfff90(((struct s_140001830_35 *)(&g_147c34a80)), ((struct s_142bfff90_1 *)(&g_147c34a30)));
    sub_142bfff90(((struct s_140001830_35 *)(&g_147f00e00)), ((struct s_142bfff90_1 *)(&g_147c34a58)));
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c8));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_14591efb0(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    *(uint64_u *)&g_147c342c8 = 0;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_14591efb0(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34ad8));
    *(uint64_u *)&g_147c342c0 = 0;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_14591efb0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34278));
    *(uint64_u *)&g_147c34ad8 = 0;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_14591efb0(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    *(uint64_u *)&g_147c34278 = 0;
    sub_1415448e0(&g_14ab76d20); return;
}

void sub_142e007a0(void)
{
    uint32_t v1, v8;
    void *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v5, v10;
    struct s_1450cb0e0_0 *v11;

    v1 = *(uint32_u *)&g_14ab769cc;
    if (v1 == 0) {
        *(uint32_u *)&g_14ab769cc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab769d0;
    v3 = (uint64_t)v1 << 5;
    v4 = ((char *)(v2)) + 8;
    v5 = 0;
    do {
        v6 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            v7 = ((char *)(v2)) + v5;
            VCALL(v6, 33)(v6, *(uint64_u *)v7, *(uint32_u *)(((char *)(v7)) + 24));
        }
        v5 = v5 + 32;
    } while (v3 != v5);
    v8 = *(uint32_u *)&g_14ab769cc;
    if (v8 == 0) {
        *(uint32_u *)&g_14ab769cc = 0;
        return;
    }
    v9 = *(ptr_u *)&g_14ab769d0;
    v10 = (uint64_t)v8 << 5;
    do {
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, v9);
        }
        *(uint64_u *)v9 = 0;
        v9 = ((char *)(v9)) + 32;
        v10 = v10 - 32;
    } while (v10 != 0);
    *(uint32_u *)&g_14ab769cc = 0;
    return;
}

int8_t sub_142e00840(uint64_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142e00840_32 *v4;
    struct s_142e00840_33 *v5;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1405e4a60_38 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        v5 = (struct s_142e00840_33 *)sub_1406e5ea0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, ((void *)(a1)), 0);
        if (v5 != NULL && (v5->f0x18_32 & *(uint32_u *)a2) != 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}

void sub_142e008b0(struct s_142e008b0_0 *a1)
{
    struct s_142e008b0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v8, v9;
    struct s_142e008b0_35 *v5;
    uint8_t v7;
    struct s_142e008b0_33 *v10;
    struct s_142e008b0_34 *v11;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142e008b0_32 *)a1->f0x438_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14ab76970;
        if (v2 == 0) {
            return;
        }
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v4)));
            if (a1->f0x184_32 == v5->f0x184_32) goto continue_b14;
            sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_44);
            sub_140ae4080(v5->f0x294_32, v5->f0x2b8_32, &local_48);
            if (__builtin_expect(!!(local_44 == local_48), 0)) {
                sub_145b533c0(v5, a1);
            }
        continue_b14:
            v4 = v4 + 8;
        } while (v3 != v4);
    } else {
        v6 = *(uint32_u *)&g_14ab76970;
        if (v6 == 0) {
            return;
        }
        v7 = v1->f0xf50_8;
        v8 = (int64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v9)));
            if (a1->f0x184_32 == v10->f0x184_32) goto continue_b5;
            sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_44);
            sub_140ae4080(v10->f0x294_32, v10->f0x2b8_32, &local_48);
            if (local_44 != local_48) goto continue_b5;
            v11 = (struct s_142e008b0_34 *)sub_141aad000(v10);
            if (v11 != NULL) {
                v11->f0xf50_8 = v7;
                sub_141c14470(v11, 0, 0, 0, 0);
            }
            sub_145b533c0(v10, a1);
        continue_b5:
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}

void sub_142e00a30(struct s_142e00a30_0 *a1)
{
    uint64_t v1, v5, v6, v11, v16, v20, v23, v24, v28, v32, v34, v38, v41, v45, v46, v48, v50, v53;
    uint32_t v2, v10, v13, v14, v18, v19, v21, v27, v30, v31, v33, v36, v37, v39, v40, v43, v44, v47,
        v51, v52;
    bool v3;
    int32_t v4;
    struct s_142e00a30_32 *v7;
    struct s_1412665e0_0 *v8;
    struct s_1412665e0_0 *v9;
    struct s_142e00a30_35 *v12;
    void *v15, *v22;
    struct s_143015e70_0 *v17;
    struct s_142e00a30_36 *v25;
    struct s_1401331f0_1 *v26;
    struct s_142e00a30_37 *v29;
    struct s_142e00a30_38 *v35;
    struct s_142e00a30_40 *v42;
    struct s_142e00a30_41 *v49;
    uint64_t local_340;
    uint8_t local_338[16];
    uint8_t local_328[344];
    uint32_t local_1b8;

    v1 = VCALL(a1, 94)(a1);
    if (v1 == 0) {
        return;
    }
    local_340 = v1;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 55))(a1, 0)   - 1;
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_328))->ctor();
    v3 = v2 < 106;
    if (!v3) {
        sub_140886360(((struct class_1463b7370 *)(local_328)), a1, 0, 0);
    }
    v4 = *(uint32_u *)&g_14ab76970;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v6)));
            if (__builtin_expect(!!(!(v2 > 105)), 1)) {
                VCALL(a1, 72)(a1, local_338);
            } else {
                ((struct class_1463b7370 *)((struct class_1463b7370 *)local_328))->vf4(local_338);
            }
            if (v7 == NULL) goto continue_b22;
            if ((uint8_t)sub_140fb21f0(v7, local_338) == 0) goto continue_b22;
            if (v7->f0x18c_32 == 7) goto continue_b22;
            sub_1414daf60(v7, a1);
            if (__builtin_expect(!!((uint8_t)sub_140083270(v7->f0x18c_32) == 0), 0)) {
                if ((uint8_t)sub_141a228a0(v7, a1) != 0) {
                    sub_141d6e4c0(v7, 2);
                    v8 = (struct s_1412665e0_0 *)sub_141aad000(v7);
                    if (v8 != NULL) {
                        ((struct class_1463b7370 *)((struct class_1463b7370 *)&local_1b8))->ctor();
                        sub_145d27700(v8, ((struct s_1400016d0_33 *)(local_340)), ((struct class_1463b7340 *)(&local_1b8)));
                        sub_1412665e0(v8, ((struct s_1412665e0_1 *)(&local_1b8)));
                    }
                }
            }
            if (v3) goto continue_b22;
            v9 = (struct s_1412665e0_0 *)sub_141aad000(v7);
            if (v9 == NULL) {
                v10 = *(uint32_u *)&local_328[280];
                v11 = (uint64_t)v10 & 0x1ffff;
                if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v12 != NULL) {
                        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                        if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                            v14 = v12->f0x30_32;
                            if ((v13 & v14) == v14) {
                                v15 = (void *)v12->f0x0_64;
                                if (v15 != NULL) {
                                    v16 = (uint32_t)v11 * v12->f0x8_32;
                                    v17 = (struct s_143015e70_0 *)local_340;
                                    local_1b8 = 0;
                                    if ((uint8_t)sub_1410381a0(((struct s_1400016d0_33 *)(((char *)(v15)) + v16)), v17, &local_1b8) == 0) goto continue_b22;
                                }
                            }
                        }
                    }
                }
                v18 = *(uint32_u *)(*(uint64_u *)&local_328[336] + 12);
                if ((uint8_t)sub_1406618e0(v18, 4) == 0) {
                    v19 = v18;
                } else {
                    sub_1419ceba0(v7, ((struct s_1400016d0_33 *)(local_340)), 2, 1);
                    v19 = *(uint32_u *)(*(uint64_u *)&local_328[336] + 12);
                }
                if ((uint8_t)sub_1406618e0(v19, 5) != 0) {
                    sub_1419ceba0(v7, ((struct s_1400016d0_33 *)(local_340)), 3, 1);
                }
            } else {
                sub_1412665e0(v9, ((struct s_1412665e0_1 *)(local_328)));
            }
        continue_b22:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v20 = local_340;
    if (v3) {
        return;
    }
    v21 = *(uint32_u *)&g_14ab76d0c;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_14ab76d10;
    v23 = (uint64_t)v21 << 3;
    v24 = 0;
    do {
        v25 = ((struct s_1412665e0_0 *)(*(ptr_u *)(((char *)(v22)) + v24)));
        if (v25 == NULL) goto continue_b58;
        v26 = (struct s_1401331f0_1 *)v25->f0xf68_64;
        if (v26 == NULL) goto continue_b58;
        v27 = *(uint32_u *)&local_328[280];
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 != 0x1ffff) {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v29 != NULL) {
                v30 = v29->f0x30_32;
                v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                if ((((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0) {
                    v32 = (uint32_t)v28 * v29->f0x8_32 + v29->f0x0_64;
                } else {
                    v32 = 0;
                }
                if ((uint64_t)v26 == v32) goto L_b50;
            }
        }
        v33 = *(uint32_u *)&local_328[304];
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 != 0x1ffff) {
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
            if (v35 != NULL) {
                v36 = v35->f0x30_32;
                v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                if ((((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0) {
                    v38 = (uint32_t)v34 * v35->f0x8_32 + v35->f0x0_64;
                } else {
                    v38 = 0;
                }
                if ((uint64_t)v26 == v38) goto L_b50;
            }
        }
        if (*(uint32_u *)&local_328[184] == 0) goto continue_b58;
        sub_1401331f0(&local_1b8, v26);
        if (*(uint32_u *)&local_328[184] != local_1b8) goto continue_b58;
    L_b50:
        v39 = *(uint32_u *)(*(uint64_u *)&local_328[336] + 12);
        if ((uint8_t)sub_1406618e0(v39, 3) == 0) {
            if ((uint8_t)sub_1406618e0(v39, 5) == 0) {
                if ((uint8_t)sub_1406618e0(v39, 4) == 0) {
                    if ((uint8_t)sub_1406618e0(v39, 2) == 0) goto continue_b58;
                }
            }
        }
        sub_1412665e0(v25, ((struct s_1412665e0_1 *)(local_328)));
        v40 = *(uint32_u *)&local_328[280];
        v41 = (uint64_t)v40 & 0x1ffff;
        if (__builtin_expect(!!(v41 != 0x1ffff), 0)) {
            v42 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v42 != NULL) {
                v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                if (((v43 >> 17) & 0x3ff) == v40 >> 22 && (v44 = v42->f0x30_32, (v43 & v44) == v44)) {
                    v45 = v42->f0x0_64;
                    if (v45 != 0) {
                        v46 = v45 + (uint32_t)v41 * v42->f0x8_32;
                        sub_142e00f60(((struct s_1405cc200_0 *)(v25)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v46)));
                        goto continue_b58;
                    }
                }
            }
        }
        v47 = *(uint32_u *)&local_328[304];
        v48 = (uint64_t)v47 & 0x1ffff;
        if (__builtin_expect(!!(v48 != 0x1ffff), 0)) {
            v49 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
            if (v49 == NULL) {
                v50 = 0;
            } else {
                v51 = v49->f0x30_32;
                v52 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                if ((((v47 >> 22) ^ ((v52 >> 17) & 0x3ff)) | ((v52 & v51) ^ v51)) == 0) {
                    v53 = (uint32_t)v48 * v49->f0x8_32 + v49->f0x0_64;
                    sub_142e00f60(((struct s_1405cc200_0 *)(v25)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v53)));
                    goto continue_b58;
                }
                v50 = 0;
            }
        } else {
            v50 = 0;
        }
        sub_142e00f60(((struct s_1405cc200_0 *)(v25)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v50)));
    continue_b58:
        v24 = v24 + 8;
    } while (v23 != v24);
    return;
}

void sub_142e00f60(struct s_142e00f60_0 *a1, struct s_140872830_2 *a2, struct s_1401331f0_1 *a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_300[56];
    uint64_t local_2c8;
    uint64_t local_1c8;
    uint8_t local_198[376];

    if (a1->f0xf70_8 == 0) {
        sub_142e01030(a1);
        ((struct class_1463b7370 *)((struct class_1463b7370 *)local_198))->ctor();
        sub_143023790(((struct s_14003aff0_32 *)(a1)), a2, a3, ((struct class_1463b7370 *)(local_198)));
        sub_1412665e0(((struct s_1412665e0_0 *)(a1)), ((struct s_1412665e0_1 *)(local_198)));
        ((struct class_14629ca40 *)((struct class_14629ca40 *)&local_2c8))->ctor(a2, a3);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_300)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_2c8)), ((struct s_140057960_0 *)(local_300)));
        local_2c8 = (uint64_t)&g_1467149b0;
        v1 = (struct s_1450cb0e0_0 *)local_1c8;
        if (v1 != NULL) {
            sub_1450cb0e0(v1, &local_1c8);
        }
        local_1c8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_2c8))->dtor();
    }
    return;
}

void sub_142e01030(struct s_142e01030_0 *a1)
{
    if (a1->f0xf70_8 == 0) {
        a1->f0xf70_8 = 1;
        return;
    }
    return;
}

void sub_142e01050(uint32_t a1, struct s_142e01050_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    if (a2 == NULL) {
        sub_145bf6df0(((struct s_140003fc0_0 *)(&g_14ab76ce0)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v1 = *(uint32_u *)&local_28[12];
            *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a1;
        }
    } else {
        v2 = (void *)sub_141680e70(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_142d92f30(v2, a1); return;
        }
    }
    return;
}

uint64_t sub_142e010d0(struct s_142e010d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v13, v16, v17, v19, v21;
    void *v2, *v11, *v15;
    uint64_t v6, v8, v9, v10, v14, v18;
    uint8_t v12;
    bool v20;
    uint8_t local_48[8];

    a1->f0x0_32 = *(uint32_u *)&g_14ab76cf0;
    v1 = *(uint32_u *)&g_14ab76a78;
    v2 = *(ptr_u *)&g_14ab76a80;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 == v6) {
        return sub_142def1a0(((struct s_140070840_0 *)(a1)));
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v2)) + v10;
        if (*(uint8_t *)(((char *)(v11)) + 129) == 1) {
            v12 = *(uint8_t *)(((char *)(v11)) + 131);
            if (v12 != 0) {
                sub_1406f8830(((struct s_14012e600_0 *)(local_48)));
                *(uint32_u *)local_48 = *(uint32_u *)v11;
                *(uint8_t *)&local_48[4] = v12;
                v13 = a1->f0xc_32;
                if (v13 != a1->f0x8_32) {
                    v14 = v13;
                    v15 = (void *)a1->f0x10_64;
                } else {
                    v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                    v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 3);
                    v17 = a1->f0xc_32;
                    if (v17 != 0) {
                        memcpy(v15, ((void *)(a1->f0x10_64)), (uint64_t)v17 << 3);
                    }
                    v18 = a1->f0x10_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    a1->f0x10_64 = (uint64_t)v15;
                    a1->f0x8_32 = v16;
                    v14 = a1->f0xc_32;
                }
                a1->f0xc_32 = v14 + 1;
                *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = *(uint64_u *)local_48;
            }
        }
        if (v4 == v3) {
            v19 = v3;
            goto continue_b26;
        }
        v19 = v4 + 1;
        for (;;) {
            v20 = v19 == v3;
            if (v19 >= v3) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 2192 + (v19 & 0xf)))) goto continue_b26;
            v19 = v19 + 1;
        }
        v19 = v3;
    continue_b26:
        v21 = v19 & 0xf;
        v10 = (uint64_t)(v19 >> 4) * 2192 + ((v21 << 7) + ((uint64_t)v21 << 3)) + 16;
        v4 = v19;
    } while (v10 != v9);
    return sub_142def1a0(((struct s_140070840_0 *)(a1)));
}

void sub_142e012a0(uint64_t a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142e012a0_32 *v4;
    struct s_142e012a0_33 *v5;
    uint32_t v6;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1405e4a60_38 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        v5 = (struct s_142e012a0_33 *)sub_1406e5ea0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, ((void *)(a1)), 0);
        if (v5 == NULL) goto continue_142e012f5;
        v6 = v5->f0x20_32;
        if (((uint8_t)v6 & 4) == 0) {
            v5->f0x20_32 = v6 | 4;
        }
    continue_142e012f5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_142e01310(struct s_142e01310_0 *a1, void *a2)
{
    if ((uint8_t)sub_14105e8a0(a1->f0x34_32, ((void *)(a1->f0x38_64)), a2, 0) != 0) {
        if ((uint8_t)sub_143023400(a1->f0x20_32) != 0) {
            sub_141c14470(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0, 0);
        }
    }
    return;
}

void sub_142e01360(struct s_1419ceba0_1 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_142dffba0_0 *v5;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)&g_14ab767f0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_1401b13b0_0 *)(*(ptr_u *)v2));
        if (v5 != NULL) {
            sub_142dffba0(v5, a1);
            v4 = *(uint32_u *)&g_14ab76970;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 8;
    } while (v3 < v4);
    return;
}

void sub_142e013b0(uint32_t a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_142e01430(((struct s_1400598b0_0 *)(&g_14ab76ba8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v1 = *(uint32_u *)&local_30[12];
    v3 = v1 >> 4;
    v2 = v1 & 0xf;
    if (*(uint8_t *)&local_30[16] == 0) {
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v3 * 144 + (uint64_t)v4 + (v2 << 3);
        *(uint32_u *)(v5 + 16) = a1;
        *(uint32_u *)(v5 + 20) = 0;
    }
    *(uint32_u *)(((char *)(v4)) + v3 * 144 + (v2 << 3) + 20) = a2;
    return;
}

void sub_142e01430(struct s_142e01430_0 *a1, struct s_142e01430_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v49, v50, v55;
    void *v2, *v12, *v27, *v42, *v44, *v51, *v53;
    uint8_t v10;
    uint128_t v13, v54;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v56;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v5) goto continue_142e014e9;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142e014e9:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x8_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v51)) + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(((char *)(v53)) + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142e01760(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14ab76ba8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76bb0;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142e017e2;
                v15 = v14 | (v9 << 4);
                if (v15 == -1) {
                    return;
                }
                sub_1422a6420(((struct s_1400598b0_0 *)(&g_14ab76ba8)), v15); return;
            continue_142e017e2:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

int32_t sub_142e01820(struct s_142e01820_0 *a1, struct s_142e01820_1 *a2)
{
    uint32_t v1, v3, v4, v5, v22;
    void *v2, *v14;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21;
    int16_t v16;
    bool v23;

    v1 = *(uint32_u *)&g_14ab76ae0;
    v2 = *(ptr_u *)&g_14ab76ae8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        return 0;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    v10 = 0;
    do {
        v11 = a1->f0x8_64;
        v12 = v9 + (uint64_t)v2;
        if (v11 != 0) {
            v13 = a1->f0x0_64;
            v14 = (void *)(v12 + 16);
            if (v13 == 0) {
                v15 = ((fn_t)v11)(v14);
            } else {
                v15 = ((fn_t)v11)(v13, v14);
            }
            if ((uint8_t)v15 == 0) goto L_b25;
        }
        v16 = *(uint16_u *)(v12 + 72);
        if (v16 != 0) {
            v17 = a2->f0x8_64;
            if (v17 == 0) {
                v10 = (uint32_t)(v10 + ((uint64_t)v16 * 12 - 12) / 12 + 1);
            } else {
                v18 = *(uint64_u *)(v12 + 64);
                v19 = (uint64_t)v16 * 12 - 12;
                for (;;) {
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        v10 = (uint32_t)v10 + 1;
                    } else {
                        v20 = a2->f0x0_64;
                        if (v20 == 0) {
                            v21 = ((fn_t)v17)(v18);
                        } else {
                            v21 = ((fn_t)v17)(v20, v18);
                        }
                        if ((uint8_t)v21 != 0) {
                            v10 = (uint32_t)v10 + 1;
                        }
                    }
                    if (v19 == 0) break;
                    v17 = a2->f0x8_64;
                    v18 = v18 + 12;
                    v19 = v19 - 12;
                }
            }
        }
    L_b25:
        if (v4 == v3) {
            v22 = v3;
            goto continue_b33;
        }
        v22 = v4 + 1;
        for (;;) {
            v23 = v22 == v3;
            if (v22 >= v3) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf)))) goto continue_b33;
            v22 = v22 + 1;
        }
        v22 = v3;
    continue_b33:
        v9 = (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf) * 80 + 16;
        v4 = v22;
    } while (v9 != v8);
    return v10;
}

int32_t sub_142e019e0(uint64_t a1, float a2)
{
    int32_t v1, v2, v3, v10;
    uint64_t v4, v6, v11, v13;
    void *v5, *v8, *v9, *v12;
    uint8_t v7;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14ab769dc;
    v3 = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + v1;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab769e0;
        v6 = 0;
        v4 = v2;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + (v6 << 3);
            v9 = ((char *)(v8)) + 4;
            v10 = *(uint32_u *)v9;
            if (*(uint32_u *)v8 == (uint32_t)a1) {
                *(uint32_u *)v9 = v10 <= v3 ? v3 : v10;
                v7 = 1;
            } else if (v1 >= v10) {
                v4 = (uint32_t)v4 - 1;
                if (v6 != v4) {
                    *(uint64_u *)v8 = *(uint64_u *)(((char *)(v5)) + (v4 << 3));
                    v4 = *(uint32_u *)&g_14ab769dc - 1;
                    v11 = v4;
                    v5 = *(ptr_u *)&g_14ab769e0;
                } else {
                    v11 = v6;
                }
                *(uint32_u *)&g_14ab769dc = v4;
                continue;
            }
            v6 = v6 + 1;
            v11 = (uint32_t)v4;
        } while (v6 < v11);
        if ((v7 & 1) != 0) {
            return v4;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == *(uint32_u *)&g_14ab769d8), 0)) {
        ((void (*)(FD_ANYARGS))sub_145822ad0)(&g_14ab769d8, ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4, &g_14ab769d8);
        a1 = (uint32_t)a1;
        v4 = *(uint32_u *)&g_14ab769dc;
    }
    v12 = *(ptr_u *)&g_14ab769e0;
    v13 = (uint32_t)v4;
    *(uint32_u *)&g_14ab769dc = v4 + 1;
    *(uint32_u *)(((char *)(v12)) + (v13 << 3)) = a1;
    *(uint32_u *)(((char *)(v12)) + (v13 << 3) + 4) = v3;
    return v13;
}

int8_t sub_142e01ae0(void)
{
    return *(uint32_u *)&g_14ab76ce4 != 0;
}

void sub_142e01af0(void)
{
    struct s_142e01af0_32 *v1;
    uint32_t v2, v6, v8, v9, v11, v17, v18, v20, v21, v30, v31, v32, v40, v45, v54, v60, v73, v75, v76,
        v77, v78, v79, v80, v82, v83, v86, v88, v89, v90, v93, v94, v96, v97, v98, v99, v101, v102, v105,
        v107, v108, v109, v110, v111, v112, v113, v115;
    uint32_t v3, v12, v16, v27, v64;
    void *v4, *v5, *v7, *v22, *v25, *v33, *v44, *v46, *v48, *v62, *v63, *v71, *v74, *v84, *v87, *v95,
        *v103, *v106;
    uint64_t v10, v13, v14, v15, v19, v23, v24, v26, v28, v29, v34, v35, v37, v41, v43, v49, v50, v51,
        v53, v55, v56, v57, v58, v61, v66, v92;
    struct s_142e01af0_33 *v36;
    uint16_t v38, v65, v70;
    struct s_142e01af0_34 *v39, *v42;
    struct s_142e01af0_35 *v47;
    struct s_142e01af0_36 *v52;
    bool v59, v91;
    uint8_t v67;
    struct s_141fdddf0_0 *v68;
    struct s_142e01af0_37 *v69;
    struct s_142e01af0_38 *v72;
    uint128_t v81, v85, v100, v104, v116;
    struct s_142e01af0_39 *v114;
    float v117;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint8_t local_15c[260];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab1d0));
    *(uint32_u *)&local_15c[256] = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x0_64;
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v7 = ((char *)(v4)) + 56;
        v8 = 0;
        for (;;) {
            v9 = v8 & 0x1ffff;
            if ((((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_142e01ba9;
            v10 = v9 * v1->f0x8_32;
            v11 = *(uint32_u *)&local_15c[256];
            v12 = *(uint32_u *)(((char *)(v4)) + v10 + 312);
            if ((int32_t)(v12 + v11) > 30) {
                v3 = v11;
                break;
            }
            if (v12 == 0) goto continue_142e01ba9;
            v13 = (int64_t)v12 << 2;
            v14 = v10 + (uint64_t)v7;
            v15 = 0;
            do {
                v16 = *(uint32_u *)&local_15c[256];
                v17 = *(uint32_u *)(v14 + v15);
                v15 = v15 + 4;
                *(uint32_u *)&local_15c[256] = v16 + 1;
                *(uint32_u *)(local_1a8 + ((int64_t)v16 << 2) + 76) = v17;
            } while (v13 != v15);
        continue_142e01ba9:
            v18 = v8 + 1;
            if (v18 == v2) {
                v3 = *(uint32_u *)&local_15c[256];
                break;
            }
            v8 = v18;
        }
    }
    v19 = v3;
    sub_145502460(local_15c, local_1a8 + (v19 << 2) + 76, v19);
    v20 = *(uint32_u *)&g_14abbef40;
    v21 = *(uint32_u *)&g_14ab769dc;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_14ab769e0;
        v23 = 0;
        v24 = v21;
        do {
            v25 = ((char *)(v22)) + (v23 << 3);
            if (__builtin_expect(!!(v20 < *(uint32_u *)(((char *)(v25)) + 4)), 0)) {
                v23 = v23 + 1;
                v26 = (uint32_t)v24;
            } else {
                v24 = (uint32_t)v24 - 1;
                if (v23 != v24) {
                    *(uint64_u *)v25 = *(uint64_u *)(((char *)(v22)) + (v24 << 3));
                    v24 = *(uint32_u *)&g_14ab769dc - 1;
                    v26 = v24;
                    v22 = *(ptr_u *)&g_14ab769e0;
                } else {
                    v26 = v23;
                }
                *(uint32_u *)&g_14ab769dc = v24;
            }
        } while (v23 < v26);
    }
    v27 = *(uint32_u *)&local_15c[256];
    if (v27 != 0) {
        v28 = (uint64_t)local_1a8 + ((int64_t)v27 << 2) + 76;
        v29 = (uint64_t)local_15c;
        v30 = 0;
        do {
            v31 = *(uint32_u *)v29;
            if (v30 == v31) goto continue_b83;
            v32 = *(uint32_u *)&g_14ab769dc;
            if (__builtin_expect(!!(v32 != 0), 1)) {
                v33 = *(ptr_u *)&g_14ab769e0;
                v34 = (uint64_t)v32 << 3;
                v35 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v33)) + v35) == v31) goto L_b82;
                    v35 = v35 + 8;
                } while (v34 != v35);
            }
            v36 = (struct s_142e01af0_33 *)sub_1413975d0(v31);
            if (v36 != NULL) {
                if (v36->f0x18_64 != 0) {
                    v37 = ((uint64_t)(sub_144f93d60(v36->f0x24_32, ((void *)(v36->f0x28_64)), 149)));
                    if (v37 != 0) {
                        v38 = *(uint16_u *)&g_14ab76988;
                        if (v38 != 0) {
                            v39 = ((struct s_142e01af0_34 *)(*(ptr_u *)&g_14ab76980));
                            v40 = v36->f0x14_32;
                            v41 = v38;
                            v42 = v39;
                            do {
                                v43 = v41 >> 1;
                                v44 = ((char *)((void *)v42)) + (v43 << 4);
                                v45 = *(uint32_u *)v44;
                                v41 = v45 >= v40 ? v43 : ~v43 + v41;
                                v42 = (struct s_142e01af0_34 *)(v45 < v40 ? (uint64_t)v44 + 16 : (uint64_t)v42);
                            } while ((int64_t)v41 > 0);
                            v46 = ((char *)((void *)v39)) + ((uint32_t)v38 << 4);
                            if (v42 != v46 && v42->f0x0_32 == v40) {
                                v47 = (struct s_142e01af0_35 *)v42->f0x8_64;
                                if (v47 != NULL) {
                                    if (*(uint8_t *)&g_14ab76d38 == 1) {
                                        v48 = (void *)v36->f0x18_64;
                                        if (v48 == NULL) {
                                            local_178 = 0;
                                        } else {
                                            VCALL(v48, 4)(v48, &local_178, v46, v41);
                                        }
                                        v49 = sub_145289370(&local_178, 13);
                                        if ((uint8_t)(v47->f0x18c_32 != 7) == (uint8_t)v49) {
                                            v47->f0x48d_8 = v47->f0x48d_8 | 4;
                                        }
                                    }
                                    v47->f0x480_32 = v20;
                                    goto L_b82;
                                }
                            }
                        }
                        if (*(uint32_u *)&g_14ab76970 != 48) {
                            *(uint64_u *)&local_1a8[40] = v37;
                            v50 = sub_141fdca30(v36);
                            v51 = *(uint64_u *)&g_146df5b88;
                            v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c8));
                            v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                            v54 = (uint32_t)v53 & 0x7fff;
                            *(uint64_u *)&g_146df5b88 = v53;
                            v55 = v52->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v55 != 0xfffffe) goto continue_142e01da6;
                                __trap("bp");
                            continue_142e01da6:
                                v56 = (uint64_t)(uint32_t)v55 << 2;
                                v57 = (*(uint32_u *)(v52->f0x28_64 + v56) & 0xffffff) | (v55 & 0xffffffff00000000);
                                v58 = atomic_cas64((uint64_t)&v52->f0x20_64, v55, v57);
                                v59 = v55 == v58;
                                if (__builtin_expect(!!(v55 != v58), 0)) {
                                    v55 = v59 ? v55 : v58;
                                } else {
                                    break;
                                }
                            }
                            v60 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
                            v61 = v52->f0x28_64 + v56;
                            *(uint32_u *)v61 = *(uint32_u *)v61 | v52->f0x30_32;
                            v62 = (void *)v52->f0x0_64;
                            if (v62 == NULL) {
                                __trap("bp");
                            }
                            v63 = ((char *)(v62)) + v52->f0x8_32 * (uint32_t)v55;
                            if (v52->f0x18_64 != 0) {
                                sub_14004c030(v52, v63);
                            }
                            ((struct class_14637d720 *)((struct class_14637d720 *)v63))->ctor(v36, v54, (uint8_t)v50);
                            *(uint32_u *)(((char *)(v63)) + 1152) = v20;
                            v64 = *(uint32_u *)&g_14ab76970;
                            *(uint32_u *)&g_14ab76970 = v64 + 1;
                            *(ptr_u *)(g_14ab767f0 + ((int64_t)v64 << 3)) = v63;
                            *(uint8_t *)&g_14ab76978 = 0;
                            v65 = *(uint16_u *)&g_14ab76988;
                            if (v65 != *(uint16_u *)&g_14ab7698a) {
                                v66 = v65;
                                v67 = 0;
                            } else {
                                sub_145d10260((uint64_t)v65 + 16, v65);
                                v66 = *(uint16_u *)&g_14ab76988;
                                v67 = *(uint8_t *)&g_14ab76978;
                            }
                            v68 = ((struct s_1417297d0_0 *)(*(ptr_u *)&g_14ab76980));
                            v69 = ((struct s_142e01af0_37 *)(*(ptr_u *)&local_1a8[40]));
                            v70 = v66 + 1;
                            *(uint16_u *)&g_14ab76988 = v70;
                            v71 = ((char *)((void *)v68)) + ((uint32_t)(uint16_t)v66 << 4);
                            *(uint32_u *)v71 = v36->f0x14_32;
                            *(ptr_u *)(((char *)(v71)) + 8) = v63;
                            if ((v67 & 1) == 0) {
                                if (v70 != 0) {
                                    sub_141fdddf0(v68, ((char *)((void *)v68)) + ((uint32_t)v70 << 4), v70);
                                }
                                *(uint8_t *)&g_14ab76978 = 1;
                            }
                            v72 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_147c342c0));
                            if (__builtin_expect(!!((int32_t)(v72->f0xc_32 - v72->f0x10_32) > (int32_t)(v69->f0x108_16 + (uint32_t)v69->f0xf8_16)), 0)) {
                                v73 = *(uint32_u *)&g_14ab76ad0;
                                v74 = *(ptr_u *)&g_14ab76ad8;
                                if (__builtin_expect(!!(v73 == 0), 0)) {
                                    v75 = 0xffffffff;
                                } else {
                                    v76 = *(uint32_u *)(((char *)(v63)) + 388);
                                    v77 = v73 - 1;
                                    v78 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
                                    v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                                    v80 = (v79 >> 16) ^ v79;
                                    v81 = (uint8_t)v80 & 0x7f;
                                    v82 = v80 >> 7;
                                    for (;;) {
                                        v83 = v82 & v77;
                                        v84 = ((char *)(v74)) + (uint64_t)v83 * 1808;
                                        v85 = *(uint128_t *)v84;
                                        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v86 != 0), 0)) {
                                            v87 = ((char *)(v84)) + 16;
                                            v88 = (uint16_t)v86;
                                            for (;;) {
                                                v89 = ctz32(v88);
                                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v87)) + (uint64_t)v89 * 112) == v76), 1)) {
                                                    v75 = v89 | (v83 << 4);
                                                    goto break_b68;
                                                }
                                                v90 = (v88 - 1) & v88;
                                                if (v90 == 0) break;
                                                v88 = v90;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                                            v75 = 0xffffffff;
                                            break;
                                        }
                                        v82 = v83 + 1;
                                    }
                                }
                            break_b68:
                                v91 = v75 == -1;
                                v92 = ((struct class_14637d720 *)(v63))->sub_142df20e0(v36, *(uint64_u *)&local_1a8[40], ((void *)(v91 ? 0 : (v91 ? 0 : (uint64_t)(v75 & 0xf) * 112 + ((uint64_t)v74 + (uint64_t)(v75 >> 4) * 1808) + 16) + 8)));
                                if (!v91) {
                                    if ((uint8_t)v92 == 0) goto L_b82;
                                    v93 = *(uint32_u *)&g_14ab76ad0;
                                    if (v93 == 0) goto L_b82;
                                    v94 = *(uint32_u *)(((char *)(v63)) + 388);
                                    v95 = *(ptr_u *)&g_14ab76ad8;
                                    v96 = v93 - 1;
                                    v97 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
                                    v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                                    v99 = (v98 >> 16) ^ v98;
                                    v100 = (uint8_t)v99 & 0x7f;
                                    v101 = v99 >> 7;
                                    for (;;) {
                                        v102 = v101 & v96;
                                        v103 = ((char *)(v95)) + (uint64_t)v102 * 1808;
                                        v104 = *(uint128_t *)v103;
                                        v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v105 != 0), 0)) {
                                            v106 = ((char *)(v103)) + 16;
                                            v107 = (uint16_t)v105;
                                            for (;;) {
                                                v108 = ctz32(v107);
                                                if (*(uint32_u *)(((char *)(v106)) + (uint64_t)v108 * 112) == v94) {
                                                    v109 = v108 | (v102 << 4);
                                                    if (v109 == -1) goto L_b82;
                                                    sub_142dd5160(v109);
                                                    goto L_b82;
                                                }
                                                v110 = (v107 - 1) & v107;
                                                if (v110 == 0) break;
                                                v107 = v110;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) goto L_b82;
                                        v101 = v102 + 1;
                                    }
                                }
                            }
                            v30 = v31;
                            goto continue_b83;
                        }
                    }
                }
            }
        L_b82:
            v30 = v31;
        continue_b83:
            v29 = v29 + 4;
        } while (v29 != v28);
    }
    *(uint8_t *)&g_14ab76d38 = 0;
    v111 = *(uint32_u *)&g_14ab76970;
    if (v111 == 0) {
        *(uint32_u *)&g_14ab76bb8 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v112 = 0;
    v113 = v111;
    do {
        v114 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + ((uint64_t)v112 << 3))));
        v115 = v20 - v114->f0x480_32;
        ((void (*)(FD_ANYARGS))sub_141fdddc0)(v114->f0x230_32, v114->f0x294_32,   &v116);
        v117 = as_f32((uint32_t)v116) * 1000.0f;
        if ((v114->f0x48d_8 & 4) != 0 || v115 > (uint32_t)f32_to_i64_trunc(v117)) {
            sub_14167f190(v114, 1);
            v113 = *(uint32_u *)&g_14ab76970;
        } else {
            v112 = v112 + 1;
        }
    } while (v112 < v113);
    *(uint32_u *)&g_14ab76bb8 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e021b0(struct s_142e021b0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v13, *v20, *v21, *v28, *v30, *v40, *v41, *v42, *v43, *v48, *v50, *v54;
    int64_t v2;
    uint32_t v4, v5, v14, v16, v22, v23, v29, v31, v35, v36, v44, v45, v47, v49;
    uint128_t v6, v8, v9, v17, v18, v19, v24, v26, v27, v32, v33, v34, v37, v38, v39, v46, v51, v52, v53,
        v55, v56, v57;
    uint64_t v10, v11, v12, v15, v25;

    v1 = ((char *)(a3)) - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (!(v2 < 41)) {
        v10 = (uint64_t)(v2 + 1) >> 3;
        v11 = v10 << 4;
        v12 = v10 << 5;
        v13 = ((char *)(a2)) + v11;
        v14 = *(uint32_u *)v13;
        v15 = v12 + (uint64_t)a2;
        if (v14 >= *(uint32_u *)a2) {
            v16 = v14;
        } else {
            v17 = *(uint128_u *)v13;
            *(uint128_u *)v13 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v17;
            v16 = *(uint32_u *)v13;
        }
        if (*(uint32_u *)v15 < v16) {
            *(uint128_u *)v15 = *(uint128_u *)v13;
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v13 = v18;
            if (*(uint32_u *)v13 < *(uint32_u *)a2) {
                v19 = *(uint128_u *)v13;
                *(uint128_u *)v13 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v19;
            }
        }
        v20 = ((char *)(v3)) + v11;
        v21 = ((char *)(v3)) - v11;
        v22 = *(uint32_u *)v3;
        if (v22 >= *(uint32_u *)v21) {
            v23 = v22;
        } else {
            v24 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v24;
            v23 = *(uint32_u *)v3;
        }
        v25 = -v10;
        if (*(uint32_u *)v20 < v23) {
            *(uint128_u *)v20 = *(uint128_u *)v3;
            v26 = *(uint128_u *)v20;
            *(uint128_u *)v3 = v26;
            if (*(uint32_u *)v3 < *(uint32_u *)v21) {
                v27 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v21;
                *(uint128_u *)v21 = v27;
            }
        }
        v28 = ((char *)(v1)) + (v25 << 4);
        v29 = *(uint32_u *)v28;
        v30 = ((char *)(v1)) - v12;
        if (v29 >= *(uint32_u *)v30) {
            v31 = v29;
        } else {
            *(uint128_u *)v28 = *(uint128_u *)v30;
            v32 = *(uint128_u *)v28;
            *(uint128_u *)v30 = v32;
            v31 = *(uint32_u *)v28;
        }
        if (*(uint32_u *)v1 < v31) {
            *(uint128_u *)v1 = *(uint128_u *)v28;
            v33 = *(uint128_u *)v1;
            *(uint128_u *)v28 = v33;
        if (*(uint32_u *)v20 < v23) {
                *(uint128_u *)v28 = *(uint128_u *)v30;
                v34 = *(uint128_u *)v28;
                *(uint128_u *)v30 = v34;
            }
        }
        v35 = *(uint32_u *)v3;
        if (v35 >= *(uint32_u *)v13) {
            v36 = v35;
        } else {
            v37 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v13;
            v36 = *(uint32_u *)v3;
            *(uint128_u *)v13 = v37;
        }
        if (*(uint32_u *)v28 >= v36) {
            v7 = v3;
        } else {
            *(uint128_u *)v28 = *(uint128_u *)v3;
            v38 = *(uint128_u *)v28;
            *(uint128_u *)v3 = v38;
            if (*(uint32_u *)v3 >= *(uint32_u *)v13) {
                v7 = v3;
            } else {
                v39 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v13;
                *(uint128_u *)v13 = v39;
                v7 = v3;
            }
        }
    } else {
        v4 = *(uint32_u *)v3;
        if (v4 >= *(uint32_u *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v6;
            v5 = *(uint32_u *)v3;
        }
        if (__builtin_expect(!!(*(uint32_u *)v28 >= v36), 0)) {
            v7 = v3;
        } else {
            v8 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v8;
            if (*(uint32_u *)v3 >= *(uint32_u *)a2) {
                v7 = v3;
            } else {
                v9 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v9;
                v7 = v3;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v40 = ((char *)(v7)) - 16;
        if (*(uint32_u *)v7 != *(uint32_u *)v40) break;
        v7 = v40;
    }
    v41 = ((char *)(v3)) + 16;
    while ((uint64_t)v41 < (uint64_t)a3) {
        if (*(uint32_u *)v7 != *(uint32_u *)v41) break;
        v41 = ((char *)(v41)) + 16;
    }
    v42 = v41;
    v43 = v7;
    for (;;) {
        if ((uint64_t)v41 < (uint64_t)a3) {
            v44 = *(uint32_u *)v7;
            v45 = *(uint32_u *)v41;
            if (v44 >= v45) {
                if (v44 > v45) goto L_142e024c1;
                if (v41 != v42) {
                    *(uint128_u *)v42 = *(uint128_u *)v41;
                    v46 = *(uint128_u *)v42;
                    *(uint128_u *)v41 = v46;
                }
                v42 = ((char *)(v42)) + 16;
            }
            v41 = ((char *)(v41)) + 16;
            continue;
        }
    L_142e024c1:
        if ((uint64_t)v43 > (uint64_t)a2) {
            for (;;) {
                v47 = *(uint32_u *)v7;
                v48 = ((char *)(v43)) - 16;
                v49 = *(uint32_u *)v48;
                if (v49 >= v47) {
                    if (v49 > v47) break;
                    v50 = ((char *)(v7)) - 16;
                    if (v43 == v7) {
                        v7 = v50;
                    } else {
                        *(uint128_u *)v50 = *(uint128_u *)v48;
                        v51 = *(uint128_u *)v50;
                        *(uint128_u *)v48 = v51;
                        v7 = v50;
                    }
                }
                if ((uint64_t)v48 <= (uint64_t)a2) goto L_b49;
                v43 = v48;
            }
        }
        v48 = v43;
    L_b49:
        if (v41 == a3 && v48 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v42;
            return;
        }
        if (v48 == a2) {
            if (v42 != v41) {
                v52 = *(uint128_u *)v7;
                *(uint128_u *)v7 = *(uint128_u *)v42;
                *(uint128_u *)v42 = v52;
            }
            v53 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v41;
            *(uint128_u *)v41 = v53;
            v41 = ((char *)(v41)) + 16;
            v7 = ((char *)(v7)) + 16;
            v42 = ((char *)(v42)) + 16;
            v43 = a2;
        } else {
            v43 = ((char *)(v48)) - 16;
            if (v41 == a3) {
                v54 = ((char *)(v7)) - 16;
                if (v48 != v7) {
                    *(uint128_u *)v43 = *(uint128_u *)v54;
                    v55 = *(uint128_u *)v43;
                    *(uint128_u *)v54 = v55;
                }
                v56 = *(uint128_u *)v54;
                v42 = ((char *)(v42)) - 16;
                *(uint128_u *)v54 = *(uint128_u *)v42;
                *(uint128_u *)v42 = v56;
                v7 = v54;
            } else {
                v57 = *(uint128_u *)v41;
                *(uint128_u *)v41 = *(uint128_u *)v43;
                *(uint128_u *)v43 = v57;
                v41 = ((char *)(v41)) + 16;
            }
        }
    }
}

void sub_142e02610(struct s_142e02610_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_142e02610_32 *v4;

    if (a2 != 9) {
        return;
    }
    v1 = a1->f0x180_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_142e02610_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3)));
        if (v4 == NULL) goto continue_b8;
        if ((v4->f0x21c_8 & 1) != 0) {
            v5 = 0;
        } else {
            v6 = sub_1413cd950(((void *)(v4->f0xf0_64)), v4->f0xf8_16, 0);
            v5 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
        sub_1418b6f40(((void *)(v4->f0x10_64)), v4->f0x18_16, 0, v5);
    continue_b8:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_142e02690(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14ab769b0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab769a8;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_142dfc3c0(((struct s_142dfc3c0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_142e026d0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142e026d0_32 *v4;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(g_14ab767f0 + v3)));
            sub_142dfd200(((void *)(v4->f0xc0_64)), v4->f0xc8_16);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_142e02720(void)
{
    uint64_t v1, v4, v5, v7, v11;
    int32_t v2;
    uint8_t v3, v13, v14;
    struct s_142e02720_33 *v6;
    struct s_142e02720_34 *v8;
    struct s_141349080_0 *v9;
    struct s_14399c030_0 *v10;
    struct s_142e02720_35 *v12;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = sub_1400fce80(0xe3fa8c02);
    v2 = *(uint32_u *)&g_14ab76970;
    local_79 = 0;
    local_7a = 0;
    local_7b = 0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 << 3;
        if ((uint8_t)v1 == 0) {
            v5 = 0;
            v3 = 0;
            do {
                v6 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v5)));
                if ((uint8_t)sub_141fddc00(v6, &local_79, &local_7b) != 0) {
                    local_7a = 1;
                    v3 = 1;
                }
                sub_142deff10(((void *)(v6->f0x420_64)));
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            do {
                sub_142deff10(((void *)(*(uint64_u *)(*(uint64_u *)(g_14ab767f0 + v7) + 1056))));
                v7 = v7 + 8;
            } while (v4 != v7);
            v3 = 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_141fde1b0(); return;
    }
    v8 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v8 != NULL) {
        v9 = (struct s_141349080_0 *)sub_144f68b80(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_141349080(v9, &local_79, &local_7b) != 0) {
                local_7a = 1;
                v3 = 1;
            }
            v10 = (struct s_14399c030_0 *)sub_145226dc0(v8->f0x9c_32);
            if (v10 != NULL) {
                *(ptr_u *)local_78 = &local_7a;
                *(ptr_u *)&local_78[8] = &local_7b;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_142e02900;
                *(ptr_u *)&local_78[16] = &local_79;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_14399c030(v10, ((struct s_140007b80_0 *)(local_60)));
                v3 = local_7a;
            }
        }
    }
    if ((v3 & 1) == 0) {
        sub_141fde1b0();
    } else {
        sub_142e02940(local_79, local_7b);
        v11 = sub_142e02990();
        sub_144ec8b40();
        v12 = (struct s_142e02720_35 *)sub_1422d3350();
        v13 = local_7b;
        v14 = v13;
        if (__builtin_expect(!!((uint8_t)v11 != 0 && (v13 & 1) != 0 && v12->f0x387_8 == 0), 1)) {
            sub_142e029a0(1, 1);
            v14 = local_7b;
        }
        sub_142391710(v12, v14 & 1);
    }
    return;
}

uint64_t sub_142e02900(struct s_142e02900_0 *a1, struct s_142e02900_1 *a2)
{
    struct s_141349080_0 *v1;

    v1 = (struct s_141349080_0 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_141349080_0 *)sub_141349080(v1, ((void *)(a1->f0x10_64)), ((void *)(a1->f0x8_64)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_141349080_0 *)a1->f0x0_64;
            *(uint8_t *)v1 = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_142e02940(uint8_t a1, uint8_t a2)
{
    void *v1;

    if ((uint8_t)sub_140450910(*(uint32_u *)&g_14ab76d20) == 0) {
        sub_1404509f0(&g_14ab76d20, 0xb3741142, __noarg);
        sub_142e029a0(1, a2);
    }
    sub_144ec8b40();
    v1 = (void *)sub_1422d3350();
    sub_142391720(v1, a1); return;
}

int32_t sub_142e02990(void)
{
    return sub_140450910(*(uint32_u *)&g_14ab76d20);
}

void sub_142e029a0(uint8_t a1, uint8_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[162];

    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    *(ptr_u *)local_c0 = (void *)&g_146383700;
    *(uint16_u *)&local_c0[160] = a1 | ((uint32_t)a2 << 8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_c0[16] = 666;
    v1->vt->vf1(v1, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

struct class_146383700 *class_146383700::vf1()
{
    struct class_146383700 *v1;

    v1 = (struct class_146383700 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146383700_vtbl *)((void *)&g_146383700));
        v1->f0x10_32 = 666;
        v1->f0xa0_16 = this->f0xa0_16;
    }
    return v1;
}

int8_t class_146383700::vf2(struct s_142e02a60_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return a2->f0xa0_16 == this->f0xa0_16;
}

int8_t sub_142e02a80(void)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_142e02a80_32 *v5;
    bool v6;

    if (*(uint16_u *)&g_14ab76cb8 != 0) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_14ab76970;
        if (v2 != 0) {
            v3 = ((int64_t)v2 << 3) - 8;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_14228d170_1 *)(*(ptr_u *)(g_14ab767f0 + v4)));
                v6 = v5->f0x178_16 != 0;
                v1 = v6;
                if (v6) {
                    return v1;
                }
                if (v3 == v4) {
                    return v1;
                }
                v4 = v4 + 8;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_142e02ad0(void)
{
    uint32_t v1, v9, v12, v13, v14, v15, v16, v22, v25, v26, v27;
    void *v2, *v4, *v19, *v20;
    uint64_t v3, v6, v7, v8, v10, v17, v18, v21, v23, v24;
    struct s_142e02ad0_32 *v5;
    struct s_142e02ad0_33 *v11;

    v1 = *(uint32_u *)&g_14ab76cd0;
    v2 = *(ptr_u *)&g_14ab76cd8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = ((struct s_140014c20_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4)));
    v6 = v1;
    v7 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    v8 = v1;
    do {
        for (;;) {
            v9 = v5->f0x8_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) break;
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) break;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13) || v11->f0x0_64 == 0) break;
            v14 = v6;
            if ((uint32_t)v3 == (uint32_t)v6) goto continue_b18;
            v15 = (uint32_t)v3 + 1;
            for (;;) {
                if (v15 >= (uint32_t)v6) {
                    if (v15 == (uint32_t)v6) break;
                } else if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v15 << 4)) != 0) {
                    v14 = v15;
                    break;
                }
                v15 = v15 + 1;
            }
        continue_b18:
            v3 = v14;
            v5 = ((struct s_140014c20_0 *)(((char *)(v2)) + (v3 << 4)));
            if ((uint64_t)v5 == v7) {
                return;
            }
        }
        if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)v6), 1)) {
            v3 = (uint32_t)v6;
        } else {
            for (;;) {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
                v16 = (uint32_t)v3 + 1;
                if ((uint32_t)v6 == v16) {
                    v3 = (uint32_t)v6;
                    break;
                }
                v3 = v16;
            }
        }
        v17 = (uint32_t)v3;
        v18 = v17 << 4;
        v19 = ((char *)(v2)) + v18;
        v20 = ((char *)(v2)) + ((uint64_t)((uint32_t)((v18 + 16) >> 4) & (uint32_t)(v8 - 1)) << 4);
        v21 = *(uint64_u *)v20;
        if (v21 == 0) {
            v6 = (uint32_t)v8;
        } else {
            v6 = (uint32_t)v8;
            do {
                v22 = v6 - 1;
                v23 = (uint32_t)v6;
                v24 = ((uint64_t)((uint32_t)v21 & v22) << 4) + (uint64_t)v2;
                if ((uint32_t)(((((uint64_t)v19 < v24 ? v23 : 0) << 4) + (uint64_t)v19 - v24) >> 4) < (uint32_t)(((((uint64_t)v20 >= v24 ? 0 : v23) << 4) + (uint64_t)v20 - v24) >> 4)) {
                    *(uint128_u *)v19 = *(uint128_u *)v20;
                    v25 = *(uint32_u *)&g_14ab76cd0;
                    v2 = *(ptr_u *)&g_14ab76cd8;
                    v26 = v25 - 1;
                    v6 = v25;
                    v19 = v20;
                } else {
                    v26 = v22;
                }
                v20 = ((char *)(v2)) + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v20 - (uint64_t)v2 + 16) >> 4)) << 4);
                v21 = *(uint64_u *)v20;
            } while (v21 != 0);
        }
        *(uint64_u *)v19 = 0;
        *(uint32_u *)&g_14ab76cd4 = *(uint32_u *)&g_14ab76cd4 - 1;
        if ((uint32_t)v3 == (uint32_t)v6) goto continue_b33;
        for (;;) {
            v17 = (uint32_t)v3;
            if (*(uint64_u *)(((char *)(v2)) + (v17 << 4)) != 0) break;
            v27 = (uint32_t)v3 + 1;
            if ((uint32_t)v6 == v27) {
                v17 = (uint32_t)v6;
                v3 = v17;
                break;
            }
            v3 = v27;
        }
    continue_b33:
        v8 = *(uint32_u *)&g_14ab76cd0;
        v5 = ((struct s_140014c20_0 *)(((char *)(v2)) + (v17 << 4)));
        v7 = (v8 << 4) + (uint64_t)v2;
    } while ((uint64_t)v5 != v7);
    return;
}

int8_t sub_142e02d20(void)
{
    return *(int32_u *)&g_14ab76970 > 0;
}

void sub_142e02d30(void)
{
    uint16_t v1, v37;
    void *v2, *v3, *v11, *v12, *v18, *v52, *v55, *v60;
    uint32_t v4, v7, v8, v9, v10, v14, v15, v20, v22, v23, v26, v27, v29, v30, v32, v33, v38, v42, v43,
        v46, v47, v48, v49, v51, v56, v57, v59, v61, v63, v64;
    uint64_t v5, v13, v16, v17, v19, v21, v24, v25, v28, v44, v50, v53, v54;
    struct s_142e02d30_32 *v6;
    struct s_142e02d30_33 *v31;
    struct s_142e02d30_34 *v34;
    struct s_142e02d30_35 *v35;
    uint8_t v36;
    struct s_141680360_0 *v39, *v40;
    struct s_142e02d30_36 *v41;
    struct s_142e02d30_37 *v45;
    int32_t v58, v62;
    uint8_t local_90[8];
    uint8_t local_84[12];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = *(uint16_u *)&g_14ab76cb8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab76cb0;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        do {
            v4 = *(uint32_u *)v2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b22;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b22;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (v8 != v4 >> 22) goto continue_b22;
            v9 = v6->f0x30_32;
            v10 = v7 & v9;
            if (v10 != v9) goto continue_b22;
            v11 = (void *)v6->f0x0_64;
            if (v11 == NULL) goto continue_b22;
            v12 = ((char *)(v11)) + (uint32_t)v5 * v6->f0x8_32;
            VCALL(v12, 15)(v12, local_78, v10, v8);
            local_58 = *(uint128_t *)local_78;
            sub_145335670(&local_58, local_90);
            v13 = *(uint64_u *)local_90;
            for (;;) {
                v14 = *(uint32_u *)&g_14ab76cd0;
                if (v14 == 0) goto continue_b15;
                v15 = v14 - 1;
                v16 = *(uint64_u *)&g_14ab76cd8;
                v17 = v15 & (uint32_t)v13;
                v18 = (void *)(v16 + (v17 << 4));
                v19 = *(uint64_u *)v18;
                if (__builtin_expect(!!(v19 != v13), 0)) {
                    while (v19 != 0) {
                        v17 = (uint32_t)(((uint64_t)v18 - v16 + 16) >> 4) & v15;
                        v18 = (void *)(v16 + (v17 << 4));
                        v19 = *(uint64_u *)v18;
                        if (v19 == v13) goto L_b25;
                    }
                    if (*(uint32_u *)&g_14ab76cd4 == v14 * 75 / 100) goto continue_b15;
                    *(uint64_u *)v18 = v13;
                    *(uint32_u *)&g_14ab76cd4 = *(uint32_u *)&g_14ab76cd4 + 1;
                    v16 = *(uint64_u *)&g_14ab76cd8;
                    v20 = *(uint32_u *)&g_14ab76cd0;
                    v21 = (uint64_t)v18 - v16;
                    v22 = v21 >> 4;
                    if (v20 != (uint32_t)(v21 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(v16 + ((uint64_t)v22 << 4)) != 0) break;
                            v23 = v22 + 1;
                            if (v20 == v23) {
                                v22 = v20;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    v24 = v22;
                    *(uint32_u *)(v16 + (v24 << 4) + 8) = 0x1ffff;
                    break;
                }
                for (;;) {
                L_b25:
                    if (v14 == (uint32_t)v17) {
                        v25 = v14;
                        break;
                    }
                    v25 = (uint32_t)v17;
                    if (*(uint64_u *)(v16 + (v25 << 4)) != 0) break;
                    v17 = (uint32_t)v17 + 1;
                }
                v24 = (uint32_t)v25;
                break;
            continue_b15:
                sub_141516b80(((struct s_141516a70_0 *)(&g_14ab76cd0)), v14 << 1);
            }
            *(uint32_u *)(v16 + (v24 << 4) + 8) = *(uint32_u *)v2;
        continue_b22:
            v2 = ((char *)(v2)) + 4;
        } while (v2 != v3);
        *(uint16_u *)&g_14ab76cb8 = 0;
    }
    v26 = *(uint32_u *)&g_14ab76970;
    *(uint32_u *)local_90 = 0;
    if (v26 == 0) {
        return;
    }
    v27 = *(uint32_u *)&g_14ab76d1c;
    v28 = 0;
    v29 = 0;
    do {
        v30 = v27 % v26;
        *(uint32_u *)&g_14ab76d1c = v30;
        v31 = ((struct s_142e02d30_33 *)(*(ptr_u *)(g_14ab767f0 + ((uint64_t)v30 << 3))));
        if (v31 == NULL) {
            v32 = v30;
            goto continue_b65;
        }
        v33 = *(uint32_u *)&g_14ab76d18;
        for (;;) {
            if (v33 >= v31->f0x178_16) break;
            v34 = ((struct class_146628a10 *)(*(ptr_u *)(v31->f0x170_64 + ((uint64_t)v33 << 3))));
            if (__builtin_expect(!!(v34 != NULL), 1)) {
                v35 = (struct s_142e02d30_35 *)VCALL(v34, 37)(v34, local_90);
                if (v35 != NULL) {
                    if (v35->f0x30_8 != 4) {
                        v36 = 0;
                        goto L_b52;
                    }
                    v37 = v35->f0xc0_16;
                    if (v37 != 10) {
                        v38 = v35->f0x9c_32;
                        *(uint64_u *)&local_84[4] = v28;
                        v39 = (struct s_141680360_0 *)sub_1401b01d0(v38);
                        if (v39 != NULL) {
                            sub_141680360(v39, v34);
                        } else {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v35, v37, 0x10011, 1, 1, 1, 1, 5);
                            v40 = (struct s_141680360_0 *)sub_1401b01d0(v35->f0x9c_32);
                            if (v40 != NULL) {
                                sub_141680360(v40, v34);
                            }
                        }
                        v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v42 = (uint32_t)(((uint64_t)v35 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                        v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                        *(ptr_u *)local_78 = local_84;
                        *(ptr_u *)&local_78[8] = (void *)sub_142e03280;
                        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
                        *(uint32_u *)local_84 = (v43 & 0xfffe0000) | v42;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                        VCALL(v34, 40)(v34, v35);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 53))(v34)   == 0) {
                            v44 = __clobbered_rcx;
                        } else if ((uint8_t)sub_141a91050(v35) == 0) {
                            VCALL(v34, 41)(v34, v35);
                            v44 = __clobbered_rcx;
                        } else {
                            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v46 = *(uint32_u *)&g_14ab769bc;
                            v47 = (uint32_t)(((uint64_t)v35 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                            v48 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000;
                            if (__builtin_expect(!!(v46 == *(uint32_u *)&g_14ab769b8), 0)) {
                                v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                                v50 = sub_144d9c140(4, (uint64_t)v49 << 2);
                                v51 = *(uint32_u *)&g_14ab769bc;
                                v52 = *(ptr_u *)&g_14ab769c0;
                                if (__builtin_expect(!!(v51 != 0), 0)) {
                                    v53 = (uint64_t)v51 << 2;
                                    v54 = 0;
                                    do {
                                        v55 = (void *)(v50 + v54);
                                        if (v55 != NULL) {
                                            *(uint32_u *)v55 = *(uint32_u *)(((char *)(v52)) + v54);
                                        }
                                        v54 = v54 + 4;
                                    } while (v53 != v54);
                                    v52 = *(ptr_u *)&g_14ab769c0;
                                }
                                if (v52 != NULL) {
                                    sub_144d9c130(((uint64_t)(v52)));
                                }
                                *(uint64_u *)&g_14ab769c0 = v50;
                                *(uint32_u *)&g_14ab769b8 = v49;
                                v44 = *(uint32_u *)&g_14ab769bc;
                            } else {
                                v44 = v46;
                                v50 = *(uint64_u *)&g_14ab769c0;
                            }
                            *(uint32_u *)&g_14ab769bc = v44 + 1;
                            if (v50 != 0) {
                                v44 = (uint32_t)v44;
                                *(uint32_u *)(v50 + (v44 << 2)) = v48 | v47;
                            }
                        }
                        v56 = *(uint64_u *)&local_84[4];
                        v36 = v56 == 19;
                        v28 = v56 + 1;
                        goto L_b52;
                    }
                }
                v57 = *(uint32_u *)&g_14ab76d18 + 1;
                v58 = *(uint32_u *)local_90;
                *(uint32_u *)&g_14ab76d18 = v57;
                if (v58 < 51) {
                    v33 = v57;
                    continue;
                }
                return;
            }
            v36 = 0;
        L_b52:
            v59 = *(uint32_u *)&g_14ab76d18;
            v60 = (void *)v31->f0x170_64;
            v61 = v31->f0x178_32 - 1;
            v62 = *(uint32_u *)local_90;
            v31->f0x178_16 = v61;
            *(uint64_u *)(((char *)(v60)) + ((uint64_t)(v59 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v60)) + ((uint64_t)(v61 & 0xffff) << 3));
            if (v62 > 50) {
                return;
            }
            if (v36 != 0) {
                return;
            }
            v33 = v59;
        }
        v32 = *(uint32_u *)&g_14ab76d1c;
    continue_b65:
        v63 = v32 + 1;
        v64 = v29 + 1;
        *(uint32_u *)&g_14ab76d1c = v63;
        *(uint32_u *)&g_14ab76d18 = 0;
        v27 = v63;
        v29 = v64;
    } while (v29 != v26);
    return;
}

void sub_142e03280(void *a1)
{
    uint32_t v1, v3, v4, v15;
    struct s_142e03280_32 *v2;
    void *v5, *v6, *v17;
    struct s_142e03280_33 *v7;
    struct s_142e03280_34 *v8;
    struct s_142e03280_35 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    struct s_1410daf10_0 *v18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142e03280_33 *)sub_1401b01d0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142e03280_34 *)v7->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x8_64 != 0) {
        return;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    if (v9->f0xc_32 != v9->f0x10_32) {
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0xfffffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((struct s_1410daf10_0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                sub_1410daf10(v18, ((struct class_1462e6510 *)(v6)), 0);
                v8->f0x8_64 = (uint64_t)v18;
                return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    v18 = NULL;
    v8->f0x8_64 = (uint64_t)v18;
    return;
}

int32_t sub_142e033b0(uint64_t a1, uint32_t a2)
{
    return sub_142e034a0(a2);
}

void sub_142e033c0(void *a1, uint64_t a2, struct s_142e033c0_2 *a3)
{
    struct s_142e033c0_32 *v1;
    void *v2, *v3;
    struct s_142e033c0_33 *v4;
    uint64_t v5;

    v1 = ((struct s_141ab5490_0 *)(*(ptr_u *)a1));
    if (a3 != NULL) {
        sub_14509c0b0(a3, v1->f0x60_32, 0, 0);
        sub_1401de7d0(a3);
        v2 = (void *)sub_1450bb780(a3->f0x9c_32);
        if (v2 != NULL) {
            if ((v1->f0x158_8 & 1) != 0) {
                VCALL(v2, 59)(v2, 1, 0, 0);
            }
        }
        v3 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(v1)));
        if (v3 != NULL) {
            if (v1->f0xd4_8 == 1) {
                v4 = (struct s_142e033c0_33 *)VCALL(v3, 71)(v3);
                if (v4 != NULL && ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
                    sub_141fde2f0(((struct s_141fde2f0_0 *)(v1)), a3, v4);
                }
            }
            sub_141ab5490(v1, a3);
        }
        v5 = v1->f0x140_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v1 + 255) & 0xfffffffffffffff0, a3);
        }
    }
    v1->f0xe8_32 = 0xffffffff;
    v1->f0x15c_32 = 5;
    return;
}

int32_t sub_142e034a0(uint32_t a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_142e034a0_32 *v5;

    v1 = *(uint32_u *)&g_14ab76bc4;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab76bc8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_142e034a0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v5 != NULL && v5->f0xe8_32 == a1) {
            sub_142e034f0(v5);
            v4 = *(uint32_u *)&g_14ab76bc4;
            v2 = *(ptr_u *)&g_14ab76bc8;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}

void sub_142e034f0(struct s_142e034f0_0 *a1)
{
    a1->f0xe8_32 = 0xffffffff;
    a1->f0x15c_32 = 5;
    return;
}

void sub_142e03510(struct s_142e03510_0 *a1)
{
    struct s_142e03510_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1419ceba0_1 *v3;
    struct s_142e03510_33 *v4;
    int32_t v7;
    void *v8;
    uint64_t v9, v10;
    struct s_1419ceaa0_0 *v11;
    uint128_t local_48;

    v1 = (struct s_142e03510_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1419ceba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x180_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 16;
        v9 = (int64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + v10)));
            local_48 = *(uint128_t *)v8;
            sub_1419ceaa0(v11, v3, &local_48);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return;
}

void sub_142e035c0(struct s_142e035c0_0 *a1)
{
    uint16_t v1;
    struct s_142e035c0_32 *v2, *v5;
    uint32_t v3, v8, v10, v12, v13;
    uint64_t v4, v6;
    void *v7;
    struct s_141d6e4c0_0 *v9;
    struct s_142e035c0_33 *v11;
    struct s_142dfdd90_1 *v14;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x4_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142e035c0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return;
    }
    v9 = (struct s_141d6e4c0_0 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = a1->f0x0_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (struct s_142dfdd90_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                sub_142dfdd90(v9, v14); return;
            }
        }
    }
    v14 = NULL;
    sub_142dfdd90(v9, v14); return;
}

uint64_t sub_142e03690(uint64_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_142e03690_32 *v2;
    uint128_t v4;
    uint8_t local_48[32];
    uint8_t local_20[32];

    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(ptr_u *)local_48 = (void *)&g_14ab767f0;
    *(uint32_u *)&local_48[8] = v1;
    v4 = *(uint128_t *)a2;
    *(ptr_u *)local_20 = local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_142e03730;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[16] = v4;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_142e03730(struct s_142e03730_0 *a1)
{
    struct s_142e03730_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145d109f0_1 *v3;
    struct s_142e03730_33 *v4;
    int32_t v7;
    void *v8;
    uint64_t v9, v10;
    struct s_145d109f0_0 *v11;
    uint128_t local_48;

    v1 = (struct s_142e03730_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145d109f0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x180_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 16;
        v9 = (int64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + v10)));
            local_48 = *(uint128_t *)v8;
            sub_145d109f0(v11, v3, &local_48);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return;
}

void sub_142e037e0(void)
{
    uint32_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4;
    struct s_142e037e0_32 *v6;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14ab76d2c;
    if (v1 == 0) {
        *(uint32_u *)&g_14ab76d2c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab76d30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_140096f50_41 *)(*(ptr_u *)v5));
        if (v6 == NULL) goto continue_b9;
        if (v6->f0x38_64 == 0) {
            v7 = NULL;
        } else {
            *(ptr_u *)local_60 = &local_a8;
            *(ptr_u *)&local_60[8] = (void *)sub_142e03910;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_a8 = (uint64_t)v6;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_142bfda90(((struct s_140007b80_0 *)(local_60)));
            *(ptr_u *)local_80 = &local_a8;
            *(ptr_u *)&local_80[8] = (void *)sub_142e03910;
            *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_142bf9f70(((struct s_140007b80_0 *)(local_80)));
            *(ptr_u *)local_a0 = &local_a8;
            *(ptr_u *)&local_a0[8] = (void *)sub_142e03910;
            *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_142bfdff0(((struct s_140007b80_0 *)(local_a0)));
            sub_142bffe20(((void *)(*(uint64_u *)(*(uint64_u *)v5 + 56))));
            v6 = ((struct s_140096f50_41 *)(*(ptr_u *)v5));
            if (v6 == NULL) {
                *(uint64_u *)v5 = 0;
                goto continue_b9;
            }
            v7 = (void *)v6->f0x38_64;
        }
        sub_14094d020(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        *(uint64_u *)v5 = 0;
    continue_b9:
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)&g_14ab76d2c = 0;
    return;
}

uint64_t sub_142e03910(void *a1, void *a2)
{
    struct s_142e004d0_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_140096f50_41 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)a2;
    return sub_142e004d0(v1, &local_18);
}

int8_t sub_142e03930(uint32_t a1)
{
    return a1 != 0x33202f8f;
}

void sub_142e03940(struct s_142e03940_0 *a1, struct s_142e03940_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v11, v16, v18, v20, v21, v22, v29, v33, v38, v40, v41, v42, v44, v49,
        v50, v54, v56;
    void *v2, *v4, *v15, *v19, *v32, *v35, *v39, *v48;
    uint64_t v8, v9, v10, v12, v13, v14, v23, v24, v25, v26, v27, v30, v31, v36, v37, v43, v45, v46, v47,
        v52;
    bool v17, v28, v34, v55;
    struct s_142e03940_32 *v51;
    uint8_t v53;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32 + *(uint32_u *)&g_14ab76ad4;
    local_58 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    }
    v3 = *(uint32_u *)&g_14ab76ad0;
    v5 = v3 << 4;
    v4 = *(ptr_u *)&g_14ab76ad8;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    local_48 = (uint64_t)a2;
    v8 = (uint64_t)(v3 & 0xfffffff) * 1808;
    v9 = (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf) * 112;
    if (v9 != v8) {
        v10 = v8 + 16;
        local_50 = v10;
        v11 = 0;
        v12 = v1;
        v13 = v9 + 16;
        do {
            v14 = v11;
            if (v11 == (uint32_t)v12) {
                v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                local_68 = v12;
                v15 = (void *)sub_144d9c140(4, v12 << 2);
                if (v11 != 0) {
                    local_60 = (uint64_t)v15;
                    memcpy(v15, v2, v14 << 2);
                }
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                v2 = v15;
            }
            *(uint32_u *)(((char *)(v2)) + (v14 << 2)) = *(uint32_u *)(((char *)(v4)) + v13);
            if (v6 == v5) {
                v16 = v5;
                goto continue_b26;
            }
            v16 = v6 + 1;
            for (;;) {
                v17 = v16 == v5;
                if (v16 >= v5) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf)))) goto continue_b26;
                v16 = v16 + 1;
            }
            v16 = v5;
        continue_b26:
            v11 = v11 + 1;
            v13 = (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf) * 112 + 16;
            v6 = v16;
        } while (v13 != v10);
    } else {
        v11 = 0;
        v12 = v1;
    }
    v18 = a1->f0x0_32;
    v20 = v18 << 4;
    v19 = (void *)a1->f0x8_64;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v18 & 0xfffffff) * 1808;
    v24 = (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf) * 112;
    if (v24 != v23) {
        v25 = v23 + 16;
        local_60 = v25;
        v26 = v24 + 16;
        do {
            v28 = v11 == 0;
            v27 = v11;
            if (!v28) {
                v29 = *(uint32_u *)(((char *)(v19)) + v26);
                v30 = v27 << 2;
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v2)) + v31) == v29) goto L_b45;
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
            if (v11 == (uint32_t)v12) {
                v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                local_68 = v12;
                v32 = (void *)sub_144d9c140(4, v12 << 2);
                if (!v28) {
                    memcpy(v32, v2, v27 << 2);
                }
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                v2 = v32;
            }
            *(uint32_u *)(((char *)(v2)) + (v27 << 2)) = *(uint32_u *)(((char *)(v19)) + v26);
            v11 = v11 + 1;
        L_b45:
            if (v21 == v20) {
                v33 = v20;
                goto continue_b53;
            }
            v33 = v21 + 1;
            for (;;) {
                v34 = v33 == v20;
                if (v33 >= v20) {
                    if (v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf)))) goto continue_b53;
                v33 = v33 + 1;
            }
            v33 = v20;
        continue_b53:
            v26 = (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf) * 112 + 16;
            v21 = v33;
        } while (v26 != v25);
    }
    if ((void *)a1 != &g_14ab76ad0) {
        sub_142880f10(((struct s_142880f10_0 *)(&g_14ab76ad0)));
        sub_142881100(((struct s_142880f10_0 *)(&g_14ab76ad0)), a1);
        v35 = ((char *)((void *)a1)) + 16;
        sub_142881590(((struct s_140003fc0_0 *)(&g_14ab76ae0)));
        sub_142881890(((struct s_140003fc0_0 *)(&g_14ab76ae0)), ((struct s_1400095e0_32 *)(v35)));
    }
    if (v11 != 0) {
        v36 = (uint64_t)v11 << 2;
        v37 = 0;
        do {
            sub_145b34640(*(uint32_u *)(((char *)(v2)) + v37));
            v37 = v37 + 4;
        } while (v36 != v37);
    }
    *(uint32_u *)&g_14ab76cf0 = a2->f0x0_32;
    v38 = *(uint32_u *)&g_14ab76a78;
    v40 = v38 << 4;
    v39 = *(ptr_u *)&g_14ab76a80;
    if (v40 == 0) {
        v41 = 0;
    } else {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 2192 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v40 == v42) {
                v41 = v40;
                break;
            }
            v41 = v42;
        }
    }
    v43 = (uint64_t)(v38 & 0xfffffff) * 2192;
    v44 = v41 & 0xf;
    v45 = (uint64_t)(v41 >> 4) * 2192 + ((v44 << 7) + ((uint64_t)v44 << 3));
    if (v45 != v43) {
        v46 = v43 + 16;
        v47 = v45 + 16;
        do {
            v48 = ((char *)(v39)) + v47;
            if (*(uint8_t *)(((char *)(v48)) + 129) == 1) {
                v49 = a2->f0xc_32;
                v50 = *(uint32_u *)v48;
                if (v49 != 0) {
                    v51 = (struct s_142e03940_32 *)a2->f0x10_64;
                    v52 = (uint64_t)v49 << 3;
                    do {
                        if (v51->f0x0_32 == v50) {
                            v53 = v51->f0x4_8;
                            goto L_b74;
                        }
                        v51 = ((struct s_1400554e0_0 *)(((char *)((void *)v51)) + 8));
                        v52 = v52 - 8;
                    } while (v52 != 0);
                }
                v53 = 0;
            L_b74:
                *(uint8_t *)(((char *)(v48)) + 131) = v53;
                sub_141b14530(((struct s_141b14530_0 *)(((char *)(v48)) + 8)), *(uint32_u *)&g_14ab76cf0, v50);
            }
            if (v41 == v40) {
                v54 = v40;
                goto continue_b83;
            }
            v54 = v41 + 1;
            for (;;) {
                v55 = v54 == v40;
                if (v54 >= v40) {
                    if (v55) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v54 >> 4) * 2192 + (v54 & 0xf)))) goto continue_b83;
                v54 = v54 + 1;
            }
            v54 = v40;
        continue_b83:
            v56 = v54 & 0xf;
            v47 = (uint64_t)(v54 >> 4) * 2192 + ((v56 << 7) + ((uint64_t)v56 << 3)) + 16;
            v41 = v54;
        } while (v47 != v46);
    }
    sub_142def2a0(((struct s_1412e00a0_33 *)(a2)));
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_142e03e40(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_142dd4990(0, 0, (a3 & 0xffffffffffffff00) | 1); return;
}

void sub_142e03e50(void)
{
    struct s_142e03e50_32 *v1;
    struct s_142e03e50_33 *v2, *v4;
    uint64_t v3, v5, v8, v12, v16, v20, v24;
    struct s_142e03e50_35 *v6;
    struct s_142e03e50_36 *v7, *v9;
    struct s_142e03e50_37 *v10;
    struct s_142e03e50_38 *v11, *v13;
    struct s_142e03e50_39 *v14;
    struct s_142e03e50_40 *v15, *v17;
    struct s_142e03e50_41 *v18;
    struct s_142e03e50_42 *v19, *v21;
    struct s_142e03e50_43 *v22;
    struct s_142e03e50_44 *v23, *v25;
    uint8_t local_d9[1];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(ptr_u *)local_38 = local_d9;
    *(ptr_u *)&local_38[8] = (void *)sub_142e04260;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_142e03e50_32 *)sub_141c86590(local_38, 0x5059e1e0, 0);
    v2 = (struct s_142e03e50_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_142e03e50_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142e04270;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    v5 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    *(ptr_u *)local_58 = local_d9;
    *(ptr_u *)&local_58[8] = (void *)sub_142e04280;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v6 = (struct s_142e03e50_35 *)sub_141c86590(local_58, 0xd109b016, 0);
    sub_1413ec8b0(v1, 1);
    v7 = (struct s_142e03e50_36 *)v6->f0xe8_64;
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_142e03e50_36 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_142e04290;
        v9->f0x58_64 = (uint64_t)sub_140004380;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_78 = local_d9;
    v6->f0xe8_64 = (uint64_t)v9;
    *(ptr_u *)&local_78[8] = (void *)sub_142e042a0;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v10 = (struct s_142e03e50_37 *)sub_141c86590(local_78, 0xbaabf79b, 0);
    sub_1413ec8b0(v6, 1);
    v11 = (struct s_142e03e50_38 *)v10->f0xe8_64;
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_142e03e50_38 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_142e042b0;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_98 = local_d9;
    v10->f0xe8_64 = (uint64_t)v13;
    *(ptr_u *)&local_98[8] = (void *)sub_142e042d0;
    *(ptr_u *)&local_98[16] = (void *)sub_140004380;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    v14 = (struct s_142e03e50_39 *)sub_141c86590(local_98, 0x5c4b836f, 0);
    sub_1413ec8b0(v10, 1);
    v15 = (struct s_142e03e50_40 *)v14->f0xe8_64;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_142e03e50_40 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_142e042e0;
        v17->f0x58_64 = (uint64_t)sub_140004380;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_b8 = local_d9;
    v14->f0xe8_64 = (uint64_t)v17;
    *(ptr_u *)&local_b8[8] = (void *)sub_142e042f0;
    *(ptr_u *)&local_b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    v18 = (struct s_142e03e50_41 *)sub_141c86590(local_b8, 0x501584a1, 0);
    sub_1413ec8b0(v14, 1);
    v19 = (struct s_142e03e50_42 *)v18->f0xe8_64;
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_142e03e50_42 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_142e04300;
        v21->f0x58_64 = (uint64_t)sub_140004380;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_d8 = local_d9;
    v18->f0xe8_64 = (uint64_t)v21;
    *(ptr_u *)&local_d8[8] = (void *)sub_142e04310;
    *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    v22 = (struct s_142e03e50_43 *)sub_141c86590(local_d8, 0xfb4b1f7e, 0);
    sub_1413ec8b0(v18, 1);
    v23 = (struct s_142e03e50_44 *)v22->f0xe8_64;
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_142e03e50_44 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_142e04320;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    v22->f0xe8_64 = (uint64_t)v25;
    return;
}

int8_t sub_142e04260(void)
{
    sub_142e037e0();
    return 1;
}

int8_t sub_142e04270(void)
{
    return *(uint32_u *)&g_14ab76d2c != 0;
}

int8_t sub_142e04280(void)
{
    sub_141012f20();
    return 1;
}

int8_t sub_142e04290(void)
{
    return *(uint16_u *)&g_14ab76ac8 != 0;
}

int8_t sub_142e042a0(void)
{
    sub_1419449f0();
    return 1;
}

int8_t sub_142e042b0(void)
{
    return (*(uint32_u *)&g_14ab76bc4 != 0) | *(uint8_t *)&g_14ab76d39;
}

int8_t sub_142e042d0(void)
{
    sub_141a90df0();
    return 1;
}

int8_t sub_142e042e0(void)
{
    return *(uint32_u *)&g_14ab769bc != 0;
}

int8_t sub_142e042f0(void)
{
    sub_142e007a0();
    return 1;
}

int8_t sub_142e04300(void)
{
    return *(uint32_u *)&g_14ab769cc != 0;
}

int8_t sub_142e04310(void)
{
    sub_1454ea010();
    return 1;
}

int8_t sub_142e04320(void)
{
    return *(uint32_u *)&g_14ab76970 != 0;
}

int8_t sub_142e04330(void)
{
    sub_142e01af0();
    return 1;
}

int8_t sub_142e04340(void)
{
    return sub_141fde610();
}

int8_t sub_142e04350(void)
{
    sub_1418b63b0();
    return 1;
}

int8_t sub_142e04360(void)
{
    return sub_141fde630();
}

int8_t sub_142e04370(void)
{
    sub_142e02d30();
    return 1;
}

int8_t sub_142e04380(void)
{
    return sub_142e02a80();
}

int8_t sub_142e04390(void)
{
    sub_141972670();
    return 1;
}

int8_t sub_142e043a0(void)
{
    return (*(uint32_u *)&g_14abbef44 & 0x1f) == 1;
}

int8_t sub_142e043b0(void)
{
    sub_142e02ad0();
    return 1;
}

int8_t sub_142e043c0(void)
{
    return (*(uint32_u *)&g_14abbef44 & 0x1f) == 4;
}

int8_t sub_142e043d0(void)
{
    sub_142e02690();
    return 1;
}

uint64_t sub_142e043e0(void)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_142e044a0() == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef44 * 0xbdef7bdf + 0xc6318c63;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 < 0x8421085);
    }
    return v1;
}

int8_t sub_142e04410(void)
{
    sub_1406983f0();
    return 1;
}

int8_t sub_142e04420(void)
{
    return sub_142e02d20();
}

int8_t sub_142e04430(void)
{
    sub_142e026d0();
    return 1;
}

int8_t sub_142e04440(void)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1407ba4b0() == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef44 * 0xaaaaaaab;
        v1 = v2 < 0x55555556;
    }
    return v1;
}

int8_t sub_142e04470(void)
{
    sub_142e02720();
    return 1;
}

uint64_t sub_142e04480(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44 * 0xbdef7bdf + 0x4a5294a5;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 0x8421084);
}

int8_t sub_142e044a0(void)
{
    uint16_t v1, v5;
    void *v2, *v3, *v6;
    struct s_142e044a0_32 *v4;
    uint64_t v7, v8;
    struct s_142e044a0_33 *v9;

    v1 = *(uint16_u *)&g_14ab769b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab769a8;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        for (;;) {
            v4 = ((struct s_142742750_0 *)(*(ptr_u *)v2));
            v5 = v4->f0x128_16;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (void *)v4->f0x120_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                for (;;) {
                    v9 = ((struct s_142e044a0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (__builtin_expect(!!(v9->f0x102_8 == 0), 0)) {
                        v4 = (struct s_142e044a0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                        if ((v9->f0x108_32 & 0xfffffffd) == 0 || v9->f0x100_8 != 0) {
                            return (uint64_t)v4;
                        }
                        if ((v9->f0xd5_8 & 1) != 0) {
                            return (uint64_t)v4;
                        }
                    }
                    v8 = v8 + 8;
                    if (v7 == v8) break;
                }
            }
            v2 = ((char *)(v2)) + 8;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v4 = NULL;
                break;
            }
        }
    } else {
        v4 = NULL;
    }
    return (uint64_t)v4;
}
