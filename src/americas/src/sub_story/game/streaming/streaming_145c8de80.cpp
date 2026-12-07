#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8de80.h"
#include "americas/src/sub_story/game/audio/audio_1400661e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/system/system_1421b5cc0.h"
#include "americas/src/sub_story/game/system/system_1421b5ce0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc70.h"
#include "americas/src/sub_story/game/task/ai_1458cfa80.h"

uint64_t sub_145c8de80(void)
{
    *(uint8_t *)&g_147127398 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_1471273a0))->ctor_3();
    *(ptr_u *)&g_147445db0 = (void *)sub_1458cfaa0;
    *(ptr_u *)&g_147445db8 = (void *)sub_1421b5ce0;
    *(ptr_u *)&g_1471273a0 = (void *)&g_1461862f0;
    *(ptr_u *)&g_146845e20 = (void *)sub_1400661e0;
    *(ptr_u *)&g_147445dc0 = (void *)sub_1421b5cc0;
    return (uint64_t)&g_1461862f0;
}
