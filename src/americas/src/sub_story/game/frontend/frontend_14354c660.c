#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c660.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1420313b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c660(void)
{
    *(ptr_u *)&g_148d50b50 = (void *)&g_148d50b58;
    *(uint64_u *)&g_148d50b48 = 512;
    return atexit(sub_14355a630);
}
