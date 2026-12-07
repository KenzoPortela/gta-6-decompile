#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb52e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc500.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145bb52e0(void)
{
    uint8_t v1;

    if (*(int32_u *)&g_147134c00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147134c00);
        if (*(uint32_u *)&g_147134c00 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134bc8))->ctor(0x3e0f2934);
            *(ptr_u *)&g_147134bc8 = (void *)&g_1465b5c40;
            *(uint32_u *)&g_147134bf8 = 8000;
            *(uint8_t *)&g_147134bfc = 0;
            sub_141dbc500(((struct s_141dbc500_0 *)(&g_147134bc8)));
            atexit(sub_14220d980);
            sub_1455db934(&g_147134c00);
        }
    }
    v1 = (uint8_t)sub_14512a7d0(*(uint32_u *)&g_147134abc, *(uint32_u *)&g_147134bf8) ^ 1;
    return v1;
}
