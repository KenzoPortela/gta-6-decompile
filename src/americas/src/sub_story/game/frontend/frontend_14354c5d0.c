#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c5d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c5d0(void)
{
    *(ptr_u *)&g_148d4cb10 = (void *)&g_148d4cb18;
    *(uint64_u *)&g_148d4cb08 = 512;
    return atexit(sub_14355a770);
}
