#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c55020.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"

void sub_145c55020(void)
{
    uint128_t local_28;

    *(uint16_u *)&g_149e01770 = 0;
    memset(&g_149e01778, 0, 0x2800);
    *(uint8_t *)&g_149df8f50 = 1;
    local_28 = 0;
    sub_141bd51b0(&g_149df8f50, 0x2513077b46bdab0e, 8, sub_1444b62f0, __unset(stack_28), __unset(stack_30));
    local_28 = 0;
    sub_141bd51b0(&g_149df8f50, 0xa1437885c546ba28, 8, sub_1444b64a0, __unset(stack_28), __unset(stack_30));
    return;
}
