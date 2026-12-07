#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/stats/stats_140b4bcc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/peds/peds_141310540.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_141b62cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b8a500.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_142dccea0.h"
#include "americas/src/sub_story/game/network/network_142dcceb0.h"
#include "americas/src/sub_story/game/network/network_142dccec0.h"
#include "americas/src/sub_story/game/network/network_142dccee0.h"
#include "americas/src/sub_story/game/network/network_142dccf00.h"
#include "americas/src/sub_story/game/network/network_142dccf10.h"
#include "americas/src/sub_story/game/network/network_142dcd0f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c460.h"
#include "americas/src/sub_story/game/control/control_145869740.h"
#include "americas/src/sub_story/game/network/network_145883c10.h"
#include "americas/src/sub_story/game/audio/audio_1458bc820.h"
#include "americas/src/sub_story/game/audio/audio_1458bc880.h"
#include "americas/src/sub_story/game/audio/audio_1458bc8b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc910.h"
#include "americas/src/sub_story/game/peds/peds_1458c0ec0.h"
#include "americas/src/sub_story/game/task/ai_1458cfaf0.h"
#include "americas/src/sub_story/game/network/network_145903580.h"
#include "americas/src/sub_story/game/animation/animation_1459355a0.h"
#include "americas/src/sub_story/game/peds/peds_145985170.h"
#include "americas/src/sub_story/game/audio/audio_1459be840.h"
#include "americas/src/sub_story/game/peds/peds_1459c6540.h"
#include "americas/src/sub_story/game/network/network_1459cc220.h"
#include "americas/src/sub_story/game/peds/peds_1459dc1d0.h"
#include "americas/src/sub_story/game/peds/peds_1459e4ad0.h"
#include "americas/src/sub_story/game/physics/physics_1459feed0.h"
#include "americas/src/sub_story/game/task/ai_145a188f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f1f0.h"
#include "americas/src/sub_story/game/task/ai_145a51dc0.h"
#include "americas/src/sub_story/game/task/ai_145a891f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7890.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7960.h"
#include "americas/src/sub_story/game/peds/peds_145b14ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c82ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ee80.h"
#include "americas/src/sub_story/game/audio/audio_145d0ee90.h"
#include "americas/src/sub_story/game/audio/audio_145d0eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ef60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0efd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0f020.h"
#include "americas/src/sub_story/game/network/network_145d0f030.h"
#include "americas/src/sub_story/game/network/network_145d0f090.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0f0f0.h"
#include "americas/src/sub_story/game/network/network_145d0f180.h"
#include "americas/src/sub_story/game/network/network_145d0f1e0.h"
#include "americas/src/sub_story/game/network/network_145d0f240.h"
#include "americas/src/sub_story/game/network/network_145d0f2b0.h"
#include "americas/src/sub_story/game/network/network_145d0f310.h"
#include "americas/src/sub_story/game/network/network_145d0f370.h"
#include "americas/src/sub_story/game/network/network_145d0f3d0.h"
#include "americas/src/sub_story/game/network/network_145d0f430.h"
#include "americas/src/sub_story/game/network/network_145d0f490.h"
#include "americas/src/sub_story/game/network/network_145d0f4f0.h"
#include "americas/src/sub_story/game/network/network_145d0f550.h"
#include "americas/src/sub_story/game/task/ai_145d0f5b0.h"
#include "americas/src/sub_story/game/task/ai_145d0f5c0.h"
#include "americas/src/sub_story/game/task/ai_145d0f5d0.h"
#include "americas/src/sub_story/game/task/ai_145d0f5e0.h"
#include "americas/src/sub_story/game/task/ai_145d0f5f0.h"
#include "americas/src/sub_story/game/task/ai_145d0f610.h"
#include "americas/src/sub_story/game/task/ai_145d0f620.h"
#include "americas/src/sub_story/game/task/ai_145d0f630.h"
#include "americas/src/sub_story/game/task/ai_145d0f650.h"
#include "americas/src/sub_story/game/task/ai_145d0f660.h"
#include "americas/src/sub_story/game/task/ai_145d0f680.h"
#include "americas/src/sub_story/game/task/ai_145d0f690.h"
#include "americas/src/sub_story/game/task/ai_145d0f6d0.h"
#include "americas/src/sub_story/game/task/ai_145d0f6e0.h"
#include "americas/src/sub_story/game/task/ai_145d0f750.h"
#include "americas/src/sub_story/game/task/ai_145d0f7c0.h"
#include "americas/src/sub_story/game/task/ai_145d0f830.h"
#include "americas/src/sub_story/game/task/ai_145d0f840.h"
#include "americas/src/sub_story/game/task/ai_145d0f8b0.h"
#include "americas/src/sub_story/game/task/ai_145d0f8c0.h"
#include "americas/src/sub_story/game/task/ai_145d0f930.h"
#include "americas/src/sub_story/game/task/ai_145d0f9a0.h"
#include "americas/src/sub_story/game/task/ai_145d0fa10.h"
#include "americas/src/sub_story/game/task/ai_145d0fa80.h"
#include "americas/src/sub_story/game/task/ai_145d0faf0.h"
#include "americas/src/sub_story/game/task/ai_145d0fb60.h"
#include "americas/src/sub_story/game/task/ai_145d0fb70.h"
#include "americas/src/sub_story/game/task/ai_145d0fbe0.h"
#include "americas/src/sub_story/game/task/ai_145d0fc60.h"
#include "americas/src/sub_story/game/task/ai_145d0fc70.h"
#include "americas/src/sub_story/game/task/ai_145d0fc90.h"
#include "americas/src/sub_story/game/task/ai_145d0fca0.h"

uint64_t sub_141ee3400(void)
{
    uint64_t v1, v2;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149298ae0))->ctor(0x104ccd6b);
    *(ptr_u *)&g_149298ae0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149298b10 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_149298ae0))->vf0();
    atexit(sub_142dccea0);
    v1 = 40;
    do {
        *(uint128_u *)(g_147c342a8 + v1) = 0;
        *(ptr_u *)(g_147c342b8 + v1) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_147c342c0 + v1) = 0;
        *(uint64_u *)(g_147c342d0 + v1) = 0;
        *(uint64_u *)(g_147c342d6 + v1) = 0;
        v1 = v1 + 56;
    } while (v1 != 1832);
    *(uint32_u *)&g_147c349d0 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_142dcceb0, 176, 0);
    *(v256_u *)&g_147c349e0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c34a00 = 0;
    *(ptr_u *)&g_147c349e8 = (void *)sub_140b4bcc0;
    atexit(sub_142dccec0);
    *(uint64_u *)&g_147c34a28 = 0;
    *(v256_u *)&g_147c34a08 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c34a10 = (void *)sub_140b4bcc0;
    atexit(sub_142dccee0);
    sub_145c82ec0();
    atexit(sub_142dccf00);
    *(uint64_u *)&g_147c34a50 = 0;
    *(v256_u *)&g_147c34a30 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c34a38 = (void *)sub_141310540;
    atexit(sub_142dccf10);
    *(uint64_u *)&g_147c34a78 = 0;
    *(v256_u *)&g_147c34a58 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147c34a60 = (void *)sub_1458cfaf0;
    atexit(sub_142dcd000);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c34aa0))->ctor(0xd4324ec7);
    *(ptr_u *)&g_147c34aa0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c34ad0 = 0;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_147c34aa0))->vf0();
    atexit(sub_142dcd0f0);
    *(uint64_u *)&g_147c34b40 = 0;
    *(uint64_u *)&g_147c34b50 = 0;
    *(uint64_u *)&g_147c34b60 = 0;
    *(uint64_u *)&g_147c34b70 = 0;
    *(uint64_u *)&g_147c34b80 = 0;
    *(uint64_u *)&g_147c34b90 = 0;
    *(uint64_u *)&g_147c34c20 = 0;
    *(uint64_u *)&g_147c34c30 = 0;
    *(uint64_u *)&g_147c34c40 = 0;
    *(uint64_u *)&g_147c34c50 = 0;
    *(uint64_u *)&g_147c34d60 = 0;
    *(uint64_u *)&g_147c34dc8 = 0;
    *(uint64_u *)&g_147c35108 = 0;
    *(uint64_u *)&g_147c35218 = 0;
    *(uint64_u *)&g_147c35228 = 0;
    *(uint64_u *)&g_147c35238 = 0;
    *(uint64_u *)&g_147c35248 = 0;
    *(uint64_u *)&g_147c35258 = 0;
    *(uint64_u *)&g_147c35288 = 0;
    *(uint64_u *)&g_147c34ae0 = 0;
    *(uint64_u *)&g_147c34c80 = 0;
    *(uint64_u *)&g_147c34d00 = 0;
    *(uint64_u *)&g_147c34d20 = 0;
    *(uint64_u *)&g_147c34d40 = 0;
    *(uint64_u *)&g_147c34f38 = 0;
    *(uint64_u *)&g_147c35298 = 0;
    *(uint64_u *)&g_147c34f78 = 0;
    *(uint64_u *)&g_147c34f88 = 0;
    *(uint64_u *)&g_147c35318 = 0;
    *(uint64_u *)&g_147c35018 = 0;
    *(uint64_u *)&g_147c35348 = 0;
    *(uint64_u *)&g_147c35028 = 0;
    *(uint64_u *)&g_147c35378 = 0;
    *(uint64_u *)&g_147c35038 = 0;
    *(uint64_u *)&g_147c35388 = 0;
    *(uint64_u *)&g_147c35398 = 0;
    *(uint64_u *)&g_147c353a8 = 0;
    *(uint64_u *)&g_147c353b8 = 0;
    *(uint64_u *)&g_147c354c8 = 0;
    *(uint64_u *)&g_147c354d8 = 0;
    *(uint64_u *)&g_147c354f8 = 0;
    *(uint64_u *)&g_147c35508 = 0;
    *(uint64_u *)&g_147c35538 = 0;
    *(uint64_u *)&g_147c35548 = 0;
    *(uint64_u *)&g_147c35558 = 0;
    *(uint64_u *)&g_147c35568 = 0;
    *(uint64_u *)&g_147c34b00 = 0;
    *(uint64_u *)&g_147c34b20 = 0;
    *(uint64_u *)&g_147c34bc0 = 0;
    *(uint64_u *)&g_147c34be0 = 0;
    *(uint64_u *)&g_147c34c00 = 0;
    *(uint64_u *)&g_147c34ca0 = 0;
    *(uint64_u *)&g_147c34cc0 = 0;
    *(uint64_u *)&g_147c34ce0 = 0;
    *(uint64_u *)&g_147c34d98 = 0;
    *(uint64_u *)&g_147c34e78 = 0;
    *(uint64_u *)&g_147c34ec8 = 0;
    *(uint64_u *)&g_147c34f18 = 0;
    *(uint64_u *)&g_147c34f58 = 0;
    *(uint64_u *)&g_147c34f98 = 0;
    *(uint64_u *)&g_147c34fb8 = 0;
    *(uint64_u *)&g_147c34fd8 = 0;
    *(uint64_u *)&g_147c34ff8 = 0;
    *(uint64_u *)&g_147c35048 = 0;
    *(uint64_u *)&g_147c35068 = 0;
    *(uint64_u *)&g_147c35088 = 0;
    *(uint64_u *)&g_147c350a8 = 0;
    *(uint64_u *)&g_147c350c8 = 0;
    *(uint64_u *)&g_147c350e8 = 0;
    *(uint64_u *)&g_147c35118 = 0;
    *(uint64_u *)&g_147c35138 = 0;
    *(uint64_u *)&g_147c35158 = 0;
    *(uint64_u *)&g_147c35178 = 0;
    *(uint64_u *)&g_147c35198 = 0;
    *(uint64_u *)&g_147c351b8 = 0;
    *(uint64_u *)&g_147c351d8 = 0;
    *(uint64_u *)&g_147c351f8 = 0;
    *(uint64_u *)&g_147c35268 = 0;
    *(uint64_u *)&g_147c352a8 = 0;
    *(uint64_u *)&g_147c352c8 = 0;
    *(uint64_u *)&g_147c352e8 = 0;
    *(uint64_u *)&g_147c35328 = 0;
    *(uint64_u *)&g_147c35358 = 0;
    *(uint64_u *)&g_147c353c8 = 0;
    *(uint64_u *)&g_147c353e8 = 0;
    *(uint64_u *)&g_147c35408 = 0;
    *(uint64_u *)&g_147c35488 = 0;
    *(uint64_u *)&g_147c354a8 = 0;
    *(uint64_u *)&g_147c35518 = 0;
    *(uint64_u *)&g_147c35578 = 0;
    *(uint64_u *)&g_147c34b10 = 0;
    *(uint64_u *)&g_147c34b30 = 0;
    *(uint64_u *)&g_147c34bd0 = 0;
    *(uint64_u *)&g_147c34bf0 = 0;
    *(uint64_u *)&g_147c34c10 = 0;
    *(uint64_u *)&g_147c34cb0 = 0;
    *(uint64_u *)&g_147c34cd0 = 0;
    *(uint64_u *)&g_147c34cf0 = 0;
    *(uint64_u *)&g_147c34da8 = 0;
    *(uint64_u *)&g_147c34e88 = 0;
    *(uint64_u *)&g_147c34ed8 = 0;
    *(uint64_u *)&g_147c34f28 = 0;
    *(uint64_u *)&g_147c34f68 = 0;
    *(uint64_u *)&g_147c34fa8 = 0;
    *(uint64_u *)&g_147c34fc8 = 0;
    *(uint64_u *)&g_147c34fe8 = 0;
    *(uint64_u *)&g_147c35008 = 0;
    *(uint64_u *)&g_147c35058 = 0;
    *(uint64_u *)&g_147c35078 = 0;
    *(uint64_u *)&g_147c35098 = 0;
    *(uint64_u *)&g_147c350b8 = 0;
    *(uint64_u *)&g_147c350d8 = 0;
    *(uint64_u *)&g_147c350f8 = 0;
    *(uint64_u *)&g_147c35128 = 0;
    *(uint64_u *)&g_147c35148 = 0;
    *(uint64_u *)&g_147c35168 = 0;
    *(uint64_u *)&g_147c35188 = 0;
    *(uint64_u *)&g_147c351a8 = 0;
    *(uint64_u *)&g_147c351c8 = 0;
    *(uint64_u *)&g_147c351e8 = 0;
    *(uint64_u *)&g_147c35208 = 0;
    *(uint64_u *)&g_147c35278 = 0;
    *(uint64_u *)&g_147c352b8 = 0;
    *(uint64_u *)&g_147c352d8 = 0;
    *(uint64_u *)&g_147c352f8 = 0;
    *(uint64_u *)&g_147c35338 = 0;
    *(uint64_u *)&g_147c35368 = 0;
    *(uint64_u *)&g_147c353d8 = 0;
    *(uint64_u *)&g_147c353f8 = 0;
    *(uint64_u *)&g_147c35418 = 0;
    *(uint64_u *)&g_147c35498 = 0;
    *(uint64_u *)&g_147c354b8 = 0;
    *(uint64_u *)&g_147c35528 = 0;
    *(uint64_u *)&g_147c35588 = 0;
    *(uint64_u *)&g_147c34c60 = 0;
    *(uint64_u *)&g_147c34c70 = 0;
    *(uint64_u *)&g_147c34af0 = 0;
    *(uint64_u *)&g_147c34c90 = 0;
    *(uint64_u *)&g_147c34d10 = 0;
    *(uint64_u *)&g_147c34d30 = 0;
    *(uint64_u *)&g_147c34d50 = 0;
    *(uint64_u *)&g_147c34f48 = 0;
    *(uint64_u *)&g_147c34db8 = 0;
    *(uint64_u *)&g_147c34dd8 = 0;
    *(uint64_u *)&g_147c34e08 = 0;
    *(uint64_u *)&g_147c35428 = 0;
    *(uint64_u *)&g_147c34e18 = 0;
    *(uint64_u *)&g_147c35438 = 0;
    *(uint64_u *)&g_147c34e28 = 0;
    *(uint64_u *)&g_147c35448 = 0;
    *(uint64_u *)&g_147c34e38 = 0;
    *(uint64_u *)&g_147c35458 = 0;
    *(uint64_u *)&g_147c34e50 = 0;
    *(uint64_u *)&g_147c35468 = 0;
    *(uint64_u *)&g_147c34ba0 = 0;
    *(uint64_u *)&g_147c34bb0 = 0;
    *(uint64_u *)&g_147c34d78 = 0;
    *(uint64_u *)&g_147c34d88 = 0;
    *(uint64_u *)&g_147c34ee8 = 0;
    *(uint64_u *)&g_147c34e60 = 0;
    *(uint64_u *)&g_147c35478 = 0;
    *(uint64_u *)&g_147c34de8 = 0;
    *(uint64_u *)&g_147c34ea8 = 0;
    *(uint64_u *)&g_147c34ef8 = 0;
    *(uint64_u *)&g_147c354e8 = 0;
    *(uint64_u *)&g_147c34df8 = 0;
    *(uint64_u *)&g_147c34eb8 = 0;
    *(uint64_u *)&g_147c34f08 = 0;
    *(uint64_u *)&g_147c35308 = 0;
    *(ptr_u *)&g_147c34b48 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34ae8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34c88 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34d08 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34d28 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34d48 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34f40 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147c34b08 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34b28 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34bc8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34be8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34c08 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34ca8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34cc8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34ce8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34da0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34e80 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34ed0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34f20 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34f60 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34fa0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34fc0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34fe0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35000 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35050 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35070 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35090 = (void *)sub_144084070;
    *(ptr_u *)&g_147c350b0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c350d0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c350f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35120 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35140 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35160 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35180 = (void *)sub_144084070;
    *(ptr_u *)&g_147c351a0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c351c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c351e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35200 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35270 = (void *)sub_144084070;
    *(ptr_u *)&g_147c352b0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c352d0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c352f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35330 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35360 = (void *)sub_144084070;
    *(ptr_u *)&g_147c353d0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c353f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35410 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35490 = (void *)sub_144084070;
    *(ptr_u *)&g_147c354b0 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35520 = (void *)sub_144084070;
    *(ptr_u *)&g_147c35580 = (void *)sub_144084070;
    *(ptr_u *)&g_147c34b18 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34b38 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34bd8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34bf8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34c18 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34cb8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34cd8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34cf8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34db0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34e90 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34ee0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34f30 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34f70 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34fb0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34fd0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34ff0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35010 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35060 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35080 = (void *)sub_144084030;
    *(ptr_u *)&g_147c350a0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c350c0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c350e0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35100 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35130 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35150 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35170 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35190 = (void *)sub_144084030;
    *(ptr_u *)&g_147c351b0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c351d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c351f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35210 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35280 = (void *)sub_144084030;
    *(ptr_u *)&g_147c352c0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c352e0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35300 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35340 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35370 = (void *)sub_144084030;
    *(ptr_u *)&g_147c353e0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35400 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35420 = (void *)sub_144084030;
    *(ptr_u *)&g_147c354a0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c354c0 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35530 = (void *)sub_144084030;
    *(ptr_u *)&g_147c35590 = (void *)sub_144084030;
    *(ptr_u *)&g_147c34c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34af8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34c98 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34d18 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34d38 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34d58 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34f50 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147c34ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34d80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34d90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34df0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34b58 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34f80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34f90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35598 = (void *)sub_145d0ed80;
    *(ptr_u *)&g_147c34c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35430 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34f00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34b68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35020 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34dc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35440 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34f10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34b78 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35030 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34de0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35450 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34b88 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35040 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35460 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34b98 = (void *)sub_140004380;
    *(ptr_u *)&g_147c353c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c354e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c35510 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c35550 = (void *)sub_144083f30;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c34e30 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35470 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34c28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34c38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35480 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34c58 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34d68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34dd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35110 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e58 = (void *)sub_140004380;
    *(ptr_u *)&g_147c354f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35220 = (void *)sub_140004380;
    *(ptr_u *)&g_147c34e68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35230 = (void *)sub_140004380;
    *(uint64_u *)&g_147c355a0 = v2;
    *(ptr_u *)&g_147c34eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35240 = (void *)sub_140004380;
    *(ptr_u *)&g_147c355c8 = (void *)sub_145d0eda0;
    *(ptr_u *)&g_147c34ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35310 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35250 = (void *)sub_140004380;
    *(ptr_u *)&g_147c355d8 = (void *)sub_145d0edb0;
    *(ptr_u *)&g_147c35260 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35608 = (void *)sub_145d0ede0;
    *(ptr_u *)&g_147c35290 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35618 = (void *)sub_145d0edf0;
    *(ptr_u *)&g_147c352a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35648 = (void *)sub_145d0ee20;
    *(ptr_u *)&g_147c35320 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35658 = (void *)sub_145d0ee30;
    *(ptr_u *)&g_147c35350 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35688 = (void *)sub_1459dc830;
    *(ptr_u *)&g_147c35380 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35698 = (void *)sub_145d0ee50;
    *(ptr_u *)&g_147c35390 = (void *)sub_140004380;
    *(ptr_u *)&g_147c353a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c356c8 = (void *)sub_1459dc9f0;
    *(ptr_u *)&g_147c353b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c354d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c35500 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c35540 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c356d8 = (void *)sub_1459dc980;
    *(ptr_u *)&g_147c35560 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35708 = (void *)sub_1459dcac0;
    *(ptr_u *)&g_147c35570 = (void *)sub_140004380;
    *(ptr_u *)&g_147c35718 = (void *)sub_1459dca40;
    *(ptr_u *)&g_147c355a8 = (void *)sub_14580c3c0;
    *(ptr_u *)&g_147c355b0 = (void *)&g_147c35598;
    *(ptr_u *)&g_147c35748 = (void *)sub_1459355a0;
    *(ptr_u *)&g_147c355b8 = (void *)sub_145d0ed90;
    *(ptr_u *)&g_147c355c0 = (void *)&g_147c355a8;
    *(ptr_u *)&g_147c355d0 = (void *)&g_147c355b8;
    *(ptr_u *)&g_147c35758 = (void *)sub_1459dc280;
    *(ptr_u *)&g_147c355e8 = (void *)sub_145d0edc0;
    *(ptr_u *)&g_147c355e0 = (void *)&g_147c355c8;
    *(ptr_u *)&g_147c355f0 = (void *)&g_147c355d8;
    *(ptr_u *)&g_147c35788 = (void *)sub_1459dc730;
    *(ptr_u *)&g_147c355f8 = (void *)sub_145d0edd0;
    *(ptr_u *)&g_147c35600 = (void *)&g_147c355e8;
    *(ptr_u *)&g_147c35610 = (void *)&g_147c355f8;
    *(ptr_u *)&g_147c35798 = (void *)sub_1459dc6c0;
    *(ptr_u *)&g_147c35628 = (void *)sub_145d0ee00;
    *(ptr_u *)&g_147c35620 = (void *)&g_147c35608;
    *(ptr_u *)&g_147c35630 = (void *)&g_147c35618;
    *(ptr_u *)&g_147c357c8 = (void *)sub_1459dc3d0;
    *(ptr_u *)&g_147c35638 = (void *)sub_145d0ee10;
    *(ptr_u *)&g_147c35640 = (void *)&g_147c35628;
    *(ptr_u *)&g_147c35650 = (void *)&g_147c35638;
    *(ptr_u *)&g_147c357d8 = (void *)sub_1459dc500;
    *(ptr_u *)&g_147c35668 = (void *)sub_145d0ee40;
    *(ptr_u *)&g_147c35660 = (void *)&g_147c35648;
    *(ptr_u *)&g_147c35670 = (void *)&g_147c35658;
    *(ptr_u *)&g_147c35808 = (void *)sub_1459dc2d0;
    *(ptr_u *)&g_147c35678 = (void *)sub_1459dc8b0;
    *(ptr_u *)&g_147c35680 = (void *)&g_147c35668;
    *(ptr_u *)&g_147c35690 = (void *)&g_147c35678;
    *(ptr_u *)&g_147c35818 = (void *)sub_1459dc1d0;
    *(ptr_u *)&g_147c356a8 = (void *)sub_145d0ee60;
    *(ptr_u *)&g_147c356a0 = (void *)&g_147c35688;
    *(ptr_u *)&g_147c356b0 = (void *)&g_147c35698;
    *(ptr_u *)&g_147c35848 = (void *)sub_1458bc820;
    *(ptr_u *)&g_147c356b8 = (void *)sub_145d0ee70;
    *(ptr_u *)&g_147c356c0 = (void *)&g_147c356a8;
    *(ptr_u *)&g_147c356d0 = (void *)&g_147c356b8;
    *(ptr_u *)&g_147c35858 = (void *)sub_145d0ee90;
    *(ptr_u *)&g_147c356e8 = (void *)sub_1459dc900;
    *(ptr_u *)&g_147c356e0 = (void *)&g_147c356c8;
    *(ptr_u *)&g_147c356f0 = (void *)&g_147c356d8;
    *(ptr_u *)&g_147c35888 = (void *)sub_1459c6a30;
    *(ptr_u *)&g_147c356f8 = (void *)sub_1459dcb30;
    *(ptr_u *)&g_147c35700 = (void *)&g_147c356e8;
    *(ptr_u *)&g_147c35710 = (void *)&g_147c356f8;
    *(ptr_u *)&g_147c35898 = (void *)sub_1459c6c10;
    *(ptr_u *)&g_147c35728 = (void *)sub_145d0ee80;
    *(ptr_u *)&g_147c35720 = (void *)&g_147c35708;
    *(ptr_u *)&g_147c35730 = (void *)&g_147c35718;
    *(ptr_u *)&g_147c358c8 = (void *)sub_1459c6a80;
    *(ptr_u *)&g_147c35738 = (void *)sub_145935630;
    *(ptr_u *)&g_147c35740 = (void *)&g_147c35728;
    *(ptr_u *)&g_147c35750 = (void *)&g_147c35738;
    *(ptr_u *)&g_147c358d8 = (void *)sub_1459c6da0;
    *(ptr_u *)&g_147c35768 = (void *)sub_1459dc780;
    *(ptr_u *)&g_147c35760 = (void *)&g_147c35748;
    *(ptr_u *)&g_147c35770 = (void *)&g_147c35758;
    *(ptr_u *)&g_147c35908 = (void *)sub_1458bc920;
    *(ptr_u *)&g_147c35778 = (void *)sub_1459dc670;
    *(ptr_u *)&g_147c35780 = (void *)&g_147c35768;
    *(ptr_u *)&g_147c35790 = (void *)&g_147c35778;
    *(ptr_u *)&g_147c35918 = (void *)sub_1458bc8b0;
    *(ptr_u *)&g_147c357a8 = (void *)sub_1459dc550;
    *(ptr_u *)&g_147c357a0 = (void *)&g_147c35788;
    *(ptr_u *)&g_147c357b0 = (void *)&g_147c35798;
    *(ptr_u *)&g_147c35948 = (void *)sub_1459c6df0;
    *(ptr_u *)&g_147c357b8 = (void *)sub_1459dc380;
    *(ptr_u *)&g_147c357c0 = (void *)&g_147c357a8;
    *(ptr_u *)&g_147c357d0 = (void *)&g_147c357b8;
    *(ptr_u *)&g_147c35958 = (void *)sub_145d0ef50;
    *(ptr_u *)&g_147c357e8 = (void *)sub_1459dc490;
    *(ptr_u *)&g_147c357e0 = (void *)&g_147c357c8;
    *(ptr_u *)&g_147c357f0 = (void *)&g_147c357d8;
    *(ptr_u *)&g_147c35988 = (void *)sub_1459c6b20;
    *(ptr_u *)&g_147c357f8 = (void *)sub_1459dc420;
    *(ptr_u *)&g_147c35800 = (void *)&g_147c357e8;
    *(ptr_u *)&g_147c35810 = (void *)&g_147c357f8;
    *(ptr_u *)&g_147c35998 = (void *)sub_145d0ef60;
    *(ptr_u *)&g_147c35828 = (void *)sub_145903720;
    *(ptr_u *)&g_147c35820 = (void *)&g_147c35808;
    *(ptr_u *)&g_147c35830 = (void *)&g_147c35818;
    *(ptr_u *)&g_147c359c8 = (void *)sub_1459c6b70;
    *(ptr_u *)&g_147c35838 = (void *)sub_1458bc890;
    *(ptr_u *)&g_147c35840 = (void *)&g_147c35828;
    *(ptr_u *)&g_147c35850 = (void *)&g_147c35838;
    *(ptr_u *)&g_147c359d8 = (void *)sub_1459c6bc0;
    *(ptr_u *)&g_147c35868 = (void *)sub_145903680;
    *(ptr_u *)&g_147c35860 = (void *)&g_147c35848;
    *(ptr_u *)&g_147c35870 = (void *)&g_147c35858;
    *(ptr_u *)&g_147c35a08 = (void *)sub_1458c0f70;
    *(ptr_u *)&g_147c35878 = (void *)sub_1459c69e0;
    *(ptr_u *)&g_147c35880 = (void *)&g_147c35868;
    *(ptr_u *)&g_147c35890 = (void *)&g_147c35878;
    *(ptr_u *)&g_147c35a18 = (void *)sub_1458c0ec0;
    *(ptr_u *)&g_147c358a8 = (void *)sub_1459c6ce0;
    *(ptr_u *)&g_147c358a0 = (void *)&g_147c35888;
    *(ptr_u *)&g_147c358b0 = (void *)&g_147c35898;
    *(ptr_u *)&g_147c35a48 = (void *)sub_145d0efb0;
    *(ptr_u *)&g_147c358b8 = (void *)sub_1459c6c70;
    *(ptr_u *)&g_147c358c0 = (void *)&g_147c358a8;
    *(ptr_u *)&g_147c358d0 = (void *)&g_147c358b8;
    *(ptr_u *)&g_147c35a58 = (void *)sub_145d0efc0;
    *(ptr_u *)&g_147c358e8 = (void *)sub_1459c6d30;
    *(ptr_u *)&g_147c358e0 = (void *)&g_147c358c8;
    *(ptr_u *)&g_147c358f0 = (void *)&g_147c358d8;
    *(ptr_u *)&g_147c35a88 = (void *)sub_145d0eff0;
    *(ptr_u *)&g_147c358f8 = (void *)sub_1459c6ad0;
    *(ptr_u *)&g_147c35900 = (void *)&g_147c358e8;
    *(ptr_u *)&g_147c35910 = (void *)&g_147c358f8;
    *(ptr_u *)&g_147c35a98 = (void *)sub_145d0f000;
    *(ptr_u *)&g_147c35928 = (void *)sub_145d0eef0;
    *(ptr_u *)&g_147c35920 = (void *)&g_147c35908;
    *(ptr_u *)&g_147c35930 = (void *)&g_147c35918;
    *(ptr_u *)&g_147c35ac8 = (void *)sub_1459e4bd0;
    *(ptr_u *)&g_147c35938 = (void *)sub_1459c6f20;
    *(ptr_u *)&g_147c35940 = (void *)&g_147c35928;
    *(ptr_u *)&g_147c35950 = (void *)&g_147c35938;
    *(ptr_u *)&g_147c35ad8 = (void *)sub_1459e4b60;
    *(ptr_u *)&g_147c35968 = (void *)sub_1459c6e60;
    *(ptr_u *)&g_147c35960 = (void *)&g_147c35948;
    *(ptr_u *)&g_147c35970 = (void *)&g_147c35958;
    *(ptr_u *)&g_147c35b08 = (void *)sub_14580c470;
    *(ptr_u *)&g_147c35978 = (void *)sub_1459c6940;
    *(ptr_u *)&g_147c35980 = (void *)&g_147c35968;
    *(ptr_u *)&g_147c35990 = (void *)&g_147c35978;
    *(ptr_u *)&g_147c35b18 = (void *)sub_141a35890;
    *(ptr_u *)&g_147c359a8 = (void *)sub_1459c6ec0;
    *(ptr_u *)&g_147c359a0 = (void *)&g_147c35988;
    *(ptr_u *)&g_147c359b0 = (void *)&g_147c35998;
    *(ptr_u *)&g_147c35b48 = (void *)sub_1459e4ad0;
    *(ptr_u *)&g_147c359b8 = (void *)sub_1459c6990;
    *(ptr_u *)&g_147c359c0 = (void *)&g_147c359a8;
    *(ptr_u *)&g_147c359d0 = (void *)&g_147c359b8;
    *(ptr_u *)&g_147c35b58 = (void *)sub_145d0f0f0;
    *(ptr_u *)&g_147c359e8 = (void *)sub_1459c6700;
    *(ptr_u *)&g_147c359e0 = (void *)&g_147c359c8;
    *(ptr_u *)&g_147c359f0 = (void *)&g_147c359d8;
    *(ptr_u *)&g_147c35b88 = (void *)sub_145d0f240;
    *(ptr_u *)&g_147c359f8 = (void *)sub_1458c0f50;
    *(ptr_u *)&g_147c35a00 = (void *)&g_147c359e8;
    *(ptr_u *)&g_147c35a10 = (void *)&g_147c359f8;
    *(ptr_u *)&g_147c35b98 = (void *)sub_145d0f2b0;
    *(ptr_u *)&g_147c35a28 = (void *)sub_145b14b30;
    *(ptr_u *)&g_147c35a20 = (void *)&g_147c35a08;
    *(ptr_u *)&g_147c35a30 = (void *)&g_147c35a18;
    *(ptr_u *)&g_147c35bc8 = (void *)sub_145d0f3d0;
    *(ptr_u *)&g_147c35a38 = (void *)sub_145b14ab0;
    *(ptr_u *)&g_147c35a40 = (void *)&g_147c35a28;
    *(ptr_u *)&g_147c35a50 = (void *)&g_147c35a38;
    *(ptr_u *)&g_147c35bd8 = (void *)sub_145d0f430;
    *(ptr_u *)&g_147c35a68 = (void *)sub_145d0efd0;
    *(ptr_u *)&g_147c35a60 = (void *)&g_147c35a48;
    *(ptr_u *)&g_147c35a70 = (void *)&g_147c35a58;
    *(ptr_u *)&g_147c35c08 = (void *)sub_145903630;
    *(ptr_u *)&g_147c35a78 = (void *)sub_145d0efe0;
    *(ptr_u *)&g_147c35a80 = (void *)&g_147c35a68;
    *(ptr_u *)&g_147c35a90 = (void *)&g_147c35a78;
    *(ptr_u *)&g_147c35c18 = (void *)sub_145d0f490;
    *(ptr_u *)&g_147c35aa8 = (void *)sub_145d0f010;
    *(ptr_u *)&g_147c35aa0 = (void *)&g_147c35a88;
    *(ptr_u *)&g_147c35ab0 = (void *)&g_147c35a98;
    *(ptr_u *)&g_147c35c48 = (void *)sub_145d0f4f0;
    *(ptr_u *)&g_147c35ab8 = (void *)sub_145d0f020;
    *(ptr_u *)&g_147c35ac0 = (void *)&g_147c35aa8;
    *(ptr_u *)&g_147c35ad0 = (void *)&g_147c35ab8;
    *(ptr_u *)&g_147c35c58 = (void *)sub_145d0f550;
    *(ptr_u *)&g_147c35ae8 = (void *)sub_1459be8c0;
    *(ptr_u *)&g_147c35ae0 = (void *)&g_147c35ac8;
    *(ptr_u *)&g_147c35af0 = (void *)&g_147c35ad8;
    *(ptr_u *)&g_147c35c88 = (void *)sub_145d0f5d0;
    *(ptr_u *)&g_147c35af8 = (void *)sub_145ac79e0;
    *(ptr_u *)&g_147c35b00 = (void *)&g_147c35ae8;
    *(ptr_u *)&g_147c35b10 = (void *)&g_147c35af8;
    *(ptr_u *)&g_147c35c98 = (void *)sub_145d0f5e0;
    *(ptr_u *)&g_147c35b28 = (void *)sub_145d0f030;
    *(ptr_u *)&g_147c35b20 = (void *)&g_147c35b08;
    *(ptr_u *)&g_147c35b30 = (void *)&g_147c35b18;
    *(ptr_u *)&g_147c35cc8 = (void *)sub_145d0f610;
    *(ptr_u *)&g_147c35b38 = (void *)sub_145d0f090;
    *(ptr_u *)&g_147c35b40 = (void *)&g_147c35b28;
    *(ptr_u *)&g_147c35b50 = (void *)&g_147c35b38;
    *(ptr_u *)&g_147c35cd8 = (void *)sub_145d0f620;
    *(ptr_u *)&g_147c35b68 = (void *)sub_145d0f180;
    *(ptr_u *)&g_147c35b60 = (void *)&g_147c35b48;
    *(ptr_u *)&g_147c35b70 = (void *)&g_147c35b58;
    *(ptr_u *)&g_147c35d08 = (void *)sub_145d0f650;
    *(ptr_u *)&g_147c35b78 = (void *)sub_145d0f1e0;
    *(ptr_u *)&g_147c35b80 = (void *)&g_147c35b68;
    *(ptr_u *)&g_147c35b90 = (void *)&g_147c35b78;
    *(ptr_u *)&g_147c35d18 = (void *)sub_145d0f660;
    *(ptr_u *)&g_147c35ba8 = (void *)sub_145d0f310;
    *(ptr_u *)&g_147c35ba0 = (void *)&g_147c35b88;
    *(ptr_u *)&g_147c35bb0 = (void *)&g_147c35b98;
    *(ptr_u *)&g_147c35d48 = (void *)sub_145d0f690;
    *(ptr_u *)&g_147c35bb8 = (void *)sub_145d0f370;
    *(ptr_u *)&g_147c35bc0 = (void *)&g_147c35ba8;
    *(ptr_u *)&g_147c35bd0 = (void *)&g_147c35bb8;
    *(ptr_u *)&g_147c35d58 = (void *)sub_145d0f6a0;
    *(ptr_u *)&g_147c35be8 = (void *)sub_145ac7910;
    *(ptr_u *)&g_147c35be0 = (void *)&g_147c35bc8;
    *(ptr_u *)&g_147c35bf0 = (void *)&g_147c35bd8;
    *(ptr_u *)&g_147c35d88 = (void *)sub_145d0f6d0;
    *(ptr_u *)&g_147c35bf8 = (void *)sub_145ac7890;
    *(ptr_u *)&g_147c35c00 = (void *)&g_147c35be8;
    *(ptr_u *)&g_147c35c10 = (void *)&g_147c35bf8;
    *(ptr_u *)&g_147c35d98 = (void *)sub_145a2f300;
    *(ptr_u *)&g_147c35c28 = (void *)sub_145ac7960;
    *(ptr_u *)&g_147c35c20 = (void *)&g_147c35c08;
    *(ptr_u *)&g_147c35c30 = (void *)&g_147c35c18;
    *(ptr_u *)&g_147c35dc8 = (void *)sub_145a2f3f0;
    *(ptr_u *)&g_147c35c38 = (void *)sub_1459be840;
    *(ptr_u *)&g_147c35c40 = (void *)&g_147c35c28;
    *(ptr_u *)&g_147c35c50 = (void *)&g_147c35c38;
    *(ptr_u *)&g_147c35dd8 = (void *)sub_145869760;
    *(ptr_u *)&g_147c35c68 = (void *)sub_145d0f5b0;
    *(ptr_u *)&g_147c35c60 = (void *)&g_147c35c48;
    *(ptr_u *)&g_147c35c70 = (void *)&g_147c35c58;
    *(ptr_u *)&g_147c35e08 = (void *)sub_145883c40;
    *(ptr_u *)&g_147c35c78 = (void *)sub_145d0f5c0;
    *(ptr_u *)&g_147c35c80 = (void *)&g_147c35c68;
    *(ptr_u *)&g_147c35c90 = (void *)&g_147c35c78;
    *(ptr_u *)&g_147c35e18 = (void *)sub_145883c90;
    *(ptr_u *)&g_147c35ca8 = (void *)sub_145d0f5f0;
    *(ptr_u *)&g_147c35ca0 = (void *)&g_147c35c88;
    *(ptr_u *)&g_147c35cb0 = (void *)&g_147c35c98;
    *(ptr_u *)&g_147c35e48 = (void *)sub_141b62cd0;
    *(ptr_u *)&g_147c35cb8 = (void *)sub_145d0f600;
    *(ptr_u *)&g_147c35cc0 = (void *)&g_147c35ca8;
    *(ptr_u *)&g_147c35cd0 = (void *)&g_147c35cb8;
    *(ptr_u *)&g_147c35e58 = (void *)sub_145883ce0;
    *(ptr_u *)&g_147c35ce8 = (void *)sub_145d0f630;
    *(ptr_u *)&g_147c35ce0 = (void *)&g_147c35cc8;
    *(ptr_u *)&g_147c35cf0 = (void *)&g_147c35cd8;
    *(ptr_u *)&g_147c35e88 = (void *)sub_1459fefe0;
    *(ptr_u *)&g_147c35cf8 = (void *)sub_145d0f640;
    *(ptr_u *)&g_147c35d00 = (void *)&g_147c35ce8;
    *(ptr_u *)&g_147c35d10 = (void *)&g_147c35cf8;
    *(ptr_u *)&g_147c35e98 = (void *)sub_145d0f830;
    *(ptr_u *)&g_147c35d28 = (void *)sub_145d0f670;
    *(ptr_u *)&g_147c35d20 = (void *)&g_147c35d08;
    *(ptr_u *)&g_147c35d30 = (void *)&g_147c35d18;
    *(ptr_u *)&g_147c35ec8 = (void *)sub_145a2f440;
    *(ptr_u *)&g_147c35d38 = (void *)sub_145d0f680;
    *(ptr_u *)&g_147c35d40 = (void *)&g_147c35d28;
    *(ptr_u *)&g_147c35d50 = (void *)&g_147c35d38;
    *(ptr_u *)&g_147c35ed8 = (void *)sub_145a2f1f0;
    *(ptr_u *)&g_147c35d68 = (void *)sub_145d0f6b0;
    *(ptr_u *)&g_147c35d60 = (void *)&g_147c35d48;
    *(ptr_u *)&g_147c35d70 = (void *)&g_147c35d58;
    *(ptr_u *)&g_147c35f08 = (void *)sub_145d0f8c0;
    *(ptr_u *)&g_147c35d78 = (void *)sub_145d0f6c0;
    *(ptr_u *)&g_147c35d80 = (void *)&g_147c35d68;
    *(ptr_u *)&g_147c35d90 = (void *)&g_147c35d78;
    *(ptr_u *)&g_147c35f18 = (void *)sub_145d0f930;
    *(ptr_u *)&g_147c35da8 = (void *)sub_145a2f350;
    *(ptr_u *)&g_147c35da0 = (void *)&g_147c35d88;
    *(ptr_u *)&g_147c35db0 = (void *)&g_147c35d98;
    *(ptr_u *)&g_147c35f48 = (void *)sub_145d0fa80;
    *(ptr_u *)&g_147c35db8 = (void *)sub_145a2f3a0;
    *(ptr_u *)&g_147c35dc0 = (void *)&g_147c35da8;
    *(ptr_u *)&g_147c35dd0 = (void *)&g_147c35db8;
    *(ptr_u *)&g_147c35f58 = (void *)sub_145a892a0;
    *(ptr_u *)&g_147c35de8 = (void *)sub_145d0f6e0;
    *(ptr_u *)&g_147c35de0 = (void *)&g_147c35dc8;
    *(ptr_u *)&g_147c35df0 = (void *)&g_147c35dd8;
    *(ptr_u *)&g_147c35f88 = (void *)sub_145d0faf0;
    *(ptr_u *)&g_147c35df8 = (void *)sub_145d0f750;
    *(ptr_u *)&g_147c35e00 = (void *)&g_147c35de8;
    *(ptr_u *)&g_147c35e10 = (void *)&g_147c35df8;
    *(ptr_u *)&g_147c35f98 = (void *)sub_145d0fb60;
    *(ptr_u *)&g_147c35e28 = (void *)sub_145869820;
    *(ptr_u *)&g_147c35e20 = (void *)&g_147c35e08;
    *(ptr_u *)&g_147c35e30 = (void *)&g_147c35e18;
    *(ptr_u *)&g_147c35fc8 = (void *)sub_145a18ae0;
    *(ptr_u *)&g_147c35e38 = (void *)sub_1458697b0;
    *(ptr_u *)&g_147c35e40 = (void *)&g_147c35e28;
    *(ptr_u *)&g_147c35e50 = (void *)&g_147c35e38;
    *(ptr_u *)&g_147c35fd8 = (void *)sub_145a18a70;
    *(ptr_u *)&g_147c35e68 = (void *)sub_141b8a500;
    *(ptr_u *)&g_147c35e60 = (void *)&g_147c35e48;
    *(ptr_u *)&g_147c35e70 = (void *)&g_147c35e58;
    *(ptr_u *)&g_147c36008 = (void *)sub_145a18b30;
    *(ptr_u *)&g_147c35e78 = (void *)sub_145d0f7c0;
    *(ptr_u *)&g_147c35e80 = (void *)&g_147c35e68;
    *(ptr_u *)&g_147c35e90 = (void *)&g_147c35e78;
    *(ptr_u *)&g_147c36018 = (void *)sub_145a188f0;
    *(ptr_u *)&g_147c35ea8 = (void *)sub_1459fef70;
    *(ptr_u *)&g_147c35ea0 = (void *)&g_147c35e88;
    *(ptr_u *)&g_147c35eb0 = (void *)&g_147c35e98;
    *(ptr_u *)&g_147c36048 = (void *)sub_145a51f30;
    *(ptr_u *)&g_147c35eb8 = (void *)sub_1459feed0;
    *(ptr_u *)&g_147c35ec0 = (void *)&g_147c35ea8;
    *(ptr_u *)&g_147c35ed0 = (void *)&g_147c35eb8;
    *(ptr_u *)&g_147c36058 = (void *)sub_145a51ec0;
    *(ptr_u *)&g_147c35ee8 = (void *)sub_145d0f840;
    *(ptr_u *)&g_147c35ee0 = (void *)&g_147c35ec8;
    *(ptr_u *)&g_147c35ef0 = (void *)&g_147c35ed8;
    *(ptr_u *)&g_147c36088 = (void *)sub_145a51dc0;
    *(ptr_u *)&g_147c35ef8 = (void *)sub_145d0f8b0;
    *(ptr_u *)&g_147c35f00 = (void *)&g_147c35ee8;
    *(ptr_u *)&g_147c35f10 = (void *)&g_147c35ef8;
    *(ptr_u *)&g_147c36098 = (void *)sub_145d0fc70;
    *(ptr_u *)&g_147c35f28 = (void *)sub_145d0f9a0;
    *(ptr_u *)&g_147c35f20 = (void *)&g_147c35f08;
    *(ptr_u *)&g_147c35f30 = (void *)&g_147c35f18;
    *(ptr_u *)&g_147c360c8 = (void *)sub_1459c65e0;
    *(ptr_u *)&g_147c35f38 = (void *)sub_145d0fa10;
    *(ptr_u *)&g_147c35f40 = (void *)&g_147c35f28;
    *(ptr_u *)&g_147c35f50 = (void *)&g_147c35f38;
    *(ptr_u *)&g_147c360d8 = (void *)sub_1459c6540;
    *(ptr_u *)&g_147c35f68 = (void *)sub_145a892f0;
    *(ptr_u *)&g_147c35f60 = (void *)&g_147c35f48;
    *(ptr_u *)&g_147c35f70 = (void *)&g_147c35f58;
    *(ptr_u *)&g_147c36108 = (void *)sub_145985680;
    *(ptr_u *)&g_147c35f78 = (void *)sub_145a891f0;
    *(ptr_u *)&g_147c35f80 = (void *)&g_147c35f68;
    *(ptr_u *)&g_147c35f90 = (void *)&g_147c35f78;
    *(ptr_u *)&g_147c36118 = (void *)sub_1459856e0;
    *(ptr_u *)&g_147c35fa8 = (void *)sub_145a18a20;
    *(ptr_u *)&g_147c35fa0 = (void *)&g_147c35f88;
    *(ptr_u *)&g_147c35fb0 = (void *)&g_147c35f98;
    *(ptr_u *)&g_147c36148 = (void *)sub_145985310;
    *(ptr_u *)&g_147c35fb8 = (void *)sub_145a189b0;
    *(ptr_u *)&g_147c35fc0 = (void *)&g_147c35fa8;
    *(ptr_u *)&g_147c35fd0 = (void *)&g_147c35fb8;
    *(ptr_u *)&g_147c36158 = (void *)sub_145985500;
    *(ptr_u *)&g_147c35fe8 = (void *)sub_145a18bc0;
    *(ptr_u *)&g_147c35fe0 = (void *)&g_147c35fc8;
    *(ptr_u *)&g_147c35ff0 = (void *)&g_147c35fd8;
    *(ptr_u *)&g_147c36188 = (void *)sub_145d0fca0;
    *(ptr_u *)&g_147c35ff8 = (void *)sub_145a18c10;
    *(ptr_u *)&g_147c36000 = (void *)&g_147c35fe8;
    *(ptr_u *)&g_147c36010 = (void *)&g_147c35ff8;
    *(ptr_u *)&g_147c36198 = (void *)sub_1459cc390;
    *(ptr_u *)&g_147c36028 = (void *)sub_145d0fb70;
    *(ptr_u *)&g_147c36020 = (void *)&g_147c36008;
    *(ptr_u *)&g_147c36030 = (void *)&g_147c36018;
    *(ptr_u *)&g_147c361c8 = (void *)sub_1459cc3e0;
    *(ptr_u *)&g_147c36038 = (void *)sub_145d0fbe0;
    *(ptr_u *)&g_147c36040 = (void *)&g_147c36028;
    *(ptr_u *)&g_147c36050 = (void *)&g_147c36038;
    *(ptr_u *)&g_147c361d8 = (void *)sub_1459cc220;
    *(ptr_u *)&g_147c36068 = (void *)sub_145d0fc60;
    *(ptr_u *)&g_147c36060 = (void *)&g_147c36048;
    *(ptr_u *)&g_147c36070 = (void *)&g_147c36058;
    *(ptr_u *)&g_147c36218 = (void *)sub_145985360;
    *(ptr_u *)&g_147c36078 = (void *)sub_145a51e70;
    *(ptr_u *)&g_147c36080 = (void *)&g_147c36068;
    *(ptr_u *)&g_147c36090 = (void *)&g_147c36078;
    *(ptr_u *)&g_147c360a8 = (void *)sub_145d0fc80;
    *(ptr_u *)&g_147c360a0 = (void *)&g_147c36088;
    *(ptr_u *)&g_147c360b0 = (void *)&g_147c36098;
    *(ptr_u *)&g_147c360b8 = (void *)sub_1459c66a0;
    *(ptr_u *)&g_147c360c0 = (void *)&g_147c360a8;
    *(ptr_u *)&g_147c360d0 = (void *)&g_147c360b8;
    *(ptr_u *)&g_147c360e8 = (void *)sub_145985630;
    *(ptr_u *)&g_147c360e0 = (void *)&g_147c360c8;
    *(ptr_u *)&g_147c360f0 = (void *)&g_147c360d8;
    *(ptr_u *)&g_147c360f8 = (void *)sub_1459855c0;
    *(ptr_u *)&g_147c36100 = (void *)&g_147c360e8;
    *(ptr_u *)&g_147c36110 = (void *)&g_147c360f8;
    *(ptr_u *)&g_147c36128 = (void *)sub_145985740;
    *(ptr_u *)&g_147c36120 = (void *)&g_147c36108;
    *(ptr_u *)&g_147c36130 = (void *)&g_147c36118;
    *(ptr_u *)&g_147c36138 = (void *)sub_145d0fc90;
    *(ptr_u *)&g_147c36140 = (void *)&g_147c36128;
    *(ptr_u *)&g_147c36150 = (void *)&g_147c36138;
    *(ptr_u *)&g_147c36168 = (void *)sub_1459852a0;
    *(ptr_u *)&g_147c36160 = (void *)&g_147c36148;
    *(ptr_u *)&g_147c36170 = (void *)&g_147c36158;
    *(ptr_u *)&g_147c36178 = (void *)sub_145985210;
    *(ptr_u *)&g_147c36180 = (void *)&g_147c36168;
    *(ptr_u *)&g_147c36190 = (void *)&g_147c36178;
    *(ptr_u *)&g_147c361a8 = (void *)sub_1459cc320;
    *(ptr_u *)&g_147c361a0 = (void *)&g_147c36188;
    *(ptr_u *)&g_147c361b0 = (void *)&g_147c36198;
    *(ptr_u *)&g_147c361b8 = (void *)sub_1459cc2b0;
    *(ptr_u *)&g_147c361c0 = (void *)&g_147c361a8;
    *(ptr_u *)&g_147c361d0 = (void *)&g_147c361b8;
    *(ptr_u *)&g_147c361e8 = (void *)sub_1459854b0;
    *(ptr_u *)&g_147c361e0 = (void *)&g_147c361c8;
    *(ptr_u *)&g_147c361f0 = (void *)&g_147c361d8;
    *(ptr_u *)&g_147c361f8 = (void *)sub_145985440;
    *(ptr_u *)&g_147c36200 = (void *)&g_147c361e8;
    *(ptr_u *)&g_147c36208 = (void *)sub_1459853f0;
    *(ptr_u *)&g_147c36210 = (void *)&g_147c361f8;
    *(ptr_u *)&g_147c36220 = (void *)&g_147c36208;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c36218;
    return (uint64_t)&g_147c361d8;
}
