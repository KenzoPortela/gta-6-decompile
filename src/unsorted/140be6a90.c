#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be6a90.h"

void sub_140be6a90(void *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1 + 909;
    v2 = *(uint64_u *)(a2 + ((uint64_t)*(uint8_t *)v1 << 3) + 16) + 432;
    *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a3);
    v3 = *(uint8_t *)v1;
    if (*(uint8_t *)(*(uint64_u *)(a2 + ((uint64_t)v3 << 3) + 16) + 472) != v3) {
        v4 = *(uint64_u *)(a2 + ((uint64_t)*(uint8_t *)(a1 + 908) << 3) + 16) + 432;
        *(uint128_t *)v4 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a3);
    }
    return;
}
