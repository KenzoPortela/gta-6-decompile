#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1413fff20(uint64_t a1, struct s_1413fff30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413fff30(a2); return;
}

struct s_1413fff30_0 *sub_1413fff30(struct s_1413fff30_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xbf80000000000001;
    a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
