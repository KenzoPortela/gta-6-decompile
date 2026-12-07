#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c780.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c780(void)
{
    *(ptr_u *)&g_148d57bc0 = (void *)&g_148d57bc8;
    *(uint64_u *)&g_148d57bb8 = 512;
    return atexit(sub_14355a400);
}
