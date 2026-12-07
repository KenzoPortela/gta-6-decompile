#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068f0e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/peds/peds_1452e3020.h"

int8_t sub_14068f0e0(void *a1, struct s_1402b5780_2 *a2)
{
    sub_14068f100(*(uint64_u *)a1, a2);
    return 1;
}

void sub_14068f100(struct s_14068f100_0 *a1, struct s_1402b5780_2 *a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x3958_32, 0xffffffff);
    if (v1 == 1) {
        sub_143f2ecd0(a1, a2);
    }
    sub_1452e3020(a1); return;
}
