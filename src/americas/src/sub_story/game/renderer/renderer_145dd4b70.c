#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4b70.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03280.h"

int32_t sub_145dd4b70(void)
{
    *(ptr_u *)&g_149947088 = (void *)&g_149947090;
    *(uint64_u *)&g_149947080 = 8;
    *(ptr_u *)&g_149947118 = (void *)&g_149947120;
    *(uint64_u *)&g_149947110 = 8;
    *(ptr_u *)&g_1499471a8 = (void *)&g_1499471b0;
    *(uint64_u *)&g_1499471a0 = 32;
    *(uint128_u *)&g_1499473b0 = 0;
    *(ptr_u *)&g_149947078 = (void *)&g_146562dd0;
    return atexit(sub_143f1b3b0);
}
