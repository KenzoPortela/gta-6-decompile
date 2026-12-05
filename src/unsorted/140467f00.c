#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140467f00.h"

void *sub_140467f00(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)(a1 + 16) = 0xffffffffffffffff;
    *(uint64_u *)(a1 + 24) = 0xffffffffffffffff;
    return a1;
}
