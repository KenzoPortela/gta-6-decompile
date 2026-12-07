#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eaba80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_141731d40.h"
#include "americas/src/sub_story/game/task/ai_14173b000.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca420.h"
#include "americas/src/sub_story/game/system/system_141c80150.h"
#include "americas/src/sub_story/game/scene/scene_1423793d0.h"
#include "americas/src/sub_story/game/task/ai_142379410.h"
#include "americas/src/sub_story/game/task/ai_142379440.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"
#include "americas/src/sub_story/game/network/network_145812ef0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_1458342b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458343b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e100.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e160.h"
#include "americas/src/sub_story/game/network/network_145862f80.h"
#include "americas/src/sub_story/game/network/network_145863010.h"
#include "americas/src/sub_story/game/network/network_145863070.h"
#include "americas/src/sub_story/game/animation/animation_145873c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145873ce0.h"
#include "americas/src/sub_story/game/stats/stats_145897c40.h"
#include "americas/src/sub_story/game/audio/audio_1458a7dd0.h"
#include "americas/src/sub_story/game/audio/audio_1458a7f00.h"
#include "americas/src/sub_story/game/stats/stats_1458b3000.h"
#include "americas/src/sub_story/game/text/text_1458b59b0.h"
#include "americas/src/sub_story/game/text/text_1458b5a10.h"
#include "americas/src/sub_story/game/audio/audio_1458be730.h"
#include "americas/src/sub_story/game/peds/peds_1458bfbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bfc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145917b90.h"
#include "americas/src/sub_story/game/task/ai_1459249d0.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/physics/physics_145976c20.h"
#include "americas/src/sub_story/game/scene/scene_1459827d0.h"
#include "americas/src/sub_story/game/text/text_145996a90.h"
#include "americas/src/sub_story/game/network/network_1459ba600.h"
#include "americas/src/sub_story/game/peds/peds_1459e0550.h"
#include "americas/src/sub_story/game/camera/camera_145a07f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1e580.h"
#include "americas/src/sub_story/game/frontend/frontend_145a23000.h"
#include "americas/src/sub_story/game/scene/scene_145a374b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44940.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44a60.h"
#include "americas/src/sub_story/game/network/network_145a531e0.h"
#include "americas/src/sub_story/game/network/network_145a59350.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61000.h"
#include "americas/src/sub_story/game/task/ai_145a61f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a63110.h"
#include "americas/src/sub_story/game/vfx/vfx_145a63240.h"
#include "americas/src/sub_story/game/vfx/vfx_145a63370.h"
#include "americas/src/sub_story/game/vfx/vfx_145a634a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d1e0.h"
#include "americas/src/sub_story/game/scene/scene_145a98660.h"
#include "americas/src/sub_story/game/scene/scene_145a98710.h"
#include "americas/src/sub_story/game/renderer/renderer_145a987c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3320.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2b50.h"
#include "americas/src/sub_story/game/frontend/frontend_145af42a0.h"
#include "americas/src/sub_story/game/network/network_145af6310.h"
#include "americas/src/sub_story/game/streaming/streaming_145b2f770.h"
#include "americas/src/sub_story/game/task/ai_145ca3c20.h"
#include "americas/src/sub_story/game/task/ai_145ca3c30.h"
#include "americas/src/sub_story/game/task/ai_145ca3c80.h"
#include "americas/src/sub_story/game/task/ai_145ca3d00.h"
#include "americas/src/sub_story/game/task/ai_145ca3d10.h"
#include "americas/src/sub_story/game/task/ai_145ca3d70.h"
#include "americas/src/sub_story/game/task/ai_145ca3dd0.h"
#include "americas/src/sub_story/game/task/ai_145ca3e30.h"
#include "americas/src/sub_story/game/task/ai_145ca3e90.h"
#include "americas/src/sub_story/game/task/ai_145ca3ef0.h"
#include "americas/src/sub_story/game/task/ai_145ca3f50.h"
#include "americas/src/sub_story/game/task/ai_145ca3fb0.h"
#include "americas/src/sub_story/game/task/ai_145ca4010.h"
#include "americas/src/sub_story/game/task/ai_145ca4070.h"
#include "americas/src/sub_story/game/task/ai_145ca40d0.h"
#include "americas/src/sub_story/game/task/ai_145ca4130.h"
#include "americas/src/sub_story/game/task/ai_145ca4190.h"
#include "americas/src/sub_story/game/task/ai_145ca41f0.h"
#include "americas/src/sub_story/game/task/ai_145ca4210.h"
#include "americas/src/sub_story/game/task/ai_145ca4270.h"
#include "americas/src/sub_story/game/task/ai_145ca42d0.h"
#include "americas/src/sub_story/game/task/ai_145ca4330.h"
#include "americas/src/sub_story/game/task/ai_145ca4390.h"
#include "americas/src/sub_story/game/task/ai_145ca4400.h"
#include "americas/src/sub_story/game/task/ai_145ca4460.h"
#include "americas/src/sub_story/game/task/ai_145ca44c0.h"
#include "americas/src/sub_story/game/task/ai_145ca4520.h"
#include "americas/src/sub_story/game/task/ai_145ca4580.h"
#include "americas/src/sub_story/game/task/ai_145ca45e0.h"
#include "americas/src/sub_story/game/task/ai_145ca4640.h"
#include "americas/src/sub_story/game/task/ai_145ca46a0.h"
#include "americas/src/sub_story/game/task/ai_145ca4700.h"
#include "americas/src/sub_story/game/task/ai_145ca4760.h"
#include "americas/src/sub_story/game/task/ai_145ca47c0.h"
#include "americas/src/sub_story/game/task/ai_145ca4820.h"
#include "americas/src/sub_story/game/task/ai_145ca4880.h"
#include "americas/src/sub_story/game/task/ai_145ca48e0.h"
#include "americas/src/sub_story/game/task/ai_145ca4940.h"
#include "americas/src/sub_story/game/task/ai_145ca49a0.h"
#include "americas/src/sub_story/game/task/ai_145ca4a00.h"
#include "americas/src/sub_story/game/task/ai_145ca4a60.h"
#include "americas/src/sub_story/game/task/ai_145ca4ac0.h"
#include "americas/src/sub_story/game/task/ai_145ca4b10.h"
#include "americas/src/sub_story/game/task/ai_145ca4b90.h"
#include "americas/src/sub_story/game/task/ai_145ca4be0.h"
#include "americas/src/sub_story/game/task/ai_145ca4c40.h"
#include "americas/src/sub_story/game/task/ai_145ca4c60.h"
#include "americas/src/sub_story/game/task/ai_145ca4ca0.h"
#include "americas/src/sub_story/game/task/ai_145ca4ce0.h"
#include "americas/src/sub_story/game/task/ai_145ca4d00.h"
#include "americas/src/sub_story/game/task/ai_145ca4d30.h"
#include "americas/src/sub_story/game/task/ai_145ca4d70.h"
#include "americas/src/sub_story/game/task/ai_145ca4db0.h"
#include "americas/src/sub_story/game/task/ai_145ca4e00.h"
#include "americas/src/sub_story/game/task/ai_145ca4e60.h"
#include "americas/src/sub_story/game/task/ai_145ca4ea0.h"
#include "americas/src/sub_story/game/task/ai_145ca4ee0.h"
#include "americas/src/sub_story/game/task/ai_145ca4f20.h"
#include "americas/src/sub_story/game/task/ai_145ca4f70.h"
#include "americas/src/sub_story/game/task/ai_145ca4fc0.h"
#include "americas/src/sub_story/game/task/ai_145ca4fe0.h"
#include "americas/src/sub_story/game/task/ai_145ca5020.h"
#include "americas/src/sub_story/game/task/ai_145ca5070.h"
#include "americas/src/sub_story/game/task/ai_145ca5080.h"
#include "americas/src/sub_story/game/task/ai_145ca50e0.h"
#include "americas/src/sub_story/game/task/ai_145ca5140.h"
#include "americas/src/sub_story/game/task/ai_145ca51a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5200.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5260.h"
#include "americas/src/sub_story/game/task/ai_145ca52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5320.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5340.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5350.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5370.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5390.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca53b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca53d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca53f0.h"
#include "americas/src/sub_story/game/task/ai_145ca5400.h"
#include "americas/src/sub_story/game/task/ai_145ca5460.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca54a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca54e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5520.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5560.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca55a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5620.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5660.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca56a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca56e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5720.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5760.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca57a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca57e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5820.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5860.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca58a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca58e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5920.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5960.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca59a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca59e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5d20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5d60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5f60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6140.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca61a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6200.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca62c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6340.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca63b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6410.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6470.h"
#include "americas/src/sub_story/game/scene/scene_145ca64d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6530.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6580.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca65e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6630.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6690.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca66e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6740.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca67a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6800.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6860.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca68c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6920.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6980.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6990.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca69e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6d60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7060.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca70d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7140.h"

uint64_t sub_145eaba80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147526720 = (void *)&g_1461cb960;
    *(ptr_u *)&g_147526738 = (void *)sub_145ca3c30;
    *(ptr_u *)&g_147526758 = (void *)sub_145ca3c50;
    *(ptr_u *)&g_147526728 = (void *)sub_145ca3c20;
    *(ptr_u *)&g_147526778 = (void *)sub_145ca3c70;
    *(ptr_u *)&g_147526798 = (void *)sub_145aa3320;
    *(ptr_u *)&g_147526740 = (void *)&g_147526728;
    *(ptr_u *)&g_1475267b8 = (void *)sub_145ca3c90;
    *(ptr_u *)&g_1475267d8 = (void *)sub_145ca3cb0;
    *(ptr_u *)&g_147526748 = (void *)sub_145ca3c40;
    *(ptr_u *)&g_1475267f8 = (void *)sub_145ca3cd0;
    *(ptr_u *)&g_147526818 = (void *)sub_145ca3cf0;
    *(uint64_u *)&g_147526730 = v1;
    *(ptr_u *)&g_147526760 = (void *)&g_147526748;
    *(ptr_u *)&g_147526838 = (void *)sub_145aae8d0;
    *(ptr_u *)&g_147526868 = (void *)sub_1458342b0;
    *(ptr_u *)&g_147526750 = (void *)&g_147526738;
    *(ptr_u *)&g_147526768 = (void *)sub_145ca3c60;
    *(ptr_u *)&g_147526878 = (void *)sub_145ca3d10;
    *(ptr_u *)&g_147526770 = (void *)&g_147526758;
    *(ptr_u *)&g_147526870 = (void *)&g_147526848;
    *(ptr_u *)&g_147526780 = (void *)&g_147526768;
    *(ptr_u *)&g_1475268b8 = (void *)sub_145ca3e30;
    *(ptr_u *)&g_147526788 = (void *)sub_145aa3390;
    *(ptr_u *)&g_1475268d0 = (void *)sub_1417b1c70;
    *(ptr_u *)&g_147526790 = (void *)&g_147526778;
    *(ptr_u *)&g_1475267a0 = (void *)&g_147526788;
    *(ptr_u *)&g_147526918 = (void *)sub_145ca3f50;
    *(ptr_u *)&g_1475267a8 = (void *)sub_145ca3c80;
    *(ptr_u *)&g_147526930 = (void *)sub_145ca3fb0;
    *(ptr_u *)&g_1475267b0 = (void *)&g_147526798;
    *(ptr_u *)&g_1475267c0 = (void *)&g_1475267a8;
    *(ptr_u *)&g_147526978 = (void *)sub_145ca40d0;
    *(ptr_u *)&g_1475267c8 = (void *)sub_145ca3ca0;
    *(ptr_u *)&g_147526990 = (void *)sub_145ca4130;
    *(ptr_u *)&g_1475267d0 = (void *)&g_1475267b8;
    *(ptr_u *)&g_1475267e0 = (void *)&g_1475267c8;
    *(ptr_u *)&g_1475269c8 = (void *)sub_1458b59b0;
    *(ptr_u *)&g_1475267e8 = (void *)sub_145ca3cc0;
    *(ptr_u *)&g_1475269d8 = (void *)sub_145ca41f0;
    *(ptr_u *)&g_1475267f0 = (void *)&g_1475267d8;
    *(ptr_u *)&g_147526800 = (void *)&g_1475267e8;
    *(ptr_u *)&g_147526a20 = (void *)sub_145ca4210;
    *(ptr_u *)&g_147526808 = (void *)sub_145ca3ce0;
    *(ptr_u *)&g_147526a30 = (void *)sub_145ca4270;
    *(ptr_u *)&g_147526810 = (void *)&g_1475267f8;
    *(ptr_u *)&g_147526820 = (void *)&g_147526808;
    *(ptr_u *)&g_147526a60 = (void *)sub_145ca4390;
    *(ptr_u *)&g_147526828 = (void *)sub_145aae940;
    *(ptr_u *)&g_147526a70 = (void *)sub_145ca4400;
    *(ptr_u *)&g_147526830 = (void *)&g_147526818;
    *(ptr_u *)&g_147526840 = (void *)&g_147526828;
    *(ptr_u *)&g_147526aa0 = (void *)sub_145ca4520;
    *(ptr_u *)&g_147526848 = (void *)sub_145ca3d00;
    *(ptr_u *)&g_147526ab0 = (void *)sub_145ca4580;
    *(ptr_u *)&g_147526850 = (void *)&g_147526838;
    *(uint64_u *)&g_147526858 = 0;
    *(ptr_u *)&g_147526860 = (void *)sub_140004380;
    *(uint64_u *)&g_1475269b8 = 0;
    *(ptr_u *)&g_147526ae0 = (void *)sub_145ca46a0;
    *(uint64_u *)&g_147526b60 = 0;
    *(uint64_u *)&g_147526f10 = 0;
    *(uint64_u *)&g_147526fb0 = 0;
    *(uint64_u *)&g_147527208 = 0;
    *(uint64_u *)&g_147527238 = 0;
    *(uint64_u *)&g_147527258 = 0;
    *(uint64_u *)&g_1475272f0 = 0;
    *(uint64_u *)&g_147527350 = 0;
    *(uint64_u *)&g_147527378 = 0;
    *(uint64_u *)&g_1475273d0 = 0;
    *(uint64_u *)&g_147527440 = 0;
    *(uint64_u *)&g_1475274a0 = 0;
    *(uint64_u *)&g_147527500 = 0;
    *(uint64_u *)&g_147527618 = 0;
    *(uint64_u *)&g_1475276d0 = 0;
    *(uint64_u *)&g_147527778 = 0;
    *(ptr_u *)&g_147526880 = (void *)&g_147526868;
    *(uint64_u *)&g_147527bd8 = 0;
    *(uint64_u *)&g_147527be8 = 0;
    *(uint64_u *)&g_147527040 = 0;
    *(uint64_u *)&g_1475275a8 = 0;
    *(uint64_u *)&g_1475275c8 = 0;
    *(uint64_u *)&g_1475275e8 = 0;
    *(uint64_u *)&g_147527608 = 0;
    *(uint64_u *)&g_147527638 = 0;
    *(uint64_u *)&g_147527d40 = 0;
    *(uint64_u *)&g_147527e28 = 0;
    *(uint64_u *)&g_147527e50 = 0;
    *(uint64_u *)&g_147527f98 = 0;
    *(uint64_u *)&g_147527fa8 = 0;
    *(uint64_u *)&g_147527fb8 = 0;
    *(uint64_u *)&g_147527fc8 = 0;
    *(uint64_u *)&g_147527fd8 = 0;
    *(uint64_u *)&g_147527f88 = 0;
    *(uint64_u *)&g_147528008 = 0;
    *(uint64_u *)&g_147527ff8 = 0;
    *(uint64_u *)&g_147528018 = 0;
    *(uint64_u *)&g_147528198 = 0;
    *(uint64_u *)&g_147528308 = 0;
    *(uint64_u *)&g_147527030 = 0;
    *(uint64_u *)&g_147527598 = 0;
    *(uint64_u *)&g_1475275b8 = 0;
    *(uint64_u *)&g_1475275d8 = 0;
    *(uint64_u *)&g_1475275f8 = 0;
    *(uint64_u *)&g_147527628 = 0;
    *(uint64_u *)&g_147527d30 = 0;
    *(uint64_u *)&g_147527e18 = 0;
    *(uint64_u *)&g_147527e40 = 0;
    *(uint64_u *)&g_147527f78 = 0;
    *(uint64_u *)&g_147527fe8 = 0;
    *(uint64_u *)&g_147528318 = 0;
    *(uint64_u *)&g_147528328 = 0;
    *(ptr_u *)&g_147527038 = (void *)sub_144084070;
    *(ptr_u *)&g_1475275a0 = (void *)sub_144084070;
    *(ptr_u *)&g_1475275c0 = (void *)sub_144084070;
    *(ptr_u *)&g_1475275e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147527600 = (void *)sub_144084070;
    *(ptr_u *)&g_147527630 = (void *)sub_144084070;
    *(ptr_u *)&g_147527d38 = (void *)sub_144084070;
    *(ptr_u *)&g_147527e20 = (void *)sub_144084070;
    *(ptr_u *)&g_147527e48 = (void *)sub_144084070;
    *(ptr_u *)&g_147526890 = (void *)sub_145ca3d70;
    *(ptr_u *)&g_147526af0 = (void *)sub_145ca4700;
    *(ptr_u *)&g_147526898 = (void *)&g_147526878;
    *(ptr_u *)&g_147528330 = (void *)sub_140004380;
    *(ptr_u *)&g_1475268a8 = (void *)sub_145ca3dd0;
    *(ptr_u *)&g_147526b20 = (void *)sub_145ca4820;
    *(ptr_u *)&g_1475268c0 = (void *)&g_1475268a8;
    *(ptr_u *)&g_1475268b0 = (void *)&g_147526890;
    *(ptr_u *)&g_147528338 = (void *)sub_145873c60;
    *(ptr_u *)&g_1475268e8 = (void *)sub_145ca3e90;
    *(ptr_u *)&g_147526b30 = (void *)sub_145ca4880;
    *(ptr_u *)&g_1475268f0 = (void *)&g_1475268d0;
    *(ptr_u *)&g_1475268d8 = (void *)&g_1475268b8;
    *(ptr_u *)&g_147526900 = (void *)sub_145ca3ef0;
    *(ptr_u *)&g_147526b68 = (void *)sub_140004380;
    *(ptr_u *)&g_147526920 = (void *)&g_147526900;
    *(ptr_u *)&g_147526908 = (void *)&g_1475268e8;
    *(ptr_u *)&g_147526948 = (void *)sub_145ca4010;
    *(ptr_u *)&g_147526b80 = (void *)sub_1458b5a20;
    *(ptr_u *)&g_147526950 = (void *)&g_147526930;
    *(ptr_u *)&g_147526938 = (void *)&g_147526918;
    *(ptr_u *)&g_147526960 = (void *)sub_145ca4070;
    *(ptr_u *)&g_147526b90 = (void *)sub_145ca49a0;
    *(ptr_u *)&g_147526980 = (void *)&g_147526960;
    *(ptr_u *)&g_147526968 = (void *)&g_147526948;
    *(ptr_u *)&g_1475269a8 = (void *)sub_145ca4190;
    *(ptr_u *)&g_147526bc0 = (void *)sub_145976d20;
    *(ptr_u *)&g_1475269b0 = (void *)&g_147526990;
    *(ptr_u *)&g_147526998 = (void *)&g_147526978;
    *(ptr_u *)&g_1475269c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147526c10 = (void *)sub_141c80160;
    *(ptr_u *)&g_1475269e0 = (void *)&g_1475269c8;
    *(ptr_u *)&g_1475269d0 = (void *)&g_1475269a8;
    *(ptr_u *)&g_1475269e8 = (void *)sub_145ca4200;
    *(ptr_u *)&g_147526c48 = (void *)sub_145976fa0;
    *(ptr_u *)&g_1475269f0 = (void *)&g_1475269d8;
    *(ptr_u *)&g_147526a10 = (void *)sub_141731d50;
    *(ptr_u *)&g_147526c58 = (void *)sub_145ca4ac0;
    *(ptr_u *)&g_147526a18 = (void *)&g_1475269e8;
    *(ptr_u *)&g_147526a28 = (void *)&g_147526a10;
    *(ptr_u *)&g_147526a40 = (void *)sub_145ca42d0;
    *(ptr_u *)&g_147526c90 = (void *)sub_145976ff0;
    *(ptr_u *)&g_147526a38 = (void *)&g_147526a20;
    *(ptr_u *)&g_147526a48 = (void *)&g_147526a30;
    *(ptr_u *)&g_147526a50 = (void *)sub_145ca4330;
    *(ptr_u *)&g_147526ca0 = (void *)sub_145976d40;
    *(ptr_u *)&g_147526a58 = (void *)&g_147526a40;
    *(ptr_u *)&g_147526a68 = (void *)&g_147526a50;
    *(ptr_u *)&g_147526a80 = (void *)sub_145ca4460;
    *(ptr_u *)&g_147526cd8 = (void *)sub_145976d90;
    *(ptr_u *)&g_147526a78 = (void *)&g_147526a60;
    *(ptr_u *)&g_147526a88 = (void *)&g_147526a70;
    *(ptr_u *)&g_147526a90 = (void *)sub_145ca44c0;
    *(ptr_u *)&g_147526ce8 = (void *)sub_145976e40;
    *(ptr_u *)&g_147526a98 = (void *)&g_147526a80;
    *(ptr_u *)&g_147526aa8 = (void *)&g_147526a90;
    *(ptr_u *)&g_147526ac0 = (void *)sub_145ca45e0;
    *(ptr_u *)&g_147526d18 = (void *)sub_145ca4b30;
    *(ptr_u *)&g_147526ab8 = (void *)&g_147526aa0;
    *(ptr_u *)&g_147526ac8 = (void *)&g_147526ab0;
    *(ptr_u *)&g_147526ad0 = (void *)sub_145ca4640;
    *(ptr_u *)&g_147526d28 = (void *)sub_145ca4b40;
    *(ptr_u *)&g_147526ad8 = (void *)&g_147526ac0;
    *(ptr_u *)&g_147526ae8 = (void *)&g_147526ad0;
    *(ptr_u *)&g_147526b00 = (void *)sub_145ca4760;
    *(ptr_u *)&g_147526d58 = (void *)sub_145ca4b70;
    *(ptr_u *)&g_147526af8 = (void *)&g_147526ae0;
    *(ptr_u *)&g_147526b08 = (void *)&g_147526af0;
    *(ptr_u *)&g_147526b10 = (void *)sub_145ca47c0;
    *(ptr_u *)&g_147526d68 = (void *)sub_145ca4b80;
    *(ptr_u *)&g_147526b18 = (void *)&g_147526b00;
    *(ptr_u *)&g_147526b28 = (void *)&g_147526b10;
    *(ptr_u *)&g_147526b40 = (void *)sub_145ca48e0;
    *(ptr_u *)&g_147526d98 = (void *)sub_145ca4be0;
    *(ptr_u *)&g_147526b38 = (void *)&g_147526b20;
    *(ptr_u *)&g_147526b48 = (void *)&g_147526b30;
    *(ptr_u *)&g_147526b50 = (void *)sub_145ca4940;
    *(ptr_u *)&g_147526da8 = (void *)sub_145897c40;
    *(ptr_u *)&g_147526b58 = (void *)&g_147526b40;
    *(ptr_u *)&g_147526b70 = (void *)sub_145aadcf0;
    *(ptr_u *)&g_147526dd8 = (void *)sub_145ca4ca0;
    *(ptr_u *)&g_147526b88 = (void *)&g_147526b70;
    *(ptr_u *)&g_147526b78 = (void *)&g_147526b50;
    *(ptr_u *)&g_147526ba0 = (void *)sub_145ca4a00;
    *(ptr_u *)&g_147526de8 = (void *)sub_145ca4ce0;
    *(ptr_u *)&g_147526ba8 = (void *)&g_147526b90;
    *(ptr_u *)&g_147526b98 = (void *)&g_147526b80;
    *(ptr_u *)&g_147526bb0 = (void *)sub_145ca4a60;
    *(ptr_u *)&g_147526e18 = (void *)sub_145ca4d20;
    *(ptr_u *)&g_147526bc8 = (void *)&g_147526bb0;
    *(ptr_u *)&g_147526bb8 = (void *)&g_147526ba0;
    *(ptr_u *)&g_147526c20 = (void *)sub_14595ebf0;
    *(ptr_u *)&g_147526e28 = (void *)sub_145ca4d30;
    *(ptr_u *)&g_147526c28 = (void *)&g_147526c10;
    *(ptr_u *)&g_147526c18 = (void *)&g_147526bc0;
    *(ptr_u *)&g_147526c38 = (void *)sub_14595d6d0;
    *(ptr_u *)&g_147526e58 = (void *)sub_145a62090;
    *(ptr_u *)&g_147526c50 = (void *)&g_147526c38;
    *(ptr_u *)&g_147526c40 = (void *)&g_147526c20;
    *(ptr_u *)&g_147526c68 = (void *)sub_145976f30;
    *(ptr_u *)&g_147526e68 = (void *)sub_145a620f0;
    *(ptr_u *)&g_147526c70 = (void *)&g_147526c58;
    *(ptr_u *)&g_147526c60 = (void *)&g_147526c48;
    *(ptr_u *)&g_147526c78 = (void *)sub_145976ea0;
    *(ptr_u *)&g_147526e98 = (void *)sub_14595d730;
    *(ptr_u *)&g_147526c98 = (void *)&g_147526c78;
    *(ptr_u *)&g_147526c80 = (void *)&g_147526c68;
    *(ptr_u *)&g_147526cb0 = (void *)sub_145976c20;
    *(ptr_u *)&g_147526ea8 = (void *)sub_14595d5a0;
    *(ptr_u *)&g_147526cb8 = (void *)&g_147526ca0;
    *(ptr_u *)&g_147526ca8 = (void *)&g_147526c90;
    *(ptr_u *)&g_147526cc8 = (void *)sub_145976de0;
    *(ptr_u *)&g_147526ee0 = (void *)sub_145a44a40;
    *(ptr_u *)&g_147526ce0 = (void *)&g_147526cc8;
    *(ptr_u *)&g_147526cd0 = (void *)&g_147526cb0;
    *(ptr_u *)&g_147526cf8 = (void *)sub_145ca4b10;
    *(ptr_u *)&g_147526ef0 = (void *)sub_1458b3000;
    *(ptr_u *)&g_147526d00 = (void *)&g_147526ce8;
    *(ptr_u *)&g_147526cf0 = (void *)&g_147526cd8;
    *(ptr_u *)&g_147526d08 = (void *)sub_145ca4b20;
    *(ptr_u *)&g_147526f20 = (void *)sub_1458b3050;
    *(ptr_u *)&g_147526d20 = (void *)&g_147526d08;
    *(ptr_u *)&g_147526d10 = (void *)&g_147526cf8;
    *(ptr_u *)&g_147526d38 = (void *)sub_145ca4b50;
    *(ptr_u *)&g_147526f30 = (void *)sub_145ca4ea0;
    *(ptr_u *)&g_147526d40 = (void *)&g_147526d28;
    *(ptr_u *)&g_147526d30 = (void *)&g_147526d18;
    *(ptr_u *)&g_147526d48 = (void *)sub_145ca4b60;
    *(ptr_u *)&g_147526f60 = (void *)sub_145ca4f70;
    *(ptr_u *)&g_147526d60 = (void *)&g_147526d48;
    *(ptr_u *)&g_147526d50 = (void *)&g_147526d38;
    *(ptr_u *)&g_147526d78 = (void *)sub_145ca4b90;
    *(ptr_u *)&g_147526f70 = (void *)sub_145ca4fc0;
    *(ptr_u *)&g_147526d80 = (void *)&g_147526d68;
    *(ptr_u *)&g_147526d70 = (void *)&g_147526d58;
    *(ptr_u *)&g_147526d88 = (void *)sub_145a44b60;
    *(ptr_u *)&g_147526fa0 = (void *)sub_145ca5070;
    *(ptr_u *)&g_147526da0 = (void *)&g_147526d88;
    *(ptr_u *)&g_147526d90 = (void *)&g_147526d78;
    *(ptr_u *)&g_147526db8 = (void *)sub_145ca4c40;
    *(ptr_u *)&g_147526fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147526dc0 = (void *)&g_147526da8;
    *(ptr_u *)&g_147526db0 = (void *)&g_147526d98;
    *(ptr_u *)&g_147526dc8 = (void *)sub_145ca4c60;
    *(ptr_u *)&g_147526fe0 = (void *)sub_145ca5080;
    *(ptr_u *)&g_147526de0 = (void *)&g_147526dc8;
    *(ptr_u *)&g_147526dd0 = (void *)&g_147526db8;
    *(ptr_u *)&g_147526df8 = (void *)sub_145ca4d00;
    *(ptr_u *)&g_147526ff0 = (void *)sub_1458a7ea0;
    *(ptr_u *)&g_147526e00 = (void *)&g_147526de8;
    *(ptr_u *)&g_147526df0 = (void *)&g_147526dd8;
    *(ptr_u *)&g_147526e08 = (void *)sub_145ca4d10;
    *(ptr_u *)&g_147527020 = (void *)sub_1458343c0;
    *(ptr_u *)&g_147526e20 = (void *)&g_147526e08;
    *(ptr_u *)&g_147526e10 = (void *)&g_147526df8;
    *(ptr_u *)&g_147526e38 = (void *)sub_145ca4d70;
    *(ptr_u *)&g_147526e40 = (void *)&g_147526e28;
    *(ptr_u *)&g_147526e30 = (void *)&g_147526e18;
    *(ptr_u *)&g_147526e48 = (void *)sub_145ca4db0;
    *(ptr_u *)&g_147526e60 = (void *)&g_147526e48;
    *(ptr_u *)&g_147526e50 = (void *)&g_147526e38;
    *(ptr_u *)&g_147526e78 = (void *)sub_1459ba600;
    *(ptr_u *)&g_147526e80 = (void *)&g_147526e68;
    *(ptr_u *)&g_147526e70 = (void *)&g_147526e58;
    *(ptr_u *)&g_147526e88 = (void *)sub_145ca4e00;
    *(ptr_u *)&g_147526ea0 = (void *)&g_147526e88;
    *(ptr_u *)&g_147526e90 = (void *)&g_147526e78;
    *(ptr_u *)&g_147526ec0 = (void *)sub_145ca4e60;
    *(ptr_u *)&g_147526ec8 = (void *)&g_147526ea8;
    *(ptr_u *)&g_147526eb0 = (void *)&g_147526e98;
    *(ptr_u *)&g_147526ed0 = (void *)sub_14595d6f0;
    *(ptr_u *)&g_147526ee8 = (void *)&g_147526ed0;
    *(ptr_u *)&g_147526ed8 = (void *)&g_147526ec0;
    *(ptr_u *)&g_147526f00 = (void *)sub_1458b3110;
    *(ptr_u *)&g_147526f08 = (void *)&g_147526ef0;
    *(ptr_u *)&g_147526ef8 = (void *)&g_147526ee0;
    *(ptr_u *)&g_147526f18 = (void *)sub_140004380;
    *(ptr_u *)&g_147526f38 = (void *)&g_147526f20;
    *(ptr_u *)&g_147526f28 = (void *)&g_147526f00;
    *(ptr_u *)&g_147526f40 = (void *)sub_145ca4ee0;
    *(ptr_u *)&g_147526f48 = (void *)&g_147526f30;
    *(ptr_u *)&g_147526f50 = (void *)sub_145ca4f20;
    *(ptr_u *)&g_147526f58 = (void *)&g_147526f40;
    *(ptr_u *)&g_147526f68 = (void *)&g_147526f50;
    *(ptr_u *)&g_147526f80 = (void *)sub_145ca4fe0;
    *(ptr_u *)&g_147526f78 = (void *)&g_147526f60;
    *(ptr_u *)&g_147526f88 = (void *)&g_147526f70;
    *(ptr_u *)&g_147526f90 = (void *)sub_145ca5020;
    *(ptr_u *)&g_147526f98 = (void *)&g_147526f80;
    *(ptr_u *)&g_147526fa8 = (void *)&g_147526f90;
    *(ptr_u *)&g_147526fc0 = (void *)sub_145834350;
    *(ptr_u *)&g_147526fc8 = (void *)&g_147526fa0;
    *(ptr_u *)&g_147526fd0 = (void *)sub_14595d690;
    *(ptr_u *)&g_147526fe8 = (void *)&g_147526fd0;
    *(ptr_u *)&g_147526fd8 = (void *)&g_147526fc0;
    *(ptr_u *)&g_147527000 = (void *)sub_145a630b0;
    *(ptr_u *)&g_147527008 = (void *)&g_147526ff0;
    *(ptr_u *)&g_147526ff8 = (void *)&g_147526fe0;
    *(ptr_u *)&g_147527010 = (void *)sub_145ca50e0;
    *(ptr_u *)&g_147527028 = (void *)&g_147527010;
    *(ptr_u *)&g_147527018 = (void *)&g_147527000;
    *(ptr_u *)&g_147527050 = (void *)sub_145ca5140;
    *(ptr_u *)&g_147527058 = (void *)&g_147527020;
    *(ptr_u *)&g_147527048 = (void *)sub_144084030;
    *(ptr_u *)&g_1475275b0 = (void *)sub_144084030;
    *(ptr_u *)&g_1475275d0 = (void *)sub_144084030;
    *(ptr_u *)&g_1475275f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147527610 = (void *)sub_144084030;
    *(ptr_u *)&g_147527640 = (void *)sub_144084030;
    *(ptr_u *)&g_147527d48 = (void *)sub_144084030;
    *(ptr_u *)&g_147527e30 = (void *)sub_144084030;
    *(ptr_u *)&g_147527e58 = (void *)sub_144084030;
    *(ptr_u *)&g_147527060 = (void *)sub_145a631e0;
    *(ptr_u *)&g_147527068 = (void *)&g_147527050;
    *(ptr_u *)&g_147527e60 = (void *)sub_145ca65e0;
    *(ptr_u *)&g_147527070 = (void *)sub_145a63310;
    *(ptr_u *)&g_147527078 = (void *)&g_147527060;
    *(ptr_u *)&g_147527e70 = (void *)sub_145ca6630;
    *(ptr_u *)&g_147527e78 = (void *)&g_147527e60;
    *(ptr_u *)&g_147527080 = (void *)sub_145a63440;
    *(ptr_u *)&g_147527088 = (void *)&g_147527070;
    *(ptr_u *)&g_147527f80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147527ff0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147527090 = (void *)sub_145a63570;
    *(ptr_u *)&g_147527098 = (void *)&g_147527080;
    *(ptr_u *)&g_1475270a0 = (void *)sub_145ca51a0;
    *(ptr_u *)&g_1475270a8 = (void *)&g_147527090;
    *(ptr_u *)&g_1475270b0 = (void *)sub_1458a7f10;
    *(ptr_u *)&g_1475270b8 = (void *)&g_1475270a0;
    *(ptr_u *)&g_1475270c8 = (void *)sub_145ca5200;
    *(ptr_u *)&g_1475270d0 = (void *)&g_1475270b0;
    *(ptr_u *)&g_1475270d8 = (void *)sub_145ca5260;
    *(ptr_u *)&g_1475270e0 = (void *)&g_1475270c8;
    *(ptr_u *)&g_1475270f0 = (void *)sub_1458a7dd0;
    *(ptr_u *)&g_1475270f8 = (void *)&g_1475270d8;
    *(ptr_u *)&g_147527108 = (void *)sub_145a62fe0;
    *(ptr_u *)&g_147527110 = (void *)&g_1475270f0;
    *(ptr_u *)&g_147527118 = (void *)sub_1458a7e40;
    *(ptr_u *)&g_147527120 = (void *)&g_147527108;
    *(ptr_u *)&g_147527128 = (void *)sub_145a63050;
    *(ptr_u *)&g_147527130 = (void *)&g_147527118;
    *(ptr_u *)&g_147527138 = (void *)sub_145a632b0;
    *(ptr_u *)&g_147527140 = (void *)&g_147527128;
    *(ptr_u *)&g_147527148 = (void *)sub_145a63180;
    *(ptr_u *)&g_147527150 = (void *)&g_147527138;
    *(ptr_u *)&g_147527158 = (void *)sub_145a633e0;
    *(ptr_u *)&g_147527160 = (void *)&g_147527148;
    *(ptr_u *)&g_147527168 = (void *)sub_145a63510;
    *(ptr_u *)&g_147527170 = (void *)&g_147527158;
    *(ptr_u *)&g_147527180 = (void *)sub_145a63110;
    *(ptr_u *)&g_147527188 = (void *)&g_147527168;
    *(ptr_u *)&g_147527198 = (void *)sub_145a63240;
    *(ptr_u *)&g_1475271a0 = (void *)&g_147527180;
    *(ptr_u *)&g_1475271b0 = (void *)sub_145a63370;
    *(ptr_u *)&g_1475271b8 = (void *)&g_147527198;
    *(ptr_u *)&g_1475271c8 = (void *)sub_145a634a0;
    *(ptr_u *)&g_1475271d0 = (void *)&g_1475271b0;
    *(ptr_u *)&g_1475271d8 = (void *)sub_145a1e680;
    *(ptr_u *)&g_1475271e0 = (void *)&g_1475271c8;
    *(ptr_u *)&g_1475271e8 = (void *)sub_145a1e710;
    *(ptr_u *)&g_1475271f0 = (void *)&g_1475271d8;
    *(ptr_u *)&g_1475271f8 = (void *)sub_145a1e9a0;
    *(ptr_u *)&g_147527200 = (void *)&g_1475271e8;
    *(ptr_u *)&g_147527210 = (void *)sub_140004380;
    *(ptr_u *)&g_147527218 = (void *)sub_145a1e830;
    *(ptr_u *)&g_147527220 = (void *)&g_1475271f8;
    *(ptr_u *)&g_147527228 = (void *)sub_145a1e7c0;
    *(ptr_u *)&g_147527230 = (void *)&g_147527218;
    *(ptr_u *)&g_147527240 = (void *)sub_140004380;
    *(ptr_u *)&g_147527248 = (void *)sub_145a1e750;
    *(ptr_u *)&g_147527250 = (void *)&g_147527228;
    *(ptr_u *)&g_147527260 = (void *)sub_140004380;
    *(ptr_u *)&g_147527270 = (void *)sub_145a1e920;
    *(ptr_u *)&g_147527278 = (void *)&g_147527248;
    *(ptr_u *)&g_147527280 = (void *)sub_145a1e8b0;
    *(ptr_u *)&g_147527288 = (void *)&g_147527270;
    *(ptr_u *)&g_147527290 = (void *)sub_1459249d0;
    *(ptr_u *)&g_147527298 = (void *)&g_147527280;
    *(ptr_u *)&g_1475272a0 = (void *)sub_145924a60;
    *(ptr_u *)&g_1475272a8 = (void *)&g_147527290;
    *(ptr_u *)&g_1475272b0 = (void *)sub_145a08080;
    *(ptr_u *)&g_1475272b8 = (void *)&g_1475272a0;
    *(ptr_u *)&g_1475272c0 = (void *)sub_145ca52c0;
    *(ptr_u *)&g_1475272c8 = (void *)&g_1475272b0;
    *(ptr_u *)&g_1475272d8 = (void *)sub_145a08110;
    *(ptr_u *)&g_1475272e0 = (void *)&g_1475272c0;
    *(ptr_u *)&g_1475272f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147527300 = (void *)sub_145ca5320;
    *(ptr_u *)&g_147527308 = (void *)&g_1475272d8;
    *(ptr_u *)&g_147527310 = (void *)sub_145a08400;
    *(ptr_u *)&g_147527318 = (void *)&g_147527300;
    *(ptr_u *)&g_147527320 = (void *)sub_145a08390;
    *(ptr_u *)&g_147527328 = (void *)&g_147527310;
    *(ptr_u *)&g_147527330 = (void *)sub_145a08320;
    *(ptr_u *)&g_147527338 = (void *)&g_147527320;
    *(ptr_u *)&g_147527340 = (void *)sub_145ca5340;
    *(ptr_u *)&g_147527348 = (void *)&g_147527330;
    *(ptr_u *)&g_147527358 = (void *)sub_140004380;
    *(ptr_u *)&g_147527360 = (void *)sub_145a08150;
    *(ptr_u *)&g_147527368 = (void *)&g_147527340;
    *(ptr_u *)&g_147527380 = (void *)sub_140004380;
    *(ptr_u *)&g_147527388 = (void *)sub_145ca5350;
    *(ptr_u *)&g_147527390 = (void *)&g_147527360;
    *(ptr_u *)&g_147527398 = (void *)sub_145a08980;
    *(ptr_u *)&g_1475273a0 = (void *)&g_147527388;
    *(ptr_u *)&g_1475273a8 = (void *)sub_145a08910;
    *(ptr_u *)&g_1475273b0 = (void *)&g_147527398;
    *(ptr_u *)&g_1475273b8 = (void *)sub_145a088a0;
    *(ptr_u *)&g_1475273c0 = (void *)&g_1475273a8;
    *(ptr_u *)&g_1475273d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475273e8 = (void *)sub_145ca5370;
    *(ptr_u *)&g_1475273f0 = (void *)&g_1475273b8;
    *(ptr_u *)&g_1475273f8 = (void *)sub_145a086c0;
    *(ptr_u *)&g_147527400 = (void *)&g_1475273e8;
    *(ptr_u *)&g_147527408 = (void *)sub_145a08650;
    *(ptr_u *)&g_147527410 = (void *)&g_1475273f8;
    *(ptr_u *)&g_147527418 = (void *)sub_145a085e0;
    *(ptr_u *)&g_147527420 = (void *)&g_147527408;
    *(ptr_u *)&g_147527428 = (void *)sub_145a08a00;
    *(ptr_u *)&g_147527430 = (void *)&g_147527418;
    *(ptr_u *)&g_147527448 = (void *)sub_140004380;
    *(ptr_u *)&g_147527458 = (void *)sub_145ca5390;
    *(ptr_u *)&g_147527460 = (void *)&g_147527428;
    *(ptr_u *)&g_147527468 = (void *)sub_145a08560;
    *(ptr_u *)&g_147527470 = (void *)&g_147527458;
    *(ptr_u *)&g_147527478 = (void *)sub_145a084f0;
    *(ptr_u *)&g_147527480 = (void *)&g_147527468;
    *(ptr_u *)&g_147527488 = (void *)sub_145a08480;
    *(ptr_u *)&g_147527490 = (void *)&g_147527478;
    *(ptr_u *)&g_1475274a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475274b8 = (void *)sub_145ca53b0;
    *(ptr_u *)&g_1475274c0 = (void *)&g_147527488;
    *(ptr_u *)&g_1475274c8 = (void *)sub_145a08820;
    *(ptr_u *)&g_1475274d0 = (void *)&g_1475274b8;
    *(ptr_u *)&g_1475274d8 = (void *)sub_145a087b0;
    *(ptr_u *)&g_1475274e0 = (void *)&g_1475274c8;
    *(ptr_u *)&g_1475274e8 = (void *)sub_145a08740;
    *(ptr_u *)&g_1475274f0 = (void *)&g_1475274d8;
    *(ptr_u *)&g_147527508 = (void *)sub_140004380;
    *(ptr_u *)&g_147527518 = (void *)sub_145ca53d0;
    *(ptr_u *)&g_147527520 = (void *)&g_1475274e8;
    *(ptr_u *)&g_147527528 = (void *)sub_145a082a0;
    *(ptr_u *)&g_147527530 = (void *)&g_147527518;
    *(ptr_u *)&g_147527538 = (void *)sub_145a08230;
    *(ptr_u *)&g_147527540 = (void *)&g_147527528;
    *(ptr_u *)&g_147527548 = (void *)sub_145a081c0;
    *(ptr_u *)&g_147527550 = (void *)&g_147527538;
    *(ptr_u *)&g_147527558 = (void *)sub_145ca53f0;
    *(ptr_u *)&g_147527560 = (void *)&g_147527548;
    *(ptr_u *)&g_147527568 = (void *)sub_145ca5400;
    *(ptr_u *)&g_147527570 = (void *)&g_147527558;
    *(ptr_u *)&g_147527578 = (void *)sub_145a8d2e0;
    *(ptr_u *)&g_147527580 = (void *)&g_147527568;
    *(ptr_u *)&g_147527588 = (void *)sub_145862fd0;
    *(ptr_u *)&g_147527590 = (void *)&g_147527578;
    *(ptr_u *)&g_147527620 = (void *)sub_140004380;
    *(ptr_u *)&g_147527648 = (void *)sub_145a37600;
    *(ptr_u *)&g_147527650 = (void *)&g_147527588;
    *(ptr_u *)&g_147527658 = (void *)sub_145a37590;
    *(ptr_u *)&g_147527660 = (void *)&g_147527648;
    *(ptr_u *)&g_147527668 = (void *)sub_145a37540;
    *(ptr_u *)&g_147527670 = (void *)&g_147527658;
    *(ptr_u *)&g_147527678 = (void *)sub_145a374b0;
    *(ptr_u *)&g_147527680 = (void *)&g_147527668;
    *(ptr_u *)&g_147527688 = (void *)sub_145ca5460;
    *(ptr_u *)&g_147527690 = (void *)&g_147527678;
    *(ptr_u *)&g_147527698 = (void *)sub_145ca54a0;
    *(ptr_u *)&g_1475276a0 = (void *)&g_147527688;
    *(ptr_u *)&g_1475276b0 = (void *)sub_145a593a0;
    *(ptr_u *)&g_1475276b8 = (void *)&g_147527698;
    *(ptr_u *)&g_1475276c0 = (void *)sub_145ca54e0;
    *(ptr_u *)&g_1475276c8 = (void *)&g_1475276b0;
    *(ptr_u *)&g_1475276d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475276e0 = (void *)sub_14595d830;
    *(ptr_u *)&g_1475276e8 = (void *)&g_1475276c0;
    *(ptr_u *)&g_1475276f8 = (void *)sub_145863020;
    *(ptr_u *)&g_147527700 = (void *)&g_1475276e0;
    *(ptr_u *)&g_147527710 = (void *)sub_145ca5520;
    *(ptr_u *)&g_147527718 = (void *)&g_1475276f8;
    *(ptr_u *)&g_147527728 = (void *)sub_145ca5560;
    *(ptr_u *)&g_147527730 = (void *)&g_147527710;
    *(ptr_u *)&g_147527738 = (void *)sub_145ca55a0;
    *(ptr_u *)&g_147527740 = (void *)&g_147527728;
    *(ptr_u *)&g_147527750 = (void *)sub_145862f80;
    *(ptr_u *)&g_147527758 = (void *)&g_147527738;
    *(ptr_u *)&g_147527768 = (void *)sub_145ca55e0;
    *(ptr_u *)&g_147527770 = (void *)&g_147527750;
    *(ptr_u *)&g_147527780 = (void *)sub_140004380;
    *(ptr_u *)&g_147527788 = (void *)sub_14595d890;
    *(ptr_u *)&g_147527790 = (void *)&g_147527768;
    *(ptr_u *)&g_147527798 = (void *)sub_14173b010;
    *(ptr_u *)&g_1475277a0 = (void *)&g_147527788;
    *(ptr_u *)&g_1475277a8 = (void *)sub_145863080;
    *(ptr_u *)&g_1475277b0 = (void *)&g_147527798;
    *(ptr_u *)&g_1475277c0 = (void *)sub_145ca5620;
    *(ptr_u *)&g_1475277c8 = (void *)&g_1475277a8;
    *(ptr_u *)&g_1475277d0 = (void *)sub_145ca5660;
    *(ptr_u *)&g_1475277d8 = (void *)&g_1475277c0;
    *(ptr_u *)&g_1475277e0 = (void *)sub_145ca56a0;
    *(ptr_u *)&g_1475277e8 = (void *)&g_1475277d0;
    *(ptr_u *)&g_1475277f0 = (void *)sub_145ca56e0;
    *(ptr_u *)&g_1475277f8 = (void *)&g_1475277e0;
    *(ptr_u *)&g_147527800 = (void *)sub_145ca5720;
    *(ptr_u *)&g_147527808 = (void *)&g_1475277f0;
    *(ptr_u *)&g_147527810 = (void *)sub_145ca5760;
    *(ptr_u *)&g_147527818 = (void *)&g_147527800;
    *(ptr_u *)&g_147527820 = (void *)sub_145ca57a0;
    *(ptr_u *)&g_147527828 = (void *)&g_147527810;
    *(ptr_u *)&g_147527830 = (void *)sub_145ca57e0;
    *(ptr_u *)&g_147527838 = (void *)&g_147527820;
    *(ptr_u *)&g_147527840 = (void *)sub_145ca5820;
    *(ptr_u *)&g_147527848 = (void *)&g_147527830;
    *(ptr_u *)&g_147527850 = (void *)sub_145ca5860;
    *(ptr_u *)&g_147527858 = (void *)&g_147527840;
    *(ptr_u *)&g_147527860 = (void *)sub_145ca58a0;
    *(ptr_u *)&g_147527868 = (void *)&g_147527850;
    *(ptr_u *)&g_147527870 = (void *)sub_145ca58e0;
    *(ptr_u *)&g_147527878 = (void *)&g_147527860;
    *(ptr_u *)&g_147527880 = (void *)sub_145ca5920;
    *(ptr_u *)&g_147527888 = (void *)&g_147527870;
    *(ptr_u *)&g_147527890 = (void *)sub_145ca5960;
    *(ptr_u *)&g_147527898 = (void *)&g_147527880;
    *(ptr_u *)&g_1475278a0 = (void *)sub_145ca59a0;
    *(ptr_u *)&g_1475278a8 = (void *)&g_147527890;
    *(ptr_u *)&g_1475278b0 = (void *)sub_145ca59e0;
    *(ptr_u *)&g_1475278b8 = (void *)&g_1475278a0;
    *(ptr_u *)&g_1475278c0 = (void *)sub_145ca5a20;
    *(ptr_u *)&g_1475278c8 = (void *)&g_1475278b0;
    *(ptr_u *)&g_1475278d0 = (void *)sub_145ca5a60;
    *(ptr_u *)&g_1475278d8 = (void *)&g_1475278c0;
    *(ptr_u *)&g_1475278e0 = (void *)sub_145ca5aa0;
    *(ptr_u *)&g_1475278e8 = (void *)&g_1475278d0;
    *(ptr_u *)&g_1475278f0 = (void *)sub_145ca5ae0;
    *(ptr_u *)&g_1475278f8 = (void *)&g_1475278e0;
    *(ptr_u *)&g_147527900 = (void *)sub_145ca5b20;
    *(ptr_u *)&g_147527908 = (void *)&g_1475278f0;
    *(ptr_u *)&g_147527910 = (void *)sub_145ca5b60;
    *(ptr_u *)&g_147527918 = (void *)&g_147527900;
    *(ptr_u *)&g_147527920 = (void *)sub_145ca5ba0;
    *(ptr_u *)&g_147527928 = (void *)&g_147527910;
    *(ptr_u *)&g_147527930 = (void *)sub_145ca5be0;
    *(ptr_u *)&g_147527938 = (void *)&g_147527920;
    *(ptr_u *)&g_147527940 = (void *)sub_145ca5c20;
    *(ptr_u *)&g_147527948 = (void *)&g_147527930;
    *(ptr_u *)&g_147527950 = (void *)sub_145ca5c60;
    *(ptr_u *)&g_147527958 = (void *)&g_147527940;
    *(ptr_u *)&g_147527960 = (void *)sub_145ca5ca0;
    *(ptr_u *)&g_147527968 = (void *)&g_147527950;
    *(ptr_u *)&g_147527970 = (void *)sub_145ca5ce0;
    *(ptr_u *)&g_147527978 = (void *)&g_147527960;
    *(ptr_u *)&g_147527980 = (void *)sub_145ca5d20;
    *(ptr_u *)&g_147527988 = (void *)&g_147527970;
    *(ptr_u *)&g_147527990 = (void *)sub_145ca5d60;
    *(ptr_u *)&g_147527998 = (void *)&g_147527980;
    *(ptr_u *)&g_1475279a0 = (void *)sub_145ca5da0;
    *(ptr_u *)&g_1475279a8 = (void *)&g_147527990;
    *(ptr_u *)&g_1475279b0 = (void *)sub_145ca5de0;
    *(ptr_u *)&g_1475279b8 = (void *)&g_1475279a0;
    *(ptr_u *)&g_1475279c0 = (void *)sub_145ca5e20;
    *(ptr_u *)&g_1475279c8 = (void *)&g_1475279b0;
    *(ptr_u *)&g_1475279d0 = (void *)sub_145ca5e60;
    *(ptr_u *)&g_1475279d8 = (void *)&g_1475279c0;
    *(ptr_u *)&g_1475279e0 = (void *)sub_145ca5ea0;
    *(ptr_u *)&g_1475279e8 = (void *)&g_1475279d0;
    *(ptr_u *)&g_1475279f0 = (void *)sub_145ca5ee0;
    *(ptr_u *)&g_1475279f8 = (void *)&g_1475279e0;
    *(ptr_u *)&g_147527a00 = (void *)sub_145ca5f20;
    *(ptr_u *)&g_147527a08 = (void *)&g_1475279f0;
    *(ptr_u *)&g_147527a10 = (void *)sub_145ca5f60;
    *(ptr_u *)&g_147527a18 = (void *)&g_147527a00;
    *(ptr_u *)&g_147527a28 = (void *)sub_145a59350;
    *(ptr_u *)&g_147527a30 = (void *)&g_147527a10;
    *(ptr_u *)&g_147527a38 = (void *)sub_145ca5fa0;
    *(ptr_u *)&g_147527a40 = (void *)&g_147527a28;
    *(ptr_u *)&g_147527a48 = (void *)sub_145ca5fb0;
    *(ptr_u *)&g_147527a50 = (void *)&g_147527a38;
    *(ptr_u *)&g_147527a58 = (void *)sub_145ca5fc0;
    *(ptr_u *)&g_147527a60 = (void *)&g_147527a48;
    *(ptr_u *)&g_147527a68 = (void *)sub_145ca5fd0;
    *(ptr_u *)&g_147527a70 = (void *)&g_147527a58;
    *(ptr_u *)&g_147527a78 = (void *)sub_145ca5fe0;
    *(ptr_u *)&g_147527a80 = (void *)&g_147527a68;
    *(ptr_u *)&g_147527a88 = (void *)sub_145ca5ff0;
    *(ptr_u *)&g_147527a90 = (void *)&g_147527a78;
    *(ptr_u *)&g_147527a98 = (void *)sub_145ca6000;
    *(ptr_u *)&g_147527aa0 = (void *)&g_147527a88;
    *(ptr_u *)&g_147527aa8 = (void *)sub_145ca6010;
    *(ptr_u *)&g_147527ab0 = (void *)&g_147527a98;
    *(ptr_u *)&g_147527ab8 = (void *)sub_145ca6020;
    *(ptr_u *)&g_147527ac0 = (void *)&g_147527aa8;
    *(ptr_u *)&g_147527ac8 = (void *)sub_145ca6030;
    *(ptr_u *)&g_147527ad0 = (void *)&g_147527ab8;
    *(ptr_u *)&g_147527ad8 = (void *)sub_145ca6040;
    *(ptr_u *)&g_147527ae0 = (void *)&g_147527ac8;
    *(ptr_u *)&g_147527ae8 = (void *)sub_145ca6050;
    *(ptr_u *)&g_147527af0 = (void *)&g_147527ad8;
    *(ptr_u *)&g_147527af8 = (void *)sub_145ca6060;
    *(ptr_u *)&g_147527b00 = (void *)&g_147527ae8;
    *(ptr_u *)&g_147527b08 = (void *)sub_145ca6070;
    *(ptr_u *)&g_147527b10 = (void *)&g_147527af8;
    *(ptr_u *)&g_147527b18 = (void *)sub_145ca6080;
    *(ptr_u *)&g_147527b20 = (void *)&g_147527b08;
    *(ptr_u *)&g_147527b28 = (void *)sub_145ca6090;
    *(ptr_u *)&g_147527b30 = (void *)&g_147527b18;
    *(ptr_u *)&g_147527b38 = (void *)sub_145ca60a0;
    *(ptr_u *)&g_147527b40 = (void *)&g_147527b28;
    *(ptr_u *)&g_147527b48 = (void *)sub_145ca60b0;
    *(ptr_u *)&g_147527b50 = (void *)&g_147527b38;
    *(ptr_u *)&g_147527b58 = (void *)sub_145ca60c0;
    *(ptr_u *)&g_147527b60 = (void *)&g_147527b48;
    *(ptr_u *)&g_147527b68 = (void *)sub_145ca60d0;
    *(ptr_u *)&g_147527b70 = (void *)&g_147527b58;
    *(ptr_u *)&g_147527b78 = (void *)sub_145ca60e0;
    *(ptr_u *)&g_147527b80 = (void *)&g_147527b68;
    *(ptr_u *)&g_147527b88 = (void *)sub_145ca60f0;
    *(ptr_u *)&g_147527b90 = (void *)&g_147527b78;
    *(ptr_u *)&g_147527b98 = (void *)sub_145ca6100;
    *(ptr_u *)&g_147527ba0 = (void *)&g_147527b88;
    *(ptr_u *)&g_147527ba8 = (void *)sub_145ca6110;
    *(ptr_u *)&g_147527bb0 = (void *)&g_147527b98;
    *(ptr_u *)&g_147527bb8 = (void *)sub_145ca6120;
    *(ptr_u *)&g_147527bc0 = (void *)&g_147527ba8;
    *(ptr_u *)&g_147527bc8 = (void *)sub_145ca6130;
    *(ptr_u *)&g_147527bd0 = (void *)&g_147527bb8;
    *(ptr_u *)&g_147527be0 = (void *)sub_1459e0550;
    *(ptr_u *)&g_147527bf0 = (void *)sub_145a88a60;
    *(ptr_u *)&g_147527bf8 = (void *)sub_145af6380;
    *(ptr_u *)&g_147527c00 = (void *)&g_147527bc8;
    *(ptr_u *)&g_147527c08 = (void *)sub_145af6310;
    *(ptr_u *)&g_147527c10 = (void *)&g_147527bf8;
    *(ptr_u *)&g_147527c18 = (void *)sub_145812ef0;
    *(ptr_u *)&g_147527c20 = (void *)&g_147527c08;
    *(ptr_u *)&g_147527c30 = (void *)sub_141aca430;
    *(ptr_u *)&g_147527c38 = (void *)&g_147527c18;
    *(ptr_u *)&g_147527c40 = (void *)sub_1458d7cb0;
    *(ptr_u *)&g_147527c48 = (void *)&g_147527c30;
    *(ptr_u *)&g_147527c50 = (void *)sub_14582b2e0;
    *(ptr_u *)&g_147527c58 = (void *)&g_147527c40;
    *(ptr_u *)&g_147527c60 = (void *)sub_145ca6140;
    *(ptr_u *)&g_147527c68 = (void *)&g_147527c50;
    *(ptr_u *)&g_147527c70 = (void *)sub_145ca61a0;
    *(ptr_u *)&g_147527c78 = (void *)&g_147527c60;
    *(ptr_u *)&g_147527c80 = (void *)sub_14582b3d0;
    *(ptr_u *)&g_147527c88 = (void *)&g_147527c70;
    *(ptr_u *)&g_147527c90 = (void *)sub_145ca6200;
    *(ptr_u *)&g_147527c98 = (void *)&g_147527c80;
    *(ptr_u *)&g_147527ca0 = (void *)sub_145ca6260;
    *(ptr_u *)&g_147527ca8 = (void *)&g_147527c90;
    *(ptr_u *)&g_147527cb0 = (void *)sub_145ca62c0;
    *(ptr_u *)&g_147527cb8 = (void *)&g_147527ca0;
    *(ptr_u *)&g_147527cc0 = (void *)sub_145ca6340;
    *(ptr_u *)&g_147527cc8 = (void *)&g_147527cb0;
    *(ptr_u *)&g_147527cd0 = (void *)sub_145ca63b0;
    *(ptr_u *)&g_147527cd8 = (void *)&g_147527cc0;
    *(ptr_u *)&g_147527ce0 = (void *)sub_145ca6410;
    *(ptr_u *)&g_147527ce8 = (void *)&g_147527cd0;
    *(ptr_u *)&g_147527cf0 = (void *)sub_145ca6470;
    *(ptr_u *)&g_147527cf8 = (void *)&g_147527ce0;
    *(ptr_u *)&g_147527d00 = (void *)sub_1458d7c20;
    *(ptr_u *)&g_147527d08 = (void *)&g_147527cf0;
    *(ptr_u *)&g_147527d18 = (void *)sub_145ca64d0;
    *(ptr_u *)&g_147527d20 = (void *)&g_147527d00;
    *(ptr_u *)&g_147527d58 = (void *)sub_145ca6530;
    *(ptr_u *)&g_147527d60 = (void *)&g_147527d18;
    *(ptr_u *)&g_147527d68 = (void *)sub_145ad2bc0;
    *(ptr_u *)&g_147527d70 = (void *)&g_147527d58;
    *(ptr_u *)&g_147527d78 = (void *)sub_145ad2b50;
    *(ptr_u *)&g_147527d80 = (void *)&g_147527d68;
    *(ptr_u *)&g_147527d98 = (void *)sub_145a986d0;
    *(ptr_u *)&g_147527da0 = (void *)&g_147527d78;
    *(ptr_u *)&g_147527da8 = (void *)sub_145a98660;
    *(ptr_u *)&g_147527db0 = (void *)&g_147527d98;
    *(ptr_u *)&g_147527db8 = (void *)sub_145a98780;
    *(ptr_u *)&g_147527dc0 = (void *)&g_147527da8;
    *(ptr_u *)&g_147527dc8 = (void *)sub_145a98710;
    *(ptr_u *)&g_147527dd0 = (void *)&g_147527db8;
    *(ptr_u *)&g_147527dd8 = (void *)sub_1423793d0;
    *(ptr_u *)&g_147527de0 = (void *)&g_147527dc8;
    *(ptr_u *)&g_147527de8 = (void *)sub_145af42a0;
    *(ptr_u *)&g_147527df0 = (void *)&g_147527dd8;
    *(ptr_u *)&g_147527e00 = (void *)sub_145ca6580;
    *(ptr_u *)&g_147527e08 = (void *)&g_147527de8;
    *(ptr_u *)&g_147527e80 = (void *)sub_145ca6690;
    *(ptr_u *)&g_147527e68 = (void *)&g_147527e00;
    *(ptr_u *)&g_147527e88 = (void *)&g_147527e70;
    *(ptr_u *)&g_147527eb8 = (void *)sub_1459827d0;
    *(ptr_u *)&g_147527e90 = (void *)sub_145ca66e0;
    *(ptr_u *)&g_147527e98 = (void *)&g_147527e80;
    *(ptr_u *)&g_147527ed0 = (void *)sub_145982840;
    *(ptr_u *)&g_147527ea8 = (void *)sub_145ca6740;
    *(ptr_u *)&g_147527ec0 = (void *)&g_147527ea8;
    *(ptr_u *)&g_147527eb0 = (void *)&g_147527e90;
    *(ptr_u *)&g_147527f10 = (void *)sub_1458be730;
    *(ptr_u *)&g_147527ee0 = (void *)sub_145ca67a0;
    *(ptr_u *)&g_147527ee8 = (void *)&g_147527ed0;
    *(ptr_u *)&g_147527ed8 = (void *)&g_147527eb8;
    *(ptr_u *)&g_147527f28 = (void *)sub_145ca6860;
    *(ptr_u *)&g_147527ef8 = (void *)sub_145ca6800;
    *(ptr_u *)&g_147527f18 = (void *)&g_147527ef8;
    *(ptr_u *)&g_147527f00 = (void *)&g_147527ee0;
    *(ptr_u *)&g_147527fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147527f38 = (void *)sub_145a531e0;
    *(ptr_u *)&g_147527f40 = (void *)&g_147527f28;
    *(ptr_u *)&g_147527f30 = (void *)&g_147527f10;
    *(ptr_u *)&g_147527fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147527f50 = (void *)sub_145ca68c0;
    *(ptr_u *)&g_147527f68 = (void *)sub_145ca6920;
    *(ptr_u *)&g_147527f58 = (void *)&g_147527f38;
    *(ptr_u *)&g_147527fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147527f70 = (void *)&g_147527f50;
    *(ptr_u *)&g_147527fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147527f90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147528000 = (void *)sub_144083f30;
    *(ptr_u *)&g_147527fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528020 = (void *)sub_142379440;
    *(ptr_u *)&g_147528010 = (void *)sub_142379410;
    *(ptr_u *)&g_147528048 = (void *)sub_145a23240;
    *(ptr_u *)&g_147528028 = (void *)sub_145a23090;
    *(ptr_u *)&g_147528058 = (void *)sub_145a231d0;
    *(ptr_u *)&g_147528030 = (void *)&g_147527f68;
    *(ptr_u *)&g_147528038 = (void *)sub_145ca6980;
    *(ptr_u *)&g_147528040 = (void *)&g_147528028;
    *(ptr_u *)&g_147528088 = (void *)sub_145a23000;
    *(ptr_u *)&g_147528050 = (void *)&g_147528038;
    *(ptr_u *)&g_147528068 = (void *)sub_145a23150;
    *(ptr_u *)&g_147528060 = (void *)&g_147528048;
    *(ptr_u *)&g_147528098 = (void *)sub_145ca6990;
    *(ptr_u *)&g_147528070 = (void *)&g_147528058;
    *(ptr_u *)&g_147528078 = (void *)sub_145a230e0;
    *(ptr_u *)&g_147528080 = (void *)&g_147528068;
    *(ptr_u *)&g_147528138 = (void *)sub_145ca6aa0;
    *(ptr_u *)&g_147528090 = (void *)&g_147528078;
    *(ptr_u *)&g_147528108 = (void *)sub_145ca69e0;
    *(ptr_u *)&g_1475280a0 = (void *)&g_147528088;
    *(ptr_u *)&g_147528150 = (void *)sub_145ca6b00;
    *(ptr_u *)&g_147528110 = (void *)&g_147528098;
    *(ptr_u *)&g_147528120 = (void *)sub_145ca6a40;
    *(ptr_u *)&g_147528128 = (void *)&g_147528108;
    *(ptr_u *)&g_1475281a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528140 = (void *)&g_147528120;
    *(ptr_u *)&g_147528168 = (void *)sub_145ca6b60;
    *(ptr_u *)&g_147528158 = (void *)&g_147528138;
    *(ptr_u *)&g_1475281c8 = (void *)sub_145a61070;
    *(ptr_u *)&g_147528170 = (void *)&g_147528150;
    *(ptr_u *)&g_147528180 = (void *)sub_145ca6bc0;
    *(ptr_u *)&g_147528188 = (void *)&g_147528168;
    *(ptr_u *)&g_1475281d8 = (void *)sub_145a61000;
    *(ptr_u *)&g_1475281b8 = (void *)sub_145ca6c20;
    *(ptr_u *)&g_1475281d0 = (void *)&g_1475281b8;
    *(ptr_u *)&g_147528208 = (void *)sub_145996a90;
    *(ptr_u *)&g_1475281c0 = (void *)&g_147528180;
    *(ptr_u *)&g_1475281e8 = (void *)sub_145a98830;
    *(ptr_u *)&g_1475281f0 = (void *)&g_1475281d8;
    *(ptr_u *)&g_147528220 = (void *)sub_1457cb320;
    *(ptr_u *)&g_1475281e0 = (void *)&g_1475281c8;
    *(ptr_u *)&g_1475281f8 = (void *)sub_145a987c0;
    *(ptr_u *)&g_147528210 = (void *)&g_1475281f8;
    *(ptr_u *)&g_147528250 = (void *)sub_145ca6c40;
    *(ptr_u *)&g_147528200 = (void *)&g_1475281e8;
    *(ptr_u *)&g_147528230 = (void *)sub_14583e170;
    *(ptr_u *)&g_147528238 = (void *)&g_147528220;
    *(ptr_u *)&g_147528260 = (void *)sub_145ca6ca0;
    *(ptr_u *)&g_147528228 = (void *)&g_147528208;
    *(ptr_u *)&g_147528240 = (void *)sub_14583e100;
    *(ptr_u *)&g_147528258 = (void *)&g_147528240;
    *(ptr_u *)&g_147528290 = (void *)sub_145ca6dc0;
    *(ptr_u *)&g_147528248 = (void *)&g_147528230;
    *(ptr_u *)&g_147528270 = (void *)sub_145ca6d00;
    *(ptr_u *)&g_147528278 = (void *)&g_147528260;
    *(ptr_u *)&g_1475282a0 = (void *)sub_142379480;
    *(ptr_u *)&g_147528268 = (void *)&g_147528250;
    *(ptr_u *)&g_147528280 = (void *)sub_145ca6d60;
    *(ptr_u *)&g_147528298 = (void *)&g_147528280;
    *(ptr_u *)&g_1475282d0 = (void *)sub_145ca6eb0;
    *(ptr_u *)&g_147528288 = (void *)&g_147528270;
    *(ptr_u *)&g_1475282b0 = (void *)sub_142379500;
    *(ptr_u *)&g_1475282b8 = (void *)&g_1475282a0;
    *(ptr_u *)&g_1475282a8 = (void *)&g_147528290;
    *(ptr_u *)&g_1475282e0 = (void *)sub_145ca6f10;
    *(ptr_u *)&g_1475282c0 = (void *)sub_145ca6e20;
    *(ptr_u *)&g_1475282d8 = (void *)&g_1475282c0;
    *(ptr_u *)&g_1475282c8 = (void *)&g_1475282b0;
    *(ptr_u *)&g_147528340 = (void *)&g_1475282f0;
    *(ptr_u *)&g_1475282f0 = (void *)sub_145ca6f70;
    *(ptr_u *)&g_1475282f8 = (void *)&g_1475282e0;
    *(ptr_u *)&g_1475282e8 = (void *)&g_1475282d0;
    *(ptr_u *)&g_147528368 = (void *)sub_1458bfbd0;
    *(ptr_u *)&g_147528310 = (void *)sub_140004380;
    *(ptr_u *)&g_147528378 = (void *)sub_145873d10;
    *(ptr_u *)&g_147528320 = (void *)sub_140004380;
    *(ptr_u *)&g_1475283a8 = (void *)sub_145873d50;
    *(ptr_u *)&g_147528348 = (void *)sub_145917ba0;
    *(ptr_u *)&g_147528350 = (void *)&g_147528338;
    *(ptr_u *)&g_1475283b8 = (void *)sub_145ca6ff0;
    *(ptr_u *)&g_147528358 = (void *)sub_1458bfc40;
    *(ptr_u *)&g_147528360 = (void *)&g_147528348;
    *(ptr_u *)&g_147528370 = (void *)&g_147528358;
    *(ptr_u *)&g_1475283f8 = (void *)sub_145ca7140;
    *(ptr_u *)&g_147528388 = (void *)sub_145ca6f80;
    *(ptr_u *)&g_147528380 = (void *)&g_147528368;
    *(ptr_u *)&g_147528390 = (void *)&g_147528378;
    *(ptr_u *)&g_147528398 = (void *)sub_145917b20;
    *(ptr_u *)&g_1475283a0 = (void *)&g_147528388;
    *(ptr_u *)&g_1475283b0 = (void *)&g_147528398;
    *(ptr_u *)&g_1475283c8 = (void *)sub_145ca7060;
    *(ptr_u *)&g_1475283c0 = (void *)&g_1475283a8;
    *(ptr_u *)&g_1475283d0 = (void *)&g_1475283b8;
    *(uint64_u *)&g_1475283d8 = 0x145873d30;
    *(ptr_u *)&g_1475283e0 = (void *)&g_1475283c8;
    *(ptr_u *)&g_1475283e8 = (void *)sub_145ca70d0;
    *(ptr_u *)&g_1475283f0 = (void *)&g_1475283d8;
    *(ptr_u *)&g_147528400 = (void *)&g_1475283e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475283f8;
    return (uint64_t)&g_1475283b8;
}
