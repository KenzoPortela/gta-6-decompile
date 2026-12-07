#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ebd4d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void sub_145ebd4d0(uint8_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a9ec8e8 + 16;
    if (__builtin_expect(!!(*(uint8_t *)v1 != a1), 0)) {
        *(uint8_t *)v1 = a1;
    }
    return;
}
