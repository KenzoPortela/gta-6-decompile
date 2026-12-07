#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/audio/audio_1412b68c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcce0.h"
#include "americas/src/sub_story/game/scene/scene_141dd6d40.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb340.h"
#include "americas/src/sub_story/game/network/network_145813210.h"
#include "americas/src/sub_story/game/network/network_145813290.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_14584be30.h"
#include "americas/src/sub_story/game/scene/scene_14584be90.h"
#include "americas/src/sub_story/game/animation/animation_145871490.h"
#include "americas/src/sub_story/game/animation/animation_1458714f0.h"
#include "americas/src/sub_story/game/network/network_14587d2b0.h"
#include "americas/src/sub_story/game/network/network_1458845a0.h"
#include "americas/src/sub_story/game/network/network_145884610.h"
#include "americas/src/sub_story/game/network/network_145893380.h"
#include "americas/src/sub_story/game/network/network_1458933f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac4a0.h"
#include "americas/src/sub_story/game/peds/peds_1458ac500.h"
#include "americas/src/sub_story/game/audio/audio_1458bca60.h"
#include "americas/src/sub_story/game/audio/audio_1458bcac0.h"
#include "americas/src/sub_story/game/peds/peds_1458c4e30.h"
#include "americas/src/sub_story/game/network/network_1458eafb0.h"
#include "americas/src/sub_story/game/network/network_1458eb010.h"
#include "americas/src/sub_story/game/network/network_1458eb070.h"
#include "americas/src/sub_story/game/network/network_1458eb0d0.h"
#include "americas/src/sub_story/game/network/network_145902e70.h"
#include "americas/src/sub_story/game/network/network_145917110.h"
#include "americas/src/sub_story/game/animation/animation_145935330.h"
#include "americas/src/sub_story/game/system/system_145949f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/peds/peds_145983120.h"
#include "americas/src/sub_story/game/peds/peds_1459831d0.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"
#include "americas/src/sub_story/game/network/network_1459bd0a0.h"
#include "americas/src/sub_story/game/network/network_1459c41b0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff5b0.h"
#include "americas/src/sub_story/game/audio/audio_145a3b670.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43ea0.h"
#include "americas/src/sub_story/game/animation/animation_145a5bcf0.h"
#include "americas/src/sub_story/game/animation/animation_145a5be20.h"
#include "americas/src/sub_story/game/animation/animation_145a5bf50.h"
#include "americas/src/sub_story/game/streaming/streaming_145a844c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d940.h"
#include "americas/src/sub_story/game/task/ai_145a95310.h"
#include "americas/src/sub_story/game/task/ai_145a956c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ddd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa26c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6c10.h"
#include "americas/src/sub_story/game/network/network_145ac0fd0.h"
#include "americas/src/sub_story/game/network/network_145ac10a0.h"
#include "americas/src/sub_story/game/network/network_145ac1170.h"
#include "americas/src/sub_story/game/network/network_145ac1240.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc870.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff640.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00b40.h"
#include "americas/src/sub_story/game/audio/audio_145b16210.h"
#include "americas/src/sub_story/game/audio/audio_145b16300.h"
#include "americas/src/sub_story/game/audio/audio_145b163f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b25c40.h"
#include "americas/src/sub_story/game/scene/scene_145b4b910.h"
#include "americas/src/sub_story/game/scene/scene_145c4a900.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f310.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f320.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f330.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f350.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f360.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f370.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f390.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f480.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f550.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f680.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f750.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f800.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f850.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f870.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f890.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fa60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2faf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2fdb0.h"
#include "americas/src/sub_story/game/network/network_145d2fdd0.h"
#include "americas/src/sub_story/game/network/network_145d2fe50.h"
#include "americas/src/sub_story/game/network/network_145d2fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ff20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30040.h"
#include "americas/src/sub_story/game/renderer/renderer_145d300a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30160.h"
#include "americas/src/sub_story/game/renderer/renderer_145d301c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30220.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30280.h"
#include "americas/src/sub_story/game/renderer/renderer_145d302e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30340.h"
#include "americas/src/sub_story/game/renderer/renderer_145d303a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d30460.h"
#include "americas/src/sub_story/game/renderer/renderer_145d304c0.h"
#include "americas/src/sub_story/game/peds/peds_145d30520.h"
#include "americas/src/sub_story/game/peds/peds_145d30580.h"
#include "americas/src/sub_story/game/peds/peds_145d305e0.h"
#include "americas/src/sub_story/game/peds/peds_145d30640.h"
#include "americas/src/sub_story/game/peds/peds_145d306a0.h"
#include "americas/src/sub_story/game/peds/peds_145d30700.h"
#include "americas/src/sub_story/game/peds/peds_145d30760.h"
#include "americas/src/sub_story/game/peds/peds_145d307c0.h"
#include "americas/src/sub_story/game/peds/peds_145d307d0.h"
#include "americas/src/sub_story/game/peds/peds_145d30830.h"
#include "americas/src/sub_story/game/peds/peds_145d30890.h"
#include "americas/src/sub_story/game/peds/peds_145d308f0.h"
#include "americas/src/sub_story/game/peds/peds_145d30950.h"
#include "americas/src/sub_story/game/peds/peds_145d309b0.h"
#include "americas/src/sub_story/game/peds/peds_145d30a00.h"
#include "americas/src/sub_story/game/peds/peds_145d30a30.h"
#include "americas/src/sub_story/game/peds/peds_145d30a50.h"
#include "americas/src/sub_story/game/peds/peds_145d30ab0.h"
#include "americas/src/sub_story/game/peds/peds_145d30b10.h"
#include "americas/src/sub_story/game/peds/peds_145d30b70.h"
#include "americas/src/sub_story/game/peds/peds_145d30bd0.h"
#include "americas/src/sub_story/game/peds/peds_145d30bf0.h"
#include "americas/src/sub_story/game/peds/peds_145d30c00.h"
#include "americas/src/sub_story/game/peds/peds_145d30c10.h"
#include "americas/src/sub_story/game/network/network_145d30c80.h"
#include "americas/src/sub_story/game/network/network_145d30ce0.h"
#include "americas/src/sub_story/game/network/network_145d30d40.h"
#include "americas/src/sub_story/game/system/system_145d30db0.h"
#include "americas/src/sub_story/game/system/system_145d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4d90.h"

int32_t sub_143169a00(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148004798 = 0;
    *(ptr_u *)&g_1480047a0 = (void *)sub_140004380;
    *(uint64_u *)&g_1480047a8 = 0;
    *(uint64_u *)&g_1480047b8 = 0;
    *(uint64_u *)&g_1480047f0 = 0;
    *(uint32_u *)&g_1480047f8 = 0;
    *(ptr_u *)&g_1480047b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480047c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480047d8 = (void *)sub_145b25c40;
    *(ptr_u *)&g_14abce390 = (void *)&g_1480047d8;
    *(uint8_t *)&g_1480047e8 = 1;
    *(ptr_u *)&g_1480047c8 = (void *)sub_145b25cb0;
    *(ptr_u *)&g_1480047e0 = (void *)&g_1480047c8;
    *(uint64_u *)&g_1480047d0 = v1;
    atexit(sub_14316bec0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148007a18 = 0;
    *(uint64_u *)&g_148007a48 = 0;
    *(uint64_u *)&g_148007b50 = 0;
    *(uint64_u *)&g_148007b90 = 0;
    *(uint64_u *)&g_148007b80 = 0;
    *(uint64_u *)&g_148007bb0 = 0;
    *(uint64_u *)&g_148007ba0 = 0;
    *(uint64_u *)&g_1480079f8 = 0;
    *(uint64_u *)&g_148007a08 = 0;
    *(uint64_u *)&g_148007a28 = 0;
    *(uint64_u *)&g_148007a38 = 0;
    *(uint64_u *)&g_148007b30 = 0;
    *(uint64_u *)&g_148007b40 = 0;
    *(uint64_u *)&g_148007b60 = 0;
    *(uint64_u *)&g_148007b70 = 0;
    *(ptr_u *)&g_148007a00 = (void *)sub_144083f70;
    *(ptr_u *)&g_148007a10 = (void *)sub_144083f30;
    *(ptr_u *)&g_148007a30 = (void *)sub_144083f70;
    *(ptr_u *)&g_148007a40 = (void *)sub_144083f30;
    *(ptr_u *)&g_148007b38 = (void *)sub_144083f70;
    *(ptr_u *)&g_148007b48 = (void *)sub_144083f30;
    *(ptr_u *)&g_148007b68 = (void *)sub_144083f70;
    *(ptr_u *)&g_148007b78 = (void *)sub_144083f30;
    *(ptr_u *)&g_148007a20 = (void *)sub_140004380;
    *(ptr_u *)&g_148007a78 = (void *)sub_145a43e40;
    *(ptr_u *)&g_148007a68 = (void *)sub_145a43d80;
    *(ptr_u *)&g_148007a50 = (void *)sub_140004380;
    *(ptr_u *)&g_148007a88 = (void *)sub_145a43cf0;
    *(ptr_u *)&g_148007ad0 = (void *)sub_145d2f310;
    *(ptr_u *)&g_148007a58 = (void *)sub_145a43df0;
    *(ptr_u *)&g_148007af0 = (void *)sub_145d2f330;
    *(ptr_u *)&g_148007ae0 = (void *)sub_145d2f320;
    *(uint64_u *)&g_148007a60 = v2;
    *(ptr_u *)&g_148007a70 = (void *)&g_148007a58;
    *(ptr_u *)&g_148007b00 = (void *)sub_145d2f340;
    *(ptr_u *)&g_148007b10 = (void *)sub_145d2f350;
    *(ptr_u *)&g_148007a80 = (void *)&g_148007a68;
    *(ptr_u *)&g_148007a90 = (void *)&g_148007a78;
    *(ptr_u *)&g_148007b58 = (void *)sub_140004380;
    *(ptr_u *)&g_148007b20 = (void *)sub_145d2f360;
    *(ptr_u *)&g_148007ad8 = (void *)&g_148007a88;
    *(ptr_u *)&g_148007ae8 = (void *)&g_148007ad0;
    *(ptr_u *)&g_148007b98 = (void *)sub_140004380;
    *(ptr_u *)&g_148007b88 = (void *)sub_140004380;
    *(ptr_u *)&g_148007af8 = (void *)&g_148007ae0;
    *(ptr_u *)&g_148007b08 = (void *)&g_148007af0;
    *(ptr_u *)&g_148007bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148007ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_148007b18 = (void *)&g_148007b00;
    *(ptr_u *)&g_148007b28 = (void *)&g_148007b10;
    *(ptr_u *)&g_148007bd0 = (void *)sub_145d2f380;
    *(ptr_u *)&g_148007bc0 = (void *)sub_145d2f370;
    *(ptr_u *)&g_148007bc8 = (void *)&g_148007b20;
    *(ptr_u *)&g_148007bd8 = (void *)&g_148007bc0;
    *(ptr_u *)&g_148007be0 = (void *)sub_145d2f390;
    *(ptr_u *)&g_148007bf0 = (void *)sub_145a5bdd0;
    *(ptr_u *)&g_148007be8 = (void *)&g_148007bd0;
    *(ptr_u *)&g_148007bf8 = (void *)&g_148007be0;
    *(ptr_u *)&g_148007c10 = (void *)sub_145a5bd60;
    *(ptr_u *)&g_148007c00 = (void *)sub_145d2f3f0;
    *(ptr_u *)&g_148007c08 = (void *)&g_148007bf0;
    *(ptr_u *)&g_148007c18 = (void *)&g_148007c00;
    *(ptr_u *)&g_148007c20 = (void *)sub_145a5bcf0;
    *(ptr_u *)&g_148007c30 = (void *)sub_1459b42b0;
    *(ptr_u *)&g_148007c28 = (void *)&g_148007c10;
    *(ptr_u *)&g_148007c38 = (void *)&g_148007c20;
    *(ptr_u *)&g_148007c50 = (void *)sub_1459b4350;
    *(ptr_u *)&g_148007c40 = (void *)sub_1459b4300;
    *(ptr_u *)&g_148007c48 = (void *)&g_148007c30;
    *(ptr_u *)&g_148007c58 = (void *)&g_148007c40;
    *(ptr_u *)&g_148007c60 = (void *)sub_1459b43a0;
    *(ptr_u *)&g_148007c70 = (void *)sub_1459b40f0;
    *(ptr_u *)&g_148007c68 = (void *)&g_148007c50;
    *(ptr_u *)&g_148007c78 = (void *)&g_148007c60;
    *(ptr_u *)&g_14abce390 = (void *)&g_148007c70;
    sub_145ed4ce0();
    atexit(sub_14316bee0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148007da0 = 0;
    *(uint64_u *)&g_148007ee0 = 0;
    *(uint64_u *)&g_148007ef0 = 0;
    *(uint64_u *)&g_148007f28 = 0;
    *(uint32_u *)&g_148007f30 = 0;
    *(ptr_u *)&g_148007ee8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148007ef8 = (void *)sub_144083f30;
    *(uint8_t *)&g_148007f20 = 1;
    *(ptr_u *)&g_148007da8 = (void *)sub_140004380;
    *(ptr_u *)&g_148007dc8 = (void *)sub_145d2f400;
    *(ptr_u *)&g_148007de8 = (void *)sub_145a95430;
    *(ptr_u *)&g_148007db8 = (void *)sub_1457c66c0;
    *(ptr_u *)&g_148007dd8 = (void *)sub_145d2f410;
    *(ptr_u *)&g_148007df8 = (void *)sub_145d2f420;
    *(ptr_u *)&g_148007dd0 = (void *)&g_148007db8;
    *(ptr_u *)&g_148007e08 = (void *)sub_1459641d0;
    *(ptr_u *)&g_148007e28 = (void *)sub_145d2f480;
    *(uint64_u *)&g_148007dc0 = v3;
    *(ptr_u *)&g_148007df0 = (void *)&g_148007dd8;
    *(ptr_u *)&g_148007e18 = (void *)sub_145a84580;
    *(ptr_u *)&g_148007e38 = (void *)sub_145a953a0;
    *(ptr_u *)&g_148007de0 = (void *)&g_148007dc8;
    *(ptr_u *)&g_148007e10 = (void *)&g_148007df8;
    *(ptr_u *)&g_148007e48 = (void *)sub_145d2f4e0;
    *(ptr_u *)&g_148007e68 = (void *)sub_145b16390;
    *(ptr_u *)&g_148007e00 = (void *)&g_148007de8;
    *(ptr_u *)&g_148007e30 = (void *)&g_148007e18;
    *(ptr_u *)&g_148007e58 = (void *)sub_145b162a0;
    *(ptr_u *)&g_148007e78 = (void *)sub_145b16480;
    *(ptr_u *)&g_148007e20 = (void *)&g_148007e08;
    *(ptr_u *)&g_148007e50 = (void *)&g_148007e38;
    *(ptr_u *)&g_148007e88 = (void *)sub_145d2f4f0;
    *(ptr_u *)&g_148007ea8 = (void *)sub_145d2f5b0;
    *(ptr_u *)&g_148007e40 = (void *)&g_148007e28;
    *(ptr_u *)&g_148007e70 = (void *)&g_148007e58;
    *(ptr_u *)&g_148007e98 = (void *)sub_145d2f550;
    *(ptr_u *)&g_148007eb8 = (void *)sub_145b00bc0;
    *(ptr_u *)&g_148007e60 = (void *)&g_148007e48;
    *(ptr_u *)&g_148007e90 = (void *)&g_148007e78;
    *(ptr_u *)&g_148007ec8 = (void *)sub_145a8da40;
    *(ptr_u *)&g_148007f10 = (void *)sub_145d2f620;
    *(ptr_u *)&g_148007e80 = (void *)&g_148007e68;
    *(ptr_u *)&g_148007eb0 = (void *)&g_148007e98;
    *(ptr_u *)&g_148007f00 = (void *)sub_145d2f5c0;
    *(ptr_u *)&g_148007ea0 = (void *)&g_148007e88;
    *(ptr_u *)&g_148007ed0 = (void *)&g_148007eb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148007f10;
    *(ptr_u *)&g_148007ec0 = (void *)&g_148007ea8;
    *(ptr_u *)&g_148007f18 = (void *)&g_148007f00;
    *(ptr_u *)&g_148007f08 = (void *)&g_148007ec8;
    atexit(sub_14316bef0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148007f80 = 0;
    *(uint64_u *)&g_148007ff0 = 0;
    *(uint64_u *)&g_148008000 = 0;
    *(uint32_u *)&g_1480085d8 = 0;
    *(ptr_u *)&g_148007f40 = (void *)sub_1458bcad0;
    *(ptr_u *)&g_148007f50 = (void *)sub_1458bca60;
    *(ptr_u *)&g_148007f88 = (void *)sub_140004380;
    *(v256_u *)&g_1480085e0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148008008 = (void *)sub_140004380;
    *(uint32_u *)&g_148008610 = 0x1ffff;
    *(ptr_u *)&g_148007f58 = (void *)&g_148007f40;
    *(ptr_u *)&g_148007f60 = (void *)sub_145d2f680;
    *(ptr_u *)&g_148007fa0 = (void *)sub_145aff6c0;
    *(ptr_u *)&g_148007f90 = (void *)sub_14582ed80;
    *(ptr_u *)&g_148007f98 = (void *)&g_148007f60;
    *(ptr_u *)&g_148007fb0 = (void *)sub_145aff640;
    *(uint64_u *)&g_148007f48 = v4;
    *(ptr_u *)&g_148007fb8 = (void *)&g_148007fa0;
    *(ptr_u *)&g_148007fc0 = (void *)sub_14582ed10;
    *(ptr_u *)&g_148007fe0 = (void *)sub_145a98f40;
    *(ptr_u *)&g_148007f68 = (void *)&g_148007f50;
    *(ptr_u *)&g_148007fd0 = (void *)sub_145d2f6e0;
    *(ptr_u *)&g_148007fd8 = (void *)&g_148007fc0;
    *(ptr_u *)&g_148007ff8 = (void *)sub_140004380;
    *(ptr_u *)&g_148007fa8 = (void *)&g_148007f90;
    *(ptr_u *)&g_148008010 = (void *)sub_145d2f750;
    *(ptr_u *)&g_148008018 = (void *)&g_148007fe0;
    *(ptr_u *)&g_148008030 = (void *)sub_145d2f770;
    *(ptr_u *)&g_148007fc8 = (void *)&g_148007fb0;
    *(ptr_u *)&g_148008020 = (void *)sub_145d2f760;
    *(ptr_u *)&g_148008038 = (void *)&g_148008020;
    *(ptr_u *)&g_148008040 = (void *)sub_145d2f780;
    *(ptr_u *)&g_148007fe8 = (void *)&g_148007fd0;
    *(ptr_u *)&g_148008050 = (void *)sub_145d2f790;
    *(ptr_u *)&g_148008058 = (void *)&g_148008040;
    *(ptr_u *)&g_148008070 = (void *)sub_145acc8e0;
    *(ptr_u *)&g_148008028 = (void *)&g_148008010;
    *(ptr_u *)&g_148008060 = (void *)sub_145d2f7a0;
    *(ptr_u *)&g_148008078 = (void *)&g_148008060;
    *(ptr_u *)&g_148008080 = (void *)sub_145acc870;
    *(ptr_u *)&g_148008048 = (void *)&g_148008030;
    *(ptr_u *)&g_148008090 = (void *)sub_145d2f7b0;
    *(ptr_u *)&g_148008098 = (void *)&g_148008080;
    *(ptr_u *)&g_14abce390 = (void *)&g_148008090;
    *(ptr_u *)&g_148008068 = (void *)&g_148008050;
    *(ptr_u *)&g_148008088 = (void *)&g_148008070;
    sub_14316bf00();
    *(uint128_u *)&g_148008630 = 0;
    *(uint32_u *)&g_1480086a8 = 0;
    *(uint32_u *)&g_1480086ab = 0;
    *(uint128_u *)&g_1480086b0 = 0;
    atexit(sub_14316bf50);
    sub_1402d8ce0(((struct s_140003c80_0 *)(&g_1480086d0)));
    atexit(sub_14316c090);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148008900 = 0;
    *(uint64_u *)&g_1480086e8 = 0;
    *(uint64_u *)&g_1480086f8 = 0;
    *(uint64_u *)&g_148008708 = 0;
    *(uint64_u *)&g_148008718 = 0;
    *(uint64_u *)&g_148008728 = 0;
    *(uint64_u *)&g_148008738 = 0;
    *(uint64_u *)&g_148008898 = 0;
    *(uint64_u *)&g_1480088a8 = 0;
    *(uint64_u *)&g_1480088c0 = 0;
    *(uint64_u *)&g_1480088d0 = 0;
    *(uint64_u *)&g_1480088e0 = 0;
    *(uint64_u *)&g_1480088f0 = 0;
    *(uint64_u *)&g_148008910 = 0;
    *(uint64_u *)&g_148008920 = 0;
    *(uint64_u *)&g_148008930 = 0;
    *(uint64_u *)&g_148008940 = 0;
    *(uint64_u *)&g_148008950 = 0;
    *(uint64_u *)&g_148008a38 = 0;
    *(uint32_u *)&g_148008a40 = 0;
    *(ptr_u *)&g_1480086f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008700 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008710 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008720 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008730 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008740 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480088a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480088b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480088c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480088d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480088e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480088f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008928 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008938 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008948 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008958 = (void *)sub_144083f30;
    *(uint8_t *)&g_148008a30 = 1;
    *(ptr_u *)&g_1480086e0 = (void *)&g_1463d18f0;
    *(ptr_u *)&g_148008758 = (void *)sub_145a44000;
    *(ptr_u *)&g_148008768 = (void *)sub_145a43f80;
    *(ptr_u *)&g_148008918 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148008748 = (void *)sub_145d2f800;
    *(ptr_u *)&g_148008778 = (void *)sub_145d2f850;
    *(ptr_u *)&g_148008788 = (void *)sub_145d2f860;
    *(ptr_u *)&g_148008760 = (void *)&g_148008748;
    *(ptr_u *)&g_148008798 = (void *)sub_145a43f10;
    *(ptr_u *)&g_1480087a8 = (void *)sub_145a43ea0;
    *(uint64_u *)&g_148008750 = v5;
    *(ptr_u *)&g_148008780 = (void *)&g_148008768;
    *(ptr_u *)&g_1480087b8 = (void *)sub_145d2f870;
    *(ptr_u *)&g_1480087c8 = (void *)sub_145d2f880;
    *(ptr_u *)&g_148008770 = (void *)&g_148008758;
    *(ptr_u *)&g_1480087a0 = (void *)&g_148008788;
    *(ptr_u *)&g_1480087d8 = (void *)sub_145d2f890;
    *(ptr_u *)&g_1480087e8 = (void *)sub_145d2f8a0;
    *(ptr_u *)&g_148008790 = (void *)&g_148008778;
    *(ptr_u *)&g_1480087c0 = (void *)&g_1480087a8;
    *(ptr_u *)&g_148008908 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148008960 = (void *)sub_145d2f8b0;
    *(ptr_u *)&g_1480087b0 = (void *)&g_148008798;
    *(ptr_u *)&g_1480087e0 = (void *)&g_1480087c8;
    *(ptr_u *)&g_148008970 = (void *)sub_145ac1040;
    *(ptr_u *)&g_148008980 = (void *)sub_145ac0fd0;
    *(ptr_u *)&g_1480087d0 = (void *)&g_1480087b8;
    *(ptr_u *)&g_148008968 = (void *)&g_1480087e8;
    *(ptr_u *)&g_148008990 = (void *)sub_145d2f8c0;
    *(ptr_u *)&g_1480089a0 = (void *)sub_145a98ed0;
    *(ptr_u *)&g_1480087f0 = (void *)&g_1480087d8;
    *(ptr_u *)&g_148008988 = (void *)&g_148008970;
    *(ptr_u *)&g_1480089b0 = (void *)sub_145d2f970;
    *(ptr_u *)&g_1480089c0 = (void *)sub_145d2f9d0;
    *(ptr_u *)&g_148008978 = (void *)&g_148008960;
    *(ptr_u *)&g_1480089a8 = (void *)&g_148008990;
    *(ptr_u *)&g_1480089d0 = (void *)sub_145d2fa60;
    *(ptr_u *)&g_1480089e0 = (void *)sub_145a9def0;
    *(ptr_u *)&g_148008998 = (void *)&g_148008980;
    *(ptr_u *)&g_1480089c8 = (void *)&g_1480089b0;
    *(ptr_u *)&g_1480089f0 = (void *)sub_145a9de80;
    *(ptr_u *)&g_148008a00 = (void *)sub_145a9ddd0;
    *(ptr_u *)&g_1480089b8 = (void *)&g_1480089a0;
    *(ptr_u *)&g_1480089e8 = (void *)&g_1480089d0;
    *(ptr_u *)&g_148008a10 = (void *)sub_145d2faf0;
    *(ptr_u *)&g_148008a20 = (void *)sub_145d2fb40;
    *(ptr_u *)&g_1480089d8 = (void *)&g_1480089c0;
    *(ptr_u *)&g_148008a08 = (void *)&g_1480089f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148008a20;
    *(ptr_u *)&g_1480089f8 = (void *)&g_1480089e0;
    *(ptr_u *)&g_148008a28 = (void *)&g_148008a10;
    *(ptr_u *)&g_148008a18 = (void *)&g_148008a00;
    atexit(sub_14316c0a0);
    *(uint64_u *)&g_148008a50 = 0;
    *(uint32_u *)&g_148008a58 = 0;
    *(uint8_t *)&g_148008a48 = 1;
    atexit(sub_14316c0b0);
    *(uint128_u *)&g_148008a78 = 0;
    *(uint32_u *)&g_148008af0 = 0;
    *(uint64_u *)&g_14ab73b70 = 0;
    *(uint64_u *)&g_14ab73b88 = 0;
    *(uint32_u *)&g_14ab73b90 = 0;
    *(uint8_t *)&g_14ab73b80 = 1;
    *(uint32_u *)&g_148008af3 = 0;
    *(v256_u *)&g_14ab73b98 = v256(0, 0, 0, 0);
    atexit(sub_14316c0c0);
    *(uint64_u *)&g_148008b00 = 0;
    *(uint32_u *)&g_148008b08 = 0;
    *(uint8_t *)&g_148008af8 = 1;
    atexit(sub_14316c0d0);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148008b38 = 0;
    *(uint64_u *)&g_148008b18 = 0;
    *(uint64_u *)&g_148008b28 = 0;
    *(uint64_u *)&g_148008b48 = 0;
    *(uint64_u *)&g_148008b58 = 0;
    *(uint64_u *)&g_148008b68 = 0;
    *(uint64_u *)&g_148008b78 = 0;
    *(uint64_u *)&g_148008b88 = 0;
    *(uint64_u *)&g_148008b98 = 0;
    *(uint64_u *)&g_148008c30 = 0;
    *(uint32_u *)&g_148008c38 = 0;
    *(ptr_u *)&g_148008b20 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008b30 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008b50 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008b60 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008b70 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008b80 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008b90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008ba0 = (void *)sub_144083f30;
    *(uint8_t *)&g_148008c28 = 1;
    *(ptr_u *)&g_148008b40 = (void *)sub_140004380;
    *(ptr_u *)&g_148008bb8 = (void *)sub_145ac1110;
    *(ptr_u *)&g_148008bd8 = (void *)sub_1459c4380;
    *(ptr_u *)&g_148008ba8 = (void *)sub_145d2fb90;
    *(ptr_u *)&g_148008bc8 = (void *)sub_145ac10a0;
    *(ptr_u *)&g_148008be8 = (void *)sub_1459c4310;
    *(ptr_u *)&g_148008bc0 = (void *)&g_148008ba8;
    *(ptr_u *)&g_148008bf8 = (void *)sub_1459c42c0;
    *(ptr_u *)&g_148008c18 = (void *)sub_1459c41b0;
    *(uint64_u *)&g_148008bb0 = v6;
    *(ptr_u *)&g_148008be0 = (void *)&g_148008bc8;
    *(ptr_u *)&g_148008c08 = (void *)sub_1459c4230;
    *(ptr_u *)&g_148008bd0 = (void *)&g_148008bb8;
    *(ptr_u *)&g_148008c00 = (void *)&g_148008be8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148008c18;
    *(ptr_u *)&g_148008bf0 = (void *)&g_148008bd8;
    *(ptr_u *)&g_148008c20 = (void *)&g_148008c08;
    *(ptr_u *)&g_148008c10 = (void *)&g_148008bf8;
    atexit(sub_14316c0f0);
    sub_145741480(&g_149aa2718);
    atexit(sub_14316c100);
    atexit(sub_14316c110);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148008c50 = 0;
    *(uint64_u *)&g_148008ca0 = 0;
    *(uint64_u *)&g_148008cb0 = 0;
    *(uint64_u *)&g_148008cc0 = 0;
    *(ptr_u *)&g_148008c58 = (void *)sub_140004380;
    *(ptr_u *)&g_148008c70 = (void *)sub_145a3b750;
    *(ptr_u *)&g_148008c80 = (void *)sub_145a3b6e0;
    *(ptr_u *)&g_148008cb8 = (void *)sub_144084070;
    *(ptr_u *)&g_148008cc8 = (void *)sub_144084030;
    *(ptr_u *)&g_148008c60 = (void *)sub_145a3b7c0;
    *(ptr_u *)&g_148008c90 = (void *)sub_145a3b670;
    *(ptr_u *)&g_148008ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_148008c78 = (void *)&g_148008c60;
    *(ptr_u *)&g_148008cd0 = (void *)sub_145a5bf00;
    *(ptr_u *)&g_148008ce0 = (void *)sub_145d2fba0;
    *(uint64_u *)&g_148008c68 = v7;
    *(ptr_u *)&g_148008c98 = (void *)&g_148008c80;
    *(ptr_u *)&g_148008cf0 = (void *)sub_145a5be90;
    *(ptr_u *)&g_148008d00 = (void *)sub_145a5be20;
    *(ptr_u *)&g_148008c88 = (void *)&g_148008c70;
    *(ptr_u *)&g_148008ce8 = (void *)&g_148008cd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148008d00;
    *(ptr_u *)&g_148008cd8 = (void *)&g_148008c90;
    *(ptr_u *)&g_148008d08 = (void *)&g_148008cf0;
    *(ptr_u *)&g_148008cf8 = (void *)&g_148008ce0;
    *(ptr_u *)&g_148008d10 = (void *)&g_1463d1948;
    *(uint128_u *)&g_148008d18 = 0;
    atexit(sub_14316c190);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148008d28 = 0;
    *(uint64_u *)&g_148008d48 = 0;
    *(uint64_u *)&g_148008d58 = 0;
    *(uint64_u *)&g_148008d38 = 0;
    *(uint64_u *)&g_148008d68 = 0;
    *(uint64_u *)&g_148008d78 = 0;
    *(uint64_u *)&g_148008d88 = 0;
    *(uint64_u *)&g_148008d98 = 0;
    *(uint64_u *)&g_148008da8 = 0;
    *(uint64_u *)&g_148008db8 = 0;
    *(uint64_u *)&g_148008dc8 = 0;
    *(uint64_u *)&g_148008dd8 = 0;
    *(uint64_u *)&g_148009028 = 0;
    *(uint64_u *)&g_148009038 = 0;
    *(uint64_u *)&g_148009180 = 0;
    *(uint64_u *)&g_148009190 = 0;
    *(uint64_u *)&g_1480091a0 = 0;
    *(uint64_u *)&g_1480091b0 = 0;
    *(uint64_u *)&g_148009498 = 0;
    *(uint64_u *)&g_1480094a8 = 0;
    *(uint64_u *)&g_1480094b8 = 0;
    *(uint64_u *)&g_1480094c8 = 0;
    *(uint64_u *)&g_1480094d8 = 0;
    *(uint64_u *)&g_1480094e8 = 0;
    *(uint64_u *)&g_148009560 = 0;
    *(uint16_u *)&g_148009568 = 0;
    *(uint16_u *)&g_14800956a = 0;
    *(ptr_u *)&g_148008d40 = (void *)sub_140004380;
    *(ptr_u *)&g_148008d70 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008d80 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008d90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008da0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008db0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008dc0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148008dd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148008de0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148009030 = (void *)sub_144083f70;
    *(ptr_u *)&g_148009040 = (void *)sub_144083f30;
    *(ptr_u *)&g_148009188 = (void *)sub_144083f70;
    *(ptr_u *)&g_148009198 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480091a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480091b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480094a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480094b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480094c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480094d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1480094e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480094f0 = (void *)sub_144083f30;
    *(uint8_t *)&g_148009558 = 1;
    *(ptr_u *)&g_148008d30 = (void *)sub_140004380;
    *(ptr_u *)&g_148008d50 = (void *)sub_140004380;
    *(ptr_u *)&g_148008df8 = (void *)sub_1458c50e0;
    *(ptr_u *)&g_148008e18 = (void *)sub_1458c4ea0;
    *(ptr_u *)&g_148008d60 = (void *)sub_140004380;
    *(ptr_u *)&g_148008e08 = (void *)sub_1458c5050;
    *(ptr_u *)&g_148008e28 = (void *)sub_1458c4e30;
    *(ptr_u *)&g_148008de8 = (void *)sub_1458c4fc0;
    *(ptr_u *)&g_148008e40 = (void *)sub_145d2fbb0;
    *(ptr_u *)&g_148008e60 = (void *)sub_1458c5030;
    *(uint64_u *)&g_148008df0 = v8;
    *(ptr_u *)&g_148008e00 = (void *)&g_148008de8;
    *(ptr_u *)&g_148008e50 = (void *)sub_145d2fbc0;
    *(ptr_u *)&g_148008e70 = (void *)sub_1458ac510;
    *(ptr_u *)&g_148008e10 = (void *)&g_148008df8;
    *(ptr_u *)&g_148008e20 = (void *)&g_148008e08;
    *(ptr_u *)&g_148008e80 = (void *)sub_1458ac4a0;
    *(ptr_u *)&g_148008ea0 = (void *)sub_145d2fc30;
    *(ptr_u *)&g_148008e30 = (void *)&g_148008e18;
    *(ptr_u *)&g_148008e48 = (void *)&g_148008e28;
    *(ptr_u *)&g_148008e90 = (void *)sub_145d2fbd0;
    *(ptr_u *)&g_148008eb0 = (void *)sub_145d2fc90;
    *(ptr_u *)&g_148008e58 = (void *)&g_148008e40;
    *(ptr_u *)&g_148008e68 = (void *)&g_148008e50;
    *(ptr_u *)&g_148008ec0 = (void *)sub_145983190;
    *(ptr_u *)&g_148008ee0 = (void *)sub_145d2fcf0;
    *(ptr_u *)&g_148008e78 = (void *)&g_148008e60;
    *(ptr_u *)&g_148008e88 = (void *)&g_148008e70;
    *(ptr_u *)&g_148008ed0 = (void *)sub_145983120;
    *(ptr_u *)&g_148008ef0 = (void *)sub_145983240;
    *(ptr_u *)&g_148008e98 = (void *)&g_148008e80;
    *(ptr_u *)&g_148008ea8 = (void *)&g_148008e90;
    *(ptr_u *)&g_148008f00 = (void *)sub_1459831d0;
    *(ptr_u *)&g_148008f28 = (void *)sub_145d2fdb0;
    *(ptr_u *)&g_148008eb8 = (void *)&g_148008ea0;
    *(ptr_u *)&g_148008ec8 = (void *)&g_148008eb0;
    *(ptr_u *)&g_148008f10 = (void *)sub_145d2fd50;
    *(ptr_u *)&g_148008f38 = (void *)sub_145d2fdc0;
    *(ptr_u *)&g_148008ed8 = (void *)&g_148008ec0;
    *(ptr_u *)&g_148008ee8 = (void *)&g_148008ed0;
    *(ptr_u *)&g_148008f48 = (void *)sub_1458132a0;
    *(ptr_u *)&g_148008f68 = (void *)sub_145d2fdd0;
    *(ptr_u *)&g_148008ef8 = (void *)&g_148008ee0;
    *(ptr_u *)&g_148008f08 = (void *)&g_148008ef0;
    *(ptr_u *)&g_148008f58 = (void *)sub_145813210;
    *(ptr_u *)&g_148008f78 = (void *)sub_145d2fe50;
    *(ptr_u *)&g_148008f18 = (void *)&g_148008f00;
    *(ptr_u *)&g_148008f30 = (void *)&g_148008f10;
    *(ptr_u *)&g_148008f88 = (void *)sub_145d2fec0;
    *(ptr_u *)&g_148008fa8 = (void *)sub_1458eafb0;
    *(ptr_u *)&g_148008f40 = (void *)&g_148008f28;
    *(ptr_u *)&g_148008f50 = (void *)&g_148008f38;
    *(ptr_u *)&g_148008f98 = (void *)sub_1458eb020;
    *(ptr_u *)&g_148008fb8 = (void *)sub_145d2ff20;
    *(ptr_u *)&g_148008f60 = (void *)&g_148008f48;
    *(ptr_u *)&g_148008f70 = (void *)&g_148008f58;
    *(ptr_u *)&g_148008fc8 = (void *)sub_145d2ff80;
    *(ptr_u *)&g_148008fe8 = (void *)sub_1458eb070;
    *(ptr_u *)&g_148008f80 = (void *)&g_148008f68;
    *(ptr_u *)&g_148008f90 = (void *)&g_148008f78;
    *(ptr_u *)&g_148008fd8 = (void *)sub_1458eb0e0;
    *(ptr_u *)&g_148008ff8 = (void *)sub_145d2ffe0;
    *(ptr_u *)&g_148008fa0 = (void *)&g_148008f88;
    *(ptr_u *)&g_148008fb0 = (void *)&g_148008f98;
    *(ptr_u *)&g_148009008 = (void *)sub_145d30040;
    *(ptr_u *)&g_148009058 = (void *)sub_145d300a0;
    *(ptr_u *)&g_148008fc0 = (void *)&g_148008fa8;
    *(ptr_u *)&g_148008fd0 = (void *)&g_148008fb8;
    *(ptr_u *)&g_148009048 = (void *)sub_1457cb350;
    *(ptr_u *)&g_148009068 = (void *)sub_145d30100;
    *(ptr_u *)&g_148008fe0 = (void *)&g_148008fc8;
    *(ptr_u *)&g_148008ff0 = (void *)&g_148008fd8;
    *(ptr_u *)&g_148009078 = (void *)sub_145d30160;
    *(ptr_u *)&g_148009098 = (void *)sub_145d30220;
    *(ptr_u *)&g_148009000 = (void *)&g_148008fe8;
    *(ptr_u *)&g_148009010 = (void *)&g_148008ff8;
    *(ptr_u *)&g_148009088 = (void *)sub_145d301c0;
    *(ptr_u *)&g_1480090a8 = (void *)sub_145d30280;
    *(ptr_u *)&g_148009050 = (void *)&g_148009008;
    *(ptr_u *)&g_148009060 = (void *)&g_148009048;
    *(ptr_u *)&g_1480090b8 = (void *)sub_145d302e0;
    *(ptr_u *)&g_1480090d8 = (void *)sub_145d303a0;
    *(ptr_u *)&g_148009070 = (void *)&g_148009058;
    *(ptr_u *)&g_148009080 = (void *)&g_148009068;
    *(ptr_u *)&g_1480090c8 = (void *)sub_145d30340;
    *(ptr_u *)&g_1480090e8 = (void *)sub_145d30400;
    *(ptr_u *)&g_148009090 = (void *)&g_148009078;
    *(ptr_u *)&g_1480090a0 = (void *)&g_148009088;
    *(ptr_u *)&g_1480090f8 = (void *)sub_145871500;
    *(ptr_u *)&g_148009118 = (void *)sub_145d30460;
    *(ptr_u *)&g_1480090b0 = (void *)&g_148009098;
    *(ptr_u *)&g_1480090c0 = (void *)&g_1480090a8;
    *(ptr_u *)&g_148009108 = (void *)sub_145871490;
    *(ptr_u *)&g_148009128 = (void *)sub_145d304c0;
    *(ptr_u *)&g_1480090d0 = (void *)&g_1480090b8;
    *(ptr_u *)&g_1480090e0 = (void *)&g_1480090c8;
    *(ptr_u *)&g_148009138 = (void *)sub_145d30520;
    *(ptr_u *)&g_148009158 = (void *)sub_145d305e0;
    *(ptr_u *)&g_1480090f0 = (void *)&g_1480090d8;
    *(ptr_u *)&g_148009100 = (void *)&g_1480090e8;
    *(ptr_u *)&g_148009148 = (void *)sub_145d30580;
    *(ptr_u *)&g_148009168 = (void *)sub_145b4b9d0;
    *(ptr_u *)&g_148009110 = (void *)&g_1480090f8;
    *(ptr_u *)&g_148009120 = (void *)&g_148009108;
    *(ptr_u *)&g_1480091c0 = (void *)sub_14584bea0;
    *(ptr_u *)&g_1480091e0 = (void *)sub_145d30640;
    *(ptr_u *)&g_148009130 = (void *)&g_148009118;
    *(ptr_u *)&g_148009140 = (void *)&g_148009128;
    *(ptr_u *)&g_1480091d0 = (void *)sub_14584be30;
    *(ptr_u *)&g_1480091f0 = (void *)sub_145d306a0;
    *(ptr_u *)&g_148009150 = (void *)&g_148009138;
    *(ptr_u *)&g_148009160 = (void *)&g_148009148;
    *(ptr_u *)&g_148009200 = (void *)sub_145d30700;
    *(ptr_u *)&g_148009220 = (void *)sub_145b4b910;
    *(ptr_u *)&g_148009170 = (void *)&g_148009158;
    *(ptr_u *)&g_1480091c8 = (void *)&g_148009168;
    *(ptr_u *)&g_148009210 = (void *)sub_145d30760;
    *(ptr_u *)&g_148009248 = (void *)sub_145d307c0;
    *(ptr_u *)&g_1480091d8 = (void *)&g_1480091c0;
    *(ptr_u *)&g_1480091e8 = (void *)&g_1480091d0;
    *(ptr_u *)&g_148009258 = (void *)sub_1458c4f90;
    *(ptr_u *)&g_148009278 = (void *)sub_145ad3a60;
    *(ptr_u *)&g_1480091f8 = (void *)&g_1480091e0;
    *(ptr_u *)&g_148009208 = (void *)&g_1480091f0;
    *(ptr_u *)&g_148009268 = (void *)sub_145d307d0;
    *(ptr_u *)&g_148009288 = (void *)sub_145d30830;
    *(ptr_u *)&g_148009218 = (void *)&g_148009200;
    *(ptr_u *)&g_148009228 = (void *)&g_148009210;
    *(ptr_u *)&g_148009298 = (void *)sub_145d30890;
    *(ptr_u *)&g_1480094f8 = (void *)sub_145ac11e0;
    *(ptr_u *)&g_148009250 = (void *)&g_148009220;
    *(ptr_u *)&g_148009260 = (void *)&g_148009248;
    *(ptr_u *)&g_1480092a8 = (void *)sub_145ad39f0;
    *(ptr_u *)&g_148009508 = (void *)sub_145d308f0;
    *(ptr_u *)&g_148009270 = (void *)&g_148009258;
    *(ptr_u *)&g_148009280 = (void *)&g_148009268;
    *(ptr_u *)&g_148009518 = (void *)sub_145ac1170;
    *(ptr_u *)&g_148009538 = (void *)sub_145aa6c80;
    *(ptr_u *)&g_148009290 = (void *)&g_148009278;
    *(ptr_u *)&g_1480092a0 = (void *)&g_148009288;
    *(ptr_u *)&g_148009528 = (void *)sub_145d30950;
    *(ptr_u *)&g_148009548 = (void *)sub_145aa6c10;
    *(ptr_u *)&g_1480092b0 = (void *)&g_148009298;
    *(ptr_u *)&g_148009500 = (void *)&g_1480092a8;
    *(ptr_u *)&g_148009510 = (void *)&g_1480094f8;
    *(ptr_u *)&g_148009520 = (void *)&g_148009508;
    *(ptr_u *)&g_148009530 = (void *)&g_148009518;
    *(ptr_u *)&g_148009540 = (void *)&g_148009528;
    *(ptr_u *)&g_148009550 = (void *)&g_148009538;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009548;
    atexit(sub_14316c1e0);
    *(uint64_u *)&g_149099af8 = 0;
    *(uint16_u *)&g_149099b00 = 0;
    *(uint16_u *)&g_149099b02 = 0;
    *(uint8_t *)&g_149099af0 = 1;
    atexit(sub_14316c200);
    *(uint64_u *)&g_149099ae0 = 0;
    *(uint16_u *)&g_149099ae8 = 0;
    *(uint16_u *)&g_149099aea = 0;
    *(uint8_t *)&g_149099ad8 = 1;
    atexit(sub_14316c210);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148009580 = 0;
    *(uint64_u *)&g_148009590 = 0;
    *(uint64_u *)&g_1480095a0 = 0;
    *(uint64_u *)&g_1480095b0 = 0;
    *(uint64_u *)&g_148009620 = 0;
    *(uint64_u *)&g_1480095c0 = 0;
    *(uint64_u *)&g_1480095d0 = 0;
    *(uint64_u *)&g_148009610 = 0;
    *(uint64_u *)&g_148009630 = 0;
    *(ptr_u *)&g_1480095c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1480095d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148009638 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148009588 = (void *)sub_140004380;
    *(ptr_u *)&g_148009598 = (void *)sub_140004380;
    *(ptr_u *)&g_1480095a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1480095b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009600 = (void *)sub_145902e70;
    *(ptr_u *)&g_1480095f0 = (void *)sub_145902ee0;
    *(ptr_u *)&g_148009618 = (void *)sub_140004380;
    *(ptr_u *)&g_1480095e0 = (void *)sub_145902f70;
    *(ptr_u *)&g_148009628 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148009640 = (void *)sub_145d309b0;
    *(ptr_u *)&g_1480095f8 = (void *)&g_1480095e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009640;
    *(uint64_u *)&g_1480095e8 = v9;
    *(ptr_u *)&g_148009648 = (void *)&g_148009600;
    *(ptr_u *)&g_148009608 = (void *)&g_1480095f0;
    ((struct class_1463d10e0 *)((struct class_1463d10e0 *)&g_148009650))->ctor_2();
    atexit(sub_14316c220);
    ((struct class_1463d0fb0 *)((struct class_1463d0fb0 *)&g_148009678))->ctor_2();
    atexit(sub_14316c230);
    ((struct class_1463d1050 *)((struct class_1463d1050 *)&g_1480096b8))->ctor_2();
    atexit(sub_14316c240);
    sub_145935330(((struct s_143dd1cd0_34 *)(&g_1480096e0)), 66, ((uint64_t)(sub_14316c250)), ((uint64_t)(sub_14316c280)));
    sub_145935330(((struct s_143dd1cd0_34 *)(&g_148009700)), 67, ((uint64_t)(sub_14316c290)), ((uint64_t)(sub_14316c2c0)));
    sub_145935330(((struct s_143dd1cd0_34 *)(&g_148009720)), 68, ((uint64_t)(sub_14316c2d0)), ((uint64_t)(sub_14316c300)));
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148009748 = 0;
    *(uint64_u *)&g_148009758 = 0;
    *(uint64_u *)&g_148009768 = 0;
    *(uint64_u *)&g_148009788 = 0;
    *(uint64_u *)&g_148009798 = 0;
    *(uint64_u *)&g_148009778 = 0;
    *(uint64_u *)&g_1480097a8 = 0;
    *(uint64_u *)&g_1480097b8 = 0;
    *(uint32_u *)&g_14ab56ef0 = 0;
    *(ptr_u *)&g_1480097b0 = (void *)sub_144084070;
    *(ptr_u *)&g_1480097c0 = (void *)sub_144084030;
    *(uint128_u *)&g_14ab56ef8 = 0;
    *(ptr_u *)&g_148009750 = (void *)sub_140004380;
    *(ptr_u *)&g_148009760 = (void *)sub_140004380;
    *(ptr_u *)&g_148009770 = (void *)sub_140004380;
    *(ptr_u *)&g_148009790 = (void *)sub_140004380;
    *(ptr_u *)&g_148009780 = (void *)sub_140004380;
    *(ptr_u *)&g_1480097d8 = (void *)sub_145d30a40;
    *(ptr_u *)&g_1480097a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480097e8 = (void *)sub_145917220;
    *(ptr_u *)&g_1480097f0 = (void *)&g_1480097d8;
    *(ptr_u *)&g_1480097c8 = (void *)sub_145d30a30;
    *(ptr_u *)&g_148009818 = (void *)sub_145917270;
    *(uint64_u *)&g_1480097d0 = v10;
    *(ptr_u *)&g_1480097e0 = (void *)&g_1480097c8;
    *(ptr_u *)&g_148009828 = (void *)sub_145917180;
    *(ptr_u *)&g_1480097f8 = (void *)sub_145d30a50;
    *(ptr_u *)&g_148009800 = (void *)&g_1480097e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009838;
    *(ptr_u *)&g_148009808 = (void *)sub_145d30ab0;
    *(ptr_u *)&g_148009810 = (void *)&g_1480097f8;
    *(ptr_u *)&g_148009820 = (void *)&g_148009808;
    *(ptr_u *)&g_148009830 = (void *)&g_148009818;
    *(ptr_u *)&g_148009838 = (void *)sub_145917110;
    *(ptr_u *)&g_148009840 = (void *)&g_148009828;
    atexit(sub_14316c310);
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148009848 = (void *)sub_145d30b10;
    *(ptr_u *)&g_148009858 = (void *)sub_145d30b70;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009858;
    *(ptr_u *)&g_148009860 = (void *)&g_148009848;
    *(uint64_u *)&g_148009850 = v11;
    sub_145c4a900();
    atexit(sub_14316c350);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_148009ae0)));
    atexit(sub_14316ca90);
    v12 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148009bc0 = 0;
    *(uint64_u *)&g_148009bd0 = 0;
    *(uint64_u *)&g_148009be0 = 0;
    *(uint64_u *)&g_148009bf0 = 0;
    *(uint64_u *)&g_148009c00 = 0;
    *(uint64_u *)&g_148009c10 = 0;
    *(uint64_u *)&g_148009c20 = 0;
    *(ptr_u *)&g_148009bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009bd8 = (void *)sub_144084070;
    *(ptr_u *)&g_148009be8 = (void *)sub_144084030;
    *(ptr_u *)&g_148009bf8 = (void *)sub_144084070;
    *(ptr_u *)&g_148009c08 = (void *)sub_144084030;
    *(ptr_u *)&g_148009c18 = (void *)sub_144084070;
    *(ptr_u *)&g_148009c28 = (void *)sub_144084030;
    *(ptr_u *)&g_148009ba0 = (void *)sub_145d30bd0;
    *(ptr_u *)&g_148009bb0 = (void *)sub_145d30be0;
    *(ptr_u *)&g_148009c40 = (void *)sub_1459bd120;
    *(v256_u *)&g_148009c60 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148009bb8 = (void *)&g_148009ba0;
    *(ptr_u *)&g_148009c30 = (void *)sub_1459bd190;
    *(ptr_u *)&g_148009c50 = (void *)sub_1459bd0a0;
    *(ptr_u *)&g_148009c48 = (void *)&g_148009c30;
    *(uint64_u *)&g_148009ba8 = v12;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009c50;
    *(ptr_u *)&g_148009c38 = (void *)&g_148009bb0;
    *(ptr_u *)&g_148009c58 = (void *)&g_148009c40;
    atexit(sub_14316caa0);
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148009cf0 = 0;
    *(uint64_u *)&g_148009d60 = 0;
    *(uint64_u *)&g_148009d00 = 0;
    *(uint64_u *)&g_148009d90 = 0;
    *(uint64_u *)&g_148009da0 = 0;
    *(uint64_u *)&g_148009db0 = 0;
    *(uint64_u *)&g_148009de0 = 0;
    *(uint64_u *)&g_148009df0 = 0;
    *(uint64_u *)&g_148009e00 = 0;
    *(uint64_u *)&g_148009d40 = 0;
    *(uint64_u *)&g_148009d50 = 0;
    *(uint64_u *)&g_148009d70 = 0;
    *(uint64_u *)&g_148009d80 = 0;
    *(uint64_u *)&g_148009dc0 = 0;
    *(uint64_u *)&g_148009dd0 = 0;
    *(uint64_u *)&g_148009ea8 = 0;
    *(uint16_u *)&g_148009eb0 = 0;
    *(uint16_u *)&g_148009eb2 = 0;
    *(ptr_u *)&g_148009d48 = (void *)sub_144083f70;
    *(ptr_u *)&g_148009d58 = (void *)sub_144083f30;
    *(ptr_u *)&g_148009d78 = (void *)sub_144083f70;
    *(ptr_u *)&g_148009d88 = (void *)sub_144083f30;
    *(ptr_u *)&g_148009dc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148009dd8 = (void *)sub_144083f30;
    *(uint8_t *)&g_148009ea0 = 1;
    *(ptr_u *)&g_148009cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009d20 = (void *)sub_145a5bfc0;
    *(ptr_u *)&g_148009d68 = (void *)sub_140004380;
    *(ptr_u *)&g_148009d08 = (void *)sub_140004380;
    *(ptr_u *)&g_148009d30 = (void *)sub_145a5bf50;
    *(ptr_u *)&g_148009da8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009db8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009de8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009df8 = (void *)sub_140004380;
    *(ptr_u *)&g_148009d10 = (void *)sub_145a5c030;
    *(ptr_u *)&g_148009d98 = (void *)sub_140004380;
    *(ptr_u *)&g_148009e10 = (void *)sub_145ac12b0;
    *(uint64_u *)&g_148009d18 = v13;
    *(ptr_u *)&g_148009d28 = (void *)&g_148009d10;
    *(ptr_u *)&g_148009e08 = (void *)sub_140004380;
    *(ptr_u *)&g_148009e20 = (void *)sub_145ac1240;
    *(ptr_u *)&g_148009d38 = (void *)&g_148009d20;
    *(ptr_u *)&g_148009e18 = (void *)&g_148009d30;
    *(ptr_u *)&g_148009e30 = (void *)sub_14594a230;
    *(ptr_u *)&g_148009e50 = (void *)sub_14594a010;
    *(ptr_u *)&g_148009e28 = (void *)&g_148009e10;
    *(ptr_u *)&g_148009e40 = (void *)sub_14594a140;
    *(ptr_u *)&g_148009e38 = (void *)&g_148009e20;
    *(ptr_u *)&g_148009e60 = (void *)sub_14594a0d0;
    *(ptr_u *)&g_148009e48 = (void *)&g_148009e30;
    *(ptr_u *)&g_148009e58 = (void *)&g_148009e40;
    *(ptr_u *)&g_148009e70 = (void *)sub_14594a060;
    *(ptr_u *)&g_148009e90 = (void *)sub_145949f70;
    *(ptr_u *)&g_148009e68 = (void *)&g_148009e50;
    *(ptr_u *)&g_148009e80 = (void *)sub_14587d2b0;
    *(ptr_u *)&g_148009e78 = (void *)&g_148009e60;
    *(ptr_u *)&g_148009e88 = (void *)&g_148009e70;
    *(ptr_u *)&g_148009e98 = (void *)&g_148009e80;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009e90;
    atexit(sub_14316cab0);
    *(uint64_u *)&g_149aa40f0 = 0;
    *(uint16_u *)&g_149aa40f8 = 0;
    *(uint16_u *)&g_149aa40fa = 0;
    *(uint8_t *)&g_149aa40e8 = 1;
    *(v256_u *)&g_149aa4100 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149aa410c = v256(0, 0, 0, 0);
    atexit(sub_14316cac0);
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148009ec0 = (void *)sub_145d30bf0;
    *(ptr_u *)&g_148009ed0 = (void *)sub_145893400;
    *(ptr_u *)&g_148009f00 = (void *)sub_1458846e0;
    *(ptr_u *)&g_148009ed8 = (void *)&g_148009ec0;
    *(ptr_u *)&g_148009ee0 = (void *)sub_145893380;
    *(ptr_u *)&g_148009f10 = (void *)sub_145884680;
    *(ptr_u *)&g_148009f08 = (void *)&g_148009ee0;
    *(ptr_u *)&g_148009f20 = (void *)sub_145884620;
    *(ptr_u *)&g_148009f40 = (void *)sub_1458845a0;
    *(uint64_u *)&g_148009ec8 = v14;
    *(ptr_u *)&g_148009f28 = (void *)&g_148009f10;
    *(ptr_u *)&g_148009f30 = (void *)sub_145d30c00;
    *(ptr_u *)&g_148009f50 = (void *)sub_145d30c10;
    *(ptr_u *)&g_148009ee8 = (void *)&g_148009ed0;
    *(ptr_u *)&g_148009f48 = (void *)&g_148009f30;
    *(ptr_u *)&g_148009f60 = (void *)sub_145d30c80;
    *(ptr_u *)&g_148009f80 = (void *)sub_145d30d40;
    *(ptr_u *)&g_148009f18 = (void *)&g_148009f00;
    *(ptr_u *)&g_148009f68 = (void *)&g_148009f50;
    *(ptr_u *)&g_148009f70 = (void *)sub_145d30ce0;
    *(ptr_u *)&g_148009f90 = (void *)sub_145a84640;
    *(ptr_u *)&g_148009f38 = (void *)&g_148009f20;
    *(ptr_u *)&g_148009f88 = (void *)&g_148009f70;
    *(ptr_u *)&g_148009fa0 = (void *)sub_145a845e0;
    *(ptr_u *)&g_148009fc0 = (void *)sub_145d30dc0;
    *(ptr_u *)&g_148009f58 = (void *)&g_148009f40;
    *(ptr_u *)&g_148009fa8 = (void *)&g_148009f90;
    *(ptr_u *)&g_148009fb0 = (void *)sub_145d30db0;
    *(ptr_u *)&g_148009f78 = (void *)&g_148009f60;
    *(ptr_u *)&g_148009fc8 = (void *)&g_148009fb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148009fc0;
    *(ptr_u *)&g_148009f98 = (void *)&g_148009f80;
    *(ptr_u *)&g_148009fb8 = (void *)&g_148009fa0;
    sub_145a95730(((struct s_14001b020_1 *)(&g_148009fe4)));
    *(uint32_u *)&g_14800a000 = 2;
    *(ptr_u *)&g_14800a008 = (void *)sub_145ed4d30;
    *(ptr_u *)&g_14800a010 = (void *)sub_145ed4d90;
    *(uint32_u *)&g_14800a004 = 2;
    atexit(sub_14316cad0);
    *(uint32_u *)&g_14800a018 = 2;
    *(uint16_u *)&g_14800a020 = 256;
    *(uint32_u *)&g_14800a01c = 2;
    return atexit(sub_14316cae0);
}
