#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f3e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/audio/audio_1418b33c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e714d0.h"
#include "americas/src/sub_story/game/camera/camera_1433d54c0.h"
#include "americas/src/sub_story/game/camera/camera_1433d54d0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5740.h"
#include "americas/src/sub_story/game/camera/camera_1433d5780.h"
#include "americas/src/sub_story/game/camera/camera_1433d5790.h"
#include "americas/src/sub_story/game/camera/camera_1433d58a0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5900.h"
#include "americas/src/sub_story/game/camera/camera_1433d5920.h"
#include "americas/src/sub_story/game/camera/camera_1433d59e0.h"
#include "americas/src/sub_story/game/camera/camera_1433d59f0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b30.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b70.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b90.h"
#include "americas/src/sub_story/game/camera/camera_1433d5bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433f1c70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145877800.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"
#include "americas/src/sub_story/game/network/network_14587e400.h"
#include "americas/src/sub_story/game/text/text_1458cc790.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7590.h"
#include "americas/src/sub_story/game/script/script_1458e23e0.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"
#include "americas/src/sub_story/game/peds/peds_1459d86e0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6130.h"
#include "americas/src/sub_story/game/scene/scene_145a0f660.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27b70.h"
#include "americas/src/sub_story/game/animation/animation_145a5c4e0.h"
#include "americas/src/sub_story/game/peds/peds_145a72b80.h"
#include "americas/src/sub_story/game/text/text_145a81f20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7150.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9760.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9830.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9900.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac99d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9aa0.h"
#include "americas/src/sub_story/game/peds/peds_145b25ec0.h"
#include "americas/src/sub_story/game/physics/physics_145ba5620.h"
#include "americas/src/sub_story/game/task/ai_145c50750.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55c90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55d10.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55d60.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55d70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55e30.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55e90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55f50.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56010.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56070.h"
#include "americas/src/sub_story/game/vfx/vfx_145d560d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56190.h"
#include "americas/src/sub_story/game/vfx/vfx_145d561f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56250.h"
#include "americas/src/sub_story/game/vfx/vfx_145d562b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56310.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56380.h"
#include "americas/src/sub_story/game/vfx/vfx_145d563e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56440.h"
#include "americas/src/sub_story/game/vfx/vfx_145d564a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56500.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56560.h"
#include "americas/src/sub_story/game/vfx/vfx_145d565c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56620.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56680.h"
#include "americas/src/sub_story/game/vfx/vfx_145d566e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56740.h"
#include "americas/src/sub_story/game/vfx/vfx_145d567a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56800.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56860.h"
#include "americas/src/sub_story/game/vfx/vfx_145d568c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56920.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56980.h"
#include "americas/src/sub_story/game/vfx/vfx_145d569e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56a40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56b00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56b60.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56b70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d56b80.h"
#include "americas/src/sub_story/game/task/ai_145d56bd0.h"
#include "americas/src/sub_story/game/task/ai_145d56bf0.h"
#include "americas/src/sub_story/game/task/ai_145d56c10.h"
#include "americas/src/sub_story/game/task/ai_145d56c70.h"
#include "americas/src/sub_story/game/task/ai_145d56cc0.h"
#include "americas/src/sub_story/game/task/ai_145d56cd0.h"
#include "americas/src/sub_story/game/task/ai_145d56ce0.h"
#include "americas/src/sub_story/game/task/ai_145d56d00.h"
#include "americas/src/sub_story/game/task/ai_145d56d30.h"
#include "americas/src/sub_story/game/task/ai_145d56d40.h"

uint64_t sub_145c4f3e0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875c048 = (void *)sub_145d55c90;
    *(uint64_u *)&g_14875c038 = 0;
    *(ptr_u *)&g_14875c040 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875c048;
    *(uint64_u *)&g_14875c050 = v1;
    sub_145c50750();
    atexit(sub_1433d54c0);
    *(uint128_u *)&g_14875c060 = 0;
    atexit(sub_1433d54d0);
    *(uint128_u *)&g_14875c098 = 0;
    atexit(sub_1433d5740);
    *(uint64_u *)&g_14875c0a8 = 64;
    atexit(sub_1433d5780);
    *(uint32_u *)&g_14875c3b0 = 0;
    *(uint64_u *)&g_14875c3b8 = 127;
    *(uint64_u *)&g_14875c3c0 = 127;
    *(uint64_u *)&g_14875c3d0 = 8;
    *(uint64_u *)&g_14875c3e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875c3e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875c6f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875c6f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875ca00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875ca00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875cd10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875cd10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875d020 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875d020)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875d330 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875d330)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875d640 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875d640)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14875d950 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14875d950)) + 8) = 0x8080808080808080;
    atexit(sub_1433d5790);
    *(uint32_u *)&g_14875dc60 = 0;
    *(uint64_u *)&g_14875dc68 = 127;
    *(uint64_u *)&g_14875dc70 = 127;
    ((struct class_1463fe620 *)((struct class_1463fe620 *)&g_14928dbd0))->ctor();
    atexit(sub_1433d58a0);
    *(uint64_u *)&g_14875dc98 = 0;
    *(v256_u *)&g_14875dc78 = v256(0, 0, 0, 0);
    atexit(sub_1433d5900);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875dd70 = 0;
    *(uint64_u *)&g_14875dd80 = 0;
    *(uint64_u *)&g_14875dd90 = 0;
    *(uint64_u *)&g_14875dda0 = 0;
    *(uint128_u *)&g_14875dca0 = 0;
    *(ptr_u *)&g_14875dce0 = (void *)sub_145a0f7b0;
    *(ptr_u *)&g_14875dd00 = (void *)sub_145a0f850;
    *(ptr_u *)&g_14875dcd0 = (void *)sub_145a0f760;
    *(ptr_u *)&g_14875dcf0 = (void *)sub_145a0f800;
    *(ptr_u *)&g_14875dd10 = (void *)sub_145a0f8a0;
    *(ptr_u *)&g_14875dce8 = (void *)&g_14875dcd0;
    *(ptr_u *)&g_14875dd20 = (void *)sub_145d55cf0;
    *(ptr_u *)&g_14875dd40 = (void *)sub_145a0f8f0;
    *(ptr_u *)&g_14875dd08 = (void *)&g_14875dcf0;
    *(uint64_u *)&g_14875dcd8 = v2;
    *(ptr_u *)&g_14875dd30 = (void *)sub_145d55d00;
    *(ptr_u *)&g_14875dd50 = (void *)sub_145a0f660;
    *(ptr_u *)&g_14875dd28 = (void *)&g_14875dd10;
    *(ptr_u *)&g_14875dcf8 = (void *)&g_14875dce0;
    *(ptr_u *)&g_14875dd60 = (void *)sub_145d55d10;
    *(ptr_u *)&g_14875dd88 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dd48 = (void *)&g_14875dd30;
    *(ptr_u *)&g_14875dd18 = (void *)&g_14875dd00;
    *(ptr_u *)&g_14875dd78 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dda8 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dd68 = (void *)&g_14875dd50;
    *(ptr_u *)&g_14875dd38 = (void *)&g_14875dd20;
    *(ptr_u *)&g_14875dd98 = (void *)sub_140004380;
    *(ptr_u *)&g_14875ddc0 = (void *)sub_145a27d30;
    *(ptr_u *)&g_14875ddc8 = (void *)&g_14875ddb0;
    *(ptr_u *)&g_14875dd58 = (void *)&g_14875dd40;
    *(ptr_u *)&g_14875ddb0 = (void *)sub_145d55d60;
    *(ptr_u *)&g_14875ddd0 = (void *)sub_145a27cc0;
    *(ptr_u *)&g_14875ddb8 = (void *)&g_14875dd60;
    *(ptr_u *)&g_14875dde0 = (void *)sub_145a27c70;
    *(ptr_u *)&g_14875dde8 = (void *)&g_14875ddd0;
    *(ptr_u *)&g_14875de00 = (void *)sub_145a27b70;
    *(ptr_u *)&g_14875ddd8 = (void *)&g_14875ddc0;
    *(ptr_u *)&g_14875ddf0 = (void *)sub_145a27be0;
    *(ptr_u *)&g_14875de08 = (void *)&g_14875ddf0;
    *(ptr_u *)&g_14875ddf8 = (void *)&g_14875dde0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875de00;
    atexit(sub_1433d5920);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875de10 = 0;
    *(ptr_u *)&g_14875de18 = (void *)sub_140004380;
    *(ptr_u *)&g_14875de30 = (void *)sub_145ac9a50;
    *(ptr_u *)&g_14875de40 = (void *)sub_145877870;
    *(ptr_u *)&g_14875de20 = (void *)sub_145ac9980;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875de40;
    *(ptr_u *)&g_14875de38 = (void *)&g_14875de20;
    *(uint64_u *)&g_14875de28 = v3;
    *(ptr_u *)&g_14875de48 = (void *)&g_14875de30;
    *(uint64_u *)&g_14875de58 = 127;
    *(uint64_u *)&g_14875de50 = 0xffffffff00000000;
    *(uint64_u *)&g_14875de88 = 0;
    *(uint64_u *)&g_14875dea8 = 0;
    *(uint64_u *)&g_14875df28 = 0;
    *(uint64_u *)&g_14875df48 = 0;
    *(uint64_u *)&g_14875de98 = 0;
    *(ptr_u *)&g_14875dea0 = (void *)sub_140004380;
    *(uint64_u *)&g_14875ded8 = 0;
    *(uint64_u *)&g_14875df38 = 0;
    *(uint64_u *)&g_14875df68 = 0;
    *(ptr_u *)&g_14875df88 = (void *)sub_145d55d70;
    *(uint64_u *)&g_14875e480 = 0;
    *(uint32_u *)&g_14875de60 = 0;
    *(uint64_u *)&g_14875de78 = 0;
    *(uint64_u *)&g_14875deb8 = 0;
    *(uint64_u *)&g_14875dec8 = 0;
    *(uint64_u *)&g_14875dee8 = 0;
    *(uint64_u *)&g_14875def8 = 0;
    *(uint64_u *)&g_14875df08 = 0;
    *(uint64_u *)&g_14875df18 = 0;
    *(uint64_u *)&g_14875df58 = 0;
    *(uint32_u *)&g_14875de6c = 1000;
    *(ptr_u *)&g_14875de80 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dec0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875ded0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875def0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df00 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df10 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875df20 = (void *)sub_144083f30;
    *(ptr_u *)&g_14875df60 = (void *)sub_140004380;
    *(ptr_u *)&g_14875de90 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dee0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df90 = (void *)&g_14875df78;
    *(ptr_u *)&g_14875dfb8 = (void *)sub_145d55dd0;
    *(ptr_u *)&g_14875deb0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df40 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dfc8 = (void *)sub_145d55e30;
    *(ptr_u *)&g_14875df30 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df70 = (void *)sub_140004380;
    *(ptr_u *)&g_14875dff8 = (void *)sub_145d55e90;
    *(ptr_u *)&g_14875df50 = (void *)sub_140004380;
    *(ptr_u *)&g_14875df98 = (void *)sub_145ac9760;
    *(ptr_u *)&g_14875e008 = (void *)sub_145d55ef0;
    *(ptr_u *)&g_14875df78 = (void *)sub_141523b70;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875dfa8 = (void *)sub_1458cc790;
    *(ptr_u *)&g_14875dfb0 = (void *)&g_14875df98;
    *(ptr_u *)&g_14875e038 = (void *)sub_145d56010;
    *(ptr_u *)&g_14875dfd8 = (void *)sub_145ac98b0;
    *(ptr_u *)&g_14875dfd0 = (void *)&g_14875dfb8;
    *(ptr_u *)&g_14875e048 = (void *)sub_145d56070;
    *(ptr_u *)&g_14875dfe8 = (void *)sub_145ac9830;
    *(ptr_u *)&g_14875dff0 = (void *)&g_14875dfd8;
    *(ptr_u *)&g_14875e078 = (void *)sub_145d56130;
    *(ptr_u *)&g_14875e018 = (void *)sub_145d55f50;
    *(ptr_u *)&g_14875e010 = (void *)&g_14875dff8;
    *(ptr_u *)&g_14875e088 = (void *)sub_145d56190;
    *(uint64_u *)&g_14875df80 = v4;
    *(ptr_u *)&g_14875e028 = (void *)sub_145d55fb0;
    *(ptr_u *)&g_14875e030 = (void *)&g_14875e018;
    *(ptr_u *)&g_14875e0b8 = (void *)sub_145d56250;
    *(ptr_u *)&g_14875dfa0 = (void *)&g_14875df88;
    *(ptr_u *)&g_14875e058 = (void *)sub_145d560d0;
    *(ptr_u *)&g_14875e050 = (void *)&g_14875e038;
    *(ptr_u *)&g_14875e0c8 = (void *)sub_145d562b0;
    *(ptr_u *)&g_14875dfc0 = (void *)&g_14875dfa8;
    *(ptr_u *)&g_14875e068 = (void *)sub_145ac9900;
    *(ptr_u *)&g_14875e070 = (void *)&g_14875e058;
    *(ptr_u *)&g_14875e0f8 = (void *)sub_145d563e0;
    *(ptr_u *)&g_14875dfe0 = (void *)&g_14875dfc8;
    *(ptr_u *)&g_14875e098 = (void *)sub_145d561f0;
    *(ptr_u *)&g_14875e090 = (void *)&g_14875e078;
    *(ptr_u *)&g_14875e108 = (void *)sub_145d56440;
    *(ptr_u *)&g_14875e000 = (void *)&g_14875dfe8;
    *(ptr_u *)&g_14875e0a8 = (void *)sub_145ac99d0;
    *(ptr_u *)&g_14875e0b0 = (void *)&g_14875e098;
    *(ptr_u *)&g_14875e138 = (void *)sub_145d56560;
    *(ptr_u *)&g_14875e020 = (void *)&g_14875e008;
    *(ptr_u *)&g_14875e0d8 = (void *)sub_145d56310;
    *(ptr_u *)&g_14875e0d0 = (void *)&g_14875e0b8;
    *(ptr_u *)&g_14875e148 = (void *)sub_145ac97e0;
    *(ptr_u *)&g_14875e040 = (void *)&g_14875e028;
    *(ptr_u *)&g_14875e0e8 = (void *)sub_145d56380;
    *(ptr_u *)&g_14875e0f0 = (void *)&g_14875e0d8;
    *(ptr_u *)&g_14875e178 = (void *)sub_145d565c0;
    *(ptr_u *)&g_14875e060 = (void *)&g_14875e048;
    *(ptr_u *)&g_14875e118 = (void *)sub_145d564a0;
    *(ptr_u *)&g_14875e110 = (void *)&g_14875e0f8;
    *(ptr_u *)&g_14875e188 = (void *)sub_145d56620;
    *(ptr_u *)&g_14875e080 = (void *)&g_14875e068;
    *(ptr_u *)&g_14875e128 = (void *)sub_145d56500;
    *(ptr_u *)&g_14875e130 = (void *)&g_14875e118;
    *(ptr_u *)&g_14875e1b8 = (void *)sub_145d566e0;
    *(ptr_u *)&g_14875e0a0 = (void *)&g_14875e088;
    *(ptr_u *)&g_14875e158 = (void *)sub_145ac9b20;
    *(ptr_u *)&g_14875e150 = (void *)&g_14875e138;
    *(ptr_u *)&g_14875e1c8 = (void *)sub_145d56740;
    *(ptr_u *)&g_14875e0c0 = (void *)&g_14875e0a8;
    *(ptr_u *)&g_14875e168 = (void *)sub_145ac9aa0;
    *(ptr_u *)&g_14875e170 = (void *)&g_14875e158;
    *(ptr_u *)&g_14875e1f8 = (void *)sub_145d56860;
    *(ptr_u *)&g_14875e0e0 = (void *)&g_14875e0c8;
    *(ptr_u *)&g_14875e198 = (void *)sub_1459d86e0;
    *(ptr_u *)&g_14875e190 = (void *)&g_14875e178;
    *(ptr_u *)&g_14875e208 = (void *)sub_145d568c0;
    *(ptr_u *)&g_14875e100 = (void *)&g_14875e0e8;
    *(ptr_u *)&g_14875e1a8 = (void *)sub_145d56680;
    *(ptr_u *)&g_14875e1b0 = (void *)&g_14875e198;
    *(ptr_u *)&g_14875e238 = (void *)sub_145d56980;
    *(ptr_u *)&g_14875e120 = (void *)&g_14875e108;
    *(ptr_u *)&g_14875e1d8 = (void *)sub_145d567a0;
    *(ptr_u *)&g_14875e1d0 = (void *)&g_14875e1b8;
    *(ptr_u *)&g_14875e248 = (void *)sub_145a72b80;
    *(ptr_u *)&g_14875e140 = (void *)&g_14875e128;
    *(ptr_u *)&g_14875e1e8 = (void *)sub_145d56800;
    *(ptr_u *)&g_14875e1f0 = (void *)&g_14875e1d8;
    *(ptr_u *)&g_14875e278 = (void *)sub_145d56aa0;
    *(ptr_u *)&g_14875e160 = (void *)&g_14875e148;
    *(ptr_u *)&g_14875e218 = (void *)sub_145d56920;
    *(ptr_u *)&g_14875e210 = (void *)&g_14875e1f8;
    *(ptr_u *)&g_14875e288 = (void *)sub_145d56b00;
    *(ptr_u *)&g_14875e180 = (void *)&g_14875e168;
    *(ptr_u *)&g_14875e228 = (void *)sub_145a82000;
    *(ptr_u *)&g_14875e230 = (void *)&g_14875e218;
    *(ptr_u *)&g_14875e3f0 = (void *)sub_145d56b80;
    *(ptr_u *)&g_14875e1a0 = (void *)&g_14875e188;
    *(ptr_u *)&g_14875e258 = (void *)sub_145d569e0;
    *(ptr_u *)&g_14875e250 = (void *)&g_14875e238;
    *(ptr_u *)&g_14875e400 = (void *)sub_145d56b90;
    *(ptr_u *)&g_14875e1c0 = (void *)&g_14875e1a8;
    *(ptr_u *)&g_14875e268 = (void *)sub_145d56a40;
    *(ptr_u *)&g_14875e270 = (void *)&g_14875e258;
    *(ptr_u *)&g_14875e430 = (void *)sub_145d56bc0;
    *(ptr_u *)&g_14875e1e0 = (void *)&g_14875e1c8;
    *(ptr_u *)&g_14875e3d0 = (void *)sub_145d56b60;
    *(ptr_u *)&g_14875e290 = (void *)&g_14875e278;
    *(ptr_u *)&g_14875e440 = (void *)sub_145d56bd0;
    *(ptr_u *)&g_14875e200 = (void *)&g_14875e1e8;
    *(ptr_u *)&g_14875e3e0 = (void *)sub_145d56b70;
    *(ptr_u *)&g_14875e3e8 = (void *)&g_14875e3d0;
    *(ptr_u *)&g_14875e470 = (void *)sub_145d56c00;
    *(ptr_u *)&g_14875e220 = (void *)&g_14875e208;
    *(ptr_u *)&g_14875e410 = (void *)sub_145d56ba0;
    *(ptr_u *)&g_14875e408 = (void *)&g_14875e3f0;
    *(ptr_u *)&g_14875e488 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e240 = (void *)&g_14875e228;
    *(ptr_u *)&g_14875e420 = (void *)sub_145d56bb0;
    *(ptr_u *)&g_14875e428 = (void *)&g_14875e410;
    *(ptr_u *)&g_14875e4b0 = (void *)sub_145aa7150;
    *(ptr_u *)&g_14875e260 = (void *)&g_14875e248;
    *(ptr_u *)&g_14875e450 = (void *)sub_145d56be0;
    *(ptr_u *)&g_14875e448 = (void *)&g_14875e430;
    *(ptr_u *)&g_14875e280 = (void *)&g_14875e268;
    *(ptr_u *)&g_14875e460 = (void *)sub_145d56bf0;
    *(ptr_u *)&g_14875e468 = (void *)&g_14875e450;
    *(ptr_u *)&g_14875e3d8 = (void *)&g_14875e288;
    *(ptr_u *)&g_14875e490 = (void *)sub_145d56c10;
    *(ptr_u *)&g_14875e498 = (void *)&g_14875e470;
    *(ptr_u *)&g_14875e3f8 = (void *)&g_14875e3e0;
    *(ptr_u *)&g_14875e4a0 = (void *)sub_145aa71c0;
    *(ptr_u *)&g_14875e4b8 = (void *)&g_14875e4a0;
    *(ptr_u *)&g_14875e418 = (void *)&g_14875e400;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e4b0;
    *(ptr_u *)&g_14875e438 = (void *)&g_14875e420;
    *(ptr_u *)&g_14875e458 = (void *)&g_14875e440;
    *(ptr_u *)&g_14875e478 = (void *)&g_14875e460;
    *(ptr_u *)&g_14875e4a8 = (void *)&g_14875e490;
    *(uint64_u *)&g_14875e4d8 = 127;
    *(uint64_u *)&g_14875e4d0 = 0xffffffff00000000;
    *(uint32_u *)&g_14875e4e0 = 0;
    *(uint32_u *)&g_14875e4ec = 1000;
    ((struct class_146400740 *)((struct class_146400740 *)&g_14875e4f0))->ctor();
    atexit(sub_1433d59e0);
    *(uint128_u *)&g_14875e538 = 0;
    atexit(sub_1433d59f0);
    *(ptr_u *)&g_14875e558 = (void *)&g_146400de0;
    *(uint64_u *)&g_14875e568 = 127;
    *(uint64_u *)&g_14875e560 = 0xffffffff00000000;
    *(uint64_u *)&g_14875e580 = 0;
    *(uint64_u *)&g_14875e590 = 0;
    *(uint64_u *)&g_14875e5a0 = 0;
    *(uint64_u *)&g_14875e5b0 = 0;
    *(ptr_u *)&g_14875e5d0 = (void *)sub_1458e23e0;
    *(uint64_u *)&g_14875e5e0 = 0;
    *(ptr_u *)&g_14875e5e8 = (void *)sub_140004380;
    *(uint32_u *)&g_14875e570 = 0;
    *(uint32_u *)&g_149df7840 = 0;
    *(uint64_u *)&g_14875e5f0 = 0;
    *(uint64_u *)&g_14875e600 = 0;
    *(uint32_u *)&g_14875e57c = 1000;
    *(uint32_u *)&g_149df784c = 0;
    *(ptr_u *)&g_14875e5f8 = (void *)sub_144084070;
    *(ptr_u *)&g_14875e608 = (void *)sub_144084030;
    *(uint128_u *)&g_14875e650 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875e588 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e598 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e610 = (void *)sub_145a5c5c0;
    *(ptr_u *)&g_14875e620 = (void *)sub_145a5c550;
    *(ptr_u *)&g_14875e5a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e630 = (void *)sub_145a5c4e0;
    *(ptr_u *)&g_14875e640 = (void *)sub_1459e62a0;
    *(ptr_u *)&g_14875e5b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e640;
    *(ptr_u *)&g_14875e5c0 = (void *)sub_145877800;
    *(uint64_u *)&g_14875e5c8 = v5;
    *(ptr_u *)&g_14875e5d8 = (void *)&g_14875e5c0;
    *(ptr_u *)&g_14875e618 = (void *)&g_14875e5d0;
    *(ptr_u *)&g_14875e628 = (void *)&g_14875e610;
    *(ptr_u *)&g_14875e638 = (void *)&g_14875e620;
    *(ptr_u *)&g_14875e648 = (void *)&g_14875e630;
    atexit(sub_1433d5b30);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875e6b0 = 0;
    *(uint64_u *)&g_14875e6c0 = 0;
    *(uint64_u *)&g_14875e7a8 = 0;
    *(uint64_u *)&g_14875e7b8 = 0;
    *(uint64_u *)&g_14875e818 = 0;
    *(uint32_u *)&g_14875e820 = 0;
    *(ptr_u *)&g_14875e7b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875e7c0 = (void *)sub_144083f30;
    *(uint8_t *)&g_14875e810 = 1;
    *(ptr_u *)&g_14875e6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e6e0 = (void *)sub_1459b4630;
    *(ptr_u *)&g_14875e700 = (void *)sub_1459b45e0;
    *(ptr_u *)&g_14875e6c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e6f0 = (void *)sub_1459b46f0;
    *(ptr_u *)&g_14875e710 = (void *)sub_1459b4530;
    *(ptr_u *)&g_14875e6d0 = (void *)sub_1459b46a0;
    *(ptr_u *)&g_14875e738 = (void *)sub_145d56c70;
    *(ptr_u *)&g_14875e758 = (void *)sub_145d56c90;
    *(uint64_u *)&g_14875e6d8 = v6;
    *(ptr_u *)&g_14875e6e8 = (void *)&g_14875e6d0;
    *(ptr_u *)&g_14875e748 = (void *)sub_145d56c80;
    *(ptr_u *)&g_14875e768 = (void *)sub_145d56ca0;
    *(ptr_u *)&g_14875e6f8 = (void *)&g_14875e6e0;
    *(ptr_u *)&g_14875e708 = (void *)&g_14875e6f0;
    *(ptr_u *)&g_14875e778 = (void *)sub_145d56cb0;
    *(ptr_u *)&g_14875e798 = (void *)sub_145d56cd0;
    *(ptr_u *)&g_14875e718 = (void *)&g_14875e700;
    *(ptr_u *)&g_14875e740 = (void *)&g_14875e710;
    *(ptr_u *)&g_14875e788 = (void *)sub_145d56cc0;
    *(ptr_u *)&g_14875e7c8 = (void *)sub_145d56ce0;
    *(ptr_u *)&g_14875e750 = (void *)&g_14875e738;
    *(ptr_u *)&g_14875e760 = (void *)&g_14875e748;
    *(ptr_u *)&g_14875e7d8 = (void *)sub_145d56cf0;
    *(ptr_u *)&g_14875e7f8 = (void *)sub_145b25ec0;
    *(ptr_u *)&g_14875e770 = (void *)&g_14875e758;
    *(ptr_u *)&g_14875e780 = (void *)&g_14875e768;
    *(ptr_u *)&g_14875e7e8 = (void *)sub_145b25f70;
    *(ptr_u *)&g_14875e790 = (void *)&g_14875e778;
    *(ptr_u *)&g_14875e7a0 = (void *)&g_14875e788;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e7f8;
    *(ptr_u *)&g_14875e7d0 = (void *)&g_14875e798;
    *(ptr_u *)&g_14875e7e0 = (void *)&g_14875e7c8;
    *(ptr_u *)&g_14875e7f0 = (void *)&g_14875e7d8;
    *(ptr_u *)&g_14875e800 = (void *)&g_14875e7e8;
    *(ptr_u *)&g_14875e808 = (void *)&g_146400e00;
    atexit(sub_1433d5b70);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875e838 = 0;
    *(ptr_u *)&g_14875e828 = (void *)sub_145d56d00;
    *(ptr_u *)&g_14875e840 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e848 = (void *)sub_145d56d10;
    *(ptr_u *)&g_14875e858 = (void *)sub_145d56d20;
    *(ptr_u *)&g_14875e850 = (void *)&g_14875e828;
    *(ptr_u *)&g_14875e878 = (void *)sub_145d56d30;
    *(ptr_u *)&g_14875e868 = (void *)sub_1459d8930;
    *(ptr_u *)&g_14875e870 = (void *)&g_14875e858;
    *(ptr_u *)&g_14875e888 = (void *)sub_1459d88c0;
    *(uint64_u *)&g_14875e830 = v7;
    *(ptr_u *)&g_14875e898 = (void *)sub_1459d8850;
    *(ptr_u *)&g_14875e890 = (void *)&g_14875e878;
    *(ptr_u *)&g_14875e8b8 = (void *)sub_1459d8760;
    *(ptr_u *)&g_14875e860 = (void *)&g_14875e848;
    *(ptr_u *)&g_14875e8a8 = (void *)sub_1459d8800;
    *(ptr_u *)&g_14875e8b0 = (void *)&g_14875e898;
    *(ptr_u *)&g_14875e880 = (void *)&g_14875e868;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e8b8;
    *(ptr_u *)&g_14875e8a0 = (void *)&g_14875e888;
    *(ptr_u *)&g_14875e8c0 = (void *)&g_14875e8a8;
    *(uint64_u *)&g_14875e908 = 127;
    *(uint64_u *)&g_14875e900 = 0xffffffff00000000;
    *(uint32_u *)&g_14875e910 = 0;
    *(uint32_u *)&g_14875e91c = 1000;
    *(uint128_u *)&g_14875e920 = 0;
    atexit(sub_1433d5b90);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875e940 = 0;
    *(uint64_u *)&g_14875e930 = 0;
    *(uint64_u *)&g_14875e950 = 0;
    *(uint64_u *)&g_14875e960 = 0;
    *(ptr_u *)&g_14875e958 = (void *)sub_144084070;
    *(ptr_u *)&g_14875e968 = (void *)sub_144084030;
    *(uint128_u *)&g_14875e9a0 = 0;
    *(ptr_u *)&g_14875e948 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e980 = (void *)sub_1458d7600;
    *(ptr_u *)&g_14875e938 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e970 = (void *)sub_1458d7670;
    *(ptr_u *)&g_14875e990 = (void *)sub_1458d7590;
    *(ptr_u *)&g_14875e988 = (void *)&g_14875e970;
    *(uint64_u *)&g_14875e978 = v8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e990;
    *(ptr_u *)&g_14875e998 = (void *)&g_14875e980;
    atexit(sub_1433d5bd0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875e9b0 = 0;
    *(ptr_u *)&g_14875e9b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14875e9c0 = (void *)sub_145d56d40;
    *(ptr_u *)&g_14875e9d0 = (void *)sub_145d56d50;
    *(ptr_u *)&g_14875e9f0 = (void *)sub_1459b4450;
    *(ptr_u *)&g_14875e9d8 = (void *)&g_14875e9c0;
    *(ptr_u *)&g_14875e9e0 = (void *)sub_1459b44d0;
    *(ptr_u *)&g_14875e9f8 = (void *)&g_14875e9e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875e9f0;
    *(uint64_u *)&g_14875e9c8 = v9;
    *(ptr_u *)&g_14875e9e8 = (void *)&g_14875e9d0;
    return (uint64_t)&g_14875e9e0;
}
