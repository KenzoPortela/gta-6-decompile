#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cea10.h"

struct s_1455cea10_0 *sub_1455cea10(struct s_1455cea10_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a4;
    a1->f0x10_64 = a3;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v1;
    return a1;
}
