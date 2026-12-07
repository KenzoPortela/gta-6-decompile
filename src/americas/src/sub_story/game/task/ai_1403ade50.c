#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"

int8_t sub_1403ade50(int32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1403ade70();
    if ((uint32_t)v1 != -1) {
        v2 = (int32_t)v1 >= a1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1403ade70(void)
{
    return *(uint32_u *)&g_1498f8020;
}
