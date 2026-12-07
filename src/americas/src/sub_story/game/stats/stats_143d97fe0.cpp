#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d97fe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/stats/stats_143d981d0.h"
#include "americas/src/sub_story/game/stats/stats_143d981e0.h"
#include "americas/src/sub_story/game/stats/stats_143d98210.h"
#include "americas/src/sub_story/game/stats/stats_143d98240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3ba0.h"
#include "americas/src/sub_story/game/animation/animation_145a5dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"
#include "americas/src/sub_story/game/stats/stats_145db1390.h"

uint64_t sub_143d97fe0(void)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14983d630 = 0;
    *(uint64_u *)&g_14983d648 = 0;
    *(uint64_u *)&g_14983d658 = 0;
    *(ptr_u *)&g_14983d650 = (void *)sub_140004380;
    *(ptr_u *)&g_14983d638 = (void *)sub_140004380;
    *(ptr_u *)&g_14983d660 = (void *)sub_140004380;
    *(ptr_u *)&g_14983d678 = (void *)sub_1459a3ba0;
    *(ptr_u *)&g_14983d668 = (void *)sub_1459a3c10;
    *(ptr_u *)&g_14983d688 = (void *)sub_145db1390;
    *(ptr_u *)&g_14983d690 = (void *)&g_14983d678;
    *(uint64_u *)&g_14983d670 = v1;
    *(ptr_u *)&g_14983d680 = (void *)&g_14983d668;
    *(ptr_u *)&g_14983d6b8 = (void *)sub_145a5dad0;
    *(ptr_u *)&g_14983d698 = (void *)sub_145a5dbb0;
    *(ptr_u *)&g_14983d6a0 = (void *)&g_14983d688;
    *(ptr_u *)&g_14983d6a8 = (void *)sub_145a5db40;
    *(ptr_u *)&g_14983d6b0 = (void *)&g_14983d698;
    *(ptr_u *)&g_14983d6c0 = (void *)&g_14983d6a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14983d6b8;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14983d6c8))->ctor(0x5ae15f9e);
    *(ptr_u *)&g_14983d6c8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_14983d6f8 = 0;
    *(uint8_t *)&g_14983d6fc = 0;
    v2 = *(uint32_u *)&g_14983d6d4;
    if ((*(uint64_u *)&g_14983d6e8 | *(uint64_u *)&g_14983d6d8) == 0) {
        v3 = *(uint32_u *)&g_14983d6d0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14983d6f0))(&g_14983d6d8);
    }
    *(uint32_u *)&g_14983d6f8 = (uint32_t)sub_141849450(v3 + v2, 0);
    atexit(sub_143d981d0);
    v4 = 0;
    do {
        sub_143d981e0(((struct s_143d981e0_0 *)(((char *)((void *)&g_14983e708)) + v4)));
        v4 = v4 + 48;
    } while (v4 != 0x6000);
    *(uint32_u *)&g_149844708 = 0;
    atexit(sub_143d98210);
    sub_145bea400();
    atexit(sub_143d98240);
    *(uint64_u *)&g_149844730 = 127;
    *(uint64_u *)&g_149844728 = 0xffffffff00000000;
    *(uint32_u *)&g_149844738 = 0;
    *(uint32_u *)&g_149844744 = 1000;
    return 0xffffffff00000000;
}
