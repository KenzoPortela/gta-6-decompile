#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c720.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c720(void)
{
    *(ptr_u *)&g_148d55ba0 = (void *)&g_148d55ba8;
    *(uint64_u *)&g_148d55b98 = 512;
    return atexit(sub_14355a4a0);
}
