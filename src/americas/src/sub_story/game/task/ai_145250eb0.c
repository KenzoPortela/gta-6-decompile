#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250eb0.h"

int32_t sub_145250eb0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 16;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461ed7b4 + ((uint64_t)v1 << 2));
    }
    return v2;
}
