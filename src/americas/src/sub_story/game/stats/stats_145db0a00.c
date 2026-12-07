#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db0a00.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/scene/scene_141e3fba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143d74bc0.h"
#include "americas/src/sub_story/game/task/ai_143d74bd0.h"
#include "americas/src/sub_story/game/task/ai_143d74be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145db0a00(void)
{
    *(uint32_u *)&g_1493f35e4 = 0xfffffff;
    atexit(sub_143d74bc0);
    *(uint32_u *)&g_1493f3620 = 0xfffffff;
    atexit(sub_143d74bd0);
    *(uint32_u *)&g_1493f3630 = 0xfffffff;
    return atexit(sub_143d74be0);
}
