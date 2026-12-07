#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413ba80.h"

int32_t sub_14413ba80(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 16) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1465adb34 + ((uint64_t)a1 << 2));
    }
    return v1;
}
