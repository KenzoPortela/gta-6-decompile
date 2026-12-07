#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c39730.h"

int32_t sub_143c39730(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 9) {
        v1 = 10;
    } else {
        v1 = *(uint32_u *)(g_146536c3c + ((uint64_t)a1 << 2));
    }
    return v1;
}
