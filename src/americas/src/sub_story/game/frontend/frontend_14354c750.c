#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c750.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14354c750(void)
{
    *(ptr_u *)&g_148d56bb0 = (void *)&g_148d56bb8;
    *(uint64_u *)&g_148d56ba8 = 512;
    return atexit(sub_14355a450);
}
