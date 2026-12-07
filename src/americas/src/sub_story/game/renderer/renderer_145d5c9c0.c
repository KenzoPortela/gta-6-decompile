#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c9c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145d5c9c0(void)
{
    *(ptr_u *)&g_148d4fb40 = (void *)&g_148d4fb48;
    *(uint64_u *)&g_148d4fb38 = 512;
    return atexit(sub_14355a680);
}
