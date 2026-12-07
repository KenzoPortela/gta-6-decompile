#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab21b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/camera/camera_140137a40.h"
#include "americas/src/sub_story/game/camera/camera_140137a50.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/camera/camera_140137aa0.h"
#include "americas/src/sub_story/game/camera/camera_140137ba0.h"
#include "americas/src/sub_story/game/camera/camera_140137bd0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/peds/peds_1404306e0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/task/ai_1404c8960.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_140528400.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/peds/peds_14056e230.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_140690ae0.h"
#include "americas/src/sub_story/game/network/network_1406fe480.h"
#include "americas/src/sub_story/game/control/control_140754ec0.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/network/network_1407dfcd0.h"
#include "americas/src/sub_story/game/peds/peds_140823b40.h"
#include "americas/src/sub_story/game/camera/camera_14087ed50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_1409cfb40.h"
#include "americas/src/sub_story/game/animation/animation_140a20060.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/system/system_140b1abd0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/system/system_140b23a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba7e60.h"
#include "americas/src/sub_story/game/peds/peds_140ba7e80.h"
#include "americas/src/sub_story/game/physics/physics_140d01e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db74f0.h"
#include "americas/src/sub_story/game/network/network_140dc7c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f080.h"
#include "americas/src/sub_story/game/camera/camera_140f12260.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140de0.h"
#include "americas/src/sub_story/game/network/network_141196100.h"
#include "americas/src/sub_story/game/audio/audio_1411ceeb0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141258a90.h"
#include "americas/src/sub_story/game/audio/audio_1412a7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/task/ai_1412fe8d0.h"
#include "americas/src/sub_story/game/audio/audio_14134fc50.h"
#include "americas/src/sub_story/game/network/network_14135be60.h"
#include "americas/src/sub_story/game/stats/stats_1413c41a0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb600.h"
#include "americas/src/sub_story/game/network/network_1414d64b0.h"
#include "americas/src/sub_story/game/network/network_1414e5800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1415224c0.h"
#include "americas/src/sub_story/game/physics/physics_14154e030.h"
#include "americas/src/sub_story/game/physics/physics_14154f3e0.h"
#include "americas/src/sub_story/game/scene/scene_14159b5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f40.h"
#include "americas/src/sub_story/game/audio/audio_14161dd40.h"
#include "americas/src/sub_story/game/network/network_14166a680.h"
#include "americas/src/sub_story/game/physics/physics_1416ce6f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728d50.h"
#include "americas/src/sub_story/game/task/ai_141824b60.h"
#include "americas/src/sub_story/game/task/ai_141824b90.h"
#include "americas/src/sub_story/game/vfx/vfx_14184b650.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bc00.h"
#include "americas/src/sub_story/game/text/text_1418a5380.h"
#include "americas/src/sub_story/game/physics/physics_1418be210.h"
#include "americas/src/sub_story/game/animation/animation_1418e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_14196c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b3120.h"
#include "americas/src/sub_story/game/network/network_1419be360.h"
#include "americas/src/sub_story/game/system/system_141a0e260.h"
#include "americas/src/sub_story/game/network/network_141a4b210.h"
#include "americas/src/sub_story/game/network/network_141a4e800.h"
#include "americas/src/sub_story/game/network/network_141a9a8e0.h"
#include "americas/src/sub_story/game/animation/animation_141ada800.h"
#include "americas/src/sub_story/game/audio/audio_141cb9150.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25600.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25610.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25640.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25660.h"
#include "americas/src/sub_story/game/physics/physics_14210f850.h"
#include "americas/src/sub_story/game/physics/physics_14210f8f0.h"
#include "americas/src/sub_story/game/physics/physics_142111270.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ef8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6750.h"
#include "americas/src/sub_story/game/renderer/renderer_144770010.h"
#include "americas/src/sub_story/game/renderer/renderer_144770060.h"
#include "americas/src/sub_story/game/renderer/renderer_144770070.h"
#include "americas/src/sub_story/game/renderer/renderer_144770080.h"
#include "americas/src/sub_story/game/renderer/renderer_144770090.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770100.h"
#include "americas/src/sub_story/game/renderer/renderer_144770110.h"
#include "americas/src/sub_story/game/renderer/renderer_144770120.h"
#include "americas/src/sub_story/game/renderer/renderer_144770130.h"
#include "americas/src/sub_story/game/renderer/renderer_144770140.h"
#include "americas/src/sub_story/game/renderer/renderer_144770150.h"
#include "americas/src/sub_story/game/renderer/renderer_144770160.h"
#include "americas/src/sub_story/game/renderer/renderer_144770170.h"
#include "americas/src/sub_story/game/renderer/renderer_144770180.h"
#include "americas/src/sub_story/game/renderer/renderer_144770190.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770290.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447702f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770300.h"
#include "americas/src/sub_story/game/renderer/renderer_144770310.h"
#include "americas/src/sub_story/game/renderer/renderer_144770320.h"
#include "americas/src/sub_story/game/renderer/renderer_144770330.h"
#include "americas/src/sub_story/game/renderer/renderer_144770340.h"
#include "americas/src/sub_story/game/renderer/renderer_144770350.h"
#include "americas/src/sub_story/game/renderer/renderer_144770360.h"
#include "americas/src/sub_story/game/renderer/renderer_144770370.h"
#include "americas/src/sub_story/game/renderer/renderer_144770380.h"
#include "americas/src/sub_story/game/renderer/renderer_144770390.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447703f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770400.h"
#include "americas/src/sub_story/game/renderer/renderer_144770410.h"
#include "americas/src/sub_story/game/renderer/renderer_144770420.h"
#include "americas/src/sub_story/game/renderer/renderer_144770430.h"
#include "americas/src/sub_story/game/renderer/renderer_144770440.h"
#include "americas/src/sub_story/game/renderer/renderer_144770460.h"
#include "americas/src/sub_story/game/renderer/renderer_144770480.h"
#include "americas/src/sub_story/game/renderer/renderer_144770490.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447704f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770500.h"
#include "americas/src/sub_story/game/renderer/renderer_144770510.h"
#include "americas/src/sub_story/game/renderer/renderer_144770520.h"
#include "americas/src/sub_story/game/renderer/renderer_144770530.h"
#include "americas/src/sub_story/game/renderer/renderer_144770540.h"
#include "americas/src/sub_story/game/renderer/renderer_144770550.h"
#include "americas/src/sub_story/game/renderer/renderer_144770560.h"
#include "americas/src/sub_story/game/renderer/renderer_144770570.h"
#include "americas/src/sub_story/game/renderer/renderer_144770580.h"
#include "americas/src/sub_story/game/renderer/renderer_144770590.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447705f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770600.h"
#include "americas/src/sub_story/game/renderer/renderer_144770610.h"
#include "americas/src/sub_story/game/renderer/renderer_144770620.h"
#include "americas/src/sub_story/game/renderer/renderer_144770630.h"
#include "americas/src/sub_story/game/renderer/renderer_144770640.h"
#include "americas/src/sub_story/game/renderer/renderer_144770650.h"
#include "americas/src/sub_story/game/renderer/renderer_144770660.h"
#include "americas/src/sub_story/game/renderer/renderer_144770670.h"
#include "americas/src/sub_story/game/renderer/renderer_144770680.h"
#include "americas/src/sub_story/game/renderer/renderer_144770690.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447706f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770700.h"
#include "americas/src/sub_story/game/renderer/renderer_144770710.h"
#include "americas/src/sub_story/game/renderer/renderer_144770720.h"
#include "americas/src/sub_story/game/renderer/renderer_144770730.h"
#include "americas/src/sub_story/game/renderer/renderer_144770740.h"
#include "americas/src/sub_story/game/renderer/renderer_144770750.h"
#include "americas/src/sub_story/game/renderer/renderer_144770760.h"
#include "americas/src/sub_story/game/renderer/renderer_144770770.h"
#include "americas/src/sub_story/game/renderer/renderer_144770780.h"
#include "americas/src/sub_story/game/renderer/renderer_144770790.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447707f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770800.h"
#include "americas/src/sub_story/game/renderer/renderer_144770810.h"
#include "americas/src/sub_story/game/renderer/renderer_144770820.h"
#include "americas/src/sub_story/game/renderer/renderer_144770830.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/camera/camera_144770e40.h"
#include "americas/src/sub_story/game/system/system_144782ac0.h"
#include "americas/src/sub_story/game/task/ai_144782b00.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d40.h"
#include "americas/src/sub_story/game/audio/audio_144787620.h"
#include "americas/src/sub_story/game/system/system_144789670.h"
#include "americas/src/sub_story/game/renderer/renderer_144791890.h"
#include "americas/src/sub_story/game/physics/physics_144791f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144da26c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456a7dd0.h"
#include "americas/src/sub_story/game/task/ai_145765710.h"
#include "americas/src/sub_story/game/audio/audio_1457bd720.h"
#include "americas/src/sub_story/game/audio/audio_1457bd740.h"
#include "americas/src/sub_story/game/script/script_1457f8690.h"
#include "americas/src/sub_story/game/frontend/frontend_145806280.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cbc0.h"
#include "americas/src/sub_story/game/network/network_145863160.h"
#include "americas/src/sub_story/game/streaming/streaming_145874990.h"
#include "americas/src/sub_story/game/streaming/streaming_145874a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14588fcc0.h"
#include "americas/src/sub_story/game/text/text_1458d00c0.h"
#include "americas/src/sub_story/game/animation/animation_145934db0.h"
#include "americas/src/sub_story/game/animation/animation_14596a350.h"
#include "americas/src/sub_story/game/animation/animation_14596a510.h"
#include "americas/src/sub_story/game/peds/peds_1459d5740.h"
#include "americas/src/sub_story/game/audio/audio_1459d5a00.h"
#include "americas/src/sub_story/game/peds/peds_1459e2d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ff40.h"
#include "americas/src/sub_story/game/physics/physics_145a3e880.h"
#include "americas/src/sub_story/game/animation/animation_145a598e0.h"
#include "americas/src/sub_story/game/task/ai_145a65640.h"
#include "americas/src/sub_story/game/physics/physics_145a89090.h"
#include "americas/src/sub_story/game/peds/peds_145ab3db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb710.h"
#include "americas/src/sub_story/game/network/network_145af4e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69950.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d3b0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd90.h"
#include "americas/src/sub_story/game/physics/physics_145e6ddb0.h"
#include "americas/src/sub_story/game/physics/physics_145e6de10.h"
#include "americas/src/sub_story/game/physics/physics_145e6de70.h"
#include "americas/src/sub_story/game/physics/physics_145e6ded0.h"
#include "americas/src/sub_story/game/audio/audio_145f291a0.h"
#include "americas/src/sub_story/game/audio/audio_145f291b0.h"
#include "americas/src/sub_story/game/audio/audio_145f291c0.h"

int32_t sub_145ab21b0(void)
{
    uint64_t v1, v2;
    uint8_t local_60[32];

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e44f10 = 0;
    *(uint64_u *)&g_149e44f20 = 0;
    *(uint64_u *)&g_149e44f40 = 0;
    *(ptr_u *)&g_149e44f48 = (void *)sub_140004380;
    *(uint64_u *)&g_149e44f50 = 0;
    *(ptr_u *)&g_149e44f18 = (void *)sub_140004380;
    *(ptr_u *)&g_149e44f28 = (void *)sub_140004380;
    *(ptr_u *)&g_149e44f58 = (void *)sub_140004380;
    *(uint64_u *)&g_149e44f30 = 0;
    *(ptr_u *)&g_149e44f38 = (void *)sub_140004380;
    *(uint64_u *)&g_149e44f90 = 0;
    *(uint64_u *)&g_149e44fa0 = 0;
    *(ptr_u *)&g_149e44f60 = (void *)sub_1459d5830;
    *(ptr_u *)&g_149e44f70 = (void *)sub_1459d57c0;
    *(ptr_u *)&g_149e44f80 = (void *)sub_1459d5740;
    *(ptr_u *)&g_149e44f88 = (void *)&g_149e44f70;
    *(ptr_u *)&g_149e44f78 = (void *)&g_149e44f60;
    *(uint64_u *)&g_149e44f68 = v1;
    *(ptr_u *)&g_149e44fb0 = (void *)sub_1459e2e60;
    *(ptr_u *)&g_149e44fb8 = (void *)&g_149e44f80;
    *(ptr_u *)&g_149e44f98 = (void *)sub_140004380;
    *(ptr_u *)&g_149e44fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e44fc0;
    *(ptr_u *)&g_149e44fc0 = (void *)sub_1459e2de0;
    *(ptr_u *)&g_149e44fc8 = (void *)&g_149e44fb0;
    *(uint64_u *)&g_149e44fd8 = 127;
    *(uint64_u *)&g_149e44fd0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e44fe0 = 0;
    *(uint32_u *)&g_149e44fec = 1000;
    *(v256_u *)&g_149e44ff0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e45001 = v256(0, 0, 0, 0);
    atexit(sub_144770010);
    *(uint32_u *)&g_149e45028 = 0;
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45050)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e450d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45150)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e451d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45250)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e452d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45350)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e453d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45450)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e454d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45550)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e455d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45650)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e456d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45750)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e457d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45850)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e458d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45950)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e459d0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45a50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45ad0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45b50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45bd0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45c50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45cd0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45d50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45dd0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45e50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45ed0)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45f50)));
    sub_14536c310(((struct s_1401a1530_0 *)(&g_149e45fd0)));
    *(uint64_u *)&g_149e46050 = 0;
    *(uint64_u *)&g_149e46070 = 0;
    *(uint64_u *)&g_149e46090 = 0;
    *(uint64_u *)&g_149e46060 = 0;
    *(uint64_u *)&g_149e46080 = 0;
    *(uint64_u *)&g_149e460a0 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140204af0;
    *(v256_u *)&g_149e460b0 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140204af0;
    *(v256_u *)&g_149e460d0 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140528400;
    *(v256_u *)&g_149e460f0 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140528400;
    *(v256_u *)&g_149e46110 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(uint64_u *)&g_149e46150 = 0;
    *(uint64_u *)&g_149e46160 = 0;
    *(ptr_u *)&local_60[24] = (void *)sub_1403d2910;
    *(v256_u *)&g_149e46130 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140204af0;
    *(v256_u *)&g_149e46170 = *(v256_u *)local_60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004810)), 0, 0);
    *(uint64_u *)&g_149e461b0 = 0;
    *(uint64_u *)&g_149e461c0 = 0;
    *(ptr_u *)&local_60[24] = (void *)sub_140644000;
    *(v256_u *)&g_149e46190 = *(v256_u *)local_60;
    sub_141d25640(((struct s_14122a900_0 *)(&g_149e461d0)), 28, 136);
    sub_141d25640(((struct s_14122a900_0 *)(&g_149e461e8)), 30, 256);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46200)), 25, 28, ((uint64_t)(sub_140472e80)), ((uint64_t)(sub_1418e4590)), ((uint64_t)(sub_1416ce6f0)), ((uint64_t)(sub_144770060)), ((uint64_t)(sub_144770070)), ((uint64_t)(sub_144770080)), ((uint64_t)(sub_144770090)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46248)), 27, 30, ((uint64_t)(sub_140a20060)), ((uint64_t)(sub_141a0e260)), ((uint64_t)(sub_14186bc00)), ((uint64_t)(sub_1447700a0)), ((uint64_t)(sub_1447700b0)), ((uint64_t)(sub_144770080)), ((uint64_t)(sub_1447700c0)), ((uint64_t)(sub_140114cc0)));
    *(uint64_u *)&g_149e46290 = 32;
    *(uint64_u *)&g_149e463a0 = 127;
    *(uint64_u *)&g_149e46398 = 0xffffffff00000000;
    *(uint32_u *)&g_149e463a8 = 0;
    *(uint32_u *)&g_149e463b4 = 1000;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1447700d0, 27, 30, 96);
    *(uint64_u *)&g_149e463b8 = 0;
    *(uint64_u *)&g_149e463c8 = 0;
    *(uint64_u *)&g_149e463d8 = 0;
    *(uint64_u *)&g_149e463e8 = 0;
    *(uint64_u *)&g_149e463f8 = 0;
    *(uint64_u *)&g_149e46408 = 0;
    *(uint64_u *)&g_149e46418 = 0;
    *(ptr_u *)&g_149e463e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e463d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e463c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e46428 = (void *)sub_14596a520;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e46400 = (void *)sub_140004380;
    *(ptr_u *)&g_149e463f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e46448 = (void *)sub_14596a450;
    *(ptr_u *)&g_149e46410 = (void *)sub_140004380;
    *(ptr_u *)&g_149e46420 = (void *)sub_140004380;
    *(ptr_u *)&g_149e46468 = (void *)sub_14596a350;
    *(ptr_u *)&g_149e46488 = (void *)sub_145e6dda0;
    *(ptr_u *)&g_149e464a8 = (void *)sub_145acb710;
    *(ptr_u *)&g_149e464c8 = (void *)sub_145874990;
    *(uint64_u *)&g_149e46430 = v2;
    *(ptr_u *)&g_149e464e8 = (void *)sub_145e6de10;
    *(ptr_u *)&g_149e46508 = (void *)sub_145e6ded0;
    *(ptr_u *)&g_149e46438 = (void *)sub_14596a4a0;
    *(ptr_u *)&g_149e46440 = (void *)&g_149e46428;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e46508;
    *(ptr_u *)&g_149e46450 = (void *)&g_149e46438;
    *(ptr_u *)&g_149e46458 = (void *)sub_14596a3e0;
    *(ptr_u *)&g_149e46460 = (void *)&g_149e46448;
    *(ptr_u *)&g_149e46470 = (void *)&g_149e46458;
    *(ptr_u *)&g_149e46478 = (void *)sub_145e6dd90;
    *(ptr_u *)&g_149e46480 = (void *)&g_149e46468;
    *(ptr_u *)&g_149e46490 = (void *)&g_149e46478;
    *(ptr_u *)&g_149e46498 = (void *)sub_145acb790;
    *(ptr_u *)&g_149e464a0 = (void *)&g_149e46488;
    *(ptr_u *)&g_149e464b0 = (void *)&g_149e46498;
    *(ptr_u *)&g_149e464b8 = (void *)sub_145874a10;
    *(ptr_u *)&g_149e464c0 = (void *)&g_149e464a8;
    *(ptr_u *)&g_149e464d0 = (void *)&g_149e464b8;
    *(ptr_u *)&g_149e464d8 = (void *)sub_145e6ddb0;
    *(ptr_u *)&g_149e464e0 = (void *)&g_149e464c8;
    *(ptr_u *)&g_149e464f0 = (void *)&g_149e464d8;
    *(ptr_u *)&g_149e464f8 = (void *)sub_145e6de70;
    *(ptr_u *)&g_149e46500 = (void *)&g_149e464e8;
    *(ptr_u *)&g_149e46510 = (void *)&g_149e464f8;
    *(uint32_u *)&g_149e4651c = 0;
    *(uint32_u *)&g_149e46518 = 32;
    *(uint64_u *)&g_149e46728 = 127;
    *(uint64_u *)&g_149e46720 = 0xffffffff00000000;
    *(uint32_u *)&g_149e46730 = 0;
    *(uint32_u *)&g_149e4673c = 1000;
    atexit(sub_1447700e0);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e46748))->ctor_5();
    atexit(sub_1447700f0);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e46790))->ctor_5();
    atexit(sub_144770100);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e467d8))->ctor_5();
    atexit(sub_144770110);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e46820))->ctor_5();
    atexit(sub_144770120);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e46868))->ctor_5();
    atexit(sub_144770130);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e468b0))->ctor_5();
    atexit(sub_144770140);
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)&g_149e468f8))->ctor_5();
    atexit(sub_144770150);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46940)), 5, 6, ((uint64_t)(sub_1404c8960)), ((uint64_t)(sub_1409cfb40)), ((uint64_t)(sub_141196100)), ((uint64_t)(sub_144770160)), ((uint64_t)(sub_144770170)), ((uint64_t)(sub_144770180)), ((uint64_t)(sub_144770190)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46988)), 17, 18, ((uint64_t)(sub_1447701a0)), ((uint64_t)(sub_1457bd720)), ((uint64_t)(sub_1457bd740)), ((uint64_t)(sub_1447701b0)), ((uint64_t)(sub_1447701c0)), ((uint64_t)(sub_1447701d0)), ((uint64_t)(sub_1447701e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e469d0)), 28, 33, ((uint64_t)(sub_1409379e0)), ((uint64_t)(sub_1418a5380)), ((uint64_t)(sub_141824b90)), ((uint64_t)(sub_14210f850)), ((uint64_t)(sub_1447701f0)), ((uint64_t)(sub_14210f8f0)), ((uint64_t)(sub_140137d40)), ((uint64_t)(sub_140004810)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46a18)), 4, 5, ((uint64_t)(sub_14039d290)), ((uint64_t)(sub_1409cfb40)), ((uint64_t)(sub_141196100)), ((uint64_t)(sub_144770290)), ((uint64_t)(sub_1456a7dd0)), ((uint64_t)(sub_144770180)), ((uint64_t)(sub_144770190)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46a60)), 10, 11, ((uint64_t)(sub_141109040)), ((uint64_t)(sub_140ba7e60)), ((uint64_t)(sub_140ba7e80)), ((uint64_t)(sub_1447702a0)), ((uint64_t)(sub_140138760)), ((uint64_t)(sub_1447701d0)), ((uint64_t)(sub_1447701e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46aa8)), 30, 32, ((uint64_t)(sub_14166a680)), ((uint64_t)(sub_145a3e880)), ((uint64_t)(sub_145f291a0)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46af0)), 35, 38, ((uint64_t)(sub_140db74f0)), ((uint64_t)(sub_145b7d3b0)), ((uint64_t)(sub_1459ec260)), ((uint64_t)(sub_1447702b0)), ((uint64_t)(sub_1447702c0)), ((uint64_t)(sub_14100baa0)), ((uint64_t)(sub_1447702d0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46b38)), 42, 46, ((uint64_t)(sub_140db74f0)), ((uint64_t)(sub_145b7d3b0)), ((uint64_t)(sub_1459ec260)), ((uint64_t)(sub_1447702b0)), ((uint64_t)(sub_1447702c0)), ((uint64_t)(sub_14100baa0)), ((uint64_t)(sub_1447702d0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46b80)), 15, 16, ((uint64_t)(sub_1403d2730)), ((uint64_t)(sub_1415b8f40)), ((uint64_t)(sub_14135be60)), ((uint64_t)(sub_1447702e0)), ((uint64_t)(sub_1447702f0)), ((uint64_t)(sub_144770300)), ((uint64_t)(sub_144770310)), ((uint64_t)(sub_140114cc0)));
    ((struct s_141d25640_0 * (*)(FD_ANYARGS))sub_141d25640)(&g_149e46bc8, 40, 88, 48);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46be0)), 37, 40, ((uint64_t)(sub_1407656c0)), ((uint64_t)(sub_141a9a8e0)), ((uint64_t)(sub_14196c030)), ((uint64_t)(sub_144770320)), ((uint64_t)(sub_144770330)), ((uint64_t)(sub_144770340)), ((uint64_t)(sub_144770350)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46c28)), 11, 12, ((uint64_t)(sub_140527c60)), ((uint64_t)(sub_140d01f50)), ((uint64_t)(sub_140d01f00)), ((uint64_t)(sub_144ff2300)), ((uint64_t)(sub_1401387e0)), ((uint64_t)(sub_144ff22f0)), ((uint64_t)(sub_140137ba0)), ((uint64_t)(sub_140137d00)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46c70)), 33, 36, ((uint64_t)(sub_140b1abd0)), ((uint64_t)(sub_14580cbc0)), ((uint64_t)(sub_145765710)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46cb8)), 26, 29, ((uint64_t)(sub_144770360)), ((uint64_t)(sub_145a2ff40)), ((uint64_t)(sub_145806280)), ((uint64_t)(sub_144770370)), ((uint64_t)(sub_144770380)), ((uint64_t)(sub_144770390)), ((uint64_t)(sub_1447703a0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46d00)), 13, 14, ((uint64_t)(sub_14184b650)), ((uint64_t)(sub_145b69950)), ((uint64_t)(sub_145a598e0)), ((uint64_t)(sub_1447703b0)), ((uint64_t)(sub_1447703c0)), ((uint64_t)(sub_1447703d0)), ((uint64_t)(sub_1447703e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46d48)), 6, 7, ((uint64_t)(sub_14056e230)), ((uint64_t)(sub_1412a7dc0)), ((uint64_t)(sub_140f12260)), ((uint64_t)(sub_1447703f0)), ((uint64_t)(sub_144770400)), ((uint64_t)(class_1463e51a0__vf10)), ((uint64_t)(sub_144770410)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46d90)), 8, 9, ((uint64_t)(sub_1401bc740)), ((uint64_t)(sub_14154e030)), ((uint64_t)(sub_14134fc50)), ((uint64_t)(sub_140137a50)), ((uint64_t)(sub_144770420)), ((uint64_t)(sub_140137a40)), ((uint64_t)(sub_144770430)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46dd8)), 18, 19, ((uint64_t)(sub_14055ec80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140a7ef90)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46e20)), 9, 10, ((uint64_t)(sub_140b21a00)), ((uint64_t)(sub_1415224c0)), ((uint64_t)(sub_1413c41a0)), ((uint64_t)(sub_140137aa0)), ((uint64_t)(sub_144770440)), ((uint64_t)(sub_140137a60)), ((uint64_t)(sub_140754ec0)), ((uint64_t)(sub_144770460)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46e68)), 38, 41, ((uint64_t)(sub_144770480)), ((uint64_t)(sub_144770490)), ((uint64_t)(sub_1447704a0)), ((uint64_t)(sub_1447704b0)), ((uint64_t)(sub_1447704c0)), ((uint64_t)(sub_1447704d0)), ((uint64_t)(sub_1447704e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46eb0)), 23, 24, ((uint64_t)(sub_140823b40)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140a7ef90)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46ef8)), 24, 25, ((uint64_t)(sub_1447704f0)), ((uint64_t)(sub_144770500)), ((uint64_t)(sub_144770510)), ((uint64_t)(sub_144770520)), ((uint64_t)(sub_144770530)), ((uint64_t)(sub_144770540)), ((uint64_t)(sub_144770550)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46f40)), 40, 43, ((uint64_t)(sub_14087ed50)), ((uint64_t)(sub_14588fcc0)), ((uint64_t)(sub_1457f8690)), ((uint64_t)(sub_144770560)), ((uint64_t)(sub_144770570)), ((uint64_t)(sub_1422ef8e0)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46f90)), 19, 20, ((uint64_t)(sub_1403113e0)), ((uint64_t)(sub_141728d50)), ((uint64_t)(sub_1414e5800)), ((uint64_t)(sub_144770580)), ((uint64_t)(sub_144770590)), ((uint64_t)(sub_1447705a0)), ((uint64_t)(sub_144770410)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e46fd8)), 21, 22, ((uint64_t)(sub_14161dd40)), ((uint64_t)(sub_1457bd720)), ((uint64_t)(sub_1457bd740)), ((uint64_t)(sub_1447701b0)), ((uint64_t)(sub_1447701c0)), ((uint64_t)(sub_1447701d0)), ((uint64_t)(sub_1447701e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47020)), 7, 8, ((uint64_t)(sub_1447705b0)), ((uint64_t)(sub_1447705c0)), ((uint64_t)(sub_1447705d0)), ((uint64_t)(sub_1447705e0)), ((uint64_t)(sub_1447705f0)), ((uint64_t)(sub_144770600)), ((uint64_t)(sub_144770610)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47068)), 12, 13, ((uint64_t)(sub_140a306d0)), ((uint64_t)(sub_141a4b210)), ((uint64_t)(sub_1419be360)), ((uint64_t)(sub_144770620)), ((uint64_t)(sub_144770630)), ((uint64_t)(sub_144770640)), ((uint64_t)(sub_140137bd0)), ((uint64_t)(sub_140137d30)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e470b0)), 41, 44, ((uint64_t)(sub_145a65640)), ((uint64_t)(sub_145b02ad0)), ((uint64_t)(sub_145863160)), ((uint64_t)(sub_145f291b0)), ((uint64_t)(sub_144770650)), ((uint64_t)(sub_145f291c0)), ((uint64_t)(sub_144770660)), ((uint64_t)(sub_140114cc0)));
    ((struct s_141d25640_0 * (*)(FD_ANYARGS))sub_141d25640)(&g_149e47320, 42, 72, 64);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47338)), 39, 42, ((uint64_t)(sub_140204a10)), ((uint64_t)(sub_14154f3e0)), ((uint64_t)(sub_1412fe8d0)), ((uint64_t)(sub_144770670)), ((uint64_t)(sub_144770680)), ((uint64_t)(sub_144770690)), ((uint64_t)(sub_1447706a0)), ((uint64_t)(sub_140114cc0)));
    ((struct s_141d25640_0 * (*)(FD_ANYARGS))sub_141d25640)(&g_149e47380, 39, 80, 16);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47398)), 36, 39, ((uint64_t)(sub_1407dfcd0)), ((uint64_t)(sub_141ada800)), ((uint64_t)(sub_1419b3120)), ((uint64_t)(sub_1447706b0)), ((uint64_t)(sub_1447706c0)), ((uint64_t)(sub_1447706d0)), ((uint64_t)(sub_1447706e0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e473e0)), 20, 21, ((uint64_t)(sub_140dc7c40)), ((uint64_t)(sub_145a89090)), ((uint64_t)(sub_1458d00c0)), ((uint64_t)(sub_1447706f0)), ((uint64_t)(sub_144770700)), ((uint64_t)(sub_1406fe480)), ((uint64_t)(sub_144770710)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47428)), 16, 17, ((uint64_t)(sub_140690ae0)), ((uint64_t)(sub_141258a90)), ((uint64_t)(sub_140a7ac60)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(class_1463e99a0__vf10)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47470)), 43, 47, ((uint64_t)(sub_14034c270)), ((uint64_t)(sub_141a4e800)), ((uint64_t)(sub_141824b60)), ((uint64_t)(sub_144770720)), ((uint64_t)(sub_144770730)), ((uint64_t)(sub_14159b690)), ((uint64_t)(sub_144770740)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e474b8)), 32, 35, ((uint64_t)(sub_140643e70)), ((uint64_t)(sub_1418be210)), ((uint64_t)(sub_1414d64b0)), ((uint64_t)(sub_144770750)), ((uint64_t)(sub_144770760)), ((uint64_t)(sub_1412d0600)), ((uint64_t)(sub_144770770)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47500)), 31, 34, ((uint64_t)(sub_1404b6c80)), ((uint64_t)(sub_14580cbc0)), ((uint64_t)(sub_145765710)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47548)), 34, 37, ((uint64_t)(sub_14122d000)), ((uint64_t)(sub_145af4e30)), ((uint64_t)(sub_145934db0)), ((uint64_t)(sub_144770780)), ((uint64_t)(sub_144770790)), ((uint64_t)(sub_1447707a0)), ((uint64_t)(sub_1447707b0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47590)), 22, 23, ((uint64_t)(sub_144ff1e40)), ((uint64_t)(sub_140d01f40)), ((uint64_t)(sub_140d01ef0)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    ((struct s_141d25640_0 * (*)(FD_ANYARGS))sub_141d25640)(&g_149e475d8, 27, 192, 64);
    ((struct s_141d25640_0 * (*)(FD_ANYARGS))sub_141d25640)(&g_149e475f0, 26, 88, 64);
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47608)), 1, 27, ((uint64_t)(sub_1404306e0)), ((uint64_t)(sub_1413cb600)), ((uint64_t)(sub_1411ceeb0)), ((uint64_t)(sub_1447707c0)), ((uint64_t)(sub_1447707d0)), ((uint64_t)(sub_1447707e0)), ((uint64_t)(sub_1447707f0)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47650)), 3, 0, ((uint64_t)(sub_144ff1e60)), ((uint64_t)(sub_141140de0)), ((uint64_t)(sub_140e4f080)), ((uint64_t)(sub_144770800)), ((uint64_t)(sub_144770810)), ((uint64_t)(sub_144770820)), ((uint64_t)(sub_144770830)), ((uint64_t)(sub_140114cc0)));
    sub_141d25610(((struct s_141cb91e0_0 *)(&g_149e47698)), 2, 0, ((uint64_t)(sub_144ff1e50)), ((uint64_t)(sub_140d01f90)), ((uint64_t)(sub_140a7ac60)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140004810)), ((uint64_t)(sub_140114cc0)));
    sub_145ab3de0();
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144770840, 2);
    sub_141d25600(&g_149e47740);
    sub_141d25600(&g_149e47748);
    sub_141d25600(&g_149e47750);
    sub_141d25600(&g_149e47758);
    sub_141d25600(&g_149e47760);
    sub_141d25600(&g_149e47768);
    sub_141d25600(&g_149e47770);
    sub_141d25600(&g_149e47778);
    sub_141d25600(&g_149e47780);
    sub_141d25600(&g_149e47788);
    sub_141d25600(&g_149e47790);
    sub_141d25600(&g_149e47798);
    sub_141d25600(&g_149e477a0);
    sub_141d25600(&g_149e477a8);
    sub_141d25600(&g_149e477b0);
    sub_141d25600(&g_149e477b8);
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e477c0)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e477e8)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47810)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47838)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47860)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47888)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e478b0)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e478d8)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47900)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47928)));
    sub_145ab3db0(((struct s_145ab3db0_0 *)(&g_149e47950)));
    atexit(sub_144770850);
    *(uint32_u *)&g_149e47994 = 0;
    *(uint32_u *)&g_149e47990 = 32;
    return atexit(sub_144770860);
}
