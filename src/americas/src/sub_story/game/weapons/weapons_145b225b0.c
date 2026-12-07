#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b225b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c3a0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141914660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33b40.h"
#include "americas/src/sub_story/game/system/system_141d67c40.h"
#include "americas/src/sub_story/game/control/control_142137330.h"
#include "americas/src/sub_story/game/camera/camera_1432109b0.h"
#include "americas/src/sub_story/game/camera/camera_143210a30.h"
#include "americas/src/sub_story/game/network/network_143210a50.h"
#include "americas/src/sub_story/game/camera/camera_143210a60.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/camera/camera_143210b80.h"
#include "americas/src/sub_story/game/camera/camera_143210b90.h"
#include "americas/src/sub_story/game/camera/camera_143210bb0.h"
#include "americas/src/sub_story/game/camera/camera_143210c00.h"
#include "americas/src/sub_story/game/camera/camera_143210c50.h"
#include "americas/src/sub_story/game/camera/camera_143210c80.h"
#include "americas/src/sub_story/game/camera/camera_143210cb0.h"
#include "americas/src/sub_story/game/camera/camera_143210ce0.h"
#include "americas/src/sub_story/game/camera/camera_143210d10.h"
#include "americas/src/sub_story/game/camera/camera_143210d40.h"
#include "americas/src/sub_story/game/camera/camera_143210d70.h"
#include "americas/src/sub_story/game/camera/camera_143210da0.h"
#include "americas/src/sub_story/game/camera/camera_143210dd0.h"
#include "americas/src/sub_story/game/camera/camera_143210e00.h"
#include "americas/src/sub_story/game/camera/camera_143210e30.h"
#include "americas/src/sub_story/game/audio/audio_143210e60.h"
#include "americas/src/sub_story/game/scene/scene_143210e80.h"
#include "americas/src/sub_story/game/camera/camera_143210e90.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143238e00.h"
#include "americas/src/sub_story/game/frontend/frontend_143238f20.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459a3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a4020.h"
#include "americas/src/sub_story/game/peds/peds_145a79d30.h"
#include "americas/src/sub_story/game/peds/peds_145ab0880.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"
#include "americas/src/sub_story/game/network/network_145d40420.h"
#include "americas/src/sub_story/game/network/network_145d40440.h"
#include "americas/src/sub_story/game/network/network_145d40460.h"

int32_t sub_145b225b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1480127a8 = 0;
    *(ptr_u *)&g_1480127b0 = (void *)sub_140004380;
    *(uint64_u *)&g_1480127b8 = 0;
    *(ptr_u *)&g_1480127d8 = (void *)sub_145d40430;
    *(ptr_u *)&g_1480127f8 = (void *)sub_1459a4130;
    *(uint64_u *)&g_148012860 = 0;
    *(uint64_u *)&g_148012870 = 0;
    *(uint8_t *)&g_1480128f7 = 0;
    *(uint32_u *)&g_1480128f0 = 0;
    *(uint128_u *)&g_1480128e0 = 0;
    *(ptr_u *)&g_1480127c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480127e8 = (void *)sub_145a79f10;
    *(ptr_u *)&g_148012808 = (void *)sub_1459a4020;
    *(ptr_u *)&g_1480127c8 = (void *)sub_145d40420;
    *(ptr_u *)&g_148012818 = (void *)sub_145ab09c0;
    *(ptr_u *)&g_148012838 = (void *)sub_145a79e90;
    *(uint64_u *)&g_1480127d0 = v1;
    *(ptr_u *)&g_1480127e0 = (void *)&g_1480127c8;
    *(ptr_u *)&g_148012828 = (void *)sub_145ab0950;
    *(ptr_u *)&g_148012848 = (void *)sub_145a79d30;
    *(ptr_u *)&g_1480127f0 = (void *)&g_1480127d8;
    *(ptr_u *)&g_148012800 = (void *)&g_1480127e8;
    *(ptr_u *)&g_148012868 = (void *)sub_140004380;
    *(ptr_u *)&g_148012878 = (void *)sub_140004380;
    *(ptr_u *)&g_148012810 = (void *)&g_1480127f8;
    *(ptr_u *)&g_148012820 = (void *)&g_148012808;
    *(ptr_u *)&g_148012880 = (void *)sub_145d40440;
    *(ptr_u *)&g_1480128a0 = (void *)sub_1459a3b50;
    *(ptr_u *)&g_148012830 = (void *)&g_148012818;
    *(ptr_u *)&g_148012840 = (void *)&g_148012828;
    *(ptr_u *)&g_148012890 = (void *)sub_145d40450;
    *(ptr_u *)&g_1480128b0 = (void *)sub_1459a3ae0;
    *(ptr_u *)&g_148012850 = (void *)&g_148012838;
    *(ptr_u *)&g_148012888 = (void *)&g_148012848;
    *(ptr_u *)&g_1480128c0 = (void *)sub_145a79e30;
    *(ptr_u *)&g_148012898 = (void *)&g_148012880;
    *(ptr_u *)&g_1480128a8 = (void *)&g_148012890;
    *(ptr_u *)&g_1480128d0 = (void *)sub_145d40460;
    *(ptr_u *)&g_1480128b8 = (void *)&g_1480128a0;
    *(ptr_u *)&g_1480128c8 = (void *)&g_1480128b0;
    *(ptr_u *)&g_1480128d8 = (void *)&g_1480128c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1480128d0;
    atexit(sub_1432109b0);
    *(uint64_u *)&g_1480128f8 = 0;
    *(uint16_u *)&g_148012900 = 0;
    *(uint16_u *)&g_148012908 = 0;
    atexit(sub_143210a30);
    sub_145b22b60();
    atexit(sub_143210a50);
    sub_145b22a70();
    atexit(sub_143210a60);
    sub_145b22ab0();
    atexit(sub_143210af0);
    sub_145b22a90();
    atexit(sub_143210b80);
    *(uint64_u *)&g_148012930 = 0;
    *(uint16_u *)&g_148012938 = 0;
    *(uint16_u *)&g_148012940 = 0;
    atexit(sub_143210b90);
    *(uint64_u *)&g_1498c14f0 = 8;
    atexit(sub_143210bb0);
    *(uint64_u *)&g_1498c15b0 = 16;
    atexit(sub_143210c00);
    *(uint64_u *)&g_148012948 = 0;
    atexit(sub_143210c50);
    *(uint64_u *)&g_1498c14e8 = 0;
    atexit(sub_143210c80);
    *(uint64_u *)&g_1498c1578 = 0;
    atexit(sub_143210cb0);
    *(uint64_u *)&g_1498c1580 = 0;
    atexit(sub_143210ce0);
    *(uint64_u *)&g_1498c1588 = 0;
    atexit(sub_143210d10);
    *(uint64_u *)&g_14a02dfd0 = 0;
    atexit(sub_143210d40);
    *(uint64_u *)&g_149a631d8 = 0;
    atexit(sub_143210d70);
    *(uint64_u *)&g_1498c16c0 = 0;
    atexit(sub_143210da0);
    *(uint64_u *)&g_148012960 = 0;
    atexit(sub_143210dd0);
    sub_145b22a60();
    *(uint64_u *)&g_148012970 = 0;
    atexit(sub_143210e00);
    *(uint64_u *)&g_149a62df0 = 0;
    atexit(sub_143210e30);
    sub_145b22f00();
    atexit(sub_143210e60);
    sub_145b22b00();
    atexit(sub_143210e80);
    *(uint32_u *)&g_1480129f8 = 0;
    *(uint64_u *)&g_148012a00 = 127;
    *(uint64_u *)&g_148012a08 = 127;
    *(uint16_u *)&g_1498c16c8 = 0;
    *(uint8_t *)&g_1498c16ca = 0;
    *(uint64_u *)&g_1498c16cc = 0;
    *(uint16_u *)&g_148d7aa94 = 0;
    *(uint8_t *)&g_148d7aa96 = 0;
    *(uint64_u *)&g_148d7aa98 = 0;
    *(uint64_u *)&g_148012a10 = 0xffffffffffffffff;
    *(uint8_t *)&g_148012a18 = 0;
    *(uint32_u *)&g_148012a2c = 0;
    *(uint32_u *)&g_148012a34 = 0;
    *(uint32_u *)&g_148012a38 = 0;
    *(uint32_u *)&g_148012a3c = 0;
    *(uint16_u *)&g_1498c16d4 = 255;
    *(uint16_u *)&g_148d7aaa0 = 255;
    *(uint16_u *)&g_1498c16e0 = 256;
    *(uint16_u *)&g_148d7aaac = 256;
    *(uint64_u *)&g_1498c16d8 = 0;
    *(uint64_u *)&g_148d7aaa4 = 0;
    *(uint32_u *)&g_148012a30 = 0xbf800000;
    *(uint32_u *)&g_148012a40 = 0xbf800000;
    sub_145b22d80();
    return atexit(sub_143210e90);
}
