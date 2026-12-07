#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ca20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145d5ca20(void)
{
    *(ptr_u *)&g_148d58bd0 = (void *)&g_148d58bd8;
    *(uint64_u *)&g_148d58bc8 = 512;
    return atexit(sub_14355a3b0);
}
