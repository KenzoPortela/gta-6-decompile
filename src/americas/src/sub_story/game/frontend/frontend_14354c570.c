#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c570.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c570(void)
{
    *(ptr_u *)&g_148d4aaf0 = (void *)&g_148d4aaf8;
    *(uint64_u *)&g_148d4aae8 = 512;
    return atexit(sub_14355a810);
}
