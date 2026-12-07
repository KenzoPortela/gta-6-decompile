#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145debd30.h"
#include "americas/src/sub_story/game/task/ai_1457f0150.h"

void sub_145debd30(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1457f0150(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
