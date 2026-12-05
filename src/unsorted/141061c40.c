#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141061c40.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402b5a80.h"
#include "unsorted/141061cb0.h"

void sub_141061c40(struct s_141061c40_0 *a1, struct s_141061cb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    v256_t v2;

    v1 = (void *)a5;
    sub_141061cb0(a1->f0x378_64, a2);
    *(uint128_t *)v1 = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)a3 = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)a4 = *(uint128_t *)a2;
    v2 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 32) = v2;
    return;
}
