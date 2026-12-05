#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140196a00.h"

void *sub_140196a00(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 48);
    return a2;
}
