#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402bc7b0.h"

uint128_t sub_1402bc7b0(void *a1)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 16;
    v2 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), *(uint128_u *)v1);
    *(uint128_t *)v1 = v2;
    return v2;
}
