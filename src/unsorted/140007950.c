#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140007950.h"

uint128_t sub_140007950(void *a1)
{
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}
