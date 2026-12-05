#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140435d90.h"

uint128_t sub_140435d90(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 56) = v256(0, 0, 0, 0);
    return 0;
}
