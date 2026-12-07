#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3b80.h"
#include "americas/src/sub_story/game/task/ai_140c40f00.h"

void sub_142cf3b80(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_147c2a70c;
    *(uint32_u *)&g_147c2a70c = v1 < 21 ? v1 + 1 : 0;
    return;
}
