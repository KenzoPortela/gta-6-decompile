#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141aaa410.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8200.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cd40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2ce60.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46b00.h"
#include "americas/src/sub_story/game/task/ai_141d48ac0.h"
#include "americas/src/sub_story/game/task/ai_141d48b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ab10.h"
#include "americas/src/sub_story/game/audio/audio_14461b420.h"
#include "americas/src/sub_story/game/audio/audio_14461b500.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e696a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e696c0.h"

uint64_t sub_145e69340(void)
{
    uint64_t v1, v3;
    v256_t v2;

    *(uint8_t *)&g_149e38ed7 = 0;
    *(uint32_u *)&g_149e38ed0 = 0;
    *(uint128_u *)&g_149e38ec0 = 0;
    atexit(sub_14461b420);
    ((struct class_1466508d0 *)((struct class_1466508d0 *)&g_149e38ed8))->ctor();
    atexit(sub_14461b500);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e38ef0 = (void *)sub_145e69660;
    *(ptr_u *)&g_149e38f00 = (void *)sub_145e69670;
    *(ptr_u *)&g_149e38f10 = (void *)sub_145e69680;
    *(ptr_u *)&g_149e38f08 = (void *)&g_149e38ef0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e38f10;
    *(uint64_u *)&g_149e38ef8 = v1;
    *(ptr_u *)&g_149e38f18 = (void *)&g_149e38f00;
    ((struct class_146650f00 *)((struct class_146650f00 *)&g_149e38f20))->ctor();
    atexit(sub_14461b510);
    ((struct class_146651540 *)((struct class_146651540 *)&g_149e38f48))->ctor();
    atexit(sub_14461b580);
    ((struct class_1466527c0 *)((struct class_1466527c0 *)&g_149e39060))->ctor();
    atexit(sub_14461b5c0);
    ((struct class_146653a40 *)((struct class_146653a40 *)&g_149e39118))->ctor();
    atexit(sub_14461b5d0);
    ((struct class_1466546a0 *)((struct class_1466546a0 *)&g_149e39170))->ctor();
    atexit(sub_14461b5e0);
    ((struct class_146654ce0 *)((struct class_146654ce0 *)&g_149e40890))->ctor();
    atexit(sub_14461b620);
    ((struct class_146655320 *)((struct class_146655320 *)&g_149e393b0))->ctor();
    atexit(sub_14461b630);
    ((struct class_146655960 *)((struct class_146655960 *)&g_149e393f8))->ctor();
    atexit(sub_14461b640);
    ((struct class_146655fa0 *)((struct class_146655fa0 *)&g_149e39410))->ctor();
    atexit(sub_14461b650);
    ((struct class_146656b10 *)((struct class_146656b10 *)&g_14a951418))->ctor();
    atexit(sub_14461b690);
    ((struct class_1466582c0 *)((struct class_1466582c0 *)&g_149e39450))->ctor();
    atexit(sub_14461b6a0);
    ((struct class_146658900 *)((struct class_146658900 *)&g_149e39770))->ctor();
    atexit(sub_14461b6b0);
    v2 = *(v256_t *)&g_14617fac0;
    *(uint64_u *)&g_149e397f0 = 0x4349e22b00000001;
    *(uint64_u *)(((char *)((void *)&g_149e397f0)) + 8) = 0x8451f94f8451f94f;
    *(v256_t *)&g_149e39800 = v2;
    *(uint64_u *)&g_149e39820 = 0xf9ab15bbf9ab15bb;
    *(uint64_u *)(((char *)((void *)&g_149e39820)) + 8) = 0xf9ab15bb84dc271f;
    ((struct class_1466594d0 *)((struct class_1466594d0 *)&g_149e39838))->ctor();
    atexit(sub_14461b6c0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e39b28 = 0;
    *(ptr_u *)&g_149e39b30 = (void *)sub_140004380;
    *(ptr_u *)&g_149e39b48 = (void *)sub_145e696a0;
    *(ptr_u *)&g_149e39b68 = (void *)sub_145a48120;
    *(ptr_u *)&g_149e39b38 = (void *)sub_145e69690;
    *(ptr_u *)&g_149e39b58 = (void *)sub_145e696b0;
    *(ptr_u *)&g_149e39b78 = (void *)sub_145a480b0;
    *(ptr_u *)&g_149e39b50 = (void *)&g_149e39b38;
    *(ptr_u *)&g_149e39b88 = (void *)sub_145a48040;
    *(ptr_u *)&g_149e39ba8 = (void *)sub_145e696d0;
    *(uint64_u *)&g_149e39b40 = v3;
    *(ptr_u *)&g_149e39b70 = (void *)&g_149e39b58;
    *(ptr_u *)&g_149e39b98 = (void *)sub_145e696c0;
    *(ptr_u *)&g_149e39b60 = (void *)&g_149e39b48;
    *(ptr_u *)&g_149e39b90 = (void *)&g_149e39b78;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e39ba8;
    *(ptr_u *)&g_149e39b80 = (void *)&g_149e39b68;
    *(ptr_u *)&g_149e39bb0 = (void *)&g_149e39b98;
    *(ptr_u *)&g_149e39ba0 = (void *)&g_149e39b88;
    return (uint64_t)&g_149e39b98;
}
