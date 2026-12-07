#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ae780.h"

void sub_1458ae780(uint64_t a1, struct s_1458ae790_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458ae790(a2); return;
}

struct s_1458ae790_0 *sub_1458ae790(struct s_1458ae790_0 *a1)
{
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    return a1;
}
