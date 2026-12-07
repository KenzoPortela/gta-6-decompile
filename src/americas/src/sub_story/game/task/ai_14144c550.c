#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"

void sub_14144c550(uint64_t a1, struct s_14144c560_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14144c560(a2); return;
}

struct s_14144c560_0 *sub_14144c560(struct s_14144c560_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    sub_140ce7fb0((void *)a1 + 48);
    a1->f0xa8_8 = 0;
    return a1;
}
