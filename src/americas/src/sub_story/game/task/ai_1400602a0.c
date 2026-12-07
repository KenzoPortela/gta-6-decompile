#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"

void sub_1400602a0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14763b524 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14763b528 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
