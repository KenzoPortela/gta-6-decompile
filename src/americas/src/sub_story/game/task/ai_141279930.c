#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"

uint64_t sub_141279930(uint32_t a1)
{
    return sub_141279940(a1);
}

uint64_t sub_141279940(uint32_t a1)
{
    return sub_141279950(a1);
}

uint64_t sub_141279950(uint32_t a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e40d54 != 1) {
        return (uint64_t)&g_149e40d50;
    }
    if ((int32_t)a1 < 0 || *(uint16_u *)&g_149e40d48 <= a1) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)&g_149e40d40 + ((uint64_t)a1 << 3));
    }
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_149e40d38;
    }
    return v1;
}
