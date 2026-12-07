#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142041240.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

int8_t sub_142041240(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1402eb950();
    return (*(uint32_u *)(*(uint64_u *)&g_1492e0490 + ((uint64_t)(v1 >> 5) << 2) + 116) >> (v1 & 0x1f)) & 1;
}
