#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fc4f0.h"

void sub_1436fc4f0(struct s_1436fc4f0_0 *a1, struct s_1436fc4f0_1 *a2)
{
    uint32_t v1;

    *(uint128_t *)((void *)a1 + 2448) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x9a0_32 = a2->f0x20_32;
    *(uint128_t *)((void *)a1 + 2480) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 2496) = *(uint128_t *)((void *)a2 + 64);
    *(uint128_t *)((void *)a1 + 2592) = *(uint128_t *)((void *)a2 + 160);
    a1->f0x9d8_32 = a2->f0x58_32;
    v1 = a2->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x9f8_32 = v1;
    }
    return;
}
