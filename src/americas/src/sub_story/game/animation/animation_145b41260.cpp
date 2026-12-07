#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b41260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/peds/peds_1424cbe70.h"
#include "americas/src/sub_story/game/peds/peds_1424cc020.h"
#include "americas/src/sub_story/game/script/script_14254a4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/scene/scene_1426af9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f810.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e5630.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/script/script_142b1c5b0.h"
#include "americas/src/sub_story/game/script/script_142b1c610.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/streaming/streaming_142b307e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31190.h"
#include "americas/src/sub_story/game/streaming/PostLoad.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/task/ai_142b36d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b39670.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41830.h"
#include "americas/src/sub_story/game/frontend/frontend_142b6e280.h"
#include "americas/src/sub_story/game/frontend/frontend_142b6e440.h"
#include "americas/src/sub_story/game/task/ai_142cf3b70.h"
#include "americas/src/sub_story/game/task/ai_142d01500.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e61b80.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/network/network_142f65ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f6f9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f744c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142fe8bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142fe8f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143011d30.h"
#include "americas/src/sub_story/game/peds/peds_1430136e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1431ac5f0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vfx/vfx_143345090.h"
#include "americas/src/sub_story/game/task/ai_1433ac7a0.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/peds/peds_143482250.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617ef0.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/renderer/renderer_14377cca0.h"
#include "americas/src/sub_story/game/camera/camera_143832870.h"
#include "americas/src/sub_story/game/stats/stats_143b6ef00.h"
#include "americas/src/sub_story/game/physics/physics_143bb1fc0.h"
#include "americas/src/sub_story/game/system/system_1456e0df0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/text/text_1458d5fd0.h"
#include "americas/src/sub_story/game/network/network_145912d40.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459730b0.h"
#include "americas/src/sub_story/game/peds/peds_145983280.h"
#include "americas/src/sub_story/game/peds/peds_14598aa80.h"
#include "americas/src/sub_story/game/text/text_1459994d0.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/animation/animation_145a59ab0.h"
#include "americas/src/sub_story/game/peds/peds_145a7a210.h"
#include "americas/src/sub_story/game/peds/peds_145a7a2b0.h"
#include "americas/src/sub_story/game/peds/peds_145a7a350.h"
#include "americas/src/sub_story/game/task/ai_145a94940.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fc80.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2550.h"
#include "americas/src/sub_story/game/network/network_145ab6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8180.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1dd80.h"
#include "americas/src/sub_story/game/animation/animation_145b43630.h"
#include "americas/src/sub_story/game/animation/animation_145b436a0.h"
#include "americas/src/sub_story/game/animation/animation_145b43710.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/animation/animation_145b437f0.h"
#include "americas/src/sub_story/game/animation/animation_145b43860.h"
#include "americas/src/sub_story/game/animation/animation_145b438d0.h"
#include "americas/src/sub_story/game/animation/animation_145b43940.h"
#include "americas/src/sub_story/game/animation/animation_145b439b0.h"
#include "americas/src/sub_story/game/animation/animation_145b43a20.h"
#include "americas/src/sub_story/game/animation/animation_145b43a90.h"
#include "americas/src/sub_story/game/animation/animation_145b43b00.h"
#include "americas/src/sub_story/game/animation/animation_145b43b70.h"
#include "americas/src/sub_story/game/animation/animation_145b43be0.h"
#include "americas/src/sub_story/game/animation/animation_145b43c50.h"
#include "americas/src/sub_story/game/animation/animation_145b43cc0.h"
#include "americas/src/sub_story/game/animation/animation_145b43d30.h"
#include "americas/src/sub_story/game/animation/animation_145b43da0.h"
#include "americas/src/sub_story/game/animation/animation_145b43e10.h"
#include "americas/src/sub_story/game/animation/animation_145b43e80.h"
#include "americas/src/sub_story/game/animation/animation_145b43ef0.h"
#include "americas/src/sub_story/game/animation/animation_145b43f60.h"
#include "americas/src/sub_story/game/animation/animation_145b43fd0.h"
#include "americas/src/sub_story/game/animation/animation_145b44040.h"
#include "americas/src/sub_story/game/animation/animation_145b440b0.h"
#include "americas/src/sub_story/game/animation/animation_145b44120.h"
#include "americas/src/sub_story/game/animation/animation_145b44190.h"
#include "americas/src/sub_story/game/animation/animation_145b44200.h"
#include "americas/src/sub_story/game/animation/animation_145b44270.h"
#include "americas/src/sub_story/game/animation/animation_145b442e0.h"
#include "americas/src/sub_story/game/animation/animation_145b44350.h"
#include "americas/src/sub_story/game/animation/animation_145b443c0.h"
#include "americas/src/sub_story/game/animation/animation_145b44430.h"
#include "americas/src/sub_story/game/animation/animation_145b444a0.h"
#include "americas/src/sub_story/game/animation/animation_145b44510.h"
#include "americas/src/sub_story/game/animation/animation_145b44580.h"
#include "americas/src/sub_story/game/animation/animation_145b445f0.h"
#include "americas/src/sub_story/game/animation/animation_145b44660.h"
#include "americas/src/sub_story/game/animation/animation_145b446d0.h"
#include "americas/src/sub_story/game/animation/animation_145b44740.h"
#include "americas/src/sub_story/game/animation/animation_145b447b0.h"
#include "americas/src/sub_story/game/animation/animation_145b44820.h"
#include "americas/src/sub_story/game/animation/animation_145b44890.h"
#include "americas/src/sub_story/game/animation/animation_145b44900.h"
#include "americas/src/sub_story/game/animation/animation_145b44970.h"
#include "americas/src/sub_story/game/animation/animation_145b449e0.h"
#include "americas/src/sub_story/game/animation/animation_145b44a50.h"
#include "americas/src/sub_story/game/animation/animation_145b44ac0.h"
#include "americas/src/sub_story/game/animation/animation_145b44b40.h"
#include "americas/src/sub_story/game/animation/animation_145b44bc0.h"
#include "americas/src/sub_story/game/animation/animation_145b44c40.h"
#include "americas/src/sub_story/game/animation/animation_145b44cc0.h"
#include "americas/src/sub_story/game/animation/animation_145b44d40.h"
#include "americas/src/sub_story/game/animation/animation_145b44dc0.h"
#include "americas/src/sub_story/game/animation/animation_145b44e50.h"
#include "americas/src/sub_story/game/animation/animation_145b44ee0.h"
#include "americas/src/sub_story/game/animation/animation_145b44f70.h"
#include "americas/src/sub_story/game/animation/animation_145b45000.h"
#include "americas/src/sub_story/game/animation/animation_145b45090.h"
#include "americas/src/sub_story/game/animation/animation_145b45120.h"
#include "americas/src/sub_story/game/animation/animation_145b451b0.h"
#include "americas/src/sub_story/game/animation/animation_145b45240.h"
#include "americas/src/sub_story/game/animation/animation_145b452d0.h"
#include "americas/src/sub_story/game/animation/animation_145b45360.h"
#include "americas/src/sub_story/game/animation/animation_145b453f0.h"
#include "americas/src/sub_story/game/animation/animation_145b45480.h"
#include "americas/src/sub_story/game/animation/animation_145b45510.h"
#include "americas/src/sub_story/game/animation/animation_145b455a0.h"
#include "americas/src/sub_story/game/animation/animation_145b45630.h"
#include "americas/src/sub_story/game/animation/animation_145b456c0.h"
#include "americas/src/sub_story/game/animation/animation_145b45750.h"
#include "americas/src/sub_story/game/animation/animation_145b457e0.h"
#include "americas/src/sub_story/game/animation/animation_145b45870.h"
#include "americas/src/sub_story/game/animation/animation_145b45900.h"
#include "americas/src/sub_story/game/animation/animation_145b45990.h"
#include "americas/src/sub_story/game/animation/animation_145b45a30.h"
#include "americas/src/sub_story/game/animation/animation_145b45ad0.h"
#include "americas/src/sub_story/game/animation/animation_145b45b70.h"
#include "americas/src/sub_story/game/animation/animation_145b45c10.h"
#include "americas/src/sub_story/game/animation/animation_145b45cb0.h"
#include "americas/src/sub_story/game/animation/animation_145b45d50.h"
#include "americas/src/sub_story/game/animation/animation_145b45df0.h"
#include "americas/src/sub_story/game/animation/animation_145b45e90.h"
#include "americas/src/sub_story/game/animation/animation_145b45f30.h"
#include "americas/src/sub_story/game/animation/animation_145b45fd0.h"
#include "americas/src/sub_story/game/animation/animation_145b46070.h"
#include "americas/src/sub_story/game/animation/animation_145b46110.h"
#include "americas/src/sub_story/game/animation/animation_145b461b0.h"
#include "americas/src/sub_story/game/animation/animation_145b46260.h"
#include "americas/src/sub_story/game/animation/animation_145b46310.h"
#include "americas/src/sub_story/game/animation/animation_145b463c0.h"
#include "americas/src/sub_story/game/animation/animation_145b46470.h"
#include "americas/src/sub_story/game/animation/animation_145b46520.h"
#include "americas/src/sub_story/game/animation/animation_145b465d0.h"
#include "americas/src/sub_story/game/animation/animation_145b46680.h"
#include "americas/src/sub_story/game/animation/animation_145b46740.h"
#include "americas/src/sub_story/game/animation/animation_145b46800.h"
#include "americas/src/sub_story/game/animation/animation_145b468c0.h"
#include "americas/src/sub_story/game/animation/animation_145b46980.h"
#include "americas/src/sub_story/game/animation/animation_145b46a40.h"
#include "americas/src/sub_story/game/animation/animation_145b46b00.h"
#include "americas/src/sub_story/game/animation/animation_145b46bc0.h"
#include "americas/src/sub_story/game/animation/animation_145b46c80.h"
#include "americas/src/sub_story/game/animation/animation_145b46d40.h"
#include "americas/src/sub_story/game/animation/animation_145b46e10.h"
#include "americas/src/sub_story/game/animation/animation_145b46ee0.h"
#include "americas/src/sub_story/game/animation/animation_145b46fb0.h"
#include "americas/src/sub_story/game/animation/animation_145b47090.h"
#include "americas/src/sub_story/game/animation/animation_145b47170.h"
#include "americas/src/sub_story/game/animation/animation_145b47260.h"
#include "americas/src/sub_story/game/animation/animation_145b47350.h"
#include "americas/src/sub_story/game/animation/animation_145b47440.h"
#include "americas/src/sub_story/game/animation/animation_145b47530.h"
#include "americas/src/sub_story/game/animation/animation_145b47630.h"
#include "americas/src/sub_story/game/animation/animation_145b47730.h"
#include "americas/src/sub_story/game/animation/animation_145b47830.h"
#include "americas/src/sub_story/game/animation/animation_145b47940.h"
#include "americas/src/sub_story/game/animation/animation_145b47a50.h"
#include "americas/src/sub_story/game/animation/animation_145b47b80.h"
#include "americas/src/sub_story/game/animation/animation_145b47ce0.h"
#include "americas/src/sub_story/game/animation/animation_145b47e40.h"
#include "americas/src/sub_story/game/animation/animation_145b47ff0.h"
#include "americas/src/sub_story/game/animation/animation_145b481b0.h"
#include "americas/src/sub_story/game/animation/animation_145b48380.h"
#include "americas/src/sub_story/game/animation/animation_145b485b0.h"
#include "americas/src/sub_story/game/animation/animation_145b48810.h"
#include "americas/src/sub_story/game/system/system_145b50d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62960.h"
#include "americas/src/sub_story/game/renderer/renderer_145b673b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b7d280.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f870.h"
#include "americas/src/sub_story/game/animation/PostLoad.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4eaf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6d5e0.h"

void sub_145b41260(struct class_146186300 *a1)
{
    sub_145b416e0();
    sub_145b41730();
    sub_145b41780();
    sub_145b417d0();
    sub_145b41820();
    sub_145b41870();
    sub_145b418c0();
    sub_145b41910();
    sub_145b41960();
    sub_145b419b0();
    sub_145b41a00();
    sub_145b41a50();
    sub_145b41aa0();
    sub_145b41af0();
    sub_145b41b40();
    sub_145b42e50();
    sub_145b41b90();
    sub_145b41be0();
    sub_145b41c30();
    sub_145b41c80();
    sub_145b42eb0();
    sub_145b41cd0();
    sub_145b41d20();
    sub_145b41d70();
    sub_145b41dc0();
    sub_145b41e10();
    sub_145b41e60();
    sub_145b41eb0();
    sub_145b41f00();
    sub_145b41f50();
    sub_145b41fa0();
    sub_145b41ff0();
    sub_145b42040();
    sub_145b42090();
    sub_145b420e0();
    sub_145b42130();
    sub_145b42180();
    sub_145b421d0();
    sub_145b42220();
    sub_145b42270();
    sub_145b422c0();
    sub_145b42f10();
    sub_145b42310();
    sub_145b42360();
    sub_145b423b0();
    sub_145b42400();
    sub_145b42450();
    sub_145b424a0();
    sub_145b424f0();
    sub_145b42540();
    sub_145b42590();
    sub_145b425e0();
    sub_145b42630();
    sub_145b42680();
    sub_145b426d0();
    sub_145b42f70();
    sub_145b42720();
    sub_145b42770();
    sub_145b427c0();
    sub_145b430f0();
    sub_145b42810();
    sub_145b42860();
    sub_145b428b0();
    sub_145b42fd0();
    sub_145b42900();
    sub_145b42950();
    sub_145b429a0();
    sub_145b429f0();
    sub_145b42a40();
    sub_145b43780();
    sub_145b437f0();
    sub_145b42a90();
    sub_145b42ae0();
    sub_145b43150();
    sub_145b43860();
    sub_145b431b0();
    sub_145b44dc0();
    sub_145b438d0();
    sub_145b43940();
    sub_145b43210();
    sub_145b43270();
    sub_145b439b0();
    sub_145b432d0();
    sub_145b47a50();
    sub_145b457e0();
    sub_145b46260();
    sub_145b45750();
    sub_145b43330();
    sub_145b43a20();
    sub_145b43630();
    sub_145b47440();
    sub_145b44e50();
    sub_145b46740();
    sub_145b45ad0();
    sub_145b456c0();
    sub_145b44c40();
    sub_145b43a90();
    sub_145b43390();
    sub_145b45870();
    sub_145b47630();
    sub_145b42e00();
    sub_145b42b30();
    sub_145b48380();
    sub_145b44ee0();
    sub_145b43b00();
    sub_145b48810(a1);
    sub_145b43b70();
    sub_145b43be0();
    sub_145b43c50();
    sub_145b43cc0();
    sub_145b44f70();
    sub_145b43d30();
    sub_145b43da0();
    sub_145b43e10();
    sub_145b45000();
    sub_145b433f0();
    sub_145b43e80();
    sub_145b45a30();
    sub_145b43ef0();
    sub_145b43f60();
    sub_145b43fd0();
    sub_145b45090();
    sub_145b43450();
    sub_145b468c0();
    sub_145b44040();
    sub_145b46800();
    sub_145b43030();
    sub_145b440b0();
    sub_145b42b80();
    sub_145b45120();
    sub_145b451b0();
    sub_145b44120();
    sub_145b44190();
    sub_145b44200();
    sub_145b44270();
    sub_145b44cc0();
    sub_145b442e0();
    sub_145b45240();
    sub_145b452d0();
    sub_145b463c0();
    sub_145b42bd0();
    sub_145b45630(a1);
    sub_145b45900();
    sub_145b46110();
    sub_145b45360();
    sub_145b43710(a1);
    ((struct class_146186300 *)(a1))->sub_145b47ff0();
    sub_145b45b70();
    sub_145b47b80();
    sub_145b45990();
    sub_145b46310();
    sub_145b47170();
    sub_145b47730();
    sub_145b47ce0();
    sub_145b44d40();
    sub_145b465d0();
    sub_145b47530();
    sub_145b44350();
    sub_145b42c20();
    sub_145b47e40();
    sub_145b46d40();
    sub_145b47830();
    sub_145b45c10();
    sub_145b46e10();
    sub_145b46980();
    sub_145b47350();
    sub_145b453f0();
    sub_145b46470();
    sub_145b45cb0();
    sub_145b47090();
    sub_145b45d50();
    sub_145b46a40();
    sub_145b45df0();
    sub_145b45480();
    sub_145b46520();
    sub_145b46b00();
    sub_145b461b0();
    sub_145b47940();
    sub_145b45510();
    sub_145b434b0();
    sub_145b481b0();
    ((struct class_146186300 *)(a1))->sub_145b485b0();
    sub_145b45e90();
    sub_145b443c0();
    sub_145b44430();
    sub_145b444a0();
    sub_145b455a0();
    sub_145b44510();
    sub_145b46ee0();
    sub_145b42c70();
    sub_145b43510();
    sub_145b43570();
    sub_145b44580();
    sub_145b42cc0();
    sub_145b46bc0();
    sub_145b445f0();
    sub_145b44660();
    sub_145b46c80();
    sub_145b446d0();
    sub_145b44740();
    sub_145b45f30();
    sub_145b43090();
    sub_145b447b0();
    sub_145b44ac0();
    sub_145b436a0();
    sub_145b44b40();
    sub_145b44bc0();
    sub_145b45fd0();
    sub_145b46070();
    sub_145b46680();
    sub_145b46fb0();
    sub_145b44820();
    sub_145b44890();
    sub_145b44900();
    sub_145b44970();
    sub_145b449e0();
    sub_145b44a50();
    sub_145b42d10();
    sub_145b42d60();
    sub_145b42db0();
    sub_145b435d0();
    sub_145b47260(); return;
}

void sub_145b416e0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14377cca0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xdee174be, 0);
    return;
}

void sub_145b41730(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145912d40;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xfa8f43c2, 0);
    return;
}

void sub_145b41780(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145ab6b10;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xb98e8778, 0);
    return;
}

void sub_145b417d0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142a10ac0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xb118da75, 0);
    return;
}

void sub_145b41820(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145bab530;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xeff3024d, 0);
    return;
}

void sub_145b41870(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b29bc0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x2f4157e7, 0);
    return;
}

void sub_145b418c0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b307e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x3bfc25b4, 0);
    return;
}

void sub_145b41910(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f744c0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xdbbdd53b, 0);
    return;
}

void sub_145b41960(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b1eec0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xff12b9b9, 0);
    return;
}

void sub_145b419b0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f700e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x6b2ecae1, 0);
    return;
}

void sub_145b41a00(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b39670;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x42e5dd1b, 0);
    return;
}

void sub_145b41a50(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b3cce0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xa9392ed5, 0);
    return;
}

void sub_145b41aa0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b41830;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x5682fced, 0);
    return;
}

void sub_145b41af0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b50d90;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x377b23dc, 0);
    return;
}

void sub_145b41b40(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b315b0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x3cfbe59c, 0);
    return;
}

void sub_145b41b90(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b36d10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x4f95ef13, 0);
    return;
}

void sub_145b41be0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b0df70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xf8298620, 0);
    return;
}

void sub_145b41c30(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b31190;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xbc8a6f60, 0);
    return;
}

void sub_145b41c80(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1438328e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x65d37585, 0);
    return;
}

void sub_145b41cd0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145aa2550;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x9bde0ec2, 0);
    return;
}

void sub_145b41d20(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143617ef0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xc28bbbe2, 0);
    return;
}

void sub_145b41d70(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1424cbe70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x143a224e, 0);
    return;
}

void sub_145b41dc0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143bb1fc0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x797de183, 0);
    return;
}

void sub_145b41e10(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1433ac7a0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x8a5a80ec, 0);
    return;
}

void sub_145b41e60(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b673b0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x35ca25a2, 0);
    return;
}

void sub_145b41eb0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14266dba0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xbceaf810, 0);
    return;
}

void sub_145b41f00(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14254a610;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x4fd1ebab, 0);
    return;
}

void sub_145b41f50(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f5ae10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xf2aaae96, 0);
    return;
}

void sub_145b41fa0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b62960;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x26bd6db2, 0);
    return;
}

void sub_145b41ff0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1431ae580;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x578dc725, 0);
    return;
}

void sub_145b42040(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1431ae5e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xd521cfad, 0);
    return;
}

void sub_145b42090(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145983280;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xa5a661a7, 0);
    return;
}

void sub_145b420e0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14294f810;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x72123643, 0);
    return;
}

void sub_145b42130(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b8f870;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x723cbc6d, 0);
    return;
}

void sub_145b42180(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b1c5b0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xceed54b7, 0);
    return;
}

void sub_145b421d0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1434118b0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xbed04778, 0);
    return;
}

void sub_145b42220(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143411860;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x34d47a19, 0);
    return;
}

void sub_145b42270(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1430134c0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xef3e9073, 0);
    return;
}

void sub_145b422c0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143154ee0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xd7b5461, 0);
    return;
}

void sub_145b42310(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143482250;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xc74f4704, 0);
    return;
}

void sub_145b42360(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f65ae0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x1afc7924, 0);
    return;
}

void sub_145b423b0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a7a350;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x6b2f79b5, 0);
    return;
}

void sub_145b42400(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1430de340;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xb79f235b, 0);
    return;
}

void sub_145b42450(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142fe8bd0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x95d4690, 0);
    return;
}

void sub_145b424a0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142ff00f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xdd58454b, 0);
    return;
}

void sub_145b424f0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b6e440;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xbf0da526, 0);
    return;
}

void sub_145b42540(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b6e280;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xae7180e1, 0);
    return;
}

void sub_145b42590(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a7a2b0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xda41d9f8, 0);
    return;
}

void sub_145b425e0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a7a210;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x322dde9c, 0);
    return;
}

void sub_145b42630(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142fe8f40;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xe4e56ecf, 0);
    return;
}

void sub_145b42680(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145ac8180;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x9c0bdd32, 0);
    return;
}

void sub_145b426d0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1458d5fd0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x68be57e3, 0);
    return;
}

void sub_145b42720(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1459994d0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x85773756, 0);
    return;
}

void sub_145b42770(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b1b4f0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x31240deb, 0);
    return;
}

void sub_145b427c0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142669b10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x77a306bd, 0);
    return;
}

void sub_145b42810(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142cf3b70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x8c5bdeb1, 0);
    return;
}

void sub_145b42860(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1459730b0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x1b21decb, 0);
    return;
}

void sub_145b428b0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a94940;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0xe21dffd5, 0);
    return;
}

void sub_145b42900(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142930240;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x9146734a, 0);
    return;
}

void sub_145b42950(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14598aa80;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x9b64bb94, 0);
    return;
}

void sub_145b429a0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143b6ef00;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x1d57b073, 0);
    return;
}

void sub_145b429f0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142e61b80;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xcf7c0f34, 0);
    return;
}

void sub_145b42a40(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_140004870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x13fe64b9, 0);
    return;
}

void sub_145b42a90(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142959260;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xf29646e8, 0);
    return;
}

void sub_145b42ae0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x2c77d7ab, 0);
    return;
}

void sub_145b42b30(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1431ae3f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x299253cf, 0);
    return;
}

void sub_145b42b80(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_140004870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xd16d62c4, 0);
    return;
}

void sub_145b42bd0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1431ac5f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xeaa67ee, 0);
    return;
}

void sub_145b42c20(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145c4eaf0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x4ecbc7b0, 0);
    return;
}

void sub_145b42c70(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x4a530a9, 0);
    return;
}

void sub_145b42cc0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142e84860;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x7dd0fdfe, 0);
    return;
}

void sub_145b42d10(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1435e4780;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x78d5eb47, 0);
    return;
}

void sub_145b42d60(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f6f9d0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xe104efcb, 0);
    return;
}

void sub_145b42db0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x47381377, 0);
    return;
}

void sub_145b42e00(void)
{
    struct s_141b8e670_0 *v1;
    uint8_t local_28[32];

    v1 = ((struct s_140141730_0 *)(*(ptr_u *)&g_149844898));
    *(uint64_u *)local_28 = 0;
    *(ptr_u *)&local_28[8] = (void *)sub_1456e0df0;
    *(uint128_u *)&local_28[16] = 0;
    ((struct class_146186300 *)(v1))->sub_141b8e670(((struct s_1404184a0_51 *)(sub_141c86590(local_28, 0xa80859e0, 0)))); return;
}

void sub_145b42e50(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b33560;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x3ba88675, 0);
    sub_1412ec180(29, 0, 0);
    return;
}

void sub_145b42eb0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142e1c6d0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x1371e0df, 0);
    sub_1412ec180(59, 0, 0);
    return;
}

void sub_145b42f10(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142d150c0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x4397298a, 0);
    sub_1412ec180(41, 0, 0);
    return;
}

void sub_145b42f70(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142d01500;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x4cf24ed1, 0);
    sub_1412ec180(19, 0, 0);
    return;
}

void sub_145b42fd0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143013870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xf16515f4, 0);
    sub_1412ec180(106, 1, 0);
    return;
}

void sub_145b43030(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145c6d5e0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x60330bf, 0);
    sub_1412ec180(56, 0, 0);
    return;
}

void sub_145b43090(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142858400;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xdb8c7c92, 0);
    sub_1412ec180(84, 0, 0);
    return;
}

void sub_145b430f0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1426af9d0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xc0fdf1ee, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43150(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1429e5710;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x7bf48ad9, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b431b0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b1cd70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xc57ec74c, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43210(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142b25ed0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xbc854158, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43270(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1431a5fc0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xb499cc5c, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b432d0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1422d7380;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x98d36ca5, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43330(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143750ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x5fdc36d5, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43390(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a9fc80;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x13b28c68, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b433f0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143345090;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x720034de, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43450(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b1dd80;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xae169074, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b434b0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1459e9de0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x45c6bc2f, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43510(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145a59ab0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x918471cf, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b43570(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1424cc020;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x4de04c19, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}

void sub_145b435d0(void)
{
    struct s_141b8e670_1 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b7d280;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0xb5b5ec94, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}
