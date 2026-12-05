#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053c170.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14053c1d0.h"
#include "unsorted/145182060.h"

void *class_1466379a0::vf63(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_14053c1d0(((struct s_140285030_32 *)(this->f0xe0_64)))));
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)(((char *)(a3)) + 16);
    local_28 = v2;
    local_48 = v3;
    sub_145183200(&local_28, &local_38, a2, &local_48);
    return a2;
}
