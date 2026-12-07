#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7f80.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0af60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd7f80(void)
{
    *(ptr_u *)&g_14995f700 = (void *)&g_14995f708;
    *(uint64_u *)&g_14995f6f8 = 8;
    *(ptr_u *)&g_14995f790 = (void *)&g_14995f798;
    *(uint64_u *)&g_14995f788 = 8;
    *(ptr_u *)&g_14995f820 = (void *)&g_14995f828;
    *(uint64_u *)&g_14995f818 = 32;
    *(uint128_u *)&g_14995fa28 = 0;
    *(ptr_u *)&g_14995f6f0 = (void *)&g_146565500;
    return atexit(sub_143f0af60);
}
