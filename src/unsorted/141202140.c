#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141202140.h"

uint128_t sub_141202140(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 336) = v1;
    return v1;
}
