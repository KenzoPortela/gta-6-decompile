#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145debd00.h"
#include "americas/src/sub_story/game/task/ai_1457f6a80.h"

void sub_145debd00(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1457f6a80(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 20;
    }
    return;
}
