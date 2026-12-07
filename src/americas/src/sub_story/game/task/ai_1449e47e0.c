#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e47e0.h"

int32_t sub_1449e47e0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 32) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1466c8190 + ((uint64_t)v1 << 2));
    }
    return v2;
}
