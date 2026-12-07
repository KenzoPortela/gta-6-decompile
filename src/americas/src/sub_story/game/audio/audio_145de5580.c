#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de5580.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/camera/camera_1440ecb00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145de5580(void)
{
    *(uint64_u *)&g_1499aa7d0 = 0;
    *(uint16_u *)&g_1499aa7d8 = 0;
    *(uint16_u *)&g_1499aa7e0 = 0;
    return atexit(sub_1440ecb00);
}
