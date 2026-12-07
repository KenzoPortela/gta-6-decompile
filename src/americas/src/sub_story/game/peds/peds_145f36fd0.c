#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_141620070.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bc40.h"
#include "americas/src/sub_story/game/audio/audio_14180df60.h"
#include "americas/src/sub_story/game/audio/audio_14181ca70.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/text/text_141b11450.h"
#include "americas/src/sub_story/game/network/network_141b3dc50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"
#include "americas/src/sub_story/game/audio/audio_145816a90.h"
#include "americas/src/sub_story/game/audio/audio_14581f070.h"
#include "americas/src/sub_story/game/system/system_145827490.h"
#include "americas/src/sub_story/game/renderer/renderer_1458274f0.h"
#include "americas/src/sub_story/game/text/text_14582d360.h"
#include "americas/src/sub_story/game/renderer/renderer_145831dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458349d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145855ad0.h"
#include "americas/src/sub_story/game/scene/scene_145857230.h"
#include "americas/src/sub_story/game/scene/scene_1458572a0.h"
#include "americas/src/sub_story/game/network/network_1458572d0.h"
#include "americas/src/sub_story/game/network/network_145857340.h"
#include "americas/src/sub_story/game/network/network_145861380.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/control/control_145869420.h"
#include "americas/src/sub_story/game/control/control_145869480.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ee60.h"
#include "americas/src/sub_story/game/animation/animation_145871610.h"
#include "americas/src/sub_story/game/animation/animation_145871670.h"
#include "americas/src/sub_story/game/frontend/frontend_1458795c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145879630.h"
#include "americas/src/sub_story/game/network/network_14587d590.h"
#include "americas/src/sub_story/game/network/network_14587d610.h"
#include "americas/src/sub_story/game/camera/camera_1458857c0.h"
#include "americas/src/sub_story/game/camera/camera_145885820.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ea30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4c20.h"
#include "americas/src/sub_story/game/audio/audio_1458acbe0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7960.h"
#include "americas/src/sub_story/game/audio/audio_1458b7da0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd2d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd330.h"
#include "americas/src/sub_story/game/audio/audio_1458bd360.h"
#include "americas/src/sub_story/game/audio/audio_1458bd3c0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf710.h"
#include "americas/src/sub_story/game/text/text_1458c9080.h"
#include "americas/src/sub_story/game/text/text_1458cce50.h"
#include "americas/src/sub_story/game/text/text_1458cd060.h"
#include "americas/src/sub_story/game/text/text_1458cd0d0.h"
#include "americas/src/sub_story/game/network/network_1458e7ed0.h"
#include "americas/src/sub_story/game/audio/audio_1458f32d0.h"
#include "americas/src/sub_story/game/audio/audio_1458faeb0.h"
#include "americas/src/sub_story/game/audio/audio_1458faf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901430.h"
#include "americas/src/sub_story/game/system/system_145949f70.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/peds/peds_14598e350.h"
#include "americas/src/sub_story/game/text/text_14599ba40.h"
#include "americas/src/sub_story/game/network/network_1459a12b0.h"
#include "americas/src/sub_story/game/script/script_1459af970.h"
#include "americas/src/sub_story/game/renderer/renderer_1459b59d0.h"
#include "americas/src/sub_story/game/audio/audio_1459c9f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cede0.h"
#include "americas/src/sub_story/game/physics/physics_145a025c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22140.h"
#include "americas/src/sub_story/game/animation/animation_145a5ebe0.h"
#include "americas/src/sub_story/game/peds/peds_145a73e80.h"
#include "americas/src/sub_story/game/peds/peds_145a73fc0.h"
#include "americas/src/sub_story/game/task/ai_145a94d60.h"
#include "americas/src/sub_story/game/stats/stats_145aaa270.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4e40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01080.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01160.h"
#include "americas/src/sub_story/game/audio/audio_145b164e0.h"
#include "americas/src/sub_story/game/peds/peds_145e97ca0.h"
#include "americas/src/sub_story/game/peds/peds_145e97d10.h"
#include "americas/src/sub_story/game/peds/peds_145e97d80.h"
#include "americas/src/sub_story/game/peds/peds_145e97e00.h"
#include "americas/src/sub_story/game/peds/peds_145e97e80.h"
#include "americas/src/sub_story/game/peds/peds_145e97e90.h"
#include "americas/src/sub_story/game/peds/peds_145e97ea0.h"
#include "americas/src/sub_story/game/peds/peds_145e97f00.h"
#include "americas/src/sub_story/game/audio/audio_145e97f70.h"
#include "americas/src/sub_story/game/vfx/vfx_145e97fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e98030.h"
#include "americas/src/sub_story/game/audio/audio_145e98090.h"
#include "americas/src/sub_story/game/audio/audio_145e980f0.h"
#include "americas/src/sub_story/game/audio/audio_145e98150.h"
#include "americas/src/sub_story/game/audio/audio_145e981b0.h"
#include "americas/src/sub_story/game/audio/audio_145e98220.h"
#include "americas/src/sub_story/game/audio/audio_145e98290.h"
#include "americas/src/sub_story/game/vfx/vfx_145e98300.h"
#include "americas/src/sub_story/game/audio/audio_145e98360.h"
#include "americas/src/sub_story/game/audio/audio_145e983c0.h"
#include "americas/src/sub_story/game/text/text_145e98420.h"
#include "americas/src/sub_story/game/animation/animation_145e98440.h"
#include "americas/src/sub_story/game/animation/animation_145e984a0.h"
#include "americas/src/sub_story/game/audio/audio_145e98500.h"
#include "americas/src/sub_story/game/text/text_145e98560.h"
#include "americas/src/sub_story/game/text/text_145e985c0.h"
#include "americas/src/sub_story/game/text/text_145e98620.h"
#include "americas/src/sub_story/game/text/text_145e98680.h"
#include "americas/src/sub_story/game/text/text_145e986e0.h"
#include "americas/src/sub_story/game/text/text_145e98740.h"
#include "americas/src/sub_story/game/text/text_145e987a0.h"
#include "americas/src/sub_story/game/text/text_145e98800.h"
#include "americas/src/sub_story/game/text/text_145e98810.h"
#include "americas/src/sub_story/game/text/text_145e98870.h"
#include "americas/src/sub_story/game/text/text_145e988d0.h"
#include "americas/src/sub_story/game/text/text_145e98930.h"
#include "americas/src/sub_story/game/text/text_145e98990.h"
#include "americas/src/sub_story/game/text/text_145e98a00.h"
#include "americas/src/sub_story/game/text/text_145e98a60.h"
#include "americas/src/sub_story/game/text/text_145e98ac0.h"
#include "americas/src/sub_story/game/text/text_145e98b20.h"
#include "americas/src/sub_story/game/text/text_145e98b80.h"
#include "americas/src/sub_story/game/audio/audio_145e98b90.h"
#include "americas/src/sub_story/game/audio/audio_145e98bf0.h"
#include "americas/src/sub_story/game/audio/audio_145e98c60.h"
#include "americas/src/sub_story/game/text/text_145e98cd0.h"
#include "americas/src/sub_story/game/text/text_145e98d30.h"
#include "americas/src/sub_story/game/text/text_145e98d90.h"
#include "americas/src/sub_story/game/text/text_145e98df0.h"
#include "americas/src/sub_story/game/audio/audio_145e98e50.h"
#include "americas/src/sub_story/game/network/network_145e98ec0.h"
#include "americas/src/sub_story/game/network/network_145e98f20.h"
#include "americas/src/sub_story/game/audio/audio_145e98f80.h"
#include "americas/src/sub_story/game/audio/audio_145e98ff0.h"
#include "americas/src/sub_story/game/audio/audio_145e99060.h"
#include "americas/src/sub_story/game/vfx/vfx_145e990e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e99140.h"
#include "americas/src/sub_story/game/vfx/vfx_145e991a0.h"
#include "americas/src/sub_story/game/audio/audio_145e99200.h"
#include "americas/src/sub_story/game/audio/audio_145e99260.h"
#include "americas/src/sub_story/game/audio/audio_145e992c0.h"
#include "americas/src/sub_story/game/audio/audio_145e99320.h"
#include "americas/src/sub_story/game/audio/audio_145e99380.h"
#include "americas/src/sub_story/game/audio/audio_145e993e0.h"
#include "americas/src/sub_story/game/audio/audio_145e99450.h"
#include "americas/src/sub_story/game/audio/audio_145e994c0.h"
#include "americas/src/sub_story/game/audio/audio_145e994f0.h"
#include "americas/src/sub_story/game/audio/audio_145e99510.h"
#include "americas/src/sub_story/game/audio/audio_145e99520.h"
#include "americas/src/sub_story/game/audio/audio_145e99570.h"
#include "americas/src/sub_story/game/audio/audio_145e995c0.h"
#include "americas/src/sub_story/game/audio/audio_145e99620.h"
#include "americas/src/sub_story/game/audio/audio_145e99640.h"
#include "americas/src/sub_story/game/audio/audio_145e99660.h"
#include "americas/src/sub_story/game/audio/audio_145e99670.h"
#include "americas/src/sub_story/game/audio/audio_145e996e0.h"
#include "americas/src/sub_story/game/audio/audio_145e996f0.h"
#include "americas/src/sub_story/game/text/text_145e99710.h"
#include "americas/src/sub_story/game/text/text_145e99720.h"
#include "americas/src/sub_story/game/text/text_145e99730.h"
#include "americas/src/sub_story/game/text/text_145e99740.h"
#include "americas/src/sub_story/game/text/text_145e997a0.h"
#include "americas/src/sub_story/game/text/text_145e99800.h"
#include "americas/src/sub_story/game/audio/audio_145e99860.h"
#include "americas/src/sub_story/game/audio/audio_145e998d0.h"
#include "americas/src/sub_story/game/audio/audio_145e99940.h"
#include "americas/src/sub_story/game/audio/audio_145e99950.h"
#include "americas/src/sub_story/game/audio/audio_145e999c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e99a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e99aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e99b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e99b70.h"
#include "americas/src/sub_story/game/peds/peds_145e99bd0.h"
#include "americas/src/sub_story/game/peds/peds_145e99c30.h"
#include "americas/src/sub_story/game/peds/peds_145e99c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a050.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a120.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a130.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a140.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a200.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a340.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a400.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a420.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a480.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a500.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a510.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a520.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a580.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a660.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a670.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a750.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a890.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a900.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a960.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9aaa0.h"

uint64_t sub_145f36fd0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abb9b50 = (void *)sub_1458795c0;
    *(ptr_u *)&g_14abba2b8 = (void *)sub_145aaa270;
    *(ptr_u *)&g_14abba2c8 = (void *)sub_145e994c0;
    *(ptr_u *)&g_14abba2a8 = (void *)sub_145aaa2e0;
    *(ptr_u *)&g_14abba2b0 = (void *)&g_14abba160;
    *(ptr_u *)&g_14abb9c58 = (void *)&g_14abb9bd8;
    *(ptr_u *)&g_14abb9c50 = (void *)sub_145e97e90;
    *(ptr_u *)&g_14abba2d8 = (void *)sub_145e994d0;
    *(ptr_u *)&g_14abba2c0 = (void *)&g_14abba2a8;
    *(ptr_u *)&g_14abba2e8 = (void *)sub_145e994e0;
    *(ptr_u *)&g_14abb9c60 = (void *)sub_145879640;
    *(ptr_u *)&g_14abba2d0 = (void *)&g_14abba2b8;
    *(ptr_u *)&g_14abb9c68 = (void *)&g_14abb9c50;
    *(ptr_u *)&g_14abba2f8 = (void *)sub_14595cb50;
    *(ptr_u *)&g_14abba308 = (void *)sub_14595cae0;
    *(ptr_u *)&g_14abba2e0 = (void *)&g_14abba2c8;
    *(ptr_u *)&g_14abba2f0 = (void *)&g_14abba2d8;
    *(ptr_u *)&g_14abb9c70 = (void *)sub_14180df70;
    *(ptr_u *)&g_14abb9c78 = (void *)&g_14abb9c60;
    *(uint64_u *)&g_14abb9b58 = v1;
    *(ptr_u *)&g_14abba318 = (void *)sub_1459afa50;
    *(ptr_u *)&g_14abba328 = (void *)sub_1459af9e0;
    *(ptr_u *)&g_14abba300 = (void *)&g_14abba2e8;
    *(ptr_u *)&g_14abba310 = (void *)&g_14abba2f8;
    *(ptr_u *)&g_14abb9c80 = (void *)sub_145901500;
    *(ptr_u *)&g_14abb9c88 = (void *)&g_14abb9c70;
    *(ptr_u *)&g_14abb9b68 = (void *)sub_1458572b0;
    *(ptr_u *)&g_14abb9b70 = (void *)&g_14abb9b50;
    *(ptr_u *)&g_14abba338 = (void *)sub_1459af970;
    *(ptr_u *)&g_14abba348 = (void *)sub_14595ca40;
    *(ptr_u *)&g_14abba320 = (void *)&g_14abba308;
    *(ptr_u *)&g_14abba330 = (void *)&g_14abba318;
    *(ptr_u *)&g_14abb9c90 = (void *)sub_1459014a0;
    *(ptr_u *)&g_14abb9c98 = (void *)&g_14abb9c80;
    *(ptr_u *)&g_14abb9b78 = (void *)sub_145857230;
    *(ptr_u *)&g_14abb9b80 = (void *)&g_14abb9b68;
    *(ptr_u *)&g_14abba358 = (void *)sub_14595ca90;
    *(ptr_u *)&g_14abba340 = (void *)&g_14abba328;
    *(ptr_u *)&g_14abba368 = (void *)sub_14595c990;
    *(ptr_u *)&g_14abba350 = (void *)&g_14abba338;
    *(ptr_u *)&g_14abb9ca0 = (void *)sub_145901430;
    *(ptr_u *)&g_14abb9ca8 = (void *)&g_14abb9c90;
    *(ptr_u *)&g_14abb9b88 = (void *)sub_145e97ca0;
    *(ptr_u *)&g_14abb9b90 = (void *)&g_14abb9b78;
    *(ptr_u *)&g_14abba378 = (void *)sub_14595c540;
    *(ptr_u *)&g_14abba388 = (void *)sub_14595c2a0;
    *(ptr_u *)&g_14abba360 = (void *)&g_14abba348;
    *(ptr_u *)&g_14abba370 = (void *)&g_14abba358;
    *(ptr_u *)&g_14abb9cb0 = (void *)sub_145e97ea0;
    *(ptr_u *)&g_14abb9cb8 = (void *)&g_14abb9ca0;
    *(ptr_u *)&g_14abb9b98 = (void *)sub_145e97d10;
    *(ptr_u *)&g_14abb9ba0 = (void *)&g_14abb9b88;
    *(ptr_u *)&g_14abba3c0 = (void *)sub_14595c230;
    *(ptr_u *)&g_14abba3c8 = (void *)&g_14abba388;
    *(ptr_u *)&g_14abba380 = (void *)&g_14abba368;
    *(ptr_u *)&g_14abba390 = (void *)&g_14abba378;
    *(ptr_u *)&g_14abb9cc0 = (void *)sub_145e97f00;
    *(ptr_u *)&g_14abb9cc8 = (void *)&g_14abb9cb0;
    *(ptr_u *)&g_14abb9ba8 = (void *)sub_145e97d80;
    *(ptr_u *)&g_14abb9bb0 = (void *)&g_14abb9b98;
    *(ptr_u *)&g_14abb9cd0 = (void *)sub_14185b9f0;
    *(ptr_u *)&g_14abb9cd8 = (void *)&g_14abb9cc0;
    *(ptr_u *)&g_14abb9bb8 = (void *)sub_145e97e00;
    *(ptr_u *)&g_14abb9bc0 = (void *)&g_14abb9ba8;
    *(ptr_u *)&g_14abb9ce0 = (void *)sub_145871680;
    *(ptr_u *)&g_14abb9ce8 = (void *)&g_14abb9cd0;
    *(ptr_u *)&g_14abb9bd0 = (void *)&g_14abb9bb8;
    *(ptr_u *)&g_14abb9bc8 = (void *)sub_145e97e80;
    *(ptr_u *)&g_14abb9cf0 = (void *)sub_145e97f70;
    *(ptr_u *)&g_14abb9cf8 = (void *)&g_14abb9ce0;
    *(ptr_u *)&g_14abb9bd8 = (void *)sub_14595d030;
    *(ptr_u *)&g_14abb9d00 = (void *)sub_145ad4c40;
    *(ptr_u *)&g_14abb9d08 = (void *)&g_14abb9cf0;
    *(ptr_u *)&g_14abb9be0 = (void *)&g_14abb9bc8;
    *(uint64_u *)&g_14abba3f8 = 0;
    *(uint64_u *)&g_14abba418 = 0;
    *(ptr_u *)&g_14abba400 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba420 = (void *)sub_140004380;
    *(uint64_u *)&g_14abba3b0 = 0;
    *(uint64_u *)&g_14abba4f8 = 0;
    *(uint64_u *)&g_14abba528 = 0;
    *(ptr_u *)&g_14abba3b8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14abba500 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14abba530 = (void *)sub_144083fb0;
    *(uint64_u *)&g_14abba4d8 = 0;
    *(uint64_u *)&g_14abba508 = 0;
    *(uint64_u *)&g_14abba3a0 = 0;
    *(uint64_u *)&g_14abba4e8 = 0;
    *(uint64_u *)&g_14abba518 = 0;
    *(ptr_u *)&g_14abba3a8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14abba4f0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14abba520 = (void *)sub_144083ff0;
    *(uint64_u *)&g_14abba5e8 = 0;
    *(uint64_u *)&g_14abba658 = 0;
    *(uint64_u *)&g_14abba668 = 0;
    *(uint64_u *)&g_14abba750 = 0;
    *(uint64_u *)&g_14abba790 = 0;
    *(uint64_u *)&g_14abba7a0 = 0;
    *(uint64_u *)&g_14abba7b0 = 0;
    *(uint64_u *)&g_14abba7c0 = 0;
    *(uint64_u *)&g_14abba7d8 = 0;
    *(uint64_u *)&g_14abba7e8 = 0;
    *(uint64_u *)&g_14abba7f8 = 0;
    *(ptr_u *)&g_14abb9d18 = (void *)&g_14abb9d00;
    *(ptr_u *)&g_14abb9d10 = (void *)sub_145ad4bd0;
    *(uint64_u *)&g_14abba810 = 0;
    *(uint64_u *)&g_14abba820 = 0;
    *(uint64_u *)&g_14abba830 = 0;
    *(uint64_u *)&g_14abba840 = 0;
    *(uint64_u *)&g_14abba850 = 0;
    *(uint64_u *)&g_14abba888 = 0;
    *(uint64_u *)&g_14abba898 = 0;
    *(uint64_u *)&g_14abba8d8 = 0;
    *(uint64_u *)&g_14abba8f0 = 0;
    *(uint64_u *)&g_14abba930 = 0;
    *(uint64_u *)&g_14abb9bf0 = 0;
    *(ptr_u *)&g_14abb9bf8 = (void *)sub_140004380;
    *(uint64_u *)&g_14abba190 = 0;
    *(uint64_u *)&g_14abb9c18 = 0;
    *(uint64_u *)&g_14abba8a8 = 0;
    *(uint64_u *)&g_14abbb1c8 = 0;
    *(uint64_u *)&g_14abbb510 = 0;
    *(uint64_u *)&g_14abbb520 = 0;
    *(uint64_u *)&g_14abba170 = 0;
    *(uint64_u *)&g_14abba180 = 0;
    *(uint64_u *)&g_14abba1a0 = 0;
    *(uint64_u *)&g_14abba1b8 = 0;
    *(uint64_u *)&g_14abba1c8 = 0;
    *(uint64_u *)&g_14abba1d8 = 0;
    *(uint64_u *)&g_14abba1e8 = 0;
    *(uint64_u *)&g_14abba1f8 = 0;
    *(uint64_u *)&g_14abba208 = 0;
    *(uint64_u *)&g_14abba218 = 0;
    *(uint64_u *)&g_14abba228 = 0;
    *(uint64_u *)&g_14abba238 = 0;
    *(uint64_u *)&g_14abba248 = 0;
    *(uint64_u *)&g_14abba258 = 0;
    *(uint64_u *)&g_14abba268 = 0;
    *(uint64_u *)&g_14abba278 = 0;
    *(uint64_u *)&g_14abba288 = 0;
    *(uint64_u *)&g_14abba298 = 0;
    *(uint64_u *)&g_14abba3d0 = 0;
    *(uint64_u *)&g_14abba3e0 = 0;
    *(uint64_u *)&g_14abba408 = 0;
    *(uint64_u *)&g_14abba678 = 0;
    *(uint64_u *)&g_14abba688 = 0;
    *(uint64_u *)&g_14abba760 = 0;
    *(uint64_u *)&g_14abba770 = 0;
    *(uint64_u *)&g_14abba860 = 0;
    *(uint64_u *)&g_14abba870 = 0;
    *(uint64_u *)&g_14abba8b8 = 0;
    *(uint64_u *)&g_14abba8c8 = 0;
    *(uint64_u *)&g_14abba908 = 0;
    *(uint64_u *)&g_14abba918 = 0;
    *(uint64_u *)&g_14abbb1b8 = 0;
    *(uint64_u *)&g_14abbb1d8 = 0;
    *(uint64_u *)&g_14abbb1e8 = 0;
    *(uint64_u *)&g_14abbb1f8 = 0;
    *(uint64_u *)&g_14abbb208 = 0;
    *(uint64_u *)&g_14abbb218 = 0;
    *(uint64_u *)&g_14abbb228 = 0;
    *(uint64_u *)&g_14abbb238 = 0;
    *(uint64_u *)&g_14abbb248 = 0;
    *(uint64_u *)&g_14abbb3f0 = 0;
    *(uint64_u *)&g_14abbb400 = 0;
    *(uint64_u *)&g_14abbb410 = 0;
    *(uint64_u *)&g_14abbb420 = 0;
    *(uint64_u *)&g_14abbb430 = 0;
    *(uint64_u *)&g_14abbb440 = 0;
    *(uint64_u *)&g_14abbb450 = 0;
    *(ptr_u *)&g_14abba198 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba428 = (void *)sub_145e994f0;
    *(ptr_u *)&g_14abba538 = (void *)sub_14599bca0;
    *(ptr_u *)&g_14abba430 = (void *)&g_14abba3c0;
    *(ptr_u *)&g_14abb9d20 = (void *)sub_145e97fd0;
    *(ptr_u *)&g_14abb9d28 = (void *)&g_14abb9d10;
    *(ptr_u *)&g_14abbb540 = (void *)sub_145e9a5e0;
    *(ptr_u *)&g_14abb9c20 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba8b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb1d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb518 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb528 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba1a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba438 = (void *)sub_145e99500;
    *(ptr_u *)&g_14abba440 = (void *)&g_14abba428;
    *(ptr_u *)&g_14abb9d30 = (void *)sub_145e98030;
    *(ptr_u *)&g_14abba548 = (void *)sub_14599bc30;
    *(ptr_u *)&g_14abb9d38 = (void *)&g_14abb9d20;
    *(ptr_u *)&g_14abbb550 = (void *)sub_1458614f0;
    *(ptr_u *)&g_14abbb558 = (void *)&g_14abbb540;
    *(ptr_u *)&g_14abba1c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba448 = (void *)sub_14595c7e0;
    *(ptr_u *)&g_14abba450 = (void *)&g_14abba438;
    *(ptr_u *)&g_14abb9d40 = (void *)sub_145871610;
    *(ptr_u *)&g_14abbb560 = (void *)sub_145861490;
    *(ptr_u *)&g_14abb9d48 = (void *)&g_14abb9d30;
    *(ptr_u *)&g_14abbb568 = (void *)&g_14abbb550;
    *(ptr_u *)&g_14abba1d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba458 = (void *)sub_14595c760;
    *(ptr_u *)&g_14abba460 = (void *)&g_14abba448;
    *(ptr_u *)&g_14abb9d50 = (void *)sub_145e98090;
    *(ptr_u *)&g_14abb9d58 = (void *)&g_14abb9d40;
    *(ptr_u *)&g_14abbb570 = (void *)sub_145861400;
    *(ptr_u *)&g_14abbb578 = (void *)&g_14abbb560;
    *(ptr_u *)&g_14abba1e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba468 = (void *)sub_145855b80;
    *(ptr_u *)&g_14abba470 = (void *)&g_14abba458;
    *(ptr_u *)&g_14abb9d60 = (void *)sub_145e980f0;
    *(ptr_u *)&g_14abb9d68 = (void *)&g_14abb9d50;
    *(ptr_u *)&g_14abbb580 = (void *)sub_145861380;
    *(ptr_u *)&g_14abbb588 = (void *)&g_14abbb570;
    *(ptr_u *)&g_14abba210 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba478 = (void *)sub_1458fca00;
    *(ptr_u *)&g_14abba480 = (void *)&g_14abba468;
    *(ptr_u *)&g_14abb9d70 = (void *)sub_145e98150;
    *(ptr_u *)&g_14abb9d78 = (void *)&g_14abb9d60;
    *(ptr_u *)&g_14abbb590 = (void *)sub_145e9a5f0;
    *(ptr_u *)&g_14abbb598 = (void *)&g_14abbb580;
    *(ptr_u *)&g_14abba280 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba410 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb1c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb458 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba488 = (void *)sub_1458fc990;
    *(ptr_u *)&g_14abb9d80 = (void *)sub_145e981b0;
    *(ptr_u *)&g_14abba490 = (void *)&g_14abba478;
    *(ptr_u *)&g_14abb9d88 = (void *)&g_14abb9d70;
    *(ptr_u *)&g_14abbb5a0 = (void *)sub_145e9a660;
    *(ptr_u *)&g_14abbb5a8 = (void *)&g_14abbb590;
    *(ptr_u *)&g_14abba498 = (void *)sub_145855bd0;
    *(ptr_u *)&g_14abba4a0 = (void *)&g_14abba488;
    *(ptr_u *)&g_14abb9d90 = (void *)sub_145e98220;
    *(ptr_u *)&g_14abb9d98 = (void *)&g_14abb9d80;
    *(ptr_u *)&g_14abbb5b0 = (void *)sub_145e9a670;
    *(ptr_u *)&g_14abbb5b8 = (void *)&g_14abbb5a0;
    *(ptr_u *)&g_14abba4a8 = (void *)sub_145855ae0;
    *(ptr_u *)&g_14abba4b0 = (void *)&g_14abba498;
    *(ptr_u *)&g_14abb9da0 = (void *)sub_145e98290;
    *(ptr_u *)&g_14abb9da8 = (void *)&g_14abb9d90;
    *(ptr_u *)&g_14abbb5c0 = (void *)sub_145acc220;
    *(ptr_u *)&g_14abbb5c8 = (void *)&g_14abbb5b0;
    *(ptr_u *)&g_14abba4b8 = (void *)sub_145e99510;
    *(ptr_u *)&g_14abba4c0 = (void *)&g_14abba4a8;
    *(ptr_u *)&g_14abb9db0 = (void *)sub_145e98300;
    *(ptr_u *)&g_14abb9db8 = (void *)&g_14abb9da0;
    *(ptr_u *)&g_14abbb5d0 = (void *)sub_145acc1a0;
    *(ptr_u *)&g_14abbb5d8 = (void *)&g_14abbb5c0;
    *(ptr_u *)&g_14abba4c8 = (void *)sub_141b3dc50;
    *(ptr_u *)&g_14abba4d0 = (void *)&g_14abba4b8;
    *(ptr_u *)&g_14abb9dc0 = (void *)sub_145ad4d10;
    *(ptr_u *)&g_14abbb5e0 = (void *)sub_145e9a6d0;
    *(ptr_u *)&g_14abb9dc8 = (void *)&g_14abb9db0;
    *(ptr_u *)&g_14abbb5e8 = (void *)&g_14abbb5d0;
    *(ptr_u *)&g_14abba4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba540 = (void *)&g_14abba4c8;
    *(ptr_u *)&g_14abb9dd0 = (void *)sub_145ad4ca0;
    *(ptr_u *)&g_14abb9dd8 = (void *)&g_14abb9dc0;
    *(ptr_u *)&g_14abbb5f0 = (void *)sub_145e9a6e0;
    *(ptr_u *)&g_14abbb5f8 = (void *)&g_14abbb5e0;
    *(ptr_u *)&g_14abba558 = (void *)sub_14599bbb0;
    *(ptr_u *)&g_14abba510 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba560 = (void *)&g_14abba548;
    *(ptr_u *)&g_14abb9de0 = (void *)sub_145e98360;
    *(ptr_u *)&g_14abbb600 = (void *)sub_145e9a750;
    *(ptr_u *)&g_14abb9de8 = (void *)&g_14abb9dd0;
    *(ptr_u *)&g_14abbb608 = (void *)&g_14abbb5f0;
    *(ptr_u *)&g_14abba568 = (void *)sub_14599bb60;
    *(ptr_u *)&g_14abba550 = (void *)&g_14abba538;
    *(ptr_u *)&g_14abba570 = (void *)&g_14abba558;
    *(ptr_u *)&g_14abb9df0 = (void *)sub_145e983c0;
    *(ptr_u *)&g_14abb9df8 = (void *)&g_14abb9de0;
    *(ptr_u *)&g_14abbb610 = (void *)sub_145e9a7b0;
    *(ptr_u *)&g_14abbb618 = (void *)&g_14abbb600;
    *(ptr_u *)&g_14abba578 = (void *)sub_14599bad0;
    *(ptr_u *)&g_14abba598 = (void *)sub_14599bcf0;
    *(ptr_u *)&g_14abba580 = (void *)&g_14abba568;
    *(ptr_u *)&g_14abb9e00 = (void *)sub_145e98420;
    *(ptr_u *)&g_14abb9e08 = (void *)&g_14abb9df0;
    *(ptr_u *)&g_14abbb620 = (void *)sub_145e9a7c0;
    *(ptr_u *)&g_14abbb628 = (void *)&g_14abbb610;
    *(ptr_u *)&g_14abba588 = (void *)sub_14599bd70;
    *(ptr_u *)&g_14abba5a8 = (void *)sub_14599ba40;
    *(ptr_u *)&g_14abba590 = (void *)&g_14abba578;
    *(ptr_u *)&g_14abba5a0 = (void *)&g_14abba588;
    *(ptr_u *)&g_14abb9e10 = (void *)sub_145e98430;
    *(ptr_u *)&g_14abb9e18 = (void *)&g_14abb9e00;
    *(ptr_u *)&g_14abbb630 = (void *)sub_1458bd3d0;
    *(ptr_u *)&g_14abbb638 = (void *)&g_14abbb620;
    *(ptr_u *)&g_14abba5b8 = (void *)sub_145e99520;
    *(ptr_u *)&g_14abba5d8 = (void *)sub_145e99540;
    *(ptr_u *)&g_14abba5b0 = (void *)&g_14abba598;
    *(ptr_u *)&g_14abba5c0 = (void *)&g_14abba5a8;
    *(ptr_u *)&g_14abb9e20 = (void *)sub_1459cee50;
    *(ptr_u *)&g_14abb9e28 = (void *)&g_14abb9e10;
    *(ptr_u *)&g_14abbb640 = (void *)sub_1458bd360;
    *(ptr_u *)&g_14abbb648 = (void *)&g_14abbb630;
    *(ptr_u *)&g_14abba5c8 = (void *)sub_145e99530;
    *(ptr_u *)&g_14abba5f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba5d0 = (void *)&g_14abba5b8;
    *(ptr_u *)&g_14abba5e0 = (void *)&g_14abba5c8;
    *(ptr_u *)&g_14abb9e30 = (void *)sub_145e98440;
    *(ptr_u *)&g_14abb9e38 = (void *)&g_14abb9e20;
    *(ptr_u *)&g_14abbb650 = (void *)sub_145e9a830;
    *(ptr_u *)&g_14abbb658 = (void *)&g_14abbb640;
    *(ptr_u *)&g_14abba5f8 = (void *)sub_145e99550;
    *(ptr_u *)&g_14abba618 = (void *)sub_1458e7f60;
    *(ptr_u *)&g_14abba600 = (void *)&g_14abba5d8;
    *(ptr_u *)&g_14abb9e40 = (void *)sub_145e984a0;
    *(ptr_u *)&g_14abb9e48 = (void *)&g_14abb9e30;
    *(ptr_u *)&g_14abbb660 = (void *)sub_145e9a890;
    *(ptr_u *)&g_14abbb668 = (void *)&g_14abbb650;
    *(ptr_u *)&g_14abba608 = (void *)sub_145e99560;
    *(ptr_u *)&g_14abba628 = (void *)sub_14164bc40;
    *(ptr_u *)&g_14abba620 = (void *)&g_14abba608;
    *(ptr_u *)&g_14abba610 = (void *)&g_14abba5f8;
    *(ptr_u *)&g_14abb9e50 = (void *)sub_145e98500;
    *(ptr_u *)&g_14abb9e58 = (void *)&g_14abb9e40;
    *(ptr_u *)&g_14abbb670 = (void *)sub_145e9a900;
    *(ptr_u *)&g_14abbb678 = (void *)&g_14abbb660;
    *(ptr_u *)&g_14abba638 = (void *)sub_14595c420;
    *(ptr_u *)&g_14abba660 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba640 = (void *)&g_14abba628;
    *(ptr_u *)&g_14abba630 = (void *)&g_14abba618;
    *(ptr_u *)&g_14abb9e60 = (void *)sub_145e98560;
    *(ptr_u *)&g_14abb9e68 = (void *)&g_14abb9e50;
    *(ptr_u *)&g_14abbb680 = (void *)sub_145e9a960;
    *(ptr_u *)&g_14abbb688 = (void *)&g_14abbb670;
    *(ptr_u *)&g_14abba648 = (void *)sub_145e99570;
    *(ptr_u *)&g_14abba698 = (void *)sub_145e99580;
    *(ptr_u *)&g_14abba6a0 = (void *)&g_14abba648;
    *(ptr_u *)&g_14abba650 = (void *)&g_14abba638;
    *(ptr_u *)&g_14abb9e70 = (void *)sub_145e985c0;
    *(ptr_u *)&g_14abb9e78 = (void *)&g_14abb9e60;
    *(ptr_u *)&g_14abbb690 = (void *)sub_145e9a9d0;
    *(ptr_u *)&g_14abbb698 = (void *)&g_14abbb680;
    *(ptr_u *)&g_14abba6a8 = (void *)sub_145e99590;
    *(ptr_u *)&g_14abba670 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba6b0 = (void *)&g_14abba698;
    *(ptr_u *)&g_14abb9e80 = (void *)sub_145e98620;
    *(ptr_u *)&g_14abb9e88 = (void *)&g_14abb9e70;
    *(ptr_u *)&g_14abbb6a0 = (void *)sub_145e9aa30;
    *(ptr_u *)&g_14abbb6a8 = (void *)&g_14abbb690;
    *(ptr_u *)&g_14abba6b8 = (void *)sub_145e995a0;
    *(ptr_u *)&g_14abba6c0 = (void *)&g_14abba6a8;
    *(ptr_u *)&g_14abba6d8 = (void *)sub_1458faf30;
    *(ptr_u *)&g_14abb9e90 = (void *)sub_145e98680;
    *(ptr_u *)&g_14abb9e98 = (void *)&g_14abb9e80;
    *(ptr_u *)&g_14abbb6b0 = (void *)sub_145e9aaa0;
    *(ptr_u *)&g_14abbb6b8 = (void *)&g_14abbb6a0;
    *(ptr_u *)&g_14abba6c8 = (void *)sub_145e995b0;
    *(ptr_u *)&g_14abba6e0 = (void *)&g_14abba6c8;
    *(ptr_u *)&g_14abba6e8 = (void *)sub_1458faeb0;
    *(ptr_u *)&g_14abba6d0 = (void *)&g_14abba6b8;
    *(ptr_u *)&g_14abb9ea0 = (void *)sub_145e986e0;
    *(ptr_u *)&g_14abb9ea8 = (void *)&g_14abb9e90;
    *(ptr_u *)&g_14abbb6d0 = (void *)sub_14588ea30;
    *(ptr_u *)&g_14abbb6d8 = (void *)&g_14abbb6b0;
    *(ptr_u *)&g_14abba6f8 = (void *)sub_145e995c0;
    *(ptr_u *)&g_14abba700 = (void *)&g_14abba6e8;
    *(ptr_u *)&g_14abba718 = (void *)sub_1459c9fc0;
    *(ptr_u *)&g_14abba6f0 = (void *)&g_14abba6d8;
    *(ptr_u *)&g_14abb9eb0 = (void *)sub_145e98740;
    *(ptr_u *)&g_14abb9eb8 = (void *)&g_14abb9ea0;
    *(ptr_u *)&g_14abbb6e0 = (void *)sub_145ad4d70;
    *(ptr_u *)&g_14abbb6e8 = (void *)&g_14abbb6d0;
    *(ptr_u *)&g_14abba720 = (void *)&g_14abba708;
    *(ptr_u *)&g_14abba728 = (void *)sub_1459c9f50;
    *(ptr_u *)&g_14abba708 = (void *)sub_1459ca030;
    *(ptr_u *)&g_14abba710 = (void *)&g_14abba6f8;
    *(ptr_u *)&g_14abb9ec0 = (void *)sub_145e987a0;
    *(ptr_u *)&g_14abb9ec8 = (void *)&g_14abb9eb0;
    *(ptr_u *)&g_14abbb6f0 = (void *)sub_145ad4e40;
    *(ptr_u *)&g_14abbb6f8 = (void *)&g_14abbb6e0;
    *(ptr_u *)&g_14abba738 = (void *)sub_14595c650;
    *(ptr_u *)&g_14abba740 = (void *)&g_14abba728;
    *(ptr_u *)&g_14abba758 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba730 = (void *)&g_14abba718;
    *(ptr_u *)&g_14abb9ed0 = (void *)sub_145e98800;
    *(ptr_u *)&g_14abb9ed8 = (void *)&g_14abb9ec0;
    *(ptr_u *)&g_14abba798 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba7a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abba738;
    *(ptr_u *)&g_14abb9ee0 = (void *)sub_145e98810;
    *(ptr_u *)&g_14abb9ee8 = (void *)&g_14abb9ed0;
    *(ptr_u *)&g_14abba7b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba7c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9ef0 = (void *)sub_145e98870;
    *(ptr_u *)&g_14abb9ef8 = (void *)&g_14abb9ee0;
    *(ptr_u *)&g_14abba7e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba7f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f00 = (void *)sub_145e988d0;
    *(ptr_u *)&g_14abb9f08 = (void *)&g_14abb9ef0;
    *(ptr_u *)&g_14abba800 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba818 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f10 = (void *)sub_1459cede0;
    *(ptr_u *)&g_14abb9f18 = (void *)&g_14abb9f00;
    *(ptr_u *)&g_14abba828 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba838 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f20 = (void *)sub_145e98930;
    *(ptr_u *)&g_14abb9f28 = (void *)&g_14abb9f10;
    *(ptr_u *)&g_14abba848 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba858 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f30 = (void *)sub_1458cd0e0;
    *(ptr_u *)&g_14abb9f38 = (void *)&g_14abb9f20;
    *(ptr_u *)&g_14abba890 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba8a0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f40 = (void *)sub_1458cd060;
    *(ptr_u *)&g_14abb9f48 = (void *)&g_14abb9f30;
    *(ptr_u *)&g_14abba8e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba8f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb9f50 = (void *)sub_14587d590;
    *(ptr_u *)&g_14abb9f58 = (void *)&g_14abb9f40;
    *(ptr_u *)&g_14abba938 = (void *)sub_140004380;
    *(ptr_u *)&g_14abba948 = (void *)sub_14181ca70;
    *(ptr_u *)&g_14abba950 = (void *)&g_14abba738;
    *(ptr_u *)&g_14abb9f60 = (void *)sub_145e98990;
    *(ptr_u *)&g_14abb9f68 = (void *)&g_14abb9f50;
    *(ptr_u *)&g_14abba968 = (void *)sub_145e99620;
    *(ptr_u *)&g_14abba958 = (void *)sub_1458349d0;
    *(ptr_u *)&g_14abba960 = (void *)&g_14abba948;
    *(ptr_u *)&g_14abba970 = (void *)&g_14abba958;
    *(ptr_u *)&g_14abb9f70 = (void *)sub_145e98a00;
    *(ptr_u *)&g_14abb9f78 = (void *)&g_14abb9f60;
    *(ptr_u *)&g_14abba978 = (void *)sub_145e99630;
    *(ptr_u *)&g_14abba988 = (void *)sub_14583d840;
    *(ptr_u *)&g_14abba980 = (void *)&g_14abba968;
    *(ptr_u *)&g_14abba990 = (void *)&g_14abba978;
    *(ptr_u *)&g_14abb9f80 = (void *)sub_145e98a60;
    *(ptr_u *)&g_14abb9f88 = (void *)&g_14abb9f70;
    *(ptr_u *)&g_14abba9a8 = (void *)sub_14594c040;
    *(ptr_u *)&g_14abba998 = (void *)sub_141b11450;
    *(ptr_u *)&g_14abba9a0 = (void *)&g_14abba988;
    *(ptr_u *)&g_14abba9b0 = (void *)&g_14abba998;
    *(ptr_u *)&g_14abb9f90 = (void *)sub_145e98ac0;
    *(ptr_u *)&g_14abb9f98 = (void *)&g_14abb9f80;
    *(ptr_u *)&g_14abba9b8 = (void *)sub_14594c3a0;
    *(ptr_u *)&g_14abba9c8 = (void *)sub_14594c450;
    *(ptr_u *)&g_14abba9c0 = (void *)&g_14abba9a8;
    *(ptr_u *)&g_14abba9d0 = (void *)&g_14abba9b8;
    *(ptr_u *)&g_14abb9fa0 = (void *)sub_145e98b20;
    *(ptr_u *)&g_14abb9fa8 = (void *)&g_14abb9f90;
    *(ptr_u *)&g_14abba9e8 = (void *)sub_145e99640;
    *(ptr_u *)&g_14abba9d8 = (void *)sub_14594c1b0;
    *(ptr_u *)&g_14abba9e0 = (void *)&g_14abba9c8;
    *(ptr_u *)&g_14abba9f0 = (void *)&g_14abba9d8;
    *(ptr_u *)&g_14abb9fb0 = (void *)sub_145e98b80;
    *(ptr_u *)&g_14abb9fb8 = (void *)&g_14abb9fa0;
    *(ptr_u *)&g_14abba9f8 = (void *)sub_145e99650;
    *(ptr_u *)&g_14abbaa08 = (void *)sub_14594c400;
    *(ptr_u *)&g_14abbaa00 = (void *)&g_14abba9e8;
    *(ptr_u *)&g_14abbaa10 = (void *)&g_14abba9f8;
    *(ptr_u *)&g_14abb9fc0 = (void *)sub_145e98b90;
    *(ptr_u *)&g_14abb9fc8 = (void *)&g_14abb9fb0;
    *(ptr_u *)&g_14abbaa28 = (void *)sub_14594c510;
    *(ptr_u *)&g_14abbaa18 = (void *)sub_14594c4b0;
    *(ptr_u *)&g_14abbaa20 = (void *)&g_14abbaa08;
    *(ptr_u *)&g_14abbaa30 = (void *)&g_14abbaa18;
    *(ptr_u *)&g_14abb9fd0 = (void *)sub_145e98bf0;
    *(ptr_u *)&g_14abb9fd8 = (void *)&g_14abb9fc0;
    *(ptr_u *)&g_14abbaa38 = (void *)sub_141620070;
    *(ptr_u *)&g_14abbaa48 = (void *)sub_145e99660;
    *(ptr_u *)&g_14abbaa40 = (void *)&g_14abbaa28;
    *(ptr_u *)&g_14abbaa50 = (void *)&g_14abbaa38;
    *(ptr_u *)&g_14abb9fe0 = (void *)sub_145e98c60;
    *(ptr_u *)&g_14abb9fe8 = (void *)&g_14abb9fd0;
    *(ptr_u *)&g_14abbaa68 = (void *)sub_145e99670;
    *(ptr_u *)&g_14abbaa58 = (void *)sub_145b16570;
    *(ptr_u *)&g_14abbaa60 = (void *)&g_14abbaa48;
    *(ptr_u *)&g_14abbaa70 = (void *)&g_14abbaa58;
    *(ptr_u *)&g_14abb9ff0 = (void *)sub_145e98cd0;
    *(ptr_u *)&g_14abb9ff8 = (void *)&g_14abb9fe0;
    *(ptr_u *)&g_14abbaa78 = (void *)sub_1459b5c40;
    *(ptr_u *)&g_14abbaa88 = (void *)sub_145e996e0;
    *(ptr_u *)&g_14abbaa80 = (void *)&g_14abbaa68;
    *(ptr_u *)&g_14abbaa90 = (void *)&g_14abbaa78;
    *(ptr_u *)&g_14abba000 = (void *)sub_145e98d30;
    *(ptr_u *)&g_14abba008 = (void *)&g_14abb9ff0;
    *(ptr_u *)&g_14abbaaa8 = (void *)sub_1459b5af0;
    *(ptr_u *)&g_14abbaa98 = (void *)sub_1459b5b60;
    *(ptr_u *)&g_14abbaaa0 = (void *)&g_14abbaa88;
    *(ptr_u *)&g_14abbaab0 = (void *)&g_14abbaa98;
    *(ptr_u *)&g_14abba010 = (void *)sub_145e98d90;
    *(ptr_u *)&g_14abba018 = (void *)&g_14abba000;
    *(ptr_u *)&g_14abbaab8 = (void *)sub_145e996f0;
    *(ptr_u *)&g_14abbaac8 = (void *)sub_145e99700;
    *(ptr_u *)&g_14abbaac0 = (void *)&g_14abbaaa8;
    *(ptr_u *)&g_14abbaad0 = (void *)&g_14abbaab8;
    *(ptr_u *)&g_14abba020 = (void *)sub_145e98df0;
    *(ptr_u *)&g_14abba028 = (void *)&g_14abba010;
    *(ptr_u *)&g_14abbaae8 = (void *)sub_145e99720;
    *(ptr_u *)&g_14abbaad8 = (void *)sub_145e99710;
    *(ptr_u *)&g_14abbaae0 = (void *)&g_14abbaac8;
    *(ptr_u *)&g_14abbaaf0 = (void *)&g_14abbaad8;
    *(ptr_u *)&g_14abba030 = (void *)sub_145e98e50;
    *(ptr_u *)&g_14abba038 = (void *)&g_14abba020;
    *(ptr_u *)&g_14abbaaf8 = (void *)sub_1459b5be0;
    *(ptr_u *)&g_14abbab08 = (void *)sub_145e99730;
    *(ptr_u *)&g_14abbab00 = (void *)&g_14abbaae8;
    *(ptr_u *)&g_14abbab10 = (void *)&g_14abbaaf8;
    *(ptr_u *)&g_14abba040 = (void *)sub_145857350;
    *(ptr_u *)&g_14abba048 = (void *)&g_14abba030;
    *(ptr_u *)&g_14abbab28 = (void *)sub_145964160;
    *(ptr_u *)&g_14abbab18 = (void *)sub_14594c5d0;
    *(ptr_u *)&g_14abbab20 = (void *)&g_14abbab08;
    *(ptr_u *)&g_14abbab30 = (void *)&g_14abbab18;
    *(ptr_u *)&g_14abba050 = (void *)sub_1458572d0;
    *(ptr_u *)&g_14abba058 = (void *)&g_14abba040;
    *(ptr_u *)&g_14abbab38 = (void *)sub_14587d620;
    *(ptr_u *)&g_14abbab48 = (void *)sub_145e99740;
    *(ptr_u *)&g_14abbab40 = (void *)&g_14abbab28;
    *(ptr_u *)&g_14abbab50 = (void *)&g_14abbab38;
    *(ptr_u *)&g_14abba060 = (void *)sub_145e98ec0;
    *(ptr_u *)&g_14abba068 = (void *)&g_14abba050;
    *(ptr_u *)&g_14abbab68 = (void *)sub_14581f070;
    *(ptr_u *)&g_14abbab58 = (void *)sub_145e997a0;
    *(ptr_u *)&g_14abbab60 = (void *)&g_14abbab48;
    *(ptr_u *)&g_14abbab70 = (void *)&g_14abbab58;
    *(ptr_u *)&g_14abba070 = (void *)sub_145e98f20;
    *(ptr_u *)&g_14abba078 = (void *)&g_14abba060;
    *(ptr_u *)&g_14abbab78 = (void *)sub_145817060;
    *(ptr_u *)&g_14abbab88 = (void *)sub_1458170c0;
    *(ptr_u *)&g_14abbab80 = (void *)&g_14abbab68;
    *(ptr_u *)&g_14abbab90 = (void *)&g_14abbab78;
    *(ptr_u *)&g_14abba080 = (void *)sub_145e98f80;
    *(ptr_u *)&g_14abba088 = (void *)&g_14abba070;
    *(ptr_u *)&g_14abbaba8 = (void *)sub_1458ace30;
    *(ptr_u *)&g_14abbab98 = (void *)sub_145b00f40;
    *(ptr_u *)&g_14abbaba0 = (void *)&g_14abbab88;
    *(ptr_u *)&g_14abbabb0 = (void *)&g_14abbab98;
    *(ptr_u *)&g_14abba090 = (void *)sub_1458bd340;
    *(ptr_u *)&g_14abba098 = (void *)&g_14abba080;
    *(ptr_u *)&g_14abbabb8 = (void *)sub_145817120;
    *(ptr_u *)&g_14abbabc8 = (void *)sub_145b01100;
    *(ptr_u *)&g_14abbabc0 = (void *)&g_14abbaba8;
    *(ptr_u *)&g_14abbabd0 = (void *)&g_14abbabb8;
    *(ptr_u *)&g_14abba0a0 = (void *)sub_1458bd2d0;
    *(ptr_u *)&g_14abba0a8 = (void *)&g_14abba090;
    *(ptr_u *)&g_14abbabe8 = (void *)sub_145817180;
    *(ptr_u *)&g_14abbabd8 = (void *)sub_145b011e0;
    *(ptr_u *)&g_14abbabe0 = (void *)&g_14abbabc8;
    *(ptr_u *)&g_14abbabf0 = (void *)&g_14abbabd8;
    *(ptr_u *)&g_14abba0b0 = (void *)sub_145e98ff0;
    *(ptr_u *)&g_14abba0b8 = (void *)&g_14abba0a0;
    *(ptr_u *)&g_14abbabf8 = (void *)sub_1458171e0;
    *(ptr_u *)&g_14abbac08 = (void *)sub_145b01020;
    *(ptr_u *)&g_14abbac00 = (void *)&g_14abbabe8;
    *(ptr_u *)&g_14abbac10 = (void *)&g_14abbabf8;
    *(ptr_u *)&g_14abba0c0 = (void *)sub_145e99060;
    *(ptr_u *)&g_14abba0c8 = (void *)&g_14abba0b0;
    *(ptr_u *)&g_14abbac28 = (void *)sub_145816e30;
    *(ptr_u *)&g_14abbac18 = (void *)sub_1458acf10;
    *(ptr_u *)&g_14abbac20 = (void *)&g_14abbac08;
    *(ptr_u *)&g_14abbac30 = (void *)&g_14abbac18;
    *(ptr_u *)&g_14abba0d0 = (void *)sub_145e990e0;
    *(ptr_u *)&g_14abba0d8 = (void *)&g_14abba0c0;
    *(ptr_u *)&g_14abbac38 = (void *)sub_1457ef090;
    *(ptr_u *)&g_14abbac48 = (void *)sub_1458b7e50;
    *(ptr_u *)&g_14abbac40 = (void *)&g_14abbac28;
    *(ptr_u *)&g_14abbac50 = (void *)&g_14abbac38;
    *(ptr_u *)&g_14abba0e0 = (void *)sub_145e99140;
    *(ptr_u *)&g_14abba0e8 = (void *)&g_14abba0d0;
    *(ptr_u *)&g_14abbac68 = (void *)sub_145816f60;
    *(ptr_u *)&g_14abbac58 = (void *)sub_141a755b0;
    *(ptr_u *)&g_14abbac60 = (void *)&g_14abbac48;
    *(ptr_u *)&g_14abbac70 = (void *)&g_14abbac58;
    *(ptr_u *)&g_14abba0f0 = (void *)sub_145e991a0;
    *(ptr_u *)&g_14abba0f8 = (void *)&g_14abba0e0;
    *(ptr_u *)&g_14abbac78 = (void *)sub_145b00ec0;
    *(ptr_u *)&g_14abbac88 = (void *)sub_145816ee0;
    *(ptr_u *)&g_14abbac80 = (void *)&g_14abbac68;
    *(ptr_u *)&g_14abbac90 = (void *)&g_14abbac78;
    *(ptr_u *)&g_14abba100 = (void *)sub_145e99200;
    *(ptr_u *)&g_14abba108 = (void *)&g_14abba0f0;
    *(ptr_u *)&g_14abbaca8 = (void *)sub_145e99800;
    *(ptr_u *)&g_14abbac98 = (void *)sub_1458cce60;
    *(ptr_u *)&g_14abbaca0 = (void *)&g_14abbac88;
    *(ptr_u *)&g_14abbacb0 = (void *)&g_14abbac98;
    *(ptr_u *)&g_14abba110 = (void *)sub_145e99260;
    *(ptr_u *)&g_14abba118 = (void *)&g_14abba100;
    *(ptr_u *)&g_14abbacb8 = (void *)sub_145e99860;
    *(ptr_u *)&g_14abbacc8 = (void *)sub_145816e60;
    *(ptr_u *)&g_14abbacc0 = (void *)&g_14abbaca8;
    *(ptr_u *)&g_14abbacd0 = (void *)&g_14abbacb8;
    *(ptr_u *)&g_14abba120 = (void *)sub_145e992c0;
    *(ptr_u *)&g_14abba128 = (void *)&g_14abba110;
    *(ptr_u *)&g_14abbace8 = (void *)sub_1458ace90;
    *(ptr_u *)&g_14abbacd8 = (void *)sub_145b00fa0;
    *(ptr_u *)&g_14abbace0 = (void *)&g_14abbacc8;
    *(ptr_u *)&g_14abbacf0 = (void *)&g_14abbacd8;
    *(ptr_u *)&g_14abba130 = (void *)sub_145e99320;
    *(ptr_u *)&g_14abba138 = (void *)&g_14abba120;
    *(ptr_u *)&g_14abbacf8 = (void *)sub_1458acdc0;
    *(ptr_u *)&g_14abbad08 = (void *)sub_1458acd20;
    *(ptr_u *)&g_14abbad00 = (void *)&g_14abbace8;
    *(ptr_u *)&g_14abbad10 = (void *)&g_14abbacf8;
    *(ptr_u *)&g_14abba140 = (void *)sub_145e99380;
    *(ptr_u *)&g_14abba148 = (void *)&g_14abba130;
    *(ptr_u *)&g_14abbad28 = (void *)sub_141bceaa0;
    *(ptr_u *)&g_14abbad18 = (void *)sub_145816fe0;
    *(ptr_u *)&g_14abbad20 = (void *)&g_14abbad08;
    *(ptr_u *)&g_14abbad30 = (void *)&g_14abbad18;
    *(ptr_u *)&g_14abba150 = (void *)sub_145e993e0;
    *(ptr_u *)&g_14abba158 = (void *)&g_14abba140;
    *(ptr_u *)&g_14abbad38 = (void *)sub_145b01080;
    *(ptr_u *)&g_14abbad48 = (void *)sub_145b01160;
    *(ptr_u *)&g_14abbad40 = (void *)&g_14abbad28;
    *(ptr_u *)&g_14abbad50 = (void *)&g_14abbad38;
    *(ptr_u *)&g_14abba160 = (void *)sub_145e99450;
    *(ptr_u *)&g_14abba168 = (void *)&g_14abba150;
    *(ptr_u *)&g_14abbad68 = (void *)sub_145a026c0;
    *(ptr_u *)&g_14abbad58 = (void *)sub_1458b7db0;
    *(ptr_u *)&g_14abbad60 = (void *)&g_14abbad48;
    *(ptr_u *)&g_14abbad70 = (void *)&g_14abbad58;
    *(ptr_u *)&g_14abba178 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba1f0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba220 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba240 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba260 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba290 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba3d8 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba680 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba768 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba868 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba8c0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba910 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb1e0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb200 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb220 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb240 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb418 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbb438 = (void *)sub_144084070;
    *(ptr_u *)&g_14abba188 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba200 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba230 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba250 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba270 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba2a0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba3e8 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba690 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba778 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba878 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba8d0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abba920 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb1f0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb210 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb230 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb250 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb428 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbb448 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbad78 = (void *)sub_145a02640;
    *(ptr_u *)&g_14abbad88 = (void *)sub_145e998d0;
    *(ptr_u *)&g_14abbad80 = (void *)&g_14abbad68;
    *(ptr_u *)&g_14abbad90 = (void *)&g_14abbad78;
    *(ptr_u *)&g_14abbb460 = (void *)sub_145e9a4f0;
    *(ptr_u *)&g_14abbb470 = (void *)sub_145a94e70;
    *(ptr_u *)&g_14abbada8 = (void *)sub_14586eea0;
    *(ptr_u *)&g_14abbad98 = (void *)sub_145e99940;
    *(ptr_u *)&g_14abbada0 = (void *)&g_14abbad88;
    *(ptr_u *)&g_14abbadb0 = (void *)&g_14abbad98;
    *(ptr_u *)&g_14abbb478 = (void *)&g_14abbb460;
    *(ptr_u *)&g_14abbadb8 = (void *)sub_145e99950;
    *(ptr_u *)&g_14abbadc8 = (void *)sub_1458f3350;
    *(ptr_u *)&g_14abbadc0 = (void *)&g_14abbada8;
    *(ptr_u *)&g_14abbadd0 = (void *)&g_14abbadb8;
    *(ptr_u *)&g_14abbb480 = (void *)sub_145a94e00;
    *(ptr_u *)&g_14abbb488 = (void *)&g_14abbb470;
    *(ptr_u *)&g_14abbade8 = (void *)sub_145e999c0;
    *(ptr_u *)&g_14abbadd8 = (void *)sub_1458f32d0;
    *(ptr_u *)&g_14abbade0 = (void *)&g_14abbadc8;
    *(ptr_u *)&g_14abbadf0 = (void *)&g_14abbadd8;
    *(ptr_u *)&g_14abbb490 = (void *)sub_14595c5e0;
    *(ptr_u *)&g_14abbb498 = (void *)&g_14abbb480;
    *(ptr_u *)&g_14abbadf8 = (void *)sub_1458bf720;
    *(ptr_u *)&g_14abbae08 = (void *)sub_145e99a30;
    *(ptr_u *)&g_14abbae00 = (void *)&g_14abbade8;
    *(ptr_u *)&g_14abbae10 = (void *)&g_14abbadf8;
    *(ptr_u *)&g_14abbb4a0 = (void *)sub_145e9a500;
    *(ptr_u *)&g_14abbb4a8 = (void *)&g_14abbb490;
    *(ptr_u *)&g_14abbae28 = (void *)sub_1458b7cb0;
    *(ptr_u *)&g_14abbae18 = (void *)sub_145e99aa0;
    *(ptr_u *)&g_14abbae20 = (void *)&g_14abbae08;
    *(ptr_u *)&g_14abbae30 = (void *)&g_14abbae18;
    *(ptr_u *)&g_14abbb4b0 = (void *)sub_14595c590;
    *(ptr_u *)&g_14abbb4b8 = (void *)&g_14abbb4a0;
    *(ptr_u *)&g_14abbae38 = (void *)sub_1458b7c40;
    *(ptr_u *)&g_14abbae48 = (void *)sub_145acc140;
    *(ptr_u *)&g_14abbae40 = (void *)&g_14abbae28;
    *(ptr_u *)&g_14abbae50 = (void *)&g_14abbae38;
    *(ptr_u *)&g_14abbb4c0 = (void *)sub_14595c490;
    *(ptr_u *)&g_14abbb4c8 = (void *)&g_14abbb4b0;
    *(ptr_u *)&g_14abbae68 = (void *)sub_145acc0d0;
    *(ptr_u *)&g_14abbae58 = (void *)sub_1458b7aa0;
    *(ptr_u *)&g_14abbae60 = (void *)&g_14abbae48;
    *(ptr_u *)&g_14abbae70 = (void *)&g_14abbae58;
    *(ptr_u *)&g_14abbb4d0 = (void *)sub_145a94d60;
    *(ptr_u *)&g_14abbb4d8 = (void *)&g_14abbb4c0;
    *(ptr_u *)&g_14abbae78 = (void *)sub_14595c940;
    *(ptr_u *)&g_14abbae88 = (void *)sub_1458ffd30;
    *(ptr_u *)&g_14abbae80 = (void *)&g_14abbae68;
    *(ptr_u *)&g_14abbae90 = (void *)&g_14abbae78;
    *(ptr_u *)&g_14abbb4e0 = (void *)sub_145e9a510;
    *(ptr_u *)&g_14abbb4e8 = (void *)&g_14abbb4d0;
    *(ptr_u *)&g_14abbaea8 = (void *)sub_14594c210;
    *(ptr_u *)&g_14abbae98 = (void *)sub_1458ffcc0;
    *(ptr_u *)&g_14abbaea0 = (void *)&g_14abbae88;
    *(ptr_u *)&g_14abbaeb0 = (void *)&g_14abbae98;
    *(ptr_u *)&g_14abbb4f0 = (void *)sub_145e9a520;
    *(ptr_u *)&g_14abbb4f8 = (void *)&g_14abbb4e0;
    *(ptr_u *)&g_14abbaeb8 = (void *)sub_145e99b10;
    *(ptr_u *)&g_14abbaec8 = (void *)sub_145e99b70;
    *(ptr_u *)&g_14abbaec0 = (void *)&g_14abbaea8;
    *(ptr_u *)&g_14abbaed0 = (void *)&g_14abbaeb8;
    *(ptr_u *)&g_14abbb500 = (void *)sub_145e9a580;
    *(ptr_u *)&g_14abbb508 = (void *)&g_14abbb4f0;
    *(ptr_u *)&g_14abbaee8 = (void *)sub_14594c270;
    *(ptr_u *)&g_14abbaed8 = (void *)sub_14594c570;
    *(ptr_u *)&g_14abbaee0 = (void *)&g_14abbaec8;
    *(ptr_u *)&g_14abbaef0 = (void *)&g_14abbaed8;
    *(ptr_u *)&g_14abbb548 = (void *)&g_14abbb500;
    *(ptr_u *)&g_14abbaef8 = (void *)sub_14595c8b0;
    *(ptr_u *)&g_14abbaf08 = (void *)sub_14595c830;
    *(ptr_u *)&g_14abbaf00 = (void *)&g_14abbaee8;
    *(ptr_u *)&g_14abbaf10 = (void *)&g_14abbaef8;
    *(ptr_u *)&g_14abbb700 = (void *)sub_145ad4f10;
    *(ptr_u *)&g_14abbb708 = (void *)&g_14abbb6f0;
    *(ptr_u *)&g_14abbaf28 = (void *)sub_14598e440;
    *(ptr_u *)&g_14abbaf18 = (void *)sub_14594bf80;
    *(ptr_u *)&g_14abbaf20 = (void *)&g_14abbaf08;
    *(ptr_u *)&g_14abbaf30 = (void *)&g_14abbaf18;
    *(ptr_u *)&g_14abbb710 = (void *)sub_145acbba0;
    *(ptr_u *)&g_14abbb718 = (void *)&g_14abbb700;
    *(ptr_u *)&g_14abbaf38 = (void *)sub_14598e530;
    *(ptr_u *)&g_14abbaf48 = (void *)sub_14598e4b0;
    *(ptr_u *)&g_14abbaf40 = (void *)&g_14abbaf28;
    *(ptr_u *)&g_14abbaf50 = (void *)&g_14abbaf38;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abbb710;
    *(ptr_u *)&g_14abbaf68 = (void *)sub_14598e350;
    *(ptr_u *)&g_14abbaf58 = (void *)sub_14598e3e0;
    *(ptr_u *)&g_14abbaf60 = (void *)&g_14abbaf48;
    *(ptr_u *)&g_14abbaf70 = (void *)&g_14abbaf58;
    *(ptr_u *)&g_14abbaf78 = (void *)sub_145e99bd0;
    *(ptr_u *)&g_14abbaf88 = (void *)sub_145e99c30;
    *(ptr_u *)&g_14abbaf80 = (void *)&g_14abbaf68;
    *(ptr_u *)&g_14abbaf90 = (void *)&g_14abbaf78;
    *(ptr_u *)&g_14abbafa8 = (void *)sub_145831dd0;
    *(ptr_u *)&g_14abbaf98 = (void *)sub_145e99c90;
    *(ptr_u *)&g_14abbafa0 = (void *)&g_14abbaf88;
    *(ptr_u *)&g_14abbafb0 = (void *)&g_14abbaf98;
    *(ptr_u *)&g_14abbafb8 = (void *)sub_145e99d00;
    *(ptr_u *)&g_14abbafc8 = (void *)sub_145e99d70;
    *(ptr_u *)&g_14abbafc0 = (void *)&g_14abbafa8;
    *(ptr_u *)&g_14abbafd0 = (void *)&g_14abbafb8;
    *(ptr_u *)&g_14abbafe8 = (void *)sub_145e99e40;
    *(ptr_u *)&g_14abbafd8 = (void *)sub_145e99de0;
    *(ptr_u *)&g_14abbafe0 = (void *)&g_14abbafc8;
    *(ptr_u *)&g_14abbaff0 = (void *)&g_14abbafd8;
    *(ptr_u *)&g_14abbaff8 = (void *)sub_1458a4c30;
    *(ptr_u *)&g_14abbb008 = (void *)sub_145e99ea0;
    *(ptr_u *)&g_14abbb000 = (void *)&g_14abbafe8;
    *(ptr_u *)&g_14abbb010 = (void *)&g_14abbaff8;
    *(ptr_u *)&g_14abbb028 = (void *)sub_145e99f60;
    *(ptr_u *)&g_14abbb018 = (void *)sub_145e99f00;
    *(ptr_u *)&g_14abbb020 = (void *)&g_14abbb008;
    *(ptr_u *)&g_14abbb030 = (void *)&g_14abbb018;
    *(ptr_u *)&g_14abbb038 = (void *)sub_1458b7ba0;
    *(ptr_u *)&g_14abbb048 = (void *)sub_1458b7bf0;
    *(ptr_u *)&g_14abbb040 = (void *)&g_14abbb028;
    *(ptr_u *)&g_14abbb050 = (void *)&g_14abbb038;
    *(ptr_u *)&g_14abbb068 = (void *)sub_145e99f70;
    *(ptr_u *)&g_14abbb058 = (void *)sub_1458b7b10;
    *(ptr_u *)&g_14abbb060 = (void *)&g_14abbb048;
    *(ptr_u *)&g_14abbb070 = (void *)&g_14abbb058;
    *(ptr_u *)&g_14abbb078 = (void *)sub_145e99f80;
    *(ptr_u *)&g_14abbb088 = (void *)sub_145a73f70;
    *(ptr_u *)&g_14abbb080 = (void *)&g_14abbb068;
    *(ptr_u *)&g_14abbb090 = (void *)&g_14abbb078;
    *(ptr_u *)&g_14abbb0a8 = (void *)sub_145a740b0;
    *(ptr_u *)&g_14abbb098 = (void *)sub_145a73f00;
    *(ptr_u *)&g_14abbb0a0 = (void *)&g_14abbb088;
    *(ptr_u *)&g_14abbb0b0 = (void *)&g_14abbb098;
    *(ptr_u *)&g_14abbb0b8 = (void *)sub_145a74040;
    *(ptr_u *)&g_14abbb0c8 = (void *)sub_1458c9140;
    *(ptr_u *)&g_14abbb0c0 = (void *)&g_14abbb0a8;
    *(ptr_u *)&g_14abbb0d0 = (void *)&g_14abbb0b8;
    *(ptr_u *)&g_14abbb0e8 = (void *)sub_1458857c0;
    *(ptr_u *)&g_14abbb0d8 = (void *)sub_145885830;
    *(ptr_u *)&g_14abbb0e0 = (void *)&g_14abbb0c8;
    *(ptr_u *)&g_14abbb0f0 = (void *)&g_14abbb0d8;
    *(ptr_u *)&g_14abbb0f8 = (void *)sub_145e99f90;
    *(ptr_u *)&g_14abbb108 = (void *)sub_145e99ff0;
    *(ptr_u *)&g_14abbb100 = (void *)&g_14abbb0e8;
    *(ptr_u *)&g_14abbb110 = (void *)&g_14abbb0f8;
    *(ptr_u *)&g_14abbb128 = (void *)sub_14594a1d0;
    *(ptr_u *)&g_14abbb118 = (void *)sub_145e9a050;
    *(ptr_u *)&g_14abbb120 = (void *)&g_14abbb108;
    *(ptr_u *)&g_14abbb130 = (void *)&g_14abbb118;
    *(ptr_u *)&g_14abbb138 = (void *)sub_145e9a0b0;
    *(ptr_u *)&g_14abbb148 = (void *)sub_14594c0b0;
    *(ptr_u *)&g_14abbb140 = (void *)&g_14abbb128;
    *(ptr_u *)&g_14abbb150 = (void *)&g_14abbb138;
    *(ptr_u *)&g_14abbb168 = (void *)sub_145827500;
    *(ptr_u *)&g_14abbb158 = (void *)sub_14594c100;
    *(ptr_u *)&g_14abbb160 = (void *)&g_14abbb148;
    *(ptr_u *)&g_14abbb170 = (void *)&g_14abbb158;
    *(ptr_u *)&g_14abbb178 = (void *)sub_145827490;
    *(ptr_u *)&g_14abbb188 = (void *)sub_1459a1320;
    *(ptr_u *)&g_14abbb180 = (void *)&g_14abbb168;
    *(ptr_u *)&g_14abbb190 = (void *)&g_14abbb178;
    *(ptr_u *)&g_14abbb1a8 = (void *)sub_145e9a0c0;
    *(ptr_u *)&g_14abbb198 = (void *)sub_1459a12b0;
    *(ptr_u *)&g_14abbb1a0 = (void *)&g_14abbb188;
    *(ptr_u *)&g_14abbb1b0 = (void *)&g_14abbb198;
    *(ptr_u *)&g_14abbb258 = (void *)sub_145e9a120;
    *(ptr_u *)&g_14abbb268 = (void *)sub_14595c6c0;
    *(ptr_u *)&g_14abbb260 = (void *)&g_14abbb1a8;
    *(ptr_u *)&g_14abbb270 = (void *)&g_14abbb258;
    *(ptr_u *)&g_14abbb290 = (void *)sub_14582d370;
    *(ptr_u *)&g_14abbb280 = (void *)sub_145e9a130;
    *(ptr_u *)&g_14abbb288 = (void *)&g_14abbb268;
    *(ptr_u *)&g_14abbb298 = (void *)&g_14abbb280;
    *(ptr_u *)&g_14abbb2a0 = (void *)sub_145e9a140;
    *(ptr_u *)&g_14abbb2b0 = (void *)sub_145e9a1a0;
    *(ptr_u *)&g_14abbb2a8 = (void *)&g_14abbb290;
    *(ptr_u *)&g_14abbb2b8 = (void *)&g_14abbb2a0;
    *(ptr_u *)&g_14abbb2d0 = (void *)sub_14583d6e0;
    *(ptr_u *)&g_14abbb2c0 = (void *)sub_145e9a200;
    *(ptr_u *)&g_14abbb2c8 = (void *)&g_14abbb2b0;
    *(ptr_u *)&g_14abbb2d8 = (void *)&g_14abbb2c0;
    *(ptr_u *)&g_14abbb2e0 = (void *)sub_145e9a260;
    *(ptr_u *)&g_14abbb2f0 = (void *)sub_145e9a2d0;
    *(ptr_u *)&g_14abbb2e8 = (void *)&g_14abbb2d0;
    *(ptr_u *)&g_14abbb2f8 = (void *)&g_14abbb2e0;
    *(ptr_u *)&g_14abbb310 = (void *)sub_145e9a3a0;
    *(ptr_u *)&g_14abbb300 = (void *)sub_145e9a340;
    *(ptr_u *)&g_14abbb308 = (void *)&g_14abbb2f0;
    *(ptr_u *)&g_14abbb318 = (void *)&g_14abbb300;
    *(ptr_u *)&g_14abbb320 = (void *)sub_145e9a400;
    *(ptr_u *)&g_14abbb330 = (void *)sub_145e9a410;
    *(ptr_u *)&g_14abbb328 = (void *)&g_14abbb310;
    *(ptr_u *)&g_14abbb338 = (void *)&g_14abbb320;
    *(ptr_u *)&g_14abbb350 = (void *)sub_145869420;
    *(ptr_u *)&g_14abbb340 = (void *)sub_145869490;
    *(ptr_u *)&g_14abbb348 = (void *)&g_14abbb330;
    *(ptr_u *)&g_14abbb358 = (void *)&g_14abbb340;
    *(ptr_u *)&g_14abbb360 = (void *)sub_145e9a420;
    *(ptr_u *)&g_14abbb370 = (void *)sub_145e9a480;
    *(ptr_u *)&g_14abbb368 = (void *)&g_14abbb350;
    *(ptr_u *)&g_14abbb378 = (void *)&g_14abbb360;
    *(ptr_u *)&g_14abbb390 = (void *)sub_145a1c3b0;
    *(ptr_u *)&g_14abbb380 = (void *)sub_145a221c0;
    *(ptr_u *)&g_14abbb388 = (void *)&g_14abbb370;
    *(ptr_u *)&g_14abbb398 = (void *)&g_14abbb380;
    *(ptr_u *)&g_14abbb3a0 = (void *)sub_145a1c320;
    *(ptr_u *)&g_14abbb3b0 = (void *)sub_145e9a4e0;
    *(ptr_u *)&g_14abbb3a8 = (void *)&g_14abbb390;
    *(ptr_u *)&g_14abbb3b8 = (void *)&g_14abbb3a0;
    *(ptr_u *)&g_14abbb3d0 = (void *)sub_145a5ed60;
    *(ptr_u *)&g_14abbb3c0 = (void *)sub_145a5ed10;
    *(ptr_u *)&g_14abbb3c8 = (void *)&g_14abbb3b0;
    *(ptr_u *)&g_14abbb3d8 = (void *)&g_14abbb3c0;
    *(ptr_u *)&g_14abbb3e0 = (void *)sub_145a5ec70;
    *(ptr_u *)&g_14abbb3e8 = (void *)&g_14abbb3d0;
    *(ptr_u *)&g_14abbb3f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbb468 = (void *)&g_14abbb3e0;
    *(ptr_u *)&g_14abbb408 = (void *)sub_140004380;
    return (uint64_t)&g_14abbb710;
}
