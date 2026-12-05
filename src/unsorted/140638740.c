#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140638740.h"

void *sub_140638740(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 1056);
    return a2;
}
