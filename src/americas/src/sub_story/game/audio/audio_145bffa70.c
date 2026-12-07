#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bffa70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/peds/peds_1407bd3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416183d0.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37ba0.h"
#include "americas/src/sub_story/game/network/network_141df72d0.h"
#include "americas/src/sub_story/game/audio/audio_141fbe3c0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/audio/audio_142a21060.h"
#include "americas/src/sub_story/game/audio/audio_142a21080.h"
#include "americas/src/sub_story/game/audio/audio_142a21090.h"
#include "americas/src/sub_story/game/audio/audio_142a210a0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145790fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145846f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/scene/scene_145853e60.h"
#include "americas/src/sub_story/game/network/network_14585e430.h"
#include "americas/src/sub_story/game/network/network_14586bcd0.h"
#include "americas/src/sub_story/game/animation/animation_145872ea0.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145886db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886e20.h"
#include "americas/src/sub_story/game/audio/audio_1458be1c0.h"
#include "americas/src/sub_story/game/audio/audio_1458be220.h"
#include "americas/src/sub_story/game/peds/peds_1458c8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9660.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/audio/audio_1458f6ba0.h"
#include "americas/src/sub_story/game/network/network_145916e30.h"
#include "americas/src/sub_story/game/network/network_145937aa0.h"
#include "americas/src/sub_story/game/scene/scene_145937b00.h"
#include "americas/src/sub_story/game/animation/animation_1459693f0.h"
#include "americas/src/sub_story/game/network/network_14597cfc0.h"
#include "americas/src/sub_story/game/network/network_14597f450.h"
#include "americas/src/sub_story/game/audio/audio_145981f80.h"
#include "americas/src/sub_story/game/audio/audio_145982030.h"
#include "americas/src/sub_story/game/audio/audio_1459829e0.h"
#include "americas/src/sub_story/game/audio/audio_145982a90.h"
#include "americas/src/sub_story/game/audio/audio_145982b40.h"
#include "americas/src/sub_story/game/audio/audio_145982bf0.h"
#include "americas/src/sub_story/game/peds/peds_145986870.h"
#include "americas/src/sub_story/game/peds/peds_1459881e0.h"
#include "americas/src/sub_story/game/text/text_145998a50.h"
#include "americas/src/sub_story/game/text/text_14599aa30.h"
#include "americas/src/sub_story/game/network/network_14599aec0.h"
#include "americas/src/sub_story/game/network/network_14599f8b0.h"
#include "americas/src/sub_story/game/network/network_1459a08b0.h"
#include "americas/src/sub_story/game/script/script_1459aeb00.h"
#include "americas/src/sub_story/game/network/network_1459cd7b0.h"
#include "americas/src/sub_story/game/stats/stats_1459cd950.h"
#include "americas/src/sub_story/game/frontend/frontend_1459edbf0.h"
#include "americas/src/sub_story/game/camera/camera_145a07970.h"
#include "americas/src/sub_story/game/scene/scene_145a0ed40.h"
#include "americas/src/sub_story/game/streaming/streaming_145a174d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25630.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46320.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51580.h"
#include "americas/src/sub_story/game/frontend/frontend_145a516a0.h"
#include "americas/src/sub_story/game/peds/peds_145a517c0.h"
#include "americas/src/sub_story/game/network/network_145a56ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a63670.h"
#include "americas/src/sub_story/game/task/ai_145a6f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98ab0.h"
#include "americas/src/sub_story/game/network/network_145ab65a0.h"
#include "americas/src/sub_story/game/network/network_145ac0970.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5330.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5400.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad25a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2740.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01a40.h"
#include "americas/src/sub_story/game/audio/audio_145b16e00.h"
#include "americas/src/sub_story/game/audio/audio_145c02820.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdab80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdab90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdabf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdacb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdad10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdad70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdadd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdae30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdae90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdaef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdaf50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdafb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb010.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb070.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb130.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb190.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb250.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb310.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb370.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb430.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb490.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb550.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb610.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb670.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb730.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb790.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb850.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb910.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb970.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdb9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdba30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdba90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbb50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbb80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbb90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbc00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbc10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbc70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbd40.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbe10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbf30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbf90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc000.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc010.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc070.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc140.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc150.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc210.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc270.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc330.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc420.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc490.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc560.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc620.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc680.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc750.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc810.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc820.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc880.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdc900.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdc970.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdc9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdca40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdce00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdce60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd000.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd060.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd120.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd130.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd210.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd270.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd330.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd340.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd350.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd420.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd430.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd490.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd500.h"

uint64_t sub_145bffa70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc5e08 = (void *)sub_145cdab90;
    *(ptr_u *)&g_147bc5db8 = (void *)sub_1459cd9c0;
    *(ptr_u *)&g_147bc5dc8 = (void *)sub_145cdab80;
    *(uint64_u *)&g_147bc61f0 = 0;
    *(uint64_u *)&g_147bc6248 = 0;
    *(uint64_u *)&g_147bc62f0 = 0;
    *(uint64_u *)&g_147bc6300 = 0;
    *(uint64_u *)&g_147bc6310 = 0;
    *(uint64_u *)&g_147bc6340 = 0;
    *(uint64_u *)&g_147bc6350 = 0;
    *(uint64_u *)&g_147bc63a0 = 0;
    *(uint64_u *)&g_147bc63b0 = 0;
    *(uint64_u *)&g_147bc63c0 = 0;
    *(uint64_u *)&g_147bc63d0 = 0;
    *(uint64_u *)&g_147bc63e0 = 0;
    *(uint64_u *)&g_147bc63f0 = 0;
    *(uint64_u *)&g_147bc67a8 = 0;
    *(uint64_u *)&g_147bc62d0 = 0;
    *(uint64_u *)&g_147bc62e0 = 0;
    *(uint64_u *)&g_147bc6320 = 0;
    *(uint64_u *)&g_147bc6330 = 0;
    *(uint64_u *)&g_147bc6360 = 0;
    *(uint64_u *)&g_147bc6370 = 0;
    *(uint64_u *)&g_147bc6380 = 0;
    *(uint64_u *)&g_147bc6390 = 0;
    *(uint64_u *)&g_147bc6400 = 0;
    *(uint64_u *)&g_147bc6410 = 0;
    *(uint64_u *)&g_147bc67e8 = 0;
    *(ptr_u *)&g_147bc62d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc62e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6328 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6338 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6368 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6378 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6388 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6398 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6408 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc6418 = (void *)sub_144084030;
    *(uint32_u *)&g_147bc67f0 = 0;
    *(ptr_u *)&g_147bc5e18 = (void *)sub_145cdabf0;
    *(ptr_u *)&g_147bc5de0 = (void *)sub_14587c7f0;
    *(ptr_u *)&g_147bc5dd0 = (void *)&g_147bc5db8;
    *(ptr_u *)&g_147bc5e48 = (void *)sub_145cdad10;
    *(ptr_u *)&g_147bc5e28 = (void *)sub_145cdac50;
    *(ptr_u *)&g_147bc5e10 = (void *)&g_147bc5de0;
    *(uint64_u *)&g_147bc5dc0 = v1;
    *(ptr_u *)&g_147bc5e58 = (void *)sub_145cdad70;
    *(ptr_u *)&g_147bc5e38 = (void *)sub_145cdacb0;
    *(ptr_u *)&g_147bc5e30 = (void *)&g_147bc5e18;
    *(ptr_u *)&g_147bc5de8 = (void *)&g_147bc5dc8;
    *(ptr_u *)&g_147bc5ee8 = (void *)sub_145790ff0;
    *(ptr_u *)&g_147bc5e68 = (void *)sub_145cdadd0;
    *(ptr_u *)&g_147bc5e50 = (void *)&g_147bc5e38;
    *(ptr_u *)&g_147bc5e20 = (void *)&g_147bc5e08;
    *(ptr_u *)&g_147bc5ef8 = (void *)sub_1416183e0;
    *(ptr_u *)&g_147bc5e78 = (void *)sub_145cdae30;
    *(ptr_u *)&g_147bc5e70 = (void *)&g_147bc5e58;
    *(ptr_u *)&g_147bc5e40 = (void *)&g_147bc5e28;
    *(ptr_u *)&g_147bc5f28 = (void *)sub_145cdaef0;
    *(ptr_u *)&g_147bc5f08 = (void *)sub_1457dced0;
    *(ptr_u *)&g_147bc5ef0 = (void *)&g_147bc5e78;
    *(ptr_u *)&g_147bc5e60 = (void *)&g_147bc5e48;
    *(ptr_u *)&g_147bc5f38 = (void *)sub_145cdaf50;
    *(ptr_u *)&g_147bc5f18 = (void *)sub_145cdae90;
    *(ptr_u *)&g_147bc5f10 = (void *)&g_147bc5ef8;
    *(ptr_u *)&g_147bc5e80 = (void *)&g_147bc5e68;
    *(ptr_u *)&g_147bc5f68 = (void *)sub_145cdb070;
    *(ptr_u *)&g_147bc5f48 = (void *)sub_145cdafb0;
    *(ptr_u *)&g_147bc5f30 = (void *)&g_147bc5f18;
    *(ptr_u *)&g_147bc5f00 = (void *)&g_147bc5ee8;
    *(ptr_u *)&g_147bc5f78 = (void *)sub_145cdb0d0;
    *(ptr_u *)&g_147bc5f58 = (void *)sub_145cdb010;
    *(ptr_u *)&g_147bc5f50 = (void *)&g_147bc5f38;
    *(ptr_u *)&g_147bc5f20 = (void *)&g_147bc5f08;
    *(ptr_u *)&g_147bc5fa8 = (void *)sub_145cdb1f0;
    *(ptr_u *)&g_147bc5f88 = (void *)sub_145cdb130;
    *(ptr_u *)&g_147bc5f70 = (void *)&g_147bc5f58;
    *(ptr_u *)&g_147bc5f40 = (void *)&g_147bc5f28;
    *(ptr_u *)&g_147bc5fb8 = (void *)sub_145cdb250;
    *(ptr_u *)&g_147bc5f98 = (void *)sub_145cdb190;
    *(ptr_u *)&g_147bc5f90 = (void *)&g_147bc5f78;
    *(ptr_u *)&g_147bc5f60 = (void *)&g_147bc5f48;
    *(ptr_u *)&g_147bc5fe8 = (void *)sub_145cdb370;
    *(ptr_u *)&g_147bc5fc8 = (void *)sub_145cdb2b0;
    *(ptr_u *)&g_147bc5fb0 = (void *)&g_147bc5f98;
    *(ptr_u *)&g_147bc5f80 = (void *)&g_147bc5f68;
    *(ptr_u *)&g_147bc5ff8 = (void *)sub_145cdb3d0;
    *(ptr_u *)&g_147bc5fd8 = (void *)sub_145cdb310;
    *(ptr_u *)&g_147bc5fd0 = (void *)&g_147bc5fb8;
    *(ptr_u *)&g_147bc5fa0 = (void *)&g_147bc5f88;
    *(ptr_u *)&g_147bc6028 = (void *)sub_145982a50;
    *(ptr_u *)&g_147bc6008 = (void *)sub_145cdb430;
    *(ptr_u *)&g_147bc5ff0 = (void *)&g_147bc5fd8;
    *(ptr_u *)&g_147bc5fc0 = (void *)&g_147bc5fa8;
    *(ptr_u *)&g_147bc6038 = (void *)sub_1459829e0;
    *(ptr_u *)&g_147bc6018 = (void *)sub_1458c8540;
    *(ptr_u *)&g_147bc6010 = (void *)&g_147bc5ff8;
    *(ptr_u *)&g_147bc5fe0 = (void *)&g_147bc5fc8;
    *(ptr_u *)&g_147bc6068 = (void *)sub_14585e440;
    *(ptr_u *)&g_147bc6048 = (void *)sub_145cdb490;
    *(ptr_u *)&g_147bc6030 = (void *)&g_147bc6018;
    *(ptr_u *)&g_147bc6000 = (void *)&g_147bc5fe8;
    *(ptr_u *)&g_147bc6078 = (void *)sub_145a62e50;
    *(ptr_u *)&g_147bc6058 = (void *)sub_145cdb4f0;
    *(ptr_u *)&g_147bc6050 = (void *)&g_147bc6038;
    *(ptr_u *)&g_147bc6020 = (void *)&g_147bc6008;
    *(ptr_u *)&g_147bc60a8 = (void *)sub_145cdb610;
    *(ptr_u *)&g_147bc6088 = (void *)sub_145cdb550;
    *(ptr_u *)&g_147bc6070 = (void *)&g_147bc6058;
    *(ptr_u *)&g_147bc6040 = (void *)&g_147bc6028;
    *(ptr_u *)&g_147bc60b8 = (void *)sub_145cdb670;
    *(ptr_u *)&g_147bc6098 = (void *)sub_145cdb5b0;
    *(ptr_u *)&g_147bc6090 = (void *)&g_147bc6078;
    *(ptr_u *)&g_147bc6060 = (void *)&g_147bc6048;
    *(ptr_u *)&g_147bc6110 = (void *)sub_145cdb790;
    *(ptr_u *)&g_147bc60c8 = (void *)sub_145cdb6d0;
    *(ptr_u *)&g_147bc60b0 = (void *)&g_147bc6098;
    *(ptr_u *)&g_147bc6080 = (void *)&g_147bc6068;
    *(ptr_u *)&g_147bc6120 = (void *)sub_145886e30;
    *(ptr_u *)&g_147bc60d8 = (void *)sub_145cdb730;
    *(ptr_u *)&g_147bc60d0 = (void *)&g_147bc60b8;
    *(ptr_u *)&g_147bc60a0 = (void *)&g_147bc6088;
    *(ptr_u *)&g_147bc6150 = (void *)sub_145cdb7f0;
    *(ptr_u *)&g_147bc6130 = (void *)sub_145886dc0;
    *(ptr_u *)&g_147bc6118 = (void *)&g_147bc60d8;
    *(ptr_u *)&g_147bc60c0 = (void *)&g_147bc60a8;
    *(ptr_u *)&g_147bc6160 = (void *)sub_145cdb850;
    *(ptr_u *)&g_147bc6140 = (void *)sub_145886d50;
    *(ptr_u *)&g_147bc6138 = (void *)&g_147bc6120;
    *(ptr_u *)&g_147bc60e0 = (void *)&g_147bc60c8;
    *(ptr_u *)&g_147bc6190 = (void *)sub_145cdb910;
    *(ptr_u *)&g_147bc6170 = (void *)sub_1459cd820;
    *(ptr_u *)&g_147bc6158 = (void *)&g_147bc6140;
    *(ptr_u *)&g_147bc6128 = (void *)&g_147bc6110;
    *(ptr_u *)&g_147bc61a0 = (void *)sub_145cdb970;
    *(ptr_u *)&g_147bc6180 = (void *)sub_145cdb8b0;
    *(ptr_u *)&g_147bc6178 = (void *)&g_147bc6160;
    *(ptr_u *)&g_147bc6148 = (void *)&g_147bc6130;
    *(ptr_u *)&g_147bc61d0 = (void *)sub_145ad2fd0;
    *(ptr_u *)&g_147bc61b0 = (void *)sub_145cdb9d0;
    *(ptr_u *)&g_147bc6198 = (void *)&g_147bc6180;
    *(ptr_u *)&g_147bc6168 = (void *)&g_147bc6150;
    *(ptr_u *)&g_147bc61e0 = (void *)sub_145ad2f60;
    *(ptr_u *)&g_147bc61c0 = (void *)sub_145cdba30;
    *(ptr_u *)&g_147bc61b8 = (void *)&g_147bc61a0;
    *(ptr_u *)&g_147bc6188 = (void *)&g_147bc6170;
    *(ptr_u *)&g_147bc6200 = (void *)sub_1458be1c0;
    *(ptr_u *)&g_147bc6210 = (void *)sub_14597f450;
    *(ptr_u *)&g_147bc6208 = (void *)&g_147bc61e0;
    *(ptr_u *)&g_147bc61d8 = (void *)&g_147bc61c0;
    *(ptr_u *)&g_147bc61a8 = (void *)&g_147bc6190;
    *(ptr_u *)&g_147bc6218 = (void *)&g_147bc6200;
    *(ptr_u *)&g_147bc6228 = (void *)sub_14597f520;
    *(ptr_u *)&g_147bc6238 = (void *)sub_14597f4b0;
    *(ptr_u *)&g_147bc6230 = (void *)&g_147bc6210;
    *(ptr_u *)&g_147bc61c8 = (void *)&g_147bc61b0;
    *(ptr_u *)&g_147bc6240 = (void *)&g_147bc6228;
    *(ptr_u *)&g_147bc61e8 = (void *)&g_147bc61d0;
    *(ptr_u *)&g_147bc6270 = (void *)sub_145cdba90;
    *(ptr_u *)&g_147bc61f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6250 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc62a0 = (void *)sub_145cdbb00;
    *(ptr_u *)&g_147bc6260 = (void *)sub_14597f570;
    *(ptr_u *)&g_147bc6268 = (void *)&g_147bc6238;
    *(ptr_u *)&g_147bc62b0 = (void *)sub_1458be260;
    *(ptr_u *)&g_147bc6280 = (void *)sub_145cdbaf0;
    *(ptr_u *)&g_147bc6288 = (void *)&g_147bc6270;
    *(ptr_u *)&g_147bc6278 = (void *)&g_147bc6260;
    *(ptr_u *)&g_147bc62a8 = (void *)&g_147bc6290;
    *(ptr_u *)&g_147bc6290 = (void *)sub_1458be240;
    *(ptr_u *)&g_147bc6298 = (void *)&g_147bc6280;
    *(ptr_u *)&g_147bc62c0 = (void *)sub_1458be2d0;
    *(ptr_u *)&g_147bc62c8 = (void *)&g_147bc62b0;
    *(ptr_u *)&g_147bc62f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc62b8 = (void *)&g_147bc62a0;
    *(ptr_u *)&g_147bc6308 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6318 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6348 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6358 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc63f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6420 = (void *)sub_145cdbb50;
    *(ptr_u *)&g_147bc6430 = (void *)sub_145cdbb60;
    *(ptr_u *)&g_147bc6428 = (void *)&g_147bc62c0;
    *(ptr_u *)&g_147bc6438 = (void *)&g_147bc6420;
    *(ptr_u *)&g_147bc6450 = (void *)sub_14599aaa0;
    *(ptr_u *)&g_147bc6440 = (void *)sub_145cdbb70;
    *(ptr_u *)&g_147bc6448 = (void *)&g_147bc6430;
    *(ptr_u *)&g_147bc6458 = (void *)&g_147bc6440;
    *(ptr_u *)&g_147bc6460 = (void *)sub_14599aa30;
    *(ptr_u *)&g_147bc6470 = (void *)sub_145a6f880;
    *(ptr_u *)&g_147bc6468 = (void *)&g_147bc6450;
    *(ptr_u *)&g_147bc6478 = (void *)&g_147bc6460;
    *(ptr_u *)&g_147bc6490 = (void *)sub_145a6f7a0;
    *(ptr_u *)&g_147bc6480 = (void *)sub_145a6f810;
    *(ptr_u *)&g_147bc6488 = (void *)&g_147bc6470;
    *(ptr_u *)&g_147bc6498 = (void *)&g_147bc6480;
    *(ptr_u *)&g_147bc64a0 = (void *)sub_1459ee090;
    *(ptr_u *)&g_147bc64b0 = (void *)sub_1459ee030;
    *(ptr_u *)&g_147bc64a8 = (void *)&g_147bc6490;
    *(ptr_u *)&g_147bc64b8 = (void *)&g_147bc64a0;
    *(ptr_u *)&g_147bc64d0 = (void *)sub_1459edf40;
    *(ptr_u *)&g_147bc64c0 = (void *)sub_1459edfc0;
    *(ptr_u *)&g_147bc64c8 = (void *)&g_147bc64b0;
    *(ptr_u *)&g_147bc64d8 = (void *)&g_147bc64c0;
    *(ptr_u *)&g_147bc64e0 = (void *)sub_1459ede80;
    *(ptr_u *)&g_147bc64f0 = (void *)sub_1459ede10;
    *(ptr_u *)&g_147bc64e8 = (void *)&g_147bc64d0;
    *(ptr_u *)&g_147bc64f8 = (void *)&g_147bc64e0;
    *(ptr_u *)&g_147bc6510 = (void *)sub_145cdbb80;
    *(ptr_u *)&g_147bc6500 = (void *)sub_1459edd20;
    *(ptr_u *)&g_147bc6508 = (void *)&g_147bc64f0;
    *(ptr_u *)&g_147bc6518 = (void *)&g_147bc6500;
    *(ptr_u *)&g_147bc6520 = (void *)sub_1459ee1d0;
    *(ptr_u *)&g_147bc6530 = (void *)sub_1459ee100;
    *(ptr_u *)&g_147bc6528 = (void *)&g_147bc6510;
    *(ptr_u *)&g_147bc6538 = (void *)&g_147bc6520;
    *(ptr_u *)&g_147bc6550 = (void *)sub_1459edd70;
    *(ptr_u *)&g_147bc6540 = (void *)sub_1459eded0;
    *(ptr_u *)&g_147bc6548 = (void *)&g_147bc6530;
    *(ptr_u *)&g_147bc6558 = (void *)&g_147bc6540;
    *(ptr_u *)&g_147bc6560 = (void *)sub_1459eddc0;
    *(ptr_u *)&g_147bc6570 = (void *)sub_1459edbf0;
    *(ptr_u *)&g_147bc6568 = (void *)&g_147bc6550;
    *(ptr_u *)&g_147bc6578 = (void *)&g_147bc6560;
    *(ptr_u *)&g_147bc67b8 = (void *)sub_145cdbb90;
    *(ptr_u *)&g_147bc67b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc67c0 = (void *)&g_147bc6570;
    *(ptr_u *)&g_147bc67c8 = (void *)sub_145b16e70;
    *(ptr_u *)&g_147bc67d0 = (void *)&g_147bc67b8;
    *(ptr_u *)&g_147bc67d8 = (void *)sub_145b16e00;
    *(ptr_u *)&g_147bc67e0 = (void *)&g_147bc67c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc67d8;
    atexit(sub_142a21060);
    *(uint8_t *)&g_149e24d90 = 1;
    sub_141df72d0(&g_14999a930);
    atexit(sub_142a21080);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc6900 = 0;
    *(uint64_u *)&g_147bc6970 = 0;
    *(uint64_u *)&g_147bc6980 = 0;
    *(uint64_u *)&g_147bc6ab0 = 0;
    *(uint64_u *)&g_147bc6ac0 = 0;
    *(uint64_u *)&g_147bc6b80 = 0;
    *(uint64_u *)&g_147bc6ba0 = 0;
    *(uint64_u *)&g_147bc6860 = 0;
    *(uint64_u *)&g_147bc6870 = 0;
    *(uint64_u *)&g_147bc6880 = 0;
    *(uint64_u *)&g_147bc6890 = 0;
    *(uint64_u *)&g_147bc68a0 = 0;
    *(uint64_u *)&g_147bc68b0 = 0;
    *(uint64_u *)&g_147bc68c0 = 0;
    *(uint64_u *)&g_147bc68d0 = 0;
    *(uint64_u *)&g_147bc68e0 = 0;
    *(uint64_u *)&g_147bc68f0 = 0;
    *(uint64_u *)&g_147bc6910 = 0;
    *(uint64_u *)&g_147bc6920 = 0;
    *(uint64_u *)&g_147bc6930 = 0;
    *(uint64_u *)&g_147bc6940 = 0;
    *(uint64_u *)&g_147bc6950 = 0;
    *(uint64_u *)&g_147bc6960 = 0;
    *(uint64_u *)&g_147bc6990 = 0;
    *(uint64_u *)&g_147bc69a0 = 0;
    *(uint64_u *)&g_147bc6ae8 = 0;
    *(uint64_u *)&g_147bc6af8 = 0;
    *(uint32_u *)&g_147bc6848 = 0xff000000;
    *(ptr_u *)&g_147bc6868 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6878 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6888 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6898 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc68a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc68b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc68c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc68d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc68e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc68f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6918 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6928 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6938 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6948 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6958 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc6968 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc6998 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc69a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6af0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc6b00 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc6908 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc69c0 = (void *)sub_145999110;
    *(ptr_u *)&g_147bc69d0 = (void *)sub_145999280;
    *(ptr_u *)&g_147bc6978 = (void *)sub_144084120;
    *(ptr_u *)&g_147bc69f0 = (void *)sub_145999160;
    *(ptr_u *)&g_147bc69e0 = (void *)sub_145999220;
    *(ptr_u *)&g_147bc6988 = (void *)sub_1440841c0;
    *(ptr_u *)&g_147bc6a00 = (void *)sub_145999050;
    *(ptr_u *)&g_147bc6a10 = (void *)sub_145998d10;
    *(ptr_u *)&g_147bc69b0 = (void *)sub_145998cc0;
    *(uint64_u *)&g_147bc69b8 = v2;
    *(ptr_u *)&g_147bc6a30 = (void *)sub_1459993e0;
    *(ptr_u *)&g_147bc6a20 = (void *)sub_145998e00;
    *(ptr_u *)&g_147bc69c8 = (void *)&g_147bc69b0;
    *(ptr_u *)&g_147bc69d8 = (void *)&g_147bc69c0;
    *(ptr_u *)&g_147bc6a40 = (void *)sub_145998a50;
    *(ptr_u *)&g_147bc6a50 = (void *)sub_145cdbba0;
    *(ptr_u *)&g_147bc69e8 = (void *)&g_147bc69d0;
    *(ptr_u *)&g_147bc69f8 = (void *)&g_147bc69e0;
    *(ptr_u *)&g_147bc6a70 = (void *)sub_145cdbbc0;
    *(ptr_u *)&g_147bc6a60 = (void *)sub_145cdbbb0;
    *(ptr_u *)&g_147bc6a08 = (void *)&g_147bc69f0;
    *(ptr_u *)&g_147bc6a18 = (void *)&g_147bc6a00;
    *(ptr_u *)&g_147bc6a80 = (void *)sub_145cdbbd0;
    *(ptr_u *)&g_147bc6a90 = (void *)sub_145cdbbe0;
    *(ptr_u *)&g_147bc6a28 = (void *)&g_147bc6a10;
    *(ptr_u *)&g_147bc6a38 = (void *)&g_147bc6a20;
    *(ptr_u *)&g_147bc6ab8 = (void *)sub_1440840c0;
    *(ptr_u *)&g_147bc6aa0 = (void *)sub_145cdbbf0;
    *(ptr_u *)&g_147bc6a48 = (void *)&g_147bc6a30;
    *(ptr_u *)&g_147bc6a58 = (void *)&g_147bc6a40;
    *(ptr_u *)&g_147bc6ad0 = (void *)sub_14599b050;
    *(ptr_u *)&g_147bc6ac8 = (void *)sub_144084180;
    *(ptr_u *)&g_147bc6a68 = (void *)&g_147bc6a50;
    *(ptr_u *)&g_147bc6a78 = (void *)&g_147bc6a60;
    *(ptr_u *)&g_147bc6b08 = (void *)sub_145cdbc00;
    *(ptr_u *)&g_147bc6b18 = (void *)sub_145999000;
    *(ptr_u *)&g_147bc6a88 = (void *)&g_147bc6a70;
    *(ptr_u *)&g_147bc6a98 = (void *)&g_147bc6a80;
    *(ptr_u *)&g_147bc6b38 = (void *)sub_145cdbc70;
    *(ptr_u *)&g_147bc6b28 = (void *)sub_145cdbc10;
    *(ptr_u *)&g_147bc6aa8 = (void *)&g_147bc6a90;
    *(ptr_u *)&g_147bc6ad8 = (void *)&g_147bc6aa0;
    *(ptr_u *)&g_147bc6b48 = (void *)sub_145998f80;
    *(ptr_u *)&g_147bc6b60 = (void *)sub_14154a0b0;
    *(ptr_u *)&g_147bc6b10 = (void *)&g_147bc6ad0;
    *(ptr_u *)&g_147bc6b20 = (void *)&g_147bc6b08;
    *(ptr_u *)&g_147bc6b88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6b70 = (void *)sub_145998c20;
    *(ptr_u *)&g_147bc6b30 = (void *)&g_147bc6b18;
    *(ptr_u *)&g_147bc6b40 = (void *)&g_147bc6b28;
    *(ptr_u *)&g_147bc6ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6b90 = (void *)sub_145998e60;
    *(ptr_u *)&g_147bc6b50 = (void *)&g_147bc6b38;
    *(ptr_u *)&g_147bc6b68 = (void *)&g_147bc6b48;
    *(ptr_u *)&g_147bc6bc0 = (void *)sub_145998ec0;
    *(ptr_u *)&g_147bc6bb0 = (void *)sub_145998f30;
    *(ptr_u *)&g_147bc6b78 = (void *)&g_147bc6b60;
    *(ptr_u *)&g_147bc6b98 = (void *)&g_147bc6b70;
    *(ptr_u *)&g_147bc6bd0 = (void *)sub_145999390;
    *(ptr_u *)&g_147bc6be0 = (void *)sub_145998d60;
    *(ptr_u *)&g_147bc6bb8 = (void *)&g_147bc6b90;
    *(ptr_u *)&g_147bc6bc8 = (void *)&g_147bc6bb0;
    *(ptr_u *)&g_147bc6c00 = (void *)sub_145999300;
    *(ptr_u *)&g_147bc6bf0 = (void *)sub_145998db0;
    *(ptr_u *)&g_147bc6bd8 = (void *)&g_147bc6bc0;
    *(ptr_u *)&g_147bc6be8 = (void *)&g_147bc6bd0;
    *(ptr_u *)&g_147bc6c10 = (void *)sub_145cdbcd0;
    *(ptr_u *)&g_147bc6c20 = (void *)sub_145a07970;
    *(ptr_u *)&g_147bc6bf8 = (void *)&g_147bc6be0;
    *(ptr_u *)&g_147bc6c08 = (void *)&g_147bc6bf0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c20;
    *(ptr_u *)&g_147bc6c18 = (void *)&g_147bc6c00;
    *(ptr_u *)&g_147bc6c28 = (void *)&g_147bc6c10;
    sub_145c02880();
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c30 = (void *)sub_145cdbce0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c30;
    *(uint64_u *)&g_147bc6c38 = v3;
    sub_145c028f0();
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c40 = (void *)sub_145cdbd40;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c40;
    *(uint64_u *)&g_147bc6c48 = v4;
    sub_145c02960();
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c58 = (void *)sub_145cdbdb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c58;
    *(uint64_u *)&g_147bc6c60 = v5;
    sub_145c029d0();
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c68 = (void *)sub_145982b00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c68;
    *(uint64_u *)&g_147bc6c70 = v6;
    sub_145c02a40();
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c78 = (void *)sub_145cdbe10;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c78;
    *(uint64_u *)&g_147bc6c80 = v7;
    sub_145c02ab0();
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6c90 = (void *)sub_145a51640;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6c90;
    *(uint64_u *)&g_147bc6c98 = v8;
    sub_145c02b20();
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ca8 = (void *)sub_145a51760;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6ca8;
    *(uint64_u *)&g_147bc6cb0 = v9;
    sub_145c02b90();
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6cb8 = (void *)sub_145cdbe70;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6cb8;
    *(uint64_u *)&g_147bc6cc0 = v10;
    sub_145c02c00();
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6cc8 = (void *)sub_145cdbed0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6cc8;
    *(uint64_u *)&g_147bc6cd0 = v11;
    sub_145c02c70();
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6cd8 = (void *)sub_1458f6bb0;
    *(ptr_u *)&g_147bc6cf0 = (void *)sub_145cdbf30;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6cf0;
    *(ptr_u *)&g_147bc6cf8 = (void *)&g_147bc6cd8;
    *(uint64_u *)&g_147bc6ce0 = v12;
    sub_145c02ce0();
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6d10 = (void *)sub_145a07a90;
    *(ptr_u *)&g_147bc6d20 = (void *)sub_14597d140;
    *(ptr_u *)&g_147bc6d40 = (void *)sub_145a079f0;
    *(ptr_u *)&g_147bc6d28 = (void *)&g_147bc6d10;
    *(ptr_u *)&g_147bc6d30 = (void *)sub_145a07a40;
    *(ptr_u *)&g_147bc6d50 = (void *)sub_14597d0f0;
    *(ptr_u *)&g_147bc6d48 = (void *)&g_147bc6d30;
    *(ptr_u *)&g_147bc6d60 = (void *)sub_14597d0a0;
    *(ptr_u *)&g_147bc6d80 = (void *)sub_145cdbfa0;
    *(uint64_u *)&g_147bc6d18 = v13;
    *(ptr_u *)&g_147bc6d68 = (void *)&g_147bc6d50;
    *(ptr_u *)&g_147bc6d70 = (void *)sub_145cdbf90;
    *(ptr_u *)&g_147bc6d38 = (void *)&g_147bc6d20;
    *(ptr_u *)&g_147bc6d88 = (void *)&g_147bc6d70;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6d80;
    *(ptr_u *)&g_147bc6d58 = (void *)&g_147bc6d40;
    *(ptr_u *)&g_147bc6d78 = (void *)&g_147bc6d60;
    sub_145c02d50();
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6d90 = (void *)sub_14597d030;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6d90;
    *(uint64_u *)&g_147bc6d98 = v14;
    sub_145c02dc0();
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6da0 = (void *)sub_145cdc000;
    *(ptr_u *)&g_147bc6db0 = (void *)sub_145cdc010;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6db0;
    *(ptr_u *)&g_147bc6db8 = (void *)&g_147bc6da0;
    *(uint64_u *)&g_147bc6da8 = v15;
    sub_145c02e30();
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6dc0 = (void *)sub_145cdc070;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6dc0;
    *(uint64_u *)&g_147bc6dc8 = v16;
    sub_145c02ea0();
    v17 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6dd8 = (void *)sub_145cdc0e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6dd8;
    *(uint64_u *)&g_147bc6de0 = v17;
    sub_145c02f10();
    v18 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6de8 = (void *)sub_145cdc140;
    *(ptr_u *)&g_147bc6df8 = (void *)sub_145cdc150;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6df8;
    *(ptr_u *)&g_147bc6e00 = (void *)&g_147bc6de8;
    *(uint64_u *)&g_147bc6df0 = v18;
    sub_145c02f80();
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e10 = (void *)sub_145cdc1b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e10;
    *(uint64_u *)&g_147bc6e18 = v19;
    sub_145c02ff0();
    v20 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e28 = (void *)sub_145cdc210;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e28;
    *(uint64_u *)&g_147bc6e30 = v20;
    sub_145c03060();
    v21 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e40 = (void *)sub_145cdc270;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e40;
    *(uint64_u *)&g_147bc6e48 = v21;
    sub_145c030d0();
    v22 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e50 = (void *)sub_145cdc2d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e50;
    *(uint64_u *)&g_147bc6e58 = v22;
    sub_145c03140();
    v23 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e60 = (void *)sub_145cdc330;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e60;
    *(uint64_u *)&g_147bc6e68 = v23;
    sub_145c031b0();
    v24 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e70 = (void *)sub_145cdc3c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e70;
    *(uint64_u *)&g_147bc6e78 = v24;
    sub_145c03220();
    v25 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e80 = (void *)sub_145cdc420;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e80;
    *(uint64_u *)&g_147bc6e88 = v25;
    sub_145c03290();
    v26 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6e90 = (void *)sub_145cdc490;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6e90;
    *(uint64_u *)&g_147bc6e98 = v26;
    sub_145c03300();
    v27 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ea0 = (void *)sub_145982a90;
    *(ptr_u *)&g_147bc6eb0 = (void *)sub_145cdc4f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6eb0;
    *(ptr_u *)&g_147bc6eb8 = (void *)&g_147bc6ea0;
    *(uint64_u *)&g_147bc6ea8 = v27;
    sub_145c03370();
    v28 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ec0 = (void *)sub_145cdc560;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6ec0;
    *(uint64_u *)&g_147bc6ec8 = v28;
    sub_145c033e0();
    v29 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ed0 = (void *)sub_145cdc5c0;
    *(ptr_u *)&g_147bc6ee0 = (void *)sub_145cdc620;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6ee0;
    *(ptr_u *)&g_147bc6ee8 = (void *)&g_147bc6ed0;
    *(uint64_u *)&g_147bc6ed8 = v29;
    sub_145c03450();
    v30 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ef0 = (void *)sub_145cdc680;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6ef0;
    *(uint64_u *)&g_147bc6ef8 = v30;
    sub_145c034c0();
    v31 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6f00 = (void *)sub_145cdc6e0;
    *(ptr_u *)&g_147bc6f18 = (void *)sub_145981ff0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6f18;
    *(ptr_u *)&g_147bc6f20 = (void *)&g_147bc6f00;
    *(uint64_u *)&g_147bc6f08 = v31;
    sub_145c03530();
    v32 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6f28 = (void *)sub_145cdc750;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6f28;
    *(uint64_u *)&g_147bc6f30 = v32;
    sub_145c035a0();
    v33 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6f38 = (void *)sub_145cdc7b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6f38;
    *(uint64_u *)&g_147bc6f40 = v33;
    sub_145c03610();
    v34 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc6f48 = 0;
    *(ptr_u *)&g_147bc6f50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc6f68 = (void *)sub_145b01a40;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6f68;
    *(ptr_u *)&g_147bc6f58 = (void *)sub_145b01ad0;
    *(ptr_u *)&g_147bc6f70 = (void *)&g_147bc6f58;
    *(uint64_u *)&g_147bc6f60 = v34;
    sub_145c03680();
    v35 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6f78 = (void *)sub_145cdc810;
    *(ptr_u *)&g_147bc6f88 = (void *)sub_145cdc820;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6f88;
    *(ptr_u *)&g_147bc6f90 = (void *)&g_147bc6f78;
    *(uint64_u *)&g_147bc6f80 = v35;
    sub_145c036f0();
    v36 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6fa0 = (void *)sub_14597cfc0;
    *(ptr_u *)&g_147bc6fb8 = (void *)sub_1459882a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6fb8;
    *(ptr_u *)&g_147bc6fc0 = (void *)&g_147bc6fa0;
    *(uint64_u *)&g_147bc6fa8 = v36;
    sub_145c03760();
    v37 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6fd0 = (void *)sub_145988310;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6fd0;
    *(uint64_u *)&g_147bc6fd8 = v37;
    sub_145c02820();
    v38 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6fe8 = (void *)sub_145a51880;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6fe8;
    *(uint64_u *)&g_147bc6ff0 = v38;
    sub_145c037d0();
    v39 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc6ff8 = (void *)sub_145cdc880;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc6ff8;
    *(uint64_u *)&g_147bc7000 = v39;
    sub_145c03840();
    v40 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc70a0 = 0;
    *(uint64_u *)&g_147bc70b0 = 0;
    *(uint64_u *)&g_147bc70c0 = 0;
    *(uint64_u *)&g_147bc70d0 = 0;
    *(uint64_u *)&g_147bc7008 = 0;
    *(uint64_u *)&g_147bc7018 = 0;
    *(uint64_u *)&g_147bc7028 = 0;
    *(uint64_u *)&g_147bc7038 = 0;
    *(uint64_u *)&g_147bc7048 = 0;
    *(ptr_u *)&g_147bc7010 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7020 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7030 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7040 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7050 = (void *)sub_144083f30;
    *(uint8_t *)&g_147bc7098 = 1;
    *(uint8_t *)&g_147bc709c = 1;
    *(ptr_u *)&g_147bc7078 = (void *)sub_145a56c80;
    *(ptr_u *)&g_147bc7068 = (void *)sub_145cdc8e0;
    *(ptr_u *)&g_147bc7058 = (void *)sub_145a56c30;
    *(ptr_u *)&g_147bc7088 = (void *)sub_145a56ba0;
    *(ptr_u *)&g_147bc70a8 = (void *)sub_14222e160;
    *(ptr_u *)&g_147bc7070 = (void *)&g_147bc7058;
    *(ptr_u *)&g_147bc70b8 = (void *)sub_142513710;
    *(ptr_u *)&g_147bc70c8 = (void *)sub_14222e160;
    *(ptr_u *)&g_147bc7090 = (void *)&g_147bc7078;
    *(uint64_u *)&g_147bc7060 = v40;
    *(ptr_u *)&g_147bc70d8 = (void *)sub_14256b890;
    *(ptr_u *)&g_147bc70e0 = (void *)sub_145a257f0;
    *(ptr_u *)&g_147bc7080 = (void *)&g_147bc7068;
    *(ptr_u *)&g_147bc7100 = (void *)sub_145a25780;
    *(ptr_u *)&g_147bc70f0 = (void *)sub_145a256e0;
    *(ptr_u *)&g_147bc70f8 = (void *)&g_147bc70e0;
    *(ptr_u *)&g_147bc70e8 = (void *)&g_147bc7088;
    *(ptr_u *)&g_147bc7110 = (void *)sub_145a25730;
    *(ptr_u *)&g_147bc7120 = (void *)sub_145a25630;
    *(ptr_u *)&g_147bc7118 = (void *)&g_147bc7100;
    *(ptr_u *)&g_147bc7108 = (void *)&g_147bc70f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc7120;
    *(ptr_u *)&g_147bc7128 = (void *)&g_147bc7110;
    sub_1401bd1f0(&g_147bc7130, "platform:/data/ui/loose/map/data/gps", 36);
    atexit(sub_142a21090);
    *(uint128_u *)&g_149e24d80 = 0;
    atexit(sub_142a210a0);
    *(uint64_u *)&g_147bc7170 = 0;
    *(uint64_u *)&g_147bc7160 = 0;
    *(uint64_u *)&g_147bc7180 = 0;
    *(uint64_u *)&g_147bc7190 = 0;
    *(uint64_u *)&g_147bc71a0 = 0;
    *(uint64_u *)&g_147bc71b0 = 0;
    v41 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc72a0 = 0;
    *(uint64_u *)&g_147bc7360 = 0;
    *(uint64_u *)&g_147bc7440 = 0;
    *(uint64_u *)&g_147bc7450 = 0;
    *(uint64_u *)&g_147bc7668 = 0;
    *(uint64_u *)&g_147bc7ac8 = 0;
    *(uint64_u *)&g_147bc7ae8 = 0;
    *(uint64_u *)&g_147bc7b30 = 0;
    *(uint64_u *)&g_147bc71c0 = 0;
    *(uint64_u *)&g_147bc71d0 = 0;
    *(uint64_u *)&g_147bc71e0 = 0;
    *(uint64_u *)&g_147bc71f0 = 0;
    *(uint64_u *)&g_147bc7b40 = 0;
    *(uint64_u *)&g_147bc7b50 = 0;
    *(uint64_u *)&g_147bc7b60 = 0;
    *(uint64_u *)&g_147bc7b70 = 0;
    *(uint64_u *)&g_147bc7be0 = 0;
    *(uint64_u *)&g_147bc7bf0 = 0;
    *(uint64_u *)&g_147bc7c00 = 0;
    *(uint64_u *)&g_147bc7c10 = 0;
    *(uint64_u *)&g_147bc7c20 = 0;
    *(uint64_u *)&g_147bc7c30 = 0;
    *(uint64_u *)&g_147bc7c40 = 0;
    *(uint64_u *)&g_147bc7cb0 = 0;
    *(uint64_u *)&g_147bc7cc0 = 0;
    *(ptr_u *)&g_147bc71c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc71d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc71e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc71f8 = (void *)sub_144084030;
    *(uint64_u *)&g_147bc7380 = 0;
    *(ptr_u *)&g_147bc7b48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7b58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7b68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7b78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7be8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7c08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7c18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7c28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7c38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7cb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc7cc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc7178 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7168 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7188 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7140 = (void *)sub_1459991d0;
    *(ptr_u *)&g_147bc7198 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc71a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc71b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7200 = (void *)sub_145a463d0;
    *(ptr_u *)&g_147bc7208 = (void *)&g_147bc7140;
    *(ptr_u *)&g_147bc7220 = (void *)sub_145cdc8f0;
    *(ptr_u *)&g_147bc7210 = (void *)sub_145a46510;
    *(uint64_u *)&g_147bc7148 = v41;
    *(ptr_u *)&g_147bc7228 = (void *)&g_147bc7210;
    *(ptr_u *)&g_147bc7230 = (void *)sub_145a46490;
    *(ptr_u *)&g_147bc7240 = (void *)sub_145a46430;
    *(ptr_u *)&g_147bc7218 = (void *)&g_147bc7200;
    *(ptr_u *)&g_147bc7248 = (void *)&g_147bc7230;
    *(ptr_u *)&g_147bc7260 = (void *)sub_145916e30;
    *(ptr_u *)&g_147bc7250 = (void *)sub_145a46320;
    *(ptr_u *)&g_147bc7238 = (void *)&g_147bc7220;
    *(ptr_u *)&g_147bc7268 = (void *)&g_147bc7250;
    *(ptr_u *)&g_147bc7270 = (void *)sub_1459ee220;
    *(ptr_u *)&g_147bc7280 = (void *)sub_1459ee270;
    *(ptr_u *)&g_147bc7258 = (void *)&g_147bc7240;
    *(ptr_u *)&g_147bc7288 = (void *)&g_147bc7270;
    *(ptr_u *)&g_147bc72a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7290 = (void *)sub_1459ee2c0;
    *(ptr_u *)&g_147bc7278 = (void *)&g_147bc7260;
    *(uint64_u *)&g_147bc74b0 = 0x7f7fffff7f7fffff;
    *(ptr_u *)&g_147bc72c8 = (void *)sub_1458ef560;
    *(ptr_u *)&g_147bc72b0 = (void *)sub_145cdc900;
    *(ptr_u *)&g_147bc7298 = (void *)&g_147bc7280;
    *(ptr_u *)&g_147bc72b8 = (void *)&g_147bc7290;
    *(ptr_u *)&g_147bc72d8 = (void *)sub_145cdc970;
    *(ptr_u *)&g_147bc72e8 = (void *)sub_14580bba0;
    *(ptr_u *)&g_147bc72d0 = (void *)&g_147bc72b0;
    *(ptr_u *)&g_147bc72e0 = (void *)&g_147bc72c8;
    *(ptr_u *)&g_147bc7310 = (void *)sub_145cdc9e0;
    *(uint64_u *)&g_147bc7300 = 0x141a340e0;
    *(ptr_u *)&g_147bc72f0 = (void *)&g_147bc72d8;
    *(ptr_u *)&g_147bc7308 = (void *)&g_147bc72e8;
    *(ptr_u *)&g_147bc7320 = (void *)sub_145cdca40;
    *(ptr_u *)&g_147bc7330 = (void *)sub_145a63670;
    *(ptr_u *)&g_147bc7318 = (void *)&g_147bc7300;
    *(ptr_u *)&g_147bc7328 = (void *)&g_147bc7310;
    *(ptr_u *)&g_147bc7350 = (void *)sub_145a636e0;
    *(ptr_u *)&g_147bc7340 = (void *)sub_145a63750;
    *(ptr_u *)&g_147bc7338 = (void *)&g_147bc7320;
    *(ptr_u *)&g_147bc7348 = (void *)&g_147bc7330;
    *(ptr_u *)&g_147bc7368 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7370 = (void *)sub_141b37ae0;
    *(ptr_u *)&g_147bc7358 = (void *)&g_147bc7340;
    *(ptr_u *)&g_147bc7378 = (void *)&g_147bc7350;
    *(ptr_u *)&g_147bc7398 = (void *)sub_145cdcab0;
    *(ptr_u *)&g_147bc7388 = (void *)sub_145cdcaa0;
    *(ptr_u *)&g_147bc7390 = (void *)&g_147bc7370;
    *(ptr_u *)&g_147bc73a0 = (void *)&g_147bc7388;
    *(ptr_u *)&g_147bc73a8 = (void *)sub_145cdcac0;
    *(ptr_u *)&g_147bc73b8 = (void *)sub_145cdcad0;
    *(ptr_u *)&g_147bc73b0 = (void *)&g_147bc7398;
    *(ptr_u *)&g_147bc73c0 = (void *)&g_147bc73a8;
    *(ptr_u *)&g_147bc73e8 = (void *)sub_145853f50;
    *(ptr_u *)&g_147bc73d0 = (void *)sub_145937bc0;
    *(ptr_u *)&g_147bc73d8 = (void *)&g_147bc73b8;
    *(ptr_u *)&g_147bc73f0 = (void *)&g_147bc73d0;
    *(ptr_u *)&g_147bc73f8 = (void *)sub_14599f970;
    *(ptr_u *)&g_147bc7408 = (void *)sub_145ad2610;
    *(ptr_u *)&g_147bc7400 = (void *)&g_147bc73e8;
    *(ptr_u *)&g_147bc7410 = (void *)&g_147bc73f8;
    *(ptr_u *)&g_147bc7428 = (void *)sub_145cdcb40;
    *(ptr_u *)&g_147bc7418 = (void *)sub_145cdcae0;
    *(ptr_u *)&g_147bc7420 = (void *)&g_147bc7408;
    *(ptr_u *)&g_147bc7430 = (void *)&g_147bc7418;
    *(ptr_u *)&g_147bc7448 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7458 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7460 = (void *)sub_145cdcb50;
    *(ptr_u *)&g_147bc7470 = (void *)sub_145a0eeb0;
    *(ptr_u *)&g_147bc7468 = (void *)&g_147bc7428;
    *(ptr_u *)&g_147bc7478 = (void *)&g_147bc7460;
    *(ptr_u *)&g_147bc7490 = (void *)sub_145a0ef00;
    *(ptr_u *)&g_147bc7480 = (void *)sub_145a0ee40;
    *(ptr_u *)&g_147bc7488 = (void *)&g_147bc7470;
    *(ptr_u *)&g_147bc7498 = (void *)&g_147bc7480;
    *(ptr_u *)&g_147bc74a0 = (void *)sub_145a0ed40;
    *(ptr_u *)&g_147bc74b8 = (void *)sub_145cdcb60;
    *(ptr_u *)&g_147bc74a8 = (void *)&g_147bc7490;
    *(ptr_u *)&g_147bc74c0 = (void *)&g_147bc74a0;
    *(ptr_u *)&g_147bc74d8 = (void *)sub_145cdcb80;
    *(ptr_u *)&g_147bc74c8 = (void *)sub_145cdcb70;
    *(ptr_u *)&g_147bc74d0 = (void *)&g_147bc74b8;
    *(ptr_u *)&g_147bc74e0 = (void *)&g_147bc74c8;
    *(ptr_u *)&g_147bc74e8 = (void *)sub_145cdcb90;
    *(ptr_u *)&g_147bc74f8 = (void *)sub_145853ec0;
    *(ptr_u *)&g_147bc74f0 = (void *)&g_147bc74d8;
    *(ptr_u *)&g_147bc7500 = (void *)&g_147bc74e8;
    *(ptr_u *)&g_147bc7518 = (void *)sub_145cdcba0;
    *(ptr_u *)&g_147bc7508 = (void *)sub_145982bb0;
    *(ptr_u *)&g_147bc7510 = (void *)&g_147bc74f8;
    *(ptr_u *)&g_147bc7520 = (void *)&g_147bc7508;
    *(ptr_u *)&g_147bc7528 = (void *)sub_145cdcbb0;
    *(ptr_u *)&g_147bc7538 = (void *)sub_145cdcbc0;
    *(ptr_u *)&g_147bc7530 = (void *)&g_147bc7518;
    *(ptr_u *)&g_147bc7540 = (void *)&g_147bc7528;
    *(ptr_u *)&g_147bc7558 = (void *)sub_145cdcc30;
    *(ptr_u *)&g_147bc7548 = (void *)sub_145cdcbd0;
    *(ptr_u *)&g_147bc7550 = (void *)&g_147bc7538;
    *(ptr_u *)&g_147bc7560 = (void *)&g_147bc7548;
    *(ptr_u *)&g_147bc7568 = (void *)sub_145cdcc90;
    *(ptr_u *)&g_147bc7578 = (void *)sub_145cdcca0;
    *(ptr_u *)&g_147bc7570 = (void *)&g_147bc7558;
    *(ptr_u *)&g_147bc7580 = (void *)&g_147bc7568;
    *(ptr_u *)&g_147bc7598 = (void *)sub_145cdccc0;
    *(ptr_u *)&g_147bc7588 = (void *)sub_145cdccb0;
    *(ptr_u *)&g_147bc7590 = (void *)&g_147bc7578;
    *(ptr_u *)&g_147bc75a0 = (void *)&g_147bc7588;
    *(ptr_u *)&g_147bc75b0 = (void *)sub_141b37bb0;
    *(ptr_u *)&g_147bc75c8 = (void *)sub_145982b40;
    *(ptr_u *)&g_147bc75b8 = (void *)&g_147bc7598;
    *(ptr_u *)&g_147bc75d0 = (void *)&g_147bc75b0;
    *(ptr_u *)&g_147bc75e8 = (void *)sub_145cdcd80;
    *(ptr_u *)&g_147bc75d8 = (void *)sub_145cdcd20;
    *(ptr_u *)&g_147bc75e0 = (void *)&g_147bc75c8;
    *(ptr_u *)&g_147bc75f0 = (void *)&g_147bc75d8;
    *(ptr_u *)&g_147bc75f8 = (void *)sub_145cdcd90;
    *(ptr_u *)&g_147bc7608 = (void *)sub_145cdcda0;
    *(ptr_u *)&g_147bc7600 = (void *)&g_147bc75e8;
    *(ptr_u *)&g_147bc7610 = (void *)&g_147bc75f8;
    *(ptr_u *)&g_147bc7630 = (void *)sub_145cdce60;
    *(ptr_u *)&g_147bc7620 = (void *)sub_145cdce00;
    *(ptr_u *)&g_147bc7628 = (void *)&g_147bc7608;
    *(ptr_u *)&g_147bc7638 = (void *)&g_147bc7620;
    *(ptr_u *)&g_147bc7648 = (void *)sub_145ad27b0;
    *(ptr_u *)&g_147bc7658 = (void *)sub_145cdcec0;
    *(ptr_u *)&g_147bc7650 = (void *)&g_147bc7630;
    *(ptr_u *)&g_147bc7660 = (void *)&g_147bc7648;
    *(ptr_u *)&g_147bc7678 = (void *)sub_145853df0;
    *(ptr_u *)&g_147bc7670 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7680 = (void *)&g_147bc7658;
    *(ptr_u *)&g_147bc7690 = (void *)sub_145cdcf20;
    *(ptr_u *)&g_147bc76a8 = (void *)sub_1458ef580;
    *(ptr_u *)&g_147bc7698 = (void *)&g_147bc7678;
    *(ptr_u *)&g_147bc76b0 = (void *)&g_147bc7690;
    *(ptr_u *)&g_147bc76c8 = (void *)sub_145cdcf80;
    *(ptr_u *)&g_147bc76b8 = (void *)sub_1458ef5d0;
    *(ptr_u *)&g_147bc76c0 = (void *)&g_147bc76a8;
    *(ptr_u *)&g_147bc76d0 = (void *)&g_147bc76b8;
    *(ptr_u *)&g_147bc76d8 = (void *)sub_145a174d0;
    *(ptr_u *)&g_147bc76e8 = (void *)sub_145a17540;
    *(ptr_u *)&g_147bc76e0 = (void *)&g_147bc76c8;
    *(ptr_u *)&g_147bc76f0 = (void *)&g_147bc76d8;
    *(ptr_u *)&g_147bc7710 = (void *)sub_145cdd060;
    *(ptr_u *)&g_147bc76f8 = (void *)sub_145cdd000;
    *(ptr_u *)&g_147bc7700 = (void *)&g_147bc76e8;
    *(ptr_u *)&g_147bc7718 = (void *)&g_147bc76f8;
    *(ptr_u *)&g_147bc7728 = (void *)sub_1459820a0;
    *(ptr_u *)&g_147bc7738 = (void *)sub_145969460;
    *(ptr_u *)&g_147bc7730 = (void *)&g_147bc7710;
    *(ptr_u *)&g_147bc7740 = (void *)&g_147bc7728;
    *(ptr_u *)&g_147bc7760 = (void *)sub_1459694b0;
    *(ptr_u *)&g_147bc7750 = (void *)sub_145cdd0c0;
    *(ptr_u *)&g_147bc7758 = (void *)&g_147bc7738;
    *(ptr_u *)&g_147bc7768 = (void *)&g_147bc7750;
    *(ptr_u *)&g_147bc7778 = (void *)sub_1459693f0;
    *(ptr_u *)&g_147bc7790 = (void *)sub_145a98ab0;
    *(ptr_u *)&g_147bc7780 = (void *)&g_147bc7760;
    *(ptr_u *)&g_147bc7798 = (void *)&g_147bc7778;
    *(ptr_u *)&g_147bc77c0 = (void *)sub_145a98bd0;
    *(ptr_u *)&g_147bc77a8 = (void *)sub_145a98b60;
    *(ptr_u *)&g_147bc77b0 = (void *)&g_147bc7790;
    *(ptr_u *)&g_147bc77c8 = (void *)&g_147bc77a8;
    *(ptr_u *)&g_147bc77d0 = (void *)sub_145a98b20;
    *(ptr_u *)&g_147bc77e8 = (void *)sub_145982c60;
    *(ptr_u *)&g_147bc77d8 = (void *)&g_147bc77c0;
    *(ptr_u *)&g_147bc77f0 = (void *)&g_147bc77d0;
    *(ptr_u *)&g_147bc7818 = (void *)sub_1458820a0;
    *(ptr_u *)&g_147bc7800 = (void *)sub_145982bf0;
    *(ptr_u *)&g_147bc7808 = (void *)&g_147bc77e8;
    *(ptr_u *)&g_147bc7820 = (void *)&g_147bc7800;
    *(ptr_u *)&g_147bc7828 = (void *)sub_145cdd120;
    *(ptr_u *)&g_147bc7838 = (void *)sub_145882110;
    *(ptr_u *)&g_147bc7830 = (void *)&g_147bc7818;
    *(ptr_u *)&g_147bc7840 = (void *)&g_147bc7828;
    *(ptr_u *)&g_147bc7858 = (void *)sub_145cdd1b0;
    *(ptr_u *)&g_147bc7848 = (void *)sub_145cdd130;
    *(ptr_u *)&g_147bc7850 = (void *)&g_147bc7838;
    *(ptr_u *)&g_147bc7860 = (void *)&g_147bc7848;
    *(ptr_u *)&g_147bc7868 = (void *)sub_145cdd210;
    *(ptr_u *)&g_147bc7880 = (void *)sub_145882180;
    *(ptr_u *)&g_147bc7870 = (void *)&g_147bc7858;
    *(ptr_u *)&g_147bc7888 = (void *)&g_147bc7868;
    *(ptr_u *)&g_147bc78a8 = (void *)sub_145986870;
    *(ptr_u *)&g_147bc7898 = (void *)sub_1459a08b0;
    *(ptr_u *)&g_147bc78a0 = (void *)&g_147bc7880;
    *(ptr_u *)&g_147bc78b0 = (void *)&g_147bc7898;
    *(ptr_u *)&g_147bc78b8 = (void *)sub_14586bcd0;
    *(ptr_u *)&g_147bc78c8 = (void *)sub_1459a0920;
    *(ptr_u *)&g_147bc78c0 = (void *)&g_147bc78a8;
    *(ptr_u *)&g_147bc78d0 = (void *)&g_147bc78b8;
    *(ptr_u *)&g_147bc78f0 = (void *)sub_145cdd2d0;
    *(ptr_u *)&g_147bc78e0 = (void *)sub_145cdd270;
    *(ptr_u *)&g_147bc78e8 = (void *)&g_147bc78c8;
    *(ptr_u *)&g_147bc78f8 = (void *)&g_147bc78e0;
    *(ptr_u *)&g_147bc7900 = (void *)sub_1459aeb00;
    *(ptr_u *)&g_147bc7918 = (void *)sub_145cdd330;
    *(ptr_u *)&g_147bc7908 = (void *)&g_147bc78f0;
    *(ptr_u *)&g_147bc7920 = (void *)&g_147bc7900;
    *(ptr_u *)&g_147bc7938 = (void *)sub_1459869b0;
    *(ptr_u *)&g_147bc7928 = (void *)sub_145986a00;
    *(ptr_u *)&g_147bc7930 = (void *)&g_147bc7918;
    *(ptr_u *)&g_147bc7940 = (void *)&g_147bc7928;
    *(ptr_u *)&g_147bc7948 = (void *)sub_145986960;
    *(ptr_u *)&g_147bc7960 = (void *)sub_1459868f0;
    *(ptr_u *)&g_147bc7950 = (void *)&g_147bc7938;
    *(ptr_u *)&g_147bc7968 = (void *)&g_147bc7948;
    *(ptr_u *)&g_147bc7988 = (void *)sub_145cdd340;
    *(ptr_u *)&g_147bc7978 = (void *)sub_1459aeba0;
    *(ptr_u *)&g_147bc7980 = (void *)&g_147bc7960;
    *(ptr_u *)&g_147bc7990 = (void *)&g_147bc7978;
    *(ptr_u *)&g_147bc7998 = (void *)sub_1459aed80;
    *(ptr_u *)&g_147bc79a8 = (void *)sub_1459aed00;
    *(ptr_u *)&g_147bc79a0 = (void *)&g_147bc7988;
    *(ptr_u *)&g_147bc79b0 = (void *)&g_147bc7998;
    *(ptr_u *)&g_147bc79c8 = (void *)sub_1459aec60;
    *(ptr_u *)&g_147bc79b8 = (void *)sub_1459aecb0;
    *(ptr_u *)&g_147bc79c0 = (void *)&g_147bc79a8;
    *(ptr_u *)&g_147bc79d0 = (void *)&g_147bc79b8;
    *(ptr_u *)&g_147bc79d8 = (void *)sub_1459aec10;
    *(ptr_u *)&g_147bc79e8 = (void *)sub_1458821d0;
    *(ptr_u *)&g_147bc79e0 = (void *)&g_147bc79c8;
    *(ptr_u *)&g_147bc79f0 = (void *)&g_147bc79d8;
    *(ptr_u *)&g_147bc7a10 = (void *)sub_145872f50;
    *(ptr_u *)&g_147bc7a00 = (void *)sub_145872f20;
    *(ptr_u *)&g_147bc7a08 = (void *)&g_147bc79e8;
    *(ptr_u *)&g_147bc7a18 = (void *)&g_147bc7a00;
    *(ptr_u *)&g_147bc7a20 = (void *)sub_145872ea0;
    *(ptr_u *)&g_147bc7a30 = (void *)sub_145ac52e0;
    *(ptr_u *)&g_147bc7a28 = (void *)&g_147bc7a10;
    *(ptr_u *)&g_147bc7a38 = (void *)&g_147bc7a20;
    *(ptr_u *)&g_147bc7a50 = (void *)sub_145ac53b0;
    *(ptr_u *)&g_147bc7a40 = (void *)sub_145ac5260;
    *(ptr_u *)&g_147bc7a48 = (void *)&g_147bc7a30;
    *(ptr_u *)&g_147bc7a58 = (void *)&g_147bc7a40;
    *(ptr_u *)&g_147bc7a60 = (void *)sub_145ac5330;
    *(ptr_u *)&g_147bc7a70 = (void *)sub_145ac5480;
    *(ptr_u *)&g_147bc7a68 = (void *)&g_147bc7a50;
    *(ptr_u *)&g_147bc7a78 = (void *)&g_147bc7a60;
    *(ptr_u *)&g_147bc7a98 = (void *)sub_145cdd350;
    *(ptr_u *)&g_147bc7a80 = (void *)sub_145ac5400;
    *(ptr_u *)&g_147bc7a88 = (void *)&g_147bc7a70;
    *(ptr_u *)&g_147bc7aa0 = (void *)&g_147bc7a80;
    *(ptr_u *)&g_147bc7aa8 = (void *)sub_145ac5550;
    *(ptr_u *)&g_147bc7ab8 = (void *)sub_145ac54d0;
    *(ptr_u *)&g_147bc7ab0 = (void *)&g_147bc7a98;
    *(ptr_u *)&g_147bc7ac0 = (void *)&g_147bc7aa8;
    *(ptr_u *)&g_147bc7ad8 = (void *)sub_1458540e0;
    *(ptr_u *)&g_147bc7ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7ae0 = (void *)&g_147bc7ab8;
    *(ptr_u *)&g_147bc7af0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7af8 = (void *)sub_145cdd3b0;
    *(ptr_u *)&g_147bc7b00 = (void *)&g_147bc7ad8;
    *(ptr_u *)&g_147bc7b20 = (void *)sub_145937aa0;
    *(ptr_u *)&g_147bc7b08 = (void *)sub_145cdd420;
    *(ptr_u *)&g_147bc7b10 = (void *)&g_147bc7af8;
    *(ptr_u *)&g_147bc7b28 = (void *)&g_147bc7b08;
    *(ptr_u *)&g_147bc7b38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc7b80 = (void *)sub_145937c50;
    *(ptr_u *)&g_147bc7b88 = (void *)&g_147bc7b20;
    *(ptr_u *)&g_147bc7ba0 = (void *)sub_145937b10;
    *(ptr_u *)&g_147bc7b90 = (void *)sub_145937be0;
    *(ptr_u *)&g_147bc7b98 = (void *)&g_147bc7b80;
    *(ptr_u *)&g_147bc7ba8 = (void *)&g_147bc7b90;
    *(ptr_u *)&g_147bc7bb8 = (void *)sub_145cdd430;
    *(ptr_u *)&g_147bc7bd0 = (void *)sub_145cdd490;
    *(ptr_u *)&g_147bc7bc0 = (void *)&g_147bc7ba0;
    *(ptr_u *)&g_147bc7bd8 = (void *)&g_147bc7bb8;
    *(ptr_u *)&g_147bc7c60 = (void *)sub_145ab66a0;
    *(ptr_u *)&g_147bc7c50 = (void *)sub_145cdd4f0;
    *(ptr_u *)&g_147bc7c58 = (void *)&g_147bc7bd0;
    *(ptr_u *)&g_147bc7c68 = (void *)&g_147bc7c50;
    *(ptr_u *)&g_147bc7c70 = (void *)sub_145ab6650;
    *(ptr_u *)&g_147bc7c80 = (void *)sub_145ab65a0;
    *(ptr_u *)&g_147bc7c78 = (void *)&g_147bc7c60;
    *(ptr_u *)&g_147bc7c88 = (void *)&g_147bc7c70;
    *(ptr_u *)&g_147bc7ca0 = (void *)sub_145cdd500;
    *(ptr_u *)&g_147bc7c90 = (void *)sub_1458d96b0;
    *(ptr_u *)&g_147bc7c98 = (void *)&g_147bc7c80;
    *(ptr_u *)&g_147bc7ca8 = (void *)&g_147bc7c90;
    *(ptr_u *)&g_147bc7cd0 = (void *)sub_145ac09e0;
    *(ptr_u *)&g_147bc7ce0 = (void *)sub_145ac0970;
    *(ptr_u *)&g_147bc7cd8 = (void *)&g_147bc7ca0;
    *(ptr_u *)&g_147bc7ce8 = (void *)&g_147bc7cd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc7ce0;
    return (uint64_t)&g_147bc7cd0;
}
