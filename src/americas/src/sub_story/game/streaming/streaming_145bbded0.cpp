#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d31120.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4ae0.h"
#include "americas/src/sub_story/game/task/ai_142647f70.h"
#include "americas/src/sub_story/game/task/ai_142648050.h"
#include "americas/src/sub_story/game/task/ai_142648090.h"
#include "americas/src/sub_story/game/task/ai_1426480d0.h"
#include "americas/src/sub_story/game/task/ai_142648160.h"
#include "americas/src/sub_story/game/task/ai_1426481a0.h"
#include "americas/src/sub_story/game/task/ai_142648200.h"
#include "americas/src/sub_story/game/task/ai_142648240.h"
#include "americas/src/sub_story/game/task/ai_142648280.h"
#include "americas/src/sub_story/game/task/ai_1426482c0.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/scene/scene_144a2a960.h"
#include "americas/src/sub_story/game/scene/scene_144a2a970.h"
#include "americas/src/sub_story/game/task/ai_144a2aaa0.h"
#include "americas/src/sub_story/game/task/ai_144a2aab0.h"
#include "americas/src/sub_story/game/task/ai_144a2aac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2aad0.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/task/ai_144a35140.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe460.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe500.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe640.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe780.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe820.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe960.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbea10.h"
#include "americas/src/sub_story/game/task/ai_145e8aa30.h"
#include "americas/src/sub_story/game/task/ai_145e8aa80.h"

int32_t sub_145bbded0(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a02d260 = (void *)sub_145e8aa30;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a02d260;
    *(uint64_u *)&g_14a02d268 = v1;
    ((struct class_1466c86a0 *)((struct class_1466c86a0 *)&g_14a02d270))->ctor();
    atexit(sub_144a2a960);
    sub_145bbe3f0();
    atexit(sub_144a2a970);
    *(uint64_u *)&g_14a02d418 = 127;
    *(uint64_u *)&g_14a02d410 = 0xffffffff00000000;
    *(uint32_u *)&g_14a02d420 = 0;
    *(uint32_u *)&g_14a02d42c = 1000;
    ((struct class_1466c8ae0 *)((struct class_1466c8ae0 *)&g_14a02d430))->ctor();
    atexit(sub_144a2aaa0);
    ((struct class_1466c8f30 *)((struct class_1466c8f30 *)&g_14a02d450))->ctor();
    atexit(sub_144a2aab0);
    ((struct class_1466c9390 *)((struct class_1466c9390 *)&g_14a02d498))->ctor();
    atexit(sub_144a2aac0);
    *(uint128_u *)&g_14a02d4d0 = 0;
    *(uint128_u *)&g_14a02d4e8 = 0;
    *(uint128_u *)&g_14a02d500 = 0;
    *(uint128_u *)&g_14a02d518 = 0;
    *(uint128_u *)&g_14a02d530 = 0;
    *(uint128_u *)&g_14a02d548 = 0;
    *(uint128_u *)&g_14a02d560 = 0;
    *(uint128_u *)&g_14a02d578 = 0;
    *(uint128_u *)&g_14a02d590 = 0;
    *(uint128_u *)&g_14a02d5a8 = 0;
    *(uint128_u *)&g_14a02d5c0 = 0;
    *(uint128_u *)&g_14a02d5d8 = 0;
    *(uint128_u *)&g_14a02d5f0 = 0;
    *(uint128_u *)&g_14a02d608 = 0;
    *(uint128_u *)&g_14a02d620 = 0;
    *(uint128_u *)&g_14a02d638 = 0;
    *(uint128_u *)&g_14a02d650 = 0;
    *(uint128_u *)&g_14a02d668 = 0;
    *(uint128_u *)&g_14a02d680 = 0;
    *(uint128_u *)&g_14a02d698 = 0;
    *(uint128_u *)&g_14a02d6b0 = 0;
    *(uint128_u *)&g_14a02d6c8 = 0;
    *(uint128_u *)&g_14a02d6e0 = 0;
    *(uint128_u *)&g_14a02d6f8 = 0;
    *(uint128_u *)&g_14a02d710 = 0;
    *(uint128_u *)&g_14a02d728 = 0;
    *(uint128_u *)&g_14a02d740 = 0;
    *(uint128_u *)&g_14a02d758 = 0;
    *(uint128_u *)&g_14a02d770 = 0;
    *(uint128_u *)&g_14a02d788 = 0;
    *(uint128_u *)&g_14a02d7a0 = 0;
    *(uint128_u *)&g_14a02d7b8 = 0;
    *(uint128_u *)&g_14a02d7d0 = 0;
    *(uint128_u *)&g_14a02d7e8 = 0;
    *(uint128_u *)&g_14a02d800 = 0;
    *(uint128_u *)&g_14a02d818 = 0;
    *(uint128_u *)&g_14a02d830 = 0;
    *(uint128_u *)&g_14a02d848 = 0;
    *(uint128_u *)&g_14a02d860 = 0;
    *(uint128_u *)&g_14a02d878 = 0;
    *(uint128_u *)&g_14a02d890 = 0;
    *(uint128_u *)&g_14a02d8a8 = 0;
    *(uint128_u *)&g_14a02d8c0 = 0;
    *(uint128_u *)&g_14a02d8d8 = 0;
    *(uint128_u *)&g_14a02d8f0 = 0;
    *(uint128_u *)&g_14a02d908 = 0;
    *(uint128_u *)&g_14a02d920 = 0;
    *(uint128_u *)&g_14a02d938 = 0;
    *(uint128_u *)&g_14a02d950 = 0;
    *(uint128_u *)&g_14a02d968 = 0;
    *(uint128_u *)&g_14a02d980 = 0;
    *(uint128_u *)&g_14a02d998 = 0;
    *(uint128_u *)&g_14a02d9b0 = 0;
    *(uint128_u *)&g_14a02d9c8 = 0;
    *(uint128_u *)&g_14a02d9e0 = 0;
    *(uint128_u *)&g_14a02d9f8 = 0;
    *(uint128_u *)&g_14a02da10 = 0;
    *(uint128_u *)&g_14a02da28 = 0;
    *(uint128_u *)&g_14a02da40 = 0;
    *(uint128_u *)&g_14a02da58 = 0;
    *(uint128_u *)&g_14a02da70 = 0;
    *(uint128_u *)&g_14a02da88 = 0;
    *(uint128_u *)&g_14a02daa0 = 0;
    *(uint128_u *)&g_14a02dab8 = 0;
    *(uint32_u *)&g_14a02dad0 = 1;
    ((struct class_1466c97d0 *)((struct class_1466c97d0 *)&g_14a02dad8))->ctor();
    atexit(sub_144a2aad0);
    ((struct class_1466c9c10 *)((struct class_1466c9c10 *)&g_14a02db60))->ctor();
    atexit(sub_144a2aae0);
    ((struct class_1466ca050 *)((struct class_1466ca050 *)&g_14a02dbb0))->ctor();
    atexit(sub_144a2aaf0);
    ((struct class_1466ca490 *)((struct class_1466ca490 *)&g_14a02dc08))->ctor();
    atexit(sub_144a2ab00);
    ((struct class_1466ca8f0 *)((struct class_1466ca8f0 *)&g_14a02dc28))->ctor();
    atexit(sub_144a2ab10);
    ((struct class_1466ca910 *)((struct class_1466ca910 *)&g_14a02dc38))->ctor();
    atexit(sub_144a2ab20);
    ((struct class_1466ca930 *)((struct class_1466ca930 *)&g_14a02dc50))->ctor();
    atexit(sub_144a2ab30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)&g_14a02dbf8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14a02dbf0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14a02dbe8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14a02dc00 = 0;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a02de50))->ctor(0xf1e289c6);
    *(ptr_u *)&g_14a02de50 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a02de80 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14a02de50))->vf0();
    atexit(sub_144a2ab40);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a02de98 = (void *)sub_145e8aa80;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a02de98;
    *(uint64_u *)&g_14a02dea0 = v4;
    ((struct class_1466cc0a0 *)((struct class_1466cc0a0 *)&g_14a02dea8))->ctor();
    return atexit(sub_144a2ab50);
}
