#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3a60.h"

int32_t sub_142cf3a60(void *a1, int32_t a2)
{
    if (__builtin_expect(!!(*(int32_u *)(a1 + 8320) <= a2), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 8192);
}
