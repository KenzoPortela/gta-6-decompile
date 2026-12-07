#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e4800.h"

int32_t sub_1449e4800(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 4) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1466c8214 + ((uint64_t)v1 << 2));
    }
    return v2;
}
