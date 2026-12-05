#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140473180.h"
#include "unsorted/14013e470.h"

int8_t sub_140473180(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a6;
    return sub_14013e470(a1, a2, a3, a4, v1, &local_18);
}
