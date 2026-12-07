#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c600.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_142031330.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c600(void)
{
    *(ptr_u *)&g_148d4db20 = (void *)&g_148d4db28;
    *(uint64_u *)&g_148d4db18 = 512;
    return atexit(sub_14355a720);
}
