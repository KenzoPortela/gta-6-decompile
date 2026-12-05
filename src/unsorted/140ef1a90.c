#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef1a90.h"

uint128_t sub_140ef1a90(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 192);
    *(uint128_t *)a2 = v1;
    return v1;
}
