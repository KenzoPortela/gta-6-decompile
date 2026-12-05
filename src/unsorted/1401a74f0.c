#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a74f0.h"

uint128_t sub_1401a74f0(struct s_1401a74f0_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2;

    if ((a2 & 1) != 0) {
        v1 = *(uint128_t *)((void *)a1 + 96);
        *(uint128_t *)a3 = v1;
        return v1;
    }
    v2 = *(uint128_t *)(*(uint64_u *)(a1->f0x10_64 + 32) + 80);
    *(uint128_t *)a3 = v2;
    return v2;
}
