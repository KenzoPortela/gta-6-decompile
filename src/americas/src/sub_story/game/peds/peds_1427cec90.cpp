#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_1419bcf70.h"
#include "americas/src/sub_story/game/network/network_141a59b50.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/control/control_1423400f0.h"
#include "americas/src/sub_story/game/control/control_142345d10.h"
#include "americas/src/sub_story/game/peds/peds_1427d1020.h"
#include "americas/src/sub_story/game/peds/peds_1427d10b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1130.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145834710.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e280.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458875f0.h"
#include "americas/src/sub_story/game/stats/stats_145897cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9660.h"
#include "americas/src/sub_story/game/network/network_1458eabf0.h"
#include "americas/src/sub_story/game/network/network_1458eac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ee770.h"
#include "americas/src/sub_story/game/network/network_14597f2e0.h"
#include "americas/src/sub_story/game/audio/audio_145982880.h"
#include "americas/src/sub_story/game/audio/audio_145982930.h"
#include "americas/src/sub_story/game/script/script_1459b3b70.h"
#include "americas/src/sub_story/game/network/network_1459ba600.h"
#include "americas/src/sub_story/game/network/network_1459be0e0.h"
#include "americas/src/sub_story/game/network/network_1459cdbc0.h"
#include "americas/src/sub_story/game/peds/peds_1459e2490.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ecfb0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff450.h"
#include "americas/src/sub_story/game/scene/scene_145a340d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51ad0.h"
#include "americas/src/sub_story/game/audio/audio_145a863a0.h"
#include "americas/src/sub_story/game/audio/audio_145a864f0.h"
#include "americas/src/sub_story/game/audio/audio_145a86640.h"
#include "americas/src/sub_story/game/audio/audio_145a86790.h"
#include "americas/src/sub_story/game/audio/audio_145a868e0.h"
#include "americas/src/sub_story/game/audio/audio_145a86a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a989a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c730.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2e90.h"
#include "americas/src/sub_story/game/peds/peds_145ccc270.h"
#include "americas/src/sub_story/game/peds/peds_145ccc290.h"
#include "americas/src/sub_story/game/peds/peds_145ccc2f0.h"
#include "americas/src/sub_story/game/scene/scene_145ccc350.h"
#include "americas/src/sub_story/game/peds/peds_145ccc3b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc400.h"
#include "americas/src/sub_story/game/peds/peds_145ccc450.h"
#include "americas/src/sub_story/game/peds/peds_145ccc4a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc4f0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc510.h"
#include "americas/src/sub_story/game/peds/peds_145ccc530.h"
#include "americas/src/sub_story/game/peds/peds_145ccc5a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc600.h"
#include "americas/src/sub_story/game/peds/peds_145ccc660.h"
#include "americas/src/sub_story/game/peds/peds_145ccc6c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc720.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc780.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc7e0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc840.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc900.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc960.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccca20.h"
#include "americas/src/sub_story/game/peds/peds_145ccca80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cccae0.h"
#include "americas/src/sub_story/game/peds/peds_145cccb40.h"
#include "americas/src/sub_story/game/peds/peds_145cccba0.h"
#include "americas/src/sub_story/game/peds/peds_145cccc00.h"
#include "americas/src/sub_story/game/peds/peds_145cccc60.h"
#include "americas/src/sub_story/game/peds/peds_145ccccc0.h"
#include "americas/src/sub_story/game/peds/peds_145ccccd0.h"
#include "americas/src/sub_story/game/peds/peds_145cccd40.h"
#include "americas/src/sub_story/game/peds/peds_145cccda0.h"
#include "americas/src/sub_story/game/peds/peds_145ccce00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccce60.h"
#include "americas/src/sub_story/game/peds/peds_145cccf30.h"
#include "americas/src/sub_story/game/peds/peds_145cccf90.h"
#include "americas/src/sub_story/game/peds/peds_145cccff0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd050.h"
#include "americas/src/sub_story/game/peds/peds_145ccd0b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd110.h"
#include "americas/src/sub_story/game/peds/peds_145ccd170.h"
#include "americas/src/sub_story/game/peds/peds_145ccd1d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd230.h"
#include "americas/src/sub_story/game/peds/peds_145ccd290.h"
#include "americas/src/sub_story/game/peds/peds_145ccd2f0.h"
#include "americas/src/sub_story/game/text/text_145ccd300.h"
#include "americas/src/sub_story/game/peds/peds_145ccd390.h"
#include "americas/src/sub_story/game/peds/peds_145ccd3a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd400.h"
#include "americas/src/sub_story/game/peds/peds_145ccd460.h"
#include "americas/src/sub_story/game/peds/peds_145ccd4c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd520.h"
#include "americas/src/sub_story/game/peds/peds_145ccd580.h"
#include "americas/src/sub_story/game/peds/peds_145ccd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccd640.h"
#include "americas/src/sub_story/game/peds/peds_145ccd6b0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd720.h"
#include "americas/src/sub_story/game/peds/peds_145ccd790.h"
#include "americas/src/sub_story/game/peds/peds_145ccd800.h"
#include "americas/src/sub_story/game/peds/peds_145ccd860.h"
#include "americas/src/sub_story/game/peds/peds_145ccd870.h"
#include "americas/src/sub_story/game/peds/peds_145ccd8d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccd930.h"
#include "americas/src/sub_story/game/peds/peds_145ccd990.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccd9a0.h"
#include "americas/src/sub_story/game/peds/peds_145ccda00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccda60.h"
#include "americas/src/sub_story/game/peds/peds_145ccdac0.h"
#include "americas/src/sub_story/game/peds/peds_145ccdb20.h"
#include "americas/src/sub_story/game/peds/peds_145ccdb80.h"
#include "americas/src/sub_story/game/peds/peds_145ccdbe0.h"
#include "americas/src/sub_story/game/peds/peds_145ccdc40.h"
#include "americas/src/sub_story/game/peds/peds_145ccdca0.h"
#include "americas/src/sub_story/game/peds/peds_145ccdcb0.h"
#include "americas/src/sub_story/game/peds/peds_145ccdd10.h"
#include "americas/src/sub_story/game/peds/peds_145ccdd70.h"
#include "americas/src/sub_story/game/peds/peds_145ccddd0.h"
#include "americas/src/sub_story/game/peds/peds_145ccde30.h"
#include "americas/src/sub_story/game/peds/peds_145ccde90.h"
#include "americas/src/sub_story/game/peds/peds_145ccdef0.h"
#include "americas/src/sub_story/game/peds/peds_145ccdf50.h"
#include "americas/src/sub_story/game/peds/peds_145ccdfb0.h"
#include "americas/src/sub_story/game/peds/peds_145cce010.h"
#include "americas/src/sub_story/game/peds/peds_145cce070.h"
#include "americas/src/sub_story/game/peds/peds_145cce0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cce130.h"
#include "americas/src/sub_story/game/task/ai_145cce1a0.h"
#include "americas/src/sub_story/game/task/ai_145cce200.h"
#include "americas/src/sub_story/game/task/ai_145cce260.h"
#include "americas/src/sub_story/game/renderer/renderer_145cce2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cce320.h"
#include "americas/src/sub_story/game/peds/peds_145cce380.h"
#include "americas/src/sub_story/game/task/ai_145cce3e0.h"
#include "americas/src/sub_story/game/task/ai_145cce440.h"
#include "americas/src/sub_story/game/task/ai_145cce4a0.h"
#include "americas/src/sub_story/game/task/ai_145cce500.h"
#include "americas/src/sub_story/game/task/ai_145cce560.h"
#include "americas/src/sub_story/game/task/ai_145cce5c0.h"
#include "americas/src/sub_story/game/task/ai_145cce620.h"
#include "americas/src/sub_story/game/task/ai_145cce680.h"
#include "americas/src/sub_story/game/task/ai_145cce6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cce740.h"
#include "americas/src/sub_story/game/peds/peds_145cce7f0.h"
#include "americas/src/sub_story/game/peds/peds_145cce850.h"
#include "americas/src/sub_story/game/peds/peds_145cce8b0.h"
#include "americas/src/sub_story/game/task/ai_145cce910.h"
#include "americas/src/sub_story/game/task/ai_145cce970.h"
#include "americas/src/sub_story/game/task/ai_145cce9d0.h"
#include "americas/src/sub_story/game/peds/peds_145ccea30.h"
#include "americas/src/sub_story/game/peds/peds_145ccea90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cceaf0.h"
#include "americas/src/sub_story/game/peds/peds_145cceb50.h"
#include "americas/src/sub_story/game/peds/peds_145ccebb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccec10.h"
#include "americas/src/sub_story/game/peds/peds_145ccec70.h"
#include "americas/src/sub_story/game/peds/peds_145ccecd0.h"
#include "americas/src/sub_story/game/peds/peds_145cced30.h"
#include "americas/src/sub_story/game/peds/peds_145cced40.h"
#include "americas/src/sub_story/game/peds/peds_145cceda0.h"
#include "americas/src/sub_story/game/peds/peds_145ccee00.h"
#include "americas/src/sub_story/game/peds/peds_145ccee10.h"
#include "americas/src/sub_story/game/peds/peds_145ccee80.h"
#include "americas/src/sub_story/game/peds/peds_145ccee90.h"
#include "americas/src/sub_story/game/peds/peds_145cceef0.h"
#include "americas/src/sub_story/game/peds/peds_145ccef50.h"
#include "americas/src/sub_story/game/peds/peds_145ccefb0.h"
#include "americas/src/sub_story/game/peds/peds_145ccf010.h"
#include "americas/src/sub_story/game/script/script_145ccf070.h"
#include "americas/src/sub_story/game/script/script_145ccf080.h"
#include "americas/src/sub_story/game/script/script_145ccf0a0.h"

uint64_t sub_1427cec90(void)
{
    uint64_t v1, v2, v5, v10, v11;
    uint32_t v3, v4, v6, v7, v8, v9;

    *(uint64_u *)&g_1478ac9b0 = 127;
    *(uint64_u *)&g_1478ac9a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1478ac9b8 = 0;
    *(uint32_u *)&g_1478ac9c4 = 1000;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478acba8 = (void *)sub_145ccc270;
    *(ptr_u *)&g_1478acbb8 = (void *)sub_145ccc280;
    *(ptr_u *)&g_1478acbe8 = (void *)sub_145ccc2f0;
    *(ptr_u *)&g_1478acbc0 = (void *)&g_1478acba8;
    *(ptr_u *)&g_1478acbd0 = (void *)sub_145ccc290;
    *(ptr_u *)&g_1478acc00 = (void *)sub_145ccc350;
    *(ptr_u *)&g_1478acbf0 = (void *)&g_1478acbd0;
    *(ptr_u *)&g_1478acc10 = (void *)sub_145ccc3b0;
    *(ptr_u *)&g_1478acc30 = (void *)sub_145897cc0;
    *(ptr_u *)&g_1478acc18 = (void *)&g_1478acc00;
    *(ptr_u *)&g_1478acc20 = (void *)sub_145ccc400;
    *(ptr_u *)&g_1478acc40 = (void *)sub_145ccc450;
    *(uint64_u *)&g_1478acbb0 = v1;
    *(ptr_u *)&g_1478acc38 = (void *)&g_1478acc20;
    *(ptr_u *)&g_1478acc50 = (void *)sub_1459ba6a0;
    *(ptr_u *)&g_1478acc70 = (void *)sub_1459ba6f0;
    *(ptr_u *)&g_1478acbd8 = (void *)&g_1478acbb8;
    *(ptr_u *)&g_1478acc58 = (void *)&g_1478acc40;
    *(ptr_u *)&g_1478acc60 = (void *)sub_145ccc4a0;
    *(ptr_u *)&g_1478acc08 = (void *)&g_1478acbe8;
    *(ptr_u *)&g_1478acc78 = (void *)&g_1478acc60;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478acc70;
    *(ptr_u *)&g_1478acc28 = (void *)&g_1478acc10;
    *(ptr_u *)&g_1478acc80 = (void *)&g_1462f2eb0;
    *(uint128_u *)&g_1478acc88 = 0;
    *(ptr_u *)&g_1478acc48 = (void *)&g_1478acc30;
    *(ptr_u *)&g_1478acc68 = (void *)&g_1478acc50;
    atexit(sub_1427d1020);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_1478ace58 = 0;
    *(ptr_u *)&g_1478acc98 = (void *)sub_1458d9660;
    *(ptr_u *)&g_1478acca8 = (void *)sub_145ccc4f0;
    *(ptr_u *)&g_1478accd0 = (void *)sub_1459ff4e0;
    *(ptr_u *)&g_1478accb0 = (void *)&g_1478acc98;
    *(ptr_u *)&g_1478acd08 = (void *)sub_1459ff450;
    *(ptr_u *)&g_1478accb8 = (void *)&g_1462f2f30;
    *(ptr_u *)&g_1478acd18 = (void *)sub_145ccc510;
    *(ptr_u *)&g_1478accc0 = (void *)sub_145ccc500;
    *(uint64_u *)&g_1478acca0 = v2;
    *(ptr_u *)&g_1478acde8 = (void *)sub_145ccc530;
    *(ptr_u *)&g_1478accd8 = (void *)&g_1478accc0;
    *(ptr_u *)&g_1478accc8 = (void *)&g_1478acca8;
    *(ptr_u *)&g_1478ace00 = (void *)sub_145ccc5a0;
    *(ptr_u *)&g_1478acce0 = (void *)&g_1462f3310;
    *(ptr_u *)&g_1478acd10 = (void *)&g_1478accd0;
    *(ptr_u *)&g_1478ace30 = (void *)sub_145ccc600;
    *(uint64_u *)&g_1478accf8 = 0;
    *(ptr_u *)&g_1478acd00 = (void *)sub_140004380;
    *(uint64_u *)&g_1478acce8 = 0;
    *(uint64_u *)&g_1478ace50 = 0;
    *(ptr_u *)&g_1478ace40 = (void *)sub_14583e280;
    *(ptr_u *)&g_1478accf0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478acd28 = (void *)sub_145ccc520;
    *(ptr_u *)&g_1478acd30 = (void *)&g_1478acd18;
    *(ptr_u *)&g_1478acea8 = (void *)sub_145ccc660;
    *(ptr_u *)&g_1478acee0 = (void *)sub_145ccc780;
    *(ptr_u *)&g_1478acd20 = (void *)&g_1478acd08;
    *(ptr_u *)&g_1478acd38 = (void *)&g_1462f3330;
    *(ptr_u *)&g_1478ace08 = (void *)&g_1478acde8;
    *(ptr_u *)&g_1478acef8 = (void *)sub_145ccc7e0;
    *(ptr_u *)&g_1478acdf0 = (void *)&g_1478acd28;
    *(ptr_u *)&g_1478ace10 = (void *)sub_1459828f0;
    *(ptr_u *)&g_1478acf38 = (void *)sub_145ccc900;
    *(ptr_u *)&g_1478ace18 = (void *)&g_1478ace00;
    *(ptr_u *)&g_1478ace20 = (void *)sub_145982880;
    *(ptr_u *)&g_1478ace28 = (void *)&g_1478ace10;
    *(ptr_u *)&g_1478acf50 = (void *)sub_145ccc960;
    *(ptr_u *)&g_1478ace38 = (void *)&g_1478ace20;
    *(ptr_u *)&g_1478aceb8 = (void *)sub_145ccc6c0;
    *(ptr_u *)&g_1478ace48 = (void *)&g_1478ace30;
    *(ptr_u *)&g_1478acec0 = (void *)&g_1478acea8;
    *(ptr_u *)&g_1478acf90 = (void *)sub_14583e2f0;
    *(ptr_u *)&g_1478aceb0 = (void *)&g_1478ace40;
    *(ptr_u *)&g_1478acec8 = (void *)sub_145ccc720;
    *(ptr_u *)&g_1478aced0 = (void *)&g_1478aceb8;
    *(ptr_u *)&g_1478acee8 = (void *)&g_1478acec8;
    *(ptr_u *)&g_1478acfa0 = (void *)sub_145ccca80;
    *(ptr_u *)&g_1478acf08 = (void *)sub_145ccc840;
    *(ptr_u *)&g_1478acf00 = (void *)&g_1478acee0;
    *(ptr_u *)&g_1478acf10 = (void *)&g_1478acef8;
    *(ptr_u *)&g_1478acfd0 = (void *)sub_145cccba0;
    *(ptr_u *)&g_1478acf20 = (void *)sub_145ccc8a0;
    *(ptr_u *)&g_1478acf28 = (void *)&g_1478acf08;
    *(ptr_u *)&g_1478acf40 = (void *)&g_1478acf20;
    *(ptr_u *)&g_1478acfe0 = (void *)sub_145cccc00;
    *(ptr_u *)&g_1478acf68 = (void *)sub_145ccc9c0;
    *(ptr_u *)&g_1478acf58 = (void *)&g_1478acf38;
    *(ptr_u *)&g_1478acf70 = (void *)&g_1478acf50;
    *(ptr_u *)&g_1478ad010 = (void *)sub_145ccccd0;
    *(ptr_u *)&g_1478acf80 = (void *)sub_145ccca20;
    *(ptr_u *)&g_1478acf88 = (void *)&g_1478acf68;
    *(ptr_u *)&g_1478acf98 = (void *)&g_1478acf80;
    *(ptr_u *)&g_1478ad020 = (void *)sub_1459ecfb0;
    *(ptr_u *)&g_1478acfb0 = (void *)sub_145cccae0;
    *(ptr_u *)&g_1478acfa8 = (void *)&g_1478acf90;
    *(ptr_u *)&g_1478acfb8 = (void *)&g_1478acfa0;
    *(ptr_u *)&g_1478ad050 = (void *)sub_145ccce00;
    *(ptr_u *)&g_1478acfc0 = (void *)sub_145cccb40;
    *(ptr_u *)&g_1478acfc8 = (void *)&g_1478acfb0;
    *(ptr_u *)&g_1478acfd8 = (void *)&g_1478acfc0;
    *(ptr_u *)&g_1478ad068 = (void *)sub_145a86490;
    *(ptr_u *)&g_1478acff0 = (void *)sub_145cccc60;
    *(ptr_u *)&g_1478acfe8 = (void *)&g_1478acfd0;
    *(ptr_u *)&g_1478acff8 = (void *)&g_1478acfe0;
    *(ptr_u *)&g_1478ad0a0 = (void *)sub_145a9c820;
    *(ptr_u *)&g_1478ad000 = (void *)sub_145ccccc0;
    *(ptr_u *)&g_1478ad008 = (void *)&g_1478acff0;
    *(ptr_u *)&g_1478ad018 = (void *)&g_1478ad000;
    *(ptr_u *)&g_1478ad0b0 = (void *)sub_145a9c7a0;
    *(ptr_u *)&g_1478ad030 = (void *)sub_145cccd40;
    *(ptr_u *)&g_1478ad028 = (void *)&g_1478ad010;
    *(ptr_u *)&g_1478ad038 = (void *)&g_1478ad020;
    *(ptr_u *)&g_1478ad0e0 = (void *)sub_145cccf30;
    *(ptr_u *)&g_1478ad040 = (void *)sub_145cccda0;
    *(ptr_u *)&g_1478ad048 = (void *)&g_1478ad030;
    *(ptr_u *)&g_1478ad058 = (void *)&g_1478ad040;
    *(ptr_u *)&g_1478ad0f0 = (void *)sub_145cccf90;
    *(ptr_u *)&g_1478ad078 = (void *)sub_145a86410;
    *(ptr_u *)&g_1478ad070 = (void *)&g_1478ad050;
    *(ptr_u *)&g_1478ad080 = (void *)&g_1478ad068;
    *(ptr_u *)&g_1478ad120 = (void *)sub_145ccd0b0;
    *(ptr_u *)&g_1478ad088 = (void *)sub_145a863a0;
    *(ptr_u *)&g_1478ad090 = (void *)&g_1478ad078;
    *(ptr_u *)&g_1478ad0a8 = (void *)&g_1478ad088;
    *(ptr_u *)&g_1478ad130 = (void *)sub_145ccd110;
    *(ptr_u *)&g_1478ad0c0 = (void *)sub_145a9c730;
    *(ptr_u *)&g_1478ad0b8 = (void *)&g_1478ad0a0;
    *(ptr_u *)&g_1478ad0c8 = (void *)&g_1478ad0b0;
    *(ptr_u *)&g_1478ad168 = (void *)sub_145a98a10;
    *(ptr_u *)&g_1478ad0d0 = (void *)sub_145ccce60;
    *(ptr_u *)&g_1478ad0d8 = (void *)&g_1478ad0c0;
    *(ptr_u *)&g_1478ad0e8 = (void *)&g_1478ad0d0;
    *(ptr_u *)&g_1478ad178 = (void *)sub_145ccd1d0;
    *(ptr_u *)&g_1478ad100 = (void *)sub_145cccff0;
    *(ptr_u *)&g_1478ad0f8 = (void *)&g_1478ad0e0;
    *(ptr_u *)&g_1478ad108 = (void *)&g_1478ad0f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478ad188;
    *(ptr_u *)&g_1478ad110 = (void *)sub_145ccd050;
    *(ptr_u *)&g_1478ad118 = (void *)&g_1478ad100;
    *(ptr_u *)&g_1478ad128 = (void *)&g_1478ad110;
    *(ptr_u *)&g_1478ad140 = (void *)sub_145a989a0;
    *(ptr_u *)&g_1478ad138 = (void *)&g_1478ad120;
    *(ptr_u *)&g_1478ad148 = (void *)&g_1478ad130;
    *(ptr_u *)&g_1478ad150 = (void *)sub_145ccd170;
    *(ptr_u *)&g_1478ad158 = (void *)&g_1478ad140;
    *(ptr_u *)&g_1478ad170 = (void *)&g_1478ad150;
    *(ptr_u *)&g_1478ad180 = (void *)&g_1478ad168;
    *(ptr_u *)&g_1478ad188 = (void *)sub_145ccd230;
    *(ptr_u *)&g_1478ad190 = (void *)&g_1478ad178;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad198))->ctor(0x1b0b0e07);
    *(ptr_u *)&g_1478ad198 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1478ad1c8 = 1;
    v3 = *(uint32_u *)&g_1478ad1a4;
    if ((*(uint64_u *)&g_1478ad1b8 | *(uint64_u *)&g_1478ad1a8) == 0) {
        v4 = *(uint32_u *)&g_1478ad1a0;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478ad1c0))(&g_1478ad1a8);
    }
    *(uint8_t *)&g_1478ad1c8 = (uint8_t)sub_1409d3e70(v4 + v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_1427d1070);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478ad1d0 = (void *)sub_145ccd290;
    *(ptr_u *)&g_1478ad1e0 = (void *)sub_145ccd2f0;
    *(ptr_u *)&g_1478ad200 = (void *)sub_145ccd300;
    *(ptr_u *)&g_1478ad400 = (void *)sub_145a86560;
    *(ptr_u *)&g_1478ad1e8 = (void *)&g_1478ad1d0;
    *(ptr_u *)&g_1478ad220 = (void *)sub_145ccd3a0;
    *(ptr_u *)&g_1478ad240 = (void *)sub_145ccd460;
    *(ptr_u *)&g_1478ad458 = (void *)sub_145a86640;
    *(ptr_u *)&g_1478ad1f0 = (void *)sub_1427d1080;
    *(ptr_u *)&g_1478ad260 = (void *)sub_145ccd520;
    *(ptr_u *)&g_1478ad280 = (void *)sub_145ccd5e0;
    *(ptr_u *)&g_1478ad468 = (void *)sub_145ccdb20;
    *(ptr_u *)&g_1478ad208 = (void *)&g_1478ad1f0;
    *(ptr_u *)&g_1478ad2a0 = (void *)sub_145ccd6b0;
    *(uint64_u *)&g_1478ad1d8 = v5;
    *(ptr_u *)&g_1478ad2c0 = (void *)sub_145ccd790;
    *(ptr_u *)&g_1478ad4b0 = (void *)sub_1458ee710;
    *(ptr_u *)&g_1478ad210 = (void *)sub_145ccd390;
    *(ptr_u *)&g_1478ad1f8 = (void *)&g_1478ad1e0;
    *(ptr_u *)&g_1478ad2e8 = (void *)sub_1459cdc30;
    *(ptr_u *)&g_1478ad308 = (void *)sub_145ccd860;
    *(ptr_u *)&g_1478ad4c0 = (void *)sub_1458ee6a0;
    *(ptr_u *)&g_1478ad228 = (void *)&g_1478ad210;
    *(ptr_u *)&g_1478ad218 = (void *)&g_1478ad200;
    *(ptr_u *)&g_1478ad328 = (void *)sub_145ccd8d0;
    *(ptr_u *)&g_1478ad348 = (void *)sub_145ccd990;
    *(ptr_u *)&g_1478ad4f8 = (void *)sub_1458eac60;
    *(ptr_u *)&g_1478ad230 = (void *)sub_145ccd400;
    *(ptr_u *)&g_1478ad238 = (void *)&g_1478ad220;
    *(ptr_u *)&g_1478ad368 = (void *)sub_145ccda00;
    *(ptr_u *)&g_1478ad3c8 = (void *)sub_145ccdac0;
    *(ptr_u *)&g_1478ad508 = (void *)sub_1458eabf0;
    *(ptr_u *)&g_1478ad248 = (void *)&g_1478ad230;
    *(ptr_u *)&g_1478ad3f0 = (void *)sub_145a865e0;
    *(ptr_u *)&g_1478ad3f8 = (void *)&g_1478ad3c8;
    *(ptr_u *)&g_1478ad540 = (void *)sub_145a51bb0;
    *(ptr_u *)&g_1478ad250 = (void *)sub_145ccd4c0;
    *(ptr_u *)&g_1478ad258 = (void *)&g_1478ad240;
    *(ptr_u *)&g_1478ad410 = (void *)sub_145a864f0;
    *(ptr_u *)&g_1478ad550 = (void *)sub_145a51b40;
    *(ptr_u *)&g_1478ad408 = (void *)&g_1478ad3f0;
    *(ptr_u *)&g_1478ad268 = (void *)&g_1478ad250;
    *(ptr_u *)&g_1478ad448 = (void *)sub_145a866b0;
    *(ptr_u *)&g_1478ad580 = (void *)sub_145ccdca0;
    *(ptr_u *)&g_1478ad270 = (void *)sub_145ccd580;
    *(ptr_u *)&g_1478ad278 = (void *)&g_1478ad260;
    *(ptr_u *)&g_1478ad480 = (void *)sub_1458ee7e0;
    *(ptr_u *)&g_1478ad590 = (void *)sub_145ccdcb0;
    *(ptr_u *)&g_1478ad288 = (void *)&g_1478ad270;
    *(ptr_u *)&g_1478ad490 = (void *)sub_1458ee780;
    *(ptr_u *)&g_1478ad5c0 = (void *)sub_145ccddd0;
    *(ptr_u *)&g_1478ad290 = (void *)sub_145ccd640;
    *(ptr_u *)&g_1478ad298 = (void *)&g_1478ad280;
    *(ptr_u *)&g_1478ad4d0 = (void *)sub_145ad2e30;
    *(ptr_u *)&g_1478ad5d0 = (void *)sub_145ccde30;
    *(ptr_u *)&g_1478ad2a8 = (void *)&g_1478ad290;
    *(ptr_u *)&g_1478ad4e0 = (void *)sub_145ad2dc0;
    *(ptr_u *)&g_1478ad600 = (void *)sub_145ccdf50;
    *(ptr_u *)&g_1478ad2b0 = (void *)sub_145ccd720;
    *(ptr_u *)&g_1478ad2b8 = (void *)&g_1478ad2a0;
    *(ptr_u *)&g_1478ad518 = (void *)sub_145ccdb80;
    *(ptr_u *)&g_1478ad610 = (void *)sub_145ccdfb0;
    *(ptr_u *)&g_1478ad2c8 = (void *)&g_1478ad2b0;
    *(ptr_u *)&g_1478ad528 = (void *)sub_145ccdbe0;
    *(ptr_u *)&g_1478ad640 = (void *)sub_145cce0d0;
    *(ptr_u *)&g_1478ad2d0 = (void *)sub_1459cdbc0;
    *(ptr_u *)&g_1478ad2d8 = (void *)&g_1478ad2c0;
    *(ptr_u *)&g_1478ad560 = (void *)sub_145a51ad0;
    *(ptr_u *)&g_1478ad650 = (void *)sub_1459be0e0;
    *(ptr_u *)&g_1478ad2f0 = (void *)&g_1478ad2d0;
    *(ptr_u *)&g_1478ad570 = (void *)sub_145ccdc40;
    *(ptr_u *)&g_1478ad680 = (void *)sub_145cce200;
    *(ptr_u *)&g_1478ad2f8 = (void *)sub_145ccd800;
    *(ptr_u *)&g_1478ad300 = (void *)&g_1478ad2e8;
    *(ptr_u *)&g_1478ad5a0 = (void *)sub_145ccdd10;
    *(ptr_u *)&g_1478ad690 = (void *)sub_145cce260;
    *(ptr_u *)&g_1478ad310 = (void *)&g_1478ad2f8;
    *(ptr_u *)&g_1478ad5b0 = (void *)sub_145ccdd70;
    *(ptr_u *)&g_1478ad6c8 = (void *)sub_1458875f0;
    *(ptr_u *)&g_1478ad318 = (void *)sub_145ccd870;
    *(ptr_u *)&g_1478ad320 = (void *)&g_1478ad308;
    *(ptr_u *)&g_1478ad5e0 = (void *)sub_145ccde90;
    *(ptr_u *)&g_1478ad6d8 = (void *)sub_145cce380;
    *(ptr_u *)&g_1478ad330 = (void *)&g_1478ad318;
    *(ptr_u *)&g_1478ad5f0 = (void *)sub_145ccdef0;
    *(ptr_u *)&g_1478ad708 = (void *)sub_145cce4a0;
    *(ptr_u *)&g_1478ad338 = (void *)sub_145ccd930;
    *(ptr_u *)&g_1478ad340 = (void *)&g_1478ad328;
    *(ptr_u *)&g_1478ad620 = (void *)sub_145cce010;
    *(ptr_u *)&g_1478ad718 = (void *)sub_145cce500;
    *(ptr_u *)&g_1478ad350 = (void *)&g_1478ad338;
    *(ptr_u *)&g_1478ad630 = (void *)sub_145cce070;
    *(ptr_u *)&g_1478ad748 = (void *)sub_145cce620;
    *(ptr_u *)&g_1478ad358 = (void *)sub_145ccd9a0;
    *(ptr_u *)&g_1478ad360 = (void *)&g_1478ad348;
    *(ptr_u *)&g_1478ad660 = (void *)sub_145cce130;
    *(ptr_u *)&g_1478ad758 = (void *)sub_145cce680;
    *(ptr_u *)&g_1478ad370 = (void *)&g_1478ad358;
    *(ptr_u *)&g_1478ad670 = (void *)sub_145cce1a0;
    *(ptr_u *)&g_1478ad790 = (void *)sub_145ad2e90;
    *(ptr_u *)&g_1478ad3b8 = (void *)sub_145ccda60;
    *(ptr_u *)&g_1478ad3c0 = (void *)&g_1478ad368;
    *(ptr_u *)&g_1478ad6a8 = (void *)sub_145cce2c0;
    *(ptr_u *)&g_1478ad7a0 = (void *)sub_145cce740;
    *(ptr_u *)&g_1478ad3d0 = (void *)&g_1478ad3b8;
    *(ptr_u *)&g_1478ad418 = (void *)&g_1478ad400;
    *(ptr_u *)&g_1478ad6b8 = (void *)sub_145cce320;
    *(ptr_u *)&g_1478ad7e0 = (void *)sub_145a86800;
    *(uint64_u *)&g_1478ad3d8 = 0;
    *(uint64_u *)&g_1478ad420 = 0;
    *(ptr_u *)&g_1478ad460 = (void *)&g_1478ad448;
    *(ptr_u *)&g_1478ad6e8 = (void *)sub_145cce3e0;
    *(ptr_u *)&g_1478ad7f0 = (void *)sub_145a86790;
    *(ptr_u *)&g_1478ad3e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ad428 = (void *)sub_140004380;
    *(ptr_u *)&g_1478ad438 = (void *)sub_145a86730;
    *(ptr_u *)&g_1478ad488 = (void *)&g_1478ad468;
    *(ptr_u *)&g_1478ad6f8 = (void *)sub_145cce440;
    *(ptr_u *)&g_1478ad820 = (void *)sub_145cce910;
    *(ptr_u *)&g_1478ad440 = (void *)&g_1478ad410;
    *(ptr_u *)&g_1478ad450 = (void *)&g_1478ad438;
    *(ptr_u *)&g_1478ad4b8 = (void *)&g_1478ad490;
    *(ptr_u *)&g_1478ad728 = (void *)sub_145cce560;
    *(ptr_u *)&g_1478ad830 = (void *)sub_145cce970;
    *(ptr_u *)&g_1478ad470 = (void *)&g_1478ad458;
    *(ptr_u *)&g_1478ad4d8 = (void *)&g_1478ad4c0;
    *(ptr_u *)&g_1478ad738 = (void *)sub_145cce5c0;
    *(ptr_u *)&g_1478ad860 = (void *)sub_145ccea90;
    *(ptr_u *)&g_1478ad498 = (void *)&g_1478ad480;
    *(ptr_u *)&g_1478ad500 = (void *)&g_1478ad4e0;
    *(ptr_u *)&g_1478ad768 = (void *)sub_145cce6e0;
    *(ptr_u *)&g_1478ad4c8 = (void *)&g_1478ad4b0;
    *(ptr_u *)&g_1478ad520 = (void *)&g_1478ad508;
    *(ptr_u *)&g_1478ad780 = (void *)sub_141a59b50;
    *(ptr_u *)&g_1478ad4e8 = (void *)&g_1478ad4d0;
    *(ptr_u *)&g_1478ad548 = (void *)&g_1478ad528;
    *(ptr_u *)&g_1478ad7b8 = (void *)sub_145cce7f0;
    *(ptr_u *)&g_1478ad510 = (void *)&g_1478ad4f8;
    *(ptr_u *)&g_1478ad568 = (void *)&g_1478ad550;
    *(ptr_u *)&g_1478ad7d0 = (void *)sub_145a86880;
    *(ptr_u *)&g_1478ad530 = (void *)&g_1478ad518;
    *(ptr_u *)&g_1478ad588 = (void *)&g_1478ad570;
    *(ptr_u *)&g_1478ad800 = (void *)sub_145cce850;
    *(ptr_u *)&g_1478ad558 = (void *)&g_1478ad540;
    *(ptr_u *)&g_1478ad5a8 = (void *)&g_1478ad590;
    *(ptr_u *)&g_1478ad810 = (void *)sub_145cce8b0;
    *(ptr_u *)&g_1478ad578 = (void *)&g_1478ad560;
    *(ptr_u *)&g_1478ad5c8 = (void *)&g_1478ad5b0;
    *(ptr_u *)&g_1478ad840 = (void *)sub_145cce9d0;
    *(ptr_u *)&g_1478ad598 = (void *)&g_1478ad580;
    *(ptr_u *)&g_1478ad5e8 = (void *)&g_1478ad5d0;
    *(ptr_u *)&g_1478ad850 = (void *)sub_145ccea30;
    *(ptr_u *)&g_1478ad5b8 = (void *)&g_1478ad5a0;
    *(ptr_u *)&g_1478ad608 = (void *)&g_1478ad5f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478ad860;
    *(ptr_u *)&g_1478ad5d8 = (void *)&g_1478ad5c0;
    *(ptr_u *)&g_1478ad628 = (void *)&g_1478ad610;
    *(ptr_u *)&g_1478ad5f8 = (void *)&g_1478ad5e0;
    *(ptr_u *)&g_1478ad648 = (void *)&g_1478ad630;
    *(ptr_u *)&g_1478ad618 = (void *)&g_1478ad600;
    *(ptr_u *)&g_1478ad668 = (void *)&g_1478ad650;
    *(ptr_u *)&g_1478ad638 = (void *)&g_1478ad620;
    *(ptr_u *)&g_1478ad688 = (void *)&g_1478ad670;
    *(ptr_u *)&g_1478ad658 = (void *)&g_1478ad640;
    *(ptr_u *)&g_1478ad6b0 = (void *)&g_1478ad690;
    *(ptr_u *)&g_1478ad678 = (void *)&g_1478ad660;
    *(ptr_u *)&g_1478ad6d0 = (void *)&g_1478ad6b8;
    *(ptr_u *)&g_1478ad698 = (void *)&g_1478ad680;
    *(ptr_u *)&g_1478ad6f0 = (void *)&g_1478ad6d8;
    *(ptr_u *)&g_1478ad6c0 = (void *)&g_1478ad6a8;
    *(ptr_u *)&g_1478ad710 = (void *)&g_1478ad6f8;
    *(ptr_u *)&g_1478ad6e0 = (void *)&g_1478ad6c8;
    *(ptr_u *)&g_1478ad730 = (void *)&g_1478ad718;
    *(ptr_u *)&g_1478ad700 = (void *)&g_1478ad6e8;
    *(ptr_u *)&g_1478ad750 = (void *)&g_1478ad738;
    *(ptr_u *)&g_1478ad720 = (void *)&g_1478ad708;
    *(ptr_u *)&g_1478ad770 = (void *)&g_1478ad758;
    *(ptr_u *)&g_1478ad740 = (void *)&g_1478ad728;
    *(ptr_u *)&g_1478ad798 = (void *)&g_1478ad780;
    *(ptr_u *)&g_1478ad760 = (void *)&g_1478ad748;
    *(ptr_u *)&g_1478ad7c0 = (void *)&g_1478ad7a0;
    *(ptr_u *)&g_1478ad788 = (void *)&g_1478ad768;
    *(ptr_u *)&g_1478ad7e8 = (void *)&g_1478ad7d0;
    *(ptr_u *)&g_1478ad7a8 = (void *)&g_1478ad790;
    *(ptr_u *)&g_1478ad808 = (void *)&g_1478ad7f0;
    *(ptr_u *)&g_1478ad7d8 = (void *)&g_1478ad7b8;
    *(ptr_u *)&g_1478ad828 = (void *)&g_1478ad810;
    *(ptr_u *)&g_1478ad7f8 = (void *)&g_1478ad7e0;
    *(ptr_u *)&g_1478ad848 = (void *)&g_1478ad830;
    *(ptr_u *)&g_1478ad818 = (void *)&g_1478ad800;
    *(ptr_u *)&g_1478ad868 = (void *)&g_1478ad850;
    *(ptr_u *)&g_1478ad838 = (void *)&g_1478ad820;
    *(ptr_u *)&g_1478ad858 = (void *)&g_1478ad840;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad870))->ctor(0xb7dca991);
    *(ptr_u *)&g_1478ad870 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1478ad8a0 = 6;
    *(uint8_t *)&g_1478ad8a4 = 0;
    v6 = *(uint32_u *)&g_1478ad87c;
    if ((*(uint64_u *)&g_1478ad890 | *(uint64_u *)&g_1478ad880) == 0) {
        v7 = *(uint32_u *)&g_1478ad878;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478ad898))(&g_1478ad880);
    }
    *(uint32_u *)&g_1478ad8a0 = (uint32_t)sub_141849450(v7 + v6, 6);
    atexit(sub_1427d1090);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad8a8))->ctor(0x892f9f53);
    *(ptr_u *)&g_1478ad8a8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1478ad8d8 = 0;
    v8 = *(uint32_u *)&g_1478ad8b4;
    if ((*(uint64_u *)&g_1478ad8c8 | *(uint64_u *)&g_1478ad8b8) == 0) {
        v9 = *(uint32_u *)&g_1478ad8b0;
    } else {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478ad8d0))(&g_1478ad8b8);
    }
    *(uint8_t *)&g_1478ad8d8 = (uint8_t)sub_1409d3e70(v9 + v8, 0);
    atexit(sub_1427d10a0);
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478ad9e8 = 0;
    *(ptr_u *)&g_1478ad9f0 = (void *)sub_140004380;
    *(uint32_u *)&g_1478ae3d4 = 0;
    *(ptr_u *)&g_1478ad8e8 = (void *)sub_145cceaf0;
    *(ptr_u *)&g_1478ad8f8 = (void *)sub_145cceb50;
    *(ptr_u *)&g_1478ad910 = (void *)sub_1459829a0;
    *(ptr_u *)&g_1478ad900 = (void *)&g_1478ad8e8;
    *(ptr_u *)&g_1478ad920 = (void *)sub_145982930;
    *(ptr_u *)&g_1478ad930 = (void *)sub_145ccebb0;
    *(ptr_u *)&g_1478ad928 = (void *)&g_1478ad910;
    *(ptr_u *)&g_1478ad940 = (void *)sub_145ccec10;
    *(ptr_u *)&g_1478ad950 = (void *)sub_145ccec70;
    *(uint64_u *)&g_1478ad8f0 = v10;
    *(ptr_u *)&g_1478ad948 = (void *)&g_1478ad930;
    *(ptr_u *)&g_1478ad968 = (void *)sub_145ccecd0;
    *(ptr_u *)&g_1478ad980 = (void *)sub_145a869d0;
    *(ptr_u *)&g_1478ad918 = (void *)&g_1478ad8f8;
    *(ptr_u *)&g_1478ad970 = (void *)&g_1478ad950;
    *(ptr_u *)&g_1478ad990 = (void *)sub_145a86950;
    *(ptr_u *)&g_1478ad9a0 = (void *)sub_145a868e0;
    *(ptr_u *)&g_1478ad938 = (void *)&g_1478ad920;
    *(ptr_u *)&g_1478ad998 = (void *)&g_1478ad980;
    *(ptr_u *)&g_1478ad9b8 = (void *)sub_145a86b20;
    *(ptr_u *)&g_1478ad9c8 = (void *)sub_145a86aa0;
    *(ptr_u *)&g_1478ad958 = (void *)&g_1478ad940;
    *(ptr_u *)&g_1478ad9c0 = (void *)&g_1478ad9a0;
    *(ptr_u *)&g_1478ad9d8 = (void *)sub_145a86a30;
    *(ptr_u *)&g_1478ad9f8 = (void *)sub_145cced30;
    *(ptr_u *)&g_1478ad988 = (void *)&g_1478ad968;
    *(ptr_u *)&g_1478ad9e0 = (void *)&g_1478ad9c8;
    *(ptr_u *)&g_1478ada08 = (void *)sub_145cced40;
    *(ptr_u *)&g_1478ada20 = (void *)sub_145cceda0;
    *(ptr_u *)&g_1478ad9a8 = (void *)&g_1478ad990;
    *(ptr_u *)&g_1478ada10 = (void *)&g_1478ad9f8;
    *(ptr_u *)&g_1478ada30 = (void *)sub_145ccee00;
    *(ptr_u *)&g_1478ada40 = (void *)sub_145ccee10;
    *(ptr_u *)&g_1478ad9d0 = (void *)&g_1478ad9b8;
    *(ptr_u *)&g_1478ada38 = (void *)&g_1478ada20;
    *(ptr_u *)&g_1478ae250 = (void *)sub_145ccee80;
    *(ptr_u *)&g_1478ae260 = (void *)sub_145ccee90;
    *(ptr_u *)&g_1478ada00 = (void *)&g_1478ad9d8;
    *(ptr_u *)&g_1478ae258 = (void *)&g_1478ada40;
    *(ptr_u *)&g_1478ae270 = (void *)sub_145cceef0;
    *(ptr_u *)&g_1478ae288 = (void *)sub_1459e25c0;
    *(ptr_u *)&g_1478ada28 = (void *)&g_1478ada08;
    *(ptr_u *)&g_1478ae278 = (void *)&g_1478ae260;
    *(ptr_u *)&g_1478ae298 = (void *)sub_1459e2500;
    *(ptr_u *)&g_1478ae2a8 = (void *)sub_1459e2570;
    *(ptr_u *)&g_1478ada48 = (void *)&g_1478ada30;
    *(ptr_u *)&g_1478ae2a0 = (void *)&g_1478ae288;
    *(ptr_u *)&g_1478ae2b8 = (void *)sub_1459e2490;
    *(ptr_u *)&g_1478ae2d0 = (void *)sub_14597f430;
    *(ptr_u *)&g_1478ae268 = (void *)&g_1478ae250;
    *(ptr_u *)&g_1478ae2c0 = (void *)&g_1478ae2a8;
    *(ptr_u *)&g_1478ae2e0 = (void *)sub_14597f3d0;
    *(ptr_u *)&g_1478ae2f0 = (void *)sub_14597f2e0;
    *(ptr_u *)&g_1478ae290 = (void *)&g_1478ae270;
    *(ptr_u *)&g_1478ae2e8 = (void *)&g_1478ae2d0;
    *(ptr_u *)&g_1478ae300 = (void *)sub_1459e2600;
    *(ptr_u *)&g_1478ae310 = (void *)sub_145ccef50;
    *(ptr_u *)&g_1478ae2b0 = (void *)&g_1478ae298;
    *(ptr_u *)&g_1478ae308 = (void *)&g_1478ae2f0;
    *(ptr_u *)&g_1478ae320 = (void *)sub_145ad2f00;
    *(ptr_u *)&g_1478ae330 = (void *)sub_145834710;
    *(ptr_u *)&g_1478ae2d8 = (void *)&g_1478ae2b8;
    *(ptr_u *)&g_1478ae328 = (void *)&g_1478ae310;
    *(ptr_u *)&g_1478ae340 = (void *)sub_145ccefb0;
    *(ptr_u *)&g_1478ae350 = (void *)sub_145ccf010;
    *(ptr_u *)&g_1478ae2f8 = (void *)&g_1478ae2e0;
    *(ptr_u *)&g_1478ae348 = (void *)&g_1478ae330;
    *(ptr_u *)&g_1478ae360 = (void *)sub_145a340d0;
    *(ptr_u *)&g_1478ae380 = (void *)sub_145ccf070;
    *(ptr_u *)&g_1478ae318 = (void *)&g_1478ae300;
    *(ptr_u *)&g_1478ae368 = (void *)&g_1478ae350;
    *(ptr_u *)&g_1478ae390 = (void *)sub_145a34180;
    *(ptr_u *)&g_1478ae3a0 = (void *)sub_145a341d0;
    *(ptr_u *)&g_1478ae338 = (void *)&g_1478ae320;
    *(ptr_u *)&g_1478ae398 = (void *)&g_1478ae380;
    *(ptr_u *)&g_1478ae3b0 = (void *)sub_145a34220;
    *(ptr_u *)&g_1478ae3c0 = (void *)sub_145ccf080;
    *(ptr_u *)&g_1478ae358 = (void *)&g_1478ae340;
    *(ptr_u *)&g_1478ae3b8 = (void *)&g_1478ae3a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478ae3c0;
    *(ptr_u *)&g_1478ae388 = (void *)&g_1478ae360;
    *(ptr_u *)&g_1478ae3d8 = (void *)&g_1478ae3e0;
    *(uint32_u *)&g_1478ae3d0 = 4;
    *(ptr_u *)&g_1478ae3a8 = (void *)&g_1478ae390;
    *(ptr_u *)&g_1478ae3c8 = (void *)&g_1478ae3b0;
    atexit(sub_1427d10b0);
    *(v256_u *)&g_1478ae440 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae400 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae450 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae400))->ctor();
    *(ptr_u *)&g_1478ae400 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae418 = 0;
    *(uint32_u *)&g_1478ae420 = 0;
    *(uint64_u *)&g_1478ae428 = 0;
    *(uint32_u *)&g_1478ae430 = 0;
    *(uint64_u *)&g_1478ae438 = 0;
    *(uint32_u *)&g_1478ae440 = 0;
    *(uint64_u *)&g_1478ae448 = 0;
    *(uint32_u *)&g_1478ae450 = 0;
    *(uint32_u *)&g_1478ae468 = 0xffffffff;
    *(v256_u *)&g_1478ae4b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae490 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae4c0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae470))->ctor();
    *(ptr_u *)&g_1478ae470 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae488 = 0;
    *(uint32_u *)&g_1478ae490 = 0;
    *(uint64_u *)&g_1478ae498 = 0;
    *(uint32_u *)&g_1478ae4a0 = 0;
    *(uint64_u *)&g_1478ae4a8 = 0;
    *(uint32_u *)&g_1478ae4b0 = 0;
    *(uint64_u *)&g_1478ae4b8 = 0;
    *(uint32_u *)&g_1478ae4c0 = 0;
    *(uint32_u *)&g_1478ae4d8 = 0xffffffff;
    *(v256_u *)&g_1478ae520 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae4e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae500 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae530 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae4e0))->ctor();
    *(ptr_u *)&g_1478ae4e0 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae4f8 = 0;
    *(uint32_u *)&g_1478ae500 = 0;
    *(uint64_u *)&g_1478ae508 = 0;
    *(uint32_u *)&g_1478ae510 = 0;
    *(uint64_u *)&g_1478ae518 = 0;
    *(uint32_u *)&g_1478ae520 = 0;
    *(uint64_u *)&g_1478ae528 = 0;
    *(uint32_u *)&g_1478ae530 = 0;
    *(uint32_u *)&g_1478ae548 = 0xffffffff;
    *(v256_u *)&g_1478ae590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae5a0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae550))->ctor();
    *(ptr_u *)&g_1478ae550 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae568 = 0;
    *(uint32_u *)&g_1478ae570 = 0;
    *(uint64_u *)&g_1478ae578 = 0;
    *(uint32_u *)&g_1478ae580 = 0;
    *(uint64_u *)&g_1478ae588 = 0;
    *(uint32_u *)&g_1478ae590 = 0;
    *(uint64_u *)&g_1478ae598 = 0;
    *(uint32_u *)&g_1478ae5a0 = 0;
    *(uint32_u *)&g_1478ae5b8 = 0xffffffff;
    *(v256_u *)&g_1478ae600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae5c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae5e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae610 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae5c0))->ctor();
    *(ptr_u *)&g_1478ae5c0 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae5d8 = 0;
    *(uint32_u *)&g_1478ae5e0 = 0;
    *(uint64_u *)&g_1478ae5e8 = 0;
    *(uint32_u *)&g_1478ae5f0 = 0;
    *(uint64_u *)&g_1478ae5f8 = 0;
    *(uint32_u *)&g_1478ae600 = 0;
    *(uint64_u *)&g_1478ae608 = 0;
    *(uint32_u *)&g_1478ae610 = 0;
    *(uint32_u *)&g_1478ae628 = 0xffffffff;
    *(v256_u *)&g_1478ae670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae680 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae630))->ctor();
    *(ptr_u *)&g_1478ae630 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae648 = 0;
    *(uint32_u *)&g_1478ae650 = 0;
    *(uint64_u *)&g_1478ae658 = 0;
    *(uint32_u *)&g_1478ae660 = 0;
    *(uint64_u *)&g_1478ae668 = 0;
    *(uint32_u *)&g_1478ae670 = 0;
    *(uint64_u *)&g_1478ae678 = 0;
    *(uint32_u *)&g_1478ae680 = 0;
    *(uint32_u *)&g_1478ae698 = 0xffffffff;
    *(v256_u *)&g_1478ae6e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae6a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae6c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae6f0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae6a0))->ctor();
    *(ptr_u *)&g_1478ae6a0 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae6b8 = 0;
    *(uint32_u *)&g_1478ae6c0 = 0;
    *(uint64_u *)&g_1478ae6c8 = 0;
    *(uint32_u *)&g_1478ae6d0 = 0;
    *(uint64_u *)&g_1478ae6d8 = 0;
    *(uint32_u *)&g_1478ae6e0 = 0;
    *(uint64_u *)&g_1478ae6e8 = 0;
    *(uint32_u *)&g_1478ae6f0 = 0;
    *(uint32_u *)&g_1478ae708 = 0xffffffff;
    *(v256_u *)&g_1478ae750 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae730 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae760 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae710))->ctor();
    *(ptr_u *)&g_1478ae710 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae728 = 0;
    *(uint32_u *)&g_1478ae730 = 0;
    *(uint64_u *)&g_1478ae738 = 0;
    *(uint32_u *)&g_1478ae740 = 0;
    *(uint64_u *)&g_1478ae748 = 0;
    *(uint32_u *)&g_1478ae750 = 0;
    *(uint64_u *)&g_1478ae758 = 0;
    *(uint32_u *)&g_1478ae760 = 0;
    *(uint32_u *)&g_1478ae778 = 0xffffffff;
    *(v256_u *)&g_1478ae7c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae780 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae7a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae7d0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae780))->ctor();
    *(ptr_u *)&g_1478ae780 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae798 = 0;
    *(uint32_u *)&g_1478ae7a0 = 0;
    *(uint64_u *)&g_1478ae7a8 = 0;
    *(uint32_u *)&g_1478ae7b0 = 0;
    *(uint64_u *)&g_1478ae7b8 = 0;
    *(uint32_u *)&g_1478ae7c0 = 0;
    *(uint64_u *)&g_1478ae7c8 = 0;
    *(uint32_u *)&g_1478ae7d0 = 0;
    *(uint32_u *)&g_1478ae7e8 = 0xffffffff;
    *(v256_u *)&g_1478ae830 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae7f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae840 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae7f0))->ctor();
    *(ptr_u *)&g_1478ae7f0 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae808 = 0;
    *(uint32_u *)&g_1478ae810 = 0;
    *(uint64_u *)&g_1478ae818 = 0;
    *(uint32_u *)&g_1478ae820 = 0;
    *(uint64_u *)&g_1478ae828 = 0;
    *(uint32_u *)&g_1478ae830 = 0;
    *(uint64_u *)&g_1478ae838 = 0;
    *(uint32_u *)&g_1478ae840 = 0;
    *(uint32_u *)&g_1478ae858 = 0xffffffff;
    *(v256_u *)&g_1478ae8a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae860 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae8b0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae860))->ctor();
    *(ptr_u *)&g_1478ae860 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae878 = 0;
    *(uint32_u *)&g_1478ae880 = 0;
    *(uint64_u *)&g_1478ae888 = 0;
    *(uint32_u *)&g_1478ae890 = 0;
    *(uint64_u *)&g_1478ae898 = 0;
    *(uint32_u *)&g_1478ae8a0 = 0;
    *(uint64_u *)&g_1478ae8a8 = 0;
    *(uint32_u *)&g_1478ae8b0 = 0;
    *(uint32_u *)&g_1478ae8c8 = 0xffffffff;
    *(v256_u *)&g_1478ae910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae8d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae8f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae920 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae8d0))->ctor();
    *(ptr_u *)&g_1478ae8d0 = (void *)&g_1462f38f0;
    *(uint64_u *)&g_1478ae8e8 = 0;
    *(uint32_u *)&g_1478ae8f0 = 0;
    *(uint64_u *)&g_1478ae8f8 = 0;
    *(uint32_u *)&g_1478ae900 = 0;
    *(uint64_u *)&g_1478ae908 = 0;
    *(uint32_u *)&g_1478ae910 = 0;
    *(uint64_u *)&g_1478ae918 = 0;
    *(uint32_u *)&g_1478ae920 = 0;
    *(uint32_u *)&g_1478ae938 = 0xffffffff;
    *(uint32_u *)&g_1478ae94c = 0;
    *(uint64_u *)&g_1478ae958 = 127;
    *(uint64_u *)&g_1478ae950 = 0xffffffff00000000;
    *(uint32_u *)&g_1478ae960 = 0;
    *(ptr_u *)&g_1478ae978 = (void *)&g_1478ae980;
    *(uint32_u *)&g_1478ae96c = 1000;
    *(uint64_u *)&g_1478ae970 = 4;
    atexit(sub_1427d1130);
    *(v256_u *)&g_1478ae9c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae9a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478ae9d8 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae9a0))->ctor();
    *(ptr_u *)&g_1478ae9a0 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478ae9b8 = 0;
    *(uint32_u *)&g_1478ae9c0 = 0;
    *(uint64_u *)&g_1478ae9c8 = 0;
    *(uint32_u *)&g_1478ae9d0 = 0;
    *(uint32_u *)&g_1478ae9e8 = 0xffffffff;
    *(v256_u *)&g_1478aea20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aea00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aea30 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478ae9f8))->ctor();
    *(ptr_u *)&g_1478ae9f8 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aea10 = 0;
    *(uint32_u *)&g_1478aea18 = 0;
    *(uint64_u *)&g_1478aea20 = 0;
    *(uint32_u *)&g_1478aea28 = 0;
    *(uint32_u *)&g_1478aea40 = 0xffffffff;
    *(v256_u *)&g_1478aea70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aea50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aea88 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aea50))->ctor();
    *(ptr_u *)&g_1478aea50 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aea68 = 0;
    *(uint32_u *)&g_1478aea70 = 0;
    *(uint64_u *)&g_1478aea78 = 0;
    *(uint32_u *)&g_1478aea80 = 0;
    *(uint32_u *)&g_1478aea98 = 0xffffffff;
    *(v256_u *)&g_1478aead0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeab0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeae0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aeaa8))->ctor();
    *(ptr_u *)&g_1478aeaa8 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aeac0 = 0;
    *(uint32_u *)&g_1478aeac8 = 0;
    *(uint64_u *)&g_1478aead0 = 0;
    *(uint32_u *)&g_1478aead8 = 0;
    *(uint32_u *)&g_1478aeaf0 = 0xffffffff;
    *(v256_u *)&g_1478aeb20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeb00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeb38 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aeb00))->ctor();
    *(ptr_u *)&g_1478aeb00 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aeb18 = 0;
    *(uint32_u *)&g_1478aeb20 = 0;
    *(uint64_u *)&g_1478aeb28 = 0;
    *(uint32_u *)&g_1478aeb30 = 0;
    *(uint32_u *)&g_1478aeb48 = 0xffffffff;
    *(v256_u *)&g_1478aeb80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeb60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeb90 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aeb58))->ctor();
    *(ptr_u *)&g_1478aeb58 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aeb70 = 0;
    *(uint32_u *)&g_1478aeb78 = 0;
    *(uint64_u *)&g_1478aeb80 = 0;
    *(uint32_u *)&g_1478aeb88 = 0;
    *(uint32_u *)&g_1478aeba0 = 0xffffffff;
    *(v256_u *)&g_1478aebd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aebb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aebe8 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aebb0))->ctor();
    *(ptr_u *)&g_1478aebb0 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aebc8 = 0;
    *(uint32_u *)&g_1478aebd0 = 0;
    *(uint64_u *)&g_1478aebd8 = 0;
    *(uint32_u *)&g_1478aebe0 = 0;
    *(uint32_u *)&g_1478aebf8 = 0xffffffff;
    *(v256_u *)&g_1478aec30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aec10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aec40 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aec08))->ctor();
    *(ptr_u *)&g_1478aec08 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aec20 = 0;
    *(uint32_u *)&g_1478aec28 = 0;
    *(uint64_u *)&g_1478aec30 = 0;
    *(uint32_u *)&g_1478aec38 = 0;
    *(uint32_u *)&g_1478aec50 = 0xffffffff;
    *(v256_u *)&g_1478aec80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aec60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aec98 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aec60))->ctor();
    *(ptr_u *)&g_1478aec60 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aec78 = 0;
    *(uint32_u *)&g_1478aec80 = 0;
    *(uint64_u *)&g_1478aec88 = 0;
    *(uint32_u *)&g_1478aec90 = 0;
    *(uint32_u *)&g_1478aeca8 = 0xffffffff;
    *(v256_u *)&g_1478aece0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aecc0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aecf0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aecb8))->ctor();
    *(ptr_u *)&g_1478aecb8 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aecd0 = 0;
    *(uint32_u *)&g_1478aecd8 = 0;
    *(uint64_u *)&g_1478aece0 = 0;
    *(uint32_u *)&g_1478aece8 = 0;
    *(uint32_u *)&g_1478aed00 = 0xffffffff;
    *(v256_u *)&g_1478aed30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aed10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aed48 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aed10))->ctor();
    *(ptr_u *)&g_1478aed10 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aed28 = 0;
    *(uint32_u *)&g_1478aed30 = 0;
    *(uint64_u *)&g_1478aed38 = 0;
    *(uint32_u *)&g_1478aed40 = 0;
    *(uint32_u *)&g_1478aed58 = 0xffffffff;
    *(v256_u *)&g_1478aed90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aed70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478aeda0 = v256(0, 0, 0, 0);
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)&g_1478aed68))->ctor();
    *(ptr_u *)&g_1478aed68 = (void *)&g_1462f3930;
    *(uint64_u *)&g_1478aed80 = 0;
    *(uint32_u *)&g_1478aed88 = 0;
    *(uint64_u *)&g_1478aed90 = 0;
    *(uint32_u *)&g_1478aed98 = 0;
    *(uint32_u *)&g_1478aedb0 = 0xffffffff;
    *(uint32_u *)&g_1478aedcc = 0;
    *(uint64_u *)&g_1478aedd8 = 127;
    *(uint64_u *)&g_1478aedd0 = 0xffffffff00000000;
    *(uint64_u *)&g_1478aedf0 = 0;
    *(uint64_u *)&g_1478aee00 = 0;
    *(uint64_u *)&g_1478aee20 = 0;
    *(uint64_u *)&g_1478aee10 = 0;
    *(uint64_u *)&g_1478aee30 = 0;
    *(uint32_u *)&g_1478aede0 = 0;
    *(uint32_u *)&g_1478aedec = 1000;
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478aedf8 = (void *)sub_140004380;
    *(ptr_u *)&g_1478aee50 = (void *)sub_1459b3bf0;
    *(ptr_u *)&g_1478aee18 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478aee38 = (void *)sub_144083f30;
    *(ptr_u *)&g_1478aee08 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478aee28 = (void *)sub_144083f70;
    *(ptr_u *)&g_1478aee60 = (void *)sub_145ccf0a0;
    *(ptr_u *)&g_1478aee68 = (void *)&g_1478aee50;
    *(ptr_u *)&g_1478aee40 = (void *)sub_145ccf090;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478aee70;
    *(ptr_u *)&g_1478aee58 = (void *)&g_1478aee40;
    *(uint64_u *)&g_1478aee48 = v11;
    *(ptr_u *)&g_1478aee70 = (void *)sub_1459b3b70;
    *(ptr_u *)&g_1478aee78 = (void *)&g_1478aee60;
    return (uint64_t)&g_1478aee60;
}
