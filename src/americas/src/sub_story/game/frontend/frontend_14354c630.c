#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c630.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c630(void)
{
    *(ptr_u *)&g_148d4eb30 = (void *)&g_148d4eb38;
    *(uint64_u *)&g_148d4eb28 = 512;
    return atexit(sub_14355a6d0);
}
