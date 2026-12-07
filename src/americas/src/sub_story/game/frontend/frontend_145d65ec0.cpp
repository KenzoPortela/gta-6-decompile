#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d2e6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d324c0.h"
#include "americas/src/sub_story/game/task/ai_142d16410.h"
#include "americas/src/sub_story/game/vfx/vfx_143617fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617ff0.h"
#include "americas/src/sub_story/game/system/system_143618000.h"
#include "americas/src/sub_story/game/system/system_143618010.h"
#include "americas/src/sub_story/game/camera/camera_143625760.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/network/network_14587d0c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145885c60.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf0a0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf180.h"
#include "americas/src/sub_story/game/network/network_1458deb50.h"
#include "americas/src/sub_story/game/stats/stats_145965860.h"
#include "americas/src/sub_story/game/stats/stats_145965ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1de70.h"
#include "americas/src/sub_story/game/frontend/frontend_145d66660.h"
#include "americas/src/sub_story/game/frontend/frontend_145d66690.h"
#include "americas/src/sub_story/game/frontend/frontend_145d66700.h"
#include "americas/src/sub_story/game/physics/physics_145d66770.h"
#include "americas/src/sub_story/game/physics/physics_145d66780.h"
#include "americas/src/sub_story/game/physics/physics_145d667e0.h"
#include "americas/src/sub_story/game/physics/physics_145d66840.h"
#include "americas/src/sub_story/game/physics/physics_145d66860.h"
#include "americas/src/sub_story/game/physics/physics_145d66870.h"
#include "americas/src/sub_story/game/physics/physics_145d66880.h"

uint64_t sub_145d65ec0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_148ef9c64 = 0;
    *(ptr_u *)&g_148ef9968 = (void *)sub_1458864c0;
    *(uint64_u *)&g_148ef99b0 = 0;
    *(uint64_u *)&g_148ef99d0 = 0;
    *(ptr_u *)&g_148ef99b8 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef99d8 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef99f0 = (void *)sub_145d66660;
    *(uint64_u *)&g_148ef99a0 = 0;
    *(uint64_u *)&g_148ef99c0 = 0;
    *(uint64_u *)&g_148ef9b00 = 0;
    *(uint64_u *)&g_148ef9b10 = 0;
    *(ptr_u *)&g_148ef99a8 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef99c8 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef9b08 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef9b18 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef9a00 = (void *)sub_145d66670;
    *(ptr_u *)&g_148ef99f8 = (void *)&g_148ef9968;
    *(ptr_u *)&g_148ef9a20 = (void *)sub_1458ded20;
    *(ptr_u *)&g_148ef9a10 = (void *)sub_145d66680;
    *(ptr_u *)&g_148ef9a18 = (void *)&g_148ef9a00;
    *(ptr_u *)&g_148ef9a30 = (void *)sub_1458debd0;
    *(uint64_u *)&g_148ef9970 = v1;
    *(ptr_u *)&g_148ef9a40 = (void *)sub_1458dec60;
    *(ptr_u *)&g_148ef9a38 = (void *)&g_148ef9a20;
    *(ptr_u *)&g_148ef9a60 = (void *)sub_145d66690;
    *(ptr_u *)&g_148ef9a08 = (void *)&g_148ef99f0;
    *(ptr_u *)&g_148ef9a50 = (void *)sub_14588fb20;
    *(ptr_u *)&g_148ef9a58 = (void *)&g_148ef9a40;
    *(ptr_u *)&g_148ef9a70 = (void *)sub_14588fab0;
    *(ptr_u *)&g_148ef9a28 = (void *)&g_148ef9a10;
    *(ptr_u *)&g_148ef9a80 = (void *)sub_1458dec80;
    *(ptr_u *)&g_148ef9a78 = (void *)&g_148ef9a60;
    *(ptr_u *)&g_148ef9aa0 = (void *)sub_145d66700;
    *(ptr_u *)&g_148ef9a48 = (void *)&g_148ef9a30;
    *(ptr_u *)&g_148ef9a90 = (void *)sub_145b1dee0;
    *(ptr_u *)&g_148ef9a98 = (void *)&g_148ef9a80;
    *(ptr_u *)&g_148ef9ab0 = (void *)sub_145b1de70;
    *(ptr_u *)&g_148ef9a68 = (void *)&g_148ef9a50;
    *(ptr_u *)&g_148ef9ad0 = (void *)sub_145d66770;
    *(ptr_u *)&g_148ef9ab8 = (void *)&g_148ef9aa0;
    *(ptr_u *)&g_148ef9b30 = (void *)sub_1458deb50;
    *(ptr_u *)&g_148ef9a88 = (void *)&g_148ef9a70;
    *(ptr_u *)&g_148ef9b20 = (void *)sub_14588fbc0;
    *(ptr_u *)&g_148ef9b28 = (void *)&g_148ef9ad0;
    *(ptr_u *)&g_148ef9aa8 = (void *)&g_148ef9a90;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef9b30;
    *(ptr_u *)&g_148ef9ad8 = (void *)&g_148ef9ab0;
    *(ptr_u *)&g_148ef9b38 = (void *)&g_148ef9b20;
    ((struct class_14647ad20 *)((struct class_14647ad20 *)&g_1499fd208))->ctor();
    atexit(sub_143617fe0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148ef9c68 = 0;
    *(uint64_u *)&g_148ef9c78 = 0;
    *(uint64_u *)&g_148ef9cc0 = 0;
    *(uint64_u *)&g_148ef9cd0 = 0;
    *(ptr_u *)&g_148ef9cc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef9cd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef9c70 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9c98 = (void *)sub_14583cc60;
    *(ptr_u *)&g_148ef9ce0 = (void *)sub_145885c70;
    *(ptr_u *)&g_148ef9c80 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9ca8 = (void *)sub_145d66780;
    *(ptr_u *)&g_148ef9cf0 = (void *)sub_145ad3e70;
    *(ptr_u *)&g_148ef9c88 = (void *)sub_14583cd70;
    *(ptr_u *)&g_148ef9d00 = (void *)sub_145ad3e00;
    *(ptr_u *)&g_148ef9d20 = (void *)sub_145885c10;
    *(uint64_u *)&g_148ef9c90 = v2;
    *(ptr_u *)&g_148ef9ca0 = (void *)&g_148ef9c88;
    *(ptr_u *)&g_148ef9d10 = (void *)sub_145d667e0;
    *(ptr_u *)&g_148ef9d30 = (void *)sub_145d66840;
    *(ptr_u *)&g_148ef9cb0 = (void *)&g_148ef9c98;
    *(ptr_u *)&g_148ef9ce8 = (void *)&g_148ef9ca8;
    *(ptr_u *)&g_148ef9d40 = (void *)sub_145d66850;
    *(ptr_u *)&g_148ef9d60 = (void *)sub_1458bf190;
    *(ptr_u *)&g_148ef9cf8 = (void *)&g_148ef9ce0;
    *(ptr_u *)&g_148ef9d08 = (void *)&g_148ef9cf0;
    *(ptr_u *)&g_148ef9d50 = (void *)sub_145d66860;
    *(ptr_u *)&g_148ef9d70 = (void *)sub_14587d0f0;
    *(ptr_u *)&g_148ef9d18 = (void *)&g_148ef9d00;
    *(ptr_u *)&g_148ef9d28 = (void *)&g_148ef9d10;
    *(ptr_u *)&g_148ef9d80 = (void *)sub_14587d140;
    *(ptr_u *)&g_148ef9da0 = (void *)sub_1458bf120;
    *(ptr_u *)&g_148ef9d38 = (void *)&g_148ef9d20;
    *(ptr_u *)&g_148ef9d48 = (void *)&g_148ef9d30;
    *(ptr_u *)&g_148ef9d90 = (void *)sub_14587d190;
    *(ptr_u *)&g_148ef9d58 = (void *)&g_148ef9d40;
    *(ptr_u *)&g_148ef9d68 = (void *)&g_148ef9d50;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef9da0;
    *(ptr_u *)&g_148ef9d78 = (void *)&g_148ef9d60;
    *(ptr_u *)&g_148ef9d88 = (void *)&g_148ef9d70;
    *(ptr_u *)&g_148ef9d98 = (void *)&g_148ef9d80;
    *(ptr_u *)&g_148ef9da8 = (void *)&g_148ef9d90;
    ((struct class_14647af20 *)((struct class_14647af20 *)&g_148ef9db0))->ctor();
    atexit(sub_143617ff0);
    *(uint64_u *)&g_148ef9e00 = 127;
    *(uint64_u *)&g_148ef9df8 = 0xffffffff00000000;
    *(uint32_u *)&g_148ef9e08 = 0;
    *(uint32_u *)&g_148ef9e14 = 1000;
    ((struct class_14647af40 *)((struct class_14647af40 *)&g_1499fd1e8))->ctor();
    atexit(sub_143618000);
    *(uint64_u *)&g_148ef9e88 = 0;
    *(uint64_u *)&g_148ef9ea8 = 0;
    *(uint64_u *)&g_148ef9ec8 = 0;
    *(uint64_u *)&g_148ef9e78 = 0;
    *(uint64_u *)&g_148ef9e98 = 0;
    *(uint64_u *)&g_148ef9eb8 = 0;
    *(uint64_u *)&g_148ef9ed8 = 0;
    *(uint64_u *)&g_148ef9e18 = 0;
    *(uint64_u *)&g_148ef9e28 = 0;
    *(uint64_u *)&g_148ef9e38 = 0;
    *(uint64_u *)&g_148ef9e48 = 0;
    *(uint64_u *)&g_148ef9e58 = 0;
    *(uint64_u *)&g_148ef9e68 = 0;
    *(ptr_u *)&g_148ef9e90 = (void *)sub_143618010;
    *(ptr_u *)&g_148ef9e80 = (void *)sub_142d16410;
    *(ptr_u *)&g_148ef9e20 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9e30 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9e40 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9e50 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9e60 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9e70 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9f08 = (void *)sub_145965c70;
    *(ptr_u *)&g_148ef9eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9f18 = (void *)sub_145965db0;
    *(ptr_u *)&g_148ef9ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9f48 = (void *)sub_145965d60;
    *(ptr_u *)&g_148ef9ee8 = (void *)sub_145d66870;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148ef9ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9f58 = (void *)sub_145965ce0;
    *(ptr_u *)&g_148ef9ef8 = (void *)sub_145965ed0;
    *(ptr_u *)&g_148ef9f00 = (void *)&g_148ef9ee8;
    *(ptr_u *)&g_148ef9f88 = (void *)sub_1459659f0;
    *(ptr_u *)&g_148ef9f28 = (void *)sub_145965c10;
    *(ptr_u *)&g_148ef9f20 = (void *)&g_148ef9f08;
    *(ptr_u *)&g_148ef9f98 = (void *)sub_145965970;
    *(ptr_u *)&g_148ef9f38 = (void *)sub_145965b80;
    *(ptr_u *)&g_148ef9f40 = (void *)&g_148ef9f28;
    *(ptr_u *)&g_148ef9fc8 = (void *)sub_145d66880;
    *(uint64_u *)&g_148ef9ef0 = v3;
    *(ptr_u *)&g_148ef9f68 = (void *)sub_145965ae0;
    *(ptr_u *)&g_148ef9f60 = (void *)&g_148ef9f48;
    *(ptr_u *)&g_148ef9f10 = (void *)&g_148ef9ef8;
    *(ptr_u *)&g_148ef9f78 = (void *)sub_145965b30;
    *(ptr_u *)&g_148ef9f80 = (void *)&g_148ef9f68;
    *(ptr_u *)&g_148ef9f30 = (void *)&g_148ef9f18;
    *(ptr_u *)&g_148ef9fa8 = (void *)sub_1459658e0;
    *(ptr_u *)&g_148ef9fa0 = (void *)&g_148ef9f88;
    *(ptr_u *)&g_148ef9f50 = (void *)&g_148ef9f38;
    *(ptr_u *)&g_148ef9fb8 = (void *)sub_145965860;
    *(ptr_u *)&g_148ef9fc0 = (void *)&g_148ef9fa8;
    *(ptr_u *)&g_148ef9f70 = (void *)&g_148ef9f58;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef9fc8;
    *(ptr_u *)&g_148ef9f90 = (void *)&g_148ef9f78;
    *(ptr_u *)&g_148ef9fb0 = (void *)&g_148ef9f98;
    *(ptr_u *)&g_148ef9fd0 = (void *)&g_148ef9fb8;
    return (uint64_t)&g_148ef9fa8;
}
