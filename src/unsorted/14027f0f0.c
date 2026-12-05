#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14027f0f0.h"
#include "unsorted/14027f110.h"

uint128_t sub_14027f0f0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_14027f110(a1 + 96, &local_18);
}
