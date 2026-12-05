#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b60410.h"

uint128_t sub_140b60410(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)a1 = v1;
    *(uint32_u *)a2 = 0;
    return trunc128_256(v1);
}
