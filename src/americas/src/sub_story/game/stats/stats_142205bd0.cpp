#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_session_member.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a340.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a390.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026a640.h"
#include "americas/src/sub_story/game/audio/audio_140279e90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a97d0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_14037bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1406fe480.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/peds/peds_140a33630.h"
#include "americas/src/sub_story/game/control/control_140bbbfe0.h"
#include "americas/src/sub_story/game/control/control_140bbe150.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8ebe0.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d990.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/frontend/frontend_141209630.h"
#include "americas/src/sub_story/game/physics/physics_1412380c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e10.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/scene/scene_141332560.h"
#include "americas/src/sub_story/game/renderer/renderer_1414406b0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/network/network_1416de670.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/audio/audio_14180eec0.h"
#include "americas/src/sub_story/game/task/ai_141825f70.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/network/network_1419bba60.h"
#include "americas/src/sub_story/game/network/network_1419bba90.h"
#include "americas/src/sub_story/game/streaming/streaming_1419bcf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/network/network_141ab1ff0.h"
#include "americas/src/sub_story/game/network/network_141abff00.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/network/network_141b33280.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/stats/stats_141b33650.h"
#include "americas/src/sub_story/game/physics/physics_141b6d6d0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/camera/camera_141b71200.h"
#include "americas/src/sub_story/game/network/network_141b9e730.h"
#include "americas/src/sub_story/game/peds/peds_141bdffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6860.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/audio/audio_141d2e500.h"
#include "americas/src/sub_story/game/network/network_141d4b6a0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/stats/stats_141d96830.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/network/network_141f66fa0.h"
#include "americas/src/sub_story/game/task/ai_141f67020.h"
#include "americas/src/sub_story/game/network/network_141f67040.h"
#include "americas/src/sub_story/game/task/ai_141f671d0.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/text/text_142234a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142357400.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142670270.h"
#include "americas/src/sub_story/game/scene/scene_1426af660.h"
#include "americas/src/sub_story/game/stats/stats_1426e7350.h"
#include "americas/src/sub_story/game/audio/audio_142722070.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_142985e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e9f0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a2f0.h"
#include "americas/src/sub_story/game/network/network_143dc7d00.h"
#include "americas/src/sub_story/game/network/network_143dc7d80.h"
#include "americas/src/sub_story/game/network/network_143dc7fe0.h"
#include "americas/src/sub_story/game/network/network_143dc8010.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "americas/src/sub_story/game/network/network_143dc8dd0.h"
#include "americas/src/sub_story/game/network/network_143dc8e20.h"
#include "americas/src/sub_story/game/network/network_143dca480.h"
#include "americas/src/sub_story/game/network/network_143dca490.h"
#include "americas/src/sub_story/game/network/network_143dca560.h"
#include "americas/src/sub_story/game/network/network_143dca5f0.h"
#include "americas/src/sub_story/game/network/network_143dca6b0.h"
#include "americas/src/sub_story/game/network/network_143dcbcc0.h"
#include "americas/src/sub_story/game/network/network_143dcc7a0.h"
#include "americas/src/sub_story/game/network/network_143dcc900.h"
#include "americas/src/sub_story/game/network/network_143dd5ab0.h"
#include "americas/src/sub_story/game/network/network_143dd5b00.h"
#include "americas/src/sub_story/game/stats/stats_143dda7a0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/network/network_1440ec4b0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_145229610.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/frontend/frontend_145870840.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/peds/peds_1458c7400.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/scene/scene_14591dab0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/stats/stats_145960ac0.h"
#include "americas/src/sub_story/game/peds/peds_145992ff0.h"
#include "americas/src/sub_story/game/network/network_14599d380.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4cfa0.h"
#include "americas/src/sub_story/game/network/network_145a55e30.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62960.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d750.h"
#include "americas/src/sub_story/game/task/ai_145a916e0.h"
#include "americas/src/sub_story/game/stats/stats_145aaa570.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae020.h"
#include "americas/src/sub_story/game/network/network_145abce40.h"
#include "americas/src/sub_story/game/network/network_145ac20b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0720.h"
#include "americas/src/sub_story/game/renderer/renderer_145b649d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7eea0.h"
#include "americas/src/sub_story/game/network/StatUpdate.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5390.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f00.h"
#include "americas/src/sub_story/game/task/ai_145c19370.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ec00.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ec10.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/scene/scene_145cb6d50.h"
#include "americas/src/sub_story/game/scene/scene_145cc7100.h"
#include "americas/src/sub_story/game/network/network_145d413c0.h"
#include "americas/src/sub_story/game/network/network_145db25e0.h"
#include "americas/src/sub_story/game/network/network_145db29f0.h"
#include "americas/src/sub_story/game/network/network_145db2a30.h"
#include "americas/src/sub_story/game/network/network_145df2b30.h"
#include "americas/src/sub_story/game/stats/stats_145ea6560.h"
#include "americas/src/sub_story/game/stats/stats_145eb83b0.h"
#include "americas/src/sub_story/game/network/network_145efdd80.h"
#include "americas/src/sub_story/game/network/network_145efdd90.h"
#include "americas/src/sub_story/game/network/network_145efde30.h"
#include "americas/src/sub_story/game/stats/stats_145efdec0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
uint64_t std__Xlength_error(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__init(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_float(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__ios_base__dtor(FD_ANYARGS);
uint64_t std__ios_base__ios_base(FD_ANYARGS);

int32_t sub_142205bd0(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_14712b630)));
}

uint64_t sub_142205be0(void)
{
    return ((struct class_1463dc0d8 *)((struct class_1463dc0d8 *)&g_14712b638))->dtor();
}

void sub_142205bf0(void)
{
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1478aee88))); return;
}

void sub_142205c00(void)
{
    sub_1422081c0(((struct s_140268ef0_0 *)(&g_1478aeea8))); return;
}

uint64_t sub_142205c10(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147131d50))->dtor();
}

uint64_t sub_142205c20(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147131d88))->dtor();
}

uint64_t sub_142205c30(void)
{
    struct s_142205c30_32 *v1, *v2;
    bool v3;
    struct s_142205c30_33 *v4;
    uint64_t v5, v9, v10, v11;
    struct s_142205c30_36 *v6;
    struct s_142205c30_37 *v7;
    struct s_142205c30_34 *v8;

    v1 = ((struct s_142205c30_32 *)(*(ptr_u *)&g_147133f38));
    if (v1 != NULL) {
        v2 = (struct s_142205c30_32 *)atomic_cas64((uint64_t)&g_147133f38, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = (struct s_142205c30_33 *)v1->f0x18_64;
            while (v4 != NULL) {
                v5 = v4->f0x8_64;
                if (v5 == (uint64_t)&g_147133f18 && v5 != v4->f0x18_64) {
                    v4->f0x8_64 = *(uint64_u *)&g_147133f28;
                    v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                }
                v4 = (struct s_142205c30_33 *)v4->f0x0_64;
            }
            if (v1->f0x0_64 == (uint64_t)&g_147133f18) {
                v1->f0x0_64 = *(uint64_u *)&g_147133f28;
                *(uint64_u *)&g_147133f28 = 0;
                v6 = (struct s_142205c30_36 *)v1->f0x0_64;
                if (v6 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v6->f0x18_64 = 0;
                }
            } else if (v1->f0x8_64 == (uint64_t)&g_147133f18) {
                v1->f0x8_64 = *(uint64_u *)&g_147133f30;
                *(uint64_u *)&g_147133f30 = 0;
                v7 = (struct s_142205c30_37 *)v1->f0x8_64;
                if (v7 != NULL) {
                    v7->f0x10_64 = 0;
                }
            } else {
                v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147133f28));
                *(ptr_u *)(*(uint64_u *)&g_147133f30 + 16) = v8;
                v8->f0x18_64 = *(uint64_u *)&g_147133f30;
                *(uint128_u *)&g_147133f28 = 0;
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v9 = *(uint64_u *)&g_147133f08;
    if (v9 != 0) {
        ((fn_t)v9)(&g_147133eb0);
    }
    v10 = *(uint64_u *)&g_147133ea0;
    if (v10 != 0) {
        ((fn_t)v10)(&g_147133e40);
    }
    v11 = *(uint64_u *)&g_147133e38;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        return v11;
    }
    return ((fn_t)v11)(0x147133de0);
}

uint64_t sub_142205d80(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147133f48))->dtor();
}

void sub_142205d90(void)
{
    uint64_t v1, v3;
    struct s_142205d90_32 *v2, *v7;
    bool v4;
    struct s_142205d90_33 *v5;
    struct s_142205d90_34 *v6;

    v1 = *(uint64_u *)&g_147133f98;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142205d90_32 *)(*(ptr_u *)&g_147133f88));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_147133f88, 0);
            v4 = v3 == (uint64_t)&g_147133f88;
            if ((v4 ? (uint64_t)&g_147133f88 : v3) != (uint64_t)&g_147133f88) continue;
            v5 = ((struct s_142205d90_33 *)(*(ptr_u *)&g_147133fa0));
            for (; v5 != NULL; v5 = ((struct s_142205d90_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142205d90_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142205d90_32 *)v2->f0x10_64;
            *(ptr_u *)&g_147133f88 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_147133f90 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_147133f98 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_142205e30(void)
{
    uint64_t v1, v3;
    struct s_142205e30_32 *v2, *v7;
    bool v4;
    struct s_142205e30_33 *v5;
    struct s_142205e30_34 *v6;

    v1 = *(uint64_u *)&g_147133fb8;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142205e30_32 *)(*(ptr_u *)&g_147133fa8));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_147133fa8, 0);
            v4 = v3 == (uint64_t)&g_147133fa8;
            if ((v4 ? (uint64_t)&g_147133fa8 : v3) != (uint64_t)&g_147133fa8) continue;
            v5 = ((struct s_142205e30_33 *)(*(ptr_u *)&g_147133fc0));
            for (; v5 != NULL; v5 = ((struct s_142205e30_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142205e30_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142205e30_32 *)v2->f0x10_64;
            *(ptr_u *)&g_147133fa8 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_147133fb0 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_147133fb8 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

int32_t sub_142205ed0(void)
{
    return sub_144fefc30(&g_14713400c);
}

void sub_142205ee0(void)
{
    struct s_142205ee0_32 *v1, *v2;
    bool v3;
    struct s_142205ee0_33 *v4;
    struct s_142205ee0_36 *v5;
    struct s_142205ee0_37 *v6;
    struct s_142205ee0_34 *v7;

    v1 = ((struct s_142205ee0_32 *)(*(ptr_u *)&g_147134948));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142205ee0_32 *)atomic_cas64((uint64_t)&g_147134948, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142205ee0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147134928 && v4->f0x18_64 != (uint64_t)&g_147134928) {
            v4->f0x8_64 = *(uint64_u *)&g_147134938;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142205ee0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147134928), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147134938;
        *(uint64_u *)&g_147134938 = 0;
        v5 = (struct s_142205ee0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147134928) {
        *(uint64_u *)&g_147134940 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147134940;
        v6 = (struct s_142205ee0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147134938));
        *(ptr_u *)(*(uint64_u *)&g_147134940 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147134940;
        *(uint128_u *)&g_147134938 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142205fd0(struct s_142205fd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v8, v10, v11, v12, v13;
    uint32_t v4, v5, v6;
    uint8_t v7, v9;
    uint64_t local_28;
    uint8_t local_18[8];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 >= 23) {
        if (__builtin_expect(!!(v1 != 23), 1)) {
            if (v1 == 36) {
                *(uint8_t *)&g_147134ac0 = 1;
                local_28 = 0;
                v2 = 0x90a82284;
                v3 = (uint64_t)&g_147134ac0;
                goto L_b15;
            }
            if (v1 != 37) goto L_b17;
        }
        *(uint8_t *)&g_147134ac0 = 0;
        *(uint8_t *)&g_147134ab9 = 1;
        sub_140266b50(local_18);
        v4 = *(uint64_u *)local_18;
        *(uint32_u *)&g_147134abc = v4;
        v5 = *(uint32_u *)&g_147134bb0;
        *(uint64_u *)(g_147134b88 + ((uint64_t)v5 << 3)) = v4;
        v6 = v5 + 1;
        v7 = v6 / 5 * 5;
        *(uint32_u *)&g_147134bb0 = v6 % 5;
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_142207d50)(v7, g_147134b88);
        *(uint64_u *)local_18 = v8;
        v9 = *(uint8_t *)&g_147134b30;
        if (v9 == 1) {
            v10 = *(uint32_u *)&g_147134b68;
            v11 = v8 - v10;
            if (v8 > v10) {
                sub_143dc7d80(v11);
            }
        }
        local_28 = 0;
        v2 = 0x90a82284;
        v3 = (uint64_t)&g_147134ac0;
        v12 = (uint64_t)local_18;
        goto L_b16;
    }
    if (v1 == 4) {
        *(uint8_t *)local_18 = 1;
        v3 = (uint64_t)local_18;
    } else {
        if (__builtin_expect(!!(v1 != 5), 1)) {
            if (v1 != 13) goto L_b17;
            v13 = sub_145268610();
            sub_145ac20b0((uint32_t)v13);
            goto L_b17;
        }
        *(uint8_t *)local_18 = 0;
        v3 = (uint64_t)local_18;
    }
    local_28 = 0;
    v2 = 0x62da2ccb;
L_b15:
    v12 = 0;
L_b16:
    sub_142632150(v2, ((void *)(v3)), ((void *)(v12)), 0, local_28);
L_b17:
    sub_143dc7c50(a1);
    sub_1441f0450(a1);
    sub_1441f23f0(((struct s_1441f23f0_0 *)(*(uint64_u *)&g_147134920)), a1);
    return;
}

void sub_142206130(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_147134970));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_147134950))); return;
    }
    return;
}

void sub_142206150(struct s_142206150_0 *a1)
{
    struct s_142206150_32 *v1;
    uint8_t v2, v4, v15;
    uint32_t v3, v14, v19;
    struct s_142206150_33 *v5;
    void *v6;
    struct s_142206150_34 *v7;
    struct s_145bd6f00_0 *v8;
    uint64_t v9, v11, v16, v17;
    struct s_142206150_35 *v10;
    struct s_142722070_0 *v12;
    struct s_143241570_0 *v13;
    uint128_t v18, v20;
    uint8_t local_90[50];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 2) {
        return;
    }
    v1 = (struct s_142206150_32 *)a1->f0x8_64;
    v2 = v1->f0x105_8;
    v3 = v1->f0x100_32;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v3 == 1) {
            sub_143dcbcc0(v1->f0xb0_32);
        }
        v4 = 0;
    } else {
        if (__builtin_expect(!!(v3 > 3), 0)) {
            v4 = 0;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v5 = (struct s_142206150_33 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_1498489c8))->vf6();
                v6 = ((char *)((void *)v1)) + 16;
                v7 = (struct s_142206150_34 *)((struct class_14640af60 *)((struct class_14640af60 *)v6))->vf6();
                if ((uint8_t)sub_1407cc8e0(v5->f0x0_64, v5->f0x8_8, v7->f0x0_64, v7->f0x8_8) != 0) {
                    sub_14332f8d0();
                }
                v8 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    ((struct class_1462e7bc0 *)(v8))->sub_145bd6f00();
                }
                v9 = sub_145268610();
                if ((uint32_t)v9 != v1->f0xb0_32) {
                    v4 = 0;
                } else if ((uint8_t)sub_1407cc8e0(v5->f0x0_64, v5->f0x8_8, v7->f0x0_64, v7->f0x8_8) != 0) {
                    v4 = 1;
                } else if ((uint8_t)sub_14010a360(1) == 0) {
                    v4 = 0;
                } else {
                    sub_145db25e0(((struct s_140091c80_0 *)(v6)));
                    v4 = 0;
                }
                break;
            case 1:
                v10 = (struct s_142206150_35 *)((struct class_14640af60 *)((struct class_14640af60 *)((uint64_t)v1 + 16)))->vf6();
                *(uint64_u *)&g_147134ab0 = sub_1412b7e10(v10->f0x0_64, v10->f0x8_8);
                sub_140d8c3f0();
                sub_14262e3e0();
                sub_14263ce10();
                sub_142207630();
                sub_142207640();
                sub_143dcbcc0(v1->f0xb0_32);
                sub_143dda7a0(v1->f0xb0_32);
                v11 = *(uint64_u *)&g_1499aa6b8;
                if (v11 != 0) {
                    sub_14292f4a0(((struct s_140193010_1 *)(sub_1403744e0(((void *)(v11))))));
                }
                v12 = ((struct s_142722070_0 *)(*(ptr_u *)&g_1499aa6c0));
                if (v12 != NULL) {
                    ((struct class_1462e7bc0 *)(v12))->sub_142722070();
                }
                v13 = ((struct s_141d26d70_0 *)(*(ptr_u *)&g_14aae3b68));
                if (v13 != NULL) {
                    sub_143241570(v13);
                }
                sub_1440ec010();
                sub_142207670();
                sub_142207610(v1->f0xb0_32, 0);
                v4 = 1;
                break;
            case 2:
                ((void (*)(FD_ANYARGS))sub_145a55e30)(176);
                sub_1422075e0();
                sub_140d8c3f0();
                sub_14262e3c0();
                v4 = 0;
                break;
            case 3:
                sub_145db25e0(((struct s_140091c80_0 *)(((char *)((void *)v1)) + 16)));
                sub_140d8c3f0();
                sub_14262e3c0();
                sub_142207610(v1->f0xb0_32, 0);
                v4 = 0;
                break;
            default:
                __unreachable();
            }
        }
        sub_142207680(((struct class_14640af60 *)(((char *)((void *)v1)) + 16)));
        v14 = v1->f0x100_32;
        if (v14 == 1) {
            sub_143ec96f0();
            sub_1441f68e0();
        } else if (v14 == 3) {
            sub_143ec96d0();
        } else if (v14 == 2) {
            sub_145a8d750();
        }
    }
    v15 = v1->f0x104_8 & 1;
    v16 = sub_144fb0ea0(v1->f0xb0_32, __noarg, __noarg);
    v17 = sub_145229610(v1->f0xb0_32, __noarg, __noarg);
    v18 = v1->f0x100_32;
    v19 = v1->f0xb0_32;
    v20 = v_eq32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0x300000001);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_90))->ctor();
    *(uint64_u *)&local_90[20] = 0xbf80000000000000;
    *(uint8_t *)&local_90[28] = *(uint8_t *)&local_90[28] & 0xe0;
    *(uint8_t *)&local_90[32] = *(uint8_t *)&local_90[32] & 0xf0;
    *(uint32_u *)&local_90[16] = 0x9c19b90;
    *(ptr_u *)local_90 = (void *)&g_146187750;
    *(uint32_u *)&local_90[40] = v19;
    *(uint8_t *)&local_90[44] = v2;
    *(uint32_u *)&local_90[45] = v_shuffle16x8(pshufb(v_lshr32x4(v20, 31), 0xe0c0a0806040400), pshufb(insert128(insert128(v20, (uint32_t)(uint8_t)v17, 64, 32), (uint32_t)(uint8_t)v16, 96, 32), 3080), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint8_t *)&local_90[49] = v15;
    ((void (*)(FD_ANYARGS))sub_142207880)(local_90, (uint8_t)v17);
    *(ptr_u *)local_90 = (void *)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_90))->dtor();
    if (v1->f0x100_32 == 2) {
        sub_142207950();
    }
    if (v4 != 0) {
        *(uint8_t *)&g_147134ab8 = 1;
    }
    return;
}

void sub_142206480(void)
{
    struct s_142206480_32 *v1, *v2;
    bool v3;
    struct s_142206480_33 *v4;
    struct s_142206480_36 *v5;
    struct s_142206480_37 *v6;
    struct s_142206480_34 *v7;

    v1 = ((struct s_142206480_32 *)(*(ptr_u *)&g_147134998));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142206480_32 *)atomic_cas64((uint64_t)&g_147134998, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142206480_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147134978 && v4->f0x18_64 != (uint64_t)&g_147134978) {
            v4->f0x8_64 = *(uint64_u *)&g_147134988;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142206480_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147134978), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147134988;
        *(uint64_u *)&g_147134988 = 0;
        v5 = (struct s_142206480_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147134978) {
        *(uint64_u *)&g_147134990 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147134990;
        v6 = (struct s_142206480_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147134988));
        *(ptr_u *)(*(uint64_u *)&g_147134990 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147134990;
        *(uint128_u *)&g_147134988 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_142206570(void *a1)
{
    uint64_t v1, v2;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
        v1 = 938;
        v2 = 0x8bcd6892;
    } else {
        v1 = 933;
        v2 = 0x471b3e96;
    }
    return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, v1, v2);
}

void sub_1422065b0(void)
{
    struct s_1422065b0_32 *v1, *v2;
    bool v3;
    struct s_1422065b0_33 *v4;
    struct s_1422065b0_36 *v5;
    struct s_1422065b0_37 *v6;
    struct s_1422065b0_34 *v7;

    v1 = ((struct s_1422065b0_32 *)(*(ptr_u *)&g_1471349c0));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1422065b0_32 *)atomic_cas64((uint64_t)&g_1471349c0, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1422065b0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1471349a0 && v4->f0x18_64 != (uint64_t)&g_1471349a0) {
            v4->f0x8_64 = *(uint64_u *)&g_1471349b0;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1422065b0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1471349a0), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1471349b0;
        *(uint64_u *)&g_1471349b0 = 0;
        v5 = (struct s_1422065b0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1471349a0) {
        *(uint64_u *)&g_1471349b8 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1471349b8;
        v6 = (struct s_1422065b0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1471349b0));
        *(ptr_u *)(*(uint64_u *)&g_1471349b8 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1471349b8;
        *(uint128_u *)&g_1471349b0 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_1422066a0(struct s_1422066a0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[24];

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1)   < 2), 0)) {
        v1 = sub_145db29f0(a1->f0x8_32);
        sub_145a4cfa0((uint32_t)v1);
        if ((uint8_t)sub_1419cf6b0(a1->f0x8_32, a1->f0xc_32) != 0) {
            *(uint128_u *)&local_28[8] = 0;
            sub_143dd5ab0(a1->f0x8_32, a1->f0xc_32, ((struct s_140001830_35 *)(local_28)));
            local_30 = *(uint64_u *)&local_28[16];
            sub_14026a640(0xbaa589c2, 0, &local_30, 0);
        }
        sub_14189b8a0(sub_141cd6820(), 1);
        sub_141cd6860(sub_141cd6820());
        sub_1440ec4b0();
    }
    return;
}

void sub_142206740(void)
{
    struct s_142206740_32 *v1, *v2;
    bool v3;
    struct s_142206740_33 *v4;
    struct s_142206740_36 *v5;
    struct s_142206740_37 *v6;
    struct s_142206740_34 *v7;

    v1 = ((struct s_142206740_32 *)(*(ptr_u *)&g_1471349e8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142206740_32 *)atomic_cas64((uint64_t)&g_1471349e8, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142206740_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1471349c8 && v4->f0x18_64 != (uint64_t)&g_1471349c8) {
            v4->f0x8_64 = *(uint64_u *)&g_1471349d8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142206740_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1471349c8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1471349d8;
        *(uint64_u *)&g_1471349d8 = 0;
        v5 = (struct s_142206740_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1471349c8) {
        *(uint64_u *)&g_1471349e0 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1471349e0;
        v6 = (struct s_142206740_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1471349d8));
        *(ptr_u *)(*(uint64_u *)&g_1471349e0 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1471349e0;
        *(uint128_u *)&g_1471349d8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142206830(void)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;

    *(uint32_u *)&g_147efff30 = 0;
    *(uint128_u *)g_147efff20 = 0;
    *(uint128_u *)&g_147efff38 = 0;
    *(uint32_u *)&g_147efff48 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efff50))->ctor(0x30463db8);
    *(ptr_u *)&g_147efff50 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147efff80 = 0x7530;
    *(uint8_t *)&g_147efff84 = 0;
    v1 = *(uint32_u *)&g_147efff5c;
    if ((*(uint64_u *)&g_147efff70 | *(uint64_u *)&g_147efff60) == 0) {
        v2 = *(uint32_u *)&g_147efff58;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147efff78))(&g_147efff60);
    }
    *(uint32_u *)&g_147efff80 = (uint32_t)sub_141849450(v2 + v1, 0x7530);
    v3 = 120;
    do {
        *(uint64_u *)(g_147efff10 + v3) = 0xffffffff;
        *(uint64_u *)(g_147efff18 + v3) = 0;
        *(uint8_t *)(g_147efff20 + v3) = 0;
        v3 = v3 + 24;
    } while (v3 != 1440);
    *(uint32_u *)&g_147f004b0 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f004b8))->ctor(0x8d093622);
    *(ptr_u *)&g_147f004b8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147f004e8 = 1;
    v4 = *(uint32_u *)&g_147f004c4;
    if ((*(uint64_u *)&g_147f004d8 | *(uint64_u *)&g_147f004c8) == 0) {
        v5 = *(uint32_u *)&g_147f004c0;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147f004e0))(&g_147f004c8);
    }
    *(uint8_t *)&g_147f004e8 = (uint8_t)sub_1409d3e70(v5 + v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint64_u *)&g_147f004f8 = 127;
    *(uint64_u *)&g_147f004f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147f00500 = 0;
    *(uint32_u *)&g_147f0050c = 1000;
    return;
}

void sub_1422069a0(void)
{
    sub_142207400(); return;
}

void sub_1422069b0(void)
{
    ((struct class_1465a6f40 *)((struct class_1465a6f40 *)&g_14aad5e08))->dtor(); return;
}

uint64_t sub_1422069c0(void)
{
    return sub_142207240();
}

void sub_1422069d0(void)
{
    sub_1422071e0(); return;
}

uint64_t sub_1422069e0(void)
{
    struct s_1422069e0_32 *v1, *v2;
    bool v3, v11;
    struct s_1422069e0_33 *v4;
    uint64_t v5, v13;
    struct s_1422069e0_36 *v6;
    struct s_1422069e0_37 *v7;
    struct s_1422069e0_34 *v8;
    struct s_1422069e0_38 *v9, *v10;
    struct s_1422069e0_39 *v12;
    struct s_1422069e0_42 *v14;
    struct s_1422069e0_43 *v15;
    struct s_1422069e0_40 *v16;

    v1 = ((struct s_1422069e0_32 *)(*(ptr_u *)&g_14aad5de0));
    if (v1 != NULL) {
        v2 = (struct s_1422069e0_32 *)atomic_cas64((uint64_t)&g_14aad5de0, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = (struct s_1422069e0_33 *)v1->f0x18_64;
            while (v4 != NULL) {
                v5 = v4->f0x8_64;
                if (v5 == (uint64_t)&g_14aad5dc0 && v5 != v4->f0x18_64) {
                    v4->f0x8_64 = *(uint64_u *)&g_14aad5dd0;
                    v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                }
                v4 = (struct s_1422069e0_33 *)v4->f0x0_64;
            }
            if (v1->f0x0_64 == (uint64_t)&g_14aad5dc0) {
                v1->f0x0_64 = *(uint64_u *)&g_14aad5dd0;
                *(uint64_u *)&g_14aad5dd0 = 0;
                v6 = (struct s_1422069e0_36 *)v1->f0x0_64;
                if (v6 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v6->f0x18_64 = 0;
                }
            } else if (v1->f0x8_64 == (uint64_t)&g_14aad5dc0) {
                v1->f0x8_64 = *(uint64_u *)&g_14aad5dd8;
                *(uint64_u *)&g_14aad5dd8 = 0;
                v7 = (struct s_1422069e0_37 *)v1->f0x8_64;
                if (v7 != NULL) {
                    v7->f0x10_64 = 0;
                }
            } else {
                v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14aad5dd0));
                *(ptr_u *)(*(uint64_u *)&g_14aad5dd8 + 16) = v8;
                v8->f0x18_64 = *(uint64_u *)&g_14aad5dd8;
                *(uint128_u *)&g_14aad5dd0 = 0;
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v9 = ((struct s_1422069e0_38 *)(*(ptr_u *)&g_14aad5db0));
    if (v9 == NULL) {
        sub_1451c4230(((struct s_1408a0000_0 *)(&g_14aad5d30)));
        return sub_143dd40d0();
    }
    v10 = (struct s_1422069e0_38 *)atomic_cas64((uint64_t)&g_14aad5db0, (uint64_t)v9, 0);
    v11 = v9 == v10;
    if ((uint64_t)v9 != (v11 ? (uint64_t)v9 : (uint64_t)v10)) {
        sub_1451c4230(((struct s_1408a0000_0 *)(&g_14aad5d30)));
        return sub_143dd40d0();
    }
    v12 = (struct s_1422069e0_39 *)v9->f0x18_64;
    while (v12 != NULL) {
        v13 = v12->f0x8_64;
        if (v13 == (uint64_t)&g_14aad5d90 && v13 != v12->f0x18_64) {
            v12->f0x8_64 = *(uint64_u *)&g_14aad5da0;
            v12->f0x28_8 = v12->f0x28_8 & 0xfe;
        }
        v12 = (struct s_1422069e0_39 *)v12->f0x0_64;
    }
    if (v9->f0x0_64 == (uint64_t)&g_14aad5d90) {
        v9->f0x0_64 = *(uint64_u *)&g_14aad5da0;
        *(uint64_u *)&g_14aad5da0 = 0;
        v14 = (struct s_1422069e0_42 *)v9->f0x0_64;
        if (v14 == NULL) {
            v9->f0x8_64 = 0;
        } else {
            v14->f0x18_64 = 0;
        }
    } else if (v9->f0x8_64 == (uint64_t)&g_14aad5d90) {
        v9->f0x8_64 = *(uint64_u *)&g_14aad5da8;
        *(uint64_u *)&g_14aad5da8 = 0;
        v15 = (struct s_1422069e0_43 *)v9->f0x8_64;
        if (v15 != NULL) {
            v15->f0x10_64 = 0;
        }
    } else {
        v16 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14aad5da0));
        *(ptr_u *)(*(uint64_u *)&g_14aad5da8 + 16) = v16;
        v16->f0x18_64 = *(uint64_u *)&g_14aad5da8;
        *(uint128_u *)&g_14aad5da0 = 0;
    }
    v9->f0x10_64 = v9->f0x10_64 - 1;
    sub_1451c4230(((struct s_1408a0000_0 *)(&g_14aad5d30)));
    return sub_143dd40d0();
}

uint64_t sub_142206bf0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134ac8))->dtor();
}

uint64_t sub_142206c00(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134b00))->dtor();
}

uint64_t sub_142206c10(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134b38))->dtor();
}

void sub_142206c20(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147134b80 != 0) {
        v1 = *(uint64_u *)&g_147134b70;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142206c40(void)
{
    uint64_t v1, v3;
    struct s_142206c40_32 *v2, *v7;
    bool v4;
    struct s_142206c40_33 *v5;
    struct s_142206c40_34 *v6;

    v1 = *(uint64_u *)&g_147134c88;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142206c40_32 *)(*(ptr_u *)&g_147134c78));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_147134c78, 0);
            v4 = v3 == (uint64_t)&g_147134c78;
            if ((v4 ? (uint64_t)&g_147134c78 : v3) != (uint64_t)&g_147134c78) continue;
            v5 = ((struct s_142206c40_33 *)(*(ptr_u *)&g_147134c90));
            for (; v5 != NULL; v5 = ((struct s_142206c40_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142206c40_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142206c40_32 *)v2->f0x10_64;
            *(ptr_u *)&g_147134c78 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_147134c80 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_147134c88 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_142206ce0(void)
{
    struct s_142206ce0_32 *v1, *v2;
    bool v3;
    struct s_142206ce0_33 *v4;
    struct s_142206ce0_36 *v5;
    struct s_142206ce0_37 *v6;
    struct s_142206ce0_34 *v7;

    v1 = ((struct s_142206ce0_32 *)(*(ptr_u *)&g_147134cb8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142206ce0_32 *)atomic_cas64((uint64_t)&g_147134cb8, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142206ce0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147134c98 && v4->f0x18_64 != (uint64_t)&g_147134c98) {
            v4->f0x8_64 = *(uint64_u *)&g_147134ca8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142206ce0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147134c98), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147134ca8;
        *(uint64_u *)&g_147134ca8 = 0;
        v5 = (struct s_142206ce0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147134c98) {
        *(uint64_u *)&g_147134cb0 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147134cb0;
        v6 = (struct s_142206ce0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147134ca8));
        *(ptr_u *)(*(uint64_u *)&g_147134cb0 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147134cb0;
        *(uint128_u *)&g_147134ca8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142206dd0(void)
{
    struct s_142206dd0_32 *v1, *v2;
    bool v3;
    struct s_142206dd0_33 *v4;
    struct s_142206dd0_36 *v5;
    struct s_142206dd0_37 *v6;
    struct s_142206dd0_34 *v7;

    v1 = ((struct s_142206dd0_32 *)(*(ptr_u *)&g_147134ce0));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142206dd0_32 *)atomic_cas64((uint64_t)&g_147134ce0, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142206dd0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147134cc0 && v4->f0x18_64 != (uint64_t)&g_147134cc0) {
            v4->f0x8_64 = *(uint64_u *)&g_147134cd0;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142206dd0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147134cc0), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147134cd0;
        *(uint64_u *)&g_147134cd0 = 0;
        v5 = (struct s_142206dd0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147134cc0) {
        *(uint64_u *)&g_147134cd8 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147134cd8;
        v6 = (struct s_142206dd0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147134cd0));
        *(ptr_u *)(*(uint64_u *)&g_147134cd8 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147134cd8;
        *(uint128_u *)&g_147134cd0 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_142206ec0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d18))->dtor();
}

uint64_t sub_142206ed0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d50))->dtor();
}

void sub_142206ee0(void)
{
    struct s_14190a010_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_147134ec8));
    if (v1 != NULL) {
        sub_14190a010(v1); return;
    }
    return;
}

struct class_14659e650 *sub_142206f00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146843258));
}

void *sub_142206f10(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_142206f40(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

void sub_142206f50(uint64_t a1, struct s_142206f60_0 *a2)
{
    sub_142206f60(a2); return;
}

void sub_142206f60(struct s_142206f60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32;
    uint64_t v6, v7, v9, v10, v12, v15, v16;
    struct s_142206f60_32 *v11;
    bool v14;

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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = ((struct s_1402ad380_34 *)(*(ptr_u *)(((char *)(v2)) + v10 + 8)));
            if (v11 != NULL) {
                v11->f0xc_32 = 0;
                v12 = v11->f0x10_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b20;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b20;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b20:
            v10 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v4 = v13;
        } while (v10 != v9);
        v2 = (void *)a1->f0x8_64;
        v8 = a1->f0x0_32;
    }
    if (v8 != 0) {
        v15 = (uint64_t)v8 * 272;
        v16 = 0;
        do {
            v17 = ((char *)(v2)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while (v15 != v16);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142207190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146843160));
}

uint128_t sub_1422071a0(uint128_t a1, struct s_1422071a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1422071c0(struct s_1422071c0_0 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    a1->f0x34_8 = 1;
    return;
}

uint64_t sub_1422071d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d88))->dtor();
}

void sub_1422071e0(void)
{
    sub_1422071f0(); return;
}

void sub_1422071f0(void)
{
    struct s_142206f60_0 *v1;

    if (*(uint8_t *)&g_14aae3808 == 1) {
        v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14aae3810));
        if (v1 != NULL) {
            sub_142206f60(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        }
        *(uint64_u *)&g_14aae3810 = 0;
        *(uint8_t *)&g_14aae3808 = 0;
    }
    return;
}

uint64_t sub_142207240(void)
{
    sub_142207270();
    *(uint64_u *)&g_147134a54 = 4;
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147134a10)));
}

void sub_142207270(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
    if (*(uint8_t *)&g_147134a8c == 1) {
        sub_1422072b0();
        *(uint8_t *)&g_147134a8c = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0))); return;
}

void sub_1422072b0(void)
{
    uint128_t v1;
    uint32_t v2, v3, v4;
    uint8_t v5;
    uint8_t local_88[112];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
    *(v256_u *)&local_88[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint32_u *)&local_88[16] = 0;
    sub_140091b50(&local_88[24]);
    *(uint32_u *)&local_88[72] = 0;
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[68] = 4;
    *(uint8_t *)&local_88[108] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&g_147134a10)));
    *(uint128_u *)&g_147134a10 = *(uint128_t *)local_88;
    *(uint128_t *)local_88 = 0;
    v1 = *(uint128_t *)&local_88[48];
    v3 = *(uint32_u *)&local_88[64];
    v2 = *(uint32_u *)&local_88[72];
    *(v256_u *)&g_147134a20 = *(v256_u *)&local_88[16];
    v4 = *(uint32_u *)&local_88[68];
    *(uint128_u *)&g_147134a40 = v1;
    *(uint32_u *)&g_147134a50 = v3;
    if (((v4 > 4) | (v2 == 0)) == 0) {
        memcpy(&g_147134a5c, &local_88[76], (uint64_t)v2 << 3);
    }
    *(uint32_u *)&g_147134a54 = v4;
    *(uint32_u *)&g_147134a58 = v2;
    v5 = *(uint8_t *)&local_88[108];
    *(uint64_u *)&local_88[68] = 4;
    *(uint8_t *)&g_147134a7c = v5;
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (*(uint32_u *)&g_147134a80 == 1) {
        sub_1441d4360(&g_147134a80);
    }
    *(uint32_u *)&g_147134a88 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0)));
    return;
}

void sub_142207400(void)
{
    uint64_t v1;

    sub_142207460();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f004b8))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efff50))->dtor();
    *(uint32_u *)&g_147efff24 = 0;
    v1 = *(uint64_u *)&g_147efff28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147efff20 = 0;
    *(uint64_u *)&g_147efff28 = 0;
    return;
}

void sub_142207460(void)
{
    struct s_143dc7fe0_0 *v1;
    struct s_143dc7fe0_0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    v1 = ((struct s_140003730_35 *)(*(ptr_u *)&g_147efff40));
    if (v1 != NULL) {
        ((struct class_146547000 *)(v1))->sub_143dc7fe0();
    }
    v2 = ((struct s_140003730_35 *)(*(ptr_u *)&g_147efff38));
    if (v2 != NULL) {
        ((struct class_146547000 *)(v2))->sub_143dc7fe0();
    }
    sub_1422074b0();
    sub_141b6f440(0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

void sub_1422074b0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    sub_1422074f0();
    sub_142207530();
    *(uint32_u *)&g_147efff24 = 0;
    *(uint32_u *)&g_147efff48 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

void sub_1422074f0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    sub_145960ac0();
    sub_145870840();
    sub_1422075a0();
    sub_141b6f440(1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

void sub_142207530(void)
{
    struct s_145870880_0 *v1;
    void *v2;

    v1 = ((struct class_146547000 *)(*(ptr_u *)&g_147efff40));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146547000 *)(v1))->sub_145870880();
        v2 = *(ptr_u *)&g_147efff40;
    } else {
        v2 = NULL;
    }
    sub_142207570(((struct class_146547050 *)(v2)));
    *(uint64_u *)&g_147efff40 = 0;
    return;
}

void sub_142207570(struct class_146547050 *a1)
{
    if (a1 == NULL) {
        return;
    }
    a1->vt->vf0(a1, 0);
    sub_141b0fc40(a1, __noarg, __noarg); return;
}

void sub_1422075a0(void)
{
    uint64_t v1;

    v1 = 108;
    do {
        *(uint32_u *)(g_147efff1c + v1) = 0xffffffff;
        *(uint128_u *)(g_147efff20 + v1) = 0;
        *(uint32_u *)(g_147efff30 + v1) = 0;
        v1 = v1 + 24;
    } while (v1 != 1428);
    *(uint32_u *)&g_147f004b0 = 0;
    return;
}

void sub_1422075e0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
    *(uint32_u *)&g_147134a88 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0))); return;
}

void sub_142207610(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 <= 3) {
        v1 = a1 + (uint64_t)g_147134a9c;
        if (*(uint8_t *)v1 != a2) {
            *(uint8_t *)v1 = a2;
        }
    }
    return;
}

void sub_142207630(void)
{
    sub_1422074b0(); return;
}

void sub_142207640(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14856c730)));
    sub_142207d10();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856c730))); return;
}

void sub_142207670(void)
{
    sub_142207c70(); return;
}

void sub_142207680(struct class_14640af60 *a1)
{
    struct s_142207680_32 *v1;
    struct s_142207680_33 *v2;
    uint64_t v3, v4;
    uint8_t v5, v7;
    uint32_t v6;
    struct s_142207680_34 *v8;
    v256_t v9, v10, v11;

    v1 = (struct s_142207680_32 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_1498489c8))->vf6();
    v2 = (struct s_142207680_33 *)((struct class_14640af60 *)(a1))->vf6();
    v3 = sub_1407cc8e0(v1->f0x0_64, v1->f0x8_8, v2->f0x0_64, v2->f0x8_8);
    v4 = sub_145db25e0(((struct s_140091c80_0 *)(&g_1498489c8)));
    v5 = (uint8_t)sub_145db25e0(((struct s_140091c80_0 *)(a1))) ^ (uint8_t)v4;
    if (a1->f0xa0_32 > 3) {
        sub_142207c40();
        v6 = 0xffffffff;
    } else if ((uint8_t)sub_14582c8e0(((struct s_140091c80_0 *)(a1))) == 0) {
        sub_142207c40();
        v6 = 0xffffffff;
    } else {
        ((struct class_14640af60 *)(a1))->sub_143dca490();
        v6 = a1->f0xa0_32;
    }
    v7 = (uint8_t)v3 | v5;
    sub_143dca480(v6);
    v8 = (struct s_142207680_34 *)sub_145eb83b0();
    if (v8 != NULL) {
        *(uint128_u *)v8 = *(uint128_u *)a1;
        sub_140746d90(((struct s_140746d90_0 *)(((char *)((void *)v8)) + 16)), ((struct s_140746d90_1 *)(((char *)((void *)a1)) + 16)));
        v9 = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)(((char *)((void *)v8)) + 48) = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(v256_u *)(((char *)((void *)v8)) + 80) = v9;
        sub_14512a7a0(((char *)((void *)v8)) + 112, a1->f0x70_32);
        v8->f0x74_16 = a1->f0x74_16;
        sub_14512a7a0(((char *)((void *)v8)) + 120, a1->f0x78_32);
        v8->f0x7c_16 = a1->f0x7c_16;
        v8->f0x80_16 = a1->f0x80_16;
        v8->f0x88_64 = a1->f0x88_64;
        v10 = *(v256_u *)(((char *)((void *)a1)) + 144);
        v11 = *(v256_u *)(((char *)((void *)a1)) + 176);
        *(v256_u *)(((char *)((void *)v8)) + 206) = *(v256_u *)(((char *)((void *)a1)) + 206);
        *(v256_u *)(((char *)((void *)v8)) + 176) = v11;
        *(v256_u *)(((char *)((void *)v8)) + 144) = v10;
    }
    if (v7 != 0) {
        sub_14010a350();
    }
    sub_141d24c80(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_147134bc1 == 0), 1)) {
        if ((uint8_t)sub_14010a360(1) != 0 && *(uint8_t *)(g_147134a94 + (int32_t)v6) == 1) {
            *(uint8_t *)&g_147134bc1 = 1;
        }
    }
    if ((uint8_t)sub_145db25e0(((struct s_140091c80_0 *)(a1))) != 0) {
        *(uint8_t *)&g_147134aa4 = 1;
    }
    if (__builtin_expect(!!(v6 < 4), 0)) {
        sub_142234a30(v6);
        sub_145862370(((struct s_14041e8c0_0 *)(&g_147bd2320)), &g_1476d19a4);
    } else if (*(uint32_u *)&g_146dd5858 != -1) {
        sub_1422345f0(0xffffffff);
    }
    if (__builtin_expect(!!(a1->f0xa0_32 < 4), 0)) {
        sub_14582c8e0(((struct s_140091c80_0 *)(a1))); return;
    }
    return;
}

void sub_142207880(void *a1)
{
    struct class_1462b0640 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v8;
    uint16_t v7;
    void *v9;

    if (*(uint8_t *)&g_14712b61c == 1) {
        v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        v1->vt->vf1(v1, a1, 0); return;
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_147134b78 > 63), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146843038;
        v3 = 1;
        v4 = 3600;
        v5 = 0x279d140e;
    } else {
        v6 = VCALL(a1, 1)(a1);
        if (v6 != 0) {
            v7 = *(uint16_u *)&g_147134b78;
            if (v7 == *(uint16_u *)&g_147134b80) {
                sub_145c8ec10((uint64_t)v7 + 16, v7);
                v8 = *(uint16_u *)&g_147134b78;
            } else {
                v8 = v7;
            }
            *(uint16_u *)&g_147134b78 = v8 + 1;
            v9 = *(ptr_u *)&g_147134b70;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v6;
            return;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146843038;
        v3 = 5;
        v4 = 3611;
        v5 = 0x2c5b3ef4;
    }
    sub_1457d1ec0(v2, v3, v4, v5); return;
}

void sub_142207950(void)
{
    uint8_t local_34[20];

    if (*(uint8_t *)&g_147134a8c != 1) {
        return;
    }
    if ((uint32_t)sub_145268610() != 0) {
        if ((uint8_t)sub_145c8ec00(0) != 0) {
            *(uint32_u *)&local_34[12] = 4;
            *(uint128_u *)&local_34[4] = 0;
            *(uint32_u *)local_34 = 0x97873d2f;
            sub_142207a70(0, ((struct s_14006aff0_33 *)(local_34)));
        }
    }
    if ((uint32_t)sub_145268610() != 1) {
        if ((uint8_t)sub_145c8ec00(1) != 0) {
            *(uint32_u *)&local_34[12] = 4;
            *(uint128_u *)&local_34[4] = 0;
            *(uint32_u *)local_34 = 0x97873d2f;
            sub_142207a70(1, ((struct s_14006aff0_33 *)(local_34)));
        }
    }
    if ((uint32_t)sub_145268610() != 2) {
        if ((uint8_t)sub_145c8ec00(2) != 0) {
            *(uint32_u *)&local_34[12] = 4;
            *(uint128_u *)&local_34[4] = 0;
            *(uint32_u *)local_34 = 0x97873d2f;
            sub_142207a70(2, ((struct s_14006aff0_33 *)(local_34)));
        }
    }
    if ((uint32_t)sub_145268610() != 3) {
        if ((uint8_t)sub_145c8ec00(3) != 0) {
            *(uint32_u *)&local_34[12] = 4;
            *(uint128_u *)&local_34[4] = 0;
            *(uint32_u *)local_34 = 0x97873d2f;
            sub_142207a70(3, ((struct s_14006aff0_33 *)(local_34)));
        }
    }
    return;
}

void sub_142207a70(uint32_t a1, struct s_142207a70_1 *a2)
{
    uint32_t v1;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_119[257];

    v1 = a2->f0x0_32;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_141ab1ff0(v1, local_148) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468432a8)), 1, 284, 0xc694408d);
    } else {
        sub_143dcc7a0(((struct s_143dcc7a0_0 *)(local_119)));
        sub_14180eec0(a2, ((struct s_1404fbb70_58 *)(local_119)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_158)), 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_143dca5f0(a1, ((uint64_t)(local_148)), ((uint64_t)(local_119)))   == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468432a8)), 1, 316, 0x9b82a3a0);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
    }
    return;
}

int32_t sub_142207b30(struct s_142207b30_0 *a1, struct s_142207b30_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 12) {
        v1 = 2;
    } else {
        a2->f0x8_32 = a1->f0x30_32;
        a2->f0x0_64 = a1->f0x28_64;
        v1 = 0;
    }
    return v1;
}

struct class_146622e80 *sub_142207b60(struct class_146622e80 *a1, uint32_t a2)
{
    struct s_142207b60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    a1->vt = ((struct class_146622e80_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_142207c40(void)
{
    sub_143dca560();
    sub_1422074b0();
    sub_1422072b0();
    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_147bd2320)), *(uint32_u *)&g_1476d19a4); return;
}

void sub_142207c70(void)
{
    struct s_142358900_0 *v1;
    uint64_t local_40;

    if (*(uint64_u *)&g_147133f10 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_142359a70(v1, *(uint64_u *)&g_147133f10);
        *(uint64_u *)&g_147133f10 = 0;
        *(uint32_u *)&g_147133f40 = 0;
        ((struct class_14620e1b0 *)((struct class_14620e1b0 *)&local_40))->ctor(1, 0xffffffff, 0xffffffff);
        sub_142207cf0(((uint64_t)(&local_40)));
        local_40 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_40))->dtor();
    }
    return;
}

void sub_142207cf0(uint64_t a1)
{
    struct class_1462b0640 *v1;

    v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf1(v1, a1, 0); return;
}

uint64_t sub_142207d10(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14856c730)));
    *(v256_u *)&g_14856c710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14856c700 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14856c750 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856c730)))));
}

uint64_t sub_142207d50(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v12, v13, v14, v15;
    bool v7, v9, v11;

    v1 = *(uint32_u *)&g_147134bb0;
    v2 = *(uint64_u *)(g_147134b88 + ((uint64_t)(uint32_t)(v1 + (uint64_t)((v1 + 3) / 5 * 0xfffffffb) + 3) << 3));
    v3 = *(uint64_u *)(g_147134b88 + ((uint64_t)(uint32_t)(v1 + (uint64_t)((v1 + 4) / 5 * 0xfffffffb) + 4) << 3));
    v4 = *(uint64_u *)(g_147134b88 + ((uint64_t)(uint32_t)(v1 + (uint64_t)((v1 + 2) / 5 * 0xfffffffb) + 2) << 3));
    v5 = *(uint64_u *)(g_147134b88 + ((uint64_t)(uint32_t)(v1 + (uint64_t)((v1 + 1) / 5 * 0xfffffffb) + 1) << 3));
    v6 = *(uint64_u *)(g_147134b88 + ((uint64_t)(v1 % 5) << 3));
    v7 = v2 == 0;
    v8 = v7 ? v2 : (v3 == 0 ? v3 : (v3 < v2 ? v2 - v3 : v3 - v2));
    v9 = v4 == 0;
    v11 = v5 == 0;
    v10 = v9 ? v4 : (v7 ? v2 : (v2 < v4 ? v4 - v2 : v2 - v4));
    v12 = v11 ? v5 : (v9 ? 0 : (v4 < v5 ? v5 - v4 : v4 - v5));
    v13 = v6 == 0 ? v6 : (v11 ? 0 : (v5 < v6 ? v6 - v5 : v5 - v6));
    v14 = v13 <= v12 ? v12 : v13;
    v15 = v14 <= v10 ? v10 : v14;
    return v15 <= v8 ? v8 : v15;
}

void sub_142207e90(uint32_t a1)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v2, v3, v5, v7, v12;
    struct s_142207e90_32 *v4;
    uint32_t v6, v8, v11;
    uint8_t v9, v10, v13;
    uint8_t local_88[42];

    if (a1 > 3) {
        return;
    }
    v1 = sub_1451180d0(a1);
    v2 = a1;
    v3 = v2 + (uint64_t)g_147134a90;
    *(uint8_t *)v3 = v1;
    v4 = (struct s_142207e90_32 *)sub_1451181c0(a1, __noarg, __noarg);
    v5 = v2 + (uint64_t)g_147134a94;
    v6 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v5;
    v7 = v2 + (uint64_t)g_147134a98;
    v8 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v7;
    if (*(uint8_t *)v3 != 1) {
        *(uint8_t *)v5 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v4->f0x280_32;
        v12 = sub_1450903f0(v11);
        *(uint8_t *)v5 = v12;
        if ((uint8_t)v12 == 0) {
            v9 = 0;
        } else {
            v9 = sub_141d4b6a0(v11, v4->f0x418_64) != 0;
        }
        v10 = v12;
        v6 = v6;
        v8 = v8;
    }
    *(uint8_t *)v7 = v9;
    if ((uint32_t)sub_145268610() != a1) {
        return;
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_88))->ctor();
    *(uint64_u *)&local_88[20] = 0xbf80000000000000;
    *(uint8_t *)&local_88[28] = *(uint8_t *)&local_88[28] & 0xe0;
    *(uint8_t *)&local_88[32] = *(uint8_t *)&local_88[32] & 0xf0;
    *(uint32_u *)&local_88[16] = 0x9b5b1221;
    *(ptr_u *)local_88 = (void *)&g_146187600;
    *(uint8_t *)&local_88[40] = v10;
    *(uint8_t *)&local_88[41] = v9;
    sub_142207880(local_88);
    *(ptr_u *)local_88 = (void *)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_88))->dtor();
    if ((uint8_t)v6 == 0) {
        return;
    }
    v13 = *(uint8_t *)v7;
    if ((uint8_t)v8 == 0) {
        if (v13 != 0) {
            sub_142632850(1);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[32] = 0;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_88))->ctor();
            *(uint64_u *)&local_88[20] = 0xbf80000000000000;
            *(uint8_t *)&local_88[28] = *(uint8_t *)&local_88[28] & 0xe0;
            *(uint8_t *)&local_88[32] = *(uint8_t *)&local_88[32] & 0xf0;
            *(uint32_u *)&local_88[16] = 0x68d6637b;
            *(ptr_u *)local_88 = (void *)&g_1461876e0;
            sub_142207880(local_88);
            *(ptr_u *)local_88 = (void *)&g_146622e80;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_88))->dtor();
        }
    } else if (v13 == 0 && *(uint8_t *)v5 == 1) {
        sub_142632850(0);
    }
    return;
}

uint64_t sub_142208040(struct s_142208040_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 == 0) {
        v2 = a1->f0x8_32;
        v1 = sub_145268610();
        if (v2 == (uint32_t)v1) {
            v1 = sub_1451180d0(v2);
            if ((uint8_t)v1 != 0) {
                return sub_142208080();
            }
        }
    }
    return v1;
}

uint64_t sub_142208080(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    if (*(uint32_u *)&g_147efff30 == 6) {
        sub_141b6f440(3);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)))));
}

int8_t sub_1422080c0(struct s_1422080c0_0 *a1, struct s_1422080c0_1 *a2)
{
    return a2->f0x10_32 == a1->f0x10_32;
}

struct class_1466c7160 *class_1461876e0__vf13(void)
{
    struct s_1422080d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((char *)((void *)v10)) + 32;
            *(uint64_u *)v11 = 0;
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            ((struct class_1466c7160 *)(v10))->ctor();
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xf0;
            *(uint32_u *)(((char *)((void *)v10)) + 16) = 0x68d6637b;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1461876e0));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1422081a0(struct s_1422081a0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 2) {
        v1 = 2;
    } else {
        *(uint16_u *)a2 = a1->f0x28_16;
        v1 = 0;
    }
    return v1;
}

void sub_1422081c0(struct s_1422081c0_0 *a1)
{
    struct s_1422081c0_32 *v1, *v6, *v7;
    struct s_1422081c0_0 *v2;
    bool v3;
    struct s_1422081c0_33 *v4;
    struct s_1422081c0_34 *v5;
    struct s_1422081c0_35 *v8, *v9;
    struct s_1422081c0_36 *v10;
    uint64_t v11;

    if (a1->f0x10_64 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_1422081c0_32 *)a1->f0x0_64;
        if (v1 == NULL) continue;
        v2 = (struct s_1422081c0_0 *)atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)a1, 0);
        v3 = a1 == v2;
        if (__builtin_expect(!!((v3 ? (uint64_t)a1 : (uint64_t)v2) == (uint64_t)a1), 0)) {
            v4 = (struct s_1422081c0_33 *)a1->f0x18_64;
            for (; v4 != NULL; v4 = ((struct s_1409a1c30_49 *)(v4->f0x0_64))) {
                v5 = (struct s_1422081c0_34 *)v4->f0x8_64;
                if ((void *)v5 == v1 && (uint64_t)v5 != v4->f0x18_64) {
                    v4->f0x8_64 = v5->f0x10_64;
                    v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                }
            }
            v6 = (struct s_1422081c0_32 *)a1->f0x0_64;
            if (v6 == v1) {
                a1->f0x0_64 = v6->f0x10_64;
                v1->f0x10_64 = 0;
                v7 = (struct s_1422081c0_32 *)a1->f0x0_64;
                if (v7 == NULL) {
                    a1->f0x8_64 = 0;
                } else {
                    v7->f0x18_64 = 0;
                }
            } else {
                v8 = (struct s_1422081c0_35 *)a1->f0x8_64;
                if ((void *)v8 == v1) {
                    a1->f0x8_64 = v8->f0x18_64;
                    v1->f0x18_64 = 0;
                    v9 = (struct s_1422081c0_35 *)a1->f0x8_64;
                    if (v9 != NULL) {
                        v9->f0x10_64 = 0;
                    }
                } else {
                    v10 = (struct s_1422081c0_36 *)v1->f0x10_64;
                    *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                    v10->f0x18_64 = v1->f0x18_64;
                    *(uint128_u *)&v1->f0x10_64 = 0;
                }
            }
            v11 = a1->f0x10_64 - 1;
            a1->f0x10_64 = v11;
        } else {
            v11 = a1->f0x10_64;
        }
        if (v11 == 0) break;
    }
    return;
}

int8_t sub_1422082b0(void)
{
    return *(uint8_t *)&g_14712b61d;
}

int32_t sub_1422082c0(void)
{
    return sub_1412380c0(((struct s_14075c920_0 *)(&g_14712b60c)));
}

void sub_1422082d0(uint32_t a1)
{
    struct class_146187fe0 *v1, *v2;
    struct class_146187d60 *v3;
    struct s_1441f17a0_0 *v4;
    uint64_t v5, v10, v14;
    void *v6;
    struct s_1422082d0_33 *v7;
    struct class_14654d3c0 *v8;
    struct s_145abce40_0 *v9;
    struct s_1457429e0_0 *v11;
    struct class_146187830 *v12;
    struct s_14599d380_0 *v13;
    uint32_t local_418;
    uint32_t local_414;
    uint64_t local_410;
    uint8_t local_408[24];
    uint8_t local_3f0[64];
    uint8_t local_3a1[129];
    uint8_t local_320[384];
    uint8_t local_1a0[392];

    if (__builtin_expect(!!(a1 == 32), 1)) {
        if (*(uint8_t *)&g_147453db8 == 1) {
            sub_14323fd70(32); return;
        }
    } else {
        if (a1 != 2) {
            return;
        }
        if (*(uint8_t *)&g_147453db8 != 0) {
            return;
        }
        *(uint32_u *)&g_147134a90 = 0;
        *(uint32_u *)&g_147134a94 = 0;
        *(uint32_u *)&g_147134a98 = 0;
        *(uint32_u *)&g_147134a9c = 0;
        sub_145cc7100();
        *(uint64_u *)&g_147134bb8 = sub_144f97130(0x180000);
        v1 = (struct class_146187fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4736, 8);
        if (v1 != NULL) {
            ((struct class_146187fe0 *)(v1))->ctor(*(uint64_u *)&g_147134bb8, 0x180000);
            v2 = v1;
        } else {
            v2 = NULL;
        }
        sub_141cff250(((struct class_146187d60 *)(v2)));
        local_410 = (uint64_t)v1;
        ((struct class_146187c20 *)(v1))->sub_145abce40();
        *(uint8_t *)&local_408[16] = 0;
        *(uint64_u *)&local_408[8] = 0;
        *(uint64_u *)local_408 = 0x180000;
        *(uint32_u *)&local_408[20] = 5;
        v3 = (struct class_146187d60 *)sub_14591dab0(&local_410, ((struct s_14591db00_2 *)(local_408)));
        *(ptr_u *)&g_148018528 = v3;
        ((struct class_146187c20 *)(v3))->sub_145abce40();
        sub_1401395d0(v3);
        v4 = (struct s_1441f17a0_0 *)sub_144f97130(392);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            sub_145b7eea0(((struct s_145b7eea0_0 *)(v4)));
            v5 = *(uint64_u *)&g_148018528;
            *(ptr_u *)&g_147134920 = v4;
            sub_1441f17a0(v4, ((struct class_146187d60 *)(v5)));
            sub_1441e99a0(((struct class_146187d60 *)(*(uint64_u *)&g_148018528)), *(uint64_u *)&g_147134920);
            sub_145b649d0();
            v6 = (void *)sub_142208b70();
            v7 = ((struct s_1422082d0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
            sub_145ad0720(((struct s_141d2daa0_0 *)(local_320)), v6, v7->f0x434_32, v7->f0x430_32, ((uint64_t)(v6)));
            v8 = (struct class_14654d3c0 *)sub_145a916e0();
            *(ptr_u *)&g_147134aa8 = v8;
            memcpy(local_1a0, local_320, 384);
            v9 = ((struct s_140007340_32 *)(*(ptr_u *)&g_148018528));
            *(ptr_u *)&local_1a0[384] = v8;
            ((struct class_146187c20 *)(v9))->sub_145abce40();
            sub_14195fac0(&local_418);
            sub_1403df4b0(&local_414, local_418);
            sub_143dc7d00(local_414);
            *(uint64_u *)&local_3f0[32] = 0xffffffff00000000;
            v10 = *(uint64_u *)&g_148018528;
            *(uint32_u *)&local_3f0[40] = 16;
            *(uint64_u *)&local_3a1[89] = 0;
            *(uint8_t *)&local_3a1[115] = 0;
            *(uint64_u *)local_3f0 = v10;
            *(uint64_u *)&local_3f0[8] = ((uint64_u)(sub_1403df480(((void *)(*(uint64_u *)&g_147134920)))));
            *(ptr_u *)&local_3f0[16] = local_1a0;
            *(ptr_u *)&local_3a1[105] = (void *)sub_14108d990;
            *(uint8_t *)&local_3a1[97] = 1;
            *(uint16_u *)&local_3a1[113] = 257;
            *(ptr_u *)&local_3f0[24] = (void *)sub_142208b90;
            *(ptr_u *)&local_3f0[56] = (void *)sub_142208be0;
            *(ptr_u *)&local_3f0[48] = (void *)sub_14037bd10;
            *(uint8_t *)&local_3a1[116] = 0;
            *(uint32_u *)&local_3a1[117] = 1;
            *(ptr_u *)&local_3a1[65] = (void *)sub_142208bf0;
            *(ptr_u *)&local_3a1[121] = (void *)&g_14983d4b0;
            *(ptr_u *)&local_3a1[73] = (void *)sub_140004380;
            *(ptr_u *)&local_3a1[81] = (void *)sub_140004380;
            sub_143da1560(((struct s_143da1560_0 *)(local_3f0)));
            sub_141b0bc20(((struct s_1419c5fc0_1 *)(&g_147134950)));
            sub_145df2b30();
            sub_145db2a30(((struct s_143dd5b00_0 *)(&g_1471349c8)));
            sub_142208c20();
            sub_142208c60();
            sub_142208ca0();
            sub_145cb6d50();
            v11 = (struct s_1457429e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
            if (v11 != NULL) {
                sub_1457429e0(v11);
            }
            *(ptr_u *)&g_147134ed0 = v11;
            v12 = (struct class_146187830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
            if (v12 != NULL) {
                ((struct class_146187830 *)(v12))->ctor();
                v12->vt = ((struct class_146187830_vtbl *)((void *)&g_146187830));
            }
            *(ptr_u *)&g_148018538 = v12;
            v13 = (struct s_14599d380_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x2dd0, 8);
            if (v13 != NULL) {
                sub_14599d380(v13);
            }
            *(ptr_u *)&g_14aae3b68 = v13;
            if (__builtin_expect(!!((uint8_t)sub_145efdd90() == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 1, 683, 0x7d26a848);
                *(uint64_u *)&g_147134ab0 = 0;
                *(uint8_t *)&g_147453db8 = 1;
                sub_142208ef0(1);
            } else {
                *(uint64_u *)&g_147134ab0 = 0;
                *(uint8_t *)&g_147453db8 = 1;
            }
            sub_145b88e20();
            sub_145a62960();
            sub_1440ebec0();
            sub_142209090();
            sub_145c19370();
            sub_14323fd70(2);
            sub_1432413f0(((struct s_1432413f0_0 *)(*(uint64_u *)&g_14aae3b68)));
            ((struct class_146187830 *)(*(uint64_u *)&g_148018538))->sub_145d413c0();
            sub_145b84660();
            sub_145992ff0();
            v14 = *(uint64_u *)&local_3a1[81];
            if (v14 != 0) {
                ((fn_t)v14)((uint64_t)local_3a1 & 0xfffffffffffffff0);
            }
        } else {
            *(uint64_u *)&g_147134920 = 0;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 1, 455, 0x2b033fe5);
        }
    }
    return;
}

void sub_142208730(void)
{
    sub_145ea6560(); return;
}

void sub_142208740(void)
{
    *(uint64_u *)&g_147133f18 = 0;
    *(ptr_u *)&g_147133f20 = (void *)sub_1422087b0;
    return;
}

uint64_t sub_142208760(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 > 3), 0)) {
        return sub_145bb5390();
    }
    return v1;
}

struct class_146186f60 *class_146186f60::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_4();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1422087b0(struct s_1422087b0_0 *a1)
{
    struct s_1422087b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_1423c1ab0(local_18);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_18)   == 0) {
        return;
    }
    v1 = (struct s_1422087b0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_142357400(local_14);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_14)   == 0) {
        return;
    }
    if (v1->f0x8_64 != *(uint64_u *)&g_147133f10) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 > -1093828263) {
        if (v2 == 746220755) {
            sub_1422088e0(2);
            v3 = sub_142208970(((struct s_142208970_0 *)(&g_147133da8)));
            if ((uint8_t)sub_142208990((uint32_t)v3)   == 0) {
                return;
            }
            sub_1422089d0((uint32_t)v3);
            return;
        }
        if (v2 != -1093828262) {
            return;
        }
        v4 = *(uint64_u *)&g_147133e28;
        if (v4 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(&g_147133de0)   != 0) {
                return;
            }
        }
        v5 = 0;
    } else if (v2 == -1988046933) {
        v6 = *(uint64_u *)&g_147133ef8;
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(&g_147133eb0)   != 0) {
                return;
            }
        }
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 3;
    } else {
        if (v2 != -1804631560) {
            return;
        }
        v7 = *(uint64_u *)&g_147133e90;
        if (v7 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(&g_147133e40)   != 0) {
                return;
            }
        }
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    sub_1422088e0(v5);
    sub_142207c70();
    return;
}

void sub_1422088e0(uint8_t a1)
{
    struct class_1462b0640 *v1;
    uint8_t local_40[44];

    if (((a1 != 1) | (*(uint32_u *)&g_147133dc0 != 0xe110bf7b)) == 0) {
        v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_40))->ctor();
        *(uint64_u *)&local_40[20] = 0xbf80000000000000;
        *(uint8_t *)&local_40[28] = *(uint8_t *)&local_40[28] & 0xe0;
        *(uint8_t *)&local_40[32] = *(uint8_t *)&local_40[32] & 0xf0;
        *(uint32_u *)&local_40[16] = 0x29c8c2a6;
        *(ptr_u *)local_40 = (void *)&g_1461874c0;
        *(uint32_u *)&local_40[40] = 0x7c4c2382;
        v1->vt->vf1(v1, local_40, 0);
        *(ptr_u *)local_40 = (void *)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_40))->dtor();
    }
    return;
}

int32_t sub_142208970(struct s_142208970_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    return a1->f0x20_8 == 0 ? v2 : (v1 == 0 ? v2 : v1);
}

int32_t sub_142208990(uint32_t a1)
{
    uint32_t v1;
    uint8_t local_108[256];

    sub_144e4cc20(local_108, ((void *)("ALERT_ERROR_SUPPORT_0x%x")), a1);
    v1 = (uint32_t)(sub_144fc21d0(local_108, 0) + 0xffffffffe3afc5bd);
    return sub_1409d3e70(v1, 0);
}

void sub_1422089d0(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_118[264];

    v1 = sub_14375c360();
    sub_144e4cc20(local_118, ((void *)("https://support.rockstargames.com/ingame-msg\?code=0x%x&redirect_lang=%s&platform=%s")), a1, sub_143dd0090((uint32_t)v1), "xbsx");
    v2 = sub_145268610();
    sub_143dcc900((uint32_t)v2, local_118);
    return;
}

int8_t sub_142208a30(struct s_142208a30_0 *a1, struct s_142208a30_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if (v1 == a1->f0x10_32) {
        if (a2->f0x28_32 == a1->f0x28_32) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142208a50(struct s_142208a50_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 4) {
        v1 = 2;
    } else {
        *(uint32_u *)a2 = a1->f0x28_32;
        v1 = 0;
    }
    return v1;
}

struct class_1466c7160 *class_1461874c0::vf13()
{
    struct s_142208a70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c7160 *)(v10))->ctor();
            v11 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v11 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            v13 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf0;
            *(uint32_u *)(((char *)((void *)v10)) + 40) = this->f0x28_32;
            *(uint32_u *)v11 = 0x29c8c2a6;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1461874c0));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142208b40(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147133fe0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147133fe0))); return;
}

void *sub_142208b70(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1064);
}

uint64_t sub_142208b90(void)
{
    struct s_1441f2480_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_14512a480(1) == 0) {
        sub_1402a97d0();
    }
    v1 = ((struct s_1441f1c30_0 *)(*(ptr_u *)&g_147134920));
    if (v1 != NULL) {
        sub_1441f2480(v1);
    }
    sub_140266be0(1);
    sub_140267fd0();
    sub_142209d80();
    v2 = sub_14512a480(1);
    if ((uint8_t)v2 == 0) {
        return sub_14034c750();
    }
    return v2;
}

int8_t sub_142208be0(void)
{
    return *(uint8_t *)&g_147134af8;
}

uint64_t sub_142208bf0(void)
{
    sub_141c99540(((struct s_141c99540_0 *)(&g_147134978)), 1);
    sub_1459cefd0(((struct s_143da33c0_0 *)(&g_147134928)), 1);
    sub_145efde30();
    return sub_145efdec0();
}

void sub_142208c20(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    sub_145960ac0();
    sub_141b6f440(1);
    *(uint32_u *)&g_147efff48 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

void sub_142208c60(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
    if (*(uint8_t *)&g_147134a8c == 0) {
        *(uint32_u *)&g_147134a88 = 0;
        *(uint8_t *)&g_147134a8c = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0))); return;
}

void sub_142208ca0(void)
{
    v256_t v1, v2;
    struct class_14654d200 *v3;
    uint64_t v4, v5, v6;
    uint16_t local_11a;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[104];
    uint8_t local_91[113];

    if (*(uint8_t *)&g_147134ec0 == 1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468432f0)), 1, 65, 0x75966fe4); return;
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141b33280;
    *(v256_u *)&g_147134dd0 = *(v256_u *)local_108;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141b33280;
    *(v256_u *)&g_147134df0 = *(v256_u *)local_108;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141b33280;
    *(v256_u *)&g_147134e10 = *(v256_u *)local_108;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141b33280;
    *(v256_u *)&g_147134e30 = *(v256_u *)local_108;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141b33280;
    v1 = *(v256_u *)local_108;
    *(v256_u *)&g_147134e50 = v1;
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)&g_147134e90 = v2;
    *(v256_u *)&g_147134e70 = v2;
    *(v256_u *)&g_147134ea0 = v2;
    sub_145aaa570();
    v3 = (struct class_14654d200 *)sub_14502b2e0();
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_108)), 0, ((uint64_t)(sub_141c0d130)), 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_141c0d120;
    v3->vt->vf13(v3, local_108);
    sub_1441e44c0(&local_110, ((uint64_t)(&g_1468432f0)));
    v4 = local_110;
    *(uint8_t *)&local_91[97] = 0;
    *(v256_u *)&local_91[65] = v256(0, 0, 0, 0);
    local_11a = 0;
    *(uint64_u *)&local_91[105] = v4;
    *(ptr_u *)&local_108[80] = (void *)sub_1406fe480;
    *(ptr_u *)&local_108[88] = (void *)sub_140004380;
    *(ptr_u *)&local_108[96] = (void *)sub_140004380;
    sub_142209700(&local_118, 0, 3, ((struct s_1422099f0_1 *)(local_108)), ((uint64_t)(&local_11a)));
    v5 = *(uint64_u *)&local_91[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_108[96];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)&local_108[15] & 0xfffffffffffffff0);
    }
    sub_141897a40(((struct s_140201750_32 *)(local_118)));
    *(uint8_t *)&g_147134ec0 = 1;
    return;
}

void sub_142208ef0(uint32_t a1)
{
    struct s_142208ef0_32 *v1;
    uint16_t v2;
    struct s_142208ef0_33 *v3, *v5;
    uint64_t v4;
    void *v6;
    struct class_146187830 *v7;
    struct s_1432409b0_0 *v8;
    struct s_143240880_0 *v9;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    if (*(uint8_t *)&g_147453db8 != 1) {
        return;
    }
    sub_1422091b0();
    sub_143da30d0(((struct s_141c99540_0 *)(&g_147134978)));
    sub_143da33c0(((struct s_143da33c0_0 *)(&g_147134928)));
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_147134950)));
    sub_143dd5b00(((struct s_143dd5b00_0 *)(&g_1471349c8)));
    ((struct class_146187830 *)(*(uint64_u *)&g_148018538))->sub_14323ac20();
    sub_143da1430();
    sub_142207460();
    sub_142207270();
    sub_1422091c0();
    sub_142209230();
    sub_1440ebf40();
    sub_142207270();
    sub_1422071f0();
    sub_142209240();
    sub_142209250();
    *(uint64_u *)&g_147134ab0 = 0;
    *(uint8_t *)&g_147134ac1 = 0;
    sub_14323fdd0(sub_141cd6820());
    sub_14323fd40();
    v1 = ((struct s_142208ef0_32 *)(*(ptr_u *)&g_147134ed0));
    if (v1 != NULL) {
        v2 = v1->f0xa_16;
        if (v2 != 0) {
            v3 = (struct s_142208ef0_33 *)v1->f0x0_64;
            v4 = ((uint32_t)v2 << 6) + (uint64_t)v3;
            v5 = v3;
            do {
                v6 = ((char *)((void *)v5)) + 48;
                v5->f0x0_16 = 0;
                v5->f0x24_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v6)));
                sub_1403c9020(((struct s_140008d40_0 *)(v6)));
                v5 = ((struct s_141825f70_0 *)(((char *)((void *)v5)) + 64));
            } while ((uint64_t)v5 != v4);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v7 = ((struct class_146187830 *)(*(ptr_u *)&g_148018538));
    *(uint64_u *)&g_147134ed0 = 0;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1);
    }
    v8 = ((struct s_141d26d70_0 *)(*(ptr_u *)&g_14aae3b68));
    *(uint64_u *)&g_148018538 = 0;
    sub_1432409b0(v8);
    v9 = ((struct s_143240880_0 *)(*(ptr_u *)&g_14aae3b68));
    if (v9 != NULL) {
        sub_143240880(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 208);
    }
    *(uint64_u *)&g_14aae3b68 = 0;
    *(uint8_t *)&g_147453db8 = 0;
    return;
}

void sub_142209090(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14aae3808 == 0) {
        v1 = sub_144f97130(16);
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        *(uint64_u *)&g_14aae3810 = v1;
        *(uint8_t *)&g_14aae3808 = 1;
    }
    return;
}

uint64_t sub_1422090d0(struct s_1422090d0_0 *a1, struct s_1422090d0_1 *a2)
{
    uint64_t v1;
    struct s_1422090d0_32 *v2;
    int32_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1423c1ab0(local_20);
    v1 = VCALL(a2, 0)(a2, local_20);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1422090d0_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_142357400(local_1c);
    v1 = VCALL(v2, 0)(v2, local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = v2->f0x8_64;
    if (v1 == a1->f0x17b8_64) {
        v3 = v2->f0x10_32;
        if (v3 == 0xbecd815a || v3 == 0x946f81f8) {
            v1 = sub_142209150(a1);
        } else {
            v1 = v3;
        }
    }
    return v1;
}

uint64_t sub_142209150(struct s_142209150_0 *a1)
{
    void *v1;
    struct s_142358900_0 *v2;

    v1 = ((char *)((void *)a1)) + 6120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x17b8_64 != 0) {
        sub_144ec8b40();
        v2 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_142359a70(v2, a1->f0x17b8_64);
        a1->f0x17b8_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1422091b0(void)
{
    sub_143da30d0(((struct s_141c99540_0 *)(&g_147134c98))); return;
}

uint64_t sub_1422091c0(void)
{
    sub_1422093f0();
    sub_142209150(((struct s_141c99540_0 *)(&g_14aad4600)));
    sub_144ec8b40();
    sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(&g_14aad5d90)));
    if (*(uint64_u *)&g_14aad5dc8 != 0) {
        *(uint128_u *)&g_14aad5dc0 = 0;
        sub_143da30d0(((struct s_141c99540_0 *)(&g_14aad5dc0)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1457c72d0)(((struct s_1408a0000_0 *)(&g_14aad5d30)))));
}

void sub_142209230(void)
{
    sub_142209280(); return;
}

uint64_t sub_142209240(void)
{
    return sub_142207d10();
}

void sub_142209250(void)
{
    struct s_14190a010_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_147134ec8));
    *(uint8_t *)&g_147134ec0 = 0;
    if (v1 != NULL) {
        sub_14190a010(v1);
        *(uint64_u *)&g_147134ec8 = 0;
    }
    return;
}

void sub_142209280(void)
{
    if (*(uint32_u *)&g_14aae483c != -1) {
        sub_142209330(0);
    }
    if (*(uint32_u *)&g_14aae54d4 != -1) {
        sub_142209330(1);
    }
    if (*(uint32_u *)&g_14aae616c != -1) {
        sub_142209330(2);
    }
    if (*(uint32_u *)&g_14aae6e04 != -1) {
        sub_142209330(3);
    }
    if (*(uint32_u *)&g_14aae7a9c != -1) {
        sub_142209330(4);
    }
    if (*(uint32_u *)&g_14aae8734 != -1) {
        sub_142209330(5);
    }
    if (*(uint32_u *)&g_14aae93cc != -1) {
        sub_142209330(6);
    }
    if (*(uint32_u *)&g_14aaea064 != -1) {
        sub_142209330(7);
    }
    sub_1458c7630(); return;
}

void sub_142209330(int32_t a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_1422093c0((uint32_t)a1);
    if (v1 < 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843020)), 1, 169, 0xbb51d30b); return;
    }
    sub_141bdffc0(((struct s_141bdff60_0 *)((uint64_t)(uint32_t)v1 * 3224 + 0x14aae3ba8)));
    if (*(uint32_u *)&g_14aaeb4c0 == (uint32_t)a1) {
        memset(&g_14aaea068, 0, 5200);
        *(uint32_u *)&g_14aaeb4bc = 0;
        *(uint32_u *)&g_14aaeb4b8 = 0;
        *(uint32_u *)&g_14aaeb4c0 = 0xffffffff;
    }
    return;
}

int32_t sub_1422093c0(int32_t a1)
{
    uint64_t v1;

    if (a1 >= 0) {
        v1 = (uint32_t)a1 & 7;
        if (*(uint32_u *)(g_14aae483c + v1 * 3224) == (uint32_t)a1) {
            return v1;
        }
    }
    return 0xffffffff;
}

void sub_1422093f0(void)
{
    v256_t v1;
    uint8_t local_30[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad5de8)));
    if ((uint8_t)sub_143dd4e00() != 0) {
        sub_143dd42d0();
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_30)));
    v1 = *(v256_u *)local_30;
    *(uint64_u *)&g_14aad5d80 = *(uint64_u *)&local_30[32];
    *(v256_u *)&g_14aad5d60 = v1;
    *(uint32_u *)&g_14aad5d58 = 0;
    *(uint32_u *)&g_14aad5d2c = 0;
    *(uint32_u *)&g_14aad5d28 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad5de8)));
    return;
}

uint64_t sub_142209460(struct s_142209460_0 *a1, uint32_t a2, struct s_142209460_2 *a3)
{
    void *v1, *v15;
    uint32_t v2, v14;
    struct s_142209460_32 *v3;
    uint64_t v4, v13, v19, v28;
    bool v5, v20;
    struct s_142209460_33 *v6;
    struct s_142209460_34 *v7;
    struct s_142209460_35 *v8, *v9;
    struct s_142209460_36 *v10, *v11;
    struct s_142209460_37 *v12;
    struct s_142209460_39 *v16, *v17;
    struct s_142209460_40 *v18, *v23, *v24;
    struct s_142209460_41 *v21;
    struct s_142209460_42 *v22;
    struct s_142209460_43 *v25, *v26;
    struct s_142209460_44 *v27;

    v1 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = ((struct s_142209460_32 *)(*(ptr_u *)(a1->f0x20_64 + ((uint64_t)(a2 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_1422094a6;
        v4 = atomic_cas64((uint64_t)&a3->f0x20_64, (uint64_t)&v3->f0x8_64, 0);
        v5 = (uint64_t)&v3->f0x8_64 == v4;
        if (__builtin_expect(!!((uint64_t)&v3->f0x8_64 == (v5 ? (uint64_t)&v3->f0x8_64 : v4)), 1)) {
            v6 = (struct s_142209460_33 *)v3->f0x20_64;
            for (; v6 != NULL; v6 = ((struct s_142209460_33 *)(v6->f0x0_64))) {
                v7 = (struct s_142209460_34 *)v6->f0x8_64;
                if ((void *)v7 == a3 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_142209460_35 *)v3->f0x8_64;
            if ((void *)v8 == a3) {
                v3->f0x8_64 = v8->f0x10_64;
                a3->f0x10_64 = 0;
                v9 = (struct s_142209460_35 *)v3->f0x8_64;
                if (v9 == NULL) {
                    v3->f0x10_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_142209460_36 *)v3->f0x10_64;
                if ((void *)v10 == a3) {
                    v3->f0x10_64 = v10->f0x18_64;
                    a3->f0x18_64 = 0;
                    v11 = (struct s_142209460_36 *)v3->f0x10_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_142209460_37 *)a3->f0x10_64;
                    *(ptr_u *)(a3->f0x18_64 + 16) = v12;
                    v12->f0x18_64 = a3->f0x18_64;
                    *(uint128_u *)&a3->f0x10_64 = 0;
                }
            }
            v13 = v3->f0x18_64 - 1;
            v3->f0x18_64 = v13;
        } else {
            v13 = v3->f0x18_64;
        }
        if (v13 != 0) break;
        v14 = a1->f0x28_32;
        if (v14 == 0) break;
        v15 = (void *)(a1->f0x20_64 + ((uint64_t)(a2 % v14) << 3));
        v16 = ((struct s_142209460_39 *)(*(ptr_u *)v15));
        if (v16 == NULL) break;
        if (v16->f0x0_32 != a2) {
            for (;;) {
                v17 = (struct s_142209460_39 *)v16->f0x28_64;
                if (v17 == NULL) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
                }
                if (v17->f0x0_32 != a2) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            v15 = ((char *)((void *)v16)) + 40;
            v16 = v17;
        }
        *(uint64_u *)v15 = v16->f0x28_64;
        if (v16->f0x18_64 != 0) {
            for (;;) {
                v18 = (struct s_142209460_40 *)v16->f0x8_64;
                if (v18 == NULL) continue;
                v19 = atomic_cas64((uint64_t)&v18->f0x20_64, (uint64_t)&v16->f0x8_64, 0);
                v20 = (uint64_t)&v16->f0x8_64 == v19;
                if (__builtin_expect(!!((uint64_t)&v16->f0x8_64 == (v20 ? (uint64_t)&v16->f0x8_64 : v19)), 0)) {
                    v21 = (struct s_142209460_41 *)v16->f0x20_64;
                    for (; v21 != NULL; v21 = ((struct s_142209460_41 *)(v21->f0x0_64))) {
                        v22 = (struct s_142209460_42 *)v21->f0x8_64;
                        if ((void *)v22 == v18 && (uint64_t)v22 != v21->f0x18_64) {
                            v21->f0x8_64 = v22->f0x10_64;
                            v21->f0x28_8 = v21->f0x28_8 & 0xfe;
                        }
                    }
                    v23 = (struct s_142209460_40 *)v16->f0x8_64;
                    if (v23 == v18) {
                        v16->f0x8_64 = v23->f0x10_64;
                        v18->f0x10_64 = 0;
                        v24 = (struct s_142209460_40 *)v16->f0x8_64;
                        if (v24 == NULL) {
                            v16->f0x10_64 = 0;
                        } else {
                            v24->f0x18_64 = 0;
                        }
                    } else {
                        v25 = (struct s_142209460_43 *)v16->f0x10_64;
                        if ((void *)v25 == v18) {
                            v16->f0x10_64 = v25->f0x18_64;
                            v18->f0x18_64 = 0;
                            v26 = (struct s_142209460_43 *)v16->f0x10_64;
                            if (v26 != NULL) {
                                v26->f0x10_64 = 0;
                            }
                        } else {
                            v27 = (struct s_142209460_44 *)v18->f0x10_64;
                            *(ptr_u *)(v18->f0x18_64 + 16) = v27;
                            v27->f0x18_64 = v18->f0x18_64;
                            *(uint128_u *)&v18->f0x10_64 = 0;
                        }
                    }
                    v28 = v16->f0x18_64 - 1;
                    v16->f0x18_64 = v28;
                } else {
                    v28 = v16->f0x18_64;
                }
                if (v28 == 0) break;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 48);
        a1->f0x30_32 = a1->f0x30_32 - 1;
        break;
    continue_1422094a6:
        v3 = (struct s_142209460_32 *)v3->f0x28_64;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct class_146187830 *class_146187830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_142209700(void *a1, struct s_142209700_1 *a2, uint8_t a3, struct s_1422099f0_1 *a4, uint64_t a5)
{
    void *v1;
    struct class_1465b5bc0 *v2, *v9;
    uint32_t v3, v10, v12, v14, v16;
    uint64_t v4, v5, v6, v7, v8, v11, v13;
    bool v15;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (void *)a5;
    v2 = (struct class_1465b5bc0 *)sub_141898770(0, 520);
    if (v2 != NULL) {
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v2))->ctor();
        v2->vt = ((struct class_1465b5bc0_vtbl *)((void *)&g_1465b5bc0));
        *(uint128_u *)(((char *)((void *)v2)) + 368) = 0;
        v2->f0x180_64 = 0;
        v2->f0x1f8_8 = 0;
        *(v256_u *)(((char *)((void *)v2)) + 472) = v256(0, 0, 0, 0);
        sub_141b71200(((char *)((void *)v2)) + 512);
        sub_141897a90(v2);
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a2 == NULL || a2->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_1422099f0(v2, a4, *(uint16_u *)v1) == 0) {
                v3 = v2->f0x110_32;
                v4 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v5);
                local_40 = v3;
                local_48 = v4;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v6 = 4;
                v7 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v2)), a2) != 0) {
                    local_38 = 0;
                    sub_141897a40(0);
                    local_38 = (uint64_t)v2;
                    sub_141897a80(((struct s_140201750_32 *)(v2)));
                    v8 = sub_141897aa0(&local_38, a3);
                    sub_141897a40(((struct s_140201750_32 *)(v2)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                        v9 = v2;
                        v2 = NULL;
                        *(ptr_u *)a1 = v2;
                        sub_141897a40(((struct s_140201750_32 *)(v9))); return;
                    }
                    v9 = NULL;
                    *(ptr_u *)a1 = v2;
                    sub_141897a40(((struct s_140201750_32 *)(v9))); return;
                }
                v10 = v2->f0x110_32;
                v11 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v5);
                local_40 = v10;
                local_48 = v11;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v6 = 4;
                v7 = 1657;
            }
            sub_1402675a0(v5, v6, __noarg, v7, local_58, local_50);
            if (a2 == NULL) goto L_b16;
        } else {
            v12 = v2->f0x110_32;
            v13 = v2->vt->vf7(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (__builtin_expect(!!(a2->f0x0_32 != 2), 0)) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a2, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v2->vt->vf8(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v9 = v2;
        v2 = NULL;
        *(ptr_u *)a1 = v2;
        sub_141897a40(((struct s_140201750_32 *)(v9))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v2 = NULL;
    v9 = NULL;
    *(ptr_u *)a1 = v2;
    sub_141897a40(((struct s_140201750_32 *)(v9))); return;
}

int8_t sub_1422099f0(struct class_1465b5bc0 *a1, struct s_1422099f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    ((struct class_14655d9a0 *)(a1))->sub_141897e30((uint8_t)a3);
    v1 = a2->f0x50_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1212, 0xabea2f3);
    } else {
        if ((uint64_t)a1 + 288 != (uint64_t)a2) {
            v2 = a1->f0x180_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)a1 + 303) & 0xfffffffffffffff0, a3);
            }
            v3 = a2->f0x58_64;
            if (v3 != 0) {
                ((fn_t)v3)(((uint64_t)a1 + 303) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            }
            a1->f0x170_64 = a2->f0x50_64;
            a1->f0x178_64 = v3;
            a1->f0x180_64 = a2->f0x60_64;
            v4 = a1->f0x1e8_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)a1 + 407) & 0xfffffffffffffff0);
            }
            v5 = a2->f0xc0_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a1 + 407) & 0xfffffffffffffff0, ((uint64_t)a2 + 119) & 0xfffffffffffffff0);
            }
            a1->f0x1d8_64 = a2->f0xb8_64;
            a1->f0x1e0_64 = v5;
            a1->f0x1e8_64 = a2->f0xc8_64;
        }
        a1->f0x200_64 = a2->f0xe0_64;
        *(uint128_u *)(((char *)((void *)a1)) + 496) = *(uint128_u *)(((char *)((void *)a2)) + 208);
    }
    return v1 != 0;
}

int8_t class_1465b5bc0::vf5()
{
    return this->f0x1f8_8;
}

uint64_t sub_142209b40(struct s_142209b40_0 *a1)
{
    return a1->f0x200_64;
}

uint64_t class_1465b5bc0::vf11()
{
    uint64_t v1, v2;
    int8_t v3;

    v1 = ((fn_t)this->f0x170_64)(((uint64_t)this + 303) & 0xfffffffffffffff0, this);
    v2 = sub_144e628a0(this->f0x11e_8);
    if ((uint8_t)v2 == 0) {
        v3 = (uint8_t)v1 - 2;
        if (v3 <= 2) {
            return sub_141921780(((struct class_14654bc50 *)(this)), (uint32_t)0x20001 >> ((v3 << 3) & 0x1f));
        }
    }
    return v2;
}

int32_t class_1465b5bc0::vf13(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = this->f0x1d8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)this + 407) & 0xfffffffffffffff0, this, a2, a3);
    }
    return a3;
}

int32_t sub_142209bf0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11;
    uint32_t v9, v12, v13;
    uint8_t v10;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint8_t)sub_1436d1cb0(a2, 2048);
    v2 = v1 + ((uint64_t)(uint8_t)sub_1436d1cb0(a2, 4096) << 1);
    v3 = v2 + ((uint64_t)(uint8_t)sub_1436d1cb0(a2, 0x4000) << 2);
    v4 = v3 + ((uint64_t)(uint8_t)sub_1436d1cb0(a2, 8192) << 3);
    v5 = sub_1436d1cb0(a2, 2);
    v6 = sub_1436d1cb0(a2, 4);
    v7 = sub_1436d1cb0(a2, 16);
    v8 = sub_1436d1cb0(a2, 8);
    if (*(uint8_t *)&g_149a36bf8 == 1) {
        if ((uint32_t)v4 != 0) {
            local_44 = 0;
            v9 = (uint32_t)sub_142986500(a1, v4, &local_44, 0);
            if (v9 != 1 && v9 != -2) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1436d1cb0(a2, 0x8000) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143d9a2f0(a1, 1) == 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1436d1cb0(a2, 32) == 0) {
        v10 = 0;
    } else {
        v11 = sub_143d9a2f0(a1, 0);
        v10 = (uint8_t)v11 ^ 1;
    }
    if (*(uint8_t *)&g_149a36bf8 != 1) {
        return 2 - (uint32_t)v10;
    }
    v12 = ~(uint32_t)v4 & (uint32_t)((uint8_t)v5 + ((uint64_t)(uint8_t)v6 << 1) + ((uint64_t)(uint8_t)v7 << 2) + ((uint64_t)(uint8_t)v8 << 3));
    if (v12 != 0) {
        local_48 = 0;
        v13 = (uint32_t)sub_142986500(a1, v12, &local_48, 0);
        if (v13 != -2 && v13 != 1) {
            sub_1429874c0(a1, local_48);
            v10 = 1;
        }
    }
    return 2 - (uint32_t)v10;
}

void sub_142209d80(void)
{
    uint32_t v1, v2, v3;
    struct s_1457d1ec0_0 *v4, *v8;
    int64_t v5, v9;
    uint64_t v6, v7, v10, v11, v13, v14;
    v256_t v12;
    uint8_t local_58[32];
    uint8_t local_38[48];

    v1 = *(uint32_u *)&g_14aad5d28;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_143dd4e00() == 0) {
        v2 = v1;
    } else {
        sub_143dd4e10();
        v2 = *(uint32_u *)&g_14aad5d28;
    }
    if (v2 == 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad5de8)));
    v3 = *(uint32_u *)&g_14aad5d28;
    if (__builtin_expect(!!(v3 == 4), 1)) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v5 = 5;
        v6 = 151;
        v7 = 0xca2b578b;
        sub_1457d1ec0(v4, v5, v6, v7);
    } else if (v3 == 2) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 5, 146, 0xa7e33ef9);
        v8 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v9 = 5;
        v10 = 147;
        v11 = 0x9d53917e;
        sub_1457d1ec0(v8, v9, v10, v11);
    }
    v12 = *(v256_u *)&g_14aad5d60;
    v13 = *(uint64_u *)&g_14aad5d28;
    v14 = *(uint64_u *)&g_14aad5d80;
    *(ptr_u *)local_58 = local_38;
    *(uint64_u *)&local_38[32] = v14;
    *(v256_u *)local_38 = v12;
    *(uint64_u *)&local_38[40] = v13;
    *(ptr_u *)&local_58[8] = (void *)sub_142209ea0;
    *(ptr_u *)&local_58[16] = (void *)sub_142209ec0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141d2e500(1, ((struct s_1400548c0_2 *)(local_58)));
    sub_1422093f0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad5de8)));
    return;
}

void sub_142209ea0(struct s_142209ea0_0 *a1)
{
    uint64_t local_8;

    local_8 = a1->f0x28_64;
    sub_1452db2e0(((struct s_14242bfd0_0 *)(a1)), ((struct class_14655d770 *)(&local_8)));
    return;
}

void sub_142209ec0(struct s_142209ec0_0 *a1, struct s_142209ec0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x28_64 = a2->f0x28_64;
    }
    return;
}

void sub_142209ef0(uint64_t a1)
{
    struct s_143244fe0_0 *v1;
    struct class_146186f60 *v2;
    struct s_14591efb0_0 *v3;

    if ((uint32_t)a1 != 1) {
        sub_142208ef0(a1); return;
    }
    v1 = ((struct s_143244fe0_0 *)(*(ptr_u *)&g_14aae3818));
    if (v1 != NULL) {
        sub_143244fe0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    *(uint64_u *)&g_14aae3818 = 0;
    sub_14298b0a0();
    sub_14262bec0();
    sub_142670270();
    v2 = ((struct class_146186f60 *)(*(ptr_u *)&g_147131c88));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    *(uint64_u *)&g_147131c88 = 0;
    sub_14324e950(((struct class_1463dc0d8 *)(&g_14712b638)));
    sub_142209fc0();
    sub_1426af7e0();
    sub_1426af840();
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_14856e300 = 0;
    *(uint8_t *)&g_147131d48 = 0;
    sub_142209ff0();
    a1 = (uint32_t)a1;
    sub_142208ef0(a1); return;
}

void sub_142209fc0(void)
{
    sub_142208b40();
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842ff0)), 5, 2148, 0x9735f115); return;
}

void sub_142209ff0(void)
{
    sub_14220a010();
    *(uint128_u *)&g_147133f18 = 0;
    return;
}

void sub_14220a010(void)
{
    sub_142207c70();
    sub_144ec8b40();
    sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(&g_147133f18))); return;
}

__regs_t sub_14220a040(uint32_t a1)
{
    uint64_t rax;
    uint128_t xmm0;

    if (*(uint32_u *)&g_14712b624 != 0) {
        return __regs(  rax,   xmm0);
    }
    rax = sub_14375c300();
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    if (*(uint32_u *)&g_1498f828c != 0) {
        if (__builtin_expect(!!(a1 != 2), 0)) {
            sub_141f67020(3);
        } else {
            sub_140333d90(2);
            sub_1407a5eb0();
            sub_14220a0b0(*(uint32_u *)&g_14712b620, 1);
            sub_1401da270();
        }
    }
    return __tailcall(sub_14375c310());
}

void sub_14220a0b0(uint32_t a1, uint8_t a2)
{
    uint16_t v1, v5;
    uint32_t v2;
    void *v3;
    struct class_1462b0640 *v4;
    uint8_t local_c[4];

    sub_1402669c0(a2, local_c);
    if (a1 == 2) {
        return;
    }
    if ((*(uint8_t *)&g_147453db8 & 1) == 0) {
        return;
    }
    sub_14220a150();
    if ((a1 & 0xfffffffd) == 1) {
        sub_14220a160();
    }
    v1 = *(uint16_u *)&g_147134b78;
    if (((v1 != 0) & *(uint8_t *)&g_14712b61c) == 1) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)&g_147134b70 + ((uint64_t)(uint16_t)v2 << 3) - 8);
            v4 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            *(uint16_u *)&g_147134b78 = v2 - 1;
            v4->vt->vf1(v4, v3, 0);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v5 = *(uint16_u *)&g_147134b78;
            v2 = v5;
        } while (v5 != 0);
    }
    return;
}

void sub_14220a150(void)
{
    if (*(uint8_t *)&g_147453db8 == 1) {
        sub_140c8ebe0(); return;
    }
    return;
}

void sub_14220a160(void)
{
    if (*(uint8_t *)&g_147453db8 != 1) {
        return;
    }
    sub_14220a1c0();
    sub_140bc59f0();
    sub_140279e90();
    sub_14220a1f0();
    sub_141f67040();
    sub_140bbbfe0();
    sub_140a33630();
    sub_140c01bd0(sub_141cd6820());
    sub_1432415f0(((struct s_141d26d70_0 *)(*(uint64_u *)&g_14aae3b68)));
    sub_14220a290(); return;
}

void sub_14220a1c0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    sub_141b6f320();
    sub_14220c0b0();
    sub_14220c270();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

void sub_14220a1f0(void)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (*(uint8_t *)&g_147134a8c != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147134a88;
    if (v1 == 0 || *(uint32_u *)&g_147134a80 == 1 || *(uint32_u *)&g_147134a40 <= v1) {
        return;
    }
    if ((uint8_t)sub_14010a360(1) == 0) {
        return;
    }
    v2 = (uint32_t)sub_144e4ba80();
    if (*(uint32_u *)&g_147134a88 + 0x61a8 <= v2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
        if ((uint8_t)sub_14220c030(((struct s_14180ef40_1 *)(&g_147134a48))) != 0) {
            v3 = sub_145268610();
            sub_142207a70((uint32_t)v3, ((struct s_14006aff0_33 *)(&g_147134a48)));
        }
        *(uint32_u *)&g_147134a88 = v2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0))); return;
    }
    return;
}

void sub_14220a290(void)
{
    if (*(uint8_t *)&g_147134aa4 != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14010a390(255) != 0), 0)) {
        if ((uint8_t)sub_140bc5ab0(255) != 0) {
            if ((uint8_t)sub_14582c880() == 0) {
                sub_14582c820();
                *(uint8_t *)&g_147134aa4 = 0;
            }
        }
    }
    return;
}

void sub_14220a2d0(struct s_14220a2d0_0 *a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v8;
    uint16_t v4;
    struct s_14220a2d0_32 *v5, *v7;

    if (a1->f0x8_16 != 0) {
        v1 = 48;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x0_64 + v1);
            *(uint16_u *)(((char *)(v3)) - 48) = 0;
            *(uint64_u *)(((char *)(v3)) - 12) = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v3)));
            v2 = v2 + 1;
            v1 = v1 + 64;
        } while (v2 < a1->f0x8_16);
    }
    v4 = a1->f0xa_16;
    v5 = (struct s_14220a2d0_32 *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = ((uint32_t)v4 << 6) + (uint64_t)v5;
        v7 = v5;
        do {
            v8 = ((char *)((void *)v7)) + 48;
            v7->f0x0_16 = 0;
            v7->f0x24_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v8)));
            sub_1403c9020(((struct s_140008d40_0 *)(v8)));
            v7 = ((struct s_141825f70_0 *)(((char *)((void *)v7)) + 64));
        } while ((uint64_t)v7 != v6);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_14220a390(void *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;
    double v3, v4;
    uint64_t local_30;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    local_30 = 0;
    if ((uint8_t)sub_143dcbc80((uint32_t)v1, ((uint8_t)(a1)), &local_30) == 0) {
        v2 = insert128(a2, as_u64((double)as_f32((uint32_t)a2)), 0, 64);
    } else {
        v3 = as_f64(local_30);
        v4 = (double)as_f32((uint32_t)a2);
        v2 = insert128(a2, as_u64(v4), 0, 64);
        if (__builtin_expect(!!(!f64_lessgreater(v3, v4)), 0)) {
            if (!f64_unordered(v3, v4)) {
                return;
            }
        }
    }
    sub_143dcade0((uint32_t)v1, ((uint64_t)(a1)), v2);
    return;
}

void sub_14220a400(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;

    v1 = sub_145268610();
    if ((uint32_t)v1 <= 3) {
        local_20 = 0;
        v2 = sub_143dcbc70((uint32_t)v1, ((uint8_t)(a1)), &local_20);
        v3 = a2;
        if ((uint8_t)v2 == 0 || local_20 != v3) {
            sub_143dca6b0((uint32_t)v1, ((uint64_t)(a1)), v3);
        }
    }
    return;
}

void sub_14220a450(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_1a8[392];

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    if (__builtin_expect(!!(strlen(a2) > 383), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468432c0)), 1, 162, 0x47bd7000); return;
    }
    if ((uint8_t)sub_143dcbc90((uint32_t)v1, ((uint8_t)(a1)), local_1a8) != 0) {
        v2 = sub_144fc21d0(local_1a8, 0);
        if ((uint32_t)v2 == (uint32_t)sub_144fc21d0(a2, 0)) {
            return;
        }
    }
    sub_143dcb490((uint32_t)v1, ((uint64_t)(a1)), a2);
    return;
}

int8_t sub_14220a4f0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    return (a1 == 0) | ((a2 < a3) & (a2 != 0));
}

void sub_14220a510(struct s_14220a510_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 6) - 28;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = ((char *)(v4)) + v2;
        if ((uint8_t)sub_14220a4f0(*(uint8_t *)(((char *)(v5)) - 36), *(uint32_u *)v5, a2) != 0) {
            v6 = a1->f0x8_32 - 1;
            a1->f0x8_16 = v6;
            sub_14220a590(((struct s_14220a590_0 *)(((char *)(v4)) + (((uint32_t)(v3 - 2) & 0xffff) << 6))), ((struct s_14220a590_1 *)(((char *)(v4)) + ((v6 & 0xffff) << 6))));
        }
        v3 = v3 - 1;
        v2 = v2 - 64;
    } while (v3 > 1);
    return;
}

struct s_14220a590_0 *sub_14220a590(struct s_14220a590_0 *a1, struct s_14220a590_1 *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x0_16 = 0;
    v2 = ((char *)((void *)a1)) + 1;
    a1->f0x24_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    a1->f0x0_8 = a2->f0x0_8;
    sub_141c12e50(v2, ((char *)((void *)a2)) + 1, 32);
    a1->f0x24_32 = a2->f0x24_32;
    if (a1->f0x0_8 != 3) {
        a1->f0x28_32 = a2->f0x28_32;
    } else {
        sub_14047eb00(((struct s_140008d40_0 *)(v1)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 48)));
    }
    return a1;
}

int32_t sub_14220a610(uint128_t a1)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v21, v26;
    void *v12, *v16, *v17, *v19, *v20, *v25, *v30;
    uint64_t v13, v14, v15, v18, v22, v23, v24, v27, v28, v29;
    uint8_t local_2b8[64];
    uint64_t local_278;
    uint8_t local_270[116];
    uint8_t local_1f0[112];
    uint64_t local_180;
    uint8_t local_178[116];
    uint64_t local_f8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        *(ptr_u *)&local_1f0[96] = (void *)&g_1463dc808;
        local_180 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[40] = &local_f8;
        std__ios_base__ios_base(&local_f8);
        local_f8 = (uint64_t)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v2 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v2 + 292) = v2 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc830;
        v3 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v3 + 292) = v3 - 24;
        *(uint64_u *)&local_1f0[104] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296, local_178, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_180 + 4) + 312) = (void *)&g_1463dc838;
        v4 = *(uint32_u *)(local_180 + 4);
        *(uint32_u *)(local_2b8 + v4 + 308) = v4 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc828;
        v5 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v5 + 292) = v5 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v6 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v6 + 292) = v6 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_178);
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        *(uint64_u *)&local_178[104] = 0;
        *(uint32_u *)&local_178[112] = 0;
        sub_141b332b0(&local_180, ((void *)(&g_1467783cf)));
        sub_141b332b0(&local_180, ((void *)(&g_1467783bc)));
        *(ptr_u *)&local_2b8[48] = (void *)&g_1463dc808;
        local_278 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[32] = local_1f0;
        std__ios_base__ios_base(local_1f0);
        *(ptr_u *)local_1f0 = (void *)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v7 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v7 + 44) = v7 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc830;
        v8 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v8 + 44) = v8 - 24;
        *(uint64_u *)&local_2b8[56] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48, local_270, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_278 + 4) + 64) = (void *)&g_1463dc838;
        v9 = *(uint32_u *)(local_278 + 4);
        *(uint32_u *)(local_2b8 + v9 + 60) = v9 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc828;
        v10 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v10 + 44) = v10 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v11 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v11 + 44) = v11 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_270);
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        *(uint64_u *)&local_270[104] = 0;
        *(uint32_u *)&local_270[112] = 0;
        sub_141b332b0(&local_278, ((void *)(&g_1467783cf)));
        v12 = (void *)sub_141b332b0(&local_278, ((void *)("\"CompletionPercent\":")));
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_float(v12, a1);
        sub_141b332b0(&local_278, ((void *)(&g_1467783bc)));
        sub_141b33540(((struct s_141b33540_0 *)(local_270)), ((struct s_141b33540_1 *)(local_78)));
        if (*(uint64_u *)&local_78[24] < 16) {
            v13 = (uint64_t)local_78;
        } else {
            v13 = *(uint64_u *)local_78;
        }
        sub_141b33540(((struct s_141b33540_0 *)(local_178)), ((struct s_141b33540_1 *)(local_98)));
        if (*(uint64_u *)&local_98[24] < 16) {
            v14 = (uint64_t)local_98;
        } else {
            v14 = *(uint64_u *)local_98;
        }
        v1 = (uint32_t)sub_1455dcc30(((struct s_1455fab90_0 *)(*(uint64_u *)&g_148018530)), ((uint64_t)("HERO_STAT_1")), v14, v13);
        v15 = *(uint64_u *)&local_98[24];
        if (v15 >= 16) {
            v16 = *(ptr_u *)local_98;
            if (v15 + 1 >= 4096) {
                v17 = ((char *)(v16)) - 8;
                v16 = *(ptr_u *)v17;
                if ((uint64_t)v17 - (uint64_t)v16 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v16)));
        }
        v18 = *(uint64_u *)&local_78[24];
        if (v18 >= 16) {
            v19 = *(ptr_u *)local_78;
            if (v18 + 1 >= 4096) {
                v20 = ((char *)(v19)) - 8;
                v19 = *(ptr_u *)v20;
                if ((uint64_t)v20 - (uint64_t)v19 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v19)));
        }
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v21 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v21 + 44) = v21 - 152;
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_270[112] & 1) != 0) {
            v22 = *(uint64_u *)*(uint64_u *)&local_270[64];
            if (v22 == 0) {
                v23 = 80;
                v22 = *(uint64_u *)*(uint64_u *)&local_270[56];
            } else {
                v23 = 88;
            }
            v24 = *(uint64_u *)*(uint64_u *)&local_270[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v23 + 72) + v22 - v24 > 4095) {
                v25 = (void *)(v24 - 8);
                v24 = *(uint64_u *)v25;
                if ((uint64_t)v25 - v24 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v24);
        }
        *(uint64_u *)*(uint64_u *)&local_270[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[88] = 0;
        *(uint64_u *)&local_270[104] = 0;
        *(uint8_t *)&local_270[112] = *(uint8_t *)&local_270[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_270);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[32]);
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v26 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v26 + 292) = v26 - 152;
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_178[112] & 1) != 0) {
            v27 = *(uint64_u *)*(uint64_u *)&local_178[64];
            if (v27 == 0) {
                v28 = 80;
                v27 = *(uint64_u *)*(uint64_u *)&local_178[56];
            } else {
                v28 = 88;
            }
            v29 = *(uint64_u *)*(uint64_u *)&local_178[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v28 + 320) + v27 - v29 > 4095) {
                v30 = (void *)(v29 - 8);
                v29 = *(uint64_u *)v30;
                if ((uint64_t)v30 - v29 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v29);
        }
        *(uint64_u *)*(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[88] = 0;
        *(uint64_u *)&local_178[104] = 0;
        *(uint8_t *)&local_178[112] = *(uint8_t *)&local_178[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_178);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[40]);
    }
    return v1;
}

int32_t sub_14220ac40(uint128_t a1)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v21, v26;
    void *v12, *v16, *v17, *v19, *v20, *v25, *v30;
    uint64_t v13, v14, v15, v18, v22, v23, v24, v27, v28, v29;
    uint8_t local_2b8[64];
    uint64_t local_278;
    uint8_t local_270[116];
    uint8_t local_1f0[112];
    uint64_t local_180;
    uint8_t local_178[116];
    uint64_t local_f8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        *(ptr_u *)&local_1f0[96] = (void *)&g_1463dc808;
        local_180 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[40] = &local_f8;
        std__ios_base__ios_base(&local_f8);
        local_f8 = (uint64_t)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v2 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v2 + 292) = v2 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc830;
        v3 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v3 + 292) = v3 - 24;
        *(uint64_u *)&local_1f0[104] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296, local_178, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_180 + 4) + 312) = (void *)&g_1463dc838;
        v4 = *(uint32_u *)(local_180 + 4);
        *(uint32_u *)(local_2b8 + v4 + 308) = v4 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc828;
        v5 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v5 + 292) = v5 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v6 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v6 + 292) = v6 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_178);
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        *(uint64_u *)&local_178[104] = 0;
        *(uint32_u *)&local_178[112] = 0;
        sub_141b332b0(&local_180, ((void *)(&g_1467783cf)));
        sub_141b332b0(&local_180, ((void *)(&g_1467783bc)));
        *(ptr_u *)&local_2b8[48] = (void *)&g_1463dc808;
        local_278 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[32] = local_1f0;
        std__ios_base__ios_base(local_1f0);
        *(ptr_u *)local_1f0 = (void *)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v7 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v7 + 44) = v7 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc830;
        v8 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v8 + 44) = v8 - 24;
        *(uint64_u *)&local_2b8[56] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48, local_270, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_278 + 4) + 64) = (void *)&g_1463dc838;
        v9 = *(uint32_u *)(local_278 + 4);
        *(uint32_u *)(local_2b8 + v9 + 60) = v9 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc828;
        v10 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v10 + 44) = v10 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v11 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v11 + 44) = v11 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_270);
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        *(uint64_u *)&local_270[104] = 0;
        *(uint32_u *)&local_270[112] = 0;
        sub_141b332b0(&local_278, ((void *)(&g_1467783cf)));
        v12 = (void *)sub_141b332b0(&local_278, ((void *)("\"HeroStat3\":")));
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_float(v12, a1);
        sub_141b332b0(&local_278, ((void *)(&g_1467783bc)));
        sub_141b33540(((struct s_141b33540_0 *)(local_270)), ((struct s_141b33540_1 *)(local_78)));
        if (*(uint64_u *)&local_78[24] < 16) {
            v13 = (uint64_t)local_78;
        } else {
            v13 = *(uint64_u *)local_78;
        }
        sub_141b33540(((struct s_141b33540_0 *)(local_178)), ((struct s_141b33540_1 *)(local_98)));
        if (*(uint64_u *)&local_98[24] < 16) {
            v14 = (uint64_t)local_98;
        } else {
            v14 = *(uint64_u *)local_98;
        }
        v1 = (uint32_t)sub_1455dcc30(((struct s_1455fab90_0 *)(*(uint64_u *)&g_148018530)), ((uint64_t)("HERO_STAT_3")), v14, v13);
        v15 = *(uint64_u *)&local_98[24];
        if (v15 >= 16) {
            v16 = *(ptr_u *)local_98;
            if (v15 + 1 >= 4096) {
                v17 = ((char *)(v16)) - 8;
                v16 = *(ptr_u *)v17;
                if ((uint64_t)v17 - (uint64_t)v16 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v16)));
        }
        v18 = *(uint64_u *)&local_78[24];
        if (v18 >= 16) {
            v19 = *(ptr_u *)local_78;
            if (v18 + 1 >= 4096) {
                v20 = ((char *)(v19)) - 8;
                v19 = *(ptr_u *)v20;
                if ((uint64_t)v20 - (uint64_t)v19 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v19)));
        }
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v21 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v21 + 44) = v21 - 152;
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_270[112] & 1) != 0) {
            v22 = *(uint64_u *)*(uint64_u *)&local_270[64];
            if (v22 == 0) {
                v23 = 80;
                v22 = *(uint64_u *)*(uint64_u *)&local_270[56];
            } else {
                v23 = 88;
            }
            v24 = *(uint64_u *)*(uint64_u *)&local_270[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v23 + 72) + v22 - v24 > 4095) {
                v25 = (void *)(v24 - 8);
                v24 = *(uint64_u *)v25;
                if ((uint64_t)v25 - v24 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v24);
        }
        *(uint64_u *)*(uint64_u *)&local_270[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[88] = 0;
        *(uint64_u *)&local_270[104] = 0;
        *(uint8_t *)&local_270[112] = *(uint8_t *)&local_270[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_270);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[32]);
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v26 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v26 + 292) = v26 - 152;
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_178[112] & 1) != 0) {
            v27 = *(uint64_u *)*(uint64_u *)&local_178[64];
            if (v27 == 0) {
                v28 = 80;
                v27 = *(uint64_u *)*(uint64_u *)&local_178[56];
            } else {
                v28 = 88;
            }
            v29 = *(uint64_u *)*(uint64_u *)&local_178[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v28 + 320) + v27 - v29 > 4095) {
                v30 = (void *)(v29 - 8);
                v29 = *(uint64_u *)v30;
                if ((uint64_t)v30 - v29 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v29);
        }
        *(uint64_u *)*(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[88] = 0;
        *(uint64_u *)&local_178[104] = 0;
        *(uint8_t *)&local_178[112] = *(uint8_t *)&local_178[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_178);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[40]);
    }
    return v1;
}

int32_t sub_14220b270(uint128_t a1)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v21, v26;
    void *v12, *v16, *v17, *v19, *v20, *v25, *v30;
    uint64_t v13, v14, v15, v18, v22, v23, v24, v27, v28, v29;
    uint8_t local_2b8[64];
    uint64_t local_278;
    uint8_t local_270[116];
    uint8_t local_1f0[112];
    uint64_t local_180;
    uint8_t local_178[116];
    uint64_t local_f8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint64_u *)&g_148018530 == 0) {
        v1 = 1245;
    } else {
        *(ptr_u *)&local_1f0[96] = (void *)&g_1463dc808;
        local_180 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[40] = &local_f8;
        std__ios_base__ios_base(&local_f8);
        local_f8 = (uint64_t)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v2 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v2 + 292) = v2 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc830;
        v3 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v3 + 292) = v3 - 24;
        *(uint64_u *)&local_1f0[104] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296, local_178, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_180 + 4) + 312) = (void *)&g_1463dc838;
        v4 = *(uint32_u *)(local_180 + 4);
        *(uint32_u *)(local_2b8 + v4 + 308) = v4 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc828;
        v5 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v5 + 292) = v5 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v6 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v6 + 292) = v6 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_178);
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        *(uint64_u *)&local_178[104] = 0;
        *(uint32_u *)&local_178[112] = 0;
        sub_141b332b0(&local_180, ((void *)(&g_1467783cf)));
        sub_141b332b0(&local_180, ((void *)(&g_1467783bc)));
        *(ptr_u *)&local_2b8[48] = (void *)&g_1463dc808;
        local_278 = (uint64_t)&g_1463dc810;
        *(ptr_u *)&local_2b8[32] = local_1f0;
        std__ios_base__ios_base(local_1f0);
        *(ptr_u *)local_1f0 = (void *)&g_1463dc820;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v7 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v7 + 44) = v7 - 152;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc830;
        v8 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v8 + 44) = v8 - 24;
        *(uint64_u *)&local_2b8[56] = 0;
        std__basic_ios_char_struct_std_char_traits_char__init(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48, local_270, 0);
        *(ptr_u *)(local_2b8 + *(int32_u *)(local_278 + 4) + 64) = (void *)&g_1463dc838;
        v9 = *(uint32_u *)(local_278 + 4);
        *(uint32_u *)(local_2b8 + v9 + 60) = v9 - 16;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc828;
        v10 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v10 + 44) = v10 - 32;
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v11 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v11 + 44) = v11 - 152;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(local_270);
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        *(uint64_u *)&local_270[104] = 0;
        *(uint32_u *)&local_270[112] = 0;
        sub_141b332b0(&local_278, ((void *)(&g_1467783cf)));
        v12 = (void *)sub_141b332b0(&local_278, ((void *)("\"HeroStat4\":")));
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_float(v12, a1);
        sub_141b332b0(&local_278, ((void *)(&g_1467783bc)));
        sub_141b33540(((struct s_141b33540_0 *)(local_270)), ((struct s_141b33540_1 *)(local_78)));
        if (*(uint64_u *)&local_78[24] < 16) {
            v13 = (uint64_t)local_78;
        } else {
            v13 = *(uint64_u *)local_78;
        }
        sub_141b33540(((struct s_141b33540_0 *)(local_178)), ((struct s_141b33540_1 *)(local_98)));
        if (*(uint64_u *)&local_98[24] < 16) {
            v14 = (uint64_t)local_98;
        } else {
            v14 = *(uint64_u *)local_98;
        }
        v1 = (uint32_t)sub_1455dcc30(((struct s_1455fab90_0 *)(*(uint64_u *)&g_148018530)), ((uint64_t)("HERO_STAT_4")), v14, v13);
        v15 = *(uint64_u *)&local_98[24];
        if (v15 >= 16) {
            v16 = *(ptr_u *)local_98;
            if (v15 + 1 >= 4096) {
                v17 = ((char *)(v16)) - 8;
                v16 = *(ptr_u *)v17;
                if ((uint64_t)v17 - (uint64_t)v16 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v16)));
        }
        v18 = *(uint64_u *)&local_78[24];
        if (v18 >= 16) {
            v19 = *(ptr_u *)local_78;
            if (v18 + 1 >= 4096) {
                v20 = ((char *)(v19)) - 8;
                v19 = *(ptr_u *)v20;
                if ((uint64_t)v20 - (uint64_t)v19 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v19)));
        }
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_2b8[48] + 4) + 48) = (void *)&g_1463dc818;
        v21 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 4);
        *(uint32_u *)(local_2b8 + v21 + 44) = v21 - 152;
        *(ptr_u *)local_270 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_270[112] & 1) != 0) {
            v22 = *(uint64_u *)*(uint64_u *)&local_270[64];
            if (v22 == 0) {
                v23 = 80;
                v22 = *(uint64_u *)*(uint64_u *)&local_270[56];
            } else {
                v23 = 88;
            }
            v24 = *(uint64_u *)*(uint64_u *)&local_270[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v23 + 72) + v22 - v24 > 4095) {
                v25 = (void *)(v24 - 8);
                v24 = *(uint64_u *)v25;
                if ((uint64_t)v25 - v24 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v24);
        }
        *(uint64_u *)*(uint64_u *)&local_270[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_270[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_270[88] = 0;
        *(uint64_u *)&local_270[104] = 0;
        *(uint8_t *)&local_270[112] = *(uint8_t *)&local_270[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_270);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[32]);
        *(ptr_u *)(local_2b8 + *(int32_u *)(*(uint64_u *)&local_1f0[96] + 4) + 296) = (void *)&g_1463dc818;
        v26 = *(uint32_u *)(*(uint64_u *)&local_1f0[96] + 4);
        *(uint32_u *)(local_2b8 + v26 + 292) = v26 - 152;
        *(ptr_u *)local_178 = (void *)&g_1463dc840;
        if ((*(uint8_t *)&local_178[112] & 1) != 0) {
            v27 = *(uint64_u *)*(uint64_u *)&local_178[64];
            if (v27 == 0) {
                v28 = 80;
                v27 = *(uint64_u *)*(uint64_u *)&local_178[56];
            } else {
                v28 = 88;
            }
            v29 = *(uint64_u *)*(uint64_u *)&local_178[24];
            if (*(int32_u *)*(uint64_u *)(local_2b8 + v28 + 320) + v27 - v29 > 4095) {
                v30 = (void *)(v29 - 8);
                v29 = *(uint64_u *)v30;
                if ((uint64_t)v30 - v29 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v29);
        }
        *(uint64_u *)*(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[56] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[80] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)*(uint64_u *)&local_178[64] = 0;
        *(uint32_u *)*(uint64_u *)&local_178[88] = 0;
        *(uint64_u *)&local_178[104] = 0;
        *(uint8_t *)&local_178[112] = *(uint8_t *)&local_178[112] & 0xfe;
        std__basic_streambuf_char_struct_std_char_traits_char__dtor(local_178);
        std__ios_base__dtor(*(uint64_u *)&local_2b8[40]);
    }
    return v1;
}

void sub_14220b8a0(void)
{
    std__Xlength_error("string too long");
    __trap("bp");
}

void sub_14220b8c0(void)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = 0;
    *(ptr_u *)&local_18[8] = ((ptr_u)("bad array new length"));
    *(ptr_u *)local_18 = (void *)&g_146623640;
    _CxxThrowException(local_18, &g_1467a4190);
}

uint64_t class_146623640::ctor()
{
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    return __std_exception_destroy(((char *)((void *)this)) + 8);
}

struct class_146623640 *class_146623640::ctor_2(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1);
    return this;
}

struct class_146623640 *class_146623640::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    __std_exception_destroy(((char *)((void *)this)) + 8);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t sub_14220b9a0(struct s_14220b9a0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    return v1 != 0 ? v1 : (uint64_t)"Unknown exception";
}

struct class_146623640 *class_146623640::ctor_3(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1);
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    return this;
}

struct class_1463dc840 *class_1463dc840::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    this->vt = ((struct class_1463dc840_vtbl *)((void *)&g_1463dc840));
    if ((this->f0x70_8 & 1) != 0) {
        v1 = *(uint64_u *)this->f0x40_64;
        if (v1 == 0) {
            v2 = 80;
            v1 = *(uint64_u *)this->f0x38_64;
        } else {
            v2 = 88;
        }
        v3 = *(uint64_u *)this->f0x18_64;
        if (*(int32_u *)*(uint64_u *)(((char *)((void *)this)) + v2) + v1 - v3 > 4095) {
            v4 = (void *)(v3 - 8);
            v3 = *(uint64_u *)v4;
            if ((uint64_t)v4 - v3 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v3);
    }
    *(uint64_u *)this->f0x18_64 = 0;
    *(uint64_u *)this->f0x38_64 = 0;
    *(uint32_u *)this->f0x50_64 = 0;
    *(uint64_u *)this->f0x20_64 = 0;
    *(uint64_u *)this->f0x40_64 = 0;
    *(uint32_u *)this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_8 = this->f0x70_8 & 0xfe;
    std__basic_streambuf_char_struct_std_char_traits_char__dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int32_t class_1463dc840::vf4(uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2;
    uint32_t v4;

    v1 = (void *)this->f0x38_64;
    v2 = *(uint64_u *)v1;
    if (v2 == 0 || v2 <= *(uint64_u *)this->f0x18_64) {
        return 0xffffffff;
    }
    if (!(a2 == -1)) {
        v5 = (void *)(v2 - 1);
        if (*(uint8_t *)v5 == (uint8_t)a2 || (this->f0x70_8 & 2) == 0) {
            v6 = (void *)this->f0x50_64;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            *(ptr_u *)v1 = v5;
            *(uint8_t *)*(uint64_u *)this->f0x38_64 = a2;
            return a2;
        }
        v4 = 0xffffffff;
    } else {
        v3 = (void *)this->f0x50_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        *(uint64_u *)v1 = v2 - 1;
        v4 = 0;
    }
    return v4;
}

int32_t class_1463dc840::vf6()
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6;

    v1 = (void *)this->f0x38_64;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)this->f0x50_64;
    if (*(int32_u *)v3 >= 1) {
        return (uint32_t)*(uint8_t *)v2;
    }
    v4 = *(uint64_u *)this->f0x40_64;
    if (v4 == 0 || (this->f0x70_8 & 4) != 0) {
        return 0xffffffff;
    }
    v5 = this->f0x68_64;
    v6 = v5 < v4 ? v4 : v5;
    if (v6 <= v2) {
        return 0xffffffff;
    }
    this->f0x68_64 = v6;
    v2 = *(uint64_u *)v1;
    *(uint32_u *)v3 = (uint32_t)v6 - (uint32_t)v2;
    return (uint32_t)*(uint8_t *)v2;
}

void *class_1463dc840::vf10(void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v12;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11;
    uint8_t v5;

    v1 = a5;
    v2 = (void *)this->f0x38_64;
    v3 = *(uint64_u *)v2;
    if ((this->f0x70_8 & 2) != 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = *(uint64_u *)this->f0x40_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 1;
            if (this->f0x68_64 < v4) {
                this->f0x68_64 = v4;
            }
        }
    }
    v6 = this->f0x68_64;
    v7 = *(uint64_u *)this->f0x18_64;
    v8 = v6 - v7;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v9 = a4;
    } else if (a4 == 1) {
        if (((uint8_t)~v1 & 3) == 0) {
            v10 = 0xffffffffffffffff;
            goto L_b24;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
            if (((v3 == 0) & (v7 != 0)) != 0) {
                v10 = 0xffffffffffffffff;
                goto L_b24;
            }
            v4 = v3;
        } else if (((uint8_t)v1 & 2) == 0 || ((v4 == 0) & (v7 != 0)) != 0) {
            v10 = 0xffffffffffffffff;
            goto L_b24;
        }
        v9 = v4 - v7;
    } else {
        if (a4 != 2) {
            v10 = 0xffffffffffffffff;
            goto L_b24;
        }
        v9 = v8;
    }
    v10 = v9 + a3;
    if (v10 > v8) {
        v10 = 0xffffffffffffffff;
    } else {
        if (v10 != 0) {
            if (((uint8_t)v1 & (v3 == 0)) != 0 || (((uint8_t)v1 >> 1) & (v5 ^ 1)) != 0) {
                v10 = 0xffffffffffffffff;
                goto L_b24;
            }
        }
        v11 = v7 + v10;
        if (((v3 == 0) | (((uint8_t)v1 & 1) == 0)) == 0) {
            *(uint64_u *)v2 = v11;
            *(uint32_u *)this->f0x50_64 = (uint32_t)v6 - (uint32_t)v11;
        }
        if (((v5 ^ 1) | (((uint8_t)v1 & 2) == 0)) == 0) {
            v12 = *(uint32_u *)this->f0x40_64 + *(uint32_u *)this->f0x58_64;
            *(uint64_u *)this->f0x20_64 = v7;
            *(uint64_u *)this->f0x40_64 = v11;
            *(uint32_u *)this->f0x58_64 = v12 - (uint32_t)v11;
        }
    }
L_b24:
    *(uint64_u *)a2 = v10;
    *(uint128_u *)(((char *)(a2)) + 8) = 0;
    return a2;
}

void *class_1463dc840::vf11(void *a2, struct s_140007b80_0 *a3, uint8_t a4)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v7, v8, v9;
    uint8_t v4;
    uint32_t v10;

    v1 = (void *)this->f0x38_64;
    v2 = a3->f0x8_64 + a3->f0x0_64;
    v3 = *(uint64_u *)v1;
    if ((this->f0x70_8 & 2) != 0) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x40_64;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            v4 = 0;
        } else {
            v4 = 1;
            if (this->f0x68_64 < v6) {
                this->f0x68_64 = v6;
            }
        }
    }
    v7 = this->f0x68_64;
    v8 = *(uint64_u *)this->f0x18_64;
    if (v2 > v7 - v8) {
        v2 = 0xffffffffffffffff;
    } else {
        if (v2 != 0) {
            if ((a4 & (v3 == 0)) != 0 || ((a4 >> 1) & (v4 ^ 1)) != 0) {
                v2 = 0xffffffffffffffff;
                goto L_b14;
            }
        }
        v9 = v8 + v2;
        if (((v3 == 0) | ((a4 & 1) == 0)) == 0) {
            *(uint64_u *)v1 = v9;
            *(uint32_u *)this->f0x50_64 = (uint32_t)v7 - (uint32_t)v9;
        }
        if (((v4 ^ 1) | ((a4 & 2) == 0)) == 0) {
            *(uint64_u *)this->f0x20_64 = v8;
            v10 = *(uint32_u *)this->f0x40_64 + *(uint32_u *)this->f0x58_64;
            *(uint32_u *)this->f0x58_64 = v10 - (uint32_t)v9;
            *(uint64_u *)this->f0x40_64 = v9;
        }
    }
L_b14:
    *(uint64_u *)a2 = v2;
    *(uint128_u *)(((char *)(a2)) + 8) = 0;
    return a2;
}

void *sub_14220bdf0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (int32_t)-*(uint32_u *)(((char *)(a1)) - 4);
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(v2)) - 32;
    std__ios_base__dtor(v2, v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128);
    }
    return v3;
}

void *sub_14220be30(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (int32_t)-*(uint32_u *)(((char *)(a1)) - 4);
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(v2)) - 16;
    std__ios_base__dtor(v2, v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 112);
    }
    return v3;
}

void *sub_14220be70(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (int32_t)-*(uint32_u *)(((char *)(a1)) - 4);
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(v2)) - 24;
    std__ios_base__dtor(v2, v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 120);
    }
    return v3;
}

void *sub_14220beb0(void *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v5, *v9;
    int32_t v3;
    uint64_t v6, v7, v8;

    v1 = ((char *)(a1)) + (int32_t)-*(uint32_u *)(((char *)(a1)) - 4);
    v2 = ((char *)(v1)) - 152;
    *(ptr_u *)(((char *)(v1)) + *(int32_u *)(*(uint64_u *)v2 + 4) - 152) = (void *)&g_1463dc818;
    v3 = *(uint32_u *)(*(uint64_u *)v2 + 4);
    *(uint32_u *)(((char *)(v1)) + v3 - 156) = v3 - 152;
    v4 = ((char *)(v1)) - 128;
    *(ptr_u *)v4 = (void *)&g_1463dc840;
    v5 = ((char *)(v1)) - 16;
    if ((*(uint8_t *)v5 & 1) != 0) {
        v6 = *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 64);
        if (v6 == 0) {
            v7 = 80;
            v6 = *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 72);
        } else {
            v7 = 88;
        }
        v8 = *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 104);
        if (*(int32_u *)*(uint64_u *)(((char *)(v1)) + v7 - 128) + v6 - v8 > 4095) {
            v9 = (void *)(v8 - 8);
            v8 = *(uint64_u *)v9;
            if ((uint64_t)v9 - v8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v8);
    }
    *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 104) = 0;
    *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 72) = 0;
    *(uint32_u *)*(uint64_u *)(((char *)(v1)) - 48) = 0;
    *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 96) = 0;
    *(uint64_u *)*(uint64_u *)(((char *)(v1)) - 64) = 0;
    *(uint32_u *)*(uint64_u *)(((char *)(v1)) - 40) = 0;
    *(uint64_u *)(((char *)(v1)) - 24) = 0;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
    std__basic_streambuf_char_struct_std_char_traits_char__dtor(v4);
    std__ios_base__dtor(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 248);
    }
    return v2;
}

struct class_1463dc820 *class_1463dc820::vf0(uint32_t a2)
{
    std__ios_base__dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t sub_14220c030(struct s_14220c030_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7;
    uint8_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    if ((int32_t)sub_141ab2050(v1) < 0) {
        return 0;
    }
    v2 = sub_14180ef70(v1);
    if ((uint32_t)v2 == 0) {
        return 1;
    }
    v3 = (uint32_t)v2 - 1;
    v4 = 0;
    for (;;) {
        v5 = sub_14180f000(v1, (uint32_t)v4);
        v6 = sub_14180ef40((uint32_t)v5, a1);
        v7 = sub_14324e9f0((uint32_t)v5, (uint32_t)v6);
        v8 = (int32_t)v7 > -1;
        if ((int32_t)v7 < 0) {
            return v8;
        }
        if (v3 != (uint32_t)v4) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return v8;
}

void sub_14220c0b0(void)
{
    uint32_t v1, v2, v4, v14;
    uint64_t v3, v11, v12, v13;
    struct s_14220c0b0_32 *v5;
    void *v6, *v16;
    uint16_t v7;
    struct s_14220c0b0_33 *v8;
    struct s_1457d1ec0_0 *v9;
    int64_t v10;
    struct s_14220c0b0_34 *v15;
    int32_t v17;

    if ((uint8_t)sub_1455aa1a0() == 0) {
        return;
    }
    if (*(uint64_u *)&g_147efff40 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efff24;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147efff48;
    if (v2 == 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_14512a7d0(v2, *(uint32_u *)&g_147efff80) == 0) {
            return;
        }
        v4 = *(uint32_u *)&g_147efff24;
        if (v4 == 0) goto L_b10;
        v3 = v4;
    }
    v5 = ((struct s_140958260_33 *)(*(ptr_u *)&g_147efff28));
    v6 = ((char *)((void *)v5)) + v3 * 24;
    do {
        v7 = v5->f0x14_16;
        if (v7 != 0) {
            if ((uint8_t)sub_14512a7d0(v5->f0x10_32, v7) == 0) {
                return;
            }
        }
        v5 = ((struct s_140958260_33 *)(((char *)((void *)v5)) + 24));
    } while (v5 != v6);
L_b10:
    v8 = (struct s_14220c0b0_33 *)sub_14220c7a0();
    if (v8 == NULL) {
        v9 = (struct s_1457d1ec0_0 *)&g_146843008;
        v10 = 1;
        v11 = 746;
        v12 = 0x595ee42b;
    } else {
        v13 = sub_145268610();
        if ((uint8_t)sub_143dc8dd0(v8, (uint32_t)v13) == 0) {
            v9 = (struct s_1457d1ec0_0 *)&g_146843008;
            v10 = 1;
            v11 = 747;
            v12 = 0xefa254f0;
        } else {
            v14 = *(uint32_u *)&g_147efff24;
            if (v14 != 0) {
                v15 = ((struct s_14220c0b0_34 *)(*(ptr_u *)&g_147efff28));
                v16 = ((char *)((void *)v15)) + (uint64_t)v14 * 24;
                do {
                    v17 = v15->f0x0_32;
                    sub_143dc8e20(v8, (uint32_t)v17, *(uint32_u *)(g_147134038 + (int64_t)v17 * 40), v15->f0xc_32, v15->f0x4_32, v15->f0x8_32, v15->f0x16_8);
                    v15 = ((struct s_14220c0b0_34 *)(((char *)((void *)v15)) + 24));
                } while (v15 != v16);
            }
            *(uint32_u *)&g_147efff24 = 0;
            if (v8->f0x28_16 != 0) {
                *(uint32_u *)&g_147efff48 = (uint32_t)sub_144e4ba80();
                *(ptr_u *)&g_147efff40 = v8;
                return;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843008)), 4, 761, 0x450240d8);
            v9 = (struct s_1457d1ec0_0 *)&g_146843008;
            v10 = 1;
            v11 = 761;
            v12 = 0xb0a2a70f;
        }
    }
    sub_1457d1ec0(v9, v10, v11, v12);
    sub_142207570(v8);
    *(uint32_u *)&g_147efff48 = (uint32_t)sub_144e4ba80();
    return;
}

void sub_14220c270(void)
{
    struct s_141b6f3a0_0 *v1;
    struct s_14220c270_32 *v2;
    uint32_t v3;
    uint16_t v4, v7;
    uint64_t v5, v6, v8;

    v1 = ((struct class_146547000 *)(*(ptr_u *)&g_147efff40));
    if (v1 == NULL) {
        return;
    }
    ((struct class_146547000 *)(v1))->sub_141b6f3a0();
    v2 = ((struct s_140768d20_32 *)(*(ptr_u *)&g_147efff40));
    v3 = v2->f0x18_32;
    if ((uint8_t)sub_141b6f400(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_140392ba0(v3) == 0) {
        sub_142207530(); return;
    }
    v4 = v2->f0x28_16;
    if (v4 == 0) {
        sub_142207530();
        sub_141b6f610(); return;
    }
    v5 = 20;
    v6 = 0;
    v7 = v4;
    do {
        v8 = v2->f0x20_64 + v5;
        if (*(uint32_u *)v8 == 100) {
            sub_1419bba60(((struct s_14090e140_32 *)(g_147134028 + (int64_t)*(int32_u *)(v8 - 8) * 40)), 1);
            v7 = v2->f0x28_16;
        }
        v6 = v6 + 1;
        v5 = v5 + 40;
    } while (v6 < v7);
    sub_142207530();
    sub_141b6f610(); return;
}

void sub_14220c330(void)
{
    uint128_t v1, v3;
    int32_t v2;

    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147f004f0,   &v1);
    v2 = *(uint32_u *)&g_147134044;
    if ((uint8_t)sub_145efdd80(v2) != 0) {
        v3 = insert128(v1, as_u32((float)(int64_t)(uint64_t)v2), 0, 32);
    } else {
        v3 = 0x3f800000;
    }
    sub_14220c390(0, v3, v3, 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0))); return;
}

int32_t sub_14220c390(int32_t a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    int64_t v1, v14;
    uint64_t v2, v3, v4, v5, v7, v8, v15, v16;
    int32_t v6, v9, v10;
    void *v11;
    bool v12;
    struct s_1457d1ec0_0 *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    v1 = sub_143dba360(a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_140388490() == 0), 1)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)));
        return v2;
    }
    if (__builtin_expect(!!(a1 != -1), 0)) {
        if (a1 <= 54) {
            v3 = a1;
            if ((uint32_t)v1 != 100) {
                v2 = 0;
            } else {
                v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(g_147134048 + v3 * 40));
                v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
            v5 = v3 * 40;
            v6 = *(uint32_u *)(g_147134044 + v5);
            v7 = sub_145efdd80(v6);
            v8 = sub_1416de690(v6);
            if ((uint8_t)v7 == 0) {
                v9 = (uint32_t)v1 == 100;
            } else if ((uint32_t)v1 == 100) {
                v9 = v6;
            } else {
                v10 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v6 * as_f32((uint32_t)a2) / as_f32((uint32_t)a3));
                v9 = v6 > v10 ? v10 : v6 - 1;
            }
            v11 = ((char *)((void *)g_147134028)) + v5;
            if ((uint8_t)v2 == 0) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v12 = (uint32_t)v1 <= *(uint32_u *)(g_14713403c + v5);
                if (__builtin_expect(!!((~(uint8_t)v8 & (v9 <= *(uint32_u *)(g_147134040 + v5))) != 0 || ((uint8_t)v8 & v12) != 0), 0)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)));
                    return v2;
                }
            }
            sub_1419bba90(((struct s_140050480_35 *)(v11)), (uint32_t)v1);
            sub_140864100(((struct class_1462f1ef0 *)(v11)), v9);
            sub_14220c530((uint32_t)a1, ((struct s_140439660_1 *)(v11)), a4);
            v2 = (v2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)));
            return v2;
        }
        v13 = (struct s_1457d1ec0_0 *)&g_146843008;
        v14 = 1;
        v15 = 256;
        v16 = 0x8633be5a;
    } else {
        v13 = (struct s_1457d1ec0_0 *)&g_146843008;
        v14 = 1;
        v15 = 254;
        v16 = 0xbb8cdb15;
    }
    sub_1457d1ec0(v13, v14, v15, v16);
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)));
    return v2;
}

void sub_14220c530(uint32_t a1, struct s_14220c530_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v12, v15, v16, v22, v23;
    uint64_t v4, v10, v11, v13, v18, v21, v24;
    bool v7;
    struct s_14220c530_32 *v8;
    struct s_14220c530_33 *v14, *v17;
    uint8_t v19;
    uint16_t v20;
    void *v25;

    v1 = a2->f0x14_32;
    v2 = a2->f0x18_32;
    v3 = a2->f0x1c_32;
    v4 = sub_1416de670(a2);
    v5 = (uint32_t)sub_144e4ba80();
    v6 = (uint16_t)a3 < 0x2710 ? a3 : 0x2710;
    v7 = v1 != 100;
    if (!v7) {
        *(uint32_u *)&g_147efff48 = 0;
    }
    v8 = (struct s_14220c530_32 *)sub_14220c770(a1);
    if (v8 == NULL) {
        v9 = *(uint32_u *)&g_147f004b0;
        if (v9 > 54) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 866, 0xfb89715a);
            v10 = 0;
        } else {
            v11 = (uint64_t)v9 * 24;
            *(uint32_u *)(g_147efff88 + v11) = 0xffffffff;
            *(uint128_u *)(g_147efff8c + v11) = 0;
            *(uint32_u *)(g_147efff9c + v11) = 0;
            v12 = *(uint32_u *)&g_147f004b0;
            v13 = (uint64_t)v12 * 24;
            *(uint32_u *)(g_147efff88 + v13) = a1;
            *(uint32_u *)(g_147efff8c + v13) = v4;
            *(uint32_u *)&g_147f004b0 = v12 + 1;
            v10 = ((int8_t (*)(FD_ANYARGS))sub_143dc8c00)((uint32_t)v4, (uint64_t)v12 * 3);
        }
    } else if (v8->f0x4_32 >= (uint32_t)v4) {
        v10 = 0;
    } else {
        v8->f0x4_32 = v4;
        v10 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    v14 = ((struct s_14220c530_33 *)(*(ptr_u *)&g_147efff28));
    v15 = *(uint32_u *)&g_147efff24;
    v16 = *(uint8_t *)&g_147f004e8 == 0 ? (uint32_t)((v1 == 100) & (uint8_t)v10) : (uint32_t)(uint8_t)v10;
    if (__builtin_expect(!!(v15 != 0), 1)) {
        v17 = v14;
        v18 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            if (__builtin_expect(!!(v17->f0x0_32 == a1), 1)) {
                v19 = v17->f0x16_8;
                v17->f0x4_32 = v1;
                v17->f0x8_32 = v2;
                v17->f0xc_32 = v3;
                v17->f0x16_8 = v19 == 0 ? v16 : 1;
                v17->f0x10_32 = v5;
                v17->f0x14_16 = v7 ? 0 : v6;
                return;
            }
            v17 = ((struct s_14220c530_33 *)(((char *)((void *)v17)) + 24));
            v18 = v18 - 24;
        } while (v18 != 0);
    }
    v20 = v7 ? 0 : v6;
    if (__builtin_expect(!!(v15 != *(uint32_u *)&g_147efff20), 0)) {
        v21 = v15;
    } else {
        v22 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v14 = (struct s_14220c530_33 *)sub_144d9c140(4, ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4));
        v23 = *(uint32_u *)&g_147efff24;
        if (v23 != 0) {
            memcpy(v14, ((void *)(*(uint64_u *)&g_147efff28)), ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4));
        }
        v24 = *(uint64_u *)&g_147efff28;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        *(ptr_u *)&g_147efff28 = v14;
        *(uint32_u *)&g_147efff20 = v22;
        v21 = *(uint32_u *)&g_147efff24;
    }
    *(uint32_u *)&g_147efff24 = (uint32_t)v21 + 1;
    v25 = ((char *)((void *)v14)) + v21 * 24;
    *(uint32_u *)v25 = a1;
    *(uint32_u *)(((char *)(v25)) + 4) = v1;
    *(uint32_u *)(((char *)(v25)) + 8) = v2;
    *(uint32_u *)(((char *)(v25)) + 12) = v3;
    *(uint32_u *)(((char *)(v25)) + 16) = v5;
    *(uint16_u *)(((char *)(v25)) + 20) = v20;
    *(uint8_t *)(((char *)(v25)) + 22) = v16;
    return;
}

void *sub_14220c770(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147f004b0;
    if (v1 != 0) {
        v2 = (void *)&g_147efff88;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

struct class_146547050 *sub_14220c7a0(void)
{
    uint64_t rdx;
    uint64_t r8;
    struct class_146547050 *v1;

    v1 = (struct class_146547050 *)sub_141b0fbe0(72, rdx, r8);
    if (v1 != NULL) {
        ((struct class_146547050 *)(v1))->ctor();
    }
    return v1;
}
