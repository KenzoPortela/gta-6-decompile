#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4b00.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a250.h"

int32_t sub_145dd4b00(void)
{
    *(ptr_u *)&g_149946d40 = (void *)&g_149946d48;
    *(uint64_u *)&g_149946d38 = 8;
    *(ptr_u *)&g_149946dd0 = (void *)&g_149946dd8;
    *(uint64_u *)&g_149946dc8 = 8;
    *(ptr_u *)&g_149946e60 = (void *)&g_149946e68;
    *(uint64_u *)&g_149946e58 = 32;
    *(uint128_u *)&g_149947068 = 0;
    *(ptr_u *)&g_149946d30 = (void *)&g_146562d80;
    return atexit(sub_143f1b580);
}
