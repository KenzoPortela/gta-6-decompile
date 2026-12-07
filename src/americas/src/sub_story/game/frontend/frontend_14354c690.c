#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c690.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1420314b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a5e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c690(void)
{
    *(ptr_u *)&g_148d51b60 = (void *)&g_148d51b68;
    *(uint64_u *)&g_148d51b58 = 512;
    return atexit(sub_14355a5e0);
}
