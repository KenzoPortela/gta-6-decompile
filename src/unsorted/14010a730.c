#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010a730.h"

uint128_t sub_14010a730(void *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t v2;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 80) = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 48) = v1;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 112) = v2;
    return v2;
}
