#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e3dc0.h"

uint128_t sub_1403e3dc0(void *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 > 15), 0)) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    v1 = *(uint128_t *)(g_14aab82d0 + ((uint64_t)a2 << 4));
    *(uint128_t *)a1 = v1;
    return v1;
}
