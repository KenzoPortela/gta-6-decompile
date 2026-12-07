#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c540.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c540(void)
{
    *(ptr_u *)&g_148d49ae0 = (void *)&g_148d49ae8;
    *(uint64_u *)&g_148d49ad8 = 512;
    return atexit(sub_14355a860);
}
