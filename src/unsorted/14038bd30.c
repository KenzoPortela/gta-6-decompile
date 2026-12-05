#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038bd30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14038c920.h"

struct class_1463cd510 *sub_14038bd30(struct class_1463cd510 *a1, struct s_14038bd30_1 *a2)
{
    sub_14038c920(a1, a2);
    a1->f0x1cc0_32 = a2->f0x1cc0_32;
    *(uint128_u *)((void *)a1 + 7340) = *(uint128_u *)((void *)a2 + 7340);
    *(uint128_t *)((void *)a1 + 7328) = *(uint128_t *)((void *)a2 + 7328);
    a1->f0x1cd0_64 = a2->f0x1cd0_64;
    return a1;
}
