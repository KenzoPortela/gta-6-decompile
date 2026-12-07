#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"

int32_t sub_1454ffcb0(int8_t a1)
{
    if (a1 < 1) {
        return 0;
    }
    return *(uint32_u *)(g_1461ed7d0 + ((uint64_t)(uint8_t)(a1 - 1) << 2));
}
